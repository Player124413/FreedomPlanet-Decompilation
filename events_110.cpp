#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_8964()
{
    // event 1516_36
    {
        if (!(group_main_engine_1)) goto event_1516_36_end;
        enemyaxleturret_2326_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (70))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2326_instances.has_selection()) goto event_1516_36_end;
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1516_36_end: ;
}
void Frames::event_func_8965()
{
    // event 1517_36
    {
        if (!(group_main_engine_1)) goto event_1517_36_end;
        enemyaxleturret_2326_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2326_instances.has_selection()) goto event_1517_36_end;
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 10);
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+350)%MathHelper()%360);
        }
    }
    event_1517_36_end: ;
}
void Frames::event_func_8966()
{
    // event 1518_36
    {
        if (!(group_main_engine_1)) goto event_1518_36_end;
        enemyaxleturret_2326_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (270))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2326_instances.has_selection()) goto event_1518_36_end;
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(6, 10);
        }
    }
    event_1518_36_end: ;
}
void Frames::event_func_8967()
{
    // event 1519_36
    {
        if (!(group_main_engine_1)) goto event_1519_36_end;
        enemyaxleturret_2326_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2326_instances.has_selection()) goto event_1519_36_end;
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
    }
    event_1519_36_end: ;
}
void Frames::event_func_8968()
{
    // event 1520_36
    {
        if (!(group_main_engine_1)) goto event_1520_36_end;
        enemyaxleturret_2326_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (8))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2326_instances.has_selection()) goto event_1520_36_end;
        FrameObject * single_instance_1520_36_0; single_instance_1520_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyaxleturret_2326_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemybullet_2223(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1520_36_0 == NULL)
                    single_instance_1520_36_0 = new_obj;
            }
        }
        if (single_instance_1520_36_0 == NULL) {
            single_instance_1520_36_0 = add_object(create_enemybullet_2223(0, 0), 0);
            single_instance_1520_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1520_36_0))->alterables->values.set(3, ((Active*)get_single(enemyaxleturret_2326_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1520_36_0))->alterables->values.set(0, ((Active*)get_single(enemyaxleturret_2326_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_single(enemyaxleturret_2326_instances, default_active_instance))->alterables->values.get(3))*30);
        ((Active*)((Active*)single_instance_1520_36_0))->alterables->values.set(1, ((Active*)get_single(enemyaxleturret_2326_instances, default_active_instance))->get_y()+sin_deg(((Active*)get_single(enemyaxleturret_2326_instances, default_active_instance))->alterables->values.get(3))*-30);
    }
    event_1520_36_end: ;
}
void Frames::event_func_8969()
{
    // event 1521_36
    {
        if (!(group_main_engine_1)) goto event_1521_36_end;
        enemyaxleturret_2326_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (8))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2326_instances.has_selection()) goto event_1521_36_end;
        FrameObject * single_instance_1521_36_0; single_instance_1521_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyaxleturret_2326_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemybullet_2223(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1521_36_0 == NULL)
                    single_instance_1521_36_0 = new_obj;
            }
        }
        if (single_instance_1521_36_0 == NULL) {
            single_instance_1521_36_0 = add_object(create_enemybullet_2223(0, 0), 0);
            single_instance_1521_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1521_36_0))->alterables->values.set(3, ((Active*)get_single(enemyaxleturret_2326_instances, default_active_instance))->alterables->values.get(3)+45);
        ((Active*)((Active*)single_instance_1521_36_0))->alterables->values.set(0, ((Active*)get_single(enemyaxleturret_2326_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_single(enemyaxleturret_2326_instances, default_active_instance))->alterables->values.get(3)+45)*30);
        ((Active*)((Active*)single_instance_1521_36_0))->alterables->values.set(1, ((Active*)get_single(enemyaxleturret_2326_instances, default_active_instance))->get_y()+sin_deg(((Active*)get_single(enemyaxleturret_2326_instances, default_active_instance))->alterables->values.get(3)+45)*-30);
    }
    event_1521_36_end: ;
}
void Frames::event_func_8970()
{
    // event 1522_36
    {
        if (!(group_main_engine_1)) goto event_1522_36_end;
        enemyaxleturret_2326_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (8))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2326_instances.has_selection()) goto event_1522_36_end;
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        FrameObject * single_instance_1522_36_0; single_instance_1522_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyaxleturret_2326_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemybullet_2223(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1522_36_0 == NULL)
                    single_instance_1522_36_0 = new_obj;
            }
        }
        if (single_instance_1522_36_0 == NULL) {
            single_instance_1522_36_0 = add_object(create_enemybullet_2223(0, 0), 0);
            single_instance_1522_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1522_36_0))->alterables->values.set(3, ((Active*)get_single(enemyaxleturret_2326_instances, default_active_instance))->alterables->values.get(3)-45);
        ((Active*)((Active*)single_instance_1522_36_0))->alterables->values.set(0, ((Active*)get_single(enemyaxleturret_2326_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_single(enemyaxleturret_2326_instances, default_active_instance))->alterables->values.get(3)-45)*30);
        ((Active*)((Active*)single_instance_1522_36_0))->alterables->values.set(1, ((Active*)get_single(enemyaxleturret_2326_instances, default_active_instance))->get_y()+sin_deg(((Active*)get_single(enemyaxleturret_2326_instances, default_active_instance))->alterables->values.get(3)-45)*-30);
    }
    event_1522_36_end: ;
}
void Frames::event_func_8971()
{
    // event 1523_36
    {
        if (!(group_main_engine_1)) goto event_1523_36_end;
        enemyaxleturret_2326_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2326_instances.has_selection()) goto event_1523_36_end;
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 6);
        }
        FrameObject * single_instance_1523_36_0; single_instance_1523_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyaxleturret_2326_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1523_36_0 == NULL)
                    single_instance_1523_36_0 = new_obj;
            }
        }
        if (single_instance_1523_36_0 == NULL) {
            single_instance_1523_36_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1523_36_0->destroy();
        }
        FrameObject * single_instance_1523_36_1; single_instance_1523_36_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyaxleturret_2326_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1523_36_1 == NULL)
                    single_instance_1523_36_1 = new_obj;
            }
        }
        if (single_instance_1523_36_1 == NULL) {
            single_instance_1523_36_1 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1523_36_1->destroy();
        }
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)((Active*)single_instance_1523_36_0))->set_direction(4);
        ((Active*)((Active*)single_instance_1523_36_0))->alterables->values.set(1, -3);
    }
    event_1523_36_end: ;
}
void Frames::event_func_8972()
{
    // event 1524_36
    {
        if (!(group_main_engine_1)) goto event_1524_36_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1524_36_end;
        enemyaxleturret_2326_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (4))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2326_instances.has_selection()) goto event_1524_36_end;
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        FrameObject * single_instance_1524_36_0; single_instance_1524_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyaxleturret_2326_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1524_36_0 == NULL)
                    single_instance_1524_36_0 = new_obj;
            }
        }
        if (single_instance_1524_36_0 == NULL) {
            single_instance_1524_36_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1524_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1524_36_0))->set_x(((Active*)single_instance_1524_36_0)->get_x()-5+randrange_event(11));
        ((Active*)((Active*)single_instance_1524_36_0))->set_y(((Active*)single_instance_1524_36_0)->get_y()-8+randrange_event(17));
    }
    event_1524_36_end: ;
}
void Frames::event_func_8973()
{
    // event 1525_36
    {
        if (!(group_main_engine_1)) goto event_1525_36_end;
        enemyaxleturret2_2327_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret2_2327_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret2_2327_instances.has_selection()) goto event_1525_36_end;
        for (ObjectIterator it(enemyaxleturret2_2327_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1525_36_end: ;
}
void Frames::event_func_8974()
{
    // event 1526_36
    {
        if (!(group_main_engine_1)) goto event_1526_36_end;
        enemybullet_2223_instances.clear_selection();
        for (ObjectIterator it(enemybullet_2223_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.sub(1, sin_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
    }
    event_1526_36_end: ;
}
void Frames::event_func_8975()
{
    // event 1534_36
    {
        if (!(group_main_engine_1)) goto event_1534_36_end;
        enemyrotorblade_2330_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2330_instances.has_selection()) goto event_1534_36_end;
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
            ((Active*)*it)->move_back();
        }
        enemyrotorbladespikes_2329_instances.clear_selection();
        for (ObjectIterator it(enemyrotorbladespikes_2329_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1534_36_end: ;
}
void Frames::event_func_8976()
{
    // event 1535_36
    {
        if (!(group_main_engine_1)) goto event_1535_36_end;
        enemyrotorblade_2330_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2330_instances.has_selection()) goto event_1535_36_end;
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(6, -8);
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y()-64);
            ((Active*)*it)->alterables->flags.enable(16);
        }
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
        }
    }
    event_1535_36_end: ;
}
void Frames::event_func_8977()
{
    // event 1536_36
    {
        if (!(group_main_engine_1)) goto event_1536_36_end;
        enemyrotorblade_2330_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2330_instances.has_selection()) goto event_1536_36_end;
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+16)%MathHelper()%360);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(6, 0.3);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1536_36_end: ;
}
void Frames::event_func_8978()
{
    // event 1537_36
    {
        if (!(group_main_engine_1)) goto event_1537_36_end;
        enemyrotorblade_2330_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2330_instances.has_selection()) goto event_1537_36_end;
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, -1);
        }
    }
    event_1537_36_end: ;
}
void Frames::event_func_8979()
{
    // event 1538_36
    {
        if (!(group_main_engine_1)) goto event_1538_36_end;
        enemyrotorblade_2330_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2330_instances.has_selection()) goto event_1538_36_end;
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 1);
        }
    }
    event_1538_36_end: ;
}
void Frames::event_func_8980()
{
    // event 1539_36
    {
        if (!(group_main_engine_1)) goto event_1539_36_end;
        enemyrotorblade_2330_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (((Active*)get_single(enemyrotorblade_2330_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2330_instances.has_selection()) goto event_1539_36_end;
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        media.play_id(SOUND_LAND_2_54, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1539_36_end: ;
}
void Frames::event_func_8981()
{
    // event 1540_36
    {
        if (!(group_main_engine_1)) goto event_1540_36_end;
        enemyrotorblade_2330_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-300)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2330_instances.has_selection()) goto event_1540_36_end;
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+360-16*((Active*)*it)->alterables->values.get(10))%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(5, get_max(0-((Active*)*it)->alterables->values.get(11), get_min(((Active*)*it)->alterables->values.get(5)+((Active*)*it)->alterables->values.get(10)*0.1, ((Active*)*it)->alterables->values.get(11))));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9)+randrange_event(3));
            ((Active*)*it)->alterables->values.add(12, get_min(get_abs(((Active*)*it)->alterables->values.get(5))+3, 10));
        }
    }
    event_1540_36_end: ;
}
void Frames::event_func_8982()
{
    // event 1541_36
    {
        if (!(group_main_engine_1)) goto event_1541_36_end;
        enemyrotorblade_2330_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-300)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (50))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2330_instances.has_selection()) goto event_1541_36_end;
        media.play_id(SOUND_ROTORBLADE_266, -1, 1);
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1541_36_end: ;
}
void Frames::event_func_8983()
{
    // event 1542_36
    {
        if (!(group_main_engine_1)) goto event_1542_36_end;
        enemyrotorblade_2330_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-300)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2330_instances.has_selection()) goto event_1542_36_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1542_36_end;
        FrameObject * single_instance_1542_36_0; single_instance_1542_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyrotorblade_2330_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsgroundspark_2150(parent->x + 0, parent->y + 32), parent->layer);
                if (single_instance_1542_36_0 == NULL)
                    single_instance_1542_36_0 = new_obj;
            }
        }
        if (single_instance_1542_36_0 == NULL) {
            single_instance_1542_36_0 = add_object(create_effectsgroundspark_2150(0, 0), 0);
            single_instance_1542_36_0->destroy();
        }
    }
    event_1542_36_end: ;
}
void Frames::event_func_8984()
{
    // event 1543_36
    {
        if (!(group_main_engine_1)) goto event_1543_36_end;
        enemyrotorblade_2330_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2330_instances.has_selection()) goto event_1543_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1543_36_end;
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1543_36_end: ;
}
void Frames::event_func_8985()
{
    // event 1548_36
    {
        if (!(group_main_engine_1)) goto event_1548_36_end;
        hazardspikesup_575_instances.clear_selection();
        for (ObjectIterator it(hazardspikesup_575_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!hazardspikesup_575_instances.has_selection()) goto event_1548_36_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(hazardspikesup_575_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablespike2_2248_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(hazardspikesup_575_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablespike2_2248(parent->x + 4, parent->y + 16), parent->layer);
                breakablespike2_2248_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablespike2_2248(parent->x + 12, parent->y + 16), parent->layer);
                breakablespike2_2248_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablespike2_2248(parent->x + 20, parent->y + 16), parent->layer);
                breakablespike2_2248_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablespike2_2248(parent->x + 28, parent->y + 16), parent->layer);
                breakablespike2_2248_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablespike2_2248_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(hazardspikesup_575_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(hazardspikesup_575_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1548_36_end: ;
}
void Frames::event_func_8986()
{
    // event 1549_36
    {
        if (!(group_main_engine_1)) goto event_1549_36_end;
        breakablespike2_2248_instances.clear_selection();
        for (ObjectIterator it(breakablespike2_2248_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1549_36_end: ;
}
void Frames::event_func_8987()
{
    // event 1550_36
    {
        if (!(group_main_engine_1)) goto event_1550_36_end;
        breakablespike2_2248_instances.clear_selection();
        for (ObjectIterator it(breakablespike2_2248_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakablespike2_2248_instances.has_selection()) goto event_1550_36_end;
        for (ObjectIterator it(breakablespike2_2248_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1550_36_end: ;
}
void Frames::event_func_8988()
{
    // event 1552_36
    {
        if (!(group_main_engine_1)) goto event_1552_36_end;
        enemyrotorblade_2330_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2330_instances.has_selection()) goto event_1552_36_end;
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        FrameObject * single_instance_1552_36_0; single_instance_1552_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyrotorblade_2330_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrotorbladedeath_2251(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1552_36_0 == NULL)
                    single_instance_1552_36_0 = new_obj;
            }
        }
        if (single_instance_1552_36_0 == NULL) {
            single_instance_1552_36_0 = add_object(create_enemyrotorbladedeath_2251(0, 0), 0);
            single_instance_1552_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1552_36_0))->alterables->values.set(23, ((Active*)get_single(enemyrotorblade_2330_instances, default_active_instance))->alterables->values.get(23));
        ((Active*)((Active*)single_instance_1552_36_0))->alterables->values.set(24, ((Active*)get_single(enemyrotorblade_2330_instances, default_active_instance))->alterables->values.get(24));
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1552_36_end: ;
}
void Frames::event_func_8989()
{
    // event 1555_36
    {
        if (!(group_main_engine_1)) goto event_1555_36_end;
        enemyrotorblade_2330_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2330_instances.has_selection()) goto event_1555_36_end;
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    event_1555_36_end: ;
}
void Frames::event_func_8990()
{
    // event 1556_36
    {
        if (!(group_main_engine_1)) goto event_1556_36_end;
        enemyrotorbladedeath_2251_instances.clear_selection();
        for (ObjectIterator it(enemyrotorbladedeath_2251_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+50))) { it.deselect(); continue; }
        }
        if (!enemyrotorbladedeath_2251_instances.has_selection()) goto event_1556_36_end;
        for (ObjectIterator it(enemyrotorbladedeath_2251_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1556_36_end: ;
}
void Frames::event_func_8991()
{
    // event 1557_36
    bool or_result_1557_36 = false;
    bool or_temp_result_1557_36_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1557_36_0_end;
        enemyrotorbladedeath_2251_instances.clear_selection();
        for (ObjectIterator it(enemyrotorbladedeath_2251_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyrotorbladedeath_2251_instances.has_selection()) goto or_event_1557_36_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyrotorbladedeath_2251_instances, qualifier_7)) goto or_event_1557_36_0_end;
        for (ObjectIterator it(enemyrotorbladedeath_2251_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyrotorbladedeath_2251_instances.has_selection()) goto or_event_1557_36_0_end;
        or_result_1557_36 = true;
        or_temp_result_1557_36_0 = true;
    }
    or_event_1557_36_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyrotorbladedeath_2251_instances.clear_saved_selection();
    if (or_temp_result_1557_36_0) {
        qualifier_7.save_selection();
        enemyrotorbladedeath_2251_instances.save_selection();
    }
    // event 1557_36
    bool or_temp_result_1557_36_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1557_36_1_end;
        enemyrotorbladedeath_2251_instances.clear_selection();
        for (ObjectIterator it(enemyrotorbladedeath_2251_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyrotorbladedeath_2251_instances.has_selection()) goto or_event_1557_36_1_end;
        or_result_1557_36 = true;
        or_temp_result_1557_36_1 = true;
        or_event_1557_36_1_end: ;
        if (or_temp_result_1557_36_1) {
            enemyrotorbladedeath_2251_instances.save_selection();
        }
        if (!or_result_1557_36) goto or_final_or_event_1557_36_1_end;
        qualifier_7.empty_selection();
        enemyrotorbladedeath_2251_instances.empty_selection();
        if (or_temp_result_1557_36_0 || or_temp_result_1557_36_1) {
            enemyrotorbladedeath_2251_instances.restore_selection();
        }
        if (or_temp_result_1557_36_0) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(enemyrotorbladedeath_2251_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1557_36_0; single_instance_1557_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyrotorbladedeath_2251_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1557_36_0 == NULL)
                    single_instance_1557_36_0 = new_obj;
            }
        }
        if (single_instance_1557_36_0 == NULL) {
            single_instance_1557_36_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1557_36_0->destroy();
        }
        FrameObject * single_instance_1557_36_1; single_instance_1557_36_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyrotorbladedeath_2251_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1557_36_1 == NULL)
                    single_instance_1557_36_1 = new_obj;
            }
        }
        if (single_instance_1557_36_1 == NULL) {
            single_instance_1557_36_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1557_36_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1557_36_1_end: ;
}
void Frames::event_func_8992()
{
    // event 1558_36
    {
        if (!(group_main_engine_1)) goto event_1558_36_end;
        if (!((enemyrotorbladespikes_2329_instances.size()) > (enemyrotorblade_2330_instances.size()))) goto event_1558_36_end;
        enemyrotorbladespikes_2329_instances.clear_selection();
        FrameObject * single_instance_1558_36_0; single_instance_1558_36_0 = pick_random(enemyrotorbladespikes_2329_instances);
        if (single_instance_1558_36_0 == NULL) goto event_1558_36_end;
        ((Active*)((Active*)single_instance_1558_36_0))->destroy();
    }
    event_1558_36_end: ;
}
void Frames::event_func_8993()
{
    // event 1559_36
    {
        if (!(group_main_engine_1)) goto event_1559_36_end;
        enemyrotorbladespikes_2329_instances.clear_selection();
        for (ObjectIterator it(enemyrotorbladespikes_2329_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemyrotorblade_2330_instances, it.current_index));
            if (parent == NULL) goto pos_end_1559_36_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1559_36_0: ;
        }
        {
            enemyrotorblade_2330_instances.clear_selection();
            ObjectIterator other_it(enemyrotorblade_2330_instances);
            for (ObjectIterator it(enemyrotorbladespikes_2329_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1559_36_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1559_36_1_end: ;
        for (ObjectIterator it(enemyrotorbladespikes_2329_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(enemyrotorblade_2330_instances, it.current_index, default_active_instance))->alterables->values.get(8), 0);
            ((Active*)*it)->set_direction((((Active*)get_single(enemyrotorblade_2330_instances, it.current_index, default_active_instance))->alterables->values.get(10)-1)*8);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemyrotorblade_2330_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
    }
    event_1559_36_end: ;
}
void Frames::event_func_8994()
{
    // event 1561_36
    {
        if (!(group_main_engine_1)) goto event_1561_36_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto event_1561_36_end;
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1561_36_end: ;
}
void Frames::event_func_8995()
{
    // event 1562_36
    {
        if (!(group_main_engine_1)) goto event_1562_36_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto event_1562_36_end;
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 1);
            ((Active*)*it)->alterables->values.set(5, -5);
            ((Active*)*it)->alterables->values.set(8, 2+randrange_event(2));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
    }
    event_1562_36_end: ;
}
void Frames::event_func_8996()
{
    // event 1563_36
    {
        if (!(group_main_engine_1)) goto event_1563_36_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto event_1563_36_end;
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.3, 15));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(8)*((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1563_36_end: ;
}
void Frames::event_func_8997()
{
    // event 1564_36
    bool or_result_1564_36 = false;
    bool or_temp_result_1564_36_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1564_36_0_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1564_36_0_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemyhoppermkii_2325_instances, enemylimiter_367_instances)) goto or_event_1564_36_0_end;
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(enemylimiter_367_instances, default_active_instance))->get_box_index(2)))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1564_36_0_end;
        or_result_1564_36 = true;
        or_temp_result_1564_36_0 = true;
    }
    or_event_1564_36_0_end: ;
    enemyhoppermkii_2325_instances.clear_saved_selection();
    enemylimiter_367_instances.clear_saved_selection();
    if (or_temp_result_1564_36_0) {
        enemyhoppermkii_2325_instances.save_selection();
        enemylimiter_367_instances.save_selection();
    }
    // event 1564_36
    bool or_temp_result_1564_36_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1564_36_1_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1564_36_1_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemyhoppermkii_2325_instances, enemylimiter_367_instances)) goto or_event_1564_36_1_end;
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemylimiter_367_instances, default_active_instance))->get_box_index(0)))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1564_36_1_end;
        or_result_1564_36 = true;
        or_temp_result_1564_36_1 = true;
        or_event_1564_36_1_end: ;
        if (or_temp_result_1564_36_1) {
            enemyhoppermkii_2325_instances.save_selection();
            enemylimiter_367_instances.save_selection();
        }
        if (!or_result_1564_36) goto or_final_or_event_1564_36_1_end;
        enemylimiter_367_instances.empty_selection();
        enemyhoppermkii_2325_instances.empty_selection();
        if (or_temp_result_1564_36_0 || or_temp_result_1564_36_1) {
            enemyhoppermkii_2325_instances.restore_selection();
        }
        if (or_temp_result_1564_36_0 || or_temp_result_1564_36_1) {
            enemylimiter_367_instances.restore_selection();
        }
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-((Active*)*it)->alterables->values.get(8)*((Active*)*it)->alterables->values.get(7));
        }
    }
    or_final_or_event_1564_36_1_end: ;
}
void Frames::event_func_8998()
{
    // event 1565_36
    {
        if (!(group_main_engine_1)) goto event_1565_36_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(enemyhoppermkii_2325_instances, default_active_instance))->alterables->values.get(3)))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto event_1565_36_end;
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(6, 2);
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1565_36_end: ;
}
void Frames::event_func_8999()
{
    // event 1566_36
    {
        if (!(group_main_engine_1)) goto event_1566_36_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto event_1566_36_end;
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(7, -1);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1566_36_end: ;
}
void Frames::event_func_9000()
{
    // event 1567_36
    {
        if (!(group_main_engine_1)) goto event_1567_36_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto event_1567_36_end;
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(7, 1);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1567_36_end: ;
}
void Frames::event_func_9001()
{
    // event 1568_36
    {
        if (!(group_main_engine_1)) goto event_1568_36_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto event_1568_36_end;
        FrameObject * single_instance_1568_36_0; single_instance_1568_36_0 = pick_random(enemyhoppermkii_2325_instances);
        if (single_instance_1568_36_0 == NULL) goto event_1568_36_end;
        FrameObject * single_instance_1568_36_1; single_instance_1568_36_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemyfragbomb_2174(((Active*)single_instance_1568_36_0)->get_action_x() - ((Active*)single_instance_1568_36_0)->layer->off_x + 0, ((Active*)single_instance_1568_36_0)->get_action_y() - ((Active*)single_instance_1568_36_0)->layer->off_y + 0), ((Active*)single_instance_1568_36_0)->layer);
            if (single_instance_1568_36_1 == NULL)
                single_instance_1568_36_1 = new_obj;
        }
        FrameObject * single_instance_1568_36_2; single_instance_1568_36_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_1568_36_0)->get_action_x() - ((Active*)single_instance_1568_36_0)->layer->off_x + 0, ((Active*)single_instance_1568_36_0)->get_action_y() - ((Active*)single_instance_1568_36_0)->layer->off_y + 0), ((Active*)single_instance_1568_36_0)->layer);
            if (single_instance_1568_36_2 == NULL)
                single_instance_1568_36_2 = new_obj;
        }
        ((Active*)((Active*)single_instance_1568_36_2))->set_scale(0.6);
        ((Active*)((Active*)single_instance_1568_36_1))->alterables->values.set(0, 5*((Active*)single_instance_1568_36_0)->alterables->values.get(7));
        ((Active*)((Active*)single_instance_1568_36_1))->alterables->values.set(1, -5);
        ((Active*)((Active*)single_instance_1568_36_0))->alterables->flags.enable(2);
        media.play_id(SOUND_BLASTER_F_2_237, -1, 1);
    }
    event_1568_36_end: ;
}
void Frames::event_func_9002()
{
    // event 1569_36
    {
        if (!(group_main_engine_1)) goto event_1569_36_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 10)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto event_1569_36_end;
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(7, -1);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1569_36_end: ;
}
void Frames::event_func_9003()
{
    // event 1570_36
    {
        if (!(group_main_engine_1)) goto event_1570_36_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 10)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto event_1570_36_end;
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(7, 1);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1570_36_end: ;
}
void Frames::event_func_9004()
{
    // event 1571_36
    bool or_result_1571_36 = false;
    bool or_temp_result_1571_36_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1571_36_0_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1571_36_0_end;
        or_result_1571_36 = true;
        or_temp_result_1571_36_0 = true;
    }
    or_event_1571_36_0_end: ;
    enemyhoppermkii_2325_instances.clear_saved_selection();
    if (or_temp_result_1571_36_0) {
        enemyhoppermkii_2325_instances.save_selection();
    }
    // event 1571_36
    bool or_temp_result_1571_36_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1571_36_1_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1571_36_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhoppermkii_2325_instances, qualifier_7)) goto or_event_1571_36_1_end;
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1571_36_1_end;
        or_result_1571_36 = true;
        or_temp_result_1571_36_1 = true;
    }
    or_event_1571_36_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1571_36_1) {
        qualifier_7.save_selection();
        enemyhoppermkii_2325_instances.save_selection();
    }
    // event 1571_36
    bool or_temp_result_1571_36_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1571_36_2_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1571_36_2_end;
        or_result_1571_36 = true;
        or_temp_result_1571_36_2 = true;
        or_event_1571_36_2_end: ;
        if (or_temp_result_1571_36_2) {
            enemyhoppermkii_2325_instances.save_selection();
        }
        if (!or_result_1571_36) goto or_final_or_event_1571_36_2_end;
        qualifier_7.empty_selection();
        enemyhoppermkii_2325_instances.empty_selection();
        if (or_temp_result_1571_36_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1571_36_0 || or_temp_result_1571_36_1 || or_temp_result_1571_36_2) {
            enemyhoppermkii_2325_instances.restore_selection();
        }
        FrameObject * single_instance_1571_36_0; single_instance_1571_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhoppermkii_2325_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1571_36_0 == NULL)
                    single_instance_1571_36_0 = new_obj;
            }
        }
        if (single_instance_1571_36_0 == NULL) {
            single_instance_1571_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1571_36_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
            ((Active*)*it)->alterables->values.set(24, -4);
            ((Active*)*it)->alterables->values.add(21, 1);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(6, 6);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_36();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (2325, 2): 'enemyhoppermkii_2325_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1571_36_2_end: ;
}
void Frames::event_func_9005()
{
    // event 1573_36
    {
        if (!(group_main_engine_1)) goto event_1573_36_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(21)) > (1))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto event_1573_36_end;
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1573_36_0; single_instance_1573_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhoppermkii_2325_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1573_36_0 == NULL)
                    single_instance_1573_36_0 = new_obj;
            }
        }
        if (single_instance_1573_36_0 == NULL) {
            single_instance_1573_36_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1573_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1573_36_0))->set_direction(1);
    }
    event_1573_36_end: ;
}
void Frames::event_func_9006()
{
    // event 1574_36
    {
        if (!(group_main_engine_1)) goto event_1574_36_end;
        enemyfragbomb_2174_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2174_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+(((Active*)*it)->alterables->values.get(0)*-2), 0);
            ((Active*)*it)->alterables->values.add(1, 0.5);
        }
    }
    event_1574_36_end: ;
}
void Frames::event_func_9007()
{
    // event 1575_36
    {
        if (!(group_main_engine_1)) goto event_1575_36_end;
        enemyfragbomb_2174_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2174_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!enemyfragbomb_2174_instances.has_selection()) goto event_1575_36_end;
        for (ObjectIterator it(enemyfragbomb_2174_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1575_36_end: ;
}
void Frames::event_func_9008()
{
    // event 1576_36
    {
        if (!(group_main_engine_1)) goto event_1576_36_end;
        enemyfragbomb_2174_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2174_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
        }
        if (!enemyfragbomb_2174_instances.has_selection()) goto event_1576_36_end;
        for (ObjectIterator it(enemyfragbomb_2174_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1576_36_end: ;
}
void Frames::event_func_9009()
{
    // event 1581_36
    {
        if (!(group_main_engine_1)) goto event_1581_36_end;
        enemyfragbomb_2174_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemyfragbomb_2174_instances, playercharactersensor_400_instances)) goto event_1581_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1581_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1581_36_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
    }
    event_1581_36_end: ;
}
void Frames::event_func_9010()
{
    // event 1582_36
    {
        if (!(group_main_engine_1)) goto event_1582_36_end;
        enemyfragbomb_2174_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2174_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyfragbomb_2174_instances.has_selection()) goto event_1582_36_end;
        FrameObject * single_instance_1582_36_0; single_instance_1582_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfragbomb_2174_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1582_36_0 == NULL)
                    single_instance_1582_36_0 = new_obj;
            }
        }
        if (single_instance_1582_36_0 == NULL) {
            single_instance_1582_36_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1582_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1582_36_0))->set_scale(0.5);
        ((Active*)((Active*)single_instance_1582_36_0))->set_x(((Active*)single_instance_1582_36_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1582_36_0))->set_y(((Active*)single_instance_1582_36_0)->get_y()-30+randrange_event(41));
        ((Active*)((Active*)single_instance_1582_36_0))->set_layer(((Active*)get_single(enemyfragbomb_2174_instances, default_active_instance))->layer->index+1-1);
    }
    event_1582_36_end: ;
}
void Frames::event_func_9011()
{
    // event 1583_36
    {
        if (!(group_main_engine_1)) goto event_1583_36_end;
        enemyfragbomb_2174_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2174_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!enemyfragbomb_2174_instances.has_selection()) goto event_1583_36_end;
        for (ObjectIterator it(enemyfragbomb_2174_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1583_36_end: ;
}
void Frames::event_func_9012()
{
    // event 1584_36
    {
        if (!(group_main_engine_1)) goto event_1584_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1584_36_end;
        {
            loop_cacteon_running = true;
            int times = int(1);
            loop_cacteon_index = 0;
            while (loop_cacteon_index < times) {
                loop_cacteon_36();
                if (!loop_cacteon_running) break;
                loop_cacteon_index++;
            }
        }
        // {}
        // {(2333, 2): 'enemymagmeon_2333_instances'}
    }
    event_1584_36_end: ;
}
void Frames::event_func_9013()
{
    // event 1585_36
    {
        if (!(group_main_engine_1)) goto event_1585_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1585_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
        }
    }
    event_1585_36_end: ;
}
void Frames::event_func_9014()
{
    // event 1586_36
    {
        if (!(group_main_engine_1)) goto event_1586_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1586_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(7, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1586_36_end: ;
}
void Frames::event_func_9015()
{
    // event 1587_36
    {
        if (!(group_main_engine_1)) goto event_1587_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1587_36_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemymagmeon_2333_instances, playercharactersensor_400_instances)) goto event_1587_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1587_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1587_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1587_36_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 15);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 3);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2333_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
    }
    event_1587_36_end: ;
}
void Frames::event_func_9016()
{
    // event 1588_36
    {
        if (!(group_main_engine_1)) goto event_1588_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1588_36_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1588_36_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemymagmeon_2333_instances, playercharactersensor_400_instances)) goto event_1588_36_end;
        FrameObject * single_instance_1588_36_0; single_instance_1588_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1588_36_0 == NULL)
                    single_instance_1588_36_0 = new_obj;
            }
        }
        if (single_instance_1588_36_0 == NULL) {
            single_instance_1588_36_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1588_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1588_36_0))->set_direction(pick_random(5, 6, 7, 8, 9, 10));
        ((Active*)((Active*)single_instance_1588_36_0))->set_x(((Active*)single_instance_1588_36_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1588_36_0))->set_y(((Active*)single_instance_1588_36_0)->get_y()-10+randrange_event(21));
    }
    event_1588_36_end: ;
}
void Frames::event_func_9017()
{
    // event 1589_36
    {
        if (!(group_main_engine_1)) goto event_1589_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1589_36_end;
        if (!check_not_overlap(enemymagmeon_2333_instances, playercharactersensor_400_instances)) goto event_1589_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1589_36_end: ;
}
void Frames::event_func_9018()
{
    // event 1590_36
    {
        if (!(group_main_engine_1)) goto event_1590_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (60))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1590_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1590_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1590_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1590_36_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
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
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1590_36_end: ;
}
void Frames::event_func_9019()
{
    // event 1591_36
    {
        if (!(group_main_engine_1)) goto event_1591_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(24);
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1591_36_end: ;
}
void Frames::event_func_9020()
{
    // event 1592_36
    {
        if (!(group_main_engine_1)) goto event_1592_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1592_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1592_36_end: ;
}
void Frames::event_func_9021()
{
    // event 1593_36
    {
        if (!(group_main_engine_1)) goto event_1593_36_end;
        enemymagmeon_2333_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemymagmeon_2333_instances, qualifier_7)) goto event_1593_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1593_36_end: ;
}
void Frames::event_func_9022()
{
    // event 1594_36
    {
        if (!(group_main_engine_1)) goto event_1594_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(((Active*)*it)->get_direction());
        }
    }
    event_1594_36_end: ;
}
void Frames::event_func_9023()
{
    // event 1595_36
    {
        if (!(group_main_engine_1)) goto event_1595_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1595_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.25-(((Active*)*it)->alterables->flags.get(1)*0.2), 12));
        }
    }
    event_1595_36_end: ;
}
void Frames::event_func_9024()
{
    // event 1596_36
    bool or_result_1596_36 = false;
    bool or_temp_result_1596_36_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1596_36_0_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto or_event_1596_36_0_end;
        if (!(test_obstacle(((Active*)get_single(enemymagmeon_2333_instances, default_active_instance))->get_box_index(0)+4, ((Active*)get_single(enemymagmeon_2333_instances, default_active_instance))->get_box_index(3)-8))) goto or_event_1596_36_0_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto or_event_1596_36_0_end;
        or_result_1596_36 = true;
        or_temp_result_1596_36_0 = true;
    }
    or_event_1596_36_0_end: ;
    enemymagmeon_2333_instances.clear_saved_selection();
    if (or_temp_result_1596_36_0) {
        enemymagmeon_2333_instances.save_selection();
    }
    // event 1596_36
    bool or_temp_result_1596_36_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1596_36_1_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto or_event_1596_36_1_end;
        if (!(test_obstacle(((Active*)get_single(enemymagmeon_2333_instances, default_active_instance))->get_box_index(2)+4, ((Active*)get_single(enemymagmeon_2333_instances, default_active_instance))->get_box_index(3)-8))) goto or_event_1596_36_1_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto or_event_1596_36_1_end;
        or_result_1596_36 = true;
        or_temp_result_1596_36_1 = true;
        or_event_1596_36_1_end: ;
        if (or_temp_result_1596_36_1) {
            enemymagmeon_2333_instances.save_selection();
        }
        if (!or_result_1596_36) goto or_final_or_event_1596_36_1_end;
        enemymagmeon_2333_instances.empty_selection();
        if (or_temp_result_1596_36_0 || or_temp_result_1596_36_1) {
            enemymagmeon_2333_instances.restore_selection();
        }
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
        }
    }
    or_final_or_event_1596_36_1_end: ;
}
void Frames::event_func_9025()
{
    // event 1597_36
    bool or_result_1597_36 = false;
    bool or_temp_result_1597_36_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1597_36_0_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto or_event_1597_36_0_end;
        yellowspringupleft_449_instances.clear_selection();
        if (!check_overlap(enemymagmeon_2333_instances, yellowspringupleft_449_instances)) goto or_event_1597_36_0_end;
        or_result_1597_36 = true;
        or_temp_result_1597_36_0 = true;
    }
    or_event_1597_36_0_end: ;
    yellowspringupleft_449_instances.clear_saved_selection();
    enemymagmeon_2333_instances.clear_saved_selection();
    if (or_temp_result_1597_36_0) {
        yellowspringupleft_449_instances.save_selection();
        enemymagmeon_2333_instances.save_selection();
    }
    // event 1597_36
    bool or_temp_result_1597_36_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1597_36_1_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto or_event_1597_36_1_end;
        yellowspringupright_450_instances.clear_selection();
        if (!check_overlap(enemymagmeon_2333_instances, yellowspringupright_450_instances)) goto or_event_1597_36_1_end;
        or_result_1597_36 = true;
        or_temp_result_1597_36_1 = true;
        or_event_1597_36_1_end: ;
        yellowspringupright_450_instances.clear_saved_selection();
        if (or_temp_result_1597_36_1) {
            enemymagmeon_2333_instances.save_selection();
            yellowspringupright_450_instances.save_selection();
        }
        if (!or_result_1597_36) goto or_final_or_event_1597_36_1_end;
        enemymagmeon_2333_instances.empty_selection();
        yellowspringupright_450_instances.empty_selection();
        yellowspringupleft_449_instances.empty_selection();
        if (or_temp_result_1597_36_0) {
            yellowspringupleft_449_instances.restore_selection();
        }
        if (or_temp_result_1597_36_0 || or_temp_result_1597_36_1) {
            enemymagmeon_2333_instances.restore_selection();
        }
        if (or_temp_result_1597_36_1) {
            yellowspringupright_450_instances.restore_selection();
        }
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
    }
    or_final_or_event_1597_36_1_end: ;
}
void Frames::event_func_9026()
{
    // event 1598_36
    {
        if (!(group_main_engine_1)) goto event_1598_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1598_36_end;
        yellowspringupleft_449_instances.clear_selection();
        if (!check_overlap(enemymagmeon_2333_instances, yellowspringupleft_449_instances)) goto event_1598_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame(5);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, -8);
            ((Active*)*it)->alterables->values.set(4, -8);
        }
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1598_36_end: ;
}
void Frames::event_func_9027()
{
    // event 1599_36
    {
        if (!(group_main_engine_1)) goto event_1599_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1599_36_end;
        yellowspringupright_450_instances.clear_selection();
        if (!check_overlap(enemymagmeon_2333_instances, yellowspringupright_450_instances)) goto event_1599_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame(5);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, -8);
            ((Active*)*it)->alterables->values.set(4, 8);
        }
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1599_36_end: ;
}
void Frames::event_func_9028()
{
    // event 1600_36
    {
        if (!(group_main_engine_1)) goto event_1600_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(1)) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1600_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1600_36_end: ;
}
void Frames::event_func_9029()
{
    // event 1601_36
    {
        if (!(group_main_engine_1)) goto event_1601_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1601_36_end;
        {
            loop_cacteon_floor_running = true;
            int times = int(get_max(get_ceil(((Active*)get_single(enemymagmeon_2333_instances, default_active_instance))->alterables->values.get(5)), 2));
            loop_cacteon_floor_index = 0;
            while (loop_cacteon_floor_index < times) {
                loop_cacteon_floor_36();
                if (!loop_cacteon_floor_running) break;
                loop_cacteon_floor_index++;
            }
        }
        // {}
        // {(2333, 2): 'enemymagmeon_2333_instances'}
    }
    event_1601_36_end: ;
}
void Frames::event_func_9030()
{
    // event 1605_36
    {
        if (!(group_main_engine_1)) goto event_1605_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1605_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1605_36_end: ;
}
void Frames::event_func_9031()
{
    // event 1606_36
    {
        if (!(group_main_engine_1)) goto event_1606_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1606_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1606_36_end: ;
}
void Frames::event_func_9032()
{
    // event 1607_36
    {
        if (!(group_main_engine_1)) goto event_1607_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0.5))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1607_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1607_36_end: ;
}
void Frames::event_func_9033()
{
    // event 1608_36
    {
        if (!(group_main_engine_1)) goto event_1608_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1608_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(3, 3);
        }
    }
    event_1608_36_end: ;
}
void Frames::event_func_9034()
{
    // event 1609_36
    {
        if (!(group_main_engine_1)) goto event_1609_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1609_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1609_36_end: ;
}
void Frames::event_func_9035()
{
    // event 1610_36
    {
        if (!(group_main_engine_1)) goto event_1610_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1610_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -6);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1610_36_end: ;
}
void Frames::event_func_9036()
{
    // event 1611_36
    {
        if (!(group_main_engine_1)) goto event_1611_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1611_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -6);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1611_36_end: ;
}
void Frames::event_func_9037()
{
    // event 1613_36
    {
        if (!(group_main_engine_1)) goto event_1613_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1613_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
        }
    }
    event_1613_36_end: ;
}
void Frames::event_func_9038()
{
    // event 1614_36
    {
        if (!(group_main_engine_1)) goto event_1614_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1614_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1614_36_end: ;
}
void Frames::event_func_9039()
{
    // event 1615_36
    bool or_result_1615_36 = false;
    bool or_temp_result_1615_36_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1615_36_0_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto or_event_1615_36_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymagmeon_2333_instances, qualifier_7)) goto or_event_1615_36_0_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto or_event_1615_36_0_end;
        or_result_1615_36 = true;
        or_temp_result_1615_36_0 = true;
    }
    or_event_1615_36_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymagmeon_2333_instances.clear_saved_selection();
    if (or_temp_result_1615_36_0) {
        qualifier_7.save_selection();
        enemymagmeon_2333_instances.save_selection();
    }
    // event 1615_36
    bool or_temp_result_1615_36_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1615_36_1_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto or_event_1615_36_1_end;
        or_result_1615_36 = true;
        or_temp_result_1615_36_1 = true;
        or_event_1615_36_1_end: ;
        if (or_temp_result_1615_36_1) {
            enemymagmeon_2333_instances.save_selection();
        }
        if (!or_result_1615_36) goto or_final_or_event_1615_36_1_end;
        enemymagmeon_2333_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1615_36_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1615_36_0 || or_temp_result_1615_36_1) {
            enemymagmeon_2333_instances.restore_selection();
        }
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1615_36_0; single_instance_1615_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymagmeon_2333_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1615_36_0 == NULL)
                    single_instance_1615_36_0 = new_obj;
            }
        }
        if (single_instance_1615_36_0 == NULL) {
            single_instance_1615_36_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1615_36_0->destroy();
        }
        FrameObject * single_instance_1615_36_1; single_instance_1615_36_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymagmeon_2333_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1615_36_1 == NULL)
                    single_instance_1615_36_1 = new_obj;
            }
        }
        if (single_instance_1615_36_1 == NULL) {
            single_instance_1615_36_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1615_36_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1615_36_1_end: ;
}
void Frames::event_func_9040()
{
    // event 1616_36
    {
        if (!(group_main_engine_1)) goto event_1616_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_1616_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1616_36_end;
        if (not_always_1616_36 > loop_count) {
            not_always_1616_36 = loop_count + 2;
            goto event_1616_36_end;
        }
        not_always_1616_36 = loop_count + 2;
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
    }
    event_1616_36_end: ;
}
void Frames::event_func_9041()
{
    // event 1618_36
    {
        if (!(group_main_engine_1)) goto event_1618_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_1618_36_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1618_36_end: ;
}
void Frames::event_func_9042()
{
    // event 1619_36
    {
        if (!(group_main_engine_1)) goto event_1619_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_1619_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1619_36_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 2));
    }
    event_1619_36_end: ;
}
void Frames::event_func_9043()
{
    // event 1620_36
    {
        if (!(group_main_engine_1)) goto event_1620_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_1620_36_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1620_36_end;
        global_values->set(4, -1);
        next_frame = 35 + 0;    
    
    }
    event_1620_36_end: ;
}
void Frames::event_func_9044()
{
    // event 1623_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_play_bgm_1)) goto event_1623_36_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1623_36_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1623_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1623_36_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_75+global_strings->get(4)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(4)+str_0_1_123);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_124+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1623_36_end: ;
}
void Frames::event_func_9045()
{
    // event 1626_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1626_36_end;
        if (not_always_1626_36 > loop_count) {
            not_always_1626_36 = loop_count + 2;
            goto event_1626_36_end;
        }
        not_always_1626_36 = loop_count + 2;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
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
        levelsbbgplatform_2259_instances.clear_selection();
        spread_value(levelsbbgplatform_2259_instances, 0, 1);
    }
    event_1626_36_end: ;
}
void Frames::event_func_9046()
{
    // event 1627_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1627_36_end;
        levelsbplatform1_2221_instances.clear_selection();
        for (ObjectIterator it(levelsbplatform1_2221_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (1200))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!levelsbplatform1_2221_instances.has_selection()) goto event_1627_36_end;
        for (ObjectIterator it(levelsbplatform1_2221_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, ((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(8, -160);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1627_36_end: ;
}
void Frames::event_func_9047()
{
    // event 1628_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1628_36_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1628_36_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1628_36_end: ;
}
void Frames::event_func_9048()
{
    // event 1629_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1629_36_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1629_36_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_469_instances))->set_visible(true);
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_471_instances))->set_visible(true);
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelparallaxzaoship_2246_instances.clear_selection();
        for (ObjectIterator it(levelparallaxzaoship_2246_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(0, 1);
        }
    }
    event_1629_36_end: ;
}
void Frames::event_func_9049()
{
    // event 1630_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1630_36_end;
        levelsbbgplatform_2259_instances.clear_selection();
        for (ObjectIterator it(levelsbbgplatform_2259_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((SystemBox*)get_instance(levelparallaxzaoship_2246_instances, it.current_index, default_systembox_instance))->get_y()+242);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1630_36_end: ;
}
void Frames::event_func_9050()
{
    // event 1631_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1631_36_end;
        levelparallaxzaoship_2246_instances.clear_selection();
        for (ObjectIterator it(levelparallaxzaoship_2246_instances); !it.end(); ++it) {
            if (!((((SystemBox*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!levelparallaxzaoship_2246_instances.has_selection()) goto event_1631_36_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (0))) goto event_1631_36_end;
        for (ObjectIterator it(levelparallaxzaoship_2246_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1631_36_end: ;
}
void Frames::event_func_9051()
{
    // event 1632_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1632_36_end;
        levelparallaxzaoship_2246_instances.clear_selection();
        for (ObjectIterator it(levelparallaxzaoship_2246_instances); !it.end(); ++it) {
            if (!((((SystemBox*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!levelparallaxzaoship_2246_instances.has_selection()) goto event_1632_36_end;
        levelsbbgplatform_2259_instances.clear_selection();
        for (ObjectIterator it(levelsbbgplatform_2259_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((SystemBox*)get_single(levelparallaxzaoship_2246_instances, default_systembox_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!levelsbbgplatform_2259_instances.has_selection()) goto event_1632_36_end;
        for (ObjectIterator it(levelsbbgplatform_2259_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1632_36_0; single_instance_1632_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelsbbgplatform_2259_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1632_36_0 == NULL)
                    single_instance_1632_36_0 = new_obj;
            }
        }
        if (single_instance_1632_36_0 == NULL) {
            single_instance_1632_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1632_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1632_36_0))->set_scale(0.5);
        for (ObjectIterator it(levelsbbgplatform_2259_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -8);
        }
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
    }
    event_1632_36_end: ;
}
void Frames::event_func_9052()
{
    // event 1633_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1633_36_end;
        levelparallaxzaoship_2246_instances.clear_selection();
        for (ObjectIterator it(levelparallaxzaoship_2246_instances); !it.end(); ++it) {
            if (!((((SystemBox*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((SystemBox*)(*it))->alterables->values.get(1)) > (7))) { it.deselect(); continue; }
        }
        if (!levelparallaxzaoship_2246_instances.has_selection()) goto event_1633_36_end;
        for (ObjectIterator it(levelparallaxzaoship_2246_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(0, 2);
        }
    }
    event_1633_36_end: ;
}
void Frames::event_func_9053()
{
    // event 1634_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1634_36_end;
        levelparallaxzaoship_2246_instances.clear_selection();
        for (ObjectIterator it(levelparallaxzaoship_2246_instances); !it.end(); ++it) {
            if (!((((SystemBox*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!levelparallaxzaoship_2246_instances.has_selection()) goto event_1634_36_end;
        levelsbplatform1_2221_instances.clear_selection();
        for (ObjectIterator it(levelsbplatform1_2221_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
        }
        if (!levelsbplatform1_2221_instances.has_selection()) goto event_1634_36_end;
        for (ObjectIterator it(levelsbplatform1_2221_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    event_1634_36_end: ;
}
void Frames::event_func_9054()
{
    // event 1635_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1635_36_end;
        levelparallaxzaoship_2246_instances.clear_selection();
        for (ObjectIterator it(levelparallaxzaoship_2246_instances); !it.end(); ++it) {
            if (!((((SystemBox*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!levelparallaxzaoship_2246_instances.has_selection()) goto event_1635_36_end;
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        {
            loop_gui_shiftdown_running = true;
            int times = int(2);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_14();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {(2246, 33): 'levelparallaxzaoship_2246_instances'}
    }
    event_1635_36_end: ;
}
void Frames::event_func_9055()
{
    // event 1636_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1636_36_end;
        levelparallaxzaoship_2246_instances.clear_selection();
        for (ObjectIterator it(levelparallaxzaoship_2246_instances); !it.end(); ++it) {
            if (!((((SystemBox*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!levelparallaxzaoship_2246_instances.has_selection()) goto event_1636_36_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) <= (0))) goto event_1636_36_end;
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_level_specific_methods_cutscenes_fly_in_1 = false;
    
        global_values->set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1636_36_end: ;
}
void Frames::event_func_9056()
{
    // event 1637_36
    {
        if (!(group_main_engine_1)) goto event_1637_36_end;
        if (!((global_values->get(0)) == (2))) goto event_1637_36_end;
        if (!((global_values->get(1)) == (0))) goto event_1637_36_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(7))) goto event_1637_36_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1637_36_end;
        if (once_condition_1637_36) goto event_1637_36_end;
        once_condition_1637_36 = true;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->alterables->flags.enable(0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(7);
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        SavedSelection extra_functionmusic_243_instances(functionmusic_243_instances);
        // Problem objs: set([(243, 32)])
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
        // {(243, 32): 'extra_functionmusic_243_instances'}
        // {(441, 2): 'cameratriggerboss_441_instances', (243, 32): 'extra_functionmusic_243_instances'}
        if (!group_main_engine_level_specific_methods_cutscenes_spade_encounter_1) {
            group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 = true;
        }
        ((Active*)get_instance(bossspade_2319_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        for (SavedIterator it(extra_functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(7)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1637_36_end: ;
}
void Frames::event_func_9057()
{
    // event 1638_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1638_36_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1638_36_end;
        FrameObject * single_instance_1638_36_0; single_instance_1638_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1638_36_0 == NULL)
                    single_instance_1638_36_0 = new_obj;
            }
        }
        if (single_instance_1638_36_0 == NULL) {
            single_instance_1638_36_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1638_36_0->destroy();
        }
    }
    event_1638_36_end: ;
}
void Frames::event_func_9058()
{
    // event 1639_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1639_36_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1639_36_end;
        FrameObject * single_instance_1639_36_0; single_instance_1639_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1639_36_0 == NULL)
                    single_instance_1639_36_0 = new_obj;
            }
        }
        if (single_instance_1639_36_0 == NULL) {
            single_instance_1639_36_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1639_36_0->destroy();
        }
    }
    event_1639_36_end: ;
}
void Frames::event_func_9059()
{
    // event 1640_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1640_36_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1640_36_end;
        FrameObject * single_instance_1640_36_0; single_instance_1640_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1640_36_0 == NULL)
                    single_instance_1640_36_0 = new_obj;
            }
        }
        if (single_instance_1640_36_0 == NULL) {
            single_instance_1640_36_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1640_36_0->destroy();
        }
    }
    event_1640_36_end: ;
}
void Frames::event_func_9060()
{
    // event 1641_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1641_36_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1641_36_end;
        FrameObject * single_instance_1641_36_0; single_instance_1641_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1641_36_0 == NULL)
                    single_instance_1641_36_0 = new_obj;
            }
        }
        if (single_instance_1641_36_0 == NULL) {
            single_instance_1641_36_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1641_36_0->destroy();
        }
    }
    event_1641_36_end: ;
}
void Frames::event_func_9061()
{
    // event 1642_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1642_36_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1642_36_end;
        FrameObject * single_instance_1642_36_0; single_instance_1642_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1642_36_0 == NULL)
                    single_instance_1642_36_0 = new_obj;
            }
        }
        if (single_instance_1642_36_0 == NULL) {
            single_instance_1642_36_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1642_36_0->destroy();
        }
    }
    event_1642_36_end: ;
}
void Frames::event_func_9062()
{
    // event 1643_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1643_36_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1643_36_end;
        FrameObject * single_instance_1643_36_0; single_instance_1643_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1643_36_0 == NULL)
                    single_instance_1643_36_0 = new_obj;
            }
        }
        if (single_instance_1643_36_0 == NULL) {
            single_instance_1643_36_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1643_36_0->destroy();
        }
    }
    event_1643_36_end: ;
}
void Frames::event_func_9063()
{
    // event 1644_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1644_36_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1644_36_end;
        FrameObject * single_instance_1644_36_0; single_instance_1644_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1644_36_0 == NULL)
                    single_instance_1644_36_0 = new_obj;
            }
        }
        if (single_instance_1644_36_0 == NULL) {
            single_instance_1644_36_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1644_36_0->destroy();
        }
    }
    event_1644_36_end: ;
}
