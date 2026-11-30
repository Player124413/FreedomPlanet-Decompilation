#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_13657()
{
    // event 1957_62
    {
        if (!(group_main_engine_1)) goto event_1957_62_end;
        bosssparkyrightarm_3454_instances.clear_selection();
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssparkyrightarm_3454_instances.has_selection()) goto event_1957_62_end;
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 2);
        }
    }
    event_1957_62_end: ;
}
void Frames::event_func_13658()
{
    // event 1958_62
    {
        if (!(group_main_engine_1)) goto event_1958_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+4)%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3)+sin_deg(((Active*)*it)->alterables->values.get(5))*20);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(5)*2)*-8);
        }
        bosssparkyleftarm_3453_instances.clear_selection();
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->alterables->values.get(4)+sin_deg(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->alterables->values.get(5)*2)*-10);
        }
        bosssparkyrightarm_3454_instances.clear_selection();
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->alterables->values.get(4)+sin_deg(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->alterables->values.get(5)*2)*-10);
        }
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-3+90+((Active*)*it)->alterables->values.get(0), 0);
        }
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->alterables->values.get(6)*3-90+((Active*)*it)->alterables->values.get(0), 0);
        }
        bosssparkytail_3430_instances.clear_selection();
        for (ObjectIterator it(bosssparkytail_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+356)%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->get_x()+sin_deg(sin_deg(((Active*)*it)->alterables->values.get(1))*30)*((Active*)*it)->alterables->values.get(0)*(30-((Active*)*it)->alterables->values.get(0)*2));
            ((Active*)*it)->set_y(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->get_y()+cos_deg(sin_deg(((Active*)*it)->alterables->values.get(1))*30)*((Active*)*it)->alterables->values.get(0)*(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->alterables->values.get(6)-((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->alterables->values.get(6)*0.08));
        }
    }
    event_1958_62_end: ;
}
void Frames::event_func_13659()
{
    // event 1959_62
    {
        if (!(group_main_engine_1)) goto event_1959_62_end;
        bosssparkyplasmashot_3413_instances.clear_selection();
        for (ObjectIterator it(bosssparkyplasmashot_3413_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-45, 0);
        }
        ((Active*)get_instance(bgarrowsign_3431_instances))->set_direction(bosssparky_3452_instances.size());
    }
    event_1959_62_end: ;
}
void Frames::event_func_13660()
{
    // event 1963_62
    {
        if (!(group_main_engine_1)) goto event_1963_62_end;
        bosssparkyplasmashot_3413_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(bosssparkyplasmashot_3413_instances, qualifier_20)) goto event_1963_62_end;
        for (ObjectIterator it(bosssparkyplasmashot_3413_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!bosssparkyplasmashot_3413_instances.has_selection()) goto event_1963_62_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1963_62_end;
        FrameObject * single_instance_1963_62_0; single_instance_1963_62_0 = pick_random(qualifier_20);
        if (single_instance_1963_62_0 == NULL) goto event_1963_62_end;
        ((Active*)((Active*)single_instance_1963_62_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1963_62_0))->alterables->values.set(23, 0);
        ((Active*)((Active*)single_instance_1963_62_0))->alterables->values.set(24, 0);
        ((Active*)((Active*)single_instance_1963_62_0))->alterables->values.sub(0, 10);
        {
            ((Active*)single_instance_1963_62_0)->set_shader(Render::INVERT);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        FrameObject * single_instance_1963_62_1; single_instance_1963_62_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssparkyplasmashot_3413_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1963_62_1 == NULL)
                    single_instance_1963_62_1 = new_obj;
            }
        }
        if (single_instance_1963_62_1 == NULL) {
            single_instance_1963_62_1 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1963_62_1->destroy();
        }
        for (ObjectIterator it(bosssparkyplasmashot_3413_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1963_62_end: ;
}
void Frames::event_func_13661()
{
    // event 1964_62
    {
        if (!(group_main_engine_1)) goto event_1964_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1964_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(13, 1);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 5));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
    }
    event_1964_62_end: ;
}
void Frames::event_func_13662()
{
    // event 2169_62
    {
        if (!(group_main_engine_1)) goto event_2169_62_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(9, (frame_left()*((SystemBox*)*it)->alterables->values.get(3))+((SystemBox*)*it)->alterables->values.get(5));
            ((SystemBox*)*it)->alterables->values.set(10, (frame_top()*((SystemBox*)*it)->alterables->values.get(4))+((SystemBox*)*it)->alterables->values.get(2));
        }
        ((SystemBox*)get_instance(levelbrevonship_3409_instances))->alterables->values.set(9, (frame_left()*((SystemBox*)get_instance(levelbrevonship_3409_instances))->alterables->values.get(3))+((SystemBox*)get_instance(levelbrevonship_3409_instances))->alterables->values.get(5));
        ((SystemBox*)get_instance(levelbrevonship_3409_instances))->alterables->values.set(10, (frame_top()*((SystemBox*)get_instance(levelbrevonship_3409_instances))->alterables->values.get(4))+((SystemBox*)get_instance(levelbrevonship_3409_instances))->alterables->values.get(2));
    }
    event_2169_62_end: ;
}
void Frames::event_func_13663()
{
    // event 2170_62
    {
        if (!(group_main_engine_1)) goto event_2170_62_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->set_global_position(frame_left()+(int(((SystemBox*)*it)->alterables->values.get(9)-frame_left())%MathHelper()%((SystemBox*)*it)->alterables->values.get(0)), ((SystemBox*)*it)->alterables->values.get(10));
        }
        ((SystemBox*)get_instance(levelbrevonship_3409_instances))->set_global_position(frame_left()+int(((SystemBox*)get_instance(levelbrevonship_3409_instances))->alterables->values.get(9)-frame_left()), ((SystemBox*)get_instance(levelbrevonship_3409_instances))->alterables->values.get(10));
    }
    event_2170_62_end: ;
}
void Frames::event_func_13664()
{
    // event 2171_62
    {
        if (!(group_main_engine_1)) goto event_2171_62_end;
        if (!((global_values->get_int(3)%MathHelper()%30) == (0))) goto event_2171_62_end;
        parallaxorb_3414_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_parallaxorb_3414(481, 126), 0);
            parallaxorb_3414_instances.add_back();
        }
        for (ObjectIterator it(parallaxorb_3414_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, frame_left()*0.25+450);
            ((Active*)*it)->alterables->values.set(4, randrange_event(500));
            ((Active*)*it)->alterables->values.set(5, randrange_event(360));
        }
    }
    event_2171_62_end: ;
}
void Frames::event_func_13665()
{
    // event 2172_62
    {
        if (!(group_main_engine_1)) goto event_2172_62_end;
        if (!((global_values->get_int(3)%MathHelper()%150) == (70))) goto event_2172_62_end;
        parallaxthundercarrierarm_3415_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_parallaxthundercarrierarm_3415(454, 131), 0);
            parallaxthundercarrierarm_3415_instances.add_back();
        }
        parallaxthundercarrier_3416_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_parallaxthundercarrier_3416(486, 133), 0);
            parallaxthundercarrier_3416_instances.add_back();
        }
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, frame_left()*0.25+450);
            ((Active*)*it)->alterables->values.set(4, randrange_event(500));
            ((Active*)*it)->alterables->values.set(5, randrange_event(360));
        }
    }
    event_2172_62_end: ;
}
void Frames::event_func_13666()
{
    // event 2173_62
    {
        if (!(group_main_engine_1)) goto event_2173_62_end;
        if (!((global_values->get_int(3)%MathHelper()%190) == (150))) goto event_2173_62_end;
        parallaxufo_3417_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_parallaxufo_3417(458, 141), 0);
            parallaxufo_3417_instances.add_back();
        }
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, frame_left()*0.25+450);
            ((Active*)*it)->alterables->values.set(4, randrange_event(500));
        }
    }
    event_2173_62_end: ;
}
void Frames::event_func_13667()
{
    // event 2174_62
    {
        if (!(group_main_engine_1)) goto event_2174_62_end;
        if (!((global_values->get_int(3)%MathHelper()%190) == (180))) goto event_2174_62_end;
        parallaxufo_3417_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_parallaxufo_3417(458, 141), 0);
            parallaxufo_3417_instances.add_back();
        }
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, frame_left()*0.25+450);
            ((Active*)*it)->alterables->values.set(4, randrange_event(500));
        }
    }
    event_2174_62_end: ;
}
void Frames::event_func_13668()
{
    // event 2175_62
    {
        if (!(group_main_engine_1)) goto event_2175_62_end;
        enemyorbshot_3418_instances.clear_selection();
        for (ObjectIterator it(enemyorbshot_3418_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()*0.75+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(frame_top()*0.75+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
        }
        enemythundercarrierbolt_3419_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()*0.75+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(frame_top()*0.75+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
        }
    }
    event_2175_62_end: ;
}
void Frames::event_func_13669()
{
    // event 2176_62
    {
        if (!(group_main_engine_1)) goto event_2176_62_end;
        enemyorbshot_3418_instances.clear_selection();
        for (ObjectIterator it(enemyorbshot_3418_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!enemyorbshot_3418_instances.has_selection()) goto event_2176_62_end;
        for (ObjectIterator it(enemyorbshot_3418_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2176_62_end: ;
}
void Frames::event_func_13670()
{
    // event 2177_62
    {
        if (!(group_main_engine_1)) goto event_2177_62_end;
        enemythundercarrierbolt_3419_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!enemythundercarrierbolt_3419_instances.has_selection()) goto event_2177_62_end;
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2177_62_end: ;
}
void Frames::event_func_13671()
{
    // event 2178_62
    {
        if (!(group_main_engine_1)) goto event_2178_62_end;
        parallaxorb_3414_instances.clear_selection();
        for (ObjectIterator it(parallaxorb_3414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (width+10))) { it.deselect(); continue; }
        }
        if (!parallaxorb_3414_instances.has_selection()) goto event_2178_62_end;
        for (ObjectIterator it(parallaxorb_3414_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
        }
    }
    event_2178_62_end: ;
}
void Frames::event_func_13672()
{
    // event 2179_62
    {
        if (!(group_main_engine_1)) goto event_2179_62_end;
        parallaxorb_3414_instances.clear_selection();
        for (ObjectIterator it(parallaxorb_3414_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()*0.75+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(frame_top()*0.75+((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(5))*8);
            ((Active*)*it)->alterables->values.add(5, 5);
            ((Active*)*it)->alterables->values.sub(3, 2);
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_2179_62_end: ;
}
void Frames::event_func_13673()
{
    // event 2180_62
    {
        if (!(group_main_engine_1)) goto event_2180_62_end;
        parallaxorb_3414_instances.clear_selection();
        for (ObjectIterator it(parallaxorb_3414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (30))) { it.deselect(); continue; }
        }
        if (!parallaxorb_3414_instances.has_selection()) goto event_2180_62_end;
        FrameObject * single_instance_2180_62_0; single_instance_2180_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(parallaxorb_3414_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyorbshot_3418(parent->x + -12, parent->y + 0), parent->layer);
                if (single_instance_2180_62_0 == NULL)
                    single_instance_2180_62_0 = new_obj;
            }
        }
        if (single_instance_2180_62_0 == NULL) {
            single_instance_2180_62_0 = add_object(create_enemyorbshot_3418(0, 0), 0);
            single_instance_2180_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_2180_62_0))->alterables->values.set(3, ((Active*)get_single(parallaxorb_3414_instances, default_active_instance))->alterables->values.get(3)-12);
        ((Active*)((Active*)single_instance_2180_62_0))->alterables->values.set(4, ((Active*)get_single(parallaxorb_3414_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)((Active*)single_instance_2180_62_0))->alterables->values.set(6, 0.25);
    }
    event_2180_62_end: ;
}
void Frames::event_func_13674()
{
    // event 2181_62
    {
        if (!(group_main_engine_1)) goto event_2181_62_end;
        parallaxorb_3414_instances.clear_selection();
        for (ObjectIterator it(parallaxorb_3414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (35))) { it.deselect(); continue; }
        }
        if (!parallaxorb_3414_instances.has_selection()) goto event_2181_62_end;
        FrameObject * single_instance_2181_62_0; single_instance_2181_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(parallaxorb_3414_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyorbshot_3418(parent->x + -12, parent->y + 0), parent->layer);
                if (single_instance_2181_62_0 == NULL)
                    single_instance_2181_62_0 = new_obj;
            }
        }
        if (single_instance_2181_62_0 == NULL) {
            single_instance_2181_62_0 = add_object(create_enemyorbshot_3418(0, 0), 0);
            single_instance_2181_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_2181_62_0))->alterables->values.set(3, ((Active*)get_single(parallaxorb_3414_instances, default_active_instance))->alterables->values.get(3)-12);
        ((Active*)((Active*)single_instance_2181_62_0))->alterables->values.set(4, ((Active*)get_single(parallaxorb_3414_instances, default_active_instance))->alterables->values.get(4));
    }
    event_2181_62_end: ;
}
void Frames::event_func_13675()
{
    // event 2182_62
    {
        if (!(group_main_engine_1)) goto event_2182_62_end;
        parallaxorb_3414_instances.clear_selection();
        for (ObjectIterator it(parallaxorb_3414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (40))) { it.deselect(); continue; }
        }
        if (!parallaxorb_3414_instances.has_selection()) goto event_2182_62_end;
        FrameObject * single_instance_2182_62_0; single_instance_2182_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(parallaxorb_3414_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyorbshot_3418(parent->x + -12, parent->y + 0), parent->layer);
                if (single_instance_2182_62_0 == NULL)
                    single_instance_2182_62_0 = new_obj;
            }
        }
        if (single_instance_2182_62_0 == NULL) {
            single_instance_2182_62_0 = add_object(create_enemyorbshot_3418(0, 0), 0);
            single_instance_2182_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_2182_62_0))->alterables->values.set(3, ((Active*)get_single(parallaxorb_3414_instances, default_active_instance))->alterables->values.get(3)-12);
        ((Active*)((Active*)single_instance_2182_62_0))->alterables->values.set(4, ((Active*)get_single(parallaxorb_3414_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)((Active*)single_instance_2182_62_0))->alterables->values.set(6, -0.25);
    }
    event_2182_62_end: ;
}
void Frames::event_func_13676()
{
    // event 2183_62
    {
        if (!(group_main_engine_1)) goto event_2183_62_end;
        parallaxorb_3414_instances.clear_selection();
        for (ObjectIterator it(parallaxorb_3414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
        }
        if (!parallaxorb_3414_instances.has_selection()) goto event_2183_62_end;
        for (ObjectIterator it(parallaxorb_3414_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -60);
        }
    }
    event_2183_62_end: ;
}
void Frames::event_func_13677()
{
    // event 2184_62
    {
        if (!(group_main_engine_1)) goto event_2184_62_end;
        parallaxorb_3414_instances.clear_selection();
        for (ObjectIterator it(parallaxorb_3414_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!parallaxorb_3414_instances.has_selection()) goto event_2184_62_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_62();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {}
        // {(3414, 2): 'parallaxorb_3414_instances'}
    }
    event_2184_62_end: ;
}
void Frames::event_func_13678()
{
    // event 2186_62
    {
        if (!(group_main_engine_1)) goto event_2186_62_end;
        parallaxorb_3414_instances.clear_selection();
        for (ObjectIterator it(parallaxorb_3414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) >= (7))) { it.deselect(); continue; }
        }
        if (!parallaxorb_3414_instances.has_selection()) goto event_2186_62_end;
        for (ObjectIterator it(parallaxorb_3414_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2186_62_end: ;
}
void Frames::event_func_13679()
{
    // event 2187_62
    {
        if (!(group_main_engine_1)) goto event_2187_62_end;
        parallaxthundercarrier_3416_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (width+10))) { it.deselect(); continue; }
        }
        if (!parallaxthundercarrier_3416_instances.has_selection()) goto event_2187_62_end;
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
        }
    }
    event_2187_62_end: ;
}
void Frames::event_func_13680()
{
    // event 2188_62
    {
        if (!(group_main_engine_1)) goto event_2188_62_end;
        if (!((parallaxthundercarrierarm_3415_instances.size()) > (parallaxthundercarrier_3416_instances.size()))) goto event_2188_62_end;
        parallaxthundercarrierarm_3415_instances.clear_selection();
        FrameObject * single_instance_2188_62_0; single_instance_2188_62_0 = pick_random(parallaxthundercarrierarm_3415_instances);
        if (single_instance_2188_62_0 == NULL) goto event_2188_62_end;
        ((Active*)((Active*)single_instance_2188_62_0))->destroy();
    }
    event_2188_62_end: ;
}
void Frames::event_func_13681()
{
    // event 2189_62
    {
        if (!(group_main_engine_1)) goto event_2189_62_end;
        parallaxthundercarrier_3416_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()*0.75+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(frame_top()*0.75+((Active*)*it)->alterables->values.get(4));
        }
        parallaxthundercarrierarm_3415_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrierarm_3415_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(parallaxthundercarrier_3416_instances, it.current_index));
            if (parent == NULL) goto pos_end_2189_62_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2189_62_0: ;
        }
        for (ObjectIterator it(parallaxthundercarrierarm_3415_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_single(parallaxthundercarrier_3416_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(7));
        }
        for (ObjectIterator it(parallaxthundercarrierarm_3415_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2189_62_end: ;
}
void Frames::event_func_13682()
{
    // event 2190_62
    {
        if (!(group_main_engine_1)) goto event_2190_62_end;
        parallaxthundercarrier_3416_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!parallaxthundercarrier_3416_instances.has_selection()) goto event_2190_62_end;
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.1, -1));
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_2190_62_end: ;
}
void Frames::event_func_13683()
{
    // event 2191_62
    {
        if (!(group_main_engine_1)) goto event_2191_62_end;
        parallaxthundercarrier_3416_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (-1))) { it.deselect(); continue; }
        }
        if (!parallaxthundercarrier_3416_instances.has_selection()) goto event_2191_62_end;
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_2191_62_end: ;
}
void Frames::event_func_13684()
{
    // event 2192_62
    {
        if (!(group_main_engine_1)) goto event_2192_62_end;
        parallaxthundercarrier_3416_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!parallaxthundercarrier_3416_instances.has_selection()) goto event_2192_62_end;
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.5, 8));
        }
    }
    event_2192_62_end: ;
}
void Frames::event_func_13685()
{
    // event 2193_62
    {
        if (!(group_main_engine_1)) goto event_2193_62_end;
        parallaxthundercarrier_3416_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (8))) { it.deselect(); continue; }
        }
        if (!parallaxthundercarrier_3416_instances.has_selection()) goto event_2193_62_end;
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        FrameObject * single_instance_2193_62_0; single_instance_2193_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(parallaxthundercarrier_3416_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemythundercarrierbolt_3419(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2193_62_0 == NULL)
                    single_instance_2193_62_0 = new_obj;
            }
        }
        if (single_instance_2193_62_0 == NULL) {
            single_instance_2193_62_0 = add_object(create_enemythundercarrierbolt_3419(0, 0), 0);
            single_instance_2193_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_2193_62_0))->alterables->values.set(3, ((Active*)get_single(parallaxthundercarrier_3416_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_2193_62_0))->alterables->values.set(4, ((Active*)get_single(parallaxthundercarrier_3416_instances, default_active_instance))->alterables->values.get(4));
    }
    event_2193_62_end: ;
}
void Frames::event_func_13686()
{
    // event 2194_62
    {
        if (!(group_main_engine_1)) goto event_2194_62_end;
        parallaxthundercarrier_3416_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (100))) { it.deselect(); continue; }
        }
        if (!parallaxthundercarrier_3416_instances.has_selection()) goto event_2194_62_end;
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_2194_62_end: ;
}
void Frames::event_func_13687()
{
    // event 2195_62
    {
        if (!(group_main_engine_1)) goto event_2195_62_end;
        enemythundercarrierbolt_3419_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!enemythundercarrierbolt_3419_instances.has_selection()) goto event_2195_62_end;
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x()*0.25);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y()*0.25);
        }
    }
    event_2195_62_end: ;
}
void Frames::event_func_13688()
{
    // event 2196_62
    {
        if (!(group_main_engine_1)) goto event_2196_62_end;
        enemythundercarrierbolt_3419_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) < (40))) { it.deselect(); continue; }
        }
        if (!enemythundercarrierbolt_3419_instances.has_selection()) goto event_2196_62_end;
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_2196_62_end: ;
}
void Frames::event_func_13689()
{
    // event 2197_62
    {
        if (!(group_main_engine_1)) goto event_2197_62_end;
        enemythundercarrierbolt_3419_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) == (((Active*)get_instance(parallaxthundercarrier_3416_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (40))) { it.deselect(); continue; }
        }
        if (!enemythundercarrierbolt_3419_instances.has_selection()) goto event_2197_62_end;
        parallaxthundercarrier_3416_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!parallaxthundercarrier_3416_instances.has_selection()) goto event_2197_62_end;
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 40);
        }
    }
    event_2197_62_end: ;
}
void Frames::event_func_13690()
{
    // event 2198_62
    {
        if (!(group_main_engine_1)) goto event_2198_62_end;
        enemythundercarrierbolt_3419_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (40))) { it.deselect(); continue; }
        }
        if (!enemythundercarrierbolt_3419_instances.has_selection()) goto event_2198_62_end;
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(5, -6);
        }
    }
    event_2198_62_end: ;
}
void Frames::event_func_13691()
{
    // event 2199_62
    {
        if (!(group_main_engine_1)) goto event_2199_62_end;
        parallaxthundercarrier_3416_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (100))) { it.deselect(); continue; }
        }
        if (!parallaxthundercarrier_3416_instances.has_selection()) goto event_2199_62_end;
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)-0.5, 0));
        }
    }
    event_2199_62_end: ;
}
void Frames::event_func_13692()
{
    // event 2200_62
    {
        if (!(group_main_engine_1)) goto event_2200_62_end;
        parallaxthundercarrier_3416_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!parallaxthundercarrier_3416_instances.has_selection()) goto event_2200_62_end;
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_2200_62_end: ;
}
void Frames::event_func_13693()
{
    // event 2201_62
    {
        if (!(group_main_engine_1)) goto event_2201_62_end;
        parallaxthundercarrier_3416_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (101))) { it.deselect(); continue; }
        }
        if (!parallaxthundercarrier_3416_instances.has_selection()) goto event_2201_62_end;
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 0.1);
        }
    }
    event_2201_62_end: ;
}
void Frames::event_func_13694()
{
    // event 2202_62
    {
        if (!(group_main_engine_1)) goto event_2202_62_end;
        parallaxthundercarrier_3416_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (101))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (-48))) { it.deselect(); continue; }
        }
        if (!parallaxthundercarrier_3416_instances.has_selection()) goto event_2202_62_end;
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2202_62_end: ;
}
void Frames::event_func_13695()
{
    // event 2203_62
    {
        if (!(group_main_engine_1)) goto event_2203_62_end;
        parallaxthundercarrier_3416_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!parallaxthundercarrier_3416_instances.has_selection()) goto event_2203_62_end;
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_62();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {}
        // {(3416, 2): 'parallaxthundercarrier_3416_instances'}
    }
    event_2203_62_end: ;
}
void Frames::event_func_13696()
{
    // event 2205_62
    {
        if (!(group_main_engine_1)) goto event_2205_62_end;
        parallaxthundercarrier_3416_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) >= (7))) { it.deselect(); continue; }
        }
        if (!parallaxthundercarrier_3416_instances.has_selection()) goto event_2205_62_end;
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2205_62_end: ;
}
void Frames::event_func_13697()
{
    // event 2206_62
    {
        if (!(group_main_engine_1)) goto event_2206_62_end;
        parallaxufo_3417_instances.clear_selection();
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (width+10))) { it.deselect(); continue; }
        }
        if (!parallaxufo_3417_instances.has_selection()) goto event_2206_62_end;
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
        }
    }
    event_2206_62_end: ;
}
void Frames::event_func_13698()
{
    // event 2207_62
    {
        if (!(group_main_engine_1)) goto event_2207_62_end;
        parallaxufo_3417_instances.clear_selection();
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()*0.75+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(frame_top()*0.75+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
        }
    }
    event_2207_62_end: ;
}
void Frames::event_func_13699()
{
    // event 2208_62
    {
        if (!(group_main_engine_1)) goto event_2208_62_end;
        parallaxufo_3417_instances.clear_selection();
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!parallaxufo_3417_instances.has_selection()) goto event_2208_62_end;
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_2208_62_end: ;
}
void Frames::event_func_13700()
{
    // event 2209_62
    {
        if (!(group_main_engine_1)) goto event_2209_62_end;
        parallaxufo_3417_instances.clear_selection();
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (25))) { it.deselect(); continue; }
        }
        if (!parallaxufo_3417_instances.has_selection()) goto event_2209_62_end;
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(5, -1);
        }
    }
    event_2209_62_end: ;
}
void Frames::event_func_13701()
{
    // event 2210_62
    {
        if (!(group_main_engine_1)) goto event_2210_62_end;
        parallaxufo_3417_instances.clear_selection();
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!parallaxufo_3417_instances.has_selection()) goto event_2210_62_end;
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_2210_62_end: ;
}
void Frames::event_func_13702()
{
    // event 2211_62
    {
        if (!(group_main_engine_1)) goto event_2211_62_end;
        parallaxufo_3417_instances.clear_selection();
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (75))) { it.deselect(); continue; }
        }
        if (!parallaxufo_3417_instances.has_selection()) goto event_2211_62_end;
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(5, -8);
        }
        FrameObject * single_instance_2211_62_0; single_instance_2211_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(parallaxufo_3417_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 8, parent->y + 0), parent->layer);
                if (single_instance_2211_62_0 == NULL)
                    single_instance_2211_62_0 = new_obj;
            }
        }
        if (single_instance_2211_62_0 == NULL) {
            single_instance_2211_62_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2211_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_2211_62_0))->set_x_scale(0.25);
    }
    event_2211_62_end: ;
}
void Frames::event_func_13703()
{
    // event 2212_62
    {
        if (!(group_main_engine_1)) goto event_2212_62_end;
        parallaxufo_3417_instances.clear_selection();
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (-120))) { it.deselect(); continue; }
        }
        if (!parallaxufo_3417_instances.has_selection()) goto event_2212_62_end;
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2212_62_end: ;
}
void Frames::event_func_13704()
{
    // event 2213_62
    {
        if (!(group_main_engine_1)) goto event_2213_62_end;
        parallaxufo_3417_instances.clear_selection();
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!parallaxufo_3417_instances.has_selection()) goto event_2213_62_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_62();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {}
        // {(3417, 2): 'parallaxufo_3417_instances'}
    }
    event_2213_62_end: ;
}
void Frames::event_func_13705()
{
    // event 2215_62
    {
        if (!(group_main_engine_1)) goto event_2215_62_end;
        parallaxufo_3417_instances.clear_selection();
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) >= (7))) { it.deselect(); continue; }
        }
        if (!parallaxufo_3417_instances.has_selection()) goto event_2215_62_end;
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2215_62_end: ;
}
void Frames::event_func_13706()
{
    // event 2216_62
    {
        if (!(group_main_engine_1)) goto event_2216_62_end;
        parallaxorb_3414_instances.clear_selection();
        for (ObjectIterator it(parallaxorb_3414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!parallaxorb_3414_instances.has_selection()) goto event_2216_62_end;
        for (ObjectIterator it(parallaxorb_3414_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2216_62_end: ;
}
void Frames::event_func_13707()
{
    // event 2217_62
    {
        if (!(group_main_engine_1)) goto event_2217_62_end;
        parallaxthundercarrier_3416_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!parallaxthundercarrier_3416_instances.has_selection()) goto event_2217_62_end;
        for (ObjectIterator it(parallaxthundercarrier_3416_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2217_62_end: ;
}
void Frames::event_func_13708()
{
    // event 2218_62
    {
        if (!(group_main_engine_1)) goto event_2218_62_end;
        parallaxufo_3417_instances.clear_selection();
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!parallaxufo_3417_instances.has_selection()) goto event_2218_62_end;
        for (ObjectIterator it(parallaxufo_3417_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2218_62_end: ;
}
void Frames::event_func_13709()
{
    // event 2219_62
    {
        if (!(group_pause_1)) goto event_2219_62_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2219_62_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2219_62_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2219_62_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2219_62_end;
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
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(brevonmechcharge_3450_instances))->stop_animation();
        enemytrooperlaser_2633_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsgroundspark_2150_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2150_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickmagnetlauncherlight_3439_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncherlight_3439_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickantigravspawner_3445_instances.clear_selection();
        for (ObjectIterator it(gimmickantigravspawner_3445_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssparkytail_3430_instances.clear_selection();
        for (ObjectIterator it(bosssparkytail_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssparkyplasmashot_3413_instances.clear_selection();
        for (ObjectIterator it(bosssparkyplasmashot_3413_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyorbshot_3418_instances.clear_selection();
        for (ObjectIterator it(enemyorbshot_3418_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning2_3440_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_3440_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemythundercarrierbolt_3419_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        parallaxthundercarrierarm_3415_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrierarm_3415_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2219_62_end: ;
}
void Frames::event_func_13710()
{
    // event 2220_62
    bool or_result_2220_62 = false;
    bool or_temp_result_2220_62_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2220_62_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2220_62_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2220_62_0_end;
        or_result_2220_62 = true;
        or_temp_result_2220_62_0 = true;
    }
    or_event_2220_62_0_end: ;
    // event 2220_62
    bool or_temp_result_2220_62_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2220_62_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2220_62_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2220_62_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2220_62_1_end;
        or_result_2220_62 = true;
        or_temp_result_2220_62_1 = true;
        or_event_2220_62_1_end: ;
        if (!or_result_2220_62) goto or_final_or_event_2220_62_1_end;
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
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(brevonmechcharge_3450_instances))->start_animation();
        enemytrooperlaser_2633_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsgroundspark_2150_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2150_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickmagnetlauncherlight_3439_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncherlight_3439_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickantigravspawner_3445_instances.clear_selection();
        for (ObjectIterator it(gimmickantigravspawner_3445_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssparkytail_3430_instances.clear_selection();
        for (ObjectIterator it(bosssparkytail_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssparkyplasmashot_3413_instances.clear_selection();
        for (ObjectIterator it(bosssparkyplasmashot_3413_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyorbshot_3418_instances.clear_selection();
        for (ObjectIterator it(enemyorbshot_3418_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectbrevonmechwarning2_3440_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_3440_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemythundercarrierbolt_3419_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        parallaxthundercarrierarm_3415_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrierarm_3415_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2220_62_1_end: ;
}
void Frames::event_func_13711()
{
    // event 2235_62
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_2235_62_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) != (0))) goto event_2235_62_end;
        if (not_always_2235_62 > loop_count) {
            not_always_2235_62 = loop_count + 2;
            goto event_2235_62_end;
        }
        not_always_2235_62 = loop_count + 2;
            group_main_engine_1 = false;
    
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
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(brevonmechcharge_3450_instances))->stop_animation();
        enemytrooperlaser_2633_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsgroundspark_2150_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2150_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2235_62_end: ;
}
void Frames::event_func_13712()
{
    // event 2236_62
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_2236_62_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) == (0))) goto event_2236_62_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2236_62_end;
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
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(brevonmechcharge_3450_instances))->start_animation();
        enemytrooperlaser_2633_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsgroundspark_2150_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2150_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    event_2236_62_end: ;
}
void Frames::handle_frame_63_events()
{
    test_collisions_62();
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
    event_func_13474();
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
    event_func_13475();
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
    event_func_13476();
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
    event_func_13477();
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
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_3875();
    event_func_3876();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_13478();
    event_func_13479();
    event_func_13480();
    event_func_13481();
    event_func_13482();
    event_func_13483();
    event_func_13484();
    event_func_13485();
    event_func_13486();
    event_func_13487();
    event_func_13488();
    event_func_13489();
    event_func_13490();
    event_func_13491();
    event_func_13492();
    event_func_13493();
    event_func_13494();
    event_func_13495();
    event_func_13496();
    event_func_13497();
    event_func_13498();
    event_func_13499();
    event_func_13500();
    event_func_13501();
    event_func_13502();
    event_func_13503();
    event_func_13504();
    event_func_13505();
    event_func_13506();
    event_func_13507();
    event_func_13508();
    event_func_13509();
    event_func_13510();
    event_func_13511();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_10348();
    event_func_10349();
    event_func_10350();
    event_func_10351();
    event_func_10352();
    event_func_10353();
    event_func_10354();
    event_func_10355();
    event_func_10356();
    event_func_10357();
    event_func_10358();
    event_func_10359();
    event_func_10360();
    event_func_10361();
    event_func_10362();
    event_func_10363();
    event_func_10364();
    event_func_10365();
    event_func_10366();
    event_func_10367();
    event_func_10368();
    event_func_10369();
    event_func_10370();
    event_func_10371();
    event_func_10372();
    event_func_10373();
    event_func_10374();
    event_func_10375();
    event_func_10376();
    event_func_10377();
    event_func_10378();
    event_func_10379();
    event_func_10380();
    event_func_10381();
    event_func_10382();
    event_func_10383();
    event_func_10384();
    event_func_10385();
    event_func_10386();
    event_func_10387();
    event_func_10388();
    event_func_10389();
    event_func_10390();
    event_func_10391();
    event_func_10392();
    event_func_10393();
    event_func_10394();
    event_func_10395();
    event_func_10396();
    event_func_10397();
    event_func_10398();
    event_func_10399();
    event_func_10400();
    event_func_10401();
    event_func_10402();
    event_func_10403();
    event_func_10404();
    event_func_10405();
    event_func_10406();
    event_func_10407();
    event_func_10408();
    event_func_10409();
    event_func_10410();
    event_func_10411();
    event_func_10412();
    event_func_10413();
    event_func_10414();
    event_func_10415();
    event_func_10416();
    event_func_10417();
    event_func_10417();
    event_func_10417();
    event_func_10418();
    event_func_10418();
    event_func_10418();
    event_func_10418();
    event_func_10419();
    event_func_10420();
    event_func_10421();
    event_func_10422();
    event_func_10423();
    event_func_10424();
    event_func_10425();
    event_func_10426();
    event_func_10427();
    event_func_13512();
    event_func_10429();
    event_func_10430();
    event_func_10431();
    event_func_10432();
    event_func_10433();
    event_func_10434();
    event_func_10435();
    event_func_10436();
    event_func_10437();
    event_func_11034();
    event_func_11035();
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
    event_func_13513();
    event_func_7302();
    event_func_9807();
    event_func_9808();
    event_func_9809();
    event_func_9810();
    event_func_9811();
    event_func_9812();
    event_func_9813();
    event_func_9814();
    event_func_9815();
    event_func_9816();
    event_func_9817();
    event_func_13514();
    event_func_9819();
    event_func_9820();
    event_func_9821();
    event_func_9822();
    event_func_9823();
    event_func_9824();
    event_func_9825();
    event_func_9826();
    event_func_4621();
    event_func_4622();
    event_func_4623();
    event_func_4624();
    event_func_4625();
    event_func_4626();
    event_func_4627();
    event_func_4628();
    event_func_4629();
    event_func_4630();
    event_func_13515();
    event_func_4632();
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
    event_func_13516();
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
    event_func_13517();
    event_func_11687();
    event_func_11688();
    event_func_5499();
    event_func_5500();
    event_func_11689();
    event_func_7965();
    event_func_7966();
    event_func_7967();
    event_func_7968();
    event_func_7969();
    event_func_7970();
    event_func_7971();
    event_func_7972();
    event_func_7973();
    event_func_7974();
    event_func_13518();
    event_func_7976();
    event_func_7977();
    event_func_7978();
    event_func_7979();
    event_func_8975();
    event_func_8976();
    event_func_8977();
    event_func_8978();
    event_func_8979();
    event_func_8980();
    event_func_8981();
    event_func_8982();
    event_func_8983();
    event_func_8984();
    event_func_13519();
    event_func_8988();
    event_func_8989();
    event_func_8990();
    event_func_8991();
    event_func_8992();
    event_func_8993();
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
    event_func_9607();
    event_func_9608();
    event_func_9609();
    event_func_9610();
    event_func_9611();
    event_func_9612();
    event_func_9613();
    event_func_13520();
    event_func_9615();
    event_func_13521();
    event_func_13522();
    event_func_13440();
    event_func_11226();
    event_func_11227();
    event_func_13523();
    event_func_3945();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_6348();
    event_func_2620();
    event_func_13524();
    event_func_13525();
    event_func_13526();
    event_func_3135();
    event_func_13527();
    event_func_13528();
    event_func_3992();
    event_func_3993();
    event_func_3994();
    event_func_3995();
    event_func_3996();
    event_func_3997();
    event_func_13529();
    event_func_13530();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4197();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_13531();
    event_func_13532();
    if (!group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1) goto group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1_end;
    event_func_13533();
    event_func_13534();
    event_func_13535();
    event_func_13536();
    event_func_13537();
    event_func_13538();
    event_func_13539();
    event_func_13540();
    event_func_13541();
    event_func_13542();
    event_func_13543();
    event_func_13544();
    event_func_13545();
    event_func_13546();
    event_func_13547();
    event_func_13548();
    event_func_13549();
    event_func_13550();
    event_func_13551();
    event_func_13552();
    event_func_13553();
    event_func_13554();
    event_func_13555();
    event_func_13556();
    event_func_13557();
    event_func_13558();
    event_func_13559();
    event_func_13560();
    event_func_13561();
    event_func_13562();
    event_func_13563();
    event_func_13564();
    event_func_13565();
    event_func_13566();
    event_func_13567();
    event_func_13568();
    event_func_13569();
    event_func_13570();
    event_func_13571();
    event_func_13572();
    event_func_13573();
    event_func_13574();
    event_func_13575();
    event_func_13576();
    event_func_13577();
    event_func_13578();
    event_func_13579();
    event_func_13580();
    event_func_13581();
    event_func_13582();
    event_func_13583();
    event_func_13584();
    event_func_13585();
    event_func_13586();
    event_func_13587();
    event_func_13588();
    event_func_13589();
    event_func_13590();
    event_func_13591();
    event_func_13592();
    event_func_13593();
    event_func_13594();
    event_func_13595();
    event_func_13596();
    event_func_13597();
    event_func_13598();
    event_func_13599();
    event_func_13600();
    event_func_13601();
    event_func_13602();
    event_func_13603();
    event_func_13604();
    event_func_13605();
    event_func_13606();
    event_func_13607();
    event_func_13608();
    event_func_13609();
    event_func_13610();
    event_func_13611();
    event_func_13612();
    event_func_13613();
    event_func_13614();
    group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1_end: ;
    event_func_13615();
    event_func_13366();
    event_func_13616();
    event_func_13617();
    event_func_13618();
    event_func_13368();
    event_func_13369();
    event_func_13370();
    event_func_13619();
    event_func_13620();
    event_func_13621();
    event_func_13622();
    event_func_13374();
    event_func_13623();
    event_func_13624();
    event_func_13625();
    event_func_13626();
    event_func_13627();
    if (!group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1) goto group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1_end;
    event_func_13628();
    event_func_13629();
    event_func_13630();
    event_func_13631();
    event_func_13632();
    event_func_13633();
    event_func_13634();
    event_func_13635();
    event_func_13636();
    event_func_13637();
    event_func_13638();
    event_func_13639();
    event_func_13640();
    event_func_13641();
    event_func_13642();
    event_func_13643();
    event_func_13644();
    event_func_13645();
    event_func_13646();
    event_func_13647();
    event_func_13648();
    event_func_13649();
    event_func_13650();
    event_func_13651();
    group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1_end: ;
    event_func_13652();
    event_func_13653();
    event_func_13654();
    event_func_13655();
    event_func_13656();
    event_func_13657();
    event_func_13658();
    event_func_13659();
    event_func_13660();
    event_func_13661();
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
    event_func_13662();
    event_func_13663();
    event_func_13664();
    event_func_13665();
    event_func_13666();
    event_func_13667();
    event_func_13668();
    event_func_13669();
    event_func_13670();
    event_func_13671();
    event_func_13672();
    event_func_13673();
    event_func_13674();
    event_func_13675();
    event_func_13676();
    event_func_13677();
    event_func_13678();
    event_func_13679();
    event_func_13680();
    event_func_13681();
    event_func_13682();
    event_func_13683();
    event_func_13684();
    event_func_13685();
    event_func_13686();
    event_func_13687();
    event_func_13688();
    event_func_13689();
    event_func_13690();
    event_func_13691();
    event_func_13692();
    event_func_13693();
    event_func_13694();
    event_func_13695();
    event_func_13696();
    event_func_13697();
    event_func_13698();
    event_func_13699();
    event_func_13700();
    event_func_13701();
    event_func_13702();
    event_func_13703();
    event_func_13704();
    event_func_13705();
    event_func_13706();
    event_func_13707();
    event_func_13708();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_13709();
    event_func_13710();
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
    event_func_4452();
    event_func_13711();
    event_func_13712();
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
void Frames::handle_frame_63_pre_events()
{
    event_func_2781();
}
void Frames::event_func_13713()
{
    // event 2_62
    {
        if (!(group_main_engine_1)) goto event_2_62_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 3000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 97);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 45);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_2_62_end: ;
}
void Frames::event_func_13714()
{
    // event 19_62
    {
        if (!(group_main_engine_1)) goto event_19_62_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(3, 0.98);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(4, 0.92);
        levelparallaxpiece6_528_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece6_528_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.75);
            ((SystemBox*)*it)->alterables->values.set(4, 0.75);
        }
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(6, -0.3);
        ((SystemBox*)get_instance(levelbrevonship_3409_instances))->alterables->values.set(3, 0.96);
        ((SystemBox*)get_instance(levelbrevonship_3409_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelbrevonship_3409_instances))->alterables->values.set(5, ((SystemBox*)get_instance(levelbrevonship_3409_instances))->get_x());
    }
    event_19_62_end: ;
}
void Frames::event_func_13715()
{
    // event 1412_62
    {
        if (!(group_main_engine_1)) goto event_1412_62_end;
        levelcrankferris_3444_instances.clear_selection();
        spread_value(levelcrankferris_3444_instances, 0, 0);
        for (ObjectIterator it(levelcrankferris_3444_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(0)%MathHelper()%4)*90);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)%MathHelper()%4)*90);
        }
        levelcrankferrismask_3426_instances.clear_selection();
        for (ObjectIterator it(levelcrankferrismask_3426_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1412_62_end: ;
}
void Frames::event_func_13716()
{
    // event 1429_62
    {
        if (!(group_main_engine_1)) goto event_1429_62_end;
        gimmickmagnetlauncher_3447_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
    }
    event_1429_62_end: ;
}
void Frames::event_func_13717()
{
    // event 1446_62
    {
        if (!(group_main_engine_1)) goto event_1446_62_end;
        hazardspinmine_3451_instances.clear_selection();
        for (ObjectIterator it(hazardspinmine_3451_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
        }
        spread_value(hazardspinmine_3451_instances, 4, 0);
        for (ObjectIterator it(hazardspinmine_3451_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*30);
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1446_62_end: ;
}
void Frames::event_func_13718()
{
    // event 1794_62
    {
        if (!(group_main_engine_1)) goto event_1794_62_end;
        if (!((global_values->get(4)) < (5))) goto event_1794_62_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_69);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_1794_62_end: ;
}
void Frames::event_func_13719()
{
    // event 1795_62
    {
        if (!(group_main_engine_1)) goto event_1795_62_end;
        if (!((global_values->get(4)) >= (5))) goto event_1795_62_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1795_62_end: ;
}
void Frames::event_func_13720()
{
    // event 1817_62
    {
        if (!(group_main_engine_1)) goto event_1817_62_end;
        brevonmechfrontwing_2671_instances.clear_selection();
        spread_value(brevonmechfrontwing_2671_instances, 1, 3);
        brevonmechbackwing_2663_instances.clear_selection();
        spread_value(brevonmechbackwing_2663_instances, 1, 3);
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, -1);
            ((Active*)*it)->alterables->flags.enable(4);
        }
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1817_62_end: ;
}
void Frames::event_func_13721()
{
    // event 1919_62
    {
        if (!(group_main_engine_1)) goto event_1919_62_end;
        if (!((global_values->get(4)) >= (5))) goto event_1919_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontleg_2664_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2664_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechabdomen_2665_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontleg2_2666_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontknee_2667_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontfoot_2670_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontshoulder_2672_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2672_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontarm_2673_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2673_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechaxle_2675_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2675_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackshoulder_2639_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2639_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackclaw_2640_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2640_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackarm_2641_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2641_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        effectbrevonmechwarning2_3440_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_3440_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1919_62_end: ;
}
void Frames::event_func_13722()
{
    // event 1924_62
    {
        if (!(group_main_engine_1)) goto event_1924_62_end;
        if (!((global_values->get(4)) < (8))) goto event_1924_62_end;
        bosssparkytail_3430_instances.clear_selection();
        spread_value(bosssparkytail_3430_instances, 0, 1);
        for (ObjectIterator it(bosssparkytail_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(1.1-((Active*)*it)->alterables->values.get(0)*0.1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(0)*30);
        }
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1924_62_end: ;
}
void Frames::event_func_13723()
{
    // event 1925_62
    {
        if (!(group_main_engine_1)) goto event_1925_62_end;
        if (!((global_values->get(4)) >= (8))) goto event_1925_62_end;
        bosssparkytail_3430_instances.clear_selection();
        for (ObjectIterator it(bosssparkytail_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossbarrier_968_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_968_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossrailing_967_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssparkyleftarm_3453_instances.clear_selection();
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssparkyrightarm_3454_instances.clear_selection();
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1925_62_end: ;
}
void Frames::on_frame_63_start_events()
{
    event_func_4271();
    event_func_13713();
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
    event_func_13714();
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
    event_func_13715();
    event_func_13716();
    event_func_13717();
    event_func_10933();
    event_func_7328();
    event_func_9913();
    event_func_11727();
    event_func_8009();
    event_func_13457();
    event_func_9690();
    event_func_2817();
    event_func_13718();
    event_func_13719();
    event_func_4127();
    event_func_13720();
    event_func_13721();
    event_func_13722();
    event_func_13723();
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
void Frames::on_frame_63_init()
{
    index = 62;
    width = 12816;
    height = 2400;
    virtual_width = 12816;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_63_images();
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
    static ObjectList* qualifier_30_instances[] = {&brevonmechbackshoulder_2639_instances, &brevonmechbackclaw_2640_instances, &brevonmechbackarm_2641_instances, &brevonmechbackwing_2663_instances, &brevonmechfrontleg_2664_instances, &brevonmechabdomen_2665_instances, &brevonmechfrontleg2_2666_instances, &brevonmechfrontknee_2667_instances, &brevonmechtorso_2668_instances, &brevonmechhead_2669_instances, &brevonmechfrontfoot_2670_instances, &brevonmechfrontwing_2671_instances, &brevonmechfrontshoulder_2672_instances, &brevonmechfrontarm_2673_instances, &brevonmechfrontclaw_2674_instances, &brevonmechaxle_2675_instances, NULL};
    qualifier_30.set(16, &qualifier_30_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &bgplatform1_3443_instances, &levelcrankferris_3444_instances, NULL};
    qualifier_8.set(11, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &hazardspikesup_575_instances, &bgplatform1_3443_instances, &levelcrankferris_3444_instances, NULL};
    qualifier_9.set(34, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyturretus_985_instances, &enemysuperturretus_1952_instances, &enemyghettoshell_2096_instances, &enemyrotorbladedeath_2251_instances, &enemyrotorblade_2330_instances, &enemypelletizer_2429_instances, &enemybullfrag_2542_instances, &enemymeteorroller_2546_instances, &enemyelitemask_2636_instances, &enemysaucerdebris_2886_instances, &enemysaucer_2937_instances, &enemydrillsat_3406_instances, &parallaxorb_3414_instances, &parallaxthundercarrier_3416_instances, &parallaxufo_3417_instances, &brevonmechweakspot_3441_instances, &hazardspinmine_3451_instances, &bosssparky_3452_instances, NULL};
    qualifier_20.set(18, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece0_482_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece6_528_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &minibossbarrier_968_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &hazardspikesup_575_instances, &enemybullfragmask_2544_instances, &objectexplosiveblock_2833_instances, &bosshatchdoor_3442_instances, &bgloop1_3455_instances, &bgloop2_3456_instances, &bgloop3_3457_instances, NULL};
    qualifier_7.set(33, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &enemyturretus_985_instances, &enemysuperturretus_1952_instances, NULL};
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
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, &enemyorbshot_3418_instances, &enemythundercarrierbolt_3419_instances, NULL};
    qualifier_17.set(3, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &bgloop2_3456_instances, &bgloop3_3457_instances, NULL};
    qualifier_10.set(5, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &bgloop1_3455_instances, NULL};
    qualifier_11.set(4, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelcrankferris_3444_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3408(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3323(0, 0), 0);
    add_background_object(create_levelparallaxpiece5_3325(0, 224), 0);
    add_background_object(create_levelbrevonship_3409(560, 16), 0);
    add_background_object(create_levelparallaxpiece2_3410(0, 280), 0);
    add_object(create_brevonmechbackground_2638(180, 885), 1);
    add_background_object(create_bgfacility9_3392(8032, 1128), 2);
    add_background_object(create_bgfacility9_3392(8512, 1128), 2);
    add_background_object(create_bgfacility9_3392(6400, 1600), 2);
    add_background_object(create_bgfacility8_3420(3744, 1528), 2);
    add_background_object(create_bgfacility8_3420(3744, 1624), 2);
    add_background_object(create_bgfacility8_3420(4368, 1000), 2);
    add_background_object(create_bgfacility8_3420(4496, 1000), 2);
    add_background_object(create_bgfacility8_3420(4624, 1000), 2);
    add_background_object(create_bgfacility9_3392(4752, 1000), 2);
    add_background_object(create_bgfacility10_3394(4752, 968), 2);
    add_background_object(create_bgfacility9_3392(4336, 1000), 2);
    add_background_object(create_bgfacility10_3394(4336, 968), 2);
    add_background_object(create_bgfacility11_3393(-88, 960), 2);
    add_background_object(create_bgfacility11_3393(32, 1760), 2);
    add_background_object(create_bgfacility11_3393(32, 1696), 2);
    add_background_object(create_bgfacility11_3393(224, 1760), 2);
    add_background_object(create_bgfacility11_3393(224, 1696), 2);
    add_background_object(create_bgfacility11_3393(416, 1696), 2);
    add_background_object(create_bgfacility11_3393(416, 1760), 2);
    add_background_object(create_bgfacility9_3392(0, 1696), 2);
    add_background_object(create_bgfacility9_3392(96, 1696), 2);
    add_background_object(create_bgfacility9_3392(192, 1696), 2);
    add_background_object(create_bgfacility9_3392(288, 1696), 2);
    add_background_object(create_bgfacility9_3392(384, 1696), 2);
    add_background_object(create_bgfacility9_3392(480, 1696), 2);
    add_background_object(create_bgfacility8_3420(832, 1760), 2);
    add_background_object(create_bgfacility9_3392(800, 1760), 2);
    add_background_object(create_bgfacility10_3394(800, 1728), 2);
    add_background_object(create_bgfacility9_3392(960, 1760), 2);
    add_background_object(create_bgfacility10_3394(960, 1728), 2);
    add_background_object(create_bgfacility8_3420(1472, 1760), 2);
    add_background_object(create_bgfacility9_3392(1440, 1760), 2);
    add_background_object(create_bgfacility10_3394(1440, 1728), 2);
    add_background_object(create_bgfacility9_3392(1600, 1760), 2);
    add_background_object(create_bgfacility10_3394(1600, 1728), 2);
    add_background_object(create_bgfacility8_3420(2112, 1760), 2);
    add_background_object(create_bgfacility9_3392(2080, 1760), 2);
    add_background_object(create_bgfacility10_3394(2080, 1728), 2);
    add_background_object(create_bgfacility9_3392(2240, 1760), 2);
    add_background_object(create_bgfacility10_3394(2240, 1728), 2);
    add_background_object(create_bgfacility8_3420(2752, 1760), 2);
    add_background_object(create_bgfacility9_3392(2720, 1760), 2);
    add_background_object(create_bgfacility10_3394(2720, 1728), 2);
    add_background_object(create_bgfacility9_3392(2880, 1760), 2);
    add_background_object(create_bgfacility10_3394(2880, 1728), 2);
    add_background_object(create_bgfacility11_3393(3232, 1696), 2);
    add_background_object(create_bgfacility11_3393(3232, 1760), 2);
    add_background_object(create_bgfacility9_3392(3200, 1696), 2);
    add_background_object(create_bgfacility9_3392(3296, 1696), 2);
    add_background_object(create_bgfacility11_3393(3424, 1696), 2);
    add_background_object(create_bgfacility11_3393(3424, 1760), 2);
    add_background_object(create_bgfacility9_3392(3392, 1696), 2);
    add_background_object(create_bgfacility9_3392(3488, 1696), 2);
    add_background_object(create_bgfacility11_3393(3616, 1696), 2);
    add_background_object(create_bgfacility11_3393(3616, 1760), 2);
    add_background_object(create_bgfacility9_3392(3584, 1696), 2);
    add_background_object(create_bgfacility9_3392(3680, 1696), 2);
    add_background_object(create_bgplatformsupport1_3421(3720, 1536), 2);
    add_background_object(create_bgplatformsupport2_3422(3832, 1536), 2);
    add_background_object(create_bgfacility9_3392(4336, 1064), 2);
    add_background_object(create_bgcrankferrisbase_3423(4016, 1280), 2);
    add_background_object(create_bgcrankferrisbase_3423(4240, 1632), 2);
    add_background_object(create_bgfacility9_3392(4800, 1536), 2);
    add_background_object(create_bgfacility9_3392(4832, 1536), 2);
    add_background_object(create_bgfacility9_3392(4800, 1664), 2);
    add_background_object(create_bgfacility9_3392(4832, 1664), 2);
    add_background_object(create_bgplatformsupport2_3422(4736, 1536), 2);
    add_background_object(create_bgfacility9_3392(5152, 1728), 2);
    add_background_object(create_bgfacility9_3392(5184, 1728), 2);
    add_background_object(create_bgplatformsupport2_3422(5088, 1728), 2);
    add_background_object(create_bgplatformsupport2_3422(5088, 1728), 2);
    add_background_object(create_bgplatformsupport1_3421(5216, 1728), 2);
    add_background_object(create_bgplatformsupport2_3422(5792, 1320), 2);
    add_background_object(create_bgplatformsupport1_3421(5920, 1320), 2);
    add_background_object(create_bgfacility9_3392(5856, 1600), 2);
    add_background_object(create_bgfacility9_3392(5888, 1600), 2);
    add_background_object(create_bgfacility9_3392(5856, 1472), 2);
    add_background_object(create_bgfacility9_3392(5888, 1472), 2);
    add_background_object(create_bgplatformsupport1_3421(5392, 1232), 2);
    add_background_object(create_bgcrankferrisbase_3423(6416, 1664), 2);
    add_background_object(create_bgfacility8_3420(3744, 1720), 2);
    add_background_object(create_bgfacility9_3392(3712, 1696), 2);
    add_background_object(create_bgfacility9_3392(4056, 1376), 2);
    add_background_object(create_bgfacility9_3392(4152, 1376), 2);
    add_background_object(create_bgfacility11_3393(4088, 1440), 2);
    add_background_object(create_bgfacility11_3393(4088, 1376), 2);
    add_background_object(create_bgfacility9_3392(4056, 1248), 2);
    add_background_object(create_bgfacility9_3392(4152, 1248), 2);
    add_background_object(create_bgfacility11_3393(4088, 1312), 2);
    add_background_object(create_bgfacility9_3392(4416, 1536), 2);
    add_background_object(create_bgfacility9_3392(4576, 1536), 2);
    add_background_object(create_bgfacility8_3420(4448, 1536), 2);
    add_background_object(create_bgfacility10_3394(4416, 1504), 2);
    add_background_object(create_bgfacility10_3394(4576, 1504), 2);
    add_background_object(create_bgfacility8_3420(5728, 1600), 2);
    add_background_object(create_bgfacility8_3420(5920, 1600), 2);
    add_background_object(create_bgfacility8_3420(6048, 1600), 2);
    add_background_object(create_bgfacility9_3392(6176, 1600), 2);
    add_background_object(create_bgfacility10_3394(6176, 1568), 2);
    add_background_object(create_bgfacility9_3392(5152, 1568), 2);
    add_background_object(create_bgfacility9_3392(5184, 1568), 2);
    add_background_object(create_bgfacility9_3392(5152, 1440), 2);
    add_background_object(create_bgfacility9_3392(5184, 1440), 2);
    add_background_object(create_bgfacility9_3392(5152, 1312), 2);
    add_background_object(create_bgfacility9_3392(5184, 1312), 2);
    add_background_object(create_bgplatformsupport2_3422(5088, 1320), 2);
    add_background_object(create_bgplatformsupport1_3421(5216, 1320), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(4752, 1320), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(4800, 1320), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(4864, 1320), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(4928, 1320), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(4992, 1320), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(5056, 1320), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(5280, 944), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(5344, 944), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(5408, 944), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(5472, 944), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(5536, 944), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(5600, 944), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(5664, 944), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(5728, 944), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(5776, 944), 2);
    add_background_object(create_bgplatformsupport2_3422(6176, 1320), 2);
    add_background_object(create_bgplatformsupport1_3421(6432, 1408), 2);
    add_background_object(create_bgfacility9_3392(6400, 1472), 2);
    add_background_object(create_bgfacility9_3392(6400, 1728), 2);
    add_background_object(create_bgfacility9_3392(6400, 1344), 2);
    add_background_object(create_bgfacility9_3392(6304, 1472), 2);
    add_background_object(create_bgfacility9_3392(6304, 1600), 2);
    add_background_object(create_bgfacility9_3392(6304, 1728), 2);
    add_background_object(create_bgfacility9_3392(6304, 1344), 2);
    add_background_object(create_bgfacility11_3393(6336, 1792), 2);
    add_background_object(create_bgfacility11_3393(6336, 1728), 2);
    add_background_object(create_bgfacility11_3393(6336, 1664), 2);
    add_background_object(create_bgfacility11_3393(6336, 1600), 2);
    add_background_object(create_bgfacility11_3393(6336, 1536), 2);
    add_background_object(create_bgfacility11_3393(6336, 1472), 2);
    add_background_object(create_bgfacility11_3393(6336, 1408), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(6576, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(6640, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(6704, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(6768, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(6832, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(6960, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(7024, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(7088, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(7152, 1192), 2);
    add_background_object(create_bgplatformsupport2_3422(7200, 1448), 2);
    add_background_object(create_bgfacility9_3392(7264, 1448), 2);
    add_background_object(create_bgfacility9_3392(7360, 1448), 2);
    add_background_object(create_bgfacility11_3393(7296, 1512), 2);
    add_background_object(create_bgfacility11_3393(7296, 1448), 2);
    add_background_object(create_bgfacility9_3392(6744, 1600), 2);
    add_background_object(create_bgfacility9_3392(6744, 1728), 2);
    add_background_object(create_bgfacility9_3392(6648, 1600), 2);
    add_background_object(create_bgfacility9_3392(6648, 1728), 2);
    add_background_object(create_bgfacility11_3393(6680, 1792), 2);
    add_background_object(create_bgfacility11_3393(6680, 1728), 2);
    add_background_object(create_bgfacility11_3393(6680, 1664), 2);
    add_background_object(create_bgfacility11_3393(6680, 1600), 2);
    add_background_object(create_bgplatformsupport1_3421(6776, 1608), 2);
    add_background_object(create_bgplatformsupport2_3422(6584, 1608), 2);
    add_background_object(create_bgplatformsupport1_3421(6840, 1448), 2);
    add_background_object(create_bgfacility9_3392(7264, 1320), 2);
    add_background_object(create_bgfacility9_3392(7360, 1320), 2);
    add_background_object(create_bgfacility11_3393(7296, 1384), 2);
    add_background_object(create_bgfacility11_3393(7296, 1320), 2);
    add_background_object(create_bgplatformsupport1_3421(7392, 1448), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(6896, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(7184, 1192), 2);
    add_background_object(create_bgfacility9_3392(7328, 1768), 2);
    add_background_object(create_bgfacility9_3392(7328, 1640), 2);
    add_background_object(create_bgfacility9_3392(7424, 1768), 2);
    add_background_object(create_bgfacility9_3392(7424, 1640), 2);
    add_background_object(create_bgfacility11_3393(7360, 1832), 2);
    add_background_object(create_bgfacility11_3393(7360, 1768), 2);
    add_background_object(create_bgfacility11_3393(7360, 1704), 2);
    add_background_object(create_bgfacility9_3392(7840, 1768), 2);
    add_background_object(create_bgfacility9_3392(7840, 1640), 2);
    add_background_object(create_bgfacility9_3392(7936, 1768), 2);
    add_background_object(create_bgfacility9_3392(7936, 1640), 2);
    add_background_object(create_bgfacility11_3393(7872, 1832), 2);
    add_background_object(create_bgfacility11_3393(7872, 1768), 2);
    add_background_object(create_bgfacility11_3393(7872, 1704), 2);
    add_background_object(create_bgfacility8_3420(7456, 1768), 2);
    add_background_object(create_bgfacility8_3420(7584, 1768), 2);
    add_background_object(create_bgfacility8_3420(7712, 1768), 2);
    add_background_object(create_bgfacility9_3392(7328, 1896), 2);
    add_background_object(create_bgfacility9_3392(7424, 1896), 2);
    add_background_object(create_bgfacility11_3393(7360, 1960), 2);
    add_background_object(create_bgfacility11_3393(7360, 1896), 2);
    add_background_object(create_bgfacility9_3392(7328, 2024), 2);
    add_background_object(create_bgfacility9_3392(7424, 2024), 2);
    add_background_object(create_bgfacility11_3393(7360, 2088), 2);
    add_background_object(create_bgfacility11_3393(7360, 2024), 2);
    add_background_object(create_bgfacility9_3392(7328, 2152), 2);
    add_background_object(create_bgfacility9_3392(7424, 2152), 2);
    add_background_object(create_bgfacility11_3393(7360, 2216), 2);
    add_background_object(create_bgfacility11_3393(7360, 2152), 2);
    add_background_object(create_bgplatformsupport1_3421(7304, 1928), 2);
    add_background_object(create_bgplatformsupport2_3422(7416, 1928), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8048, 1704), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8112, 1704), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8176, 1704), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8240, 1704), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8304, 1704), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8368, 1704), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8432, 1704), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8464, 1704), 2);
    add_background_object(create_bgfacility9_3392(8672, 1896), 2);
    add_background_object(create_bgplatformsupport1_3421(8704, 1896), 2);
    add_background_object(create_bgfacility9_3392(8672, 2024), 2);
    add_background_object(create_bgfacility11_3393(8608, 2024), 2);
    add_background_object(create_bgfacility11_3393(8608, 2088), 2);
    add_background_object(create_bgfacility9_3392(8576, 1896), 2);
    add_background_object(create_bgfacility9_3392(8576, 2024), 2);
    add_background_object(create_bgfacility9_3392(8576, 1640), 2);
    add_background_object(create_bgfacility9_3392(8576, 1768), 2);
    add_background_object(create_bgfacility9_3392(8672, 1640), 2);
    add_background_object(create_bgfacility9_3392(8672, 1768), 2);
    add_background_object(create_bgcrankferrisbase_3423(8880, 1640), 2);
    add_background_object(create_bgfacility9_3392(8672, 1512), 2);
    add_background_object(create_bgfacility9_3392(8672, 1384), 2);
    add_background_object(create_bgfacility9_3392(8672, 1256), 2);
    add_background_object(create_bgfacility11_3393(8608, 1320), 2);
    add_background_object(create_bgfacility11_3393(8608, 1384), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8048, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8112, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8176, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8240, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8304, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8368, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8432, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8464, 1192), 2);
    add_background_object(create_bgfacility11_3393(7872, 1640), 2);
    add_background_object(create_bgfacility9_3392(7840, 1512), 2);
    add_background_object(create_bgfacility9_3392(7936, 1512), 2);
    add_background_object(create_bgfacility11_3393(7872, 1576), 2);
    add_background_object(create_bgfacility11_3393(7872, 1512), 2);
    add_background_object(create_bgfacility9_3392(7840, 1384), 2);
    add_background_object(create_bgfacility9_3392(7936, 1384), 2);
    add_background_object(create_bgfacility11_3393(7872, 1448), 2);
    add_background_object(create_bgfacility11_3393(7872, 1384), 2);
    add_background_object(create_bgfacility8_3420(8064, 1384), 2);
    add_background_object(create_bgfacility8_3420(8224, 1384), 2);
    add_background_object(create_bgfacility8_3420(8384, 1384), 2);
    add_background_object(create_bgfacility9_3392(8032, 1384), 2);
    add_background_object(create_bgfacility9_3392(8032, 1256), 2);
    add_background_object(create_bgfacility9_3392(8192, 1384), 2);
    add_background_object(create_bgfacility9_3392(8352, 1384), 2);
    add_background_object(create_bgfacility9_3392(8512, 1384), 2);
    add_background_object(create_bgfacility9_3392(8512, 1256), 2);
    add_background_object(create_bgfacility10_3394(8192, 1352), 2);
    add_background_object(create_bgfacility10_3394(8352, 1352), 2);
    add_background_object(create_bgplatformsupport2_3422(8992, 1448), 2);
    add_background_object(create_bgfacility11_3393(9056, 1384), 2);
    add_background_object(create_bgfacility11_3393(9056, 1320), 2);
    add_background_object(create_bgfacility9_3392(7840, 1128), 2);
    add_background_object(create_bgfacility9_3392(7936, 1128), 2);
    add_background_object(create_bgfacility11_3393(7872, 1192), 2);
    add_background_object(create_bgfacility11_3393(7872, 1128), 2);
    add_background_object(create_bgfacility9_3392(7840, 1000), 2);
    add_background_object(create_bgfacility9_3392(7936, 1000), 2);
    add_background_object(create_bgfacility11_3393(7872, 1064), 2);
    add_background_object(create_bgfacility11_3393(7872, 1000), 2);
    add_background_object(create_bgfacility11_3393(8544, 1320), 2);
    add_background_object(create_bgfacility11_3393(8544, 1384), 2);
    add_background_object(create_bgfacility9_3392(7840, 872), 2);
    add_background_object(create_bgfacility9_3392(7936, 872), 2);
    add_background_object(create_bgfacility11_3393(7872, 936), 2);
    add_background_object(create_bgfacility11_3393(7872, 872), 2);
    add_background_object(create_bgfacility10_3394(7840, 840), 2);
    add_background_object(create_bgfacility10_3394(7936, 840), 2);
    add_background_object(create_bgfacility8_3420(7712, 872), 2);
    add_background_object(create_bgfacility8_3420(7968, 872), 2);
    add_background_object(create_bgfacility9_3392(7680, 872), 2);
    add_background_object(create_bgfacility10_3394(7680, 840), 2);
    add_background_object(create_bgfacility9_3392(8096, 872), 2);
    add_background_object(create_bgfacility10_3394(8096, 776), 2);
    add_background_object(create_bgplatformsupport1_3421(7824, 1032), 2);
    add_background_object(create_bgplatformsupport2_3422(7920, 1032), 2);
    add_background_object(create_bgfacility11_3393(8608, 1448), 2);
    add_background_object(create_bgfacility11_3393(8544, 1448), 2);
    add_background_object(create_bgfacility8_3420(7456, 2056), 2);
    add_background_object(create_bgfacility8_3420(7584, 2056), 2);
    add_background_object(create_bgfacility8_3420(7712, 2056), 2);
    add_background_object(create_bgfacility8_3420(7840, 2056), 2);
    add_background_object(create_bgfacility8_3420(7968, 2056), 2);
    add_background_object(create_bgplatformsupport2_3422(8416, 648), 2);
    add_background_object(create_bgfacility9_3392(9152, 936), 2);
    add_background_object(create_bgfacility11_3393(9184, 1000), 2);
    add_background_object(create_bgfacility9_3392(9248, 936), 2);
    add_background_object(create_bgfacility11_3393(9184, 936), 2);
    add_background_object(create_bgfacility9_3392(9440, 1000), 2);
    add_background_object(create_bgfacility9_3392(9440, 1128), 2);
    add_background_object(create_bgfacility9_3392(9536, 1064), 2);
    add_background_object(create_bgfacility9_3392(9536, 1192), 2);
    add_background_object(create_bgfacility9_3392(9632, 1192), 2);
    add_background_object(create_bgfacility9_3392(9632, 1320), 2);
    add_background_object(create_bgfacility9_3392(9728, 1256), 2);
    add_background_object(create_bgfacility9_3392(9728, 1384), 2);
    add_background_object(create_bgfacility11_3393(9472, 1096), 2);
    add_background_object(create_bgfacility11_3393(9472, 1032), 2);
    add_background_object(create_bgfacility11_3393(9472, 1224), 2);
    add_background_object(create_bgfacility11_3393(9472, 1160), 2);
    add_background_object(create_bgfacility11_3393(9664, 1288), 2);
    add_background_object(create_bgfacility11_3393(9664, 1224), 2);
    add_background_object(create_bgfacility11_3393(9664, 1416), 2);
    add_background_object(create_bgfacility11_3393(9664, 1352), 2);
    add_background_object(create_bgfacility9_3392(12288, 1128), 2);
    add_background_object(create_bgfacility9_3392(12288, 1256), 2);
    add_background_object(create_bgfacility9_3392(12384, 1128), 2);
    add_background_object(create_bgfacility9_3392(12384, 1256), 2);
    add_background_object(create_bgfacility11_3393(12320, 1320), 2);
    add_background_object(create_bgfacility11_3393(12320, 1256), 2);
    add_background_object(create_bgfacility11_3393(12320, 1192), 2);
    add_background_object(create_bgfacility11_3393(12320, 1128), 2);
    add_background_object(create_bgfacility9_3392(12672, 1256), 2);
    add_background_object(create_bgfacility11_3393(12704, 1192), 2);
    add_background_object(create_bgfacility9_3392(12672, 1128), 2);
    add_background_object(create_bgfacility11_3393(12704, 1128), 2);
    add_background_object(create_bgfacility9_3392(12768, 1128), 2);
    add_background_object(create_bgfacility8_3420(12416, 1192), 2);
    add_background_object(create_bgfacility8_3420(12544, 1192), 2);
    add_background_object(create_bgfacility8_3420(10912, 1320), 2);
    add_background_object(create_bgfacility8_3420(11040, 1320), 2);
    add_background_object(create_bgfacility8_3420(11168, 1320), 2);
    add_background_object(create_bgfacility9_3392(11296, 1320), 2);
    add_background_object(create_bgfacility10_3394(11296, 1288), 2);
    add_background_object(create_bgfacility9_3392(11616, 1320), 2);
    add_background_object(create_bgfacility10_3394(11616, 1288), 2);
    add_background_object(create_bgfacility8_3420(11648, 1320), 2);
    add_background_object(create_bgfacility8_3420(11776, 1320), 2);
    add_background_object(create_bgfacility8_3420(11904, 1320), 2);
    add_background_object(create_bgfacility9_3392(12032, 1320), 2);
    add_background_object(create_bgfacility10_3394(12032, 1288), 2);
    add_background_object(create_bgfacility9_3392(7552, 1320), 2);
    add_background_object(create_bgfacility9_3392(7552, 1448), 2);
    add_background_object(create_bgfacility9_3392(7648, 1320), 2);
    add_background_object(create_bgfacility9_3392(7648, 1448), 2);
    add_background_object(create_bgfacility9_3392(7648, 1192), 2);
    add_background_object(create_bgfacility9_3392(7648, 1064), 2);
    add_background_object(create_bgfacility11_3393(7584, 1512), 2);
    add_background_object(create_bgfacility11_3393(7584, 1448), 2);
    add_background_object(create_bgfacility11_3393(7584, 1352), 2);
    add_background_object(create_bgfacility11_3393(7584, 1288), 2);
    add_background_object(create_bgfacility11_3393(7584, 1224), 2);
    add_background_object(create_bgfacility11_3393(7584, 1160), 2);
    add_background_object(create_bgfacility21_3425(7584, 1368), 2);
    add_background_object(create_bgplatformsupport1_3421(7584, 936), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8560, 448), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8624, 448), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8688, 448), 2);
    add_background_object(create_bgmagnetlauncherrail_3424(8736, 448), 2);
    add_background_object(create_bgplatformsupport2_3422(9056, 744), 2);
    add_background_object(create_bgfacility9_3392(8192, 744), 2);
    add_background_object(create_bgfacility10_3394(8192, 712), 2);
    add_background_object(create_bgfacility11_3393(8128, 936), 2);
    add_background_object(create_bgfacility11_3393(8128, 872), 2);
    add_background_object(create_bgfacility9_3392(8192, 872), 2);
    add_background_object(create_bgfacility9_3392(8096, 808), 2);
    add_background_object(create_bgfacility11_3393(8128, 808), 2);
    add_background_object(create_bgfacility11_3393(8224, 936), 2);
    add_background_object(create_bgfacility11_3393(8224, 872), 2);
    add_background_object(create_bgfacility11_3393(8224, 808), 2);
    add_background_object(create_bgfacility11_3393(8224, 744), 2);
    add_background_object(create_bgfacility9_3392(8288, 680), 2);
    add_background_object(create_bgfacility10_3394(8288, 648), 2);
    add_background_object(create_bgfacility9_3392(8288, 872), 2);
    add_background_object(create_bgfacility9_3392(8288, 744), 2);
    add_background_object(create_bgfacility9_3392(12768, 1192), 2);
    add_background_object(create_bgfacility11_3393(12704, 1256), 2);
    add_background_object(create_bgfacility9_3392(10304, 1704), 2);
    add_background_object(create_bgfacility9_3392(10528, 1512), 2);
    add_background_object(create_bgfacility9_3392(10144, 1704), 2);
    add_background_object(create_bgfacility9_3392(10144, 1576), 2);
    add_background_object(create_bgfacility8_3420(10176, 1704), 2);
    add_background_object(create_bgfacility9_3392(10304, 1576), 2);
    add_background_object(create_bgfacility10_3394(10528, 1480), 2);
    add_background_object(create_bgfacility9_3392(10560, 1384), 2);
    add_background_object(create_bgfacility10_3394(10560, 1352), 2);
    add_background_object(create_bgfacility9_3392(10688, 1192), 2);
    add_background_object(create_bgfacility9_3392(10688, 1064), 2);
    add_background_object(create_bgfacility9_3392(10592, 1192), 2);
    add_background_object(create_bgfacility9_3392(10592, 1064), 2);
    add_background_object(create_bgfacility11_3393(10624, 1192), 2);
    add_background_object(create_bgfacility11_3393(10624, 1256), 2);
    add_background_object(create_bgfacility11_3393(10624, 1128), 2);
    add_background_object(create_bgsolarpanelpipe_3330(9528, 776), 2);
    add_background_object(create_bgsolarpanelpipe_3330(9528, 632), 2);
    add_background_object(create_bgsolarpanelpipe_3330(9656, 904), 2);
    add_background_object(create_bgsolarpanelpipe_3330(9656, 760), 2);
    add_background_object(create_bgsolarpanelpipe_3330(9784, 1000), 2);
    add_background_object(create_bgsolarpanelpipe_3330(9784, 856), 2);
    add_background_object(create_bgsolarpanelpipe_3330(9400, 688), 2);
    add_background_object(create_bgsolarpanelpipe_3330(9400, 544), 2);
    add_background_object(create_bgsolarpanelpipe_3330(9976, 1032), 2);
    add_background_object(create_bgsolarpanelpipe_3330(9976, 888), 2);
    add_background_object(create_bgsolarpanelpipe_3330(11384, 1352), 2);
    add_background_object(create_bgsolarpanelpipe_3330(11384, 1208), 2);
    add_background_object(create_bgsolarpanelpipe_3330(11512, 1360), 2);
    add_background_object(create_bgsolarpanelpipe_3330(11512, 1216), 2);
    add_background_object(create_bgsolarpanelpipe_3330(12152, 1352), 2);
    add_background_object(create_bgsolarpanelpipe_3330(12152, 1208), 2);
    add_background_object(create_bgsolarpanelpipe_3330(5944, 1160), 2);
    add_background_object(create_bgsolarpanelpipe_3330(6072, 1160), 2);
    add_background_object(create_bgsolarpanelpipe_3330(5944, 1016), 2);
    add_background_object(create_bgsolarpanelpipe_3330(6072, 1016), 2);
    add_background_object(create_bgfacility11_3393(9120, 1384), 2);
    add_background_object(create_bgfacility11_3393(9120, 1320), 2);
    add_background_object(create_bgfacility11_3393(9184, 1384), 2);
    add_background_object(create_bgfacility11_3393(9184, 1320), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(12984, 85), 2);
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
    add_object(create_brevonmechbackshoulder_2639(-220, 1780), 2);
    add_object(create_brevonmechbackclaw_2640(1191, -99), 2);
    add_object(create_brevonmechbackarm_2641(1261, -109), 2);
    add_object(create_levelcrankferrismask_3426(4032, 1168), 2);
    add_object(create_levelcrankferrismask2_3427(4032, 1200), 2);
    add_object(create_levelcrankferrismask3_3428(4032, 1232), 2);
    add_object(create_levelcrankferrismask4_3429(4032, 1264), 2);
    add_object(create_levelcrankferrismask_3426(3904, 1296), 2);
    add_object(create_levelcrankferrismask_3426(4160, 1296), 2);
    add_object(create_levelcrankferrismask_3426(4032, 1424), 2);
    add_object(create_levelcrankferrismask2_3427(4032, 1392), 2);
    add_object(create_levelcrankferrismask3_3428(4032, 1360), 2);
    add_object(create_levelcrankferrismask4_3429(4032, 1328), 2);
    add_object(create_levelcrankferrismask4_3429(4000, 1296), 2);
    add_object(create_levelcrankferrismask4_3429(4064, 1296), 2);
    add_object(create_levelcrankferrismask3_3428(3968, 1296), 2);
    add_object(create_levelcrankferrismask3_3428(4096, 1296), 2);
    add_object(create_levelcrankferrismask2_3427(3936, 1296), 2);
    add_object(create_levelcrankferrismask2_3427(4128, 1296), 2);
    add_object(create_levelcrankferrismask_3426(4256, 1520), 2);
    add_object(create_levelcrankferrismask2_3427(4256, 1552), 2);
    add_object(create_levelcrankferrismask3_3428(4256, 1584), 2);
    add_object(create_levelcrankferrismask4_3429(4256, 1616), 2);
    add_object(create_levelcrankferrismask_3426(4128, 1648), 2);
    add_object(create_levelcrankferrismask_3426(4384, 1648), 2);
    add_object(create_levelcrankferrismask_3426(4256, 1776), 2);
    add_object(create_levelcrankferrismask2_3427(4256, 1744), 2);
    add_object(create_levelcrankferrismask3_3428(4256, 1712), 2);
    add_object(create_levelcrankferrismask4_3429(4256, 1680), 2);
    add_object(create_levelcrankferrismask4_3429(4224, 1648), 2);
    add_object(create_levelcrankferrismask4_3429(4288, 1648), 2);
    add_object(create_levelcrankferrismask3_3428(4192, 1648), 2);
    add_object(create_levelcrankferrismask3_3428(4320, 1648), 2);
    add_object(create_levelcrankferrismask2_3427(4160, 1648), 2);
    add_object(create_levelcrankferrismask2_3427(4352, 1648), 2);
    add_object(create_levelcrankferrismask_3426(6432, 1552), 2);
    add_object(create_levelcrankferrismask2_3427(6432, 1584), 2);
    add_object(create_levelcrankferrismask3_3428(6432, 1616), 2);
    add_object(create_levelcrankferrismask4_3429(6432, 1648), 2);
    add_object(create_levelcrankferrismask_3426(6304, 1680), 2);
    add_object(create_levelcrankferrismask_3426(6560, 1680), 2);
    add_object(create_levelcrankferrismask_3426(6432, 1808), 2);
    add_object(create_levelcrankferrismask2_3427(6432, 1776), 2);
    add_object(create_levelcrankferrismask3_3428(6432, 1744), 2);
    add_object(create_levelcrankferrismask4_3429(6432, 1712), 2);
    add_object(create_levelcrankferrismask4_3429(6400, 1680), 2);
    add_object(create_levelcrankferrismask4_3429(6464, 1680), 2);
    add_object(create_levelcrankferrismask3_3428(6368, 1680), 2);
    add_object(create_levelcrankferrismask3_3428(6496, 1680), 2);
    add_object(create_levelcrankferrismask2_3427(6336, 1680), 2);
    add_object(create_levelcrankferrismask2_3427(6528, 1680), 2);
    add_object(create_levelcrankferrismask_3426(8896, 1528), 2);
    add_object(create_levelcrankferrismask2_3427(8896, 1560), 2);
    add_object(create_levelcrankferrismask3_3428(8896, 1592), 2);
    add_object(create_levelcrankferrismask4_3429(8896, 1624), 2);
    add_object(create_levelcrankferrismask_3426(8768, 1656), 2);
    add_object(create_levelcrankferrismask_3426(9024, 1656), 2);
    add_object(create_levelcrankferrismask_3426(8896, 1784), 2);
    add_object(create_levelcrankferrismask2_3427(8896, 1752), 2);
    add_object(create_levelcrankferrismask3_3428(8896, 1720), 2);
    add_object(create_levelcrankferrismask4_3429(8896, 1688), 2);
    add_object(create_levelcrankferrismask4_3429(8864, 1656), 2);
    add_object(create_levelcrankferrismask4_3429(8928, 1656), 2);
    add_object(create_levelcrankferrismask3_3428(8832, 1656), 2);
    add_object(create_levelcrankferrismask3_3428(8960, 1656), 2);
    add_object(create_levelcrankferrismask2_3427(8800, 1656), 2);
    add_object(create_levelcrankferrismask2_3427(8992, 1656), 2);
    add_object(create_bosssparkytail_3430(8288, 1488), 2);
    add_object(create_bosssparkytail_3430(8288, 1464), 2);
    add_object(create_bosssparkytail_3430(8288, 1440), 2);
    add_object(create_bosssparkytail_3430(8288, 1416), 2);
    add_object(create_bgarrowsign_3431(7584, 1368), 2);
    add_object(create_bgsolarpanel_3335(9519, 727), 2);
    add_object(create_bgsolarpanel_3335(9519, 663), 2);
    add_object(create_bgsolarpanel_3335(9647, 855), 2);
    add_object(create_bgsolarpanel_3335(9647, 791), 2);
    add_object(create_bgsolarpanel_3335(9775, 951), 2);
    add_object(create_bgsolarpanel_3335(9775, 887), 2);
    add_object(create_bgsolarpanel_3335(9391, 639), 2);
    add_object(create_bgsolarpanel_3335(9391, 575), 2);
    add_object(create_bgsolarpanel_3335(9967, 983), 2);
    add_object(create_bgsolarpanel_3335(9967, 919), 2);
    add_object(create_bgsolarpanel_3335(11375, 1303), 2);
    add_object(create_bgsolarpanel_3335(11375, 1239), 2);
    add_object(create_bgsolarpanel_3335(11503, 1311), 2);
    add_object(create_bgsolarpanel_3335(11503, 1247), 2);
    add_object(create_bgsolarpanel_3335(12143, 1303), 2);
    add_object(create_bgsolarpanel_3335(12143, 1239), 2);
    add_object(create_bgsolarpanel_3335(5935, 1111), 2);
    add_object(create_bgsolarpanel_3335(6063, 1111), 2);
    add_object(create_bgsolarpanel_3335(6063, 1047), 2);
    add_object(create_bgsolarpanel_3335(5935, 1047), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_bgfacility18_3432(10080, 1000), 3);
    add_background_object(create_bgfacility2_3398(10560, 1512), 3);
    add_background_object(create_bgfacility5_3401(10560, 1576), 3);
    add_background_object(create_bgfacility15_3433(9632, 904), 3);
    add_background_object(create_bgfacility15_3433(9568, 840), 3);
    add_background_object(create_bgfacility15_3433(9504, 776), 3);
    add_background_object(create_bgfacility15_3433(9440, 712), 3);
    add_background_object(create_bgfacility15_3433(9696, 1448), 3);
    add_background_object(create_bgfacility15_3433(9376, 1128), 3);
    add_background_object(create_bgfacility15_3433(9312, 1064), 3);
    add_background_object(create_bgfacility18_3432(9056, 1064), 3);
    add_background_object(create_bgrocks1_3338(8448, 1064), 3);
    add_background_object(create_bgfacility15_3433(8864, 1128), 3);
    add_background_object(create_bgfacility18_3432(8992, 1128), 3);
    add_background_object(create_bgfacility3_3397(8448, 1928), 3);
    add_background_object(create_bgrocks1_3338(7488, 616), 3);
    add_background_object(create_bgrocks1_3338(8064, 1000), 3);
    add_background_object(create_bgrocks1_3338(8320, 1000), 3);
    add_background_object(create_bgrocks1_3338(6240, 1000), 3);
    add_background_object(create_bgrocks1_3338(6240, 872), 3);
    add_background_object(create_bgrocks1_3338(7584, 1016), 3);
    add_background_object(create_bgfacility5_3401(7648, 1048), 3);
    add_background_object(create_bgfacility7_3402(7808, 1048), 3);
    add_background_object(create_bgfacility5_3401(7584, 1048), 3);
    add_background_object(create_bgfacility7_3402(7616, 1048), 3);
    add_background_object(create_bgrocks1_3338(8000, 1544), 3);
    add_background_object(create_bgrocks1_3338(8256, 1544), 3);
    add_background_object(create_bgrocks1_3338(8128, 1960), 3);
    add_background_object(create_bgfacility15_3433(5792, 1128), 3);
    add_background_object(create_bgfacility14_3404(5040, 1256), 3);
    add_background_object(create_bgfacility13_3403(5008, 1256), 3);
    add_background_object(create_bgrocks1_3338(5504, 1856), 3);
    add_background_object(create_bgrocks1_3338(5504, 1984), 3);
    add_background_object(create_bgrocks1_3338(5248, 1856), 3);
    add_background_object(create_bgrocks13_3337(4736, 1728), 3);
    add_background_object(create_bgrocks13_3337(4800, 1792), 3);
    add_background_object(create_bgrocks13_3337(4736, 1792), 3);
    add_background_object(create_bgrocks1_3338(4992, 1856), 3);
    add_background_object(create_bgrocks1_3338(4736, 1856), 3);
    add_background_object(create_bgrocks1_3338(4272, 1192), 3);
    add_background_object(create_bgrocks13_3337(1184, 1904), 3);
    add_background_object(create_bgrocks1_3338(256, 1504), 3);
    add_background_object(create_bgrocks1_3338(256, 1376), 3);
    add_background_object(create_bgrocks1_3338(4528, 1192), 3);
    add_background_object(create_bgfacility1_3396(4400, 1128), 3);
    add_background_object(create_bgfacility3_3397(4784, 1128), 3);
    add_background_object(create_bgfacility2_3398(4368, 1128), 3);
    add_background_object(create_bgfacility6_3399(4784, 1192), 3);
    add_background_object(create_bgfacility4_3400(4368, 1192), 3);
    add_background_object(create_bgfacility1_3396(4528, 1128), 3);
    add_background_object(create_bgfacility1_3396(4656, 1128), 3);
    add_background_object(create_sbrotorbladetunnel_2303(6048, 1800), 3);
    add_background_object(create_bgrocks1_3338(256, 1888), 3);
    add_background_object(create_bgrocks1_3338(0, 1888), 3);
    add_background_object(create_bgfacility1_3396(0, 1824), 3);
    add_background_object(create_bgfacility3_3397(512, 1824), 3);
    add_background_object(create_bgfacility6_3399(512, 1888), 3);
    add_background_object(create_bgfacility7_3402(512, 1952), 3);
    add_background_object(create_bgfacility1_3396(128, 1824), 3);
    add_background_object(create_bgfacility1_3396(256, 1824), 3);
    add_background_object(create_bgfacility1_3396(384, 1824), 3);
    add_background_object(create_bgrocks1_3338(0, 1504), 3);
    add_background_object(create_bgrocks1_3338(0, 1376), 3);
    add_background_object(create_bgfacility13_3403(160, 1632), 3);
    add_background_object(create_bgfacility13_3403(-32, 1632), 3);
    add_background_object(create_bgfacility14_3404(320, 1632), 3);
    add_background_object(create_bgfacility14_3404(128, 1632), 3);
    add_background_object(create_bgfacility12_3405(192, 1632), 3);
    add_background_object(create_bgfacility12_3405(0, 1632), 3);
    add_background_object(create_bgfacility4_3400(160, 1568), 3);
    add_background_object(create_bgfacility4_3400(160, 1440), 3);
    add_background_object(create_bgfacility4_3400(-32, 1568), 3);
    add_background_object(create_bgfacility4_3400(-32, 1440), 3);
    add_background_object(create_bgfacility5_3401(160, 1504), 3);
    add_background_object(create_bgfacility5_3401(160, 1376), 3);
    add_background_object(create_bgfacility5_3401(-32, 1504), 3);
    add_background_object(create_bgfacility5_3401(-32, 1376), 3);
    add_background_object(create_bgfacility6_3399(320, 1568), 3);
    add_background_object(create_bgfacility6_3399(320, 1440), 3);
    add_background_object(create_bgfacility6_3399(128, 1568), 3);
    add_background_object(create_bgfacility6_3399(128, 1440), 3);
    add_background_object(create_bgfacility7_3402(320, 1504), 3);
    add_background_object(create_bgfacility7_3402(320, 1376), 3);
    add_background_object(create_bgfacility7_3402(128, 1504), 3);
    add_background_object(create_bgfacility7_3402(128, 1376), 3);
    add_background_object(create_bgfacility13_3403(352, 1632), 3);
    add_background_object(create_bgfacility14_3404(512, 1632), 3);
    add_background_object(create_bgfacility12_3405(384, 1632), 3);
    add_background_object(create_bgfacility4_3400(352, 1568), 3);
    add_background_object(create_bgfacility4_3400(352, 1440), 3);
    add_background_object(create_bgfacility5_3401(352, 1504), 3);
    add_background_object(create_bgfacility5_3401(352, 1376), 3);
    add_background_object(create_bgfacility6_3399(512, 1568), 3);
    add_background_object(create_bgfacility6_3399(512, 1440), 3);
    add_background_object(create_bgfacility7_3402(512, 1504), 3);
    add_background_object(create_bgfacility7_3402(512, 1376), 3);
    add_background_object(create_bgrocks1_3338(256, 1248), 3);
    add_background_object(create_bgrocks1_3338(0, 1248), 3);
    add_background_object(create_bgfacility4_3400(160, 1312), 3);
    add_background_object(create_bgfacility4_3400(-32, 1312), 3);
    add_background_object(create_bgfacility5_3401(160, 1248), 3);
    add_background_object(create_bgfacility5_3401(-32, 1248), 3);
    add_background_object(create_bgfacility6_3399(320, 1312), 3);
    add_background_object(create_bgfacility6_3399(128, 1312), 3);
    add_background_object(create_bgfacility7_3402(320, 1248), 3);
    add_background_object(create_bgfacility7_3402(128, 1248), 3);
    add_background_object(create_bgfacility4_3400(352, 1312), 3);
    add_background_object(create_bgfacility5_3401(352, 1248), 3);
    add_background_object(create_bgfacility6_3399(512, 1312), 3);
    add_background_object(create_bgfacility7_3402(512, 1248), 3);
    add_background_object(create_bgfacility13_3403(544, 1440), 3);
    add_background_object(create_bgfacility14_3404(576, 1440), 3);
    add_background_object(create_bgfacility7_3402(576, 1376), 3);
    add_background_object(create_bgfacility5_3401(544, 1376), 3);
    add_background_object(create_bgfacility7_3402(576, 1312), 3);
    add_background_object(create_bgfacility5_3401(544, 1312), 3);
    add_background_object(create_bgfacility7_3402(576, 1248), 3);
    add_background_object(create_bgfacility5_3401(544, 1248), 3);
    add_background_object(create_bgrocks1_3338(256, 2016), 3);
    add_background_object(create_bgrocks1_3338(0, 2016), 3);
    add_background_object(create_bgfacility6_3399(512, 2016), 3);
    add_background_object(create_bgfacility7_3402(512, 2080), 3);
    add_background_object(create_bgfacility2_3398(608, 1888), 3);
    add_background_object(create_bgfacility4_3400(608, 1952), 3);
    add_background_object(create_bgfacility5_3401(608, 2016), 3);
    add_background_object(create_bgfacility1_3396(640, 1888), 3);
    add_background_object(create_bgfacility1_3396(768, 1888), 3);
    add_background_object(create_bgfacility4_3400(608, 2080), 3);
    add_background_object(create_bgrocks1_3338(640, 1952), 3);
    add_background_object(create_bgrocks1_3338(640, 2080), 3);
    add_background_object(create_bgfacility5_3401(608, 2144), 3);
    add_background_object(create_bgfacility1_3396(896, 1888), 3);
    add_background_object(create_bgfacility1_3396(1024, 1888), 3);
    add_background_object(create_bgrocks1_3338(896, 1952), 3);
    add_background_object(create_bgrocks1_3338(896, 2080), 3);
    add_background_object(create_bgfacility3_3397(1152, 1888), 3);
    add_background_object(create_bgfacility6_3399(1152, 1952), 3);
    add_background_object(create_bgfacility7_3402(1152, 2016), 3);
    add_background_object(create_bgfacility6_3399(1152, 2080), 3);
    add_background_object(create_bgfacility7_3402(1152, 2144), 3);
    add_background_object(create_bgfacility2_3398(1248, 1888), 3);
    add_background_object(create_bgfacility4_3400(1248, 1952), 3);
    add_background_object(create_bgfacility5_3401(1248, 2016), 3);
    add_background_object(create_bgfacility1_3396(1280, 1888), 3);
    add_background_object(create_bgfacility1_3396(1408, 1888), 3);
    add_background_object(create_bgfacility4_3400(1248, 2080), 3);
    add_background_object(create_bgrocks1_3338(1280, 1952), 3);
    add_background_object(create_bgrocks1_3338(1280, 2080), 3);
    add_background_object(create_bgfacility5_3401(1248, 2144), 3);
    add_background_object(create_bgfacility1_3396(1536, 1888), 3);
    add_background_object(create_bgfacility1_3396(1664, 1888), 3);
    add_background_object(create_bgrocks1_3338(1536, 1952), 3);
    add_background_object(create_bgrocks1_3338(1536, 2080), 3);
    add_background_object(create_bgfacility3_3397(1792, 1888), 3);
    add_background_object(create_bgfacility6_3399(1792, 1952), 3);
    add_background_object(create_bgfacility7_3402(1792, 2016), 3);
    add_background_object(create_bgfacility6_3399(1792, 2080), 3);
    add_background_object(create_bgfacility7_3402(1792, 2144), 3);
    add_background_object(create_bgfacility2_3398(1888, 1888), 3);
    add_background_object(create_bgfacility4_3400(1888, 1952), 3);
    add_background_object(create_bgfacility5_3401(1888, 2016), 3);
    add_background_object(create_bgfacility1_3396(1920, 1888), 3);
    add_background_object(create_bgfacility1_3396(2048, 1888), 3);
    add_background_object(create_bgfacility4_3400(1888, 2080), 3);
    add_background_object(create_bgrocks1_3338(1920, 1952), 3);
    add_background_object(create_bgrocks1_3338(1920, 2080), 3);
    add_background_object(create_bgfacility5_3401(1888, 2144), 3);
    add_background_object(create_bgfacility1_3396(2176, 1888), 3);
    add_background_object(create_bgfacility1_3396(2304, 1888), 3);
    add_background_object(create_bgrocks1_3338(2176, 1952), 3);
    add_background_object(create_bgrocks1_3338(2176, 2080), 3);
    add_background_object(create_bgfacility3_3397(2432, 1888), 3);
    add_background_object(create_bgfacility6_3399(2432, 1952), 3);
    add_background_object(create_bgfacility7_3402(2432, 2016), 3);
    add_background_object(create_bgfacility6_3399(2432, 2080), 3);
    add_background_object(create_bgfacility7_3402(2432, 2144), 3);
    add_background_object(create_bgrocks1_3338(256, 2144), 3);
    add_background_object(create_bgrocks1_3338(0, 2144), 3);
    add_background_object(create_bgfacility6_3399(512, 2144), 3);
    add_background_object(create_bgfacility7_3402(512, 2208), 3);
    add_background_object(create_bgrocks1_3338(256, 2272), 3);
    add_background_object(create_bgrocks1_3338(0, 2272), 3);
    add_background_object(create_bgfacility6_3399(512, 2272), 3);
    add_background_object(create_bgfacility7_3402(512, 2336), 3);
    add_background_object(create_bgfacility4_3400(608, 2208), 3);
    add_background_object(create_bgrocks1_3338(640, 2208), 3);
    add_background_object(create_bgfacility5_3401(608, 2272), 3);
    add_background_object(create_bgrocks1_3338(896, 2208), 3);
    add_background_object(create_bgfacility6_3399(1152, 2208), 3);
    add_background_object(create_bgfacility7_3402(1152, 2272), 3);
    add_background_object(create_bgfacility4_3400(1248, 2208), 3);
    add_background_object(create_bgrocks1_3338(1280, 2208), 3);
    add_background_object(create_bgfacility5_3401(1248, 2272), 3);
    add_background_object(create_bgrocks1_3338(1536, 2208), 3);
    add_background_object(create_bgfacility6_3399(1792, 2208), 3);
    add_background_object(create_bgfacility7_3402(1792, 2272), 3);
    add_background_object(create_bgfacility4_3400(1888, 2208), 3);
    add_background_object(create_bgrocks1_3338(1920, 2208), 3);
    add_background_object(create_bgfacility5_3401(1888, 2272), 3);
    add_background_object(create_bgrocks1_3338(2176, 2208), 3);
    add_background_object(create_bgfacility6_3399(2432, 2208), 3);
    add_background_object(create_bgfacility7_3402(2432, 2272), 3);
    add_background_object(create_bgfacility4_3400(608, 2336), 3);
    add_background_object(create_bgrocks1_3338(640, 2336), 3);
    add_background_object(create_bgfacility5_3401(608, 2400), 3);
    add_background_object(create_bgrocks1_3338(896, 2336), 3);
    add_background_object(create_bgfacility6_3399(1152, 2336), 3);
    add_background_object(create_bgfacility7_3402(1152, 2400), 3);
    add_background_object(create_bgfacility4_3400(1248, 2336), 3);
    add_background_object(create_bgrocks1_3338(1280, 2336), 3);
    add_background_object(create_bgfacility5_3401(1248, 2400), 3);
    add_background_object(create_bgrocks1_3338(1536, 2336), 3);
    add_background_object(create_bgfacility6_3399(1792, 2336), 3);
    add_background_object(create_bgfacility7_3402(1792, 2400), 3);
    add_background_object(create_bgfacility4_3400(1888, 2336), 3);
    add_background_object(create_bgrocks1_3338(1920, 2336), 3);
    add_background_object(create_bgfacility5_3401(1888, 2400), 3);
    add_background_object(create_bgrocks1_3338(2176, 2336), 3);
    add_background_object(create_bgfacility6_3399(2432, 2336), 3);
    add_background_object(create_bgfacility7_3402(2432, 2400), 3);
    add_background_object(create_bgfacility2_3398(2528, 1888), 3);
    add_background_object(create_bgfacility4_3400(2528, 1952), 3);
    add_background_object(create_bgfacility5_3401(2528, 2016), 3);
    add_background_object(create_bgfacility1_3396(2560, 1888), 3);
    add_background_object(create_bgfacility1_3396(2688, 1888), 3);
    add_background_object(create_bgfacility4_3400(2528, 2080), 3);
    add_background_object(create_bgrocks1_3338(2560, 1952), 3);
    add_background_object(create_bgrocks1_3338(2560, 2080), 3);
    add_background_object(create_bgfacility5_3401(2528, 2144), 3);
    add_background_object(create_bgfacility1_3396(2816, 1888), 3);
    add_background_object(create_bgfacility1_3396(2944, 1888), 3);
    add_background_object(create_bgrocks1_3338(2816, 1952), 3);
    add_background_object(create_bgrocks1_3338(2816, 2080), 3);
    add_background_object(create_bgfacility3_3397(3072, 1888), 3);
    add_background_object(create_bgfacility6_3399(3072, 1952), 3);
    add_background_object(create_bgfacility7_3402(3072, 2016), 3);
    add_background_object(create_bgfacility6_3399(3072, 2080), 3);
    add_background_object(create_bgfacility7_3402(3072, 2144), 3);
    add_background_object(create_bgfacility4_3400(2528, 2208), 3);
    add_background_object(create_bgrocks1_3338(2560, 2208), 3);
    add_background_object(create_bgfacility5_3401(2528, 2272), 3);
    add_background_object(create_bgrocks1_3338(2816, 2208), 3);
    add_background_object(create_bgfacility6_3399(3072, 2208), 3);
    add_background_object(create_bgfacility7_3402(3072, 2272), 3);
    add_background_object(create_bgfacility4_3400(2528, 2336), 3);
    add_background_object(create_bgrocks1_3338(2560, 2336), 3);
    add_background_object(create_bgfacility5_3401(2528, 2400), 3);
    add_background_object(create_bgrocks1_3338(2816, 2336), 3);
    add_background_object(create_bgfacility6_3399(3072, 2336), 3);
    add_background_object(create_bgfacility7_3402(3072, 2400), 3);
    add_background_object(create_bgfacility2_3398(3168, 1824), 3);
    add_background_object(create_bgfacility4_3400(3168, 1888), 3);
    add_background_object(create_bgfacility5_3401(3168, 1952), 3);
    add_background_object(create_bgfacility1_3396(3200, 1824), 3);
    add_background_object(create_bgfacility1_3396(3328, 1824), 3);
    add_background_object(create_bgfacility4_3400(3168, 2016), 3);
    add_background_object(create_bgrocks1_3338(3200, 1888), 3);
    add_background_object(create_bgrocks1_3338(3200, 2016), 3);
    add_background_object(create_bgfacility5_3401(3168, 2080), 3);
    add_background_object(create_bgfacility1_3396(3456, 1824), 3);
    add_background_object(create_bgfacility1_3396(3584, 1824), 3);
    add_background_object(create_bgrocks1_3338(3456, 1888), 3);
    add_background_object(create_bgrocks1_3338(3456, 2016), 3);
    add_background_object(create_bgfacility3_3397(3712, 1824), 3);
    add_background_object(create_bgfacility6_3399(3712, 1888), 3);
    add_background_object(create_bgfacility7_3402(3712, 1952), 3);
    add_background_object(create_bgfacility6_3399(3712, 2016), 3);
    add_background_object(create_bgfacility7_3402(3712, 2080), 3);
    add_background_object(create_bgfacility4_3400(3168, 2144), 3);
    add_background_object(create_bgrocks1_3338(3200, 2144), 3);
    add_background_object(create_bgfacility5_3401(3168, 2208), 3);
    add_background_object(create_bgrocks1_3338(3456, 2144), 3);
    add_background_object(create_bgfacility6_3399(3712, 2144), 3);
    add_background_object(create_bgfacility7_3402(3712, 2208), 3);
    add_background_object(create_bgfacility4_3400(3168, 2272), 3);
    add_background_object(create_bgrocks1_3338(3200, 2272), 3);
    add_background_object(create_bgfacility5_3401(3168, 2336), 3);
    add_background_object(create_bgrocks1_3338(3456, 2272), 3);
    add_background_object(create_bgfacility6_3399(3712, 2272), 3);
    add_background_object(create_bgfacility7_3402(3712, 2336), 3);
    add_background_object(create_bgrocks1_3338(3456, 1504), 3);
    add_background_object(create_bgrocks1_3338(3456, 1376), 3);
    add_background_object(create_bgrocks1_3338(3200, 1504), 3);
    add_background_object(create_bgrocks1_3338(3200, 1376), 3);
    add_background_object(create_bgfacility13_3403(3360, 1632), 3);
    add_background_object(create_bgfacility13_3403(3168, 1632), 3);
    add_background_object(create_bgfacility14_3404(3520, 1632), 3);
    add_background_object(create_bgfacility14_3404(3328, 1632), 3);
    add_background_object(create_bgfacility12_3405(3392, 1632), 3);
    add_background_object(create_bgfacility12_3405(3200, 1632), 3);
    add_background_object(create_bgfacility4_3400(3360, 1568), 3);
    add_background_object(create_bgfacility4_3400(3360, 1440), 3);
    add_background_object(create_bgfacility4_3400(3168, 1568), 3);
    add_background_object(create_bgfacility4_3400(3168, 1440), 3);
    add_background_object(create_bgfacility5_3401(3360, 1504), 3);
    add_background_object(create_bgfacility5_3401(3360, 1376), 3);
    add_background_object(create_bgfacility5_3401(3168, 1504), 3);
    add_background_object(create_bgfacility5_3401(3168, 1376), 3);
    add_background_object(create_bgfacility6_3399(3520, 1568), 3);
    add_background_object(create_bgfacility6_3399(3520, 1440), 3);
    add_background_object(create_bgfacility6_3399(3328, 1568), 3);
    add_background_object(create_bgfacility6_3399(3328, 1440), 3);
    add_background_object(create_bgfacility7_3402(3520, 1504), 3);
    add_background_object(create_bgfacility7_3402(3520, 1376), 3);
    add_background_object(create_bgfacility7_3402(3328, 1504), 3);
    add_background_object(create_bgfacility7_3402(3328, 1376), 3);
    add_background_object(create_bgfacility13_3403(3552, 1632), 3);
    add_background_object(create_bgfacility14_3404(3712, 1632), 3);
    add_background_object(create_bgfacility12_3405(3584, 1632), 3);
    add_background_object(create_bgfacility4_3400(3552, 1568), 3);
    add_background_object(create_bgfacility4_3400(3552, 1440), 3);
    add_background_object(create_bgfacility5_3401(3552, 1504), 3);
    add_background_object(create_bgfacility5_3401(3552, 1376), 3);
    add_background_object(create_bgfacility6_3399(3712, 1568), 3);
    add_background_object(create_bgfacility6_3399(3712, 1440), 3);
    add_background_object(create_bgfacility7_3402(3712, 1504), 3);
    add_background_object(create_bgfacility7_3402(3712, 1376), 3);
    add_background_object(create_bgrocks1_3338(3456, 1248), 3);
    add_background_object(create_bgrocks1_3338(3200, 1248), 3);
    add_background_object(create_bgfacility4_3400(3360, 1312), 3);
    add_background_object(create_bgfacility4_3400(3168, 1312), 3);
    add_background_object(create_bgfacility5_3401(3360, 1248), 3);
    add_background_object(create_bgfacility5_3401(3168, 1248), 3);
    add_background_object(create_bgfacility6_3399(3520, 1312), 3);
    add_background_object(create_bgfacility6_3399(3328, 1312), 3);
    add_background_object(create_bgfacility7_3402(3520, 1248), 3);
    add_background_object(create_bgfacility7_3402(3328, 1248), 3);
    add_background_object(create_bgfacility4_3400(3552, 1312), 3);
    add_background_object(create_bgfacility5_3401(3552, 1248), 3);
    add_background_object(create_bgfacility6_3399(3712, 1312), 3);
    add_background_object(create_bgfacility7_3402(3712, 1248), 3);
    add_background_object(create_bgfacility13_3403(3104, 1440), 3);
    add_background_object(create_bgfacility14_3404(3136, 1440), 3);
    add_background_object(create_bgfacility7_3402(3136, 1376), 3);
    add_background_object(create_bgfacility5_3401(3104, 1376), 3);
    add_background_object(create_bgfacility7_3402(3136, 1312), 3);
    add_background_object(create_bgfacility5_3401(3104, 1312), 3);
    add_background_object(create_bgfacility7_3402(3136, 1248), 3);
    add_background_object(create_bgfacility5_3401(3104, 1248), 3);
    add_background_object(create_bgfacility3_3397(576, 1904), 3);
    add_background_object(create_bgfacility2_3398(544, 1904), 3);
    add_background_object(create_bgfacility5_3401(544, 1968), 3);
    add_background_object(create_bgfacility7_3402(576, 1968), 3);
    add_background_object(create_bgfacility5_3401(544, 2032), 3);
    add_background_object(create_bgfacility7_3402(576, 2032), 3);
    add_background_object(create_bgfacility5_3401(544, 2096), 3);
    add_background_object(create_bgfacility7_3402(576, 2096), 3);
    add_background_object(create_bgfacility5_3401(544, 2160), 3);
    add_background_object(create_bgfacility7_3402(576, 2160), 3);
    add_background_object(create_bgfacility5_3401(544, 2224), 3);
    add_background_object(create_bgfacility7_3402(576, 2224), 3);
    add_background_object(create_bgfacility5_3401(544, 2288), 3);
    add_background_object(create_bgfacility7_3402(576, 2288), 3);
    add_background_object(create_bgfacility5_3401(544, 2352), 3);
    add_background_object(create_bgfacility7_3402(576, 2352), 3);
    add_background_object(create_bgfacility3_3397(3136, 1904), 3);
    add_background_object(create_bgfacility2_3398(3104, 1904), 3);
    add_background_object(create_bgfacility5_3401(3104, 1968), 3);
    add_background_object(create_bgfacility7_3402(3136, 1968), 3);
    add_background_object(create_bgfacility5_3401(3104, 2032), 3);
    add_background_object(create_bgfacility7_3402(3136, 2032), 3);
    add_background_object(create_bgfacility5_3401(3104, 2096), 3);
    add_background_object(create_bgfacility7_3402(3136, 2096), 3);
    add_background_object(create_bgfacility5_3401(3104, 2160), 3);
    add_background_object(create_bgfacility7_3402(3136, 2160), 3);
    add_background_object(create_bgfacility5_3401(3104, 2224), 3);
    add_background_object(create_bgfacility7_3402(3136, 2224), 3);
    add_background_object(create_bgfacility5_3401(3104, 2288), 3);
    add_background_object(create_bgfacility7_3402(3136, 2288), 3);
    add_background_object(create_bgfacility5_3401(3104, 2352), 3);
    add_background_object(create_bgfacility7_3402(3136, 2352), 3);
    add_background_object(create_bgsnow12_3370(1184, 1888), 3);
    add_background_object(create_bgsnow8_3354(1248, 1888), 3);
    add_background_object(create_bgsnow9_3347(1168, 1888), 3);
    add_background_object(create_bgrocks13_3337(1184, 1968), 3);
    add_background_object(create_bgrocks13_3337(1184, 2032), 3);
    add_background_object(create_bgrocks13_3337(1184, 2096), 3);
    add_background_object(create_bgrocks13_3337(2464, 1904), 3);
    add_background_object(create_bgrocks13_3337(2464, 1968), 3);
    add_background_object(create_bgrocks13_3337(2464, 2032), 3);
    add_background_object(create_bgrocks13_3337(2464, 2096), 3);
    add_background_object(create_bgsnow12_3370(2464, 1888), 3);
    add_background_object(create_bgsnow8_3354(2528, 1888), 3);
    add_background_object(create_bgsnow9_3347(2448, 1888), 3);
    add_background_object(create_bgrocks13_3337(2464, 2160), 3);
    add_background_object(create_bgrocks13_3337(1184, 2160), 3);
    add_background_object(create_bgfacility3_3397(1856, 1904), 3);
    add_background_object(create_bgfacility2_3398(1824, 1904), 3);
    add_background_object(create_bgfacility5_3401(1824, 1968), 3);
    add_background_object(create_bgfacility7_3402(1856, 1968), 3);
    add_background_object(create_bgfacility5_3401(1824, 2032), 3);
    add_background_object(create_bgfacility7_3402(1856, 2032), 3);
    add_background_object(create_bgfacility5_3401(1824, 2096), 3);
    add_background_object(create_bgfacility7_3402(1856, 2096), 3);
    add_background_object(create_bgfacility5_3401(1824, 2160), 3);
    add_background_object(create_bgfacility7_3402(1856, 2160), 3);
    add_background_object(create_bgfacility5_3401(1824, 2224), 3);
    add_background_object(create_bgfacility7_3402(1856, 2224), 3);
    add_background_object(create_bgfacility5_3401(1824, 2288), 3);
    add_background_object(create_bgfacility7_3402(1856, 2288), 3);
    add_background_object(create_bgfacility5_3401(1824, 2352), 3);
    add_background_object(create_bgfacility7_3402(1856, 2352), 3);
    add_background_object(create_sbrotorbladetunnel_2303(3744, 1888), 3);
    add_background_object(create_bgfacility2_3398(3744, 1824), 3);
    add_background_object(create_bgfacility3_3397(3776, 1824), 3);
    add_background_object(create_bgfacility2_3398(3808, 1824), 3);
    add_background_object(create_bgfacility3_3397(3840, 1824), 3);
    add_background_object(create_sbrotorbladetunnel_2303(3808, 1888), 3);
    add_background_object(create_sbrotorbladetunnel_2303(3744, 1976), 3);
    add_background_object(create_sbrotorbladetunnel_2303(3808, 1976), 3);
    add_background_object(create_sbrotorbladetunnel_2303(3744, 2064), 3);
    add_background_object(create_sbrotorbladetunnel_2303(3808, 2064), 3);
    add_background_object(create_sbrotorbladetunnel_2303(3744, 2152), 3);
    add_background_object(create_sbrotorbladetunnel_2303(3808, 2152), 3);
    add_background_object(create_sbrotorbladetunnel_2303(3744, 2240), 3);
    add_background_object(create_sbrotorbladetunnel_2303(3808, 2240), 3);
    add_background_object(create_sbrotorbladetunnel_2303(3744, 2328), 3);
    add_background_object(create_sbrotorbladetunnel_2303(3808, 2328), 3);
    add_background_object(create_bgfacility2_3398(3872, 1504), 3);
    add_background_object(create_bgfacility4_3400(3872, 1568), 3);
    add_background_object(create_bgfacility5_3401(3872, 1632), 3);
    add_background_object(create_bgfacility1_3396(3904, 1504), 3);
    add_background_object(create_bgfacility4_3400(3872, 1696), 3);
    add_background_object(create_bgfacility5_3401(3872, 1760), 3);
    add_background_object(create_bgrocks1_3338(3904, 1568), 3);
    add_background_object(create_bgfacility1_3396(4032, 1504), 3);
    add_background_object(create_bgfacility3_3397(4160, 1504), 3);
    add_background_object(create_bgfacility6_3399(4160, 1568), 3);
    add_background_object(create_bgfacility7_3402(4160, 1632), 3);
    add_background_object(create_bgfacility6_3399(4160, 1696), 3);
    add_background_object(create_bgfacility7_3402(4160, 1760), 3);
    add_background_object(create_bgrocks1_3338(3904, 1696), 3);
    add_background_object(create_bgfacility4_3400(3872, 1824), 3);
    add_background_object(create_bgfacility5_3401(3872, 1888), 3);
    add_background_object(create_bgfacility4_3400(3872, 1952), 3);
    add_background_object(create_bgfacility5_3401(3872, 2016), 3);
    add_background_object(create_bgrocks1_3338(3904, 1824), 3);
    add_background_object(create_bgfacility6_3399(4160, 1824), 3);
    add_background_object(create_bgfacility7_3402(4160, 1888), 3);
    add_background_object(create_bgfacility6_3399(4160, 1952), 3);
    add_background_object(create_bgfacility7_3402(4160, 2016), 3);
    add_background_object(create_bgrocks1_3338(3904, 1952), 3);
    add_background_object(create_bgfacility4_3400(3872, 2080), 3);
    add_background_object(create_bgfacility5_3401(3872, 2144), 3);
    add_background_object(create_bgfacility4_3400(3872, 2208), 3);
    add_background_object(create_bgfacility5_3401(3872, 2272), 3);
    add_background_object(create_bgrocks1_3338(3904, 2080), 3);
    add_background_object(create_bgfacility6_3399(4160, 2080), 3);
    add_background_object(create_bgfacility7_3402(4160, 2144), 3);
    add_background_object(create_bgfacility6_3399(4160, 2208), 3);
    add_background_object(create_bgfacility7_3402(4160, 2272), 3);
    add_background_object(create_bgrocks1_3338(3904, 2208), 3);
    add_background_object(create_bgrocks1_3338(3456, 1120), 3);
    add_background_object(create_bgrocks1_3338(3200, 1120), 3);
    add_background_object(create_bgfacility4_3400(3360, 1184), 3);
    add_background_object(create_bgfacility4_3400(3168, 1184), 3);
    add_background_object(create_bgfacility5_3401(3360, 1120), 3);
    add_background_object(create_bgfacility5_3401(3168, 1120), 3);
    add_background_object(create_bgfacility6_3399(3520, 1184), 3);
    add_background_object(create_bgfacility6_3399(3328, 1184), 3);
    add_background_object(create_bgfacility7_3402(3520, 1120), 3);
    add_background_object(create_bgfacility7_3402(3328, 1120), 3);
    add_background_object(create_bgfacility4_3400(3552, 1184), 3);
    add_background_object(create_bgfacility5_3401(3552, 1120), 3);
    add_background_object(create_bgfacility6_3399(3712, 1184), 3);
    add_background_object(create_bgfacility7_3402(3712, 1120), 3);
    add_background_object(create_bgfacility7_3402(3136, 1184), 3);
    add_background_object(create_bgfacility5_3401(3104, 1184), 3);
    add_background_object(create_bgfacility7_3402(3136, 1120), 3);
    add_background_object(create_bgfacility5_3401(3104, 1120), 3);
    add_background_object(create_bgrocks1_3338(3456, 992), 3);
    add_background_object(create_bgrocks1_3338(3200, 992), 3);
    add_background_object(create_bgfacility4_3400(3360, 1056), 3);
    add_background_object(create_bgfacility4_3400(3168, 1056), 3);
    add_background_object(create_bgfacility5_3401(3360, 992), 3);
    add_background_object(create_bgfacility5_3401(3168, 992), 3);
    add_background_object(create_bgfacility6_3399(3520, 1056), 3);
    add_background_object(create_bgfacility6_3399(3328, 1056), 3);
    add_background_object(create_bgfacility7_3402(3520, 992), 3);
    add_background_object(create_bgfacility7_3402(3328, 992), 3);
    add_background_object(create_bgfacility4_3400(3552, 1056), 3);
    add_background_object(create_bgfacility5_3401(3552, 992), 3);
    add_background_object(create_bgfacility6_3399(3712, 1056), 3);
    add_background_object(create_bgfacility7_3402(3712, 992), 3);
    add_background_object(create_bgfacility7_3402(3136, 1056), 3);
    add_background_object(create_bgfacility5_3401(3104, 1056), 3);
    add_background_object(create_bgfacility7_3402(3136, 992), 3);
    add_background_object(create_bgfacility5_3401(3104, 992), 3);
    add_background_object(create_bgfacility13_3403(3744, 992), 3);
    add_background_object(create_bgfacility14_3404(3776, 992), 3);
    add_background_object(create_bgfacility7_3402(3776, 928), 3);
    add_background_object(create_bgfacility5_3401(3744, 928), 3);
    add_background_object(create_bgfacility7_3402(3776, 864), 3);
    add_background_object(create_bgfacility5_3401(3744, 864), 3);
    add_background_object(create_bgrocks1_3338(3456, 864), 3);
    add_background_object(create_bgrocks1_3338(3200, 864), 3);
    add_background_object(create_bgfacility4_3400(3360, 928), 3);
    add_background_object(create_bgfacility4_3400(3168, 928), 3);
    add_background_object(create_bgfacility5_3401(3360, 864), 3);
    add_background_object(create_bgfacility5_3401(3168, 864), 3);
    add_background_object(create_bgfacility6_3399(3520, 928), 3);
    add_background_object(create_bgfacility6_3399(3328, 928), 3);
    add_background_object(create_bgfacility7_3402(3520, 864), 3);
    add_background_object(create_bgfacility7_3402(3328, 864), 3);
    add_background_object(create_bgfacility4_3400(3552, 928), 3);
    add_background_object(create_bgfacility5_3401(3552, 864), 3);
    add_background_object(create_bgfacility6_3399(3712, 928), 3);
    add_background_object(create_bgfacility7_3402(3712, 864), 3);
    add_background_object(create_bgfacility7_3402(3136, 928), 3);
    add_background_object(create_bgfacility5_3401(3104, 928), 3);
    add_background_object(create_bgfacility7_3402(3136, 864), 3);
    add_background_object(create_bgfacility5_3401(3104, 864), 3);
    add_background_object(create_bgfacility7_3402(3776, 800), 3);
    add_background_object(create_bgfacility5_3401(3744, 800), 3);
    add_background_object(create_bgfacility2_3398(4048, 1192), 3);
    add_background_object(create_bgfacility1_3396(4080, 1192), 3);
    add_background_object(create_bgfacility13_3403(4048, 1256), 3);
    add_background_object(create_bgfacility12_3405(4080, 1256), 3);
    add_background_object(create_bgfacility1_3396(4208, 1192), 3);
    add_background_object(create_bgfacility12_3405(4208, 1256), 3);
    add_background_object(create_bgfacility13_3403(3808, 928), 3);
    add_background_object(create_bgfacility14_3404(3840, 928), 3);
    add_background_object(create_bgfacility7_3402(3840, 864), 3);
    add_background_object(create_bgfacility5_3401(3808, 864), 3);
    add_background_object(create_bgfacility7_3402(3840, 800), 3);
    add_background_object(create_bgfacility5_3401(3808, 800), 3);
    add_background_object(create_bgfacility7_3402(3776, 736), 3);
    add_background_object(create_bgfacility5_3401(3744, 736), 3);
    add_background_object(create_bgrocks1_3338(3456, 736), 3);
    add_background_object(create_bgrocks1_3338(3200, 736), 3);
    add_background_object(create_bgfacility4_3400(3360, 800), 3);
    add_background_object(create_bgfacility4_3400(3168, 800), 3);
    add_background_object(create_bgfacility5_3401(3360, 736), 3);
    add_background_object(create_bgfacility5_3401(3168, 736), 3);
    add_background_object(create_bgfacility6_3399(3520, 800), 3);
    add_background_object(create_bgfacility6_3399(3328, 800), 3);
    add_background_object(create_bgfacility7_3402(3520, 736), 3);
    add_background_object(create_bgfacility7_3402(3328, 736), 3);
    add_background_object(create_bgfacility4_3400(3552, 800), 3);
    add_background_object(create_bgfacility5_3401(3552, 736), 3);
    add_background_object(create_bgfacility6_3399(3712, 800), 3);
    add_background_object(create_bgfacility7_3402(3712, 736), 3);
    add_background_object(create_bgfacility7_3402(3136, 800), 3);
    add_background_object(create_bgfacility5_3401(3104, 800), 3);
    add_background_object(create_bgfacility7_3402(3136, 736), 3);
    add_background_object(create_bgfacility5_3401(3104, 736), 3);
    add_background_object(create_bgfacility7_3402(3840, 736), 3);
    add_background_object(create_bgfacility5_3401(3808, 736), 3);
    add_background_object(create_bgfacility13_3403(3872, 864), 3);
    add_background_object(create_bgfacility14_3404(3904, 864), 3);
    add_background_object(create_bgfacility7_3402(3904, 800), 3);
    add_background_object(create_bgfacility5_3401(3872, 800), 3);
    add_background_object(create_bgfacility7_3402(3904, 736), 3);
    add_background_object(create_bgfacility5_3401(3872, 736), 3);
    add_background_object(create_bgfacility3_3397(4336, 1192), 3);
    add_background_object(create_bgfacility14_3404(4784, 1256), 3);
    add_background_object(create_bgfacility13_3403(4368, 1256), 3);
    add_background_object(create_bgfacility12_3405(4400, 1256), 3);
    add_background_object(create_bgfacility12_3405(4528, 1256), 3);
    add_background_object(create_bgfacility12_3405(4656, 1256), 3);
    add_background_object(create_bgfacility2_3398(4192, 1664), 3);
    add_background_object(create_bgfacility1_3396(4224, 1664), 3);
    add_background_object(create_bgfacility1_3396(4352, 1664), 3);
    add_background_object(create_bgrocks1_3338(4224, 1728), 3);
    add_background_object(create_bgfacility4_3400(4192, 1728), 3);
    add_background_object(create_bgfacility5_3401(4192, 1792), 3);
    add_background_object(create_bgrocks1_3338(4224, 1856), 3);
    add_background_object(create_bgfacility4_3400(4192, 1856), 3);
    add_background_object(create_bgfacility5_3401(4192, 1920), 3);
    add_background_object(create_bgfacility1_3396(4480, 1664), 3);
    add_background_object(create_bgfacility1_3396(4608, 1664), 3);
    add_background_object(create_bgfacility15_3433(4736, 1664), 3);
    add_background_object(create_bgrocks1_3338(4480, 1728), 3);
    add_background_object(create_bgrocks1_3338(4480, 1856), 3);
    add_background_object(create_bgfacility14_3404(4336, 1256), 3);
    add_background_object(create_bgfacility2_3398(4816, 1192), 3);
    add_background_object(create_bgfacility1_3396(4848, 1192), 3);
    add_background_object(create_bgfacility13_3403(4816, 1256), 3);
    add_background_object(create_bgfacility12_3405(4848, 1256), 3);
    add_background_object(create_bgfacility3_3397(5232, 1192), 3);
    add_background_object(create_bgfacility14_3404(5232, 1256), 3);
    add_background_object(create_bgfacility2_3398(5264, 1128), 3);
    add_background_object(create_bgfacility4_3400(5264, 1192), 3);
    add_background_object(create_bgfacility13_3403(5264, 1256), 3);
    add_background_object(create_bgfacility3_3397(5296, 1128), 3);
    add_background_object(create_bgfacility6_3399(5296, 1192), 3);
    add_background_object(create_bgfacility14_3404(5296, 1256), 3);
    add_background_object(create_bgfacility1_3396(5104, 1192), 3);
    add_background_object(create_bgfacility12_3405(5104, 1256), 3);
    add_background_object(create_bgfacility2_3398(5328, 1064), 3);
    add_background_object(create_bgfacility4_3400(5328, 1128), 3);
    add_background_object(create_bgfacility13_3403(5328, 1256), 3);
    add_background_object(create_bgfacility3_3397(5360, 1064), 3);
    add_background_object(create_bgfacility6_3399(5360, 1128), 3);
    add_background_object(create_bgfacility14_3404(5360, 1256), 3);
    add_background_object(create_bgfacility7_3402(5360, 1192), 3);
    add_background_object(create_bgfacility5_3401(5328, 1192), 3);
    add_background_object(create_bgfacility15_3433(4800, 1728), 3);
    add_background_object(create_bgfacility15_3433(4864, 1792), 3);
    add_background_object(create_bgfacility1_3396(4928, 1856), 3);
    add_background_object(create_bgrocks1_3338(4736, 1984), 3);
    add_background_object(create_bgrocks1_3338(4480, 1984), 3);
    add_background_object(create_bgrocks1_3338(4224, 1984), 3);
    add_background_object(create_bgfacility4_3400(4192, 1984), 3);
    add_background_object(create_bgfacility5_3401(4192, 2048), 3);
    add_background_object(create_bgfacility1_3396(5056, 1856), 3);
    add_background_object(create_bgfacility1_3396(5184, 1856), 3);
    add_background_object(create_bgrocks1_3338(4992, 1984), 3);
    add_background_object(create_bgrocks1_3338(5248, 1984), 3);
    add_background_object(create_bgfacility1_3396(5312, 1856), 3);
    add_background_object(create_bgfacility3_3397(5440, 1856), 3);
    add_background_object(create_bgfacility6_3399(5440, 1920), 3);
    add_background_object(create_bgfacility7_3402(5440, 1984), 3);
    add_background_object(create_bgfacility6_3399(5440, 2048), 3);
    add_background_object(create_bgfacility2_3398(5536, 1600), 3);
    add_background_object(create_bgfacility4_3400(5536, 1664), 3);
    add_background_object(create_bgfacility5_3401(5536, 1728), 3);
    add_background_object(create_bgfacility4_3400(5536, 1792), 3);
    add_background_object(create_bgfacility5_3401(5536, 1856), 3);
    add_background_object(create_bgfacility4_3400(5536, 1920), 3);
    add_background_object(create_bgfacility5_3401(5536, 1984), 3);
    add_background_object(create_sbrotorbladetunnel_2303(5472, 1936), 3);
    add_background_object(create_sbrotorbladetunnel_2303(5472, 2024), 3);
    add_background_object(create_bgfacility4_3400(5536, 2048), 3);
    add_background_object(create_bgplatformsupport2_3422(4736, 1536), 3);
    add_background_object(create_bgfacility2_3398(4800, 1440), 3);
    add_background_object(create_bgfacility13_3403(4800, 1504), 3);
    add_background_object(create_bgfacility3_3397(4832, 1440), 3);
    add_background_object(create_bgfacility14_3404(4832, 1504), 3);
    add_background_object(create_bgfacility1_3396(5568, 1600), 3);
    add_background_object(create_bgfacility3_3397(5696, 1600), 3);
    add_background_object(create_bgfacility6_3399(5696, 1664), 3);
    add_background_object(create_bgfacility7_3402(5696, 1728), 3);
    add_background_object(create_bgfacility6_3399(5696, 1792), 3);
    add_background_object(create_bgfacility7_3402(5696, 1856), 3);
    add_background_object(create_bgfacility6_3399(5696, 1920), 3);
    add_background_object(create_bgfacility7_3402(5696, 1984), 3);
    add_background_object(create_bgfacility6_3399(5696, 2048), 3);
    add_background_object(create_bgfacility2_3398(5728, 1728), 3);
    add_background_object(create_bgfacility4_3400(5728, 1792), 3);
    add_background_object(create_bgfacility5_3401(5728, 1856), 3);
    add_background_object(create_bgfacility4_3400(5728, 1920), 3);
    add_background_object(create_bgfacility5_3401(5728, 1984), 3);
    add_background_object(create_bgfacility4_3400(5728, 2048), 3);
    add_background_object(create_bgfacility1_3396(5760, 1728), 3);
    add_background_object(create_bgfacility5_3401(5728, 2112), 3);
    add_background_object(create_bgfacility2_3398(6176, 1664), 3);
    add_background_object(create_bgfacility4_3400(6176, 1728), 3);
    add_background_object(create_bgfacility5_3401(6176, 1792), 3);
    add_background_object(create_bgfacility4_3400(6176, 1856), 3);
    add_background_object(create_bgfacility5_3401(6176, 1920), 3);
    add_background_object(create_bgfacility4_3400(6176, 1984), 3);
    add_background_object(create_bgfacility5_3401(6176, 2048), 3);
    add_background_object(create_bgfacility4_3400(6176, 2112), 3);
    add_background_object(create_bgfacility3_3397(6144, 1728), 3);
    add_background_object(create_bgfacility6_3399(6144, 1792), 3);
    add_background_object(create_bgfacility7_3402(6144, 1856), 3);
    add_background_object(create_bgfacility6_3399(6144, 1920), 3);
    add_background_object(create_bgfacility7_3402(6144, 1984), 3);
    add_background_object(create_bgfacility6_3399(6144, 2048), 3);
    add_background_object(create_bgfacility7_3402(6144, 2112), 3);
    add_background_object(create_bgfacility3_3397(6208, 1664), 3);
    add_background_object(create_bgfacility6_3399(6208, 1728), 3);
    add_background_object(create_bgfacility7_3402(6208, 1792), 3);
    add_background_object(create_bgfacility6_3399(6208, 1856), 3);
    add_background_object(create_bgfacility7_3402(6208, 1920), 3);
    add_background_object(create_bgfacility6_3399(6208, 1984), 3);
    add_background_object(create_bgfacility7_3402(6208, 2048), 3);
    add_background_object(create_bgfacility6_3399(6208, 2112), 3);
    add_background_object(create_bgfacility1_3396(5888, 1728), 3);
    add_background_object(create_bgfacility4_3400(5856, 1448), 3);
    add_background_object(create_bgfacility13_3403(5856, 1512), 3);
    add_background_object(create_bgfacility6_3399(5888, 1448), 3);
    add_background_object(create_bgfacility14_3404(5888, 1512), 3);
    add_background_object(create_bgfacility4_3400(5856, 1320), 3);
    add_background_object(create_bgfacility6_3399(5888, 1320), 3);
    add_background_object(create_bgfacility7_3402(5888, 1384), 3);
    add_background_object(create_bgfacility5_3401(5856, 1384), 3);
    add_background_object(create_bgfacility2_3398(5728, 1128), 3);
    add_background_object(create_bgfacility13_3403(5728, 1256), 3);
    add_background_object(create_bgfacility3_3397(5760, 1128), 3);
    add_background_object(create_bgfacility14_3404(5760, 1256), 3);
    add_background_object(create_bgfacility2_3398(5792, 1192), 3);
    add_background_object(create_bgfacility4_3400(5728, 1192), 3);
    add_background_object(create_bgfacility13_3403(5792, 1256), 3);
    add_background_object(create_bgfacility3_3397(5824, 1192), 3);
    add_background_object(create_bgfacility6_3399(5760, 1192), 3);
    add_background_object(create_bgfacility14_3404(5824, 1256), 3);
    add_background_object(create_bgfacility7_3402(5888, 1256), 3);
    add_background_object(create_bgfacility5_3401(5856, 1256), 3);
    add_background_object(create_bgfacility2_3398(5920, 1192), 3);
    add_background_object(create_bgfacility1_3396(5952, 1192), 3);
    add_background_object(create_bgfacility13_3403(5920, 1256), 3);
    add_background_object(create_bgfacility12_3405(5952, 1256), 3);
    add_background_object(create_bgfacility2_3398(6112, 1728), 3);
    add_background_object(create_bgfacility4_3400(6112, 1792), 3);
    add_background_object(create_bgfacility5_3401(6112, 1856), 3);
    add_background_object(create_bgfacility4_3400(6112, 1920), 3);
    add_background_object(create_bgfacility5_3401(6112, 1984), 3);
    add_background_object(create_bgfacility4_3400(6112, 2048), 3);
    add_background_object(create_bgfacility5_3401(6112, 2112), 3);
    add_background_object(create_bgfacility3_3397(6016, 1728), 3);
    add_background_object(create_bgfacility6_3399(6016, 1792), 3);
    add_background_object(create_bgfacility7_3402(6016, 1856), 3);
    add_background_object(create_bgfacility6_3399(6016, 1920), 3);
    add_background_object(create_bgfacility7_3402(6016, 1984), 3);
    add_background_object(create_bgfacility6_3399(6016, 2048), 3);
    add_background_object(create_bgfacility7_3402(6016, 2112), 3);
    add_background_object(create_bgfacility3_3397(6080, 1728), 3);
    add_background_object(create_bgfacility2_3398(6048, 1728), 3);
    add_background_object(create_sbrotorbladetunnel_2303(6048, 1888), 3);
    add_background_object(create_sbrotorbladetunnel_2303(6048, 1976), 3);
    add_background_object(create_sbrotorbladetunnel_2303(6048, 2064), 3);
    add_background_object(create_bgrocks1_3338(5760, 1920), 3);
    add_background_object(create_bgrocks1_3338(5760, 2048), 3);
    add_background_object(create_bgrocks1_3338(5760, 1792), 3);
    add_background_object(create_bgrocks13_3337(5568, 1792), 3);
    add_background_object(create_bgrocks13_3337(5632, 1792), 3);
    add_background_object(create_bgrocks13_3337(5568, 1728), 3);
    add_background_object(create_bgrocks13_3337(5632, 1728), 3);
    add_background_object(create_bgrocks13_3337(5568, 1664), 3);
    add_background_object(create_bgrocks13_3337(5632, 1664), 3);
    add_background_object(create_bgfacility2_3398(5072, 1192), 3);
    add_background_object(create_bgfacility13_3403(5072, 1256), 3);
    add_background_object(create_bgfacility3_3397(4976, 1192), 3);
    add_background_object(create_bgfacility14_3404(4976, 1256), 3);
    add_background_object(create_sbrotorbladetunnel_2303(5008, 1208), 3);
    add_background_object(create_bgfacility3_3397(5040, 1192), 3);
    add_background_object(create_bgfacility2_3398(5008, 1192), 3);
    add_background_object(create_bgfacility2_3398(6240, 1856), 3);
    add_background_object(create_bgfacility4_3400(6240, 1920), 3);
    add_background_object(create_bgfacility5_3401(6240, 1984), 3);
    add_background_object(create_bgfacility4_3400(6240, 2048), 3);
    add_background_object(create_bgfacility5_3401(6240, 2112), 3);
    add_background_object(create_bgfacility4_3400(6240, 2176), 3);
    add_background_object(create_bgfacility1_3396(6272, 1856), 3);
    add_background_object(create_bgfacility5_3401(6240, 2240), 3);
    add_background_object(create_bgfacility1_3396(6400, 1856), 3);
    add_background_object(create_bgfacility3_3397(6528, 1856), 3);
    add_background_object(create_bgfacility6_3399(6528, 1920), 3);
    add_background_object(create_bgfacility7_3402(6528, 1984), 3);
    add_background_object(create_bgfacility6_3399(6528, 2048), 3);
    add_background_object(create_bgfacility7_3402(6528, 2112), 3);
    add_background_object(create_bgfacility6_3399(6528, 2176), 3);
    add_background_object(create_bgfacility7_3402(6528, 2240), 3);
    add_background_object(create_bgrocks1_3338(6272, 2048), 3);
    add_background_object(create_bgrocks1_3338(6272, 2176), 3);
    add_background_object(create_bgrocks1_3338(6272, 1920), 3);
    add_background_object(create_bgfacility1_3396(6080, 1192), 3);
    add_background_object(create_bgfacility12_3405(6080, 1256), 3);
    add_background_object(create_bgfacility3_3397(6208, 1192), 3);
    add_background_object(create_bgfacility14_3404(6208, 1256), 3);
    add_background_object(create_bgfacility3_3397(5888, 1192), 3);
    add_background_object(create_bgfacility2_3398(5856, 1192), 3);
    add_background_object(create_bgfacility13_3403(5280, 880), 3);
    add_background_object(create_bgfacility12_3405(5312, 880), 3);
    add_background_object(create_bgfacility12_3405(5440, 880), 3);
    add_background_object(create_bgfacility12_3405(5568, 880), 3);
    add_background_object(create_bgfacility12_3405(5696, 880), 3);
    add_background_object(create_bgfacility14_3404(5824, 880), 3);
    add_background_object(create_bgrocks1_3338(5312, 752), 3);
    add_background_object(create_bgrocks1_3338(5568, 752), 3);
    add_background_object(create_bgfacility4_3400(5280, 816), 3);
    add_background_object(create_bgfacility6_3399(5824, 816), 3);
    add_background_object(create_bgfacility7_3402(5824, 752), 3);
    add_background_object(create_bgfacility5_3401(5280, 752), 3);
    add_background_object(create_bgrocks1_3338(5312, 624), 3);
    add_background_object(create_bgrocks1_3338(5568, 624), 3);
    add_background_object(create_bgfacility4_3400(5280, 688), 3);
    add_background_object(create_bgfacility6_3399(5824, 688), 3);
    add_background_object(create_bgfacility7_3402(5824, 624), 3);
    add_background_object(create_bgfacility5_3401(5280, 624), 3);
    add_background_object(create_bgrocks1_3338(5312, 496), 3);
    add_background_object(create_bgrocks1_3338(5568, 496), 3);
    add_background_object(create_bgfacility4_3400(5280, 560), 3);
    add_background_object(create_bgfacility6_3399(5824, 560), 3);
    add_background_object(create_bgfacility7_3402(5824, 496), 3);
    add_background_object(create_bgfacility5_3401(5280, 496), 3);
    add_background_object(create_bgfacility2_3398(6624, 1856), 3);
    add_background_object(create_bgfacility4_3400(6624, 1920), 3);
    add_background_object(create_bgfacility5_3401(6624, 1984), 3);
    add_background_object(create_bgfacility4_3400(6624, 2048), 3);
    add_background_object(create_bgfacility5_3401(6624, 2112), 3);
    add_background_object(create_bgfacility4_3400(6624, 2176), 3);
    add_background_object(create_bgfacility1_3396(6656, 1856), 3);
    add_background_object(create_bgfacility5_3401(6624, 2240), 3);
    add_background_object(create_bgfacility1_3396(6784, 1856), 3);
    add_background_object(create_bgfacility3_3397(6912, 1856), 3);
    add_background_object(create_bgfacility6_3399(6912, 1920), 3);
    add_background_object(create_bgfacility7_3402(6912, 1984), 3);
    add_background_object(create_bgfacility6_3399(6912, 2048), 3);
    add_background_object(create_bgfacility7_3402(6912, 2112), 3);
    add_background_object(create_bgfacility6_3399(6912, 2176), 3);
    add_background_object(create_bgfacility7_3402(6912, 2240), 3);
    add_background_object(create_bgrocks1_3338(6656, 2048), 3);
    add_background_object(create_bgrocks1_3338(6656, 2176), 3);
    add_background_object(create_bgrocks1_3338(6656, 1920), 3);
    add_background_object(create_bgfacility15_3433(6240, 1192), 3);
    add_background_object(create_bgfacility2_3398(6240, 1256), 3);
    add_background_object(create_bgfacility3_3397(6272, 1256), 3);
    add_background_object(create_bgfacility13_3403(6240, 1384), 3);
    add_background_object(create_bgfacility14_3404(6272, 1384), 3);
    add_background_object(create_bgfacility15_3433(6304, 1256), 3);
    add_background_object(create_bgfacility2_3398(6304, 1320), 3);
    add_background_object(create_bgfacility3_3397(6336, 1320), 3);
    add_background_object(create_bgfacility13_3403(6304, 1384), 3);
    add_background_object(create_bgfacility14_3404(6336, 1384), 3);
    add_background_object(create_bgfacility4_3400(6240, 1320), 3);
    add_background_object(create_bgfacility6_3399(6272, 1320), 3);
    add_background_object(create_bgfacility2_3398(6368, 1320), 3);
    add_background_object(create_bgfacility3_3397(6400, 1320), 3);
    add_background_object(create_bgfacility13_3403(6368, 1384), 3);
    add_background_object(create_bgfacility14_3404(6400, 1384), 3);
    add_background_object(create_bgfacility13_3403(6432, 1128), 3);
    add_background_object(create_bgfacility12_3405(6464, 1128), 3);
    add_background_object(create_bgfacility12_3405(7104, 1128), 3);
    add_background_object(create_bgfacility14_3404(7232, 1128), 3);
    add_background_object(create_bgfacility12_3405(6592, 1128), 3);
    add_background_object(create_bgfacility12_3405(6976, 1128), 3);
    add_background_object(create_bgfacility4_3400(6432, 1064), 3);
    add_background_object(create_bgfacility6_3399(7232, 1064), 3);
    add_background_object(create_bgrocks1_3338(6464, 1000), 3);
    add_background_object(create_bgrocks1_3338(6976, 1000), 3);
    add_background_object(create_bgfacility7_3402(7232, 1000), 3);
    add_background_object(create_bgfacility5_3401(6432, 1000), 3);
    add_background_object(create_bgfacility4_3400(6432, 936), 3);
    add_background_object(create_bgfacility6_3399(7232, 936), 3);
    add_background_object(create_bgrocks1_3338(6464, 872), 3);
    add_background_object(create_bgrocks1_3338(6976, 872), 3);
    add_background_object(create_bgfacility7_3402(7232, 872), 3);
    add_background_object(create_bgfacility5_3401(6432, 872), 3);
    add_background_object(create_bgfacility12_3405(6848, 1128), 3);
    add_background_object(create_bgfacility12_3405(6720, 1128), 3);
    add_background_object(create_bgrocks1_3338(6720, 1000), 3);
    add_background_object(create_bgrocks1_3338(6720, 872), 3);
    add_background_object(create_bgfacility13_3403(7264, 1256), 3);
    add_background_object(create_bgfacility12_3405(7296, 1256), 3);
    add_background_object(create_bgfacility12_3405(7424, 1256), 3);
    add_background_object(create_bgfacility4_3400(7264, 1192), 3);
    add_background_object(create_bgrocks1_3338(7296, 1128), 3);
    add_background_object(create_bgfacility5_3401(7264, 1128), 3);
    add_background_object(create_bgfacility4_3400(7264, 1064), 3);
    add_background_object(create_bgrocks1_3338(7296, 1000), 3);
    add_background_object(create_bgfacility5_3401(7264, 1000), 3);
    add_background_object(create_bgfacility4_3400(7264, 936), 3);
    add_background_object(create_bgrocks1_3338(7296, 872), 3);
    add_background_object(create_bgfacility5_3401(7264, 872), 3);
    add_background_object(create_bgfacility2_3398(7264, 1576), 3);
    add_background_object(create_bgfacility1_3396(7296, 1576), 3);
    add_background_object(create_bgfacility13_3403(7264, 1640), 3);
    add_background_object(create_bgfacility12_3405(7296, 1640), 3);
    add_background_object(create_bgfacility1_3396(7424, 1576), 3);
    add_background_object(create_bgfacility12_3405(7424, 1640), 3);
    add_background_object(create_bgfacility2_3398(7008, 1792), 3);
    add_background_object(create_bgfacility4_3400(7008, 1856), 3);
    add_background_object(create_bgfacility5_3401(7008, 1920), 3);
    add_background_object(create_bgfacility4_3400(7008, 1984), 3);
    add_background_object(create_bgfacility5_3401(7008, 2048), 3);
    add_background_object(create_bgfacility4_3400(7008, 2112), 3);
    add_background_object(create_bgfacility1_3396(7040, 1792), 3);
    add_background_object(create_bgfacility5_3401(7008, 2176), 3);
    add_background_object(create_bgfacility1_3396(7168, 1792), 3);
    add_background_object(create_bgfacility3_3397(7296, 1792), 3);
    add_background_object(create_bgfacility6_3399(7296, 1856), 3);
    add_background_object(create_bgfacility7_3402(7296, 1920), 3);
    add_background_object(create_bgfacility6_3399(7296, 1984), 3);
    add_background_object(create_bgfacility7_3402(7296, 2048), 3);
    add_background_object(create_bgfacility6_3399(7296, 2112), 3);
    add_background_object(create_bgfacility7_3402(7296, 2176), 3);
    add_background_object(create_bgrocks1_3338(7040, 1984), 3);
    add_background_object(create_bgrocks1_3338(7040, 2112), 3);
    add_background_object(create_bgrocks1_3338(7040, 1856), 3);
    add_background_object(create_sbrotorbladetunnel_2303(6560, 1928), 3);
    add_background_object(create_bgfacility3_3397(6592, 1856), 3);
    add_background_object(create_bgfacility2_3398(6560, 1856), 3);
    add_background_object(create_sbrotorbladetunnel_2303(6560, 2016), 3);
    add_background_object(create_sbrotorbladetunnel_2303(6560, 2104), 3);
    add_background_object(create_sbrotorbladetunnel_2303(6560, 2192), 3);
    add_background_object(create_bgfacility2_3398(6776, 1416), 3);
    add_background_object(create_bgfacility3_3397(6808, 1416), 3);
    add_background_object(create_bgfacility13_3403(6776, 1544), 3);
    add_background_object(create_bgfacility14_3404(6808, 1544), 3);
    add_background_object(create_bgfacility4_3400(6776, 1480), 3);
    add_background_object(create_bgfacility6_3399(6808, 1480), 3);
    add_background_object(create_bgfacility14_3404(7552, 1256), 3);
    add_background_object(create_bgfacility6_3399(7552, 1192), 3);
    add_background_object(create_bgfacility7_3402(7552, 1128), 3);
    add_background_object(create_bgfacility6_3399(7552, 1064), 3);
    add_background_object(create_bgfacility7_3402(7552, 1000), 3);
    add_background_object(create_bgfacility6_3399(7552, 936), 3);
    add_background_object(create_bgfacility7_3402(7552, 872), 3);
    add_background_object(create_bgfacility2_3398(7456, 2152), 3);
    add_background_object(create_bgfacility4_3400(7456, 2216), 3);
    add_background_object(create_bgfacility5_3401(7456, 2280), 3);
    add_background_object(create_bgfacility4_3400(7456, 2344), 3);
    add_background_object(create_bgfacility5_3401(7456, 2408), 3);
    add_background_object(create_bgfacility1_3396(7488, 2152), 3);
    add_background_object(create_bgfacility1_3396(7616, 2152), 3);
    add_background_object(create_bgfacility3_3397(7744, 2152), 3);
    add_background_object(create_bgfacility6_3399(7744, 2216), 3);
    add_background_object(create_bgfacility7_3402(7744, 2280), 3);
    add_background_object(create_bgfacility6_3399(7744, 2344), 3);
    add_background_object(create_bgfacility7_3402(7744, 2408), 3);
    add_background_object(create_bgrocks1_3338(7488, 2344), 3);
    add_background_object(create_bgrocks1_3338(7488, 2216), 3);
    add_background_object(create_bgfacility2_3398(7776, 2152), 3);
    add_background_object(create_bgfacility4_3400(7776, 2216), 3);
    add_background_object(create_bgfacility5_3401(7776, 2280), 3);
    add_background_object(create_bgfacility4_3400(7776, 2344), 3);
    add_background_object(create_bgfacility5_3401(7776, 2408), 3);
    add_background_object(create_bgfacility1_3396(7808, 2152), 3);
    add_background_object(create_bgfacility1_3396(7936, 2152), 3);
    add_background_object(create_bgfacility3_3397(8064, 2152), 3);
    add_background_object(create_bgfacility6_3399(8064, 2216), 3);
    add_background_object(create_bgfacility7_3402(8064, 2280), 3);
    add_background_object(create_bgfacility6_3399(8064, 2344), 3);
    add_background_object(create_bgfacility7_3402(8064, 2408), 3);
    add_background_object(create_bgrocks1_3338(7808, 2344), 3);
    add_background_object(create_bgrocks1_3338(7808, 2216), 3);
    add_background_object(create_bgfacility2_3398(7456, 1896), 3);
    add_background_object(create_bgfacility1_3396(7488, 1896), 3);
    add_background_object(create_bgfacility13_3403(7456, 1960), 3);
    add_background_object(create_bgfacility12_3405(7488, 1960), 3);
    add_background_object(create_bgfacility1_3396(7616, 1896), 3);
    add_background_object(create_bgfacility12_3405(7616, 1960), 3);
    add_background_object(create_bgfacility1_3396(7744, 1896), 3);
    add_background_object(create_bgfacility12_3405(7744, 1960), 3);
    add_background_object(create_bgfacility4_3400(7008, 2240), 3);
    add_background_object(create_bgfacility5_3401(7008, 2304), 3);
    add_background_object(create_bgfacility6_3399(7296, 2240), 3);
    add_background_object(create_bgfacility7_3402(7296, 2304), 3);
    add_background_object(create_bgrocks1_3338(7040, 2240), 3);
    add_background_object(create_bgfacility4_3400(7008, 2368), 3);
    add_background_object(create_bgfacility5_3401(7008, 2432), 3);
    add_background_object(create_bgfacility6_3399(7296, 2368), 3);
    add_background_object(create_bgfacility7_3402(7296, 2432), 3);
    add_background_object(create_bgrocks1_3338(7040, 2368), 3);
    add_background_object(create_bgfacility1_3396(7872, 1896), 3);
    add_background_object(create_bgfacility12_3405(7872, 1960), 3);
    add_background_object(create_bgfacility2_3398(7328, 2216), 3);
    add_background_object(create_bgfacility3_3397(7360, 2216), 3);
    add_background_object(create_bgfacility2_3398(7392, 2216), 3);
    add_background_object(create_bgfacility3_3397(7424, 2216), 3);
    add_background_object(create_sbrotorbladetunnel_2303(7328, 2312), 3);
    add_background_object(create_sbrotorbladetunnel_2303(7392, 2312), 3);
    add_background_object(create_bgfacility3_3397(8000, 1896), 3);
    add_background_object(create_bgfacility14_3404(8000, 1960), 3);
    add_background_object(create_bgfacility2_3398(8096, 1896), 3);
    add_background_object(create_bgfacility4_3400(8096, 1960), 3);
    add_background_object(create_bgfacility5_3401(8096, 2024), 3);
    add_background_object(create_bgfacility4_3400(8096, 2088), 3);
    add_background_object(create_bgfacility5_3401(8096, 2152), 3);
    add_background_object(create_bgfacility1_3396(8128, 1896), 3);
    add_background_object(create_bgfacility1_3396(8320, 1960), 3);
    add_background_object(create_bgfacility3_3397(8448, 1960), 3);
    add_background_object(create_bgfacility6_3399(8448, 2024), 3);
    add_background_object(create_bgfacility7_3402(8448, 2088), 3);
    add_background_object(create_bgfacility6_3399(8448, 2152), 3);
    add_background_object(create_bgfacility7_3402(8448, 2216), 3);
    add_background_object(create_bgrocks1_3338(8128, 2088), 3);
    add_background_object(create_bgfacility12_3405(8000, 1640), 3);
    add_background_object(create_bgfacility12_3405(8128, 1640), 3);
    add_background_object(create_bgfacility12_3405(8256, 1640), 3);
    add_background_object(create_bgfacility3_3397(8256, 1896), 3);
    add_background_object(create_bgfacility2_3398(8288, 1960), 3);
    add_background_object(create_bgfacility6_3399(8256, 1960), 3);
    add_background_object(create_bgfacility7_3402(8256, 2024), 3);
    add_background_object(create_bgfacility6_3399(8256, 2088), 3);
    add_background_object(create_bgfacility7_3402(8256, 2152), 3);
    add_background_object(create_bgrocks13_3337(8384, 2152), 3);
    add_background_object(create_bgrocks13_3337(8384, 2088), 3);
    add_background_object(create_bgrocks13_3337(8384, 2024), 3);
    add_background_object(create_bgrocks1_3338(8128, 2216), 3);
    add_background_object(create_bgrocks1_3338(8128, 2344), 3);
    add_background_object(create_bgrocks13_3337(8384, 2344), 3);
    add_background_object(create_bgrocks13_3337(8384, 2280), 3);
    add_background_object(create_bgrocks13_3337(8384, 2216), 3);
    add_background_object(create_bgfacility6_3399(8448, 2280), 3);
    add_background_object(create_bgfacility7_3402(8448, 2344), 3);
    add_background_object(create_bgfacility4_3400(8096, 2216), 3);
    add_background_object(create_bgfacility5_3401(8096, 2280), 3);
    add_background_object(create_bgfacility4_3400(8096, 2344), 3);
    add_background_object(create_bgfacility5_3401(8096, 2408), 3);
    add_background_object(create_bgfacility6_3399(8256, 2216), 3);
    add_background_object(create_bgfacility7_3402(8256, 2280), 3);
    add_background_object(create_bgfacility6_3399(8256, 2344), 3);
    add_background_object(create_bgfacility7_3402(8256, 2408), 3);
    add_background_object(create_bgfacility4_3400(8288, 2024), 3);
    add_background_object(create_bgfacility5_3401(8288, 2088), 3);
    add_background_object(create_bgfacility4_3400(8288, 2152), 3);
    add_background_object(create_bgfacility5_3401(8288, 2216), 3);
    add_background_object(create_bgfacility4_3400(8288, 2280), 3);
    add_background_object(create_bgfacility5_3401(8288, 2344), 3);
    add_background_object(create_bgfacility12_3405(8384, 1640), 3);
    add_background_object(create_bgfacility2_3398(8480, 2152), 3);
    add_background_object(create_bgfacility1_3396(8512, 2152), 3);
    add_background_object(create_bgfacility16_3434(8480, 2024), 3);
    add_background_object(create_bgfacility17_3435(8672, 2024), 3);
    add_background_object(create_bgfacility4_3400(8480, 2216), 3);
    add_background_object(create_bgfacility5_3401(8480, 2280), 3);
    add_background_object(create_bgfacility4_3400(8480, 2344), 3);
    add_background_object(create_bgrocks1_3338(8512, 2216), 3);
    add_background_object(create_bgrocks1_3338(8512, 2344), 3);
    add_background_object(create_bgfacility1_3396(8640, 2152), 3);
    add_background_object(create_bgfacility3_3397(8768, 2152), 3);
    add_background_object(create_bgfacility6_3399(8768, 2216), 3);
    add_background_object(create_bgfacility7_3402(8768, 2280), 3);
    add_background_object(create_bgfacility6_3399(8768, 2344), 3);
    add_background_object(create_bgfacility1_3396(8832, 1960), 3);
    add_background_object(create_bgfacility2_3398(8800, 1960), 3);
    add_background_object(create_bgfacility4_3400(8800, 2024), 3);
    add_background_object(create_bgfacility5_3401(8800, 2088), 3);
    add_background_object(create_bgfacility4_3400(8800, 2152), 3);
    add_background_object(create_bgfacility5_3401(8800, 2216), 3);
    add_background_object(create_bgfacility4_3400(8800, 2280), 3);
    add_background_object(create_bgfacility5_3401(8800, 2344), 3);
    add_background_object(create_bgrocks1_3338(8832, 2024), 3);
    add_background_object(create_bgrocks1_3338(8832, 2152), 3);
    add_background_object(create_bgrocks1_3338(8832, 2280), 3);
    add_background_object(create_bgfacility1_3396(8960, 1960), 3);
    add_background_object(create_bgfacility14_3404(8512, 1640), 3);
    add_background_object(create_bgfacility4_3400(8608, 1640), 3);
    add_background_object(create_bgfacility5_3401(8608, 1704), 3);
    add_background_object(create_bgfacility4_3400(8608, 1768), 3);
    add_background_object(create_bgfacility13_3403(8608, 1960), 3);
    add_background_object(create_bgfacility14_3404(8640, 1960), 3);
    add_background_object(create_bgfacility6_3399(8640, 1768), 3);
    add_background_object(create_bgfacility7_3402(8640, 1704), 3);
    add_background_object(create_bgfacility6_3399(8640, 1640), 3);
    add_background_object(create_bgfacility3_3397(9088, 1960), 3);
    add_background_object(create_bgfacility6_3399(9088, 2024), 3);
    add_background_object(create_bgfacility7_3402(9088, 2088), 3);
    add_background_object(create_bgfacility6_3399(9088, 2152), 3);
    add_background_object(create_bgfacility7_3402(9088, 2216), 3);
    add_background_object(create_bgfacility6_3399(9088, 2280), 3);
    add_background_object(create_bgfacility7_3402(9088, 2344), 3);
    add_background_object(create_bgfacility4_3400(9120, 2024), 3);
    add_background_object(create_bgfacility5_3401(9120, 2088), 3);
    add_background_object(create_bgfacility4_3400(9120, 2152), 3);
    add_background_object(create_bgfacility5_3401(9120, 2216), 3);
    add_background_object(create_bgfacility4_3400(9120, 2280), 3);
    add_background_object(create_bgfacility5_3401(9120, 2344), 3);
    add_background_object(create_bgrocks1_3338(9152, 2024), 3);
    add_background_object(create_bgrocks1_3338(9152, 2152), 3);
    add_background_object(create_bgrocks1_3338(9152, 2280), 3);
    add_background_object(create_bgfacility6_3399(9408, 2024), 3);
    add_background_object(create_bgfacility7_3402(9408, 2088), 3);
    add_background_object(create_bgfacility6_3399(9408, 2152), 3);
    add_background_object(create_bgfacility7_3402(9408, 2216), 3);
    add_background_object(create_bgfacility6_3399(9408, 2280), 3);
    add_background_object(create_bgfacility7_3402(9408, 2344), 3);
    add_background_object(create_bgfacility4_3400(9120, 1640), 3);
    add_background_object(create_bgfacility5_3401(9120, 1704), 3);
    add_background_object(create_bgfacility4_3400(9120, 1768), 3);
    add_background_object(create_bgfacility5_3401(9120, 1832), 3);
    add_background_object(create_bgfacility4_3400(9120, 1896), 3);
    add_background_object(create_bgfacility5_3401(9120, 1960), 3);
    add_background_object(create_bgrocks1_3338(9472, 1896), 3);
    add_background_object(create_bgrocks1_3338(9152, 1768), 3);
    add_background_object(create_bgrocks1_3338(9152, 1896), 3);
    add_background_object(create_bgfacility6_3399(9408, 1640), 3);
    add_background_object(create_bgfacility7_3402(9408, 1704), 3);
    add_background_object(create_bgfacility6_3399(9408, 1768), 3);
    add_background_object(create_bgfacility7_3402(9408, 1832), 3);
    add_background_object(create_bgfacility6_3399(9408, 1896), 3);
    add_background_object(create_bgfacility7_3402(9408, 1960), 3);
    add_background_object(create_bgfacility4_3400(9120, 1512), 3);
    add_background_object(create_bgfacility5_3401(9120, 1576), 3);
    add_background_object(create_bgrocks1_3338(9152, 1512), 3);
    add_background_object(create_bgfacility6_3399(9408, 1512), 3);
    add_background_object(create_bgfacility7_3402(9408, 1576), 3);
    add_background_object(create_bgfacility5_3401(8608, 1576), 3);
    add_background_object(create_bgfacility7_3402(8640, 1576), 3);
    add_background_object(create_bgfacility3_3397(8640, 1512), 3);
    add_background_object(create_bgfacility2_3398(8608, 1512), 3);
    add_background_object(create_bgfacility1_3396(9152, 1192), 3);
    add_background_object(create_bgfacility2_3398(9120, 1192), 3);
    add_background_object(create_bgfacility1_3396(9280, 1192), 3);
    add_background_object(create_bgfacility3_3397(9408, 1192), 3);
    add_background_object(create_bgfacility1_3396(8576, 1192), 3);
    add_background_object(create_bgfacility2_3398(8544, 1192), 3);
    add_background_object(create_bgfacility1_3396(8960, 1192), 3);
    add_background_object(create_bgfacility3_3397(9088, 1192), 3);
    add_background_object(create_bgfacility12_3405(8960, 1256), 3);
    add_background_object(create_bgfacility14_3404(9088, 1256), 3);
    add_background_object(create_bgfacility13_3403(8544, 1256), 3);
    add_background_object(create_bgfacility12_3405(8576, 1256), 3);
    add_background_object(create_bgfacility7_3402(8512, 1576), 3);
    add_background_object(create_bgfacility3_3397(8512, 1512), 3);
    add_background_object(create_bgfacility1_3396(8384, 1512), 3);
    add_background_object(create_bgfacility1_3396(8256, 1512), 3);
    add_background_object(create_bgfacility1_3396(8128, 1512), 3);
    add_background_object(create_bgfacility1_3396(8000, 1512), 3);
    add_background_object(create_bgfacility1_3396(8704, 1192), 3);
    add_background_object(create_bgfacility12_3405(8704, 1256), 3);
    add_background_object(create_bgfacility1_3396(8832, 1192), 3);
    add_background_object(create_bgfacility12_3405(8832, 1256), 3);
    add_background_object(create_bgfacility3_3397(8576, 1512), 3);
    add_background_object(create_bgfacility2_3398(8544, 1512), 3);
    add_background_object(create_bgfacility4_3400(8544, 1576), 3);
    add_background_object(create_bgfacility6_3399(8576, 1576), 3);
    add_background_object(create_bgfacility13_3403(8544, 1640), 3);
    add_background_object(create_bgfacility14_3404(8576, 1640), 3);
    add_background_object(create_bgfacility2_3398(7968, 1512), 3);
    add_background_object(create_bgfacility5_3401(7968, 1576), 3);
    add_background_object(create_bgfacility13_3403(7968, 1640), 3);
    add_background_object(create_bgfacility5_3401(8608, 1832), 3);
    add_background_object(create_bgfacility7_3402(8640, 1832), 3);
    add_background_object(create_bgfacility4_3400(8608, 1896), 3);
    add_background_object(create_bgfacility6_3399(8640, 1896), 3);
    add_background_object(create_bgfacility3_3397(8000, 1000), 3);
    add_background_object(create_bgfacility2_3398(7968, 1000), 3);
    add_background_object(create_bgfacility4_3400(7968, 1384), 3);
    add_background_object(create_bgfacility6_3399(8000, 1384), 3);
    add_background_object(create_bgfacility5_3401(7968, 1320), 3);
    add_background_object(create_bgfacility7_3402(8000, 1320), 3);
    add_background_object(create_bgfacility13_3403(7968, 1448), 3);
    add_background_object(create_bgfacility14_3404(8000, 1448), 3);
    add_background_object(create_bgfacility1_3396(7680, 1576), 3);
    add_background_object(create_bgfacility12_3405(7680, 1640), 3);
    add_background_object(create_bgfacility1_3396(7552, 1576), 3);
    add_background_object(create_bgfacility12_3405(7552, 1640), 3);
    add_background_object(create_bgfacility4_3400(7968, 1256), 3);
    add_background_object(create_bgfacility6_3399(8000, 1256), 3);
    add_background_object(create_bgfacility5_3401(7968, 1192), 3);
    add_background_object(create_bgfacility7_3402(8000, 1192), 3);
    add_background_object(create_bgfacility13_3403(8544, 1128), 3);
    add_background_object(create_bgfacility14_3404(8704, 1128), 3);
    add_background_object(create_bgfacility4_3400(7968, 1128), 3);
    add_background_object(create_bgfacility6_3399(8000, 1128), 3);
    add_background_object(create_bgfacility3_3397(8704, 1000), 3);
    add_background_object(create_bgfacility2_3398(8544, 1000), 3);
    add_background_object(create_bgfacility2_3398(8032, 1000), 3);
    add_background_object(create_bgfacility13_3403(8032, 1128), 3);
    add_background_object(create_bgfacility12_3405(8064, 1128), 3);
    add_background_object(create_bgfacility12_3405(8192, 1128), 3);
    add_background_object(create_bgfacility5_3401(7968, 1064), 3);
    add_background_object(create_bgfacility7_3402(8000, 1064), 3);
    add_background_object(create_bgfacility12_3405(8320, 1128), 3);
    add_background_object(create_bgfacility3_3397(8448, 1000), 3);
    add_background_object(create_bgfacility14_3404(8448, 1128), 3);
    add_background_object(create_bgfacility5_3401(8544, 1064), 3);
    add_background_object(create_bgfacility7_3402(8704, 1064), 3);
    add_background_object(create_bgfacility3_3397(8512, 1000), 3);
    add_background_object(create_bgfacility2_3398(8480, 1000), 3);
    add_background_object(create_bgfacility13_3403(8480, 1128), 3);
    add_background_object(create_bgfacility14_3404(8512, 1128), 3);
    add_background_object(create_bgfacility3_3397(7808, 1576), 3);
    add_background_object(create_bgfacility14_3404(7808, 1640), 3);
    add_background_object(create_bgrocks13_3337(6944, 1872), 3);
    add_background_object(create_bgrocks13_3337(6944, 1936), 3);
    add_background_object(create_bgrocks13_3337(6944, 2000), 3);
    add_background_object(create_bgsnow12_3370(6944, 1856), 3);
    add_background_object(create_bgsnow8_3354(7008, 1856), 3);
    add_background_object(create_bgsnow9_3347(6928, 1856), 3);
    add_background_object(create_bgrocks13_3337(6944, 2064), 3);
    add_background_object(create_bgrocks13_3337(6944, 2128), 3);
    add_background_object(create_bgrocks13_3337(6944, 2192), 3);
    add_background_object(create_bgladder_3436(7736, 1256), 3);
    add_background_object(create_bgladder_3436(7736, 1288), 3);
    add_background_object(create_bgladder_3436(7736, 1320), 3);
    add_background_object(create_bgfacility2_3398(9056, 1416), 3);
    add_background_object(create_bgfacility13_3403(9056, 1480), 3);
    add_background_object(create_bgfacility14_3404(9088, 1480), 3);
    add_background_object(create_bgfacility3_3397(9088, 1416), 3);
    add_background_object(create_bgfacility1_3396(7808, 1256), 3);
    add_background_object(create_bgfacility12_3405(7808, 1320), 3);
    add_background_object(create_bgfacility3_3397(7936, 1256), 3);
    add_background_object(create_bgfacility14_3404(7936, 1320), 3);
    add_background_object(create_bgfacility2_3398(7776, 1256), 3);
    add_background_object(create_bgfacility13_3403(7776, 1320), 3);
    add_background_object(create_bgladder_3436(7736, 1352), 3);
    add_background_object(create_bgfacility1_3396(7680, 1000), 3);
    add_background_object(create_bgfacility12_3405(7680, 1096), 3);
    add_background_object(create_bgfacility3_3397(7808, 1000), 3);
    add_background_object(create_bgfacility14_3404(7808, 1096), 3);
    add_background_object(create_bgfacility2_3398(7648, 1000), 3);
    add_background_object(create_bgfacility13_3403(7648, 1096), 3);
    add_background_object(create_bgfacility2_3398(7584, 1000), 3);
    add_background_object(create_bgfacility3_3397(7616, 1000), 3);
    add_background_object(create_bgfacility13_3403(7584, 1096), 3);
    add_background_object(create_bgfacility14_3404(7616, 1096), 3);
    add_background_object(create_bgladder_3436(7736, 1384), 3);
    add_background_object(create_bgladder_3436(7736, 1416), 3);
    add_background_object(create_bgladder_3436(7736, 1448), 3);
    add_background_object(create_bgladder_3436(7736, 1480), 3);
    add_background_object(create_bgfacility13_3403(6240, 1064), 3);
    add_background_object(create_bgfacility12_3405(6272, 1064), 3);
    add_background_object(create_bgfacility14_3404(6400, 1064), 3);
    add_background_object(create_bgfacility4_3400(6240, 1000), 3);
    add_background_object(create_bgfacility6_3399(6400, 1000), 3);
    add_background_object(create_bgfacility5_3401(6240, 936), 3);
    add_background_object(create_bgfacility7_3402(6400, 936), 3);
    add_background_object(create_bgfacility4_3400(6240, 872), 3);
    add_background_object(create_bgfacility6_3399(6400, 872), 3);
    add_background_object(create_bgrocks1_3338(6240, 744), 3);
    add_background_object(create_bgfacility4_3400(6432, 808), 3);
    add_background_object(create_bgfacility6_3399(7232, 808), 3);
    add_background_object(create_bgrocks1_3338(6464, 744), 3);
    add_background_object(create_bgrocks1_3338(6976, 744), 3);
    add_background_object(create_bgfacility7_3402(7232, 744), 3);
    add_background_object(create_bgfacility5_3401(6432, 744), 3);
    add_background_object(create_bgrocks1_3338(6720, 744), 3);
    add_background_object(create_bgfacility5_3401(6240, 808), 3);
    add_background_object(create_bgfacility7_3402(6400, 808), 3);
    add_background_object(create_bgfacility4_3400(6240, 744), 3);
    add_background_object(create_bgfacility6_3399(6400, 744), 3);
    add_background_object(create_bgfacility13_3403(5856, 816), 3);
    add_background_object(create_bgfacility12_3405(6080, 816), 3);
    add_background_object(create_bgfacility14_3404(6208, 816), 3);
    add_background_object(create_bgfacility12_3405(5952, 816), 3);
    add_background_object(create_bgfacility13_3403(5920, 816), 3);
    add_background_object(create_bgfacility14_3404(5888, 816), 3);
    add_background_object(create_bgfacility7_3402(5888, 752), 3);
    add_background_object(create_bgfacility5_3401(5856, 752), 3);
    add_background_object(create_bgfacility5_3401(5920, 752), 3);
    add_background_object(create_bgfacility7_3402(6208, 752), 3);
    add_background_object(create_bgfacility7_3402(5888, 688), 3);
    add_background_object(create_bgfacility5_3401(5856, 688), 3);
    add_background_object(create_bgfacility5_3401(5920, 688), 3);
    add_background_object(create_bgfacility7_3402(6208, 688), 3);
    add_background_object(create_bgrocks1_3338(5952, 688), 3);
    add_background_object(create_bgfacility7_3402(5888, 624), 3);
    add_background_object(create_bgfacility5_3401(5856, 624), 3);
    add_background_object(create_bgfacility5_3401(5920, 624), 3);
    add_background_object(create_bgfacility7_3402(6208, 624), 3);
    add_background_object(create_bgfacility7_3402(5888, 560), 3);
    add_background_object(create_bgfacility5_3401(5856, 560), 3);
    add_background_object(create_bgfacility5_3401(5920, 560), 3);
    add_background_object(create_bgfacility7_3402(6208, 560), 3);
    add_background_object(create_bgrocks1_3338(5952, 560), 3);
    add_background_object(create_bgrocks1_3338(6240, 616), 3);
    add_background_object(create_bgfacility4_3400(6432, 680), 3);
    add_background_object(create_bgfacility6_3399(7232, 680), 3);
    add_background_object(create_bgrocks1_3338(6464, 616), 3);
    add_background_object(create_bgrocks1_3338(6976, 616), 3);
    add_background_object(create_bgfacility7_3402(7232, 616), 3);
    add_background_object(create_bgfacility5_3401(6432, 616), 3);
    add_background_object(create_bgrocks1_3338(6720, 616), 3);
    add_background_object(create_bgfacility5_3401(6240, 680), 3);
    add_background_object(create_bgfacility7_3402(6400, 680), 3);
    add_background_object(create_bgfacility4_3400(6240, 616), 3);
    add_background_object(create_bgfacility6_3399(6400, 616), 3);
    add_background_object(create_bgfacility5_3401(8032, 1064), 3);
    add_background_object(create_bgfacility5_3401(8480, 1064), 3);
    add_background_object(create_bgfacility7_3402(8512, 1064), 3);
    add_background_object(create_bgfacility7_3402(8448, 1064), 3);
    add_background_object(create_bgfacility17_3435(7968, 2024), 3);
    add_background_object(create_bgfacility4_3400(7264, 808), 3);
    add_background_object(create_bgrocks1_3338(7296, 744), 3);
    add_background_object(create_bgfacility5_3401(7264, 744), 3);
    add_background_object(create_bgfacility4_3400(7264, 680), 3);
    add_background_object(create_bgrocks1_3338(7296, 616), 3);
    add_background_object(create_bgfacility5_3401(7264, 616), 3);
    add_background_object(create_bgfacility6_3399(7552, 808), 3);
    add_background_object(create_bgfacility7_3402(7552, 744), 3);
    add_background_object(create_bgfacility6_3399(7552, 680), 3);
    add_background_object(create_bgfacility7_3402(7552, 616), 3);
    add_background_object(create_bgfacility12_3405(7616, 744), 3);
    add_background_object(create_bgfacility14_3404(7744, 744), 3);
    add_background_object(create_bgfacility13_3403(7584, 744), 3);
    add_background_object(create_bgfacility5_3401(7584, 680), 3);
    add_background_object(create_bgfacility7_3402(7744, 680), 3);
    add_background_object(create_bgfacility5_3401(7584, 616), 3);
    add_background_object(create_bgfacility7_3402(7744, 616), 3);
    add_background_object(create_bgladder_3436(7224, 1576), 3);
    add_background_object(create_bgladder_3436(7224, 1608), 3);
    add_background_object(create_bgladder_3436(7224, 1640), 3);
    add_background_object(create_bgladder_3436(7224, 1672), 3);
    add_background_object(create_bgfacility7_3402(3776, 672), 3);
    add_background_object(create_bgfacility5_3401(3744, 672), 3);
    add_background_object(create_bgfacility7_3402(3840, 672), 3);
    add_background_object(create_bgfacility5_3401(3808, 672), 3);
    add_background_object(create_bgfacility7_3402(3776, 608), 3);
    add_background_object(create_bgfacility5_3401(3744, 608), 3);
    add_background_object(create_bgrocks1_3338(3456, 608), 3);
    add_background_object(create_bgrocks1_3338(3200, 608), 3);
    add_background_object(create_bgfacility4_3400(3360, 672), 3);
    add_background_object(create_bgfacility4_3400(3168, 672), 3);
    add_background_object(create_bgfacility5_3401(3360, 608), 3);
    add_background_object(create_bgfacility5_3401(3168, 608), 3);
    add_background_object(create_bgfacility6_3399(3520, 672), 3);
    add_background_object(create_bgfacility6_3399(3328, 672), 3);
    add_background_object(create_bgfacility7_3402(3520, 608), 3);
    add_background_object(create_bgfacility7_3402(3328, 608), 3);
    add_background_object(create_bgfacility4_3400(3552, 672), 3);
    add_background_object(create_bgfacility5_3401(3552, 608), 3);
    add_background_object(create_bgfacility6_3399(3712, 672), 3);
    add_background_object(create_bgfacility7_3402(3712, 608), 3);
    add_background_object(create_bgfacility7_3402(3136, 672), 3);
    add_background_object(create_bgfacility5_3401(3104, 672), 3);
    add_background_object(create_bgfacility7_3402(3136, 608), 3);
    add_background_object(create_bgfacility5_3401(3104, 608), 3);
    add_background_object(create_bgfacility7_3402(3840, 608), 3);
    add_background_object(create_bgfacility5_3401(3808, 608), 3);
    add_background_object(create_bgfacility7_3402(3904, 672), 3);
    add_background_object(create_bgfacility5_3401(3872, 672), 3);
    add_background_object(create_bgfacility7_3402(3904, 608), 3);
    add_background_object(create_bgfacility5_3401(3872, 608), 3);
    add_background_object(create_bgfacility7_3402(3776, 544), 3);
    add_background_object(create_bgfacility5_3401(3744, 544), 3);
    add_background_object(create_bgfacility7_3402(3840, 544), 3);
    add_background_object(create_bgfacility5_3401(3808, 544), 3);
    add_background_object(create_bgfacility7_3402(3776, 480), 3);
    add_background_object(create_bgfacility5_3401(3744, 480), 3);
    add_background_object(create_bgrocks1_3338(3456, 480), 3);
    add_background_object(create_bgrocks1_3338(3200, 480), 3);
    add_background_object(create_bgfacility4_3400(3360, 544), 3);
    add_background_object(create_bgfacility4_3400(3168, 544), 3);
    add_background_object(create_bgfacility5_3401(3360, 480), 3);
    add_background_object(create_bgfacility5_3401(3168, 480), 3);
    add_background_object(create_bgfacility6_3399(3520, 544), 3);
    add_background_object(create_bgfacility6_3399(3328, 544), 3);
    add_background_object(create_bgfacility7_3402(3520, 480), 3);
    add_background_object(create_bgfacility7_3402(3328, 480), 3);
    add_background_object(create_bgfacility4_3400(3552, 544), 3);
    add_background_object(create_bgfacility5_3401(3552, 480), 3);
    add_background_object(create_bgfacility6_3399(3712, 544), 3);
    add_background_object(create_bgfacility7_3402(3712, 480), 3);
    add_background_object(create_bgfacility7_3402(3136, 544), 3);
    add_background_object(create_bgfacility5_3401(3104, 544), 3);
    add_background_object(create_bgfacility7_3402(3136, 480), 3);
    add_background_object(create_bgfacility5_3401(3104, 480), 3);
    add_background_object(create_bgfacility7_3402(3840, 480), 3);
    add_background_object(create_bgfacility5_3401(3808, 480), 3);
    add_background_object(create_bgfacility7_3402(3904, 544), 3);
    add_background_object(create_bgfacility5_3401(3872, 544), 3);
    add_background_object(create_bgfacility7_3402(3904, 480), 3);
    add_background_object(create_bgfacility5_3401(3872, 480), 3);
    add_background_object(create_bgfacility7_3402(3776, 416), 3);
    add_background_object(create_bgfacility5_3401(3744, 416), 3);
    add_background_object(create_bgfacility7_3402(3840, 416), 3);
    add_background_object(create_bgfacility5_3401(3808, 416), 3);
    add_background_object(create_bgfacility7_3402(3776, 352), 3);
    add_background_object(create_bgfacility5_3401(3744, 352), 3);
    add_background_object(create_bgrocks1_3338(3456, 352), 3);
    add_background_object(create_bgrocks1_3338(3200, 352), 3);
    add_background_object(create_bgfacility4_3400(3360, 416), 3);
    add_background_object(create_bgfacility4_3400(3168, 416), 3);
    add_background_object(create_bgfacility5_3401(3360, 352), 3);
    add_background_object(create_bgfacility5_3401(3168, 352), 3);
    add_background_object(create_bgfacility6_3399(3520, 416), 3);
    add_background_object(create_bgfacility6_3399(3328, 416), 3);
    add_background_object(create_bgfacility7_3402(3520, 352), 3);
    add_background_object(create_bgfacility7_3402(3328, 352), 3);
    add_background_object(create_bgfacility4_3400(3552, 416), 3);
    add_background_object(create_bgfacility5_3401(3552, 352), 3);
    add_background_object(create_bgfacility6_3399(3712, 416), 3);
    add_background_object(create_bgfacility7_3402(3712, 352), 3);
    add_background_object(create_bgfacility7_3402(3136, 416), 3);
    add_background_object(create_bgfacility5_3401(3104, 416), 3);
    add_background_object(create_bgfacility7_3402(3136, 352), 3);
    add_background_object(create_bgfacility5_3401(3104, 352), 3);
    add_background_object(create_bgfacility7_3402(3840, 352), 3);
    add_background_object(create_bgfacility5_3401(3808, 352), 3);
    add_background_object(create_bgfacility7_3402(3904, 416), 3);
    add_background_object(create_bgfacility5_3401(3872, 416), 3);
    add_background_object(create_bgfacility7_3402(3904, 352), 3);
    add_background_object(create_bgfacility5_3401(3872, 352), 3);
    add_background_object(create_bgfacility7_3402(3776, 288), 3);
    add_background_object(create_bgfacility5_3401(3744, 288), 3);
    add_background_object(create_bgfacility7_3402(3840, 288), 3);
    add_background_object(create_bgfacility5_3401(3808, 288), 3);
    add_background_object(create_bgfacility7_3402(3776, 224), 3);
    add_background_object(create_bgfacility5_3401(3744, 224), 3);
    add_background_object(create_bgrocks1_3338(3456, 224), 3);
    add_background_object(create_bgrocks1_3338(3200, 224), 3);
    add_background_object(create_bgfacility4_3400(3360, 288), 3);
    add_background_object(create_bgfacility4_3400(3168, 288), 3);
    add_background_object(create_bgfacility5_3401(3360, 224), 3);
    add_background_object(create_bgfacility5_3401(3168, 224), 3);
    add_background_object(create_bgfacility6_3399(3520, 288), 3);
    add_background_object(create_bgfacility6_3399(3328, 288), 3);
    add_background_object(create_bgfacility7_3402(3520, 224), 3);
    add_background_object(create_bgfacility7_3402(3328, 224), 3);
    add_background_object(create_bgfacility4_3400(3552, 288), 3);
    add_background_object(create_bgfacility5_3401(3552, 224), 3);
    add_background_object(create_bgfacility6_3399(3712, 288), 3);
    add_background_object(create_bgfacility7_3402(3712, 224), 3);
    add_background_object(create_bgfacility7_3402(3136, 288), 3);
    add_background_object(create_bgfacility5_3401(3104, 288), 3);
    add_background_object(create_bgfacility7_3402(3136, 224), 3);
    add_background_object(create_bgfacility5_3401(3104, 224), 3);
    add_background_object(create_bgfacility7_3402(3840, 224), 3);
    add_background_object(create_bgfacility5_3401(3808, 224), 3);
    add_background_object(create_bgfacility7_3402(3904, 288), 3);
    add_background_object(create_bgfacility5_3401(3872, 288), 3);
    add_background_object(create_bgfacility7_3402(3904, 224), 3);
    add_background_object(create_bgfacility5_3401(3872, 224), 3);
    add_background_object(create_bgfacility7_3402(3776, 160), 3);
    add_background_object(create_bgfacility5_3401(3744, 160), 3);
    add_background_object(create_bgfacility7_3402(3840, 160), 3);
    add_background_object(create_bgfacility5_3401(3808, 160), 3);
    add_background_object(create_bgfacility7_3402(3776, 96), 3);
    add_background_object(create_bgfacility5_3401(3744, 96), 3);
    add_background_object(create_bgrocks1_3338(3456, 96), 3);
    add_background_object(create_bgrocks1_3338(3200, 96), 3);
    add_background_object(create_bgfacility4_3400(3360, 160), 3);
    add_background_object(create_bgfacility4_3400(3168, 160), 3);
    add_background_object(create_bgfacility5_3401(3360, 96), 3);
    add_background_object(create_bgfacility5_3401(3168, 96), 3);
    add_background_object(create_bgfacility6_3399(3520, 160), 3);
    add_background_object(create_bgfacility6_3399(3328, 160), 3);
    add_background_object(create_bgfacility7_3402(3520, 96), 3);
    add_background_object(create_bgfacility7_3402(3328, 96), 3);
    add_background_object(create_bgfacility4_3400(3552, 160), 3);
    add_background_object(create_bgfacility5_3401(3552, 96), 3);
    add_background_object(create_bgfacility6_3399(3712, 160), 3);
    add_background_object(create_bgfacility7_3402(3712, 96), 3);
    add_background_object(create_bgfacility7_3402(3136, 160), 3);
    add_background_object(create_bgfacility5_3401(3104, 160), 3);
    add_background_object(create_bgfacility7_3402(3136, 96), 3);
    add_background_object(create_bgfacility5_3401(3104, 96), 3);
    add_background_object(create_bgfacility7_3402(3840, 96), 3);
    add_background_object(create_bgfacility5_3401(3808, 96), 3);
    add_background_object(create_bgfacility7_3402(3904, 160), 3);
    add_background_object(create_bgfacility5_3401(3872, 160), 3);
    add_background_object(create_bgfacility7_3402(3904, 96), 3);
    add_background_object(create_bgfacility5_3401(3872, 96), 3);
    add_background_object(create_bgfacility7_3402(3776, 32), 3);
    add_background_object(create_bgfacility5_3401(3744, 32), 3);
    add_background_object(create_bgfacility7_3402(3840, 32), 3);
    add_background_object(create_bgfacility5_3401(3808, 32), 3);
    add_background_object(create_bgfacility7_3402(3776, -32), 3);
    add_background_object(create_bgfacility5_3401(3744, -32), 3);
    add_background_object(create_bgrocks1_3338(3456, -32), 3);
    add_background_object(create_bgrocks1_3338(3200, -32), 3);
    add_background_object(create_bgfacility4_3400(3360, 32), 3);
    add_background_object(create_bgfacility4_3400(3168, 32), 3);
    add_background_object(create_bgfacility5_3401(3360, -32), 3);
    add_background_object(create_bgfacility5_3401(3168, -32), 3);
    add_background_object(create_bgfacility6_3399(3520, 32), 3);
    add_background_object(create_bgfacility6_3399(3328, 32), 3);
    add_background_object(create_bgfacility7_3402(3520, -32), 3);
    add_background_object(create_bgfacility7_3402(3328, -32), 3);
    add_background_object(create_bgfacility4_3400(3552, 32), 3);
    add_background_object(create_bgfacility5_3401(3552, -32), 3);
    add_background_object(create_bgfacility6_3399(3712, 32), 3);
    add_background_object(create_bgfacility7_3402(3712, -32), 3);
    add_background_object(create_bgfacility7_3402(3136, 32), 3);
    add_background_object(create_bgfacility5_3401(3104, 32), 3);
    add_background_object(create_bgfacility7_3402(3136, -32), 3);
    add_background_object(create_bgfacility5_3401(3104, -32), 3);
    add_background_object(create_bgfacility7_3402(3840, -32), 3);
    add_background_object(create_bgfacility5_3401(3808, -32), 3);
    add_background_object(create_bgfacility7_3402(3904, 32), 3);
    add_background_object(create_bgfacility5_3401(3872, 32), 3);
    add_background_object(create_bgfacility7_3402(3904, -32), 3);
    add_background_object(create_bgfacility5_3401(3872, -32), 3);
    add_background_object(create_bgrocks1_3338(5312, 368), 3);
    add_background_object(create_bgrocks1_3338(5568, 368), 3);
    add_background_object(create_bgfacility4_3400(5280, 432), 3);
    add_background_object(create_bgfacility6_3399(5824, 432), 3);
    add_background_object(create_bgfacility7_3402(5824, 368), 3);
    add_background_object(create_bgfacility5_3401(5280, 368), 3);
    add_background_object(create_bgrocks1_3338(5312, 240), 3);
    add_background_object(create_bgrocks1_3338(5568, 240), 3);
    add_background_object(create_bgfacility4_3400(5280, 304), 3);
    add_background_object(create_bgfacility6_3399(5824, 304), 3);
    add_background_object(create_bgfacility7_3402(5824, 240), 3);
    add_background_object(create_bgfacility5_3401(5280, 240), 3);
    add_background_object(create_bgrocks1_3338(5312, 112), 3);
    add_background_object(create_bgrocks1_3338(5568, 112), 3);
    add_background_object(create_bgfacility4_3400(5280, 176), 3);
    add_background_object(create_bgfacility6_3399(5824, 176), 3);
    add_background_object(create_bgfacility7_3402(5824, 112), 3);
    add_background_object(create_bgfacility5_3401(5280, 112), 3);
    add_background_object(create_bgrocks1_3338(5312, -16), 3);
    add_background_object(create_bgrocks1_3338(5568, -16), 3);
    add_background_object(create_bgfacility4_3400(5280, 48), 3);
    add_background_object(create_bgfacility6_3399(5824, 48), 3);
    add_background_object(create_bgfacility7_3402(5824, -16), 3);
    add_background_object(create_bgfacility5_3401(5280, -16), 3);
    add_background_object(create_bgsnow8_3354(8448, 1000), 3);
    add_background_object(create_bgsnow9_3347(8048, 1000), 3);
    add_background_object(create_bgsnowflat_3360(8064, 1000), 3);
    add_background_object(create_bgsnowflat_3360(8192, 1000), 3);
    add_background_object(create_bgsnowflat_3360(8320, 1000), 3);
    add_background_object(create_bgfacility13_3403(8544, 744), 3);
    add_background_object(create_bgfacility14_3404(8576, 744), 3);
    add_background_object(create_bgfacility3_3397(8576, 616), 3);
    add_background_object(create_bgfacility2_3398(8544, 616), 3);
    add_background_object(create_bgfacility5_3401(8544, 680), 3);
    add_background_object(create_bgfacility7_3402(8576, 680), 3);
    add_background_object(create_bgfacility3_3397(8512, 616), 3);
    add_background_object(create_bgfacility2_3398(8480, 616), 3);
    add_background_object(create_bgfacility13_3403(8480, 744), 3);
    add_background_object(create_bgfacility14_3404(8512, 744), 3);
    add_background_object(create_bgfacility5_3401(8480, 680), 3);
    add_background_object(create_bgfacility7_3402(8512, 680), 3);
    add_background_object(create_bgrocks1_3338(7488, 488), 3);
    add_background_object(create_bgfacility4_3400(7264, 552), 3);
    add_background_object(create_bgrocks1_3338(7296, 488), 3);
    add_background_object(create_bgfacility5_3401(7264, 488), 3);
    add_background_object(create_bgfacility6_3399(7552, 552), 3);
    add_background_object(create_bgfacility7_3402(7552, 488), 3);
    add_background_object(create_bgfacility5_3401(7584, 552), 3);
    add_background_object(create_bgfacility7_3402(7744, 552), 3);
    add_background_object(create_bgfacility5_3401(7584, 488), 3);
    add_background_object(create_bgfacility7_3402(7744, 488), 3);
    add_background_object(create_bgrocks1_3338(7488, 360), 3);
    add_background_object(create_bgfacility4_3400(7264, 424), 3);
    add_background_object(create_bgrocks1_3338(7296, 360), 3);
    add_background_object(create_bgfacility5_3401(7264, 360), 3);
    add_background_object(create_bgfacility6_3399(7552, 424), 3);
    add_background_object(create_bgfacility7_3402(7552, 360), 3);
    add_background_object(create_bgfacility5_3401(7584, 424), 3);
    add_background_object(create_bgfacility7_3402(7744, 424), 3);
    add_background_object(create_bgfacility5_3401(7584, 360), 3);
    add_background_object(create_bgfacility7_3402(7744, 360), 3);
    add_background_object(create_bgrocks1_3338(7488, 232), 3);
    add_background_object(create_bgfacility4_3400(7264, 296), 3);
    add_background_object(create_bgrocks1_3338(7296, 232), 3);
    add_background_object(create_bgfacility5_3401(7264, 232), 3);
    add_background_object(create_bgfacility6_3399(7552, 296), 3);
    add_background_object(create_bgfacility7_3402(7552, 232), 3);
    add_background_object(create_bgfacility5_3401(7584, 296), 3);
    add_background_object(create_bgfacility7_3402(7744, 296), 3);
    add_background_object(create_bgfacility5_3401(7584, 232), 3);
    add_background_object(create_bgfacility7_3402(7744, 232), 3);
    add_background_object(create_bgrocks1_3338(7488, 104), 3);
    add_background_object(create_bgfacility4_3400(7264, 168), 3);
    add_background_object(create_bgrocks1_3338(7296, 104), 3);
    add_background_object(create_bgfacility5_3401(7264, 104), 3);
    add_background_object(create_bgfacility6_3399(7552, 168), 3);
    add_background_object(create_bgfacility7_3402(7552, 104), 3);
    add_background_object(create_bgfacility5_3401(7584, 168), 3);
    add_background_object(create_bgfacility7_3402(7744, 168), 3);
    add_background_object(create_bgfacility5_3401(7584, 104), 3);
    add_background_object(create_bgfacility7_3402(7744, 104), 3);
    add_background_object(create_bgrocks1_3338(7488, -24), 3);
    add_background_object(create_bgfacility4_3400(7264, 40), 3);
    add_background_object(create_bgrocks1_3338(7296, -24), 3);
    add_background_object(create_bgfacility5_3401(7264, -24), 3);
    add_background_object(create_bgfacility6_3399(7552, 40), 3);
    add_background_object(create_bgfacility7_3402(7552, -24), 3);
    add_background_object(create_bgfacility5_3401(7584, 40), 3);
    add_background_object(create_bgfacility7_3402(7744, 40), 3);
    add_background_object(create_bgfacility5_3401(7584, -24), 3);
    add_background_object(create_bgfacility7_3402(7744, -24), 3);
    add_background_object(create_bgfacility7_3402(5888, 496), 3);
    add_background_object(create_bgfacility5_3401(5856, 496), 3);
    add_background_object(create_bgfacility5_3401(5920, 496), 3);
    add_background_object(create_bgfacility7_3402(6208, 496), 3);
    add_background_object(create_bgfacility7_3402(5888, 432), 3);
    add_background_object(create_bgfacility5_3401(5856, 432), 3);
    add_background_object(create_bgfacility5_3401(5920, 432), 3);
    add_background_object(create_bgfacility7_3402(6208, 432), 3);
    add_background_object(create_bgrocks1_3338(5952, 432), 3);
    add_background_object(create_bgrocks1_3338(6240, 488), 3);
    add_background_object(create_bgfacility4_3400(6432, 552), 3);
    add_background_object(create_bgfacility6_3399(7232, 552), 3);
    add_background_object(create_bgrocks1_3338(6464, 488), 3);
    add_background_object(create_bgrocks1_3338(6976, 488), 3);
    add_background_object(create_bgfacility7_3402(7232, 488), 3);
    add_background_object(create_bgfacility5_3401(6432, 488), 3);
    add_background_object(create_bgrocks1_3338(6720, 488), 3);
    add_background_object(create_bgfacility5_3401(6240, 552), 3);
    add_background_object(create_bgfacility7_3402(6400, 552), 3);
    add_background_object(create_bgfacility4_3400(6240, 488), 3);
    add_background_object(create_bgfacility6_3399(6400, 488), 3);
    add_background_object(create_bgfacility7_3402(5888, 368), 3);
    add_background_object(create_bgfacility5_3401(5856, 368), 3);
    add_background_object(create_bgfacility5_3401(5920, 368), 3);
    add_background_object(create_bgfacility7_3402(6208, 368), 3);
    add_background_object(create_bgfacility7_3402(5888, 304), 3);
    add_background_object(create_bgfacility5_3401(5856, 304), 3);
    add_background_object(create_bgfacility5_3401(5920, 304), 3);
    add_background_object(create_bgfacility7_3402(6208, 304), 3);
    add_background_object(create_bgrocks1_3338(5952, 304), 3);
    add_background_object(create_bgrocks1_3338(6240, 360), 3);
    add_background_object(create_bgfacility4_3400(6432, 424), 3);
    add_background_object(create_bgfacility6_3399(7232, 424), 3);
    add_background_object(create_bgrocks1_3338(6464, 360), 3);
    add_background_object(create_bgrocks1_3338(6976, 360), 3);
    add_background_object(create_bgfacility7_3402(7232, 360), 3);
    add_background_object(create_bgfacility5_3401(6432, 360), 3);
    add_background_object(create_bgrocks1_3338(6720, 360), 3);
    add_background_object(create_bgfacility5_3401(6240, 424), 3);
    add_background_object(create_bgfacility7_3402(6400, 424), 3);
    add_background_object(create_bgfacility4_3400(6240, 360), 3);
    add_background_object(create_bgfacility6_3399(6400, 360), 3);
    add_background_object(create_bgfacility7_3402(5888, 240), 3);
    add_background_object(create_bgfacility5_3401(5856, 240), 3);
    add_background_object(create_bgfacility5_3401(5920, 240), 3);
    add_background_object(create_bgfacility7_3402(6208, 240), 3);
    add_background_object(create_bgfacility7_3402(5888, 176), 3);
    add_background_object(create_bgfacility5_3401(5856, 176), 3);
    add_background_object(create_bgfacility5_3401(5920, 176), 3);
    add_background_object(create_bgfacility7_3402(6208, 176), 3);
    add_background_object(create_bgrocks1_3338(5952, 176), 3);
    add_background_object(create_bgrocks1_3338(6240, 232), 3);
    add_background_object(create_bgfacility4_3400(6432, 296), 3);
    add_background_object(create_bgfacility6_3399(7232, 296), 3);
    add_background_object(create_bgrocks1_3338(6464, 232), 3);
    add_background_object(create_bgrocks1_3338(6976, 232), 3);
    add_background_object(create_bgfacility7_3402(7232, 232), 3);
    add_background_object(create_bgfacility5_3401(6432, 232), 3);
    add_background_object(create_bgrocks1_3338(6720, 232), 3);
    add_background_object(create_bgfacility5_3401(6240, 296), 3);
    add_background_object(create_bgfacility7_3402(6400, 296), 3);
    add_background_object(create_bgfacility4_3400(6240, 232), 3);
    add_background_object(create_bgfacility6_3399(6400, 232), 3);
    add_background_object(create_bgfacility15_3433(8736, 1000), 3);
    add_background_object(create_bgfacility15_3433(8800, 1064), 3);
    add_background_object(create_bgfacility13_3403(8736, 1128), 3);
    add_background_object(create_bgfacility14_3404(8768, 1128), 3);
    add_background_object(create_bgfacility2_3398(8736, 1064), 3);
    add_background_object(create_bgfacility3_3397(8768, 1064), 3);
    add_background_object(create_bgfacility2_3398(8800, 1128), 3);
    add_background_object(create_bgfacility3_3397(8832, 1128), 3);
    add_background_object(create_bgfacility12_3405(8576, 1128), 3);
    add_background_object(create_bgfacility1_3396(8576, 1000), 3);
    add_background_object(create_bgfacility2_3398(9056, 1128), 3);
    add_background_object(create_bgfacility3_3397(9088, 1128), 3);
    add_background_object(create_bgfacility13_3403(9120, 1128), 3);
    add_background_object(create_bgfacility14_3404(9280, 1128), 3);
    add_background_object(create_bgfacility2_3398(9120, 1064), 3);
    add_background_object(create_bgfacility3_3397(9280, 1064), 3);
    add_background_object(create_bgfacility1_3396(9152, 1064), 3);
    add_background_object(create_bgfacility12_3405(9152, 1128), 3);
    add_background_object(create_bgfacility2_3398(9312, 1128), 3);
    add_background_object(create_bgfacility3_3397(9344, 1128), 3);
    add_background_object(create_bgfacility15_3433(9440, 1192), 3);
    add_background_object(create_bgfacility15_3433(9504, 1256), 3);
    add_background_object(create_bgfacility15_3433(9568, 1320), 3);
    add_background_object(create_bgfacility15_3433(9632, 1384), 3);
    add_background_object(create_bgrocks1_3338(9152, 776), 3);
    add_background_object(create_bgfacility13_3403(9120, 904), 3);
    add_background_object(create_bgfacility12_3405(9152, 904), 3);
    add_background_object(create_bgfacility5_3401(9120, 776), 3);
    add_background_object(create_bgfacility12_3405(9280, 904), 3);
    add_background_object(create_bgfacility4_3400(9120, 840), 3);
    add_background_object(create_bgfacility14_3404(9408, 904), 3);
    add_background_object(create_bgfacility6_3399(9408, 840), 3);
    add_background_object(create_bgfacility7_3402(9408, 776), 3);
    add_background_object(create_bgfacility5_3401(9440, 840), 3);
    add_background_object(create_bgfacility4_3400(9440, 904), 3);
    add_background_object(create_bgfacility6_3399(9472, 904), 3);
    add_background_object(create_bgfacility7_3402(9472, 840), 3);
    add_background_object(create_bgfacility13_3403(9440, 968), 3);
    add_background_object(create_bgfacility14_3404(9472, 968), 3);
    add_background_object(create_bgfacility5_3401(9504, 904), 3);
    add_background_object(create_bgfacility4_3400(9504, 968), 3);
    add_background_object(create_bgfacility6_3399(9536, 968), 3);
    add_background_object(create_bgfacility7_3402(9536, 904), 3);
    add_background_object(create_bgfacility13_3403(9504, 1032), 3);
    add_background_object(create_bgfacility14_3404(9536, 1032), 3);
    add_background_object(create_bgfacility5_3401(9568, 968), 3);
    add_background_object(create_bgfacility4_3400(9568, 1032), 3);
    add_background_object(create_bgfacility6_3399(9600, 1032), 3);
    add_background_object(create_bgfacility7_3402(9600, 968), 3);
    add_background_object(create_bgfacility13_3403(9568, 1096), 3);
    add_background_object(create_bgfacility14_3404(9600, 1096), 3);
    add_background_object(create_bgfacility5_3401(9632, 1032), 3);
    add_background_object(create_bgfacility4_3400(9632, 1096), 3);
    add_background_object(create_bgfacility6_3399(9664, 1096), 3);
    add_background_object(create_bgfacility7_3402(9664, 1032), 3);
    add_background_object(create_bgfacility13_3403(9632, 1160), 3);
    add_background_object(create_bgfacility14_3404(9664, 1160), 3);
    add_background_object(create_bgfacility2_3398(9440, 1256), 3);
    add_background_object(create_bgfacility3_3397(9472, 1256), 3);
    add_background_object(create_bgfacility2_3398(9504, 1320), 3);
    add_background_object(create_bgfacility3_3397(9536, 1320), 3);
    add_background_object(create_bgfacility6_3399(9472, 1320), 3);
    add_background_object(create_bgfacility4_3400(9440, 1320), 3);
    add_background_object(create_bgfacility6_3399(9536, 1384), 3);
    add_background_object(create_bgfacility4_3400(9504, 1384), 3);
    add_background_object(create_bgfacility5_3401(9440, 1384), 3);
    add_background_object(create_bgfacility7_3402(9472, 1384), 3);
    add_background_object(create_bgfacility5_3401(9504, 1448), 3);
    add_background_object(create_bgfacility7_3402(9536, 1448), 3);
    add_background_object(create_bgfacility6_3399(9472, 1448), 3);
    add_background_object(create_bgfacility4_3400(9440, 1448), 3);
    add_background_object(create_bgfacility6_3399(9536, 1512), 3);
    add_background_object(create_bgfacility4_3400(9504, 1512), 3);
    add_background_object(create_bgfacility5_3401(9440, 1512), 3);
    add_background_object(create_bgfacility7_3402(9472, 1512), 3);
    add_background_object(create_bgfacility5_3401(9504, 1576), 3);
    add_background_object(create_bgfacility7_3402(9536, 1576), 3);
    add_background_object(create_bgfacility6_3399(9472, 1576), 3);
    add_background_object(create_bgfacility4_3400(9440, 1576), 3);
    add_background_object(create_bgfacility6_3399(9536, 1640), 3);
    add_background_object(create_bgfacility4_3400(9504, 1640), 3);
    add_background_object(create_bgfacility5_3401(9440, 1640), 3);
    add_background_object(create_bgfacility7_3402(9472, 1640), 3);
    add_background_object(create_bgfacility5_3401(9504, 1704), 3);
    add_background_object(create_bgfacility7_3402(9536, 1704), 3);
    add_background_object(create_bgfacility2_3398(9568, 1384), 3);
    add_background_object(create_bgfacility3_3397(9600, 1384), 3);
    add_background_object(create_bgfacility6_3399(9600, 1448), 3);
    add_background_object(create_bgfacility4_3400(9568, 1448), 3);
    add_background_object(create_bgfacility5_3401(9568, 1512), 3);
    add_background_object(create_bgfacility7_3402(9600, 1512), 3);
    add_background_object(create_bgfacility6_3399(9600, 1576), 3);
    add_background_object(create_bgfacility4_3400(9568, 1576), 3);
    add_background_object(create_bgfacility5_3401(9568, 1640), 3);
    add_background_object(create_bgfacility7_3402(9600, 1640), 3);
    add_background_object(create_bgfacility6_3399(9600, 1704), 3);
    add_background_object(create_bgfacility4_3400(9568, 1704), 3);
    add_background_object(create_bgfacility2_3398(9632, 1448), 3);
    add_background_object(create_bgfacility3_3397(9664, 1448), 3);
    add_background_object(create_bgfacility6_3399(9664, 1512), 3);
    add_background_object(create_bgfacility4_3400(9632, 1512), 3);
    add_background_object(create_bgfacility5_3401(9632, 1576), 3);
    add_background_object(create_bgfacility7_3402(9664, 1576), 3);
    add_background_object(create_bgfacility6_3399(9664, 1640), 3);
    add_background_object(create_bgfacility4_3400(9632, 1640), 3);
    add_background_object(create_bgfacility5_3401(9632, 1704), 3);
    add_background_object(create_bgfacility7_3402(9664, 1704), 3);
    add_background_object(create_bgfacility13_3403(9696, 1576), 3);
    add_background_object(create_bgfacility2_3398(9696, 1512), 3);
    add_background_object(create_bgfacility1_3396(9728, 1512), 3);
    add_background_object(create_bgfacility12_3405(9728, 1576), 3);
    add_background_object(create_bgfacility6_3399(9472, 1704), 3);
    add_background_object(create_bgfacility4_3400(9440, 1704), 3);
    add_background_object(create_bgfacility2_3398(9120, 712), 3);
    add_background_object(create_bgfacility1_3396(9152, 712), 3);
    add_background_object(create_bgfacility1_3396(9280, 712), 3);
    add_background_object(create_bgfacility3_3397(9408, 712), 3);
    add_background_object(create_bgfacility2_3398(9440, 776), 3);
    add_background_object(create_bgfacility3_3397(9472, 776), 3);
    add_background_object(create_bgfacility2_3398(9504, 840), 3);
    add_background_object(create_bgfacility3_3397(9536, 840), 3);
    add_background_object(create_bgfacility2_3398(9568, 904), 3);
    add_background_object(create_bgfacility3_3397(9600, 904), 3);
    add_background_object(create_bgfacility2_3398(9632, 968), 3);
    add_background_object(create_bgfacility3_3397(9664, 968), 3);
    add_background_object(create_bgfacility15_3433(9696, 968), 3);
    add_background_object(create_bgfacility19_3437(9952, 1192), 3);
    add_background_object(create_bgfacility20_3438(10144, 1128), 3);
    add_background_object(create_bgfacility5_3401(9696, 1096), 3);
    add_background_object(create_bgfacility4_3400(9696, 1160), 3);
    add_background_object(create_bgfacility6_3399(9728, 1160), 3);
    add_background_object(create_bgfacility7_3402(9728, 1096), 3);
    add_background_object(create_bgfacility13_3403(9696, 1224), 3);
    add_background_object(create_bgfacility14_3404(9728, 1224), 3);
    add_background_object(create_bgfacility2_3398(9696, 1032), 3);
    add_background_object(create_bgfacility3_3397(9728, 1032), 3);
    add_background_object(create_bgfacility19_3437(10016, 1128), 3);
    add_background_object(create_bgfacility20_3438(10208, 1192), 3);
    add_background_object(create_bgfacility5_3401(9888, 1256), 3);
    add_background_object(create_bgfacility7_3402(9920, 1256), 3);
    add_background_object(create_bgfacility4_3400(9888, 1192), 3);
    add_background_object(create_bgfacility6_3399(9920, 1192), 3);
    add_background_object(create_bgfacility13_3403(9952, 1192), 3);
    add_background_object(create_bgfacility14_3404(9984, 1192), 3);
    add_background_object(create_bgfacility13_3403(10016, 1128), 3);
    add_background_object(create_bgfacility14_3404(10048, 1128), 3);
    add_background_object(create_bgfacility5_3401(9952, 1128), 3);
    add_background_object(create_bgfacility7_3402(9984, 1128), 3);
    add_background_object(create_bgfacility13_3403(10144, 1128), 3);
    add_background_object(create_bgfacility14_3404(10176, 1128), 3);
    add_background_object(create_bgfacility13_3403(10208, 1192), 3);
    add_background_object(create_bgfacility14_3404(10240, 1192), 3);
    add_background_object(create_bgfacility5_3401(10208, 1128), 3);
    add_background_object(create_bgfacility7_3402(10240, 1128), 3);
    add_background_object(create_bgfacility5_3401(9888, 1128), 3);
    add_background_object(create_bgfacility7_3402(9920, 1128), 3);
    add_background_object(create_bgfacility4_3400(10272, 1256), 3);
    add_background_object(create_bgfacility6_3399(10304, 1256), 3);
    add_background_object(create_bgfacility5_3401(10272, 1192), 3);
    add_background_object(create_bgfacility7_3402(10304, 1192), 3);
    add_background_object(create_bgfacility4_3400(10272, 1128), 3);
    add_background_object(create_bgfacility6_3399(10304, 1128), 3);
    add_background_object(create_bgfacility4_3400(10272, 1384), 3);
    add_background_object(create_bgfacility6_3399(10304, 1384), 3);
    add_background_object(create_bgfacility5_3401(10272, 1320), 3);
    add_background_object(create_bgfacility7_3402(10304, 1320), 3);
    add_background_object(create_bgfacility18_3432(10208, 1384), 3);
    add_background_object(create_bgfacility18_3432(10144, 1448), 3);
    add_background_object(create_bgfacility4_3400(10272, 1512), 3);
    add_background_object(create_bgfacility6_3399(10304, 1512), 3);
    add_background_object(create_bgfacility5_3401(10272, 1448), 3);
    add_background_object(create_bgfacility7_3402(10304, 1448), 3);
    add_background_object(create_bgfacility13_3403(10272, 1576), 3);
    add_background_object(create_bgfacility14_3404(10304, 1576), 3);
    add_background_object(create_bgfacility13_3403(10208, 1576), 3);
    add_background_object(create_bgfacility14_3404(10240, 1576), 3);
    add_background_object(create_bgfacility5_3401(10208, 1512), 3);
    add_background_object(create_bgfacility7_3402(10240, 1512), 3);
    add_background_object(create_bgfacility2_3398(10208, 1448), 3);
    add_background_object(create_bgfacility3_3397(10240, 1448), 3);
    add_background_object(create_bgfacility13_3403(10080, 1128), 3);
    add_background_object(create_bgfacility14_3404(10112, 1128), 3);
    add_background_object(create_bgfacility4_3400(9888, 1704), 3);
    add_background_object(create_bgfacility6_3399(9920, 1704), 3);
    add_background_object(create_bgfacility5_3401(9888, 1640), 3);
    add_background_object(create_bgfacility7_3402(9920, 1640), 3);
    add_background_object(create_bgfacility3_3397(9856, 1640), 3);
    add_background_object(create_bgfacility1_3396(9728, 1640), 3);
    add_background_object(create_bgfacility2_3398(9696, 1640), 3);
    add_background_object(create_bgfacility5_3401(9888, 1768), 3);
    add_background_object(create_bgfacility7_3402(9920, 1768), 3);
    add_background_object(create_bgfacility16_3434(9952, 1704), 3);
    add_background_object(create_bgfacility13_3403(9440, 1768), 3);
    add_background_object(create_bgfacility14_3404(9472, 1768), 3);
    add_background_object(create_bgfacility13_3403(9504, 1768), 3);
    add_background_object(create_bgfacility14_3404(9536, 1768), 3);
    add_background_object(create_bgfacility13_3403(9568, 1768), 3);
    add_background_object(create_bgfacility14_3404(9600, 1768), 3);
    add_background_object(create_bgfacility13_3403(9632, 1768), 3);
    add_background_object(create_bgfacility14_3404(9664, 1768), 3);
    add_background_object(create_bgfacility2_3398(9440, 1832), 3);
    add_background_object(create_bgfacility1_3396(9472, 1832), 3);
    add_background_object(create_bgfacility1_3396(9600, 1832), 3);
    add_background_object(create_bgfacility1_3396(9728, 1832), 3);
    add_background_object(create_bgfacility1_3396(9856, 1832), 3);
    add_background_object(create_bgfacility1_3396(9984, 1832), 3);
    add_background_object(create_bgfacility1_3396(10112, 1832), 3);
    add_background_object(create_bgfacility4_3400(9440, 1896), 3);
    add_background_object(create_bgfacility5_3401(9440, 1960), 3);
    add_background_object(create_bgfacility4_3400(9440, 2024), 3);
    add_background_object(create_bgfacility5_3401(9440, 2088), 3);
    add_background_object(create_bgrocks1_3338(9472, 2024), 3);
    add_background_object(create_bgrocks1_3338(9728, 1896), 3);
    add_background_object(create_bgrocks1_3338(9728, 2024), 3);
    add_background_object(create_bgrocks1_3338(9984, 1896), 3);
    add_background_object(create_bgrocks1_3338(9984, 2024), 3);
    add_background_object(create_bgfacility6_3399(9856, 1704), 3);
    add_background_object(create_bgfacility4_3400(9696, 1704), 3);
    add_background_object(create_bgfacility14_3404(9856, 1768), 3);
    add_background_object(create_bgfacility13_3403(9696, 1768), 3);
    add_background_object(create_bgrocks13_3337(9728, 1704), 3);
    add_background_object(create_bgrocks13_3337(9792, 1704), 3);
    add_background_object(create_bgfacility3_3397(10176, 1512), 3);
    add_background_object(create_bgfacility14_3404(10176, 1576), 3);
    add_background_object(create_bgfacility3_3397(9856, 1512), 3);
    add_background_object(create_bgfacility14_3404(9856, 1576), 3);
    add_background_object(create_bgfacility13_3403(9888, 1576), 3);
    add_background_object(create_bgfacility2_3398(9888, 1512), 3);
    add_background_object(create_bgfacility3_3397(9920, 1512), 3);
    add_background_object(create_bgfacility14_3404(9920, 1576), 3);
    add_background_object(create_bgrocks1_3338(9152, 1640), 3);
    add_background_object(create_bgfacility5_3401(9760, 1096), 3);
    add_background_object(create_bgfacility4_3400(9760, 1160), 3);
    add_background_object(create_bgfacility6_3399(9792, 1160), 3);
    add_background_object(create_bgfacility7_3402(9792, 1096), 3);
    add_background_object(create_bgfacility13_3403(9760, 1224), 3);
    add_background_object(create_bgfacility14_3404(9792, 1224), 3);
    add_background_object(create_bgfacility2_3398(9760, 1032), 3);
    add_background_object(create_bgfacility3_3397(9792, 1032), 3);
    add_background_object(create_bgfacility2_3398(9888, 1064), 3);
    add_background_object(create_bgfacility3_3397(9920, 1064), 3);
    add_background_object(create_bgfacility2_3398(9952, 1064), 3);
    add_background_object(create_bgfacility3_3397(9984, 1064), 3);
    add_background_object(create_bgfacility2_3398(10016, 1064), 3);
    add_background_object(create_bgfacility3_3397(10048, 1064), 3);
    add_background_object(create_bgfacility2_3398(10080, 1064), 3);
    add_background_object(create_bgfacility3_3397(10112, 1064), 3);
    add_background_object(create_bgfacility2_3398(10144, 1000), 3);
    add_background_object(create_bgfacility3_3397(10176, 1000), 3);
    add_background_object(create_bgfacility2_3398(10208, 1000), 3);
    add_background_object(create_bgfacility3_3397(10240, 1000), 3);
    add_background_object(create_bgfacility2_3398(10272, 1000), 3);
    add_background_object(create_bgfacility3_3397(10304, 1000), 3);
    add_background_object(create_bgfacility1_3396(10240, 1832), 3);
    add_background_object(create_bgfacility1_3396(10368, 1832), 3);
    add_background_object(create_bgrocks1_3338(10240, 1896), 3);
    add_background_object(create_bgrocks1_3338(10240, 2024), 3);
    add_background_object(create_bgfacility17_3435(10400, 1704), 3);
    add_background_object(create_bgfacility3_3397(10496, 1832), 3);
    add_background_object(create_bgfacility6_3399(10496, 1896), 3);
    add_background_object(create_bgfacility7_3402(10496, 1960), 3);
    add_background_object(create_bgfacility6_3399(10496, 2024), 3);
    add_background_object(create_bgfacility7_3402(10496, 2088), 3);
    add_background_object(create_bgfacility5_3401(10528, 1896), 3);
    add_background_object(create_bgfacility4_3400(10528, 1832), 3);
    add_background_object(create_bgfacility5_3401(10528, 2024), 3);
    add_background_object(create_bgfacility4_3400(10528, 1960), 3);
    add_background_object(create_bgfacility5_3401(10528, 1768), 3);
    add_background_object(create_bgfacility4_3400(10528, 1704), 3);
    add_background_object(create_bgfacility2_3398(10528, 1640), 3);
    add_background_object(create_bgfacility13_3403(10336, 1576), 3);
    add_background_object(create_bgfacility14_3404(10368, 1576), 3);
    add_background_object(create_bgfacility2_3398(10336, 1512), 3);
    add_background_object(create_bgfacility3_3397(10368, 1512), 3);
    add_background_object(create_bgrocks1_3338(10560, 1704), 3);
    add_background_object(create_bgfacility1_3396(10560, 1640), 3);
    add_background_object(create_bgfacility1_3396(10688, 1640), 3);
    add_background_object(create_bgrocks1_3338(10560, 1832), 3);
    add_background_object(create_bgrocks1_3338(10560, 1960), 3);
    add_background_object(create_bgfacility13_3403(10592, 1576), 3);
    add_background_object(create_bgfacility4_3400(10592, 1512), 3);
    add_background_object(create_bgfacility5_3401(10592, 1448), 3);
    add_background_object(create_bgfacility4_3400(10592, 1384), 3);
    add_background_object(create_bgfacility2_3398(10720, 1256), 3);
    add_background_object(create_bgrocks1_3338(10624, 1448), 3);
    add_background_object(create_bgrocks1_3338(10624, 1320), 3);
    add_background_object(create_bgfacility1_3396(10624, 1320), 3);
    add_background_object(create_bgfacility1_3396(10752, 1256), 3);
    add_background_object(create_bgfacility1_3396(10048, 1512), 3);
    add_background_object(create_bgfacility12_3405(10048, 1576), 3);
    add_background_object(create_bgfacility6_3399(10880, 1512), 3);
    add_background_object(create_bgfacility7_3402(10880, 1448), 3);
    add_background_object(create_bgfacility6_3399(10880, 1384), 3);
    add_background_object(create_bgfacility3_3397(10880, 1256), 3);
    add_background_object(create_bgfacility7_3402(10880, 1320), 3);
    add_background_object(create_bgfacility14_3404(10880, 1576), 3);
    add_background_object(create_bgfacility13_3403(10912, 1768), 3);
    add_background_object(create_bgfacility4_3400(10912, 1704), 3);
    add_background_object(create_bgfacility5_3401(10912, 1640), 3);
    add_background_object(create_bgfacility4_3400(10912, 1576), 3);
    add_background_object(create_bgfacility5_3401(10912, 1512), 3);
    add_background_object(create_bgfacility2_3398(10912, 1448), 3);
    add_background_object(create_bgrocks1_3338(10944, 1640), 3);
    add_background_object(create_bgrocks1_3338(10944, 1512), 3);
    add_background_object(create_bgfacility1_3396(10944, 1448), 3);
    add_background_object(create_bgfacility1_3396(11072, 1448), 3);
    add_background_object(create_bgfacility6_3399(11200, 1704), 3);
    add_background_object(create_bgfacility7_3402(11200, 1640), 3);
    add_background_object(create_bgfacility6_3399(11200, 1576), 3);
    add_background_object(create_bgfacility3_3397(11200, 1448), 3);
    add_background_object(create_bgfacility7_3402(11200, 1512), 3);
    add_background_object(create_bgfacility14_3404(11200, 1768), 3);
    add_background_object(create_bgfacility13_3403(11296, 1704), 3);
    add_background_object(create_bgfacility4_3400(11296, 1640), 3);
    add_background_object(create_bgfacility5_3401(11296, 1576), 3);
    add_background_object(create_bgfacility4_3400(11296, 1512), 3);
    add_background_object(create_bgfacility5_3401(11296, 1448), 3);
    add_background_object(create_bgfacility2_3398(11296, 1384), 3);
    add_background_object(create_bgrocks1_3338(11328, 1576), 3);
    add_background_object(create_bgrocks1_3338(11328, 1448), 3);
    add_background_object(create_bgfacility1_3396(11328, 1384), 3);
    add_background_object(create_bgfacility1_3396(11456, 1384), 3);
    add_background_object(create_bgfacility6_3399(11584, 1640), 3);
    add_background_object(create_bgfacility7_3402(11584, 1576), 3);
    add_background_object(create_bgfacility6_3399(11584, 1512), 3);
    add_background_object(create_bgfacility3_3397(11584, 1384), 3);
    add_background_object(create_bgfacility7_3402(11584, 1448), 3);
    add_background_object(create_bgfacility14_3404(11584, 1704), 3);
    add_background_object(create_bgfacility13_3403(11680, 1768), 3);
    add_background_object(create_bgfacility4_3400(11680, 1704), 3);
    add_background_object(create_bgfacility5_3401(11680, 1640), 3);
    add_background_object(create_bgfacility4_3400(11680, 1576), 3);
    add_background_object(create_bgfacility5_3401(11680, 1512), 3);
    add_background_object(create_bgfacility2_3398(11680, 1448), 3);
    add_background_object(create_bgrocks1_3338(11712, 1640), 3);
    add_background_object(create_bgrocks1_3338(11712, 1512), 3);
    add_background_object(create_bgfacility1_3396(11712, 1448), 3);
    add_background_object(create_bgfacility1_3396(11840, 1448), 3);
    add_background_object(create_bgfacility6_3399(11968, 1704), 3);
    add_background_object(create_bgfacility7_3402(11968, 1640), 3);
    add_background_object(create_bgfacility6_3399(11968, 1576), 3);
    add_background_object(create_bgfacility3_3397(11968, 1448), 3);
    add_background_object(create_bgfacility7_3402(11968, 1512), 3);
    add_background_object(create_bgfacility14_3404(11968, 1768), 3);
    add_background_object(create_bgfacility13_3403(12064, 1704), 3);
    add_background_object(create_bgfacility4_3400(12064, 1640), 3);
    add_background_object(create_bgfacility5_3401(12064, 1576), 3);
    add_background_object(create_bgfacility4_3400(12064, 1512), 3);
    add_background_object(create_bgfacility5_3401(12064, 1448), 3);
    add_background_object(create_bgfacility2_3398(12064, 1384), 3);
    add_background_object(create_bgrocks1_3338(12096, 1576), 3);
    add_background_object(create_bgrocks1_3338(12096, 1448), 3);
    add_background_object(create_bgfacility1_3396(12096, 1384), 3);
    add_background_object(create_bgfacility1_3396(12224, 1384), 3);
    add_background_object(create_bgfacility6_3399(12352, 1640), 3);
    add_background_object(create_bgfacility7_3402(12352, 1576), 3);
    add_background_object(create_bgfacility6_3399(12352, 1512), 3);
    add_background_object(create_bgfacility3_3397(12352, 1384), 3);
    add_background_object(create_bgfacility7_3402(12352, 1448), 3);
    add_background_object(create_bgfacility14_3404(12352, 1704), 3);
    add_background_object(create_bgfacility13_3403(12384, 1640), 3);
    add_background_object(create_bgfacility4_3400(12384, 1576), 3);
    add_background_object(create_bgfacility5_3401(12384, 1512), 3);
    add_background_object(create_bgfacility4_3400(12384, 1448), 3);
    add_background_object(create_bgfacility5_3401(12384, 1384), 3);
    add_background_object(create_bgfacility2_3398(12384, 1320), 3);
    add_background_object(create_bgrocks1_3338(12416, 1512), 3);
    add_background_object(create_bgrocks1_3338(12416, 1384), 3);
    add_background_object(create_bgfacility1_3396(12416, 1320), 3);
    add_background_object(create_bgfacility1_3396(12544, 1320), 3);
    add_background_object(create_bgrocks1_3338(12672, 1512), 3);
    add_background_object(create_bgrocks1_3338(12672, 1384), 3);
    add_background_object(create_bgfacility1_3396(12672, 1320), 3);
    add_background_object(create_bgfacility1_3396(12800, 1320), 3);
    add_background_object(create_bgfacility6_3399(12928, 1576), 3);
    add_background_object(create_bgfacility7_3402(12928, 1512), 3);
    add_background_object(create_bgfacility6_3399(12928, 1448), 3);
    add_background_object(create_bgfacility3_3397(12928, 1320), 3);
    add_background_object(create_bgfacility7_3402(12928, 1384), 3);
    add_background_object(create_bgfacility14_3404(12928, 1640), 3);
    add_background_object(create_bgrocks13_3337(11232, 1464), 3);
    add_background_object(create_bgrocks13_3337(11232, 1528), 3);
    add_background_object(create_bgrocks13_3337(11232, 1592), 3);
    add_background_object(create_bgsnow12_3370(11232, 1448), 3);
    add_background_object(create_bgsnow8_3354(11296, 1448), 3);
    add_background_object(create_bgsnow9_3347(11216, 1448), 3);
    add_background_object(create_bgrocks13_3337(11232, 1656), 3);
    add_background_object(create_bgrocks13_3337(11616, 1464), 3);
    add_background_object(create_bgrocks13_3337(11616, 1528), 3);
    add_background_object(create_bgrocks13_3337(11616, 1592), 3);
    add_background_object(create_bgsnow12_3370(11616, 1448), 3);
    add_background_object(create_bgsnow8_3354(11680, 1448), 3);
    add_background_object(create_bgsnow9_3347(11600, 1448), 3);
    add_background_object(create_bgrocks13_3337(11616, 1656), 3);
    add_background_object(create_bgfacility13_3403(12272, 1064), 3);
    add_background_object(create_bgfacility4_3400(12272, 1000), 3);
    add_background_object(create_bgfacility5_3401(12272, 936), 3);
    add_background_object(create_bgfacility4_3400(12272, 872), 3);
    add_background_object(create_bgfacility5_3401(12272, 808), 3);
    add_background_object(create_bgrocks1_3338(12304, 936), 3);
    add_background_object(create_bgrocks1_3338(12304, 808), 3);
    add_background_object(create_bgrocks1_3338(12560, 936), 3);
    add_background_object(create_bgrocks1_3338(12560, 808), 3);
    add_background_object(create_bgfacility4_3400(12272, 744), 3);
    add_background_object(create_bgfacility5_3401(12272, 680), 3);
    add_background_object(create_bgfacility4_3400(12272, 616), 3);
    add_background_object(create_bgfacility5_3401(12272, 552), 3);
    add_background_object(create_bgrocks1_3338(12304, 680), 3);
    add_background_object(create_bgrocks1_3338(12304, 552), 3);
    add_background_object(create_bgrocks1_3338(12560, 680), 3);
    add_background_object(create_bgrocks1_3338(12560, 552), 3);
    add_background_object(create_bgfacility4_3400(12272, 488), 3);
    add_background_object(create_bgfacility5_3401(12272, 424), 3);
    add_background_object(create_bgfacility4_3400(12272, 360), 3);
    add_background_object(create_bgfacility5_3401(12272, 296), 3);
    add_background_object(create_bgrocks1_3338(12304, 424), 3);
    add_background_object(create_bgrocks1_3338(12304, 296), 3);
    add_background_object(create_bgrocks1_3338(12560, 424), 3);
    add_background_object(create_bgrocks1_3338(12560, 296), 3);
    add_background_object(create_bgfacility4_3400(12272, 232), 3);
    add_background_object(create_bgfacility5_3401(12272, 168), 3);
    add_background_object(create_bgfacility4_3400(12272, 104), 3);
    add_background_object(create_bgfacility5_3401(12272, 40), 3);
    add_background_object(create_bgrocks1_3338(12304, 168), 3);
    add_background_object(create_bgrocks1_3338(12304, 40), 3);
    add_background_object(create_bgrocks1_3338(12560, 168), 3);
    add_background_object(create_bgrocks1_3338(12560, 40), 3);
    add_background_object(create_bgfacility4_3400(12272, -24), 3);
    add_background_object(create_bgfacility5_3401(12272, -88), 3);
    add_background_object(create_bgrocks1_3338(12304, -88), 3);
    add_background_object(create_bgrocks1_3338(12560, -88), 3);
    add_background_object(create_bgfacility13_3403(8520, 384), 3);
    add_background_object(create_bgfacility12_3405(8552, 384), 3);
    add_background_object(create_bgfacility12_3405(8680, 384), 3);
    add_background_object(create_bgfacility14_3404(8808, 384), 3);
    add_background_object(create_bgfacility5_3401(8520, 256), 3);
    add_background_object(create_bgfacility4_3400(8520, 320), 3);
    add_background_object(create_bgfacility6_3399(8808, 320), 3);
    add_background_object(create_bgfacility7_3402(8808, 256), 3);
    add_background_object(create_bgrocks1_3338(8552, 256), 3);
    add_background_object(create_bgfacility5_3401(8520, 128), 3);
    add_background_object(create_bgfacility4_3400(8520, 192), 3);
    add_background_object(create_bgfacility6_3399(8808, 192), 3);
    add_background_object(create_bgfacility7_3402(8808, 128), 3);
    add_background_object(create_bgrocks1_3338(8552, 128), 3);
    add_background_object(create_bgfacility5_3401(8520, 0), 3);
    add_background_object(create_bgfacility4_3400(8520, 64), 3);
    add_background_object(create_bgfacility6_3399(8808, 64), 3);
    add_background_object(create_bgfacility7_3402(8808, 0), 3);
    add_background_object(create_bgrocks1_3338(8552, 0), 3);
    add_background_object(create_bgfacility13_3403(8840, 576), 3);
    add_background_object(create_bgfacility12_3405(8872, 576), 3);
    add_background_object(create_bgfacility12_3405(9000, 576), 3);
    add_background_object(create_bgfacility14_3404(9128, 576), 3);
    add_background_object(create_bgfacility5_3401(8840, 448), 3);
    add_background_object(create_bgfacility4_3400(8840, 512), 3);
    add_background_object(create_bgfacility6_3399(9128, 512), 3);
    add_background_object(create_bgfacility7_3402(9128, 448), 3);
    add_background_object(create_bgrocks1_3338(8872, 448), 3);
    add_background_object(create_bgfacility5_3401(8840, 320), 3);
    add_background_object(create_bgfacility4_3400(8840, 384), 3);
    add_background_object(create_bgfacility6_3399(9128, 384), 3);
    add_background_object(create_bgfacility7_3402(9128, 320), 3);
    add_background_object(create_bgrocks1_3338(8872, 320), 3);
    add_background_object(create_bgfacility5_3401(8840, 192), 3);
    add_background_object(create_bgfacility4_3400(8840, 256), 3);
    add_background_object(create_bgfacility6_3399(9128, 256), 3);
    add_background_object(create_bgfacility7_3402(9128, 192), 3);
    add_background_object(create_bgrocks1_3338(8872, 192), 3);
    add_background_object(create_bgfacility5_3401(8840, 64), 3);
    add_background_object(create_bgfacility4_3400(8840, 128), 3);
    add_background_object(create_bgfacility6_3399(9128, 128), 3);
    add_background_object(create_bgfacility7_3402(9128, 64), 3);
    add_background_object(create_bgrocks1_3338(8872, 64), 3);
    add_background_object(create_bgfacility5_3401(8840, -64), 3);
    add_background_object(create_bgfacility4_3400(8840, 0), 3);
    add_background_object(create_bgfacility6_3399(9128, 0), 3);
    add_background_object(create_bgfacility7_3402(9128, -64), 3);
    add_background_object(create_bgrocks1_3338(8872, -64), 3);
    add_background_object(create_bgfacility19_3437(10336, 680), 3);
    add_background_object(create_bgfacility20_3438(10528, 616), 3);
    add_background_object(create_bgfacility19_3437(10400, 616), 3);
    add_background_object(create_bgfacility20_3438(10592, 680), 3);
    add_background_object(create_bgfacility5_3401(10272, 744), 3);
    add_background_object(create_bgfacility7_3402(10304, 744), 3);
    add_background_object(create_bgfacility4_3400(10272, 616), 3);
    add_background_object(create_bgfacility6_3399(10304, 616), 3);
    add_background_object(create_bgfacility13_3403(10336, 680), 3);
    add_background_object(create_bgfacility14_3404(10368, 680), 3);
    add_background_object(create_bgfacility13_3403(10400, 616), 3);
    add_background_object(create_bgfacility14_3404(10432, 616), 3);
    add_background_object(create_bgfacility5_3401(10336, 616), 3);
    add_background_object(create_bgfacility7_3402(10368, 616), 3);
    add_background_object(create_bgfacility13_3403(10528, 616), 3);
    add_background_object(create_bgfacility14_3404(10560, 616), 3);
    add_background_object(create_bgfacility13_3403(10592, 680), 3);
    add_background_object(create_bgfacility14_3404(10624, 680), 3);
    add_background_object(create_bgfacility5_3401(10592, 616), 3);
    add_background_object(create_bgfacility7_3402(10624, 616), 3);
    add_background_object(create_bgfacility5_3401(10272, 680), 3);
    add_background_object(create_bgfacility7_3402(10304, 680), 3);
    add_background_object(create_bgfacility4_3400(10656, 744), 3);
    add_background_object(create_bgfacility6_3399(10688, 744), 3);
    add_background_object(create_bgfacility5_3401(10656, 680), 3);
    add_background_object(create_bgfacility7_3402(10688, 680), 3);
    add_background_object(create_bgfacility4_3400(10656, 616), 3);
    add_background_object(create_bgfacility6_3399(10688, 616), 3);
    add_background_object(create_bgfacility4_3400(10656, 872), 3);
    add_background_object(create_bgfacility6_3399(10688, 872), 3);
    add_background_object(create_bgfacility5_3401(10656, 808), 3);
    add_background_object(create_bgfacility7_3402(10688, 808), 3);
    add_background_object(create_bgfacility18_3432(10592, 872), 3);
    add_background_object(create_bgfacility18_3432(10528, 936), 3);
    add_background_object(create_bgfacility4_3400(10656, 1000), 3);
    add_background_object(create_bgfacility6_3399(10688, 1000), 3);
    add_background_object(create_bgfacility5_3401(10656, 936), 3);
    add_background_object(create_bgfacility7_3402(10688, 936), 3);
    add_background_object(create_bgfacility13_3403(10656, 1064), 3);
    add_background_object(create_bgfacility14_3404(10688, 1064), 3);
    add_background_object(create_bgfacility13_3403(10592, 1064), 3);
    add_background_object(create_bgfacility14_3404(10624, 1064), 3);
    add_background_object(create_bgfacility5_3401(10592, 1000), 3);
    add_background_object(create_bgfacility7_3402(10624, 1000), 3);
    add_background_object(create_bgfacility2_3398(10592, 936), 3);
    add_background_object(create_bgfacility3_3397(10624, 936), 3);
    add_background_object(create_bgfacility13_3403(10464, 616), 3);
    add_background_object(create_bgfacility14_3404(10496, 616), 3);
    add_background_object(create_bgfacility3_3397(10560, 1000), 3);
    add_background_object(create_bgfacility14_3404(10560, 1064), 3);
    add_background_object(create_bgfacility2_3398(10272, 552), 3);
    add_background_object(create_bgfacility3_3397(10304, 552), 3);
    add_background_object(create_bgfacility2_3398(10336, 552), 3);
    add_background_object(create_bgfacility3_3397(10368, 552), 3);
    add_background_object(create_bgfacility2_3398(10400, 552), 3);
    add_background_object(create_bgfacility3_3397(10432, 552), 3);
    add_background_object(create_bgfacility2_3398(10464, 552), 3);
    add_background_object(create_bgfacility3_3397(10496, 552), 3);
    add_background_object(create_bgfacility2_3398(10528, 552), 3);
    add_background_object(create_bgfacility3_3397(10560, 552), 3);
    add_background_object(create_bgfacility2_3398(10592, 552), 3);
    add_background_object(create_bgfacility3_3397(10624, 552), 3);
    add_background_object(create_bgfacility2_3398(10656, 552), 3);
    add_background_object(create_bgfacility3_3397(10688, 552), 3);
    add_background_object(create_bgfacility1_3396(10432, 1000), 3);
    add_background_object(create_bgfacility12_3405(10432, 1064), 3);
    add_background_object(create_bgfacility5_3401(10272, 1064), 3);
    add_background_object(create_bgfacility7_3402(10304, 1064), 3);
    add_background_object(create_bgfacility4_3400(10208, 1064), 3);
    add_background_object(create_bgfacility6_3399(10240, 1064), 3);
    add_background_object(create_bgfacility4_3400(10144, 1064), 3);
    add_background_object(create_bgfacility6_3399(10176, 1064), 3);
    add_background_object(create_bgfacility3_3397(10816, 1640), 3);
    add_background_object(create_bgfacility7_3402(10816, 1768), 3);
    add_background_object(create_bgfacility6_3399(10816, 1704), 3);
    add_background_object(create_bgfacility7_3402(10816, 1896), 3);
    add_background_object(create_bgfacility6_3399(10816, 1832), 3);
    add_background_object(create_bgfacility7_3402(10816, 2024), 3);
    add_background_object(create_bgfacility6_3399(10816, 1960), 3);
    add_background_object(create_bgfacility2_3398(10592, 1320), 3);
    add_background_object(create_sbrotorbladetunnel_2303(12000, 1528), 3);
    add_background_object(create_bgfacility3_3397(12032, 1448), 3);
    add_background_object(create_bgfacility2_3398(12000, 1448), 3);
    add_background_object(create_sbrotorbladetunnel_2303(12000, 1616), 3);
    add_background_object(create_bgfacility3_3397(576, 1184), 3);
    add_background_object(create_bgfacility2_3398(544, 1184), 3);
    add_background_object(create_bgfacility3_3397(512, 1184), 3);
    add_background_object(create_bgfacility2_3398(352, 1184), 3);
    add_background_object(create_bgfacility1_3396(384, 1184), 3);
    add_background_object(create_bgfacility3_3397(320, 1184), 3);
    add_background_object(create_bgfacility2_3398(160, 1184), 3);
    add_background_object(create_bgfacility1_3396(192, 1184), 3);
    add_background_object(create_bgfacility3_3397(128, 1184), 3);
    add_background_object(create_bgfacility2_3398(-32, 1184), 3);
    add_background_object(create_bgfacility1_3396(0, 1184), 3);
    add_background_object(create_bgfacility14_3404(4160, 2336), 3);
    add_background_object(create_bgfacility13_3403(3872, 2336), 3);
    add_background_object(create_bgfacility12_3405(3904, 2336), 3);
    add_background_object(create_bgfacility12_3405(4032, 2336), 3);
    add_background_object(create_bgfacility13_3403(4192, 2112), 3);
    add_background_object(create_bgfacility12_3405(4224, 2112), 3);
    add_background_object(create_bgfacility12_3405(4352, 2112), 3);
    add_background_object(create_bgfacility12_3405(4480, 2112), 3);
    add_background_object(create_bgfacility12_3405(4608, 2112), 3);
    add_background_object(create_bgfacility12_3405(4736, 2112), 3);
    add_background_object(create_bgfacility12_3405(4864, 2112), 3);
    add_background_object(create_bgfacility12_3405(4992, 2112), 3);
    add_background_object(create_bgfacility12_3405(5120, 2112), 3);
    add_background_object(create_bgfacility12_3405(5184, 2112), 3);
    add_background_object(create_bgfacility12_3405(5312, 2112), 3);
    add_background_object(create_bgfacility12_3405(5568, 2112), 3);
    add_background_object(create_bgfacility12_3405(5760, 2176), 3);
    add_background_object(create_bgfacility14_3404(5696, 2112), 3);
    add_background_object(create_bgfacility13_3403(5536, 2112), 3);
    add_background_object(create_bgfacility14_3404(5440, 2112), 3);
    add_background_object(create_bgfacility13_3403(5728, 2176), 3);
    add_background_object(create_bgfacility12_3405(5888, 2176), 3);
    add_background_object(create_bgfacility14_3404(6016, 2176), 3);
    add_background_object(create_bgfacility14_3404(6144, 2176), 3);
    add_background_object(create_bgfacility13_3403(6112, 2176), 3);
    add_background_object(create_bgfacility14_3404(6208, 2176), 3);
    add_background_object(create_bgfacility13_3403(6176, 2176), 3);
    add_background_object(create_bgfacility3_3397(6080, 2152), 3);
    add_background_object(create_bgfacility2_3398(6048, 2152), 3);
    add_background_object(create_bgfacility14_3404(6080, 2216), 3);
    add_background_object(create_bgfacility13_3403(6048, 2216), 3);
    add_background_object(create_bgfacility3_3397(5504, 2112), 3);
    add_background_object(create_bgfacility2_3398(5472, 2112), 3);
    add_background_object(create_bgfacility14_3404(5504, 2176), 3);
    add_background_object(create_bgfacility13_3403(5472, 2176), 3);
    add_background_object(create_bgrocks13_3337(1184, 2224), 3);
    add_background_object(create_bgrocks13_3337(1184, 2288), 3);
    add_background_object(create_bgrocks13_3337(1184, 2352), 3);
    add_background_object(create_bgrocks13_3337(2464, 2224), 3);
    add_background_object(create_bgrocks13_3337(2464, 2288), 3);
    add_background_object(create_bgrocks13_3337(2464, 2352), 3);
    add_background_object(create_bgfacility4_3400(6240, 2304), 3);
    add_background_object(create_bgfacility5_3401(6240, 2368), 3);
    add_background_object(create_bgfacility6_3399(6528, 2304), 3);
    add_background_object(create_bgfacility7_3402(6528, 2368), 3);
    add_background_object(create_bgrocks1_3338(6272, 2304), 3);
    add_background_object(create_bgfacility4_3400(6624, 2304), 3);
    add_background_object(create_bgfacility5_3401(6624, 2368), 3);
    add_background_object(create_bgfacility6_3399(6912, 2304), 3);
    add_background_object(create_bgfacility7_3402(6912, 2368), 3);
    add_background_object(create_bgrocks1_3338(6656, 2304), 3);
    add_background_object(create_bgrocks13_3337(6944, 2256), 3);
    add_background_object(create_bgrocks13_3337(6944, 2320), 3);
    add_background_object(create_bgrocks13_3337(6944, 2384), 3);
    add_background_object(create_bgfacility3_3397(6592, 2280), 3);
    add_background_object(create_bgfacility2_3398(6560, 2280), 3);
    add_background_object(create_bgfacility14_3404(6592, 2344), 3);
    add_background_object(create_bgfacility13_3403(6560, 2344), 3);
    add_background_object(create_bgfacility14_3404(10816, 2088), 3);
    add_background_object(create_bgfacility13_3403(10528, 2088), 3);
    add_background_object(create_bgfacility14_3404(10496, 2152), 3);
    add_background_object(create_bgfacility13_3403(9440, 2152), 3);
    add_background_object(create_bgfacility3_3397(10880, 1640), 3);
    add_background_object(create_bgfacility6_3399(10880, 1704), 3);
    add_background_object(create_bgfacility14_3404(10880, 1768), 3);
    add_background_object(create_bgfacility4_3400(10848, 1704), 3);
    add_background_object(create_bgfacility2_3398(10848, 1640), 3);
    add_background_object(create_bgfacility13_3403(10848, 1768), 3);
    add_background_object(create_bgfacility3_3397(12032, 1704), 3);
    add_background_object(create_bgfacility14_3404(12032, 1768), 3);
    add_background_object(create_bgfacility2_3398(12000, 1704), 3);
    add_background_object(create_bgfacility13_3403(12000, 1768), 3);
    add_background_object(create_bgfacility3_3397(11648, 1704), 3);
    add_background_object(create_bgfacility14_3404(11648, 1768), 3);
    add_background_object(create_bgfacility2_3398(11616, 1704), 3);
    add_background_object(create_bgfacility13_3403(11616, 1768), 3);
    add_background_object(create_bgfacility3_3397(11264, 1704), 3);
    add_background_object(create_bgfacility14_3404(11264, 1768), 3);
    add_background_object(create_bgfacility2_3398(11232, 1704), 3);
    add_background_object(create_bgfacility13_3403(11232, 1768), 3);
    add_background_object(create_bgfacility13_3403(9120, 1256), 3);
    add_background_object(create_bgfacility2_3398(9120, 1448), 3);
    add_background_object(create_bgfacility12_3405(9280, 1256), 3);
    add_background_object(create_bgfacility12_3405(9152, 1256), 3);
    add_background_object(create_bgfacility14_3404(9408, 1256), 3);
    add_background_object(create_bgfacility1_3396(9152, 1448), 3);
    add_background_object(create_bgfacility1_3396(9280, 1448), 3);
    add_background_object(create_bgfacility3_3397(9408, 1448), 3);
    add_background_object(create_bgfacility2_3398(9248, 1320), 3);
    add_background_object(create_bgfacility1_3396(9280, 1320), 3);
    add_background_object(create_bgfacility3_3397(9408, 1320), 3);
    add_background_object(create_bgfacility14_3404(9408, 1384), 3);
    add_background_object(create_bgfacility13_3403(9248, 1384), 3);
    add_background_object(create_bgfacility12_3405(9280, 1384), 3);
    add_object(create_objectdigspot_751(2480, 1856), 3);
    add_object(create_objectdigspot_751(1200, 1856), 3);
    add_object(create_gimmickmagnetlauncherlight_3439(4768, 1352), 3);
    add_object(create_playerstartingpoint_375(157, 1805), 3);
    add_object(create_effectwarning_1637(-172, 1384), 3);
    add_object(create_enemymeteorroller_2546(727, 2356), 3);
    add_object(create_enemymeteorrollerflame_2545(720, 2352), 3);
    add_object(create_enemyghettoshell_2096(4239, 1176), 3);
    add_object(create_enemyrotorbladespikes_2329(6079, 1760), 3);
    add_object(create_enemyrotorblade_2330(6080, 1760), 3);
    add_object(create_enemyspawntube_2320(6080, 1772), 3);
    add_object(create_enemylimiter_367(5733, 1706), 3);
    add_object(create_enemylimiter_367(6197, 1706), 3);
    add_object(create_effectsgroundspark_2150(-383, 1094), 3);
    add_object(create_enemybullfrag_2542(7103, 1728), 3);
    add_object(create_enemybullfragmask_2544(7108, 1720), 3);
    add_object(create_brevonmechbackwing_2663(1574, -54), 3);
    add_object(create_brevonmechbackwing_2663(1614, -54), 3);
    add_object(create_brevonmechbackwing_2663(1654, -54), 3);
    add_object(create_brevonmechbackwing_2663(1694, -54), 3);
    add_object(create_brevonmechfrontleg_2664(1058, -106), 3);
    add_object(create_brevonmechabdomen_2665(-312, 1756), 3);
    add_object(create_brevonmechfrontleg2_2666(1062, -132), 3);
    add_object(create_brevonmechfrontknee_2667(986, -142), 3);
    add_object(create_brevonmechtorso_2668(-234, 1763), 3);
    add_object(create_brevonmechhead_2669(-218, 1783), 3);
    add_object(create_brevonmechfrontwing_2671(1366, -54), 3);
    add_object(create_brevonmechfrontwing_2671(1406, -54), 3);
    add_object(create_brevonmechfrontwing_2671(1446, -54), 3);
    add_object(create_brevonmechfrontwing_2671(1486, -54), 3);
    add_object(create_brevonmechfrontfoot_2670(960, -102), 3);
    add_object(create_brevonmechfrontshoulder_2672(-340, 1780), 3);
    add_object(create_brevonmechfrontarm_2673(1150, -100), 3);
    add_object(create_brevonmechfrontclaw_2674(1084, -94), 3);
    add_object(create_brevonmechaxle_2675(1194, -72), 3);
    add_object(create_brevonmechanimations_2676(792, -56), 3);
    add_object(create_effectbrevonmechwarning2_3440(1212, 1856), 3);
    add_object(create_yellowspringup_451(544, 1888), 3);
    add_object(create_yellowspringup_451(576, 1888), 3);
    add_object(create_yellowspringup_451(3104, 1888), 3);
    add_object(create_yellowspringup_451(3136, 1888), 3);
    add_object(create_brevonmechweakspot_3441(-217, 1783), 3);
    add_object(create_enemydrillsat_3406(6976, 1816), 3);
    add_object(create_bosshatchdoor_3442(512, 2144), 3);
    add_object(create_bosshatchdoor_3442(3168, 2144), 3);
    add_object(create_yellowspringup_451(1824, 1888), 3);
    add_object(create_yellowspringup_451(1856, 1888), 3);
    add_object(create_enemyspawntube_2320(3776, 1868), 3);
    add_object(create_enemyspawntube_2320(3840, 1868), 3);
    add_object(create_bgplatform1_3443(3759, 1519), 3);
    add_object(create_bgplatform1_3443(3823, 1519), 3);
    add_object(create_levelcrankferris_3444(4032, 1296), 3);
    add_object(create_levelcrankferris_3444(4032, 1296), 3);
    add_object(create_levelcrankferris_3444(4032, 1296), 3);
    add_object(create_levelcrankferris_3444(4032, 1296), 3);
    add_object(create_enemyghettoshell_2096(4527, 1112), 3);
    add_object(create_levelcrankferris_3444(4256, 1648), 3);
    add_object(create_levelcrankferris_3444(4256, 1648), 3);
    add_object(create_levelcrankferris_3444(4256, 1648), 3);
    add_object(create_levelcrankferris_3444(4256, 1648), 3);
    add_object(create_enemyturretus_985(4391, 1104), 3);
    add_object(create_enemylimiter_367(613, 1874), 3);
    add_object(create_enemylimiter_367(1845, 1874), 3);
    add_object(create_enemylimiter_367(1893, 1874), 3);
    add_object(create_enemylimiter_367(3125, 1874), 3);
    add_object(create_gimmickantigravspawner_3445(3776, 1832), 3);
    add_object(create_gimmickantigravspawner_3445(3840, 1832), 3);
    add_object(create_levelcrankferriscollisionstopper_3446(4136, 1328), 3);
    add_object(create_gimmickantigravspawner_3445(5504, 1864), 3);
    add_object(create_bgplatform1_3443(4623, 1519), 3);
    add_object(create_bgplatform1_3443(4751, 1519), 3);
    add_object(create_bgplatform1_3443(4687, 1519), 3);
    add_object(create_bgplatform1_3443(5167, 1711), 3);
    add_object(create_bgplatform1_3443(5103, 1711), 3);
    add_object(create_bgplatform1_3443(5231, 1711), 3);
    add_object(create_bgplatform1_3443(5295, 1711), 3);
    add_object(create_bgplatform1_3443(5039, 1711), 3);
    add_object(create_objectcrystal_296(4261, 1474), 3);
    add_object(create_objectcrystal_296(4389, 1610), 3);
    add_object(create_objectcrystal_296(4381, 1570), 3);
    add_object(create_objectcrystal_296(4301, 1482), 3);
    add_object(create_objectcrystal_296(4333, 1506), 3);
    add_object(create_objectcrystal_296(4365, 1538), 3);
    add_object(create_objectpetal_319(3777, 1457), 3);
    add_object(create_objectpetal_319(3841, 1457), 3);
    add_object(create_objectpetal_319(3825, 1425), 3);
    add_object(create_objectpetal_319(3793, 1425), 3);
    add_object(create_objectpetal_319(3809, 1393), 3);
    add_object(create_bgplatform1_3443(5407, 1215), 3);
    add_object(create_bgplatform1_3443(5471, 1215), 3);
    add_object(create_bgplatform1_3443(5535, 1215), 3);
    add_object(create_yellowspringup_451(5392, 1184), 3);
    add_object(create_enemyrotorbladespikes_2329(5039, 1224), 3);
    add_object(create_enemyrotorblade_2330(5040, 1224), 3);
    add_object(create_enemyspawntube_2320(5040, 1236), 3);
    add_object(create_enemylimiter_367(4821, 1170), 3);
    add_object(create_enemylimiter_367(5285, 1170), 3);
    add_object(create_enemyturretus_985(5631, 1576), 3);
    add_object(create_enemyturretus_985(5551, 1176), 3);
    add_object(create_enemysuperturretus_1952(5227, 1560), 3);
    add_object(create_levelcrankferris_3444(6432, 1680), 3);
    add_object(create_levelcrankferris_3444(6432, 1680), 3);
    add_object(create_levelcrankferris_3444(6432, 1680), 3);
    add_object(create_levelcrankferris_3444(6432, 1680), 3);
    add_object(create_bgplatform1_3443(6727, 1591), 3);
    add_object(create_bgplatform1_3443(6663, 1591), 3);
    add_object(create_bgplatform1_3443(6599, 1591), 3);
    add_object(create_monitorfireshield_345(5168, 1664), 3);
    add_object(create_objectcrystal_296(5133, 1834), 3);
    add_object(create_objectcrystal_296(5101, 1834), 3);
    add_object(create_objectcrystal_296(5069, 1834), 3);
    add_object(create_objectcrystal_296(5037, 1834), 3);
    add_object(create_objectcrystal_296(5333, 1834), 3);
    add_object(create_objectcrystal_296(5301, 1834), 3);
    add_object(create_objectcrystal_296(5269, 1834), 3);
    add_object(create_objectcrystal_296(5237, 1834), 3);
    add_object(create_gimmickmagnetlauncher_3447(4768, 1352), 3);
    add_object(create_gimmickmagnetlauncherleft_3448(4752, 1376), 3);
    add_object(create_gimmickmagnetlauncherright_3449(5152, 1376), 3);
    add_object(create_objectcrystal_296(4829, 1402), 3);
    add_object(create_objectcrystal_296(4877, 1402), 3);
    add_object(create_objectcrystal_296(4925, 1402), 3);
    add_object(create_objectcrystal_296(4973, 1402), 3);
    add_object(create_objectcrystal_296(5021, 1402), 3);
    add_object(create_objectcrystal_296(5069, 1402), 3);
    add_object(create_gimmickmagnetlauncher_3447(5296, 976), 3);
    add_object(create_gimmickmagnetlauncherleft_3448(5280, 1000), 3);
    add_object(create_gimmickmagnetlauncherright_3449(5888, 1000), 3);
    add_object(create_objectcrystal_296(5485, 1026), 3);
    add_object(create_objectcrystal_296(5581, 1026), 3);
    add_object(create_objectcrystal_296(5677, 1026), 3);
    add_object(create_enemyturretus_985(6671, 1552), 3);
    add_object(create_gimmickmagnetlauncherlight_3439(5296, 976), 3);
    add_object(create_bgplatform1_3443(6575, 1391), 3);
    add_object(create_bgplatform1_3443(6511, 1391), 3);
    add_object(create_bgplatform1_3443(6447, 1391), 3);
    add_object(create_gimmickmagnetlauncher_3447(6744, 1224), 3);
    add_object(create_gimmickmagnetlauncherleft_3448(6576, 1248), 3);
    add_object(create_gimmickmagnetlauncherright_3449(7296, 1248), 3);
    add_object(create_gimmickmagnetlauncherlight_3439(6744, 1224), 3);
    add_object(create_enemyrotorbladespikes_2329(6591, 1888), 3);
    add_object(create_enemyrotorblade_2330(6592, 1888), 3);
    add_object(create_enemyspawntube_2320(6592, 1900), 3);
    add_object(create_enemylimiter_367(6245, 1834), 3);
    add_object(create_enemylimiter_367(7029, 1834), 3);
    add_object(create_enemysuperturretus_1952(5635, 1168), 3);
    add_object(create_enemyturretus_985(4703, 1480), 3);
    add_object(create_enemyghettoshell_2096(4583, 1648), 3);
    add_object(create_brevonmechcharge_3450(568, -80), 3);
    add_object(create_enemymeteorroller_2546(839, 2356), 3);
    add_object(create_enemymeteorrollerflame_2545(832, 2352), 3);
    add_object(create_enemymeteorroller_2546(967, 2356), 3);
    add_object(create_enemymeteorrollerflame_2545(960, 2352), 3);
    add_object(create_enemymeteorroller_2546(1063, 2356), 3);
    add_object(create_enemymeteorrollerflame_2545(1056, 2352), 3);
    add_object(create_enemymeteorroller_2546(1383, 2356), 3);
    add_object(create_enemymeteorrollerflame_2545(1376, 2352), 3);
    add_object(create_enemymeteorroller_2546(1495, 2356), 3);
    add_object(create_enemymeteorrollerflame_2545(1488, 2352), 3);
    add_object(create_enemymeteorroller_2546(1623, 2356), 3);
    add_object(create_enemymeteorrollerflame_2545(1616, 2352), 3);
    add_object(create_enemymeteorroller_2546(1719, 2356), 3);
    add_object(create_enemymeteorrollerflame_2545(1712, 2352), 3);
    add_object(create_enemymeteorroller_2546(2015, 2348), 3);
    add_object(create_enemymeteorrollerflame_2545(2008, 2344), 3);
    add_object(create_enemymeteorroller_2546(2127, 2348), 3);
    add_object(create_enemymeteorrollerflame_2545(2120, 2344), 3);
    add_object(create_enemymeteorroller_2546(2255, 2348), 3);
    add_object(create_enemymeteorrollerflame_2545(2248, 2344), 3);
    add_object(create_enemymeteorroller_2546(2351, 2348), 3);
    add_object(create_enemymeteorrollerflame_2545(2344, 2344), 3);
    add_object(create_enemymeteorroller_2546(2647, 2356), 3);
    add_object(create_enemymeteorrollerflame_2545(2640, 2352), 3);
    add_object(create_enemymeteorroller_2546(2759, 2356), 3);
    add_object(create_enemymeteorrollerflame_2545(2752, 2352), 3);
    add_object(create_enemymeteorroller_2546(2887, 2356), 3);
    add_object(create_enemymeteorrollerflame_2545(2880, 2352), 3);
    add_object(create_enemymeteorroller_2546(2983, 2356), 3);
    add_object(create_enemymeteorrollerflame_2545(2976, 2352), 3);
    add_object(create_bgplatform1_3443(7215, 1431), 3);
    add_object(create_bgplatform1_3443(7151, 1431), 3);
    add_object(create_bgplatform1_3443(7087, 1431), 3);
    add_object(create_bgplatform1_3443(6919, 1431), 3);
    add_object(create_bgplatform1_3443(6855, 1431), 3);
    add_object(create_bgplatform1_3443(6639, 1391), 3);
    add_object(create_gimmickantigravspawner_3445(6464, 1368), 3);
    add_object(create_gimmickantigravspawner_3445(6528, 1368), 3);
    add_object(create_enemypelletizer_2429(5888, 1611), 3);
    add_object(create_enemypelletizer_2429(6168, 1035), 3);
    add_object(create_gimmickantigravspawner_3445(6744, 1568), 3);
    add_object(create_enemypelletizer_2429(4872, 1043), 3);
    add_object(create_objectcrystal_296(6725, 1426), 3);
    add_object(create_objectcrystal_296(6757, 1426), 3);
    add_object(create_objectcrystal_296(6725, 1386), 3);
    add_object(create_objectcrystal_296(6757, 1386), 3);
    add_object(create_bgplatform1_3443(7279, 1431), 3);
    add_object(create_bgplatform1_3443(7343, 1431), 3);
    add_object(create_bgplatform1_3443(7407, 1431), 3);
    add_object(create_bgplatform1_3443(7471, 1431), 3);
    add_object(create_bgplatform1_3443(7535, 1431), 3);
    add_object(create_hazardspinmine_3451(7480, 1800), 3);
    add_object(create_hazardspinmine_3451(7528, 1800), 3);
    add_object(create_hazardspinmine_3451(7576, 1800), 3);
    add_object(create_hazardspinmine_3451(7624, 1800), 3);
    add_object(create_hazardspinmine_3451(7672, 1800), 3);
    add_object(create_hazardspinmine_3451(7720, 1800), 3);
    add_object(create_hazardspinmine_3451(7768, 1800), 3);
    add_object(create_hazardspinmine_3451(7816, 1800), 3);
    add_object(create_bgplatform1_3443(7343, 1911), 3);
    add_object(create_bgplatform1_3443(7407, 1911), 3);
    add_object(create_gimmickantigravspawner_3445(7360, 2224), 3);
    add_object(create_gimmickantigravspawner_3445(7424, 2224), 3);
    add_object(create_enemyspawntube_2320(5504, 1916), 3);
    add_object(create_enemyspawntube_2320(7360, 2276), 3);
    add_object(create_enemyspawntube_2320(7424, 2276), 3);
    add_object(create_hazardspikesup_1893(8288, 1928), 3);
    add_object(create_hazardspikesup_1893(8320, 1928), 3);
    add_object(create_hazardspikesup_1893(8352, 1928), 3);
    add_object(create_hazardspikesup_1893(8384, 1928), 3);
    add_object(create_hazardspikesup_1893(8416, 1928), 3);
    add_object(create_gimmickmagnetlauncher_3447(8256, 1736), 3);
    add_object(create_gimmickmagnetlauncherleft_3448(8048, 1760), 3);
    add_object(create_gimmickmagnetlauncherright_3449(8576, 1760), 3);
    add_object(create_gimmickmagnetlauncherlight_3439(8256, 1736), 3);
    add_object(create_bgplatform1_3443(8687, 1879), 3);
    add_object(create_bgplatform1_3443(8751, 1879), 3);
    add_object(create_bgplatform1_3443(8815, 1879), 3);
    add_object(create_bgplatform1_3443(8559, 2007), 3);
    add_object(create_gimmickantigravspawner_3445(8576, 1984), 3);
    add_object(create_gimmickmagnetlauncher_3447(8064, 1224), 3);
    add_object(create_gimmickmagnetlauncherleft_3448(8048, 1248), 3);
    add_object(create_gimmickmagnetlauncherright_3449(8576, 1248), 3);
    add_object(create_gimmickmagnetlauncherlight_3439(8064, 1224), 3);
    add_object(create_gimmickantigravspawner_3445(8064, 1504), 3);
    add_object(create_levelcrankferris_3444(8896, 1656), 3);
    add_object(create_levelcrankferris_3444(8896, 1656), 3);
    add_object(create_levelcrankferris_3444(8896, 1656), 3);
    add_object(create_levelcrankferris_3444(8896, 1656), 3);
    add_object(create_enemybullfrag_2542(9055, 1896), 3);
    add_object(create_enemybullfragmask_2544(9060, 1888), 3);
    add_object(create_minibossrailing_967(9072, 1320), 3);
    add_object(create_minibossrailing_967(9072, 1368), 3);
    add_object(create_minibossbarrier_968(9056, 1368), 3);
    add_object(create_minibossbarrier_968(9056, 1320), 3);
    add_object(create_monitor1up_427(9216, 1416), 3);
    add_object(create_bgplatform1_3443(9007, 1431), 3);
    add_object(create_bgplatform1_3443(8943, 1431), 3);
    add_object(create_bgplatform1_3443(8879, 1431), 3);
    add_object(create_bgplatform1_3443(8815, 1431), 3);
    add_object(create_monitorcrate_426(8736, 1832), 3);
    add_object(create_minibossrailing_967(7824, 1160), 3);
    add_object(create_minibossrailing_967(7824, 1208), 3);
    add_object(create_minibossbarrier_968(7808, 1208), 3);
    add_object(create_minibossbarrier_968(7808, 1160), 3);
    add_object(create_gimmickantigravspawner_3445(7904, 1248), 3);
    add_object(create_laddertop_374(7756, 1279), 3);
    add_object(create_enemysaucerleg4_2935(7472, 1552), 3);
    add_object(create_enemysaucerleg1_2936(7440, 1552), 3);
    add_object(create_enemysaucer_2937(7440, 1552), 3);
    add_object(create_enemysaucerleg2_2938(7408, 1552), 3);
    add_object(create_enemysaucerleg3_2939(7440, 1552), 3);
    add_object(create_enemysaucerlimiter_2940(7304, 1552), 3);
    add_object(create_enemysaucerlimiter_2940(7680, 1552), 3);
    add_object(create_cameratriggerboss_441(8544, 1288), 3);
    add_object(create_bgplatform1_3443(7855, 1015), 3);
    add_object(create_bgplatform1_3443(7919, 1015), 3);
    add_object(create_bosssparky_3452(8288, 1360), 3);
    add_object(create_bosssparkyleftarm_3453(8288, 1360), 3);
    add_object(create_bosssparkyrightarm_3454(8288, 1360), 3);
    add_object(create_monitorcrate_426(8768, 1832), 3);
    add_object(create_monitorcrate_426(8800, 1832), 3);
    add_object(create_monitorcrate_426(8960, 1384), 3);
    add_object(create_minibossrailing_967(8656, 1464), 3);
    add_object(create_minibossrailing_967(8560, 1464), 3);
    add_object(create_minibossbarrier_968(8544, 1464), 3);
    add_object(create_minibossbarrier_968(8560, 1464), 3);
    add_object(create_minibossbarrier_968(8640, 1464), 3);
    add_object(create_minibossbarrier_968(8656, 1464), 3);
    add_object(create_minibossrailing_967(8656, 1416), 3);
    add_object(create_minibossrailing_967(8624, 1416), 3);
    add_object(create_minibossrailing_967(8592, 1416), 3);
    add_object(create_minibossrailing_967(8560, 1416), 3);
    add_object(create_minibossbarrier_968(8544, 1416), 3);
    add_object(create_minibossbarrier_968(8560, 1416), 3);
    add_object(create_minibossbarrier_968(8576, 1416), 3);
    add_object(create_minibossbarrier_968(8592, 1416), 3);
    add_object(create_minibossbarrier_968(8608, 1416), 3);
    add_object(create_minibossbarrier_968(8624, 1416), 3);
    add_object(create_minibossbarrier_968(8640, 1416), 3);
    add_object(create_minibossbarrier_968(8656, 1416), 3);
    add_object(create_enemysuperturretus_1952(6451, 1264), 3);
    add_object(create_enemyghettoshell_2096(7231, 1400), 3);
    add_object(create_laddertop_374(7244, 1599), 3);
    add_object(create_objectcrystal_296(7901, 1490), 3);
    add_object(create_objectcrystal_296(7885, 1458), 3);
    add_object(create_objectcrystal_296(7917, 1458), 3);
    add_object(create_objectcrystal_296(7901, 1426), 3);
    add_object(create_objectcrystal_296(6277, 1194), 3);
    add_object(create_objectcrystal_296(6301, 1218), 3);
    add_object(create_objectcrystal_296(6325, 1242), 3);
    add_object(create_objectcrystal_296(6349, 1266), 3);
    add_object(create_objectcrystal_296(6373, 1290), 3);
    add_object(create_enemydrillsat_3406(8128, 960), 3);
    add_object(create_enemydrillsat_3406(8256, 960), 3);
    add_object(create_enemydrillsat_3406(8384, 960), 3);
    add_object(create_objectexplosiveblock_2833(8480, 936), 3);
    add_object(create_objectexplosiveblock_2833(8544, 936), 3);
    add_object(create_objectexplosiveblock_2833(8480, 872), 3);
    add_object(create_objectexplosiveblock_2833(8544, 872), 3);
    add_object(create_objectexplosiveblock_2833(8480, 808), 3);
    add_object(create_objectexplosiveblock_2833(8544, 808), 3);
    add_object(create_bgplatform1_3443(8431, 631), 3);
    add_object(create_bgplatform1_3443(8367, 631), 3);
    add_object(create_bgloop1_3455(9888, 1448), 3);
    add_object(create_bgloop1_3455(9888, 1384), 3);
    add_object(create_bgloop1_3455(9888, 1320), 3);
    add_object(create_bgloop2_3456(9920, 1512), 3);
    add_object(create_bgloop3_3457(9920, 1576), 3);
    add_object(create_layerchangeto0_422(9840, 1368), 3);
    add_object(create_layerchangeswitch_421(10104, 1200), 3);
    add_object(create_layerchangeto1_423(9968, 1656), 3);
    add_object(create_layerchangeswitch_421(10104, 1256), 3);
    add_object(create_layerchangeto0_422(9840, 1416), 3);
    add_object(create_layerchangeto0_422(9840, 1464), 3);
    add_object(create_layerchangeto0_422(9840, 1320), 3);
    add_object(create_layerchangeto0_422(9856, 1264), 3);
    add_object(create_layerchangeto1_423(10080, 1648), 3);
    add_object(create_layerchangeto1_423(10080, 1712), 3);
    add_object(create_layerchangeto1_423(10080, 1776), 3);
    add_object(create_bgloop3_3457(9728, 1768), 3);
    add_object(create_redspringupright_455(10336, 1480), 3);
    add_object(create_bgloop3_3457(10624, 1576), 3);
    add_object(create_bgloop3_3457(10752, 1576), 3);
    add_object(create_objectpetal_319(10145, 1481), 3);
    add_object(create_objectpetal_319(10193, 1433), 3);
    add_object(create_objectpetal_319(10241, 1385), 3);
    add_object(create_objectpetal_319(10241, 1321), 3);
    add_object(create_objectpetal_319(10193, 1273), 3);
    add_object(create_objectpetal_319(10145, 1225), 3);
    add_object(create_objectpetal_319(10081, 1225), 3);
    add_object(create_objectpetal_319(10033, 1273), 3);
    add_object(create_objectpetal_319(9985, 1321), 3);
    add_object(create_objectcrystal_296(8933, 1170), 3);
    add_object(create_objectcrystal_296(8909, 1146), 3);
    add_object(create_objectcrystal_296(8981, 1170), 3);
    add_object(create_objectcrystal_296(9005, 1146), 3);
    add_object(create_objectcrystal_296(9029, 1122), 3);
    add_object(create_objectcrystal_296(8885, 1122), 3);
    add_object(create_objectcrystal_296(9053, 1098), 3);
    add_object(create_objectcrystal_296(8861, 1098), 3);
    add_object(create_redspringupright_455(10336, 1448), 3);
    add_object(create_redspringupleft_456(10528, 1544), 3);
    add_object(create_redspringupleft_456(10528, 1512), 3);
    add_object(create_redspringupright_455(10336, 1416), 3);
    add_object(create_redspringupright_455(10336, 1384), 3);
    add_object(create_bgloop3_3457(10944, 1768), 3);
    add_object(create_bgloop3_3457(11072, 1768), 3);
    add_object(create_bgloop3_3457(11328, 1704), 3);
    add_object(create_bgloop3_3457(11456, 1704), 3);
    add_object(create_bgloop3_3457(11712, 1768), 3);
    add_object(create_bgloop3_3457(11840, 1768), 3);
    add_object(create_bgloop3_3457(12096, 1704), 3);
    add_object(create_bgloop3_3457(12224, 1704), 3);
    add_object(create_bgloop3_3457(12416, 1640), 3);
    add_object(create_bgloop3_3457(12544, 1640), 3);
    add_object(create_bgloop3_3457(12672, 1640), 3);
    add_object(create_bgloop3_3457(12800, 1640), 3);
    add_object(create_enemyelitemask_2636(11836, 1448), 3);
    add_object(create_enemyelite_2635(11839, 1447), 3);
    add_object(create_enemyelitemask_2636(12220, 1384), 3);
    add_object(create_enemyelite_2635(12223, 1383), 3);
    add_object(create_enemylimiter_367(12069, 1354), 3);
    add_object(create_enemyelitemask_2636(11444, 1384), 3);
    add_object(create_enemyelite_2635(11447, 1383), 3);
    add_object(create_enemylimiter_367(11301, 1346), 3);
    add_object(create_enemylimiter_367(11637, 1346), 3);
    add_object(create_enemydrillsat_3406(11264, 1408), 3);
    add_object(create_enemydrillsat_3406(11648, 1408), 3);
    add_object(create_bgloop3_3457(12304, 1064), 3);
    add_object(create_bgloop3_3457(12432, 1064), 3);
    add_object(create_bgloop3_3457(12560, 1064), 3);
    add_object(create_bgloop3_3457(12688, 1064), 3);
    add_object(create_enemyelitemask_2636(5140, 1192), 3);
    add_object(create_enemyelite_2635(5143, 1191), 3);
    add_object(create_objectcrystal_296(7653, 1354), 3);
    add_object(create_objectcrystal_296(7653, 1458), 3);
    add_object(create_objectcrystal_296(7669, 1474), 3);
    add_object(create_objectcrystal_296(7669, 1338), 3);
    add_object(create_objectcrystal_296(7685, 1322), 3);
    add_object(create_objectcrystal_296(7685, 1490), 3);
    add_object(create_objectcrystal_296(7701, 1306), 3);
    add_object(create_objectcrystal_296(7701, 1506), 3);
    add_object(create_monitorwoodshield_342(7632, 872), 3);
    add_object(create_bgplatform1_3443(7599, 919), 3);
    add_object(create_bgplatform1_3443(7663, 919), 3);
    add_object(create_gimmickmagnetlauncher_3447(8576, 480), 3);
    add_object(create_gimmickmagnetlauncherleft_3448(8560, 504), 3);
    add_object(create_gimmickmagnetlauncherright_3449(8848, 504), 3);
    add_object(create_gimmickmagnetlauncherlight_3439(8576, 480), 3);
    add_object(create_objectcrystal_296(8861, 674), 3);
    add_object(create_objectcrystal_296(8901, 674), 3);
    add_object(create_objectcrystal_296(8941, 674), 3);
    add_object(create_objectcrystal_296(8981, 674), 3);
    add_object(create_objectcrystal_296(9021, 674), 3);
    add_object(create_objectcrystal_296(9061, 674), 3);
    add_object(create_objectcrystal_296(9101, 674), 3);
    add_object(create_objectcrystal_296(9141, 674), 3);
    add_object(create_bgloop1_3455(10272, 936), 3);
    add_object(create_bgloop1_3455(10272, 872), 3);
    add_object(create_bgloop1_3455(10272, 808), 3);
    add_object(create_bgloop2_3456(10304, 1000), 3);
    add_object(create_bgloop3_3457(10304, 1064), 3);
    add_object(create_layerchangeto0_422(10224, 856), 3);
    add_object(create_layerchangeswitch_421(10488, 688), 3);
    add_object(create_layerchangeswitch_421(10488, 744), 3);
    add_object(create_layerchangeto0_422(10224, 904), 3);
    add_object(create_layerchangeto0_422(10224, 952), 3);
    add_object(create_layerchangeto0_422(10224, 808), 3);
    add_object(create_layerchangeto0_422(10240, 752), 3);
    add_object(create_objectpetal_319(10529, 969), 3);
    add_object(create_objectpetal_319(10577, 921), 3);
    add_object(create_objectpetal_319(10625, 873), 3);
    add_object(create_objectpetal_319(10625, 809), 3);
    add_object(create_objectpetal_319(10577, 761), 3);
    add_object(create_objectpetal_319(10529, 713), 3);
    add_object(create_objectpetal_319(10465, 713), 3);
    add_object(create_objectpetal_319(10417, 761), 3);
    add_object(create_objectpetal_319(10369, 809), 3);
    add_object(create_layerchangeswitch2_1363(10344, 1200), 3);
    add_object(create_layerchangeswitch2_1363(10376, 1184), 3);
    add_object(create_layerchangeswitch2_1363(10408, 1168), 3);
    add_object(create_layerchangeswitch2_1363(10440, 1152), 3);
    add_object(create_layerchangeswitch2_1363(10472, 1136), 3);
    add_object(create_bgplatform1_3443(9071, 727), 3);
    add_object(create_bgplatform1_3443(9007, 727), 3);
    add_object(create_bgplatform1_3443(8943, 727), 3);
    add_object(create_bgplatform1_3443(8879, 727), 3);
    add_object(create_redspringupright_455(10336, 1352), 3);
    add_object(create_redspringupright_455(10336, 1320), 3);
    add_object(create_objectcrystal_296(8621, 522), 3);
    add_object(create_objectcrystal_296(8645, 522), 3);
    add_object(create_objectcrystal_296(8669, 522), 3);
    add_object(create_objectcrystal_296(8693, 522), 3);
    add_object(create_objectcrystal_296(8717, 522), 3);
    add_object(create_objectcrystal_296(8741, 522), 3);
    add_object(create_objectcrystal_296(8765, 522), 3);
    add_object(create_objectcrystal_296(8789, 522), 3);
    add_object(create_enemyrotorbladespikes_2329(12031, 1480), 3);
    add_object(create_enemyrotorblade_2330(12032, 1480), 3);
    add_object(create_enemyspawntube_2320(12032, 1492), 3);
    add_object(create_enemylimiter_367(12085, 1426), 3);
    add_object(create_enemylimiter_367(11621, 1426), 3);
    add_object(create_bgloop3_3457(10560, 2088), 3);
    add_object(create_bgloop3_3457(10688, 2088), 3);
    add_object(create_bgloop3_3457(10240, 2152), 3);
    add_object(create_bgloop3_3457(10368, 2152), 3);
    add_object(create_bgloop3_3457(9472, 2152), 3);
    add_object(create_bgloop3_3457(9600, 2152), 3);
    add_object(create_bgloop3_3457(9728, 2152), 3);
    add_object(create_bgloop3_3457(9856, 2152), 3);
    add_object(create_bgloop3_3457(9984, 2152), 3);
    add_object(create_bgloop3_3457(10112, 2152), 3);
    add_object(create_objectcodec_371(8786, 573), 3);
    add_object(create_objectcodec_371(8610, 1493), 3);
    add_object(create_effectbrevonmechwarning2_3440(1212, 1808), 3);
    add_object(create_effectbrevonmechwarning2_3440(1212, 1760), 3);
    add_object(create_effectbrevonmechwarning2_3440(1212, 1712), 3);
    add_object(create_objectpetal_319(8513, 1817), 3);
    add_object(create_objectpetal_319(8513, 1865), 3);
    add_object(create_objectpetal_319(8513, 1913), 3);
    add_object(create_objectpetal_319(8513, 1961), 3);
    add_object(create_objectpetal_319(7889, 889), 3);
    add_object(create_objectpetal_319(7921, 889), 3);
    add_object(create_objectpetal_319(7921, 921), 3);
    add_object(create_objectpetal_319(7889, 921), 3);
    add_object(create_monitorwatershield_344(4336, 1160), 3);
    add_object(create_objectpetal_319(5441, 1025), 3);
    add_object(create_objectpetal_319(5633, 1025), 3);
    add_object(create_objectpetal_319(5537, 1025), 3);
    add_object(create_objectpetal_319(6561, 1641), 3);
    add_object(create_objectpetal_319(6305, 1641), 3);
    add_object(create_objectpetal_319(6345, 1569), 3);
    add_object(create_objectpetal_319(6521, 1569), 3);
    add_object(create_objectpetal_319(6433, 1513), 3);
    add_object(create_brevonmechturret_3458(-360, 1896), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_bgrocks1_3338(256, 1888), 4);
    add_background_object(create_bgrocks1_3338(0, 1888), 4);
    add_background_object(create_bgfacility1_3396(0, 1824), 4);
    add_background_object(create_bgfacility3_3397(512, 1824), 4);
    add_background_object(create_bgfacility6_3399(512, 1888), 4);
    add_background_object(create_bgfacility7_3402(512, 1952), 4);
    add_background_object(create_bgfacility1_3396(128, 1824), 4);
    add_background_object(create_bgfacility1_3396(256, 1824), 4);
    add_background_object(create_bgfacility1_3396(384, 1824), 4);
    add_background_object(create_bgrocks1_3338(256, 2016), 4);
    add_background_object(create_bgrocks1_3338(0, 2016), 4);
    add_background_object(create_bgfacility6_3399(512, 2016), 4);
    add_background_object(create_bgfacility7_3402(512, 2080), 4);
    add_background_object(create_bgrocks1_3338(256, 1504), 4);
    add_background_object(create_bgrocks1_3338(0, 1504), 4);
    add_background_object(create_bgfacility13_3403(160, 1632), 4);
    add_background_object(create_bgfacility13_3403(-32, 1632), 4);
    add_background_object(create_bgfacility14_3404(320, 1632), 4);
    add_background_object(create_bgfacility14_3404(128, 1632), 4);
    add_background_object(create_bgfacility12_3405(192, 1632), 4);
    add_background_object(create_bgfacility12_3405(0, 1632), 4);
    add_background_object(create_bgfacility4_3400(160, 1568), 4);
    add_background_object(create_bgfacility4_3400(-32, 1568), 4);
    add_background_object(create_bgfacility5_3401(160, 1504), 4);
    add_background_object(create_bgfacility5_3401(-32, 1504), 4);
    add_background_object(create_bgfacility6_3399(320, 1568), 4);
    add_background_object(create_bgfacility6_3399(128, 1568), 4);
    add_background_object(create_bgfacility7_3402(320, 1504), 4);
    add_background_object(create_bgfacility7_3402(128, 1504), 4);
    add_background_object(create_bgfacility13_3403(352, 1632), 4);
    add_background_object(create_bgfacility14_3404(512, 1632), 4);
    add_background_object(create_bgfacility12_3405(384, 1632), 4);
    add_background_object(create_bgfacility4_3400(352, 1568), 4);
    add_background_object(create_bgfacility5_3401(352, 1504), 4);
    add_background_object(create_bgfacility6_3399(512, 1568), 4);
    add_background_object(create_bgfacility7_3402(512, 1504), 4);
    add_background_object(create_bgrocks1_3338(256, 1376), 4);
    add_background_object(create_bgrocks1_3338(0, 1376), 4);
    add_background_object(create_bgfacility4_3400(160, 1440), 4);
    add_background_object(create_bgfacility4_3400(-32, 1440), 4);
    add_background_object(create_bgfacility5_3401(160, 1376), 4);
    add_background_object(create_bgfacility5_3401(-32, 1376), 4);
    add_background_object(create_bgfacility6_3399(320, 1440), 4);
    add_background_object(create_bgfacility6_3399(128, 1440), 4);
    add_background_object(create_bgfacility7_3402(320, 1376), 4);
    add_background_object(create_bgfacility7_3402(128, 1376), 4);
    add_background_object(create_bgfacility4_3400(352, 1440), 4);
    add_background_object(create_bgfacility5_3401(352, 1376), 4);
    add_background_object(create_bgfacility6_3399(512, 1440), 4);
    add_background_object(create_bgfacility7_3402(512, 1376), 4);
    add_background_object(create_bgrocks1_3338(256, 1248), 4);
    add_background_object(create_bgrocks1_3338(0, 1248), 4);
    add_background_object(create_bgfacility4_3400(160, 1312), 4);
    add_background_object(create_bgfacility4_3400(-32, 1312), 4);
    add_background_object(create_bgfacility5_3401(160, 1248), 4);
    add_background_object(create_bgfacility5_3401(-32, 1248), 4);
    add_background_object(create_bgfacility6_3399(320, 1312), 4);
    add_background_object(create_bgfacility6_3399(128, 1312), 4);
    add_background_object(create_bgfacility7_3402(320, 1248), 4);
    add_background_object(create_bgfacility7_3402(128, 1248), 4);
    add_background_object(create_bgfacility4_3400(352, 1312), 4);
    add_background_object(create_bgfacility5_3401(352, 1248), 4);
    add_background_object(create_bgfacility6_3399(512, 1312), 4);
    add_background_object(create_bgfacility7_3402(512, 1248), 4);
    add_background_object(create_bgfacility2_3398(3168, 1824), 4);
    add_background_object(create_bgfacility4_3400(3168, 1888), 4);
    add_background_object(create_bgfacility5_3401(3168, 1952), 4);
    add_background_object(create_bgfacility1_3396(3200, 1824), 4);
    add_background_object(create_bgfacility1_3396(3328, 1824), 4);
    add_background_object(create_bgfacility4_3400(3168, 2016), 4);
    add_background_object(create_bgrocks1_3338(3200, 1888), 4);
    add_background_object(create_bgrocks1_3338(3200, 2016), 4);
    add_background_object(create_bgfacility5_3401(3168, 2080), 4);
    add_background_object(create_bgfacility1_3396(3456, 1824), 4);
    add_background_object(create_bgfacility1_3396(3584, 1824), 4);
    add_background_object(create_bgrocks1_3338(3456, 1888), 4);
    add_background_object(create_bgrocks1_3338(3456, 2016), 4);
    add_background_object(create_bgfacility3_3397(3712, 1824), 4);
    add_background_object(create_bgfacility6_3399(3712, 1888), 4);
    add_background_object(create_bgfacility7_3402(3712, 1952), 4);
    add_background_object(create_bgfacility6_3399(3712, 2016), 4);
    add_background_object(create_bgfacility7_3402(3712, 2080), 4);
    add_background_object(create_bgrocks1_3338(3456, 1504), 4);
    add_background_object(create_bgrocks1_3338(3456, 1376), 4);
    add_background_object(create_bgrocks1_3338(3200, 1504), 4);
    add_background_object(create_bgrocks1_3338(3200, 1376), 4);
    add_background_object(create_bgfacility13_3403(3360, 1632), 4);
    add_background_object(create_bgfacility13_3403(3168, 1632), 4);
    add_background_object(create_bgfacility14_3404(3520, 1632), 4);
    add_background_object(create_bgfacility14_3404(3328, 1632), 4);
    add_background_object(create_bgfacility12_3405(3392, 1632), 4);
    add_background_object(create_bgfacility12_3405(3200, 1632), 4);
    add_background_object(create_bgfacility4_3400(3360, 1568), 4);
    add_background_object(create_bgfacility4_3400(3360, 1440), 4);
    add_background_object(create_bgfacility4_3400(3168, 1568), 4);
    add_background_object(create_bgfacility4_3400(3168, 1440), 4);
    add_background_object(create_bgfacility5_3401(3360, 1504), 4);
    add_background_object(create_bgfacility5_3401(3360, 1376), 4);
    add_background_object(create_bgfacility5_3401(3168, 1504), 4);
    add_background_object(create_bgfacility5_3401(3168, 1376), 4);
    add_background_object(create_bgfacility6_3399(3520, 1568), 4);
    add_background_object(create_bgfacility6_3399(3520, 1440), 4);
    add_background_object(create_bgfacility6_3399(3328, 1568), 4);
    add_background_object(create_bgfacility6_3399(3328, 1440), 4);
    add_background_object(create_bgfacility7_3402(3520, 1504), 4);
    add_background_object(create_bgfacility7_3402(3520, 1376), 4);
    add_background_object(create_bgfacility7_3402(3328, 1504), 4);
    add_background_object(create_bgfacility7_3402(3328, 1376), 4);
    add_background_object(create_bgrocks1_3338(3456, 1248), 4);
    add_background_object(create_bgrocks1_3338(3200, 1248), 4);
    add_background_object(create_bgfacility4_3400(3360, 1312), 4);
    add_background_object(create_bgfacility4_3400(3168, 1312), 4);
    add_background_object(create_bgfacility5_3401(3360, 1248), 4);
    add_background_object(create_bgfacility5_3401(3168, 1248), 4);
    add_background_object(create_bgfacility6_3399(3520, 1312), 4);
    add_background_object(create_bgfacility6_3399(3328, 1312), 4);
    add_background_object(create_bgfacility7_3402(3520, 1248), 4);
    add_background_object(create_bgfacility7_3402(3328, 1248), 4);
    add_background_object(create_bgfacility4_3400(3552, 1568), 4);
    add_background_object(create_bgfacility4_3400(3552, 1440), 4);
    add_background_object(create_bgfacility5_3401(3552, 1504), 4);
    add_background_object(create_bgfacility5_3401(3552, 1376), 4);
    add_background_object(create_bgfacility4_3400(3552, 1312), 4);
    add_background_object(create_bgfacility5_3401(3552, 1248), 4);
    add_background_object(create_bgfacility4_3400(9888, 1448), 4);
    add_background_object(create_bgfacility6_3399(9920, 1448), 4);
    add_background_object(create_bgfacility5_3401(9888, 1384), 4);
    add_background_object(create_bgfacility7_3402(9920, 1384), 4);
    add_background_object(create_bgfacility4_3400(9888, 1576), 4);
    add_background_object(create_bgfacility6_3399(9920, 1576), 4);
    add_background_object(create_bgfacility5_3401(9888, 1512), 4);
    add_background_object(create_bgfacility7_3402(9920, 1512), 4);
    add_background_object(create_bgfacility4_3400(9888, 1320), 4);
    add_background_object(create_bgfacility6_3399(9920, 1320), 4);
    add_background_object(create_bgfacility5_3401(9888, 1256), 4);
    add_background_object(create_bgfacility7_3402(9920, 1256), 4);
    add_background_object(create_bgfacility4_3400(9888, 1704), 4);
    add_background_object(create_bgfacility6_3399(9920, 1704), 4);
    add_background_object(create_bgfacility5_3401(9888, 1640), 4);
    add_background_object(create_bgfacility7_3402(9920, 1640), 4);
    add_background_object(create_bgfacility5_3401(9888, 1768), 4);
    add_background_object(create_bgfacility7_3402(9920, 1768), 4);
    add_background_object(create_bgfacility5_3401(10272, 808), 4);
    add_background_object(create_bgfacility7_3402(10304, 808), 4);
    add_background_object(create_bgfacility4_3400(10272, 744), 4);
    add_background_object(create_bgfacility6_3399(10304, 744), 4);
    add_background_object(create_bgfacility5_3401(10272, 936), 4);
    add_background_object(create_bgfacility7_3402(10304, 936), 4);
    add_background_object(create_bgfacility4_3400(10272, 872), 4);
    add_background_object(create_bgfacility6_3399(10304, 872), 4);
    add_background_object(create_bgfacility4_3400(10272, 1000), 4);
    add_background_object(create_bgfacility6_3399(10304, 1000), 4);
    add_background_object(create_bgfacility5_3401(10272, 1064), 4);
    add_background_object(create_bgfacility7_3402(10304, 1064), 4);
    add_object(create_enemyspawntube_2320(3776, 1884), 4);
    add_object(create_enemyspawntube_2320(3840, 1884), 4);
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
    add_object(create_hazardspikesup_1893(-208, 392), 5);
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_757(489, -152), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(8288, 1535), 5);
    add_object(create_cameralimitbossleft_438(8000, 1320), 5);
    add_object(create_cameralimitbossright_439(8575, 1320), 5);
    add_object(create_cameralimitbosstop_440(8304, 1176), 5);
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
    loop_trigger_deactivate_boss_running = false;
    loop_trigger_deactivate_boss_index = 0;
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
    loop_sparky_running = false;
    loop_sparky_index = 0;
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
    loop_xplode_running = false;
    loop_xplode_index = 0;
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
    loop_shockwave_running = false;
    loop_shockwave_index = 0;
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
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_62, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_62, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_62, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_62, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_62, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_62, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_62, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_62, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_62, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_62, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_62, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_62, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_62, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_62, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_62, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_62, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_62, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_62, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_62, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_62, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_62, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_62, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_62, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_62, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_62, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_62, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_62, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_62, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_62, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_62, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_62, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_62, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_62, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_62, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_62, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_62, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_62, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_62, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_62, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_62, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_62, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_62, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_62, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_62, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_62, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_62, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_62, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_62, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_62, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_62, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_62, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_62, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_62, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_62, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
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
    not_always_2235_62 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    not_always_1920_62 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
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
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    not_always_1878_62 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    not_always_1877_62 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_103_0 = loop_count;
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
    group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1 = false;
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
    not_always_1538_39 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_66_0 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_1921_62 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::loop_spawndebris_63()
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
    event_func_11172();
}
void Frames::loop_wrapper_sound_hurt1_63(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_63(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_63(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_63(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_63(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_63(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_63(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_63(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_63(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_63(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_63(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_63(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_63(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_63(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_63(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_63(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_63(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_63(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_63(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_63(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_63(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_63(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_63(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_63(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_63(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_63(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_63(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_63(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
