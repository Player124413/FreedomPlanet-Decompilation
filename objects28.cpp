#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class TBWall21_2829 : public Backdrop
{
public:
    TBWall21_2829(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 21", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_21
        manager.frame->back_instances[BACK_ID_TB_WALL_21].push_back(this);
#endif
        image = get_internal_image(11241);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall21_2829(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall21_2829(x, y);
}
class TBWall17_2830 : public Backdrop
{
public:
    TBWall17_2830(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 17", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_17
        manager.frame->back_instances[BACK_ID_TB_WALL_17].push_back(this);
#endif
        image = get_internal_image(551);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall17_2830(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall17_2830(x, y);
}
class TBWall23_2831 : public Backdrop
{
public:
    TBWall23_2831(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 23", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_23
        manager.frame->back_instances[BACK_ID_TB_WALL_23].push_back(this);
#endif
        image = get_internal_image(11252);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall23_2831(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall23_2831(x, y);
}
class TBLongRailing_2832 : public Backdrop
{
public:
    TBLongRailing_2832(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_LongRailing", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_LONGRAILING
        manager.frame->back_instances[BACK_ID_TB_LONGRAILING].push_back(this);
#endif
        image = get_internal_image(1187);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tblongrailing_2832(int x, int y)
{
    return new (Backdrop::pool.create()) TBLongRailing_2832(x, y);
}
static Image* images_objectexplosiveblock_2833_0_0[1];
static Direction direction_objectexplosiveblock_2833_0_0 = {0, 100, 100, 0, 1, images_objectexplosiveblock_2833_0_0, 1};
static Animation anim_objectexplosiveblock_2833_0 = {&direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, NULL, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0, &direction_objectexplosiveblock_2833_0_0};
static Animation * anim_array_objectexplosiveblock_2833[1] = {&anim_objectexplosiveblock_2833_0};
static Animations anim_objectexplosiveblock_2833 = {1, &anim_array_objectexplosiveblock_2833[0]};
static bool anim_objectexplosiveblock_2833_initialized;
class ObjectExplosiveBlock_2833 : public Active
{
public:
    ObjectExplosiveBlock_2833(int x, int y) : Active(x, y, ObjectExplosiveBlock_2833_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Object_ExplosiveBlock", 21);
#endif
        this->animations = &anim_objectexplosiveblock_2833;
        if (!anim_objectexplosiveblock_2833_initialized) {
            anim_objectexplosiveblock_2833_initialized = true;
            images_objectexplosiveblock_2833_0_0[0] = get_internal_image(10920);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objectexplosiveblock_2833(int x, int y)
{
    return new (Active::pool.create()) ObjectExplosiveBlock_2833(x, y);
}
static Image* images_hazardlavafallwarning_2834_0_0[1];
static Direction direction_hazardlavafallwarning_2834_0_0 = {0, 50, 50, 0, 1, images_hazardlavafallwarning_2834_0_0, 1};
static Image* images_hazardlavafallwarning_2834_0_1[4];
static Direction direction_hazardlavafallwarning_2834_0_1 = {1, 25, 25, 0, -1, images_hazardlavafallwarning_2834_0_1, 4};
static Animation anim_hazardlavafallwarning_2834_0 = {&direction_hazardlavafallwarning_2834_0_0, &direction_hazardlavafallwarning_2834_0_1, &direction_hazardlavafallwarning_2834_0_1, &direction_hazardlavafallwarning_2834_0_1, &direction_hazardlavafallwarning_2834_0_1, &direction_hazardlavafallwarning_2834_0_1, &direction_hazardlavafallwarning_2834_0_1, &direction_hazardlavafallwarning_2834_0_1, &direction_hazardlavafallwarning_2834_0_1, &direction_hazardlavafallwarning_2834_0_1, &direction_hazardlavafallwarning_2834_0_1, &direction_hazardlavafallwarning_2834_0_1, &direction_hazardlavafallwarning_2834_0_1, &direction_hazardlavafallwarning_2834_0_1, &direction_hazardlavafallwarning_2834_0_1, &direction_hazardlavafallwarning_2834_0_1, &direction_hazardlavafallwarning_2834_0_1, &direction_hazardlavafallwarning_2834_0_0, &direction_hazardlavafallwarning_2834_0_0, &direction_hazardlavafallwarning_2834_0_0, &direction_hazardlavafallwarning_2834_0_0, &direction_hazardlavafallwarning_2834_0_0, &direction_hazardlavafallwarning_2834_0_0, &direction_hazardlavafallwarning_2834_0_0, &direction_hazardlavafallwarning_2834_0_0, &direction_hazardlavafallwarning_2834_0_0, &direction_hazardlavafallwarning_2834_0_0, &direction_hazardlavafallwarning_2834_0_0, &direction_hazardlavafallwarning_2834_0_0, &direction_hazardlavafallwarning_2834_0_0, &direction_hazardlavafallwarning_2834_0_0, &direction_hazardlavafallwarning_2834_0_0};
static Animation * anim_array_hazardlavafallwarning_2834[1] = {&anim_hazardlavafallwarning_2834_0};
static Animations anim_hazardlavafallwarning_2834 = {1, &anim_array_hazardlavafallwarning_2834[0]};
static bool anim_hazardlavafallwarning_2834_initialized;
class HazardLavaFallWarning_2834 : public Active
{
public:
    HazardLavaFallWarning_2834(int x, int y) : Active(x, y, HazardLavaFallWarning_2834_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LavaFallWarning", 22);
#endif
        this->animations = &anim_hazardlavafallwarning_2834;
        if (!anim_hazardlavafallwarning_2834_initialized) {
            anim_hazardlavafallwarning_2834_initialized = true;
            images_hazardlavafallwarning_2834_0_0[0] = get_internal_image(12073);
            images_hazardlavafallwarning_2834_0_1[0] = get_internal_image(12072);
            images_hazardlavafallwarning_2834_0_1[1] = get_internal_image(12101);
            images_hazardlavafallwarning_2834_0_1[2] = get_internal_image(12075);
            images_hazardlavafallwarning_2834_0_1[3] = get_internal_image(12071);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardlavafallwarning_2834(int x, int y)
{
    return new (Active::pool.create()) HazardLavaFallWarning_2834(x, y);
}
static Image* images_enemyseeker3_2835_0_0[1];
static Direction direction_enemyseeker3_2835_0_0 = {0, 50, 50, 0, 1, images_enemyseeker3_2835_0_0, 1};
static Animation anim_enemyseeker3_2835_0 = {&direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, NULL, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0, &direction_enemyseeker3_2835_0_0};
static Animation * anim_array_enemyseeker3_2835[1] = {&anim_enemyseeker3_2835_0};
static Animations anim_enemyseeker3_2835 = {1, &anim_array_enemyseeker3_2835[0]};
static bool anim_enemyseeker3_2835_initialized;
class EnemySeeker3_2835 : public Active
{
public:
    EnemySeeker3_2835(int x, int y) : Active(x, y, EnemySeeker3_2835_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Seeker 3", 14);
#endif
        this->animations = &anim_enemyseeker3_2835;
        if (!anim_enemyseeker3_2835_initialized) {
            anim_enemyseeker3_2835_initialized = true;
            images_enemyseeker3_2835_0_0[0] = get_internal_image(6549);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_enemyseeker3_2835(int x, int y)
{
    return new (Active::pool.create()) EnemySeeker3_2835(x, y);
}
static Image* images_enemyseeker2_2836_0_0[1];
static Direction direction_enemyseeker2_2836_0_0 = {0, 50, 50, 0, 1, images_enemyseeker2_2836_0_0, 1};
static Animation anim_enemyseeker2_2836_0 = {&direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, NULL, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0, &direction_enemyseeker2_2836_0_0};
static Animation * anim_array_enemyseeker2_2836[1] = {&anim_enemyseeker2_2836_0};
static Animations anim_enemyseeker2_2836 = {1, &anim_array_enemyseeker2_2836[0]};
static bool anim_enemyseeker2_2836_initialized;
class EnemySeeker2_2836 : public Active
{
public:
    EnemySeeker2_2836(int x, int y) : Active(x, y, EnemySeeker2_2836_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Seeker 2", 14);
#endif
        this->animations = &anim_enemyseeker2_2836;
        if (!anim_enemyseeker2_2836_initialized) {
            anim_enemyseeker2_2836_initialized = true;
            images_enemyseeker2_2836_0_0[0] = get_internal_image(24);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_enemyseeker2_2836(int x, int y)
{
    return new (Active::pool.create()) EnemySeeker2_2836(x, y);
}
static Image* images_active2_2837_0_0[3];
static Direction direction_active2_2837_0_0 = {0, 50, 50, 0, 1, images_active2_2837_0_0, 3};
static Animation anim_active2_2837_0 = {&direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, NULL, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0, &direction_active2_2837_0_0};
static Animation * anim_array_active2_2837[1] = {&anim_active2_2837_0};
static Animations anim_active2_2837 = {1, &anim_array_active2_2837[0]};
static bool anim_active2_2837_initialized;
class Active2_2837 : public Active
{
public:
    Active2_2837(int x, int y) : Active(x, y, Active2_2837_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 2", 8);
#endif
        this->animations = &anim_active2_2837;
        if (!anim_active2_2837_initialized) {
            anim_active2_2837_initialized = true;
            images_active2_2837_0_0[0] = get_internal_image(768);
            images_active2_2837_0_0[1] = get_internal_image(766);
            images_active2_2837_0_0[2] = get_internal_image(783);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active2_2837(int x, int y)
{
    return new (Active::pool.create()) Active2_2837(x, y);
}
static Image* images_active_2838_0_0[1];
static Direction direction_active_2838_0_0 = {0, 50, 50, 0, 1, images_active_2838_0_0, 1};
static Animation anim_active_2838_0 = {&direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, NULL, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0, &direction_active_2838_0_0};
static Animation * anim_array_active_2838[1] = {&anim_active_2838_0};
static Animations anim_active_2838 = {1, &anim_array_active_2838[0]};
static bool anim_active_2838_initialized;
class Active_2838 : public Active
{
public:
    Active_2838(int x, int y) : Active(x, y, Active_2838_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        this->animations = &anim_active_2838;
        if (!anim_active_2838_initialized) {
            anim_active_2838_initialized = true;
            images_active_2838_0_0[0] = get_internal_image(6123);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active_2838(int x, int y)
{
    return new (Active::pool.create()) Active_2838(x, y);
}
static Image* images_switchbuttonright_2839_0_0[2];
static Direction direction_switchbuttonright_2839_0_0 = {0, 10, 10, 0, -1, images_switchbuttonright_2839_0_0, 2};
static Animation anim_switchbuttonright_2839_0 = {&direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, NULL, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0, &direction_switchbuttonright_2839_0_0};
static Animation * anim_array_switchbuttonright_2839[1] = {&anim_switchbuttonright_2839_0};
static Animations anim_switchbuttonright_2839 = {1, &anim_array_switchbuttonright_2839[0]};
static bool anim_switchbuttonright_2839_initialized;
class SwitchButtonRight_2839 : public Active
{
public:
    SwitchButtonRight_2839(int x, int y) : Active(x, y, SwitchButtonRight_2839_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_ButtonRight", 18);
#endif
        this->animations = &anim_switchbuttonright_2839;
        if (!anim_switchbuttonright_2839_initialized) {
            anim_switchbuttonright_2839_initialized = true;
            images_switchbuttonright_2839_0_0[0] = get_internal_image(6585);
            images_switchbuttonright_2839_0_0[1] = get_internal_image(6427);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchbuttonright_2839(int x, int y)
{
    return new (Active::pool.create()) SwitchButtonRight_2839(x, y);
}
static Image* images_switchbuttonleft_2840_0_0[2];
static Direction direction_switchbuttonleft_2840_0_0 = {0, 10, 10, 0, -1, images_switchbuttonleft_2840_0_0, 2};
static Animation anim_switchbuttonleft_2840_0 = {&direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, NULL, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0, &direction_switchbuttonleft_2840_0_0};
static Animation * anim_array_switchbuttonleft_2840[1] = {&anim_switchbuttonleft_2840_0};
static Animations anim_switchbuttonleft_2840 = {1, &anim_array_switchbuttonleft_2840[0]};
static bool anim_switchbuttonleft_2840_initialized;
class SwitchButtonLeft_2840 : public Active
{
public:
    SwitchButtonLeft_2840(int x, int y) : Active(x, y, SwitchButtonLeft_2840_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_ButtonLeft", 17);
#endif
        this->animations = &anim_switchbuttonleft_2840;
        if (!anim_switchbuttonleft_2840_initialized) {
            anim_switchbuttonleft_2840_initialized = true;
            images_switchbuttonleft_2840_0_0[0] = get_internal_image(6586);
            images_switchbuttonleft_2840_0_0[1] = get_internal_image(6551);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchbuttonleft_2840(int x, int y)
{
    return new (Active::pool.create()) SwitchButtonLeft_2840(x, y);
}
static Image* images_levelfireplatform1_2841_0_0[2];
static Direction direction_levelfireplatform1_2841_0_0 = {0, 0, 0, 0, 1, images_levelfireplatform1_2841_0_0, 2};
static Animation anim_levelfireplatform1_2841_0 = {&direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, NULL, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0, &direction_levelfireplatform1_2841_0_0};
static Animation * anim_array_levelfireplatform1_2841[1] = {&anim_levelfireplatform1_2841_0};
static Animations anim_levelfireplatform1_2841 = {1, &anim_array_levelfireplatform1_2841[0]};
static bool anim_levelfireplatform1_2841_initialized;
class LevelFirePlatform1_2841 : public Active
{
public:
    LevelFirePlatform1_2841(int x, int y) : Active(x, y, LevelFirePlatform1_2841_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_FirePlatform 1", 20);
#endif
        this->animations = &anim_levelfireplatform1_2841;
        if (!anim_levelfireplatform1_2841_initialized) {
            anim_levelfireplatform1_2841_initialized = true;
            images_levelfireplatform1_2841_0_0[0] = get_internal_image(11179);
            images_levelfireplatform1_2841_0_0[1] = get_internal_image(10877);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 160);
    }
};
FrameObject * create_levelfireplatform1_2841(int x, int y)
{
    return new (Active::pool.create()) LevelFirePlatform1_2841(x, y);
}
static Image* images_levelpistonplatform1_2842_0_0[1];
static Direction direction_levelpistonplatform1_2842_0_0 = {0, 100, 100, 0, 1, images_levelpistonplatform1_2842_0_0, 1};
static Animation anim_levelpistonplatform1_2842_0 = {&direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, NULL, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0, &direction_levelpistonplatform1_2842_0_0};
static Animation * anim_array_levelpistonplatform1_2842[1] = {&anim_levelpistonplatform1_2842_0};
static Animations anim_levelpistonplatform1_2842 = {1, &anim_array_levelpistonplatform1_2842[0]};
static bool anim_levelpistonplatform1_2842_initialized;
class LevelPistonPlatform1_2842 : public Active
{
public:
    LevelPistonPlatform1_2842(int x, int y) : Active(x, y, LevelPistonPlatform1_2842_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_PistonPlatform 1", 22);
#endif
        set_visible(false);
        this->animations = &anim_levelpistonplatform1_2842;
        if (!anim_levelpistonplatform1_2842_initialized) {
            anim_levelpistonplatform1_2842_initialized = true;
            images_levelpistonplatform1_2842_0_0[0] = get_internal_image(4894);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 6);
        alterables->values.set(6, 64);
    }
};
FrameObject * create_levelpistonplatform1_2842(int x, int y)
{
    return new (Active::pool.create()) LevelPistonPlatform1_2842(x, y);
}
static Image* images_levelspinplatform_2843_0_0[1];
static Direction direction_levelspinplatform_2843_0_0 = {0, 0, 0, 0, 1, images_levelspinplatform_2843_0_0, 1};
static Animation anim_levelspinplatform_2843_0 = {&direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, NULL, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0, &direction_levelspinplatform_2843_0_0};
static Animation * anim_array_levelspinplatform_2843[1] = {&anim_levelspinplatform_2843_0};
static Animations anim_levelspinplatform_2843 = {1, &anim_array_levelspinplatform_2843[0]};
static bool anim_levelspinplatform_2843_initialized;
class LevelSpinPlatform_2843 : public Active
{
public:
    LevelSpinPlatform_2843(int x, int y) : Active(x, y, LevelSpinPlatform_2843_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_SpinPlatform", 18);
#endif
        set_visible(false);
        this->animations = &anim_levelspinplatform_2843;
        if (!anim_levelspinplatform_2843_initialized) {
            anim_levelspinplatform_2843_initialized = true;
            images_levelspinplatform_2843_0_0[0] = get_internal_image(1602);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, -1);
        alterables->values.set(2, 160);
        alterables->values.set(3, 1);
        alterables->values.set(5, -1);
        alterables->values.set(6, 160);
    }
};
FrameObject * create_levelspinplatform_2843(int x, int y)
{
    return new (Active::pool.create()) LevelSpinPlatform_2843(x, y);
}
static Image* images_hazardlavapit_2844_0_0[4];
static Direction direction_hazardlavapit_2844_0_0 = {0, 0, 0, 0, 1, images_hazardlavapit_2844_0_0, 4};
static Image* images_hazardlavapit_2844_0_1[1];
static Direction direction_hazardlavapit_2844_0_1 = {1, 50, 50, 0, 1, images_hazardlavapit_2844_0_1, 1};
static Animation anim_hazardlavapit_2844_0 = {&direction_hazardlavapit_2844_0_0, &direction_hazardlavapit_2844_0_1, &direction_hazardlavapit_2844_0_1, &direction_hazardlavapit_2844_0_1, &direction_hazardlavapit_2844_0_1, &direction_hazardlavapit_2844_0_1, &direction_hazardlavapit_2844_0_1, &direction_hazardlavapit_2844_0_1, &direction_hazardlavapit_2844_0_1, &direction_hazardlavapit_2844_0_1, &direction_hazardlavapit_2844_0_1, &direction_hazardlavapit_2844_0_1, &direction_hazardlavapit_2844_0_1, &direction_hazardlavapit_2844_0_1, &direction_hazardlavapit_2844_0_1, &direction_hazardlavapit_2844_0_1, &direction_hazardlavapit_2844_0_1, &direction_hazardlavapit_2844_0_0, &direction_hazardlavapit_2844_0_0, &direction_hazardlavapit_2844_0_0, &direction_hazardlavapit_2844_0_0, &direction_hazardlavapit_2844_0_0, &direction_hazardlavapit_2844_0_0, &direction_hazardlavapit_2844_0_0, &direction_hazardlavapit_2844_0_0, &direction_hazardlavapit_2844_0_0, &direction_hazardlavapit_2844_0_0, &direction_hazardlavapit_2844_0_0, &direction_hazardlavapit_2844_0_0, &direction_hazardlavapit_2844_0_0, &direction_hazardlavapit_2844_0_0, &direction_hazardlavapit_2844_0_0};
static Animation * anim_array_hazardlavapit_2844[1] = {&anim_hazardlavapit_2844_0};
static Animations anim_hazardlavapit_2844 = {1, &anim_array_hazardlavapit_2844[0]};
static bool anim_hazardlavapit_2844_initialized;
class HazardLavaPit_2844 : public Active
{
public:
    HazardLavaPit_2844(int x, int y) : Active(x, y, HazardLavaPit_2844_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LavaPit", 14);
#endif
        this->animations = &anim_hazardlavapit_2844;
        if (!anim_hazardlavapit_2844_initialized) {
            anim_hazardlavapit_2844_initialized = true;
            images_hazardlavapit_2844_0_0[0] = get_internal_image(2381);
            images_hazardlavapit_2844_0_0[1] = get_internal_image(2411);
            images_hazardlavapit_2844_0_0[2] = get_internal_image(2386);
            images_hazardlavapit_2844_0_0[3] = get_internal_image(2529);
            images_hazardlavapit_2844_0_1[0] = get_internal_image(11917);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardlavapit_2844(int x, int y)
{
    return new (Active::pool.create()) HazardLavaPit_2844(x, y);
}
static Image* images_hazardlavafall_2845_0_0[1];
static Direction direction_hazardlavafall_2845_0_0 = {0, 50, 50, 0, 1, images_hazardlavafall_2845_0_0, 1};
static Animation anim_hazardlavafall_2845_0 = {&direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, NULL, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0, &direction_hazardlavafall_2845_0_0};
static Animation * anim_array_hazardlavafall_2845[1] = {&anim_hazardlavafall_2845_0};
static Animations anim_hazardlavafall_2845 = {1, &anim_array_hazardlavafall_2845[0]};
static bool anim_hazardlavafall_2845_initialized;
class HazardLavaFall_2845 : public Active
{
public:
    HazardLavaFall_2845(int x, int y) : Active(x, y, HazardLavaFall_2845_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LavaFall", 15);
#endif
        this->animations = &anim_hazardlavafall_2845;
        if (!anim_hazardlavafall_2845_initialized) {
            anim_hazardlavafall_2845_initialized = true;
            images_hazardlavafall_2845_0_0[0] = get_internal_image(5992);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardlavafall_2845(int x, int y)
{
    return new (Active::pool.create()) HazardLavaFall_2845(x, y);
}
static Image* images_enemylavasquid_2846_0_0[5];
static Direction direction_enemylavasquid_2846_0_0 = {0, 15, 15, 0, -1, images_enemylavasquid_2846_0_0, 5};
static Image* images_enemylavasquid_2846_0_16[5];
static Direction direction_enemylavasquid_2846_0_16 = {16, 15, 15, 0, -1, images_enemylavasquid_2846_0_16, 5};
static Animation anim_enemylavasquid_2846_0 = {&direction_enemylavasquid_2846_0_0, &direction_enemylavasquid_2846_0_0, &direction_enemylavasquid_2846_0_0, &direction_enemylavasquid_2846_0_0, &direction_enemylavasquid_2846_0_0, &direction_enemylavasquid_2846_0_0, &direction_enemylavasquid_2846_0_0, &direction_enemylavasquid_2846_0_0, NULL, &direction_enemylavasquid_2846_0_16, &direction_enemylavasquid_2846_0_16, &direction_enemylavasquid_2846_0_16, &direction_enemylavasquid_2846_0_16, &direction_enemylavasquid_2846_0_16, &direction_enemylavasquid_2846_0_16, &direction_enemylavasquid_2846_0_16, &direction_enemylavasquid_2846_0_16, &direction_enemylavasquid_2846_0_16, &direction_enemylavasquid_2846_0_16, &direction_enemylavasquid_2846_0_16, &direction_enemylavasquid_2846_0_16, &direction_enemylavasquid_2846_0_16, &direction_enemylavasquid_2846_0_16, &direction_enemylavasquid_2846_0_16, NULL, &direction_enemylavasquid_2846_0_0, &direction_enemylavasquid_2846_0_0, &direction_enemylavasquid_2846_0_0, &direction_enemylavasquid_2846_0_0, &direction_enemylavasquid_2846_0_0, &direction_enemylavasquid_2846_0_0, &direction_enemylavasquid_2846_0_0};
static Image* images_enemylavasquid_2846_7_0[6];
static Direction direction_enemylavasquid_2846_7_0 = {0, 20, 20, 0, 1, images_enemylavasquid_2846_7_0, 6};
static Image* images_enemylavasquid_2846_7_1[4];
static Direction direction_enemylavasquid_2846_7_1 = {1, 30, 30, 0, 1, images_enemylavasquid_2846_7_1, 4};
static Image* images_enemylavasquid_2846_7_15[4];
static Direction direction_enemylavasquid_2846_7_15 = {15, 30, 30, 0, 1, images_enemylavasquid_2846_7_15, 4};
static Image* images_enemylavasquid_2846_7_16[6];
static Direction direction_enemylavasquid_2846_7_16 = {16, 20, 20, 0, 1, images_enemylavasquid_2846_7_16, 6};
static Image* images_enemylavasquid_2846_7_17[4];
static Direction direction_enemylavasquid_2846_7_17 = {17, 30, 30, 0, 1, images_enemylavasquid_2846_7_17, 4};
static Image* images_enemylavasquid_2846_7_31[4];
static Direction direction_enemylavasquid_2846_7_31 = {31, 30, 30, 0, 1, images_enemylavasquid_2846_7_31, 4};
static Animation anim_enemylavasquid_2846_7 = {&direction_enemylavasquid_2846_7_0, &direction_enemylavasquid_2846_7_1, &direction_enemylavasquid_2846_7_1, &direction_enemylavasquid_2846_7_1, &direction_enemylavasquid_2846_7_1, &direction_enemylavasquid_2846_7_1, &direction_enemylavasquid_2846_7_1, &direction_enemylavasquid_2846_7_1, NULL, &direction_enemylavasquid_2846_7_15, &direction_enemylavasquid_2846_7_15, &direction_enemylavasquid_2846_7_15, &direction_enemylavasquid_2846_7_15, &direction_enemylavasquid_2846_7_15, &direction_enemylavasquid_2846_7_15, &direction_enemylavasquid_2846_7_15, &direction_enemylavasquid_2846_7_16, &direction_enemylavasquid_2846_7_17, &direction_enemylavasquid_2846_7_17, &direction_enemylavasquid_2846_7_17, &direction_enemylavasquid_2846_7_17, &direction_enemylavasquid_2846_7_17, &direction_enemylavasquid_2846_7_17, &direction_enemylavasquid_2846_7_17, NULL, &direction_enemylavasquid_2846_7_31, &direction_enemylavasquid_2846_7_31, &direction_enemylavasquid_2846_7_31, &direction_enemylavasquid_2846_7_31, &direction_enemylavasquid_2846_7_31, &direction_enemylavasquid_2846_7_31, &direction_enemylavasquid_2846_7_31};
static Image* images_enemylavasquid_2846_9_0[1];
static Direction direction_enemylavasquid_2846_9_0 = {0, 50, 50, 0, -1, images_enemylavasquid_2846_9_0, 1};
static Animation anim_enemylavasquid_2846_9 = {&direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, NULL, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0, &direction_enemylavasquid_2846_9_0};
static Image* images_enemylavasquid_2846_11_0[3];
static Direction direction_enemylavasquid_2846_11_0 = {0, 50, 50, 0, -1, images_enemylavasquid_2846_11_0, 3};
static Image* images_enemylavasquid_2846_11_1[6];
static Direction direction_enemylavasquid_2846_11_1 = {1, 100, 100, 0, -1, images_enemylavasquid_2846_11_1, 6};
static Image* images_enemylavasquid_2846_11_15[6];
static Direction direction_enemylavasquid_2846_11_15 = {15, 100, 100, 0, -1, images_enemylavasquid_2846_11_15, 6};
static Image* images_enemylavasquid_2846_11_16[3];
static Direction direction_enemylavasquid_2846_11_16 = {16, 50, 50, 0, -1, images_enemylavasquid_2846_11_16, 3};
static Image* images_enemylavasquid_2846_11_17[6];
static Direction direction_enemylavasquid_2846_11_17 = {17, 100, 100, 0, -1, images_enemylavasquid_2846_11_17, 6};
static Image* images_enemylavasquid_2846_11_31[6];
static Direction direction_enemylavasquid_2846_11_31 = {31, 100, 100, 0, -1, images_enemylavasquid_2846_11_31, 6};
static Animation anim_enemylavasquid_2846_11 = {&direction_enemylavasquid_2846_11_0, &direction_enemylavasquid_2846_11_1, &direction_enemylavasquid_2846_11_1, &direction_enemylavasquid_2846_11_1, &direction_enemylavasquid_2846_11_1, &direction_enemylavasquid_2846_11_1, &direction_enemylavasquid_2846_11_1, &direction_enemylavasquid_2846_11_1, NULL, &direction_enemylavasquid_2846_11_15, &direction_enemylavasquid_2846_11_15, &direction_enemylavasquid_2846_11_15, &direction_enemylavasquid_2846_11_15, &direction_enemylavasquid_2846_11_15, &direction_enemylavasquid_2846_11_15, &direction_enemylavasquid_2846_11_15, &direction_enemylavasquid_2846_11_16, &direction_enemylavasquid_2846_11_17, &direction_enemylavasquid_2846_11_17, &direction_enemylavasquid_2846_11_17, &direction_enemylavasquid_2846_11_17, &direction_enemylavasquid_2846_11_17, &direction_enemylavasquid_2846_11_17, &direction_enemylavasquid_2846_11_17, NULL, &direction_enemylavasquid_2846_11_31, &direction_enemylavasquid_2846_11_31, &direction_enemylavasquid_2846_11_31, &direction_enemylavasquid_2846_11_31, &direction_enemylavasquid_2846_11_31, &direction_enemylavasquid_2846_11_31, &direction_enemylavasquid_2846_11_31};
static Animation * anim_array_enemylavasquid_2846[12] = {&anim_enemylavasquid_2846_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemylavasquid_2846_7, NULL, &anim_enemylavasquid_2846_9, NULL, &anim_enemylavasquid_2846_11};
static Animations anim_enemylavasquid_2846 = {12, &anim_array_enemylavasquid_2846[0]};
static bool anim_enemylavasquid_2846_initialized;
class EnemyLavaSquid_2846 : public Active
{
public:
    EnemyLavaSquid_2846(int x, int y) : Active(x, y, EnemyLavaSquid_2846_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_LavaSquid", 15);
#endif
        this->animations = &anim_enemylavasquid_2846;
        if (!anim_enemylavasquid_2846_initialized) {
            anim_enemylavasquid_2846_initialized = true;
            images_enemylavasquid_2846_0_0[0] = get_internal_image(523);
            images_enemylavasquid_2846_0_0[1] = get_internal_image(525);
            images_enemylavasquid_2846_0_0[2] = get_internal_image(527);
            images_enemylavasquid_2846_0_0[3] = get_internal_image(542);
            images_enemylavasquid_2846_0_0[4] = get_internal_image(5243);
            images_enemylavasquid_2846_0_16[0] = get_internal_image(9314);
            images_enemylavasquid_2846_0_16[1] = get_internal_image(12107);
            images_enemylavasquid_2846_0_16[2] = get_internal_image(12109);
            images_enemylavasquid_2846_0_16[3] = get_internal_image(12110);
            images_enemylavasquid_2846_0_16[4] = get_internal_image(12111);
            images_enemylavasquid_2846_7_0[0] = get_internal_image(12112);
            images_enemylavasquid_2846_7_0[1] = get_internal_image(12113);
            images_enemylavasquid_2846_7_0[2] = get_internal_image(12114);
            images_enemylavasquid_2846_7_0[3] = get_internal_image(12115);
            images_enemylavasquid_2846_7_0[4] = get_internal_image(12116);
            images_enemylavasquid_2846_7_0[5] = get_internal_image(12117);
            images_enemylavasquid_2846_7_1[0] = get_internal_image(12118);
            images_enemylavasquid_2846_7_1[1] = get_internal_image(12119);
            images_enemylavasquid_2846_7_1[2] = get_internal_image(12120);
            images_enemylavasquid_2846_7_1[3] = get_internal_image(12121);
            images_enemylavasquid_2846_7_15[0] = get_internal_image(12122);
            images_enemylavasquid_2846_7_15[1] = get_internal_image(12123);
            images_enemylavasquid_2846_7_15[2] = get_internal_image(12124);
            images_enemylavasquid_2846_7_15[3] = get_internal_image(12125);
            images_enemylavasquid_2846_7_16[0] = get_internal_image(12126);
            images_enemylavasquid_2846_7_16[1] = get_internal_image(12127);
            images_enemylavasquid_2846_7_16[2] = get_internal_image(12128);
            images_enemylavasquid_2846_7_16[3] = get_internal_image(12129);
            images_enemylavasquid_2846_7_16[4] = get_internal_image(12130);
            images_enemylavasquid_2846_7_16[5] = get_internal_image(12131);
            images_enemylavasquid_2846_7_17[0] = get_internal_image(12132);
            images_enemylavasquid_2846_7_17[1] = get_internal_image(12133);
            images_enemylavasquid_2846_7_17[2] = get_internal_image(12134);
            images_enemylavasquid_2846_7_17[3] = get_internal_image(12135);
            images_enemylavasquid_2846_7_31[0] = get_internal_image(12136);
            images_enemylavasquid_2846_7_31[1] = get_internal_image(12137);
            images_enemylavasquid_2846_7_31[2] = get_internal_image(12138);
            images_enemylavasquid_2846_7_31[3] = get_internal_image(12139);
            images_enemylavasquid_2846_9_0[0] = get_internal_image(12140);
            images_enemylavasquid_2846_11_0[0] = get_internal_image(12112);
            images_enemylavasquid_2846_11_0[1] = get_internal_image(12141);
            images_enemylavasquid_2846_11_0[2] = get_internal_image(12117);
            images_enemylavasquid_2846_11_1[0] = get_internal_image(12142);
            images_enemylavasquid_2846_11_1[1] = get_internal_image(12143);
            images_enemylavasquid_2846_11_1[2] = get_internal_image(12144);
            images_enemylavasquid_2846_11_1[3] = get_internal_image(12145);
            images_enemylavasquid_2846_11_1[4] = get_internal_image(12146);
            images_enemylavasquid_2846_11_1[5] = get_internal_image(12147);
            images_enemylavasquid_2846_11_15[0] = get_internal_image(12148);
            images_enemylavasquid_2846_11_15[1] = get_internal_image(12149);
            images_enemylavasquid_2846_11_15[2] = get_internal_image(12150);
            images_enemylavasquid_2846_11_15[3] = get_internal_image(12151);
            images_enemylavasquid_2846_11_15[4] = get_internal_image(12152);
            images_enemylavasquid_2846_11_15[5] = get_internal_image(12153);
            images_enemylavasquid_2846_11_16[0] = get_internal_image(12126);
            images_enemylavasquid_2846_11_16[1] = get_internal_image(12154);
            images_enemylavasquid_2846_11_16[2] = get_internal_image(12131);
            images_enemylavasquid_2846_11_17[0] = get_internal_image(12155);
            images_enemylavasquid_2846_11_17[1] = get_internal_image(12156);
            images_enemylavasquid_2846_11_17[2] = get_internal_image(12157);
            images_enemylavasquid_2846_11_17[3] = get_internal_image(12158);
            images_enemylavasquid_2846_11_17[4] = get_internal_image(12159);
            images_enemylavasquid_2846_11_17[5] = get_internal_image(12160);
            images_enemylavasquid_2846_11_31[0] = get_internal_image(12161);
            images_enemylavasquid_2846_11_31[1] = get_internal_image(12162);
            images_enemylavasquid_2846_11_31[2] = get_internal_image(12163);
            images_enemylavasquid_2846_11_31[3] = get_internal_image(12164);
            images_enemylavasquid_2846_11_31[4] = get_internal_image(12165);
            images_enemylavasquid_2846_11_31[5] = get_internal_image(12166);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
        alterables->values.set(5, 1);
        alterables->values.set(6, -1);
    }
};
FrameObject * create_enemylavasquid_2846(int x, int y)
{
    return new (Active::pool.create()) EnemyLavaSquid_2846(x, y);
}
static Image* images_minibosstrapdoor_2847_0_0[1];
static Direction direction_minibosstrapdoor_2847_0_0 = {0, 50, 50, 0, 1, images_minibosstrapdoor_2847_0_0, 1};
static Animation anim_minibosstrapdoor_2847_0 = {&direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, NULL, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0, &direction_minibosstrapdoor_2847_0_0};
static Animation * anim_array_minibosstrapdoor_2847[1] = {&anim_minibosstrapdoor_2847_0};
static Animations anim_minibosstrapdoor_2847 = {1, &anim_array_minibosstrapdoor_2847[0]};
static bool anim_minibosstrapdoor_2847_initialized;
class MinibossTrapDoor_2847 : public Active
{
public:
    MinibossTrapDoor_2847(int x, int y) : Active(x, y, MinibossTrapDoor_2847_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Miniboss_TrapDoor", 17);
#endif
        this->animations = &anim_minibosstrapdoor_2847;
        if (!anim_minibosstrapdoor_2847_initialized) {
            anim_minibosstrapdoor_2847_initialized = true;
            images_minibosstrapdoor_2847_0_0[0] = get_internal_image(12175);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 128);
    }
};
FrameObject * create_minibosstrapdoor_2847(int x, int y)
{
    return new (Active::pool.create()) MinibossTrapDoor_2847(x, y);
}
static Image* images_enemywallpusher_2848_0_0[4];
static Direction direction_enemywallpusher_2848_0_0 = {0, 8, 8, 0, -1, images_enemywallpusher_2848_0_0, 4};
static Image* images_enemywallpusher_2848_0_16[1];
static Direction direction_enemywallpusher_2848_0_16 = {16, 50, 50, 0, -1, images_enemywallpusher_2848_0_16, 1};
static Animation anim_enemywallpusher_2848_0 = {&direction_enemywallpusher_2848_0_0, &direction_enemywallpusher_2848_0_0, &direction_enemywallpusher_2848_0_0, &direction_enemywallpusher_2848_0_0, &direction_enemywallpusher_2848_0_0, &direction_enemywallpusher_2848_0_0, &direction_enemywallpusher_2848_0_0, &direction_enemywallpusher_2848_0_0, NULL, &direction_enemywallpusher_2848_0_16, &direction_enemywallpusher_2848_0_16, &direction_enemywallpusher_2848_0_16, &direction_enemywallpusher_2848_0_16, &direction_enemywallpusher_2848_0_16, &direction_enemywallpusher_2848_0_16, &direction_enemywallpusher_2848_0_16, &direction_enemywallpusher_2848_0_16, &direction_enemywallpusher_2848_0_16, &direction_enemywallpusher_2848_0_16, &direction_enemywallpusher_2848_0_16, &direction_enemywallpusher_2848_0_16, &direction_enemywallpusher_2848_0_16, &direction_enemywallpusher_2848_0_16, &direction_enemywallpusher_2848_0_16, NULL, &direction_enemywallpusher_2848_0_0, &direction_enemywallpusher_2848_0_0, &direction_enemywallpusher_2848_0_0, &direction_enemywallpusher_2848_0_0, &direction_enemywallpusher_2848_0_0, &direction_enemywallpusher_2848_0_0, &direction_enemywallpusher_2848_0_0};
static Image* images_enemywallpusher_2848_8_0[1];
static Direction direction_enemywallpusher_2848_8_0 = {0, 50, 50, 0, -1, images_enemywallpusher_2848_8_0, 1};
static Image* images_enemywallpusher_2848_8_16[1];
static Direction direction_enemywallpusher_2848_8_16 = {16, 50, 50, 0, -1, images_enemywallpusher_2848_8_16, 1};
static Animation anim_enemywallpusher_2848_8 = {&direction_enemywallpusher_2848_8_0, &direction_enemywallpusher_2848_8_0, &direction_enemywallpusher_2848_8_0, &direction_enemywallpusher_2848_8_0, &direction_enemywallpusher_2848_8_0, &direction_enemywallpusher_2848_8_0, &direction_enemywallpusher_2848_8_0, &direction_enemywallpusher_2848_8_0, NULL, &direction_enemywallpusher_2848_8_16, &direction_enemywallpusher_2848_8_16, &direction_enemywallpusher_2848_8_16, &direction_enemywallpusher_2848_8_16, &direction_enemywallpusher_2848_8_16, &direction_enemywallpusher_2848_8_16, &direction_enemywallpusher_2848_8_16, &direction_enemywallpusher_2848_8_16, &direction_enemywallpusher_2848_8_16, &direction_enemywallpusher_2848_8_16, &direction_enemywallpusher_2848_8_16, &direction_enemywallpusher_2848_8_16, &direction_enemywallpusher_2848_8_16, &direction_enemywallpusher_2848_8_16, &direction_enemywallpusher_2848_8_16, NULL, &direction_enemywallpusher_2848_8_0, &direction_enemywallpusher_2848_8_0, &direction_enemywallpusher_2848_8_0, &direction_enemywallpusher_2848_8_0, &direction_enemywallpusher_2848_8_0, &direction_enemywallpusher_2848_8_0, &direction_enemywallpusher_2848_8_0};
static Animation * anim_array_enemywallpusher_2848[9] = {&anim_enemywallpusher_2848_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemywallpusher_2848_8};
static Animations anim_enemywallpusher_2848 = {9, &anim_array_enemywallpusher_2848[0]};
static bool anim_enemywallpusher_2848_initialized;
class EnemyWallPusher_2848 : public Active
{
public:
    EnemyWallPusher_2848(int x, int y) : Active(x, y, EnemyWallPusher_2848_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_WallPusher", 16);
#endif
        this->animations = &anim_enemywallpusher_2848;
        if (!anim_enemywallpusher_2848_initialized) {
            anim_enemywallpusher_2848_initialized = true;
            images_enemywallpusher_2848_0_0[0] = get_internal_image(15039);
            images_enemywallpusher_2848_0_0[1] = get_internal_image(15040);
            images_enemywallpusher_2848_0_0[2] = get_internal_image(15037);
            images_enemywallpusher_2848_0_0[3] = get_internal_image(15036);
            images_enemywallpusher_2848_0_16[0] = get_internal_image(15035);
            images_enemywallpusher_2848_8_0[0] = get_internal_image(10950);
            images_enemywallpusher_2848_8_16[0] = get_internal_image(10953);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 30);
    }
};
FrameObject * create_enemywallpusher_2848(int x, int y)
{
    return new (Active::pool.create()) EnemyWallPusher_2848(x, y);
}
static Image* images_hazardlavafall2_2849_0_0[1];
static Direction direction_hazardlavafall2_2849_0_0 = {0, 50, 50, 0, 1, images_hazardlavafall2_2849_0_0, 1};
static Animation anim_hazardlavafall2_2849_0 = {&direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, NULL, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0, &direction_hazardlavafall2_2849_0_0};
static Animation * anim_array_hazardlavafall2_2849[1] = {&anim_hazardlavafall2_2849_0};
static Animations anim_hazardlavafall2_2849 = {1, &anim_array_hazardlavafall2_2849[0]};
static bool anim_hazardlavafall2_2849_initialized;
class HazardLavaFall2_2849 : public Active
{
public:
    HazardLavaFall2_2849(int x, int y) : Active(x, y, HazardLavaFall2_2849_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LavaFall 2", 17);
#endif
        this->animations = &anim_hazardlavafall2_2849;
        if (!anim_hazardlavafall2_2849_initialized) {
            anim_hazardlavafall2_2849_initialized = true;
            images_hazardlavafall2_2849_0_0[0] = get_internal_image(2397);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_hazardlavafall2_2849(int x, int y)
{
    return new (Active::pool.create()) HazardLavaFall2_2849(x, y);
}
static Image* images_bossspikelauncher_2850_0_0[1];
static Direction direction_bossspikelauncher_2850_0_0 = {0, 50, 50, 0, 1, images_bossspikelauncher_2850_0_0, 1};
static Animation anim_bossspikelauncher_2850_0 = {&direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, NULL, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0, &direction_bossspikelauncher_2850_0_0};
static Image* images_bossspikelauncher_2850_7_0[3];
static Direction direction_bossspikelauncher_2850_7_0 = {0, 25, 25, 0, 1, images_bossspikelauncher_2850_7_0, 3};
static Animation anim_bossspikelauncher_2850_7 = {&direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, NULL, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0, &direction_bossspikelauncher_2850_7_0};
static Image* images_bossspikelauncher_2850_8_0[2];
static Direction direction_bossspikelauncher_2850_8_0 = {0, 30, 30, 0, -1, images_bossspikelauncher_2850_8_0, 2};
static Animation anim_bossspikelauncher_2850_8 = {&direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, NULL, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0, &direction_bossspikelauncher_2850_8_0};
static Animation * anim_array_bossspikelauncher_2850[9] = {&anim_bossspikelauncher_2850_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossspikelauncher_2850_7, &anim_bossspikelauncher_2850_8};
static Animations anim_bossspikelauncher_2850 = {9, &anim_array_bossspikelauncher_2850[0]};
static bool anim_bossspikelauncher_2850_initialized;
class BossSpikeLauncher_2850 : public Active
{
public:
    BossSpikeLauncher_2850(int x, int y) : Active(x, y, BossSpikeLauncher_2850_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SpikeLauncher", 18);
#endif
        this->animations = &anim_bossspikelauncher_2850;
        if (!anim_bossspikelauncher_2850_initialized) {
            anim_bossspikelauncher_2850_initialized = true;
            images_bossspikelauncher_2850_0_0[0] = get_internal_image(5803);
            images_bossspikelauncher_2850_7_0[0] = get_internal_image(1211);
            images_bossspikelauncher_2850_7_0[1] = get_internal_image(5802);
            images_bossspikelauncher_2850_7_0[2] = get_internal_image(1205);
            images_bossspikelauncher_2850_8_0[0] = get_internal_image(5802);
            images_bossspikelauncher_2850_8_0[1] = get_internal_image(1205);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 90);
        alterables->values.set(1, 8);
    }
};
FrameObject * create_bossspikelauncher_2850(int x, int y)
{
    return new (Active::pool.create()) BossSpikeLauncher_2850(x, y);
}
static Image* images_bosssyntaxhook_2851_0_0[1];
static Direction direction_bosssyntaxhook_2851_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxhook_2851_0_0, 1};
static Image* images_bosssyntaxhook_2851_0_16[1];
static Direction direction_bosssyntaxhook_2851_0_16 = {16, 50, 50, 0, 1, images_bosssyntaxhook_2851_0_16, 1};
static Animation anim_bosssyntaxhook_2851_0 = {&direction_bosssyntaxhook_2851_0_0, &direction_bosssyntaxhook_2851_0_0, &direction_bosssyntaxhook_2851_0_0, &direction_bosssyntaxhook_2851_0_0, &direction_bosssyntaxhook_2851_0_0, &direction_bosssyntaxhook_2851_0_0, &direction_bosssyntaxhook_2851_0_0, &direction_bosssyntaxhook_2851_0_0, NULL, &direction_bosssyntaxhook_2851_0_16, &direction_bosssyntaxhook_2851_0_16, &direction_bosssyntaxhook_2851_0_16, &direction_bosssyntaxhook_2851_0_16, &direction_bosssyntaxhook_2851_0_16, &direction_bosssyntaxhook_2851_0_16, &direction_bosssyntaxhook_2851_0_16, &direction_bosssyntaxhook_2851_0_16, &direction_bosssyntaxhook_2851_0_16, &direction_bosssyntaxhook_2851_0_16, &direction_bosssyntaxhook_2851_0_16, &direction_bosssyntaxhook_2851_0_16, &direction_bosssyntaxhook_2851_0_16, &direction_bosssyntaxhook_2851_0_16, &direction_bosssyntaxhook_2851_0_16, NULL, &direction_bosssyntaxhook_2851_0_0, &direction_bosssyntaxhook_2851_0_0, &direction_bosssyntaxhook_2851_0_0, &direction_bosssyntaxhook_2851_0_0, &direction_bosssyntaxhook_2851_0_0, &direction_bosssyntaxhook_2851_0_0, &direction_bosssyntaxhook_2851_0_0};
static Animation * anim_array_bosssyntaxhook_2851[1] = {&anim_bosssyntaxhook_2851_0};
static Animations anim_bosssyntaxhook_2851 = {1, &anim_array_bosssyntaxhook_2851[0]};
static bool anim_bosssyntaxhook_2851_initialized;
class BossSyntaxHook_2851 : public Active
{
public:
    BossSyntaxHook_2851(int x, int y) : Active(x, y, BossSyntaxHook_2851_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxHook", 15);
#endif
        this->animations = &anim_bosssyntaxhook_2851;
        if (!anim_bosssyntaxhook_2851_initialized) {
            anim_bosssyntaxhook_2851_initialized = true;
            images_bosssyntaxhook_2851_0_0[0] = get_internal_image(1239);
            images_bosssyntaxhook_2851_0_16[0] = get_internal_image(2202);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 90);
    }
};
FrameObject * create_bosssyntaxhook_2851(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxHook_2851(x, y);
}
class QuickBackdrop_2852 : public QuickBackdrop
{
public:
    QuickBackdrop_2852(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 4128;
        height = 480;
        image = get_internal_image(6132);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_2852(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_2852(x, y);
}
class QuickBackdrop2_2853 : public QuickBackdrop
{
public:
    QuickBackdrop2_2853(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1088;
        height = 160;
        color = Color(8, 0, 0, 255);
        gradient_type = NONE_GRADIENT;
        outline = 0;
    }
};
FrameObject * create_quickbackdrop2_2853(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop2_2853(x, y);
}
static Image* images_hazardlavafall3_2854_0_0[4];
static Direction direction_hazardlavafall3_2854_0_0 = {0, 100, 100, 0, -1, images_hazardlavafall3_2854_0_0, 4};
static Animation anim_hazardlavafall3_2854_0 = {&direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, NULL, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0, &direction_hazardlavafall3_2854_0_0};
static Animation * anim_array_hazardlavafall3_2854[1] = {&anim_hazardlavafall3_2854_0};
static Animations anim_hazardlavafall3_2854 = {1, &anim_array_hazardlavafall3_2854[0]};
static bool anim_hazardlavafall3_2854_initialized;
class HazardLavaFall3_2854 : public Active
{
public:
    HazardLavaFall3_2854(int x, int y) : Active(x, y, HazardLavaFall3_2854_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LavaFall 3", 17);
#endif
        this->animations = &anim_hazardlavafall3_2854;
        if (!anim_hazardlavafall3_2854_initialized) {
            anim_hazardlavafall3_2854_initialized = true;
            images_hazardlavafall3_2854_0_0[0] = get_internal_image(6228);
            images_hazardlavafall3_2854_0_0[1] = get_internal_image(6229);
            images_hazardlavafall3_2854_0_0[2] = get_internal_image(6227);
            images_hazardlavafall3_2854_0_0[3] = get_internal_image(6230);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardlavafall3_2854(int x, int y)
{
    return new (Active::pool.create()) HazardLavaFall3_2854(x, y);
}
class TBWallLight2_2855 : public Backdrop
{
public:
    TBWallLight2_2855(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WallLight 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALLLIGHT_2
        manager.frame->back_instances[BACK_ID_TB_WALLLIGHT_2].push_back(this);
#endif
        image = get_internal_image(6121);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwalllight2_2855(int x, int y)
{
    return new (Backdrop::pool.create()) TBWallLight2_2855(x, y);
}
class TBCornerCurve4_2856 : public Backdrop
{
public:
    TBCornerCurve4_2856(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_CornerCurve 4", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_CORNERCURVE_4
        manager.frame->back_instances[BACK_ID_TB_CORNERCURVE_4].push_back(this);
#endif
        image = get_internal_image(2374);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbcornercurve4_2856(int x, int y)
{
    return new (Backdrop::pool.create()) TBCornerCurve4_2856(x, y);
}
class TBCornerCurve3_2857 : public Backdrop
{
public:
    TBCornerCurve3_2857(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_CornerCurve 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_CORNERCURVE_3
        manager.frame->back_instances[BACK_ID_TB_CORNERCURVE_3].push_back(this);
#endif
        image = get_internal_image(3568);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbcornercurve3_2857(int x, int y)
{
    return new (Backdrop::pool.create()) TBCornerCurve3_2857(x, y);
}
class TBWall25_2858 : public Backdrop
{
public:
    TBWall25_2858(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 25", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_25
        manager.frame->back_instances[BACK_ID_TB_WALL_25].push_back(this);
#endif
        image = get_internal_image(5996);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbwall25_2858(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall25_2858(x, y);
}
class TBWall26_2859 : public Backdrop
{
public:
    TBWall26_2859(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 26", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_26
        manager.frame->back_instances[BACK_ID_TB_WALL_26].push_back(this);
#endif
        image = get_internal_image(5997);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall26_2859(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall26_2859(x, y);
}
class TBWall27_2860 : public Backdrop
{
public:
    TBWall27_2860(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 27", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_27
        manager.frame->back_instances[BACK_ID_TB_WALL_27].push_back(this);
#endif
        image = get_internal_image(6002);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbwall27_2860(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall27_2860(x, y);
}
class TBWall28_2861 : public Backdrop
{
public:
    TBWall28_2861(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 28", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_28
        manager.frame->back_instances[BACK_ID_TB_WALL_28].push_back(this);
#endif
        image = get_internal_image(6009);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall28_2861(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall28_2861(x, y);
}
class TBWall24_2862 : public Backdrop
{
public:
    TBWall24_2862(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 24", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_24
        manager.frame->back_instances[BACK_ID_TB_WALL_24].push_back(this);
#endif
        image = get_internal_image(4085);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall24_2862(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall24_2862(x, y);
}
static Image* images_bosssyntaxspiderlegback_2863_0_0[1];
static Direction direction_bosssyntaxspiderlegback_2863_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxspiderlegback_2863_0_0, 1};
static Image* images_bosssyntaxspiderlegback_2863_0_16[1];
static Direction direction_bosssyntaxspiderlegback_2863_0_16 = {16, 50, 50, 0, 1, images_bosssyntaxspiderlegback_2863_0_16, 1};
static Animation anim_bosssyntaxspiderlegback_2863_0 = {&direction_bosssyntaxspiderlegback_2863_0_0, &direction_bosssyntaxspiderlegback_2863_0_0, &direction_bosssyntaxspiderlegback_2863_0_0, &direction_bosssyntaxspiderlegback_2863_0_0, &direction_bosssyntaxspiderlegback_2863_0_0, &direction_bosssyntaxspiderlegback_2863_0_0, &direction_bosssyntaxspiderlegback_2863_0_0, &direction_bosssyntaxspiderlegback_2863_0_0, NULL, &direction_bosssyntaxspiderlegback_2863_0_16, &direction_bosssyntaxspiderlegback_2863_0_16, &direction_bosssyntaxspiderlegback_2863_0_16, &direction_bosssyntaxspiderlegback_2863_0_16, &direction_bosssyntaxspiderlegback_2863_0_16, &direction_bosssyntaxspiderlegback_2863_0_16, &direction_bosssyntaxspiderlegback_2863_0_16, &direction_bosssyntaxspiderlegback_2863_0_16, &direction_bosssyntaxspiderlegback_2863_0_16, &direction_bosssyntaxspiderlegback_2863_0_16, &direction_bosssyntaxspiderlegback_2863_0_16, &direction_bosssyntaxspiderlegback_2863_0_16, &direction_bosssyntaxspiderlegback_2863_0_16, &direction_bosssyntaxspiderlegback_2863_0_16, &direction_bosssyntaxspiderlegback_2863_0_16, NULL, &direction_bosssyntaxspiderlegback_2863_0_0, &direction_bosssyntaxspiderlegback_2863_0_0, &direction_bosssyntaxspiderlegback_2863_0_0, &direction_bosssyntaxspiderlegback_2863_0_0, &direction_bosssyntaxspiderlegback_2863_0_0, &direction_bosssyntaxspiderlegback_2863_0_0, &direction_bosssyntaxspiderlegback_2863_0_0};
static Animation * anim_array_bosssyntaxspiderlegback_2863[1] = {&anim_bosssyntaxspiderlegback_2863_0};
static Animations anim_bosssyntaxspiderlegback_2863 = {1, &anim_array_bosssyntaxspiderlegback_2863[0]};
static bool anim_bosssyntaxspiderlegback_2863_initialized;
class BossSyntaxSpiderLegBack_2863 : public Active
{
public:
    BossSyntaxSpiderLegBack_2863(int x, int y) : Active(x, y, BossSyntaxSpiderLegBack_2863_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSpiderLegBack", 24);
#endif
        this->animations = &anim_bosssyntaxspiderlegback_2863;
        if (!anim_bosssyntaxspiderlegback_2863_initialized) {
            anim_bosssyntaxspiderlegback_2863_initialized = true;
            images_bosssyntaxspiderlegback_2863_0_0[0] = get_internal_image(1671);
            images_bosssyntaxspiderlegback_2863_0_16[0] = get_internal_image(1826);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxspiderlegback_2863(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSpiderLegBack_2863(x, y);
}
static Image* images_levelfireplatform2_2864_0_0[2];
static Direction direction_levelfireplatform2_2864_0_0 = {0, 0, 0, 0, 1, images_levelfireplatform2_2864_0_0, 2};
static Animation anim_levelfireplatform2_2864_0 = {&direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, NULL, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0, &direction_levelfireplatform2_2864_0_0};
static Animation * anim_array_levelfireplatform2_2864[1] = {&anim_levelfireplatform2_2864_0};
static Animations anim_levelfireplatform2_2864 = {1, &anim_array_levelfireplatform2_2864[0]};
static bool anim_levelfireplatform2_2864_initialized;
class LevelFirePlatform2_2864 : public Active
{
public:
    LevelFirePlatform2_2864(int x, int y) : Active(x, y, LevelFirePlatform2_2864_type)
    {
        // qualifiers: 14, 20
#ifndef NDEBUG
        name = std::string("Level_FirePlatform 2", 20);
#endif
        this->animations = &anim_levelfireplatform2_2864;
        if (!anim_levelfireplatform2_2864_initialized) {
            anim_levelfireplatform2_2864_initialized = true;
            images_levelfireplatform2_2864_0_0[0] = get_internal_image(11181);
            images_levelfireplatform2_2864_0_0[1] = get_internal_image(11174);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelfireplatform2_2864(int x, int y)
{
    return new (Active::pool.create()) LevelFirePlatform2_2864(x, y);
}
static Image* images_bosssyntaxspiderbody_2865_0_0[1];
static Direction direction_bosssyntaxspiderbody_2865_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxspiderbody_2865_0_0, 1};
static Image* images_bosssyntaxspiderbody_2865_0_16[1];
static Direction direction_bosssyntaxspiderbody_2865_0_16 = {16, 50, 50, 0, 1, images_bosssyntaxspiderbody_2865_0_16, 1};
static Image* images_bosssyntaxspiderbody_2865_0_24[1];
static Direction direction_bosssyntaxspiderbody_2865_0_24 = {24, 50, 50, 0, 1, images_bosssyntaxspiderbody_2865_0_24, 1};
static Animation anim_bosssyntaxspiderbody_2865_0 = {&direction_bosssyntaxspiderbody_2865_0_0, &direction_bosssyntaxspiderbody_2865_0_0, &direction_bosssyntaxspiderbody_2865_0_0, &direction_bosssyntaxspiderbody_2865_0_0, &direction_bosssyntaxspiderbody_2865_0_0, &direction_bosssyntaxspiderbody_2865_0_0, &direction_bosssyntaxspiderbody_2865_0_0, &direction_bosssyntaxspiderbody_2865_0_0, NULL, &direction_bosssyntaxspiderbody_2865_0_16, &direction_bosssyntaxspiderbody_2865_0_16, &direction_bosssyntaxspiderbody_2865_0_16, &direction_bosssyntaxspiderbody_2865_0_16, &direction_bosssyntaxspiderbody_2865_0_16, &direction_bosssyntaxspiderbody_2865_0_16, &direction_bosssyntaxspiderbody_2865_0_16, &direction_bosssyntaxspiderbody_2865_0_16, &direction_bosssyntaxspiderbody_2865_0_16, &direction_bosssyntaxspiderbody_2865_0_16, &direction_bosssyntaxspiderbody_2865_0_16, NULL, &direction_bosssyntaxspiderbody_2865_0_24, &direction_bosssyntaxspiderbody_2865_0_24, &direction_bosssyntaxspiderbody_2865_0_24, &direction_bosssyntaxspiderbody_2865_0_24, &direction_bosssyntaxspiderbody_2865_0_24, &direction_bosssyntaxspiderbody_2865_0_24, &direction_bosssyntaxspiderbody_2865_0_24, NULL, &direction_bosssyntaxspiderbody_2865_0_0, &direction_bosssyntaxspiderbody_2865_0_0, &direction_bosssyntaxspiderbody_2865_0_0};
static Image* images_bosssyntaxspiderbody_2865_8_0[2];
static Direction direction_bosssyntaxspiderbody_2865_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxspiderbody_2865_8_0, 2};
static Image* images_bosssyntaxspiderbody_2865_8_16[2];
static Direction direction_bosssyntaxspiderbody_2865_8_16 = {16, 50, 50, 0, -1, images_bosssyntaxspiderbody_2865_8_16, 2};
static Image* images_bosssyntaxspiderbody_2865_8_24[2];
static Direction direction_bosssyntaxspiderbody_2865_8_24 = {24, 50, 50, 0, -1, images_bosssyntaxspiderbody_2865_8_24, 2};
static Animation anim_bosssyntaxspiderbody_2865_8 = {&direction_bosssyntaxspiderbody_2865_8_0, &direction_bosssyntaxspiderbody_2865_8_0, &direction_bosssyntaxspiderbody_2865_8_0, &direction_bosssyntaxspiderbody_2865_8_0, &direction_bosssyntaxspiderbody_2865_8_0, &direction_bosssyntaxspiderbody_2865_8_0, &direction_bosssyntaxspiderbody_2865_8_0, &direction_bosssyntaxspiderbody_2865_8_0, NULL, &direction_bosssyntaxspiderbody_2865_8_16, &direction_bosssyntaxspiderbody_2865_8_16, &direction_bosssyntaxspiderbody_2865_8_16, &direction_bosssyntaxspiderbody_2865_8_16, &direction_bosssyntaxspiderbody_2865_8_16, &direction_bosssyntaxspiderbody_2865_8_16, &direction_bosssyntaxspiderbody_2865_8_16, &direction_bosssyntaxspiderbody_2865_8_16, &direction_bosssyntaxspiderbody_2865_8_16, &direction_bosssyntaxspiderbody_2865_8_16, &direction_bosssyntaxspiderbody_2865_8_16, NULL, &direction_bosssyntaxspiderbody_2865_8_24, &direction_bosssyntaxspiderbody_2865_8_24, &direction_bosssyntaxspiderbody_2865_8_24, &direction_bosssyntaxspiderbody_2865_8_24, &direction_bosssyntaxspiderbody_2865_8_24, &direction_bosssyntaxspiderbody_2865_8_24, &direction_bosssyntaxspiderbody_2865_8_24, NULL, &direction_bosssyntaxspiderbody_2865_8_0, &direction_bosssyntaxspiderbody_2865_8_0, &direction_bosssyntaxspiderbody_2865_8_0};
static Animation * anim_array_bosssyntaxspiderbody_2865[9] = {&anim_bosssyntaxspiderbody_2865_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxspiderbody_2865_8};
static Animations anim_bosssyntaxspiderbody_2865 = {9, &anim_array_bosssyntaxspiderbody_2865[0]};
static bool anim_bosssyntaxspiderbody_2865_initialized;
class BossSyntaxSpiderBody_2865 : public Active
{
public:
    BossSyntaxSpiderBody_2865(int x, int y) : Active(x, y, BossSyntaxSpiderBody_2865_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSpiderBody", 21);
#endif
        this->animations = &anim_bosssyntaxspiderbody_2865;
        if (!anim_bosssyntaxspiderbody_2865_initialized) {
            anim_bosssyntaxspiderbody_2865_initialized = true;
            images_bosssyntaxspiderbody_2865_0_0[0] = get_internal_image(600);
            images_bosssyntaxspiderbody_2865_0_16[0] = get_internal_image(3256);
            images_bosssyntaxspiderbody_2865_0_24[0] = get_internal_image(1394);
            images_bosssyntaxspiderbody_2865_8_0[0] = get_internal_image(600);
            images_bosssyntaxspiderbody_2865_8_0[1] = get_internal_image(3294);
            images_bosssyntaxspiderbody_2865_8_16[0] = get_internal_image(3256);
            images_bosssyntaxspiderbody_2865_8_16[1] = get_internal_image(3257);
            images_bosssyntaxspiderbody_2865_8_24[0] = get_internal_image(1394);
            images_bosssyntaxspiderbody_2865_8_24[1] = get_internal_image(3296);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_bosssyntaxspiderbody_2865(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSpiderBody_2865(x, y);
}
static Image* images_bosssyntaxspiderarm_2866_0_0[1];
static Direction direction_bosssyntaxspiderarm_2866_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxspiderarm_2866_0_0, 1};
static Image* images_bosssyntaxspiderarm_2866_0_16[1];
static Direction direction_bosssyntaxspiderarm_2866_0_16 = {16, 50, 50, 0, 1, images_bosssyntaxspiderarm_2866_0_16, 1};
static Animation anim_bosssyntaxspiderarm_2866_0 = {&direction_bosssyntaxspiderarm_2866_0_0, &direction_bosssyntaxspiderarm_2866_0_0, &direction_bosssyntaxspiderarm_2866_0_0, &direction_bosssyntaxspiderarm_2866_0_0, &direction_bosssyntaxspiderarm_2866_0_0, &direction_bosssyntaxspiderarm_2866_0_0, &direction_bosssyntaxspiderarm_2866_0_0, &direction_bosssyntaxspiderarm_2866_0_0, NULL, &direction_bosssyntaxspiderarm_2866_0_16, &direction_bosssyntaxspiderarm_2866_0_16, &direction_bosssyntaxspiderarm_2866_0_16, &direction_bosssyntaxspiderarm_2866_0_16, &direction_bosssyntaxspiderarm_2866_0_16, &direction_bosssyntaxspiderarm_2866_0_16, &direction_bosssyntaxspiderarm_2866_0_16, &direction_bosssyntaxspiderarm_2866_0_16, &direction_bosssyntaxspiderarm_2866_0_16, &direction_bosssyntaxspiderarm_2866_0_16, &direction_bosssyntaxspiderarm_2866_0_16, &direction_bosssyntaxspiderarm_2866_0_16, &direction_bosssyntaxspiderarm_2866_0_16, &direction_bosssyntaxspiderarm_2866_0_16, &direction_bosssyntaxspiderarm_2866_0_16, NULL, &direction_bosssyntaxspiderarm_2866_0_0, &direction_bosssyntaxspiderarm_2866_0_0, &direction_bosssyntaxspiderarm_2866_0_0, &direction_bosssyntaxspiderarm_2866_0_0, &direction_bosssyntaxspiderarm_2866_0_0, &direction_bosssyntaxspiderarm_2866_0_0, &direction_bosssyntaxspiderarm_2866_0_0};
static Image* images_bosssyntaxspiderarm_2866_8_0[2];
static Direction direction_bosssyntaxspiderarm_2866_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxspiderarm_2866_8_0, 2};
static Image* images_bosssyntaxspiderarm_2866_8_16[2];
static Direction direction_bosssyntaxspiderarm_2866_8_16 = {16, 50, 50, 0, -1, images_bosssyntaxspiderarm_2866_8_16, 2};
static Animation anim_bosssyntaxspiderarm_2866_8 = {&direction_bosssyntaxspiderarm_2866_8_0, &direction_bosssyntaxspiderarm_2866_8_0, &direction_bosssyntaxspiderarm_2866_8_0, &direction_bosssyntaxspiderarm_2866_8_0, &direction_bosssyntaxspiderarm_2866_8_0, &direction_bosssyntaxspiderarm_2866_8_0, &direction_bosssyntaxspiderarm_2866_8_0, &direction_bosssyntaxspiderarm_2866_8_0, NULL, &direction_bosssyntaxspiderarm_2866_8_16, &direction_bosssyntaxspiderarm_2866_8_16, &direction_bosssyntaxspiderarm_2866_8_16, &direction_bosssyntaxspiderarm_2866_8_16, &direction_bosssyntaxspiderarm_2866_8_16, &direction_bosssyntaxspiderarm_2866_8_16, &direction_bosssyntaxspiderarm_2866_8_16, &direction_bosssyntaxspiderarm_2866_8_16, &direction_bosssyntaxspiderarm_2866_8_16, &direction_bosssyntaxspiderarm_2866_8_16, &direction_bosssyntaxspiderarm_2866_8_16, &direction_bosssyntaxspiderarm_2866_8_16, &direction_bosssyntaxspiderarm_2866_8_16, &direction_bosssyntaxspiderarm_2866_8_16, &direction_bosssyntaxspiderarm_2866_8_16, NULL, &direction_bosssyntaxspiderarm_2866_8_0, &direction_bosssyntaxspiderarm_2866_8_0, &direction_bosssyntaxspiderarm_2866_8_0, &direction_bosssyntaxspiderarm_2866_8_0, &direction_bosssyntaxspiderarm_2866_8_0, &direction_bosssyntaxspiderarm_2866_8_0, &direction_bosssyntaxspiderarm_2866_8_0};
static Animation * anim_array_bosssyntaxspiderarm_2866[9] = {&anim_bosssyntaxspiderarm_2866_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxspiderarm_2866_8};
static Animations anim_bosssyntaxspiderarm_2866 = {9, &anim_array_bosssyntaxspiderarm_2866[0]};
static bool anim_bosssyntaxspiderarm_2866_initialized;
class BossSyntaxSpiderArm_2866 : public Active
{
public:
    BossSyntaxSpiderArm_2866(int x, int y) : Active(x, y, BossSyntaxSpiderArm_2866_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSpiderArm", 20);
#endif
        this->animations = &anim_bosssyntaxspiderarm_2866;
        if (!anim_bosssyntaxspiderarm_2866_initialized) {
            anim_bosssyntaxspiderarm_2866_initialized = true;
            images_bosssyntaxspiderarm_2866_0_0[0] = get_internal_image(1402);
            images_bosssyntaxspiderarm_2866_0_16[0] = get_internal_image(3133);
            images_bosssyntaxspiderarm_2866_8_0[0] = get_internal_image(1402);
            images_bosssyntaxspiderarm_2866_8_0[1] = get_internal_image(3144);
            images_bosssyntaxspiderarm_2866_8_16[0] = get_internal_image(3133);
            images_bosssyntaxspiderarm_2866_8_16[1] = get_internal_image(3148);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxspiderarm_2866(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSpiderArm_2866(x, y);
}
static Image* images_bosssyntaxspiderlavacannon_2867_0_0[4];
static Direction direction_bosssyntaxspiderlavacannon_2867_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxspiderlavacannon_2867_0_0, 4};
static Image* images_bosssyntaxspiderlavacannon_2867_0_1[4];
static Direction direction_bosssyntaxspiderlavacannon_2867_0_1 = {1, 50, 50, 0, -1, images_bosssyntaxspiderlavacannon_2867_0_1, 4};
static Image* images_bosssyntaxspiderlavacannon_2867_0_8[1];
static Direction direction_bosssyntaxspiderlavacannon_2867_0_8 = {8, 50, 50, 0, 1, images_bosssyntaxspiderlavacannon_2867_0_8, 1};
static Image* images_bosssyntaxspiderlavacannon_2867_0_16[4];
static Direction direction_bosssyntaxspiderlavacannon_2867_0_16 = {16, 50, 50, 0, 1, images_bosssyntaxspiderlavacannon_2867_0_16, 4};
static Image* images_bosssyntaxspiderlavacannon_2867_0_17[4];
static Direction direction_bosssyntaxspiderlavacannon_2867_0_17 = {17, 50, 50, 0, -1, images_bosssyntaxspiderlavacannon_2867_0_17, 4};
static Image* images_bosssyntaxspiderlavacannon_2867_0_24[1];
static Direction direction_bosssyntaxspiderlavacannon_2867_0_24 = {24, 50, 50, 0, -1, images_bosssyntaxspiderlavacannon_2867_0_24, 1};
static Animation anim_bosssyntaxspiderlavacannon_2867_0 = {&direction_bosssyntaxspiderlavacannon_2867_0_0, &direction_bosssyntaxspiderlavacannon_2867_0_1, &direction_bosssyntaxspiderlavacannon_2867_0_1, &direction_bosssyntaxspiderlavacannon_2867_0_1, &direction_bosssyntaxspiderlavacannon_2867_0_1, &direction_bosssyntaxspiderlavacannon_2867_0_8, &direction_bosssyntaxspiderlavacannon_2867_0_8, &direction_bosssyntaxspiderlavacannon_2867_0_8, &direction_bosssyntaxspiderlavacannon_2867_0_8, &direction_bosssyntaxspiderlavacannon_2867_0_8, &direction_bosssyntaxspiderlavacannon_2867_0_8, &direction_bosssyntaxspiderlavacannon_2867_0_8, NULL, &direction_bosssyntaxspiderlavacannon_2867_0_16, &direction_bosssyntaxspiderlavacannon_2867_0_16, &direction_bosssyntaxspiderlavacannon_2867_0_16, &direction_bosssyntaxspiderlavacannon_2867_0_16, &direction_bosssyntaxspiderlavacannon_2867_0_17, &direction_bosssyntaxspiderlavacannon_2867_0_17, &direction_bosssyntaxspiderlavacannon_2867_0_17, &direction_bosssyntaxspiderlavacannon_2867_0_17, &direction_bosssyntaxspiderlavacannon_2867_0_24, &direction_bosssyntaxspiderlavacannon_2867_0_24, &direction_bosssyntaxspiderlavacannon_2867_0_24, &direction_bosssyntaxspiderlavacannon_2867_0_24, &direction_bosssyntaxspiderlavacannon_2867_0_24, &direction_bosssyntaxspiderlavacannon_2867_0_24, &direction_bosssyntaxspiderlavacannon_2867_0_24, NULL, &direction_bosssyntaxspiderlavacannon_2867_0_0, &direction_bosssyntaxspiderlavacannon_2867_0_0, &direction_bosssyntaxspiderlavacannon_2867_0_0};
static Image* images_bosssyntaxspiderlavacannon_2867_7_0[4];
static Direction direction_bosssyntaxspiderlavacannon_2867_7_0 = {0, 50, 50, 0, -1, images_bosssyntaxspiderlavacannon_2867_7_0, 4};
static Image* images_bosssyntaxspiderlavacannon_2867_7_16[4];
static Direction direction_bosssyntaxspiderlavacannon_2867_7_16 = {16, 50, 50, 0, -1, images_bosssyntaxspiderlavacannon_2867_7_16, 4};
static Image* images_bosssyntaxspiderlavacannon_2867_7_24[2];
static Direction direction_bosssyntaxspiderlavacannon_2867_7_24 = {24, 50, 50, 0, -1, images_bosssyntaxspiderlavacannon_2867_7_24, 2};
static Animation anim_bosssyntaxspiderlavacannon_2867_7 = {&direction_bosssyntaxspiderlavacannon_2867_7_0, &direction_bosssyntaxspiderlavacannon_2867_7_0, &direction_bosssyntaxspiderlavacannon_2867_7_0, &direction_bosssyntaxspiderlavacannon_2867_7_0, &direction_bosssyntaxspiderlavacannon_2867_7_0, &direction_bosssyntaxspiderlavacannon_2867_7_0, &direction_bosssyntaxspiderlavacannon_2867_7_0, &direction_bosssyntaxspiderlavacannon_2867_7_0, NULL, &direction_bosssyntaxspiderlavacannon_2867_7_16, &direction_bosssyntaxspiderlavacannon_2867_7_16, &direction_bosssyntaxspiderlavacannon_2867_7_16, &direction_bosssyntaxspiderlavacannon_2867_7_16, &direction_bosssyntaxspiderlavacannon_2867_7_16, &direction_bosssyntaxspiderlavacannon_2867_7_16, &direction_bosssyntaxspiderlavacannon_2867_7_16, &direction_bosssyntaxspiderlavacannon_2867_7_16, &direction_bosssyntaxspiderlavacannon_2867_7_16, &direction_bosssyntaxspiderlavacannon_2867_7_16, &direction_bosssyntaxspiderlavacannon_2867_7_16, NULL, &direction_bosssyntaxspiderlavacannon_2867_7_24, &direction_bosssyntaxspiderlavacannon_2867_7_24, &direction_bosssyntaxspiderlavacannon_2867_7_24, &direction_bosssyntaxspiderlavacannon_2867_7_24, &direction_bosssyntaxspiderlavacannon_2867_7_24, &direction_bosssyntaxspiderlavacannon_2867_7_24, &direction_bosssyntaxspiderlavacannon_2867_7_24, NULL, &direction_bosssyntaxspiderlavacannon_2867_7_0, &direction_bosssyntaxspiderlavacannon_2867_7_0, &direction_bosssyntaxspiderlavacannon_2867_7_0};
static Image* images_bosssyntaxspiderlavacannon_2867_8_0[2];
static Direction direction_bosssyntaxspiderlavacannon_2867_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxspiderlavacannon_2867_8_0, 2};
static Image* images_bosssyntaxspiderlavacannon_2867_8_16[2];
static Direction direction_bosssyntaxspiderlavacannon_2867_8_16 = {16, 50, 50, 0, -1, images_bosssyntaxspiderlavacannon_2867_8_16, 2};
static Animation anim_bosssyntaxspiderlavacannon_2867_8 = {&direction_bosssyntaxspiderlavacannon_2867_8_0, &direction_bosssyntaxspiderlavacannon_2867_8_0, &direction_bosssyntaxspiderlavacannon_2867_8_0, &direction_bosssyntaxspiderlavacannon_2867_8_0, &direction_bosssyntaxspiderlavacannon_2867_8_0, &direction_bosssyntaxspiderlavacannon_2867_8_0, &direction_bosssyntaxspiderlavacannon_2867_8_0, &direction_bosssyntaxspiderlavacannon_2867_8_0, NULL, &direction_bosssyntaxspiderlavacannon_2867_8_16, &direction_bosssyntaxspiderlavacannon_2867_8_16, &direction_bosssyntaxspiderlavacannon_2867_8_16, &direction_bosssyntaxspiderlavacannon_2867_8_16, &direction_bosssyntaxspiderlavacannon_2867_8_16, &direction_bosssyntaxspiderlavacannon_2867_8_16, &direction_bosssyntaxspiderlavacannon_2867_8_16, &direction_bosssyntaxspiderlavacannon_2867_8_16, &direction_bosssyntaxspiderlavacannon_2867_8_16, &direction_bosssyntaxspiderlavacannon_2867_8_16, &direction_bosssyntaxspiderlavacannon_2867_8_16, &direction_bosssyntaxspiderlavacannon_2867_8_16, &direction_bosssyntaxspiderlavacannon_2867_8_16, &direction_bosssyntaxspiderlavacannon_2867_8_16, &direction_bosssyntaxspiderlavacannon_2867_8_16, NULL, &direction_bosssyntaxspiderlavacannon_2867_8_0, &direction_bosssyntaxspiderlavacannon_2867_8_0, &direction_bosssyntaxspiderlavacannon_2867_8_0, &direction_bosssyntaxspiderlavacannon_2867_8_0, &direction_bosssyntaxspiderlavacannon_2867_8_0, &direction_bosssyntaxspiderlavacannon_2867_8_0, &direction_bosssyntaxspiderlavacannon_2867_8_0};
static Animation * anim_array_bosssyntaxspiderlavacannon_2867[9] = {&anim_bosssyntaxspiderlavacannon_2867_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxspiderlavacannon_2867_7, &anim_bosssyntaxspiderlavacannon_2867_8};
static Animations anim_bosssyntaxspiderlavacannon_2867 = {9, &anim_array_bosssyntaxspiderlavacannon_2867[0]};
static bool anim_bosssyntaxspiderlavacannon_2867_initialized;
class BossSyntaxSpiderLavaCannon_2867 : public Active
{
public:
    BossSyntaxSpiderLavaCannon_2867(int x, int y) : Active(x, y, BossSyntaxSpiderLavaCannon_2867_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSpiderLavaCannon", 27);
#endif
        this->animations = &anim_bosssyntaxspiderlavacannon_2867;
        if (!anim_bosssyntaxspiderlavacannon_2867_initialized) {
            anim_bosssyntaxspiderlavacannon_2867_initialized = true;
            images_bosssyntaxspiderlavacannon_2867_0_0[0] = get_internal_image(1831);
            images_bosssyntaxspiderlavacannon_2867_0_0[1] = get_internal_image(1831);
            images_bosssyntaxspiderlavacannon_2867_0_0[2] = get_internal_image(1831);
            images_bosssyntaxspiderlavacannon_2867_0_0[3] = get_internal_image(1831);
            images_bosssyntaxspiderlavacannon_2867_0_1[0] = get_internal_image(1831);
            images_bosssyntaxspiderlavacannon_2867_0_1[1] = get_internal_image(2309);
            images_bosssyntaxspiderlavacannon_2867_0_1[2] = get_internal_image(2310);
            images_bosssyntaxspiderlavacannon_2867_0_1[3] = get_internal_image(2349);
            images_bosssyntaxspiderlavacannon_2867_0_8[0] = get_internal_image(1832);
            images_bosssyntaxspiderlavacannon_2867_0_16[0] = get_internal_image(1834);
            images_bosssyntaxspiderlavacannon_2867_0_16[1] = get_internal_image(1834);
            images_bosssyntaxspiderlavacannon_2867_0_16[2] = get_internal_image(1834);
            images_bosssyntaxspiderlavacannon_2867_0_16[3] = get_internal_image(1834);
            images_bosssyntaxspiderlavacannon_2867_0_17[0] = get_internal_image(1834);
            images_bosssyntaxspiderlavacannon_2867_0_17[1] = get_internal_image(2311);
            images_bosssyntaxspiderlavacannon_2867_0_17[2] = get_internal_image(2350);
            images_bosssyntaxspiderlavacannon_2867_0_17[3] = get_internal_image(2363);
            images_bosssyntaxspiderlavacannon_2867_0_24[0] = get_internal_image(1836);
            images_bosssyntaxspiderlavacannon_2867_7_0[0] = get_internal_image(1837);
            images_bosssyntaxspiderlavacannon_2867_7_0[1] = get_internal_image(1838);
            images_bosssyntaxspiderlavacannon_2867_7_0[2] = get_internal_image(1839);
            images_bosssyntaxspiderlavacannon_2867_7_0[3] = get_internal_image(1840);
            images_bosssyntaxspiderlavacannon_2867_7_16[0] = get_internal_image(1841);
            images_bosssyntaxspiderlavacannon_2867_7_16[1] = get_internal_image(1842);
            images_bosssyntaxspiderlavacannon_2867_7_16[2] = get_internal_image(1843);
            images_bosssyntaxspiderlavacannon_2867_7_16[3] = get_internal_image(1845);
            images_bosssyntaxspiderlavacannon_2867_7_24[0] = get_internal_image(1847);
            images_bosssyntaxspiderlavacannon_2867_7_24[1] = get_internal_image(1848);
            images_bosssyntaxspiderlavacannon_2867_8_0[0] = get_internal_image(1831);
            images_bosssyntaxspiderlavacannon_2867_8_0[1] = get_internal_image(2195);
            images_bosssyntaxspiderlavacannon_2867_8_16[0] = get_internal_image(1834);
            images_bosssyntaxspiderlavacannon_2867_8_16[1] = get_internal_image(2190);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 10);
    }
};
FrameObject * create_bosssyntaxspiderlavacannon_2867(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSpiderLavaCannon_2867(x, y);
}
static Image* images_bosssyntaxspider_2868_0_0[2];
static Direction direction_bosssyntaxspider_2868_0_0 = {0, 40, 40, 0, -1, images_bosssyntaxspider_2868_0_0, 2};
static Image* images_bosssyntaxspider_2868_0_16[2];
static Direction direction_bosssyntaxspider_2868_0_16 = {16, 40, 40, 0, -1, images_bosssyntaxspider_2868_0_16, 2};
static Image* images_bosssyntaxspider_2868_0_24[2];
static Direction direction_bosssyntaxspider_2868_0_24 = {24, 40, 40, 0, -1, images_bosssyntaxspider_2868_0_24, 2};
static Animation anim_bosssyntaxspider_2868_0 = {&direction_bosssyntaxspider_2868_0_0, &direction_bosssyntaxspider_2868_0_0, &direction_bosssyntaxspider_2868_0_0, &direction_bosssyntaxspider_2868_0_0, &direction_bosssyntaxspider_2868_0_0, &direction_bosssyntaxspider_2868_0_0, &direction_bosssyntaxspider_2868_0_0, &direction_bosssyntaxspider_2868_0_0, NULL, &direction_bosssyntaxspider_2868_0_16, &direction_bosssyntaxspider_2868_0_16, &direction_bosssyntaxspider_2868_0_16, &direction_bosssyntaxspider_2868_0_16, &direction_bosssyntaxspider_2868_0_16, &direction_bosssyntaxspider_2868_0_16, &direction_bosssyntaxspider_2868_0_16, &direction_bosssyntaxspider_2868_0_16, &direction_bosssyntaxspider_2868_0_16, &direction_bosssyntaxspider_2868_0_16, &direction_bosssyntaxspider_2868_0_16, NULL, &direction_bosssyntaxspider_2868_0_24, &direction_bosssyntaxspider_2868_0_24, &direction_bosssyntaxspider_2868_0_24, &direction_bosssyntaxspider_2868_0_24, &direction_bosssyntaxspider_2868_0_24, &direction_bosssyntaxspider_2868_0_24, &direction_bosssyntaxspider_2868_0_24, NULL, &direction_bosssyntaxspider_2868_0_0, &direction_bosssyntaxspider_2868_0_0, &direction_bosssyntaxspider_2868_0_0};
static Image* images_bosssyntaxspider_2868_7_24[2];
static Direction direction_bosssyntaxspider_2868_7_24 = {24, 40, 40, 0, -1, images_bosssyntaxspider_2868_7_24, 2};
static Animation anim_bosssyntaxspider_2868_7 = {&direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, NULL, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24, &direction_bosssyntaxspider_2868_7_24};
static Image* images_bosssyntaxspider_2868_8_0[2];
static Direction direction_bosssyntaxspider_2868_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxspider_2868_8_0, 2};
static Image* images_bosssyntaxspider_2868_8_16[2];
static Direction direction_bosssyntaxspider_2868_8_16 = {16, 50, 50, 0, -1, images_bosssyntaxspider_2868_8_16, 2};
static Image* images_bosssyntaxspider_2868_8_24[2];
static Direction direction_bosssyntaxspider_2868_8_24 = {24, 50, 50, 0, -1, images_bosssyntaxspider_2868_8_24, 2};
static Animation anim_bosssyntaxspider_2868_8 = {&direction_bosssyntaxspider_2868_8_0, &direction_bosssyntaxspider_2868_8_0, &direction_bosssyntaxspider_2868_8_0, &direction_bosssyntaxspider_2868_8_0, &direction_bosssyntaxspider_2868_8_0, &direction_bosssyntaxspider_2868_8_0, &direction_bosssyntaxspider_2868_8_0, &direction_bosssyntaxspider_2868_8_0, NULL, &direction_bosssyntaxspider_2868_8_16, &direction_bosssyntaxspider_2868_8_16, &direction_bosssyntaxspider_2868_8_16, &direction_bosssyntaxspider_2868_8_16, &direction_bosssyntaxspider_2868_8_16, &direction_bosssyntaxspider_2868_8_16, &direction_bosssyntaxspider_2868_8_16, &direction_bosssyntaxspider_2868_8_16, &direction_bosssyntaxspider_2868_8_16, &direction_bosssyntaxspider_2868_8_16, &direction_bosssyntaxspider_2868_8_16, NULL, &direction_bosssyntaxspider_2868_8_24, &direction_bosssyntaxspider_2868_8_24, &direction_bosssyntaxspider_2868_8_24, &direction_bosssyntaxspider_2868_8_24, &direction_bosssyntaxspider_2868_8_24, &direction_bosssyntaxspider_2868_8_24, &direction_bosssyntaxspider_2868_8_24, NULL, &direction_bosssyntaxspider_2868_8_0, &direction_bosssyntaxspider_2868_8_0, &direction_bosssyntaxspider_2868_8_0};
static Image* images_bosssyntaxspider_2868_11_0[18];
static Direction direction_bosssyntaxspider_2868_11_0 = {0, 70, 70, 0, 1, images_bosssyntaxspider_2868_11_0, 18};
static Animation anim_bosssyntaxspider_2868_11 = {&direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, NULL, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0, &direction_bosssyntaxspider_2868_11_0};
static Animation * anim_array_bosssyntaxspider_2868[12] = {&anim_bosssyntaxspider_2868_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxspider_2868_7, &anim_bosssyntaxspider_2868_8, NULL, NULL, &anim_bosssyntaxspider_2868_11};
static Animations anim_bosssyntaxspider_2868 = {12, &anim_array_bosssyntaxspider_2868[0]};
static bool anim_bosssyntaxspider_2868_initialized;
class BossSyntaxSpider_2868 : public Active
{
public:
    BossSyntaxSpider_2868(int x, int y) : Active(x, y, BossSyntaxSpider_2868_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSpider", 17);
#endif
        set_visible(false);
        this->animations = &anim_bosssyntaxspider_2868;
        if (!anim_bosssyntaxspider_2868_initialized) {
            anim_bosssyntaxspider_2868_initialized = true;
            images_bosssyntaxspider_2868_0_0[0] = get_internal_image(3247);
            images_bosssyntaxspider_2868_0_0[1] = get_internal_image(3245);
            images_bosssyntaxspider_2868_0_16[0] = get_internal_image(3250);
            images_bosssyntaxspider_2868_0_16[1] = get_internal_image(3251);
            images_bosssyntaxspider_2868_0_24[0] = get_internal_image(3259);
            images_bosssyntaxspider_2868_0_24[1] = get_internal_image(3550);
            images_bosssyntaxspider_2868_7_24[0] = get_internal_image(5805);
            images_bosssyntaxspider_2868_7_24[1] = get_internal_image(5995);
            images_bosssyntaxspider_2868_8_0[0] = get_internal_image(1854);
            images_bosssyntaxspider_2868_8_0[1] = get_internal_image(759);
            images_bosssyntaxspider_2868_8_16[0] = get_internal_image(1855);
            images_bosssyntaxspider_2868_8_16[1] = get_internal_image(758);
            images_bosssyntaxspider_2868_8_24[0] = get_internal_image(1859);
            images_bosssyntaxspider_2868_8_24[1] = get_internal_image(1661);
            images_bosssyntaxspider_2868_11_0[0] = get_internal_image(5048);
            images_bosssyntaxspider_2868_11_0[1] = get_internal_image(5456);
            images_bosssyntaxspider_2868_11_0[2] = get_internal_image(5564);
            images_bosssyntaxspider_2868_11_0[3] = get_internal_image(5565);
            images_bosssyntaxspider_2868_11_0[4] = get_internal_image(5570);
            images_bosssyntaxspider_2868_11_0[5] = get_internal_image(5564);
            images_bosssyntaxspider_2868_11_0[6] = get_internal_image(5571);
            images_bosssyntaxspider_2868_11_0[7] = get_internal_image(5048);
            images_bosssyntaxspider_2868_11_0[8] = get_internal_image(5456);
            images_bosssyntaxspider_2868_11_0[9] = get_internal_image(5564);
            images_bosssyntaxspider_2868_11_0[10] = get_internal_image(5565);
            images_bosssyntaxspider_2868_11_0[11] = get_internal_image(5570);
            images_bosssyntaxspider_2868_11_0[12] = get_internal_image(5564);
            images_bosssyntaxspider_2868_11_0[13] = get_internal_image(5571);
            images_bosssyntaxspider_2868_11_0[14] = get_internal_image(5572);
            images_bosssyntaxspider_2868_11_0[15] = get_internal_image(5579);
            images_bosssyntaxspider_2868_11_0[16] = get_internal_image(5580);
            images_bosssyntaxspider_2868_11_0[17] = get_internal_image(5579);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 200);
    }
};
FrameObject * create_bosssyntaxspider_2868(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSpider_2868(x, y);
}
static Image* images_bosssyntaxspiderlegfront_2869_0_0[1];
static Direction direction_bosssyntaxspiderlegfront_2869_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxspiderlegfront_2869_0_0, 1};
static Image* images_bosssyntaxspiderlegfront_2869_0_16[1];
static Direction direction_bosssyntaxspiderlegfront_2869_0_16 = {16, 50, 50, 0, 1, images_bosssyntaxspiderlegfront_2869_0_16, 1};
static Animation anim_bosssyntaxspiderlegfront_2869_0 = {&direction_bosssyntaxspiderlegfront_2869_0_0, &direction_bosssyntaxspiderlegfront_2869_0_0, &direction_bosssyntaxspiderlegfront_2869_0_0, &direction_bosssyntaxspiderlegfront_2869_0_0, &direction_bosssyntaxspiderlegfront_2869_0_0, &direction_bosssyntaxspiderlegfront_2869_0_0, &direction_bosssyntaxspiderlegfront_2869_0_0, &direction_bosssyntaxspiderlegfront_2869_0_0, NULL, &direction_bosssyntaxspiderlegfront_2869_0_16, &direction_bosssyntaxspiderlegfront_2869_0_16, &direction_bosssyntaxspiderlegfront_2869_0_16, &direction_bosssyntaxspiderlegfront_2869_0_16, &direction_bosssyntaxspiderlegfront_2869_0_16, &direction_bosssyntaxspiderlegfront_2869_0_16, &direction_bosssyntaxspiderlegfront_2869_0_16, &direction_bosssyntaxspiderlegfront_2869_0_16, &direction_bosssyntaxspiderlegfront_2869_0_16, &direction_bosssyntaxspiderlegfront_2869_0_16, &direction_bosssyntaxspiderlegfront_2869_0_16, &direction_bosssyntaxspiderlegfront_2869_0_16, &direction_bosssyntaxspiderlegfront_2869_0_16, &direction_bosssyntaxspiderlegfront_2869_0_16, &direction_bosssyntaxspiderlegfront_2869_0_16, NULL, &direction_bosssyntaxspiderlegfront_2869_0_0, &direction_bosssyntaxspiderlegfront_2869_0_0, &direction_bosssyntaxspiderlegfront_2869_0_0, &direction_bosssyntaxspiderlegfront_2869_0_0, &direction_bosssyntaxspiderlegfront_2869_0_0, &direction_bosssyntaxspiderlegfront_2869_0_0, &direction_bosssyntaxspiderlegfront_2869_0_0};
static Image* images_bosssyntaxspiderlegfront_2869_8_0[2];
static Direction direction_bosssyntaxspiderlegfront_2869_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxspiderlegfront_2869_8_0, 2};
static Image* images_bosssyntaxspiderlegfront_2869_8_16[2];
static Direction direction_bosssyntaxspiderlegfront_2869_8_16 = {16, 50, 50, 0, -1, images_bosssyntaxspiderlegfront_2869_8_16, 2};
static Animation anim_bosssyntaxspiderlegfront_2869_8 = {&direction_bosssyntaxspiderlegfront_2869_8_0, &direction_bosssyntaxspiderlegfront_2869_8_0, &direction_bosssyntaxspiderlegfront_2869_8_0, &direction_bosssyntaxspiderlegfront_2869_8_0, &direction_bosssyntaxspiderlegfront_2869_8_0, &direction_bosssyntaxspiderlegfront_2869_8_0, &direction_bosssyntaxspiderlegfront_2869_8_0, &direction_bosssyntaxspiderlegfront_2869_8_0, NULL, &direction_bosssyntaxspiderlegfront_2869_8_16, &direction_bosssyntaxspiderlegfront_2869_8_16, &direction_bosssyntaxspiderlegfront_2869_8_16, &direction_bosssyntaxspiderlegfront_2869_8_16, &direction_bosssyntaxspiderlegfront_2869_8_16, &direction_bosssyntaxspiderlegfront_2869_8_16, &direction_bosssyntaxspiderlegfront_2869_8_16, &direction_bosssyntaxspiderlegfront_2869_8_16, &direction_bosssyntaxspiderlegfront_2869_8_16, &direction_bosssyntaxspiderlegfront_2869_8_16, &direction_bosssyntaxspiderlegfront_2869_8_16, &direction_bosssyntaxspiderlegfront_2869_8_16, &direction_bosssyntaxspiderlegfront_2869_8_16, &direction_bosssyntaxspiderlegfront_2869_8_16, &direction_bosssyntaxspiderlegfront_2869_8_16, NULL, &direction_bosssyntaxspiderlegfront_2869_8_0, &direction_bosssyntaxspiderlegfront_2869_8_0, &direction_bosssyntaxspiderlegfront_2869_8_0, &direction_bosssyntaxspiderlegfront_2869_8_0, &direction_bosssyntaxspiderlegfront_2869_8_0, &direction_bosssyntaxspiderlegfront_2869_8_0, &direction_bosssyntaxspiderlegfront_2869_8_0};
static Animation * anim_array_bosssyntaxspiderlegfront_2869[9] = {&anim_bosssyntaxspiderlegfront_2869_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxspiderlegfront_2869_8};
static Animations anim_bosssyntaxspiderlegfront_2869 = {9, &anim_array_bosssyntaxspiderlegfront_2869[0]};
static bool anim_bosssyntaxspiderlegfront_2869_initialized;
class BossSyntaxSpiderLegFront_2869 : public Active
{
public:
    BossSyntaxSpiderLegFront_2869(int x, int y) : Active(x, y, BossSyntaxSpiderLegFront_2869_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSpiderLegFront", 25);
#endif
        this->animations = &anim_bosssyntaxspiderlegfront_2869;
        if (!anim_bosssyntaxspiderlegfront_2869_initialized) {
            anim_bosssyntaxspiderlegfront_2869_initialized = true;
            images_bosssyntaxspiderlegfront_2869_0_0[0] = get_internal_image(1398);
            images_bosssyntaxspiderlegfront_2869_0_16[0] = get_internal_image(1405);
            images_bosssyntaxspiderlegfront_2869_8_0[0] = get_internal_image(1398);
            images_bosssyntaxspiderlegfront_2869_8_0[1] = get_internal_image(1407);
            images_bosssyntaxspiderlegfront_2869_8_16[0] = get_internal_image(1405);
            images_bosssyntaxspiderlegfront_2869_8_16[1] = get_internal_image(1406);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxspiderlegfront_2869(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSpiderLegFront_2869(x, y);
}
static Image* images_bosslavasplash1_2870_0_0[6];
static Direction direction_bosslavasplash1_2870_0_0 = {0, 75, 75, 0, -1, images_bosslavasplash1_2870_0_0, 6};
static Animation anim_bosslavasplash1_2870_0 = {&direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, NULL, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0, &direction_bosslavasplash1_2870_0_0};
static Animation * anim_array_bosslavasplash1_2870[1] = {&anim_bosslavasplash1_2870_0};
static Animations anim_bosslavasplash1_2870 = {1, &anim_array_bosslavasplash1_2870[0]};
static bool anim_bosslavasplash1_2870_initialized;
class BossLavaSplash1_2870 : public Active
{
public:
    BossLavaSplash1_2870(int x, int y) : Active(x, y, BossLavaSplash1_2870_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LavaSplash 1", 17);
#endif
        set_visible(false);
        this->animations = &anim_bosslavasplash1_2870;
        if (!anim_bosslavasplash1_2870_initialized) {
            anim_bosslavasplash1_2870_initialized = true;
            images_bosslavasplash1_2870_0_0[0] = get_internal_image(1863);
            images_bosslavasplash1_2870_0_0[1] = get_internal_image(1864);
            images_bosslavasplash1_2870_0_0[2] = get_internal_image(1865);
            images_bosslavasplash1_2870_0_0[3] = get_internal_image(1866);
            images_bosslavasplash1_2870_0_0[4] = get_internal_image(1867);
            images_bosslavasplash1_2870_0_0[5] = get_internal_image(1873);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslavasplash1_2870(int x, int y)
{
    return new (Active::pool.create()) BossLavaSplash1_2870(x, y);
}
static Image* images_bosslavasplash2_2871_0_0[6];
static Direction direction_bosslavasplash2_2871_0_0 = {0, 75, 75, 0, -1, images_bosslavasplash2_2871_0_0, 6};
static Animation anim_bosslavasplash2_2871_0 = {&direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, NULL, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0, &direction_bosslavasplash2_2871_0_0};
static Animation * anim_array_bosslavasplash2_2871[1] = {&anim_bosslavasplash2_2871_0};
static Animations anim_bosslavasplash2_2871 = {1, &anim_array_bosslavasplash2_2871[0]};
static bool anim_bosslavasplash2_2871_initialized;
class BossLavaSplash2_2871 : public Active
{
public:
    BossLavaSplash2_2871(int x, int y) : Active(x, y, BossLavaSplash2_2871_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LavaSplash 2", 17);
#endif
        set_visible(false);
        this->animations = &anim_bosslavasplash2_2871;
        if (!anim_bosslavasplash2_2871_initialized) {
            anim_bosslavasplash2_2871_initialized = true;
            images_bosslavasplash2_2871_0_0[0] = get_internal_image(1893);
            images_bosslavasplash2_2871_0_0[1] = get_internal_image(1914);
            images_bosslavasplash2_2871_0_0[2] = get_internal_image(1915);
            images_bosslavasplash2_2871_0_0[3] = get_internal_image(1917);
            images_bosslavasplash2_2871_0_0[4] = get_internal_image(1918);
            images_bosslavasplash2_2871_0_0[5] = get_internal_image(1919);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslavasplash2_2871(int x, int y)
{
    return new (Active::pool.create()) BossLavaSplash2_2871(x, y);
}
static Image* images_bosssyntaxspiderweb_2872_0_0[8];
static Direction direction_bosssyntaxspiderweb_2872_0_0 = {0, 100, 100, 0, -1, images_bosssyntaxspiderweb_2872_0_0, 8};
static Animation anim_bosssyntaxspiderweb_2872_0 = {&direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, NULL, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0, &direction_bosssyntaxspiderweb_2872_0_0};
static Animation * anim_array_bosssyntaxspiderweb_2872[1] = {&anim_bosssyntaxspiderweb_2872_0};
static Animations anim_bosssyntaxspiderweb_2872 = {1, &anim_array_bosssyntaxspiderweb_2872[0]};
static bool anim_bosssyntaxspiderweb_2872_initialized;
class BossSyntaxSpiderWeb_2872 : public Active
{
public:
    BossSyntaxSpiderWeb_2872(int x, int y) : Active(x, y, BossSyntaxSpiderWeb_2872_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSpiderWeb", 20);
#endif
        this->animations = &anim_bosssyntaxspiderweb_2872;
        if (!anim_bosssyntaxspiderweb_2872_initialized) {
            anim_bosssyntaxspiderweb_2872_initialized = true;
            images_bosssyntaxspiderweb_2872_0_0[0] = get_internal_image(1936);
            images_bosssyntaxspiderweb_2872_0_0[1] = get_internal_image(1951);
            images_bosssyntaxspiderweb_2872_0_0[2] = get_internal_image(1952);
            images_bosssyntaxspiderweb_2872_0_0[3] = get_internal_image(1954);
            images_bosssyntaxspiderweb_2872_0_0[4] = get_internal_image(2057);
            images_bosssyntaxspiderweb_2872_0_0[5] = get_internal_image(2058);
            images_bosssyntaxspiderweb_2872_0_0[6] = get_internal_image(2295);
            images_bosssyntaxspiderweb_2872_0_0[7] = get_internal_image(2296);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_bosssyntaxspiderweb_2872(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSpiderWeb_2872(x, y);
}
static Image* images_hazardfloortrap_2873_0_0[2];
static Direction direction_hazardfloortrap_2873_0_0 = {0, 8, 8, 0, -1, images_hazardfloortrap_2873_0_0, 2};
static Animation anim_hazardfloortrap_2873_0 = {&direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, NULL, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0, &direction_hazardfloortrap_2873_0_0};
static Image* images_hazardfloortrap_2873_7_0[2];
static Direction direction_hazardfloortrap_2873_7_0 = {0, 35, 35, 0, -1, images_hazardfloortrap_2873_7_0, 2};
static Animation anim_hazardfloortrap_2873_7 = {&direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, NULL, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0, &direction_hazardfloortrap_2873_7_0};
static Animation * anim_array_hazardfloortrap_2873[8] = {&anim_hazardfloortrap_2873_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_hazardfloortrap_2873_7};
static Animations anim_hazardfloortrap_2873 = {8, &anim_array_hazardfloortrap_2873[0]};
static bool anim_hazardfloortrap_2873_initialized;
class HazardFloorTrap_2873 : public Active
{
public:
    HazardFloorTrap_2873(int x, int y) : Active(x, y, HazardFloorTrap_2873_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Hazard_FloorTrap", 16);
#endif
        this->animations = &anim_hazardfloortrap_2873;
        if (!anim_hazardfloortrap_2873_initialized) {
            anim_hazardfloortrap_2873_initialized = true;
            images_hazardfloortrap_2873_0_0[0] = get_internal_image(1707);
            images_hazardfloortrap_2873_0_0[1] = get_internal_image(1789);
            images_hazardfloortrap_2873_7_0[0] = get_internal_image(1707);
            images_hazardfloortrap_2873_7_0[1] = get_internal_image(1789);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardfloortrap_2873(int x, int y)
{
    return new (Active::pool.create()) HazardFloorTrap_2873(x, y);
}
static Image* images_bossrobosquidleftarm_2874_0_0[1];
static Direction direction_bossrobosquidleftarm_2874_0_0 = {0, 50, 50, 0, 1, images_bossrobosquidleftarm_2874_0_0, 1};
static Animation anim_bossrobosquidleftarm_2874_0 = {&direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, NULL, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0, &direction_bossrobosquidleftarm_2874_0_0};
static Animation * anim_array_bossrobosquidleftarm_2874[1] = {&anim_bossrobosquidleftarm_2874_0};
static Animations anim_bossrobosquidleftarm_2874 = {1, &anim_array_bossrobosquidleftarm_2874[0]};
static bool anim_bossrobosquidleftarm_2874_initialized;
class BossRobosquidLeftArm_2874 : public Active
{
public:
    BossRobosquidLeftArm_2874(int x, int y) : Active(x, y, BossRobosquidLeftArm_2874_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_RobosquidLeftArm", 21);
#endif
        this->animations = &anim_bossrobosquidleftarm_2874;
        if (!anim_bossrobosquidleftarm_2874_initialized) {
            anim_bossrobosquidleftarm_2874_initialized = true;
            images_bossrobosquidleftarm_2874_0_0[0] = get_internal_image(9185);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossrobosquidleftarm_2874(int x, int y)
{
    return new (Active::pool.create()) BossRobosquidLeftArm_2874(x, y);
}
static Image* images_bossrobosquidrightarm_2875_0_0[1];
static Direction direction_bossrobosquidrightarm_2875_0_0 = {0, 50, 50, 0, 1, images_bossrobosquidrightarm_2875_0_0, 1};
static Animation anim_bossrobosquidrightarm_2875_0 = {&direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, NULL, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0, &direction_bossrobosquidrightarm_2875_0_0};
static Animation * anim_array_bossrobosquidrightarm_2875[1] = {&anim_bossrobosquidrightarm_2875_0};
static Animations anim_bossrobosquidrightarm_2875 = {1, &anim_array_bossrobosquidrightarm_2875[0]};
static bool anim_bossrobosquidrightarm_2875_initialized;
class BossRobosquidRightArm_2875 : public Active
{
public:
    BossRobosquidRightArm_2875(int x, int y) : Active(x, y, BossRobosquidRightArm_2875_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_RobosquidRightArm", 22);
#endif
        this->animations = &anim_bossrobosquidrightarm_2875;
        if (!anim_bossrobosquidrightarm_2875_initialized) {
            anim_bossrobosquidrightarm_2875_initialized = true;
            images_bossrobosquidrightarm_2875_0_0[0] = get_internal_image(9185);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossrobosquidrightarm_2875(int x, int y)
{
    return new (Active::pool.create()) BossRobosquidRightArm_2875(x, y);
}
static Image* images_bossrobosquidglass_2876_0_0[2];
static Direction direction_bossrobosquidglass_2876_0_0 = {0, 14, 14, 0, -1, images_bossrobosquidglass_2876_0_0, 2};
static Image* images_bossrobosquidglass_2876_0_1[1];
static Direction direction_bossrobosquidglass_2876_0_1 = {1, 50, 50, 0, 1, images_bossrobosquidglass_2876_0_1, 1};
static Image* images_bossrobosquidglass_2876_0_8[1];
static Direction direction_bossrobosquidglass_2876_0_8 = {8, 50, 50, 0, 1, images_bossrobosquidglass_2876_0_8, 1};
static Animation anim_bossrobosquidglass_2876_0 = {&direction_bossrobosquidglass_2876_0_0, &direction_bossrobosquidglass_2876_0_1, &direction_bossrobosquidglass_2876_0_1, &direction_bossrobosquidglass_2876_0_1, &direction_bossrobosquidglass_2876_0_1, &direction_bossrobosquidglass_2876_0_8, &direction_bossrobosquidglass_2876_0_8, &direction_bossrobosquidglass_2876_0_8, &direction_bossrobosquidglass_2876_0_8, &direction_bossrobosquidglass_2876_0_8, &direction_bossrobosquidglass_2876_0_8, &direction_bossrobosquidglass_2876_0_8, &direction_bossrobosquidglass_2876_0_8, &direction_bossrobosquidglass_2876_0_8, &direction_bossrobosquidglass_2876_0_8, &direction_bossrobosquidglass_2876_0_8, &direction_bossrobosquidglass_2876_0_8, &direction_bossrobosquidglass_2876_0_8, &direction_bossrobosquidglass_2876_0_8, &direction_bossrobosquidglass_2876_0_8, NULL, &direction_bossrobosquidglass_2876_0_0, &direction_bossrobosquidglass_2876_0_0, &direction_bossrobosquidglass_2876_0_0, &direction_bossrobosquidglass_2876_0_0, &direction_bossrobosquidglass_2876_0_0, &direction_bossrobosquidglass_2876_0_0, &direction_bossrobosquidglass_2876_0_0, &direction_bossrobosquidglass_2876_0_0, &direction_bossrobosquidglass_2876_0_0, &direction_bossrobosquidglass_2876_0_0, &direction_bossrobosquidglass_2876_0_0};
static Animation * anim_array_bossrobosquidglass_2876[1] = {&anim_bossrobosquidglass_2876_0};
static Animations anim_bossrobosquidglass_2876 = {1, &anim_array_bossrobosquidglass_2876[0]};
static bool anim_bossrobosquidglass_2876_initialized;
class BossRobosquidGlass_2876 : public Active
{
public:
    BossRobosquidGlass_2876(int x, int y) : Active(x, y, BossRobosquidGlass_2876_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_RobosquidGlass", 19);
#endif
        this->animations = &anim_bossrobosquidglass_2876;
        if (!anim_bossrobosquidglass_2876_initialized) {
            anim_bossrobosquidglass_2876_initialized = true;
            images_bossrobosquidglass_2876_0_0[0] = get_internal_image(11958);
            images_bossrobosquidglass_2876_0_0[1] = get_internal_image(11995);
            images_bossrobosquidglass_2876_0_1[0] = get_internal_image(11996);
            images_bossrobosquidglass_2876_0_8[0] = get_internal_image(11997);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossrobosquidglass_2876(int x, int y)
{
    return new (Active::pool.create()) BossRobosquidGlass_2876(x, y);
}
static Image* images_bossrobosquid_2877_0_0[1];
static Direction direction_bossrobosquid_2877_0_0 = {0, 0, 0, 0, 1, images_bossrobosquid_2877_0_0, 1};
static Animation anim_bossrobosquid_2877_0 = {&direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, NULL, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0, &direction_bossrobosquid_2877_0_0};
static Image* images_bossrobosquid_2877_8_0[2];
static Direction direction_bossrobosquid_2877_8_0 = {0, 50, 50, 0, -1, images_bossrobosquid_2877_8_0, 2};
static Animation anim_bossrobosquid_2877_8 = {&direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, NULL, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0, &direction_bossrobosquid_2877_8_0};
static Image* images_bossrobosquid_2877_10_0[4];
static Direction direction_bossrobosquid_2877_10_0 = {0, 12, 12, 3, -1, images_bossrobosquid_2877_10_0, 4};
static Animation anim_bossrobosquid_2877_10 = {&direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, NULL, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0, &direction_bossrobosquid_2877_10_0};
static Image* images_bossrobosquid_2877_11_0[1];
static Direction direction_bossrobosquid_2877_11_0 = {0, 50, 50, 0, 1, images_bossrobosquid_2877_11_0, 1};
static Animation anim_bossrobosquid_2877_11 = {&direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, NULL, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0, &direction_bossrobosquid_2877_11_0};
static Animation * anim_array_bossrobosquid_2877[12] = {&anim_bossrobosquid_2877_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossrobosquid_2877_8, NULL, &anim_bossrobosquid_2877_10, &anim_bossrobosquid_2877_11};
static Animations anim_bossrobosquid_2877 = {12, &anim_array_bossrobosquid_2877[0]};
static bool anim_bossrobosquid_2877_initialized;
class BossRobosquid_2877 : public Active
{
public:
    BossRobosquid_2877(int x, int y) : Active(x, y, BossRobosquid_2877_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_Robosquid", 14);
#endif
        this->animations = &anim_bossrobosquid_2877;
        if (!anim_bossrobosquid_2877_initialized) {
            anim_bossrobosquid_2877_initialized = true;
            images_bossrobosquid_2877_0_0[0] = get_internal_image(12196);
            images_bossrobosquid_2877_8_0[0] = get_internal_image(12198);
            images_bossrobosquid_2877_8_0[1] = get_internal_image(12214);
            images_bossrobosquid_2877_10_0[0] = get_internal_image(12214);
            images_bossrobosquid_2877_10_0[1] = get_internal_image(12214);
            images_bossrobosquid_2877_10_0[2] = get_internal_image(12214);
            images_bossrobosquid_2877_10_0[3] = get_internal_image(12216);
            images_bossrobosquid_2877_11_0[0] = get_internal_image(12216);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
        alterables->values.set(4, 40);
        alterables->values.set(5, 5);
        alterables->values.set(6, 30);
        alterables->values.set(7, 30);
        alterables->values.set(8, 150);
        alterables->values.set(13, 1);
        alterables->values.set(16, 5);
    }
};
FrameObject * create_bossrobosquid_2877(int x, int y)
{
    return new (Active::pool.create()) BossRobosquid_2877(x, y);
}
static Image* images_bossrobosquidjet_2878_0_0[2];
static Direction direction_bossrobosquidjet_2878_0_0 = {0, 50, 50, 0, -1, images_bossrobosquidjet_2878_0_0, 2};
static Animation anim_bossrobosquidjet_2878_0 = {&direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, NULL, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0, &direction_bossrobosquidjet_2878_0_0};
static Image* images_bossrobosquidjet_2878_7_0[5];
static Direction direction_bossrobosquidjet_2878_7_0 = {0, 50, 50, 0, 1, images_bossrobosquidjet_2878_7_0, 5};
static Animation anim_bossrobosquidjet_2878_7 = {&direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, NULL, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0, &direction_bossrobosquidjet_2878_7_0};
static Animation * anim_array_bossrobosquidjet_2878[8] = {&anim_bossrobosquidjet_2878_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossrobosquidjet_2878_7};
static Animations anim_bossrobosquidjet_2878 = {8, &anim_array_bossrobosquidjet_2878[0]};
static bool anim_bossrobosquidjet_2878_initialized;
class BossRoboSquidJet_2878 : public Active
{
public:
    BossRoboSquidJet_2878(int x, int y) : Active(x, y, BossRoboSquidJet_2878_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_RoboSquidJet", 17);
#endif
        set_visible(false);
        this->animations = &anim_bossrobosquidjet_2878;
        if (!anim_bossrobosquidjet_2878_initialized) {
            anim_bossrobosquidjet_2878_initialized = true;
            images_bossrobosquidjet_2878_0_0[0] = get_internal_image(12222);
            images_bossrobosquidjet_2878_0_0[1] = get_internal_image(12249);
            images_bossrobosquidjet_2878_7_0[0] = get_internal_image(12250);
            images_bossrobosquidjet_2878_7_0[1] = get_internal_image(12259);
            images_bossrobosquidjet_2878_7_0[2] = get_internal_image(12260);
            images_bossrobosquidjet_2878_7_0[3] = get_internal_image(12222);
            images_bossrobosquidjet_2878_7_0[4] = get_internal_image(12249);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 30);
        alterables->values.set(1, -10);
    }
};
FrameObject * create_bossrobosquidjet_2878(int x, int y)
{
    return new (Active::pool.create()) BossRoboSquidJet_2878(x, y);
}
static Image* images_bosssyntaxgrappleline_2879_0_0[1];
static Direction direction_bosssyntaxgrappleline_2879_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxgrappleline_2879_0_0, 1};
static Animation anim_bosssyntaxgrappleline_2879_0 = {&direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, NULL, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0, &direction_bosssyntaxgrappleline_2879_0_0};
static Animation * anim_array_bosssyntaxgrappleline_2879[1] = {&anim_bosssyntaxgrappleline_2879_0};
static Animations anim_bosssyntaxgrappleline_2879 = {1, &anim_array_bosssyntaxgrappleline_2879[0]};
static bool anim_bosssyntaxgrappleline_2879_initialized;
class BossSyntaxGrappleLine_2879 : public Active
{
public:
    BossSyntaxGrappleLine_2879(int x, int y) : Active(x, y, BossSyntaxGrappleLine_2879_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxGrappleLine", 22);
#endif
        this->animations = &anim_bosssyntaxgrappleline_2879;
        if (!anim_bosssyntaxgrappleline_2879_initialized) {
            anim_bosssyntaxgrappleline_2879_initialized = true;
            images_bosssyntaxgrappleline_2879_0_0[0] = get_internal_image(5804);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_bosssyntaxgrappleline_2879(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxGrappleLine_2879(x, y);
}
static Image* images_levellavacascadeend_2880_0_0[1];
static Direction direction_levellavacascadeend_2880_0_0 = {0, 50, 50, 0, 1, images_levellavacascadeend_2880_0_0, 1};
static Animation anim_levellavacascadeend_2880_0 = {&direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, NULL, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0, &direction_levellavacascadeend_2880_0_0};
static Animation * anim_array_levellavacascadeend_2880[1] = {&anim_levellavacascadeend_2880_0};
static Animations anim_levellavacascadeend_2880 = {1, &anim_array_levellavacascadeend_2880[0]};
static bool anim_levellavacascadeend_2880_initialized;
class LevelLavaCascadeEnd_2880 : public Active
{
public:
    LevelLavaCascadeEnd_2880(int x, int y) : Active(x, y, LevelLavaCascadeEnd_2880_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_LavaCascadeEnd", 20);
#endif
        set_visible(false);
        this->animations = &anim_levellavacascadeend_2880;
        if (!anim_levellavacascadeend_2880_initialized) {
            anim_levellavacascadeend_2880_initialized = true;
            images_levellavacascadeend_2880_0_0[0] = get_internal_image(6948);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellavacascadeend_2880(int x, int y)
{
    return new (Active::pool.create()) LevelLavaCascadeEnd_2880(x, y);
}
static Image* images_playerblocker_2881_0_0[1];
static Direction direction_playerblocker_2881_0_0 = {0, 50, 50, 0, 1, images_playerblocker_2881_0_0, 1};
static Animation anim_playerblocker_2881_0 = {&direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, NULL, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0, &direction_playerblocker_2881_0_0};
static Animation * anim_array_playerblocker_2881[1] = {&anim_playerblocker_2881_0};
static Animations anim_playerblocker_2881 = {1, &anim_array_playerblocker_2881[0]};
static bool anim_playerblocker_2881_initialized;
class PlayerBlocker_2881 : public Active
{
public:
    PlayerBlocker_2881(int x, int y) : Active(x, y, PlayerBlocker_2881_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("PlayerBlocker", 13);
#endif
        set_visible(false);
        this->animations = &anim_playerblocker_2881;
        if (!anim_playerblocker_2881_initialized) {
            anim_playerblocker_2881_initialized = true;
            images_playerblocker_2881_0_0[0] = get_internal_image(6278);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playerblocker_2881(int x, int y)
{
    return new (Active::pool.create()) PlayerBlocker_2881(x, y);
}
static Image* images_levelheatsky_2882_0_0[1];
static Direction direction_levelheatsky_2882_0_0 = {0, 50, 50, 0, 1, images_levelheatsky_2882_0_0, 1};
static Animation anim_levelheatsky_2882_0 = {&direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, NULL, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0, &direction_levelheatsky_2882_0_0};
static Animation * anim_array_levelheatsky_2882[1] = {&anim_levelheatsky_2882_0};
static Animations anim_levelheatsky_2882 = {1, &anim_array_levelheatsky_2882[0]};
static bool anim_levelheatsky_2882_initialized;
class LevelHeatSky_2882 : public Active
{
public:
    LevelHeatSky_2882(int x, int y) : Active(x, y, LevelHeatSky_2882_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_HeatSky", 13);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levelheatsky_2882;
        if (!anim_levelheatsky_2882_initialized) {
            anim_levelheatsky_2882_initialized = true;
            images_levelheatsky_2882_0_0[0] = get_internal_image(6224);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(1, 128);
    }
};
FrameObject * create_levelheatsky_2882(int x, int y)
{
    return new (Active::pool.create()) LevelHeatSky_2882(x, y);
}
class LevelParallaxPiece1_2883 : public SystemBox
{
public:
    LevelParallaxPiece1_2883(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_2883_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 64;
        height = 1280;
        image = get_internal_image(6232);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_2883(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_2883(x, y);
}
class LevelParallaxPiece2_2884 : public SystemBox
{
public:
    LevelParallaxPiece2_2884(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_2884_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 1280;
        image = get_internal_image(6237);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_2884(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_2884(x, y);
}
class LevelParallaxPiece3_2885 : public SystemBox
{
public:
    LevelParallaxPiece3_2885(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_2885_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 1920;
        image = get_internal_image(2752);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_2885(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_2885(x, y);
}
static Image* images_enemysaucerdebris_2886_0_0[3];
static Direction direction_enemysaucerdebris_2886_0_0 = {0, 0, 0, 0, 1, images_enemysaucerdebris_2886_0_0, 3};
static Animation anim_enemysaucerdebris_2886_0 = {&direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, NULL, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0, &direction_enemysaucerdebris_2886_0_0};
static Animation * anim_array_enemysaucerdebris_2886[1] = {&anim_enemysaucerdebris_2886_0};
static Animations anim_enemysaucerdebris_2886 = {1, &anim_array_enemysaucerdebris_2886[0]};
static bool anim_enemysaucerdebris_2886_initialized;
class EnemySaucerDebris_2886 : public Active
{
public:
    EnemySaucerDebris_2886(int x, int y) : Active(x, y, EnemySaucerDebris_2886_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_SaucerDebris", 18);
#endif
        this->animations = &anim_enemysaucerdebris_2886;
        if (!anim_enemysaucerdebris_2886_initialized) {
            anim_enemysaucerdebris_2886_initialized = true;
            images_enemysaucerdebris_2886_0_0[0] = get_internal_image(2519);
            images_enemysaucerdebris_2886_0_0[1] = get_internal_image(833);
            images_enemysaucerdebris_2886_0_0[2] = get_internal_image(2510);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemysaucerdebris_2886(int x, int y)
{
    return new (Active::pool.create()) EnemySaucerDebris_2886(x, y);
}
static Image* images_tubebubble_2887_0_0[4];
static Direction direction_tubebubble_2887_0_0 = {0, 0, 0, 3, 1, images_tubebubble_2887_0_0, 4};
static Animation anim_tubebubble_2887_0 = {&direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, NULL, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0, &direction_tubebubble_2887_0_0};
static Animation * anim_array_tubebubble_2887[1] = {&anim_tubebubble_2887_0};
static Animations anim_tubebubble_2887 = {1, &anim_array_tubebubble_2887[0]};
static bool anim_tubebubble_2887_initialized;
class TubeBubble_2887 : public Active
{
public:
    TubeBubble_2887(int x, int y) : Active(x, y, TubeBubble_2887_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TubeBubble", 10);
#endif
        this->animations = &anim_tubebubble_2887;
        if (!anim_tubebubble_2887_initialized) {
            anim_tubebubble_2887_initialized = true;
            images_tubebubble_2887_0_0[0] = get_internal_image(1537);
            images_tubebubble_2887_0_0[1] = get_internal_image(3642);
            images_tubebubble_2887_0_0[2] = get_internal_image(1790);
            images_tubebubble_2887_0_0[3] = get_internal_image(967);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_tubebubble_2887(int x, int y)
{
    return new (Active::pool.create()) TubeBubble_2887(x, y);
}
static Image* images_enemytankbotdebris_2888_0_0[1];
static Direction direction_enemytankbotdebris_2888_0_0 = {0, 50, 50, 0, -1, images_enemytankbotdebris_2888_0_0, 1};
static Image* images_enemytankbotdebris_2888_0_16[1];
static Direction direction_enemytankbotdebris_2888_0_16 = {16, 50, 50, 0, -1, images_enemytankbotdebris_2888_0_16, 1};
static Animation anim_enemytankbotdebris_2888_0 = {&direction_enemytankbotdebris_2888_0_0, &direction_enemytankbotdebris_2888_0_0, &direction_enemytankbotdebris_2888_0_0, &direction_enemytankbotdebris_2888_0_0, &direction_enemytankbotdebris_2888_0_0, &direction_enemytankbotdebris_2888_0_0, &direction_enemytankbotdebris_2888_0_0, &direction_enemytankbotdebris_2888_0_0, NULL, &direction_enemytankbotdebris_2888_0_16, &direction_enemytankbotdebris_2888_0_16, &direction_enemytankbotdebris_2888_0_16, &direction_enemytankbotdebris_2888_0_16, &direction_enemytankbotdebris_2888_0_16, &direction_enemytankbotdebris_2888_0_16, &direction_enemytankbotdebris_2888_0_16, &direction_enemytankbotdebris_2888_0_16, &direction_enemytankbotdebris_2888_0_16, &direction_enemytankbotdebris_2888_0_16, &direction_enemytankbotdebris_2888_0_16, &direction_enemytankbotdebris_2888_0_16, &direction_enemytankbotdebris_2888_0_16, &direction_enemytankbotdebris_2888_0_16, &direction_enemytankbotdebris_2888_0_16, NULL, &direction_enemytankbotdebris_2888_0_0, &direction_enemytankbotdebris_2888_0_0, &direction_enemytankbotdebris_2888_0_0, &direction_enemytankbotdebris_2888_0_0, &direction_enemytankbotdebris_2888_0_0, &direction_enemytankbotdebris_2888_0_0, &direction_enemytankbotdebris_2888_0_0};
static Animation * anim_array_enemytankbotdebris_2888[1] = {&anim_enemytankbotdebris_2888_0};
static Animations anim_enemytankbotdebris_2888 = {1, &anim_array_enemytankbotdebris_2888[0]};
static bool anim_enemytankbotdebris_2888_initialized;
class EnemyTankbotDebris_2888 : public Active
{
public:
    EnemyTankbotDebris_2888(int x, int y) : Active(x, y, EnemyTankbotDebris_2888_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_TankbotDebris", 19);
#endif
        this->animations = &anim_enemytankbotdebris_2888;
        if (!anim_enemytankbotdebris_2888_initialized) {
            anim_enemytankbotdebris_2888_initialized = true;
            images_enemytankbotdebris_2888_0_0[0] = get_internal_image(12342);
            images_enemytankbotdebris_2888_0_16[0] = get_internal_image(12341);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemytankbotdebris_2888(int x, int y)
{
    return new (Active::pool.create()) EnemyTankbotDebris_2888(x, y);
}
class TBHugeTube2_2889 : public Backdrop
{
public:
    TBHugeTube2_2889(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_HugeTube 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_HUGETUBE_2
        manager.frame->back_instances[BACK_ID_TB_HUGETUBE_2].push_back(this);
#endif
        image = get_internal_image(2857);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbhugetube2_2889(int x, int y)
{
    return new (Backdrop::pool.create()) TBHugeTube2_2889(x, y);
}
static Image* images_tubebubblespawner_2890_0_0[1];
static Direction direction_tubebubblespawner_2890_0_0 = {0, 50, 50, 0, 1, images_tubebubblespawner_2890_0_0, 1};
static Animation anim_tubebubblespawner_2890_0 = {&direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, NULL, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0, &direction_tubebubblespawner_2890_0_0};
static Animation * anim_array_tubebubblespawner_2890[1] = {&anim_tubebubblespawner_2890_0};
static Animations anim_tubebubblespawner_2890 = {1, &anim_array_tubebubblespawner_2890[0]};
static bool anim_tubebubblespawner_2890_initialized;
class TubeBubbleSpawner_2890 : public Active
{
public:
    TubeBubbleSpawner_2890(int x, int y) : Active(x, y, TubeBubbleSpawner_2890_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TubeBubbleSpawner", 17);
#endif
        set_visible(false);
        this->animations = &anim_tubebubblespawner_2890;
        if (!anim_tubebubblespawner_2890_initialized) {
            anim_tubebubblespawner_2890_initialized = true;
            images_tubebubblespawner_2890_0_0[0] = get_internal_image(2113);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_tubebubblespawner_2890(int x, int y)
{
    return new (Active::pool.create()) TubeBubbleSpawner_2890(x, y);
}
class TBBlueWall1_2891 : public Backdrop
{
public:
    TBBlueWall1_2891(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_1
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_1].push_back(this);
#endif
        image = get_internal_image(8039);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbbluewall1_2891(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall1_2891(x, y);
}
class TBBluePiping1_2892 : public Backdrop
{
public:
    TBBluePiping1_2892(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BluePiping 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEPIPING_1
        manager.frame->back_instances[BACK_ID_TB_BLUEPIPING_1].push_back(this);
#endif
        image = get_internal_image(3344);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluepiping1_2892(int x, int y)
{
    return new (Backdrop::pool.create()) TBBluePiping1_2892(x, y);
}
class TBBluePiping2_2893 : public Backdrop
{
public:
    TBBluePiping2_2893(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BluePiping 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEPIPING_2
        manager.frame->back_instances[BACK_ID_TB_BLUEPIPING_2].push_back(this);
#endif
        image = get_internal_image(3340);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluepiping2_2893(int x, int y)
{
    return new (Backdrop::pool.create()) TBBluePiping2_2893(x, y);
}
class TBHugeTube1_2894 : public Backdrop
{
public:
    TBHugeTube1_2894(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_HugeTube 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_HUGETUBE_1
        manager.frame->back_instances[BACK_ID_TB_HUGETUBE_1].push_back(this);
#endif
        image = get_internal_image(3024);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbhugetube1_2894(int x, int y)
{
    return new (Backdrop::pool.create()) TBHugeTube1_2894(x, y);
}
class TBTunnelTop2_2895 : public Backdrop
{
public:
    TBTunnelTop2_2895(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelTop 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELTOP_2
        manager.frame->back_instances[BACK_ID_TB_TUNNELTOP_2].push_back(this);
#endif
        image = get_internal_image(12412);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunneltop2_2895(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelTop2_2895(x, y);
}
class TBTunnelBottom2_2896 : public Backdrop
{
public:
    TBTunnelBottom2_2896(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelBottom 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELBOTTOM_2
        manager.frame->back_instances[BACK_ID_TB_TUNNELBOTTOM_2].push_back(this);
#endif
        image = get_internal_image(1986);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunnelbottom2_2896(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelBottom2_2896(x, y);
}
static Image* images_gimmickcrankplatformmid2_2897_0_0[1];
static Direction direction_gimmickcrankplatformmid2_2897_0_0 = {0, 50, 50, 0, 1, images_gimmickcrankplatformmid2_2897_0_0, 1};
static Animation anim_gimmickcrankplatformmid2_2897_0 = {&direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, NULL, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0, &direction_gimmickcrankplatformmid2_2897_0_0};
static Animation * anim_array_gimmickcrankplatformmid2_2897[1] = {&anim_gimmickcrankplatformmid2_2897_0};
static Animations anim_gimmickcrankplatformmid2_2897 = {1, &anim_array_gimmickcrankplatformmid2_2897[0]};
static bool anim_gimmickcrankplatformmid2_2897_initialized;
class GimmickCrankPlatformMid2_2897 : public Active
{
public:
    GimmickCrankPlatformMid2_2897(int x, int y) : Active(x, y, GimmickCrankPlatformMid2_2897_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_CrankPlatformMid 2", 26);
#endif
        this->animations = &anim_gimmickcrankplatformmid2_2897;
        if (!anim_gimmickcrankplatformmid2_2897_initialized) {
            anim_gimmickcrankplatformmid2_2897_initialized = true;
            images_gimmickcrankplatformmid2_2897_0_0[0] = get_internal_image(6130);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickcrankplatformmid2_2897(int x, int y)
{
    return new (Active::pool.create()) GimmickCrankPlatformMid2_2897(x, y);
}
static Image* images_gimmickcrankplatformbase2_2898_0_0[1];
static Direction direction_gimmickcrankplatformbase2_2898_0_0 = {0, 50, 50, 0, 1, images_gimmickcrankplatformbase2_2898_0_0, 1};
static Animation anim_gimmickcrankplatformbase2_2898_0 = {&direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, NULL, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0, &direction_gimmickcrankplatformbase2_2898_0_0};
static Animation * anim_array_gimmickcrankplatformbase2_2898[1] = {&anim_gimmickcrankplatformbase2_2898_0};
static Animations anim_gimmickcrankplatformbase2_2898 = {1, &anim_array_gimmickcrankplatformbase2_2898[0]};
static bool anim_gimmickcrankplatformbase2_2898_initialized;
class GimmickCrankPlatformBase2_2898 : public Active
{
public:
    GimmickCrankPlatformBase2_2898(int x, int y) : Active(x, y, GimmickCrankPlatformBase2_2898_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_CrankPlatformBase 2", 27);
#endif
        this->animations = &anim_gimmickcrankplatformbase2_2898;
        if (!anim_gimmickcrankplatformbase2_2898_initialized) {
            anim_gimmickcrankplatformbase2_2898_initialized = true;
            images_gimmickcrankplatformbase2_2898_0_0[0] = get_internal_image(6131);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickcrankplatformbase2_2898(int x, int y)
{
    return new (Active::pool.create()) GimmickCrankPlatformBase2_2898(x, y);
}
static Image* images_gimmickcrankplatformarm2_2899_0_0[1];
static Direction direction_gimmickcrankplatformarm2_2899_0_0 = {0, 50, 50, 0, 1, images_gimmickcrankplatformarm2_2899_0_0, 1};
static Animation anim_gimmickcrankplatformarm2_2899_0 = {&direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, NULL, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0, &direction_gimmickcrankplatformarm2_2899_0_0};
static Animation * anim_array_gimmickcrankplatformarm2_2899[1] = {&anim_gimmickcrankplatformarm2_2899_0};
static Animations anim_gimmickcrankplatformarm2_2899 = {1, &anim_array_gimmickcrankplatformarm2_2899[0]};
static bool anim_gimmickcrankplatformarm2_2899_initialized;
class GimmickCrankPlatformArm2_2899 : public Active
{
public:
    GimmickCrankPlatformArm2_2899(int x, int y) : Active(x, y, GimmickCrankPlatformArm2_2899_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_CrankPlatformArm 2", 26);
#endif
        this->animations = &anim_gimmickcrankplatformarm2_2899;
        if (!anim_gimmickcrankplatformarm2_2899_initialized) {
            anim_gimmickcrankplatformarm2_2899_initialized = true;
            images_gimmickcrankplatformarm2_2899_0_0[0] = get_internal_image(6131);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickcrankplatformarm2_2899(int x, int y)
{
    return new (Active::pool.create()) GimmickCrankPlatformArm2_2899(x, y);
}
static Image* images_gimmickcrankplatformmid1_2900_0_0[1];
static Direction direction_gimmickcrankplatformmid1_2900_0_0 = {0, 50, 50, 0, 1, images_gimmickcrankplatformmid1_2900_0_0, 1};
static Animation anim_gimmickcrankplatformmid1_2900_0 = {&direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, NULL, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0, &direction_gimmickcrankplatformmid1_2900_0_0};
static Animation * anim_array_gimmickcrankplatformmid1_2900[1] = {&anim_gimmickcrankplatformmid1_2900_0};
static Animations anim_gimmickcrankplatformmid1_2900 = {1, &anim_array_gimmickcrankplatformmid1_2900[0]};
static bool anim_gimmickcrankplatformmid1_2900_initialized;
class GimmickCrankPlatformMid1_2900 : public Active
{
public:
    GimmickCrankPlatformMid1_2900(int x, int y) : Active(x, y, GimmickCrankPlatformMid1_2900_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_CrankPlatformMid 1", 26);
#endif
        this->animations = &anim_gimmickcrankplatformmid1_2900;
        if (!anim_gimmickcrankplatformmid1_2900_initialized) {
            anim_gimmickcrankplatformmid1_2900_initialized = true;
            images_gimmickcrankplatformmid1_2900_0_0[0] = get_internal_image(6130);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickcrankplatformmid1_2900(int x, int y)
{
    return new (Active::pool.create()) GimmickCrankPlatformMid1_2900(x, y);
}
static Image* images_gimmickcrankplatformbase1_2901_0_0[1];
static Direction direction_gimmickcrankplatformbase1_2901_0_0 = {0, 50, 50, 0, 1, images_gimmickcrankplatformbase1_2901_0_0, 1};
static Animation anim_gimmickcrankplatformbase1_2901_0 = {&direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, NULL, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0, &direction_gimmickcrankplatformbase1_2901_0_0};
static Animation * anim_array_gimmickcrankplatformbase1_2901[1] = {&anim_gimmickcrankplatformbase1_2901_0};
static Animations anim_gimmickcrankplatformbase1_2901 = {1, &anim_array_gimmickcrankplatformbase1_2901[0]};
static bool anim_gimmickcrankplatformbase1_2901_initialized;
class GimmickCrankPlatformBase1_2901 : public Active
{
public:
    GimmickCrankPlatformBase1_2901(int x, int y) : Active(x, y, GimmickCrankPlatformBase1_2901_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_CrankPlatformBase 1", 27);
#endif
        this->animations = &anim_gimmickcrankplatformbase1_2901;
        if (!anim_gimmickcrankplatformbase1_2901_initialized) {
            anim_gimmickcrankplatformbase1_2901_initialized = true;
            images_gimmickcrankplatformbase1_2901_0_0[0] = get_internal_image(6131);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickcrankplatformbase1_2901(int x, int y)
{
    return new (Active::pool.create()) GimmickCrankPlatformBase1_2901(x, y);
}
static Image* images_gimmickcrankplatformarm1_2902_0_0[1];
static Direction direction_gimmickcrankplatformarm1_2902_0_0 = {0, 50, 50, 0, 1, images_gimmickcrankplatformarm1_2902_0_0, 1};
static Animation anim_gimmickcrankplatformarm1_2902_0 = {&direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, NULL, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0, &direction_gimmickcrankplatformarm1_2902_0_0};
static Animation * anim_array_gimmickcrankplatformarm1_2902[1] = {&anim_gimmickcrankplatformarm1_2902_0};
static Animations anim_gimmickcrankplatformarm1_2902 = {1, &anim_array_gimmickcrankplatformarm1_2902[0]};
static bool anim_gimmickcrankplatformarm1_2902_initialized;
class GimmickCrankPlatformArm1_2902 : public Active
{
public:
    GimmickCrankPlatformArm1_2902(int x, int y) : Active(x, y, GimmickCrankPlatformArm1_2902_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_CrankPlatformArm 1", 26);
#endif
        this->animations = &anim_gimmickcrankplatformarm1_2902;
        if (!anim_gimmickcrankplatformarm1_2902_initialized) {
            anim_gimmickcrankplatformarm1_2902_initialized = true;
            images_gimmickcrankplatformarm1_2902_0_0[0] = get_internal_image(6131);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickcrankplatformarm1_2902(int x, int y)
{
    return new (Active::pool.create()) GimmickCrankPlatformArm1_2902(x, y);
}
static Image* images_waterfallback_2903_0_0[5];
static Direction direction_waterfallback_2903_0_0 = {0, 50, 50, 0, -1, images_waterfallback_2903_0_0, 5};
static Animation anim_waterfallback_2903_0 = {&direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, NULL, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0, &direction_waterfallback_2903_0_0};
static Animation * anim_array_waterfallback_2903[1] = {&anim_waterfallback_2903_0};
static Animations anim_waterfallback_2903 = {1, &anim_array_waterfallback_2903[0]};
static bool anim_waterfallback_2903_initialized;
class WaterfallBack_2903 : public Active
{
public:
    WaterfallBack_2903(int x, int y) : Active(x, y, WaterfallBack_2903_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterfallBack", 13);
#endif
        this->animations = &anim_waterfallback_2903;
        if (!anim_waterfallback_2903_initialized) {
            anim_waterfallback_2903_initialized = true;
            images_waterfallback_2903_0_0[0] = get_internal_image(1418);
            images_waterfallback_2903_0_0[1] = get_internal_image(1421);
            images_waterfallback_2903_0_0[2] = get_internal_image(1431);
            images_waterfallback_2903_0_0[3] = get_internal_image(1425);
            images_waterfallback_2903_0_0[4] = get_internal_image(1424);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        blend_color = Color(255, 255, 255, 192);
        create_alterables();
    }
};
FrameObject * create_waterfallback_2903(int x, int y)
{
    return new (Active::pool.create()) WaterfallBack_2903(x, y);
}
class TBInvertedLoop3_2904 : public Backdrop
{
public:
    TBInvertedLoop3_2904(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_InvertedLoop 3", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_INVERTEDLOOP_3
        manager.frame->back_instances[BACK_ID_TB_INVERTEDLOOP_3].push_back(this);
#endif
        image = get_internal_image(3514);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbinvertedloop3_2904(int x, int y)
{
    return new (Backdrop::pool.create()) TBInvertedLoop3_2904(x, y);
}
class TBInvertedLoop4_2905 : public Backdrop
{
public:
    TBInvertedLoop4_2905(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_InvertedLoop 4", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_INVERTEDLOOP_4
        manager.frame->back_instances[BACK_ID_TB_INVERTEDLOOP_4].push_back(this);
#endif
        image = get_internal_image(3815);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbinvertedloop4_2905(int x, int y)
{
    return new (Backdrop::pool.create()) TBInvertedLoop4_2905(x, y);
}
class TBInvertedLoop1_2906 : public Backdrop
{
public:
    TBInvertedLoop1_2906(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_InvertedLoop 1", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_INVERTEDLOOP_1
        manager.frame->back_instances[BACK_ID_TB_INVERTEDLOOP_1].push_back(this);
#endif
        image = get_internal_image(3044);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbinvertedloop1_2906(int x, int y)
{
    return new (Backdrop::pool.create()) TBInvertedLoop1_2906(x, y);
}
class TBBlueWall2_2907 : public Backdrop
{
public:
    TBBlueWall2_2907(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_2
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_2].push_back(this);
#endif
        image = get_internal_image(4655);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall2_2907(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall2_2907(x, y);
}
class TBBlueWall4_2908 : public Backdrop
{
public:
    TBBlueWall4_2908(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_4
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_4].push_back(this);
#endif
        image = get_internal_image(4656);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall4_2908(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall4_2908(x, y);
}
class TBBlueWall6_2909 : public Backdrop
{
public:
    TBBlueWall6_2909(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_6
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_6].push_back(this);
#endif
        image = get_internal_image(5699);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall6_2909(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall6_2909(x, y);
}
class TBBlueWall8_2910 : public Backdrop
{
public:
    TBBlueWall8_2910(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 8", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_8
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_8].push_back(this);
#endif
        image = get_internal_image(5706);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall8_2910(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall8_2910(x, y);
}
class TBBlueWall3_2911 : public Backdrop
{
public:
    TBBlueWall3_2911(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_3
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_3].push_back(this);
#endif
        image = get_internal_image(5809);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall3_2911(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall3_2911(x, y);
}
class TBBlueWall5_2912 : public Backdrop
{
public:
    TBBlueWall5_2912(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_5
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_5].push_back(this);
#endif
        image = get_internal_image(6147);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall5_2912(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall5_2912(x, y);
}
class TBBlueWall7_2913 : public Backdrop
{
public:
    TBBlueWall7_2913(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_7
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_7].push_back(this);
#endif
        image = get_internal_image(5710);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall7_2913(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall7_2913(x, y);
}
class TBBlueWall9_2914 : public Backdrop
{
public:
    TBBlueWall9_2914(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 9", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_9
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_9].push_back(this);
#endif
        image = get_internal_image(6359);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall9_2914(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall9_2914(x, y);
}
class TBBlueWall10_2915 : public Backdrop
{
public:
    TBBlueWall10_2915(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 10", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_10
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_10].push_back(this);
#endif
        image = get_internal_image(6569);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall10_2915(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall10_2915(x, y);
}
class TBBlueWall11_2916 : public Backdrop
{
public:
    TBBlueWall11_2916(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 11", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_11
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_11].push_back(this);
#endif
        image = get_internal_image(6570);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall11_2916(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall11_2916(x, y);
}
class TBBlueWall12_2917 : public Backdrop
{
public:
    TBBlueWall12_2917(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 12", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_12
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_12].push_back(this);
#endif
        image = get_internal_image(6566);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall12_2917(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall12_2917(x, y);
}
class TBBlueWall13_2918 : public Backdrop
{
public:
    TBBlueWall13_2918(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 13", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_13
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_13].push_back(this);
#endif
        image = get_internal_image(6571);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall13_2918(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall13_2918(x, y);
}
class TBBlueWall14_2919 : public Backdrop
{
public:
    TBBlueWall14_2919(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 14", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_14
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_14].push_back(this);
#endif
        image = get_internal_image(11628);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall14_2919(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall14_2919(x, y);
}
class TBInvertedLoop2_2920 : public Backdrop
{
public:
    TBInvertedLoop2_2920(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_InvertedLoop 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_INVERTEDLOOP_2
        manager.frame->back_instances[BACK_ID_TB_INVERTEDLOOP_2].push_back(this);
#endif
        image = get_internal_image(3491);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbinvertedloop2_2920(int x, int y)
{
    return new (Backdrop::pool.create()) TBInvertedLoop2_2920(x, y);
}
class TBBlueTube1_2921 : public Backdrop
{
public:
    TBBlueTube1_2921(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueTube 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUETUBE_1
        manager.frame->back_instances[BACK_ID_TB_BLUETUBE_1].push_back(this);
#endif
        image = get_internal_image(4205);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluetube1_2921(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueTube1_2921(x, y);
}
class TBBlueTube3_2922 : public Backdrop
{
public:
    TBBlueTube3_2922(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueTube 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUETUBE_3
        manager.frame->back_instances[BACK_ID_TB_BLUETUBE_3].push_back(this);
#endif
        image = get_internal_image(4206);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluetube3_2922(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueTube3_2922(x, y);
}
class TBBlueTube2_2923 : public Backdrop
{
public:
    TBBlueTube2_2923(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueTube 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUETUBE_2
        manager.frame->back_instances[BACK_ID_TB_BLUETUBE_2].push_back(this);
#endif
        image = get_internal_image(4210);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluetube2_2923(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueTube2_2923(x, y);
}
class TBBackEye_2924 : public Backdrop
{
public:
    TBBackEye_2924(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BackEye", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BACKEYE
        manager.frame->back_instances[BACK_ID_TB_BACKEYE].push_back(this);
#endif
        image = get_internal_image(2422);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbbackeye_2924(int x, int y)
{
    return new (Backdrop::pool.create()) TBBackEye_2924(x, y);
}
class TBBlueTube4_2925 : public Backdrop
{
public:
    TBBlueTube4_2925(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueTube 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUETUBE_4
        manager.frame->back_instances[BACK_ID_TB_BLUETUBE_4].push_back(this);
#endif
        image = get_internal_image(4202);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluetube4_2925(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueTube4_2925(x, y);
}
static Image* images_gimmickcrankplatformtop1_2926_0_0[1];
static Direction direction_gimmickcrankplatformtop1_2926_0_0 = {0, 0, 0, 0, 1, images_gimmickcrankplatformtop1_2926_0_0, 1};
static Animation anim_gimmickcrankplatformtop1_2926_0 = {&direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, NULL, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0, &direction_gimmickcrankplatformtop1_2926_0_0};
static Animation * anim_array_gimmickcrankplatformtop1_2926[1] = {&anim_gimmickcrankplatformtop1_2926_0};
static Animations anim_gimmickcrankplatformtop1_2926 = {1, &anim_array_gimmickcrankplatformtop1_2926[0]};
static bool anim_gimmickcrankplatformtop1_2926_initialized;
class GimmickCrankPlatformTop1_2926 : public Active
{
public:
    GimmickCrankPlatformTop1_2926(int x, int y) : Active(x, y, GimmickCrankPlatformTop1_2926_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_CrankPlatformTop 1", 26);
#endif
        this->animations = &anim_gimmickcrankplatformtop1_2926;
        if (!anim_gimmickcrankplatformtop1_2926_initialized) {
            anim_gimmickcrankplatformtop1_2926_initialized = true;
            images_gimmickcrankplatformtop1_2926_0_0[0] = get_internal_image(6222);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, 2);
        alterables->values.set(7, 2);
    }
};
FrameObject * create_gimmickcrankplatformtop1_2926(int x, int y)
{
    return new (Active::pool.create()) GimmickCrankPlatformTop1_2926(x, y);
}
static Image* images_gimmickcrankplatformtop2_2927_0_0[1];
static Direction direction_gimmickcrankplatformtop2_2927_0_0 = {0, 0, 0, 0, 1, images_gimmickcrankplatformtop2_2927_0_0, 1};
static Animation anim_gimmickcrankplatformtop2_2927_0 = {&direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, NULL, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0, &direction_gimmickcrankplatformtop2_2927_0_0};
static Animation * anim_array_gimmickcrankplatformtop2_2927[1] = {&anim_gimmickcrankplatformtop2_2927_0};
static Animations anim_gimmickcrankplatformtop2_2927 = {1, &anim_array_gimmickcrankplatformtop2_2927[0]};
static bool anim_gimmickcrankplatformtop2_2927_initialized;
class GimmickCrankPlatformTop2_2927 : public Active
{
public:
    GimmickCrankPlatformTop2_2927(int x, int y) : Active(x, y, GimmickCrankPlatformTop2_2927_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_CrankPlatformTop 2", 26);
#endif
        this->animations = &anim_gimmickcrankplatformtop2_2927;
        if (!anim_gimmickcrankplatformtop2_2927_initialized) {
            anim_gimmickcrankplatformtop2_2927_initialized = true;
            images_gimmickcrankplatformtop2_2927_0_0[0] = get_internal_image(6222);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, 2);
        alterables->values.set(7, 2);
    }
};
FrameObject * create_gimmickcrankplatformtop2_2927(int x, int y)
{
    return new (Active::pool.create()) GimmickCrankPlatformTop2_2927(x, y);
}
static Image* images_tbpipeloop1_2928_0_0[1];
static Direction direction_tbpipeloop1_2928_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop1_2928_0_0, 1};
static Animation anim_tbpipeloop1_2928_0 = {&direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, NULL, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0, &direction_tbpipeloop1_2928_0_0};
static Animation * anim_array_tbpipeloop1_2928[1] = {&anim_tbpipeloop1_2928_0};
static Animations anim_tbpipeloop1_2928 = {1, &anim_array_tbpipeloop1_2928[0]};
static bool anim_tbpipeloop1_2928_initialized;
class TBPipeLoop1_2928 : public Active
{
public:
    TBPipeLoop1_2928(int x, int y) : Active(x, y, TBPipeLoop1_2928_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 1", 13);
#endif
        this->animations = &anim_tbpipeloop1_2928;
        if (!anim_tbpipeloop1_2928_initialized) {
            anim_tbpipeloop1_2928_initialized = true;
            images_tbpipeloop1_2928_0_0[0] = get_internal_image(3044);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop1_2928(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop1_2928(x, y);
}
