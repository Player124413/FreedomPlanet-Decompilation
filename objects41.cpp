#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_soldierwagon_4147_0_0[2];
static Direction direction_soldierwagon_4147_0_0 = {0, 0, 0, 0, 1, images_soldierwagon_4147_0_0, 2};
static Animation anim_soldierwagon_4147_0 = {&direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, NULL, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0, &direction_soldierwagon_4147_0_0};
static Animation * anim_array_soldierwagon_4147[1] = {&anim_soldierwagon_4147_0};
static Animations anim_soldierwagon_4147 = {1, &anim_array_soldierwagon_4147[0]};
static bool anim_soldierwagon_4147_initialized;
class SoldierWagon_4147 : public Active
{
public:
    SoldierWagon_4147(int x, int y) : Active(x, y, SoldierWagon_4147_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SoldierWagon", 12);
#endif
        set_visible(false);
        this->animations = &anim_soldierwagon_4147;
        if (!anim_soldierwagon_4147_initialized) {
            anim_soldierwagon_4147_initialized = true;
            images_soldierwagon_4147_0_0[0] = get_internal_image(7167);
            images_soldierwagon_4147_0_0[1] = get_internal_image(6299);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_soldierwagon_4147(int x, int y)
{
    return new (Active::pool.create()) SoldierWagon_4147(x, y);
}
static Image* images_zaosnowmound_4148_0_0[1];
static Direction direction_zaosnowmound_4148_0_0 = {0, 50, 50, 0, 1, images_zaosnowmound_4148_0_0, 1};
static Animation anim_zaosnowmound_4148_0 = {&direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, NULL, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0, &direction_zaosnowmound_4148_0_0};
static Animation * anim_array_zaosnowmound_4148[1] = {&anim_zaosnowmound_4148_0};
static Animations anim_zaosnowmound_4148 = {1, &anim_array_zaosnowmound_4148[0]};
static bool anim_zaosnowmound_4148_initialized;
class ZaoSnowMound_4148 : public Active
{
public:
    ZaoSnowMound_4148(int x, int y) : Active(x, y, ZaoSnowMound_4148_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ZaoSnowMound", 12);
#endif
        this->animations = &anim_zaosnowmound_4148;
        if (!anim_zaosnowmound_4148_initialized) {
            anim_zaosnowmound_4148_initialized = true;
            images_zaosnowmound_4148_0_0[0] = get_internal_image(11407);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_zaosnowmound_4148(int x, int y)
{
    return new (Active::pool.create()) ZaoSnowMound_4148(x, y);
}
static Image* images_bgfireplace2_4149_0_0[6];
static Direction direction_bgfireplace2_4149_0_0 = {0, 16, 16, 0, -1, images_bgfireplace2_4149_0_0, 6};
static Animation anim_bgfireplace2_4149_0 = {&direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, NULL, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0, &direction_bgfireplace2_4149_0_0};
static Animation * anim_array_bgfireplace2_4149[1] = {&anim_bgfireplace2_4149_0};
static Animations anim_bgfireplace2_4149 = {1, &anim_array_bgfireplace2_4149[0]};
static bool anim_bgfireplace2_4149_initialized;
class BGFireplace2_4149 : public Active
{
public:
    BGFireplace2_4149(int x, int y) : Active(x, y, BGFireplace2_4149_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BG_Fireplace 2", 14);
#endif
        this->animations = &anim_bgfireplace2_4149;
        if (!anim_bgfireplace2_4149_initialized) {
            anim_bgfireplace2_4149_initialized = true;
            images_bgfireplace2_4149_0_0[0] = get_internal_image(4059);
            images_bgfireplace2_4149_0_0[1] = get_internal_image(5218);
            images_bgfireplace2_4149_0_0[2] = get_internal_image(4709);
            images_bgfireplace2_4149_0_0[3] = get_internal_image(4180);
            images_bgfireplace2_4149_0_0[4] = get_internal_image(5254);
            images_bgfireplace2_4149_0_0[5] = get_internal_image(4204);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bgfireplace2_4149(int x, int y)
{
    return new (Active::pool.create()) BGFireplace2_4149(x, y);
}
class BGFireplace_4150 : public Backdrop
{
public:
    BGFireplace_4150(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Fireplace", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FIREPLACE
        manager.frame->back_instances[BACK_ID_BG_FIREPLACE].push_back(this);
#endif
        image = get_internal_image(16067);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgfireplace_4150(int x, int y)
{
    return new (Backdrop::pool.create()) BGFireplace_4150(x, y);
}
class Backdrop7_4151 : public Backdrop
{
public:
    Backdrop7_4151(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_7
        manager.frame->back_instances[BACK_ID_BACKDROP_7].push_back(this);
#endif
        image = get_internal_image(3943);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop7_4151(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop7_4151(x, y);
}
class Backdrop8_4152 : public Backdrop
{
public:
    Backdrop8_4152(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_8
        manager.frame->back_instances[BACK_ID_BACKDROP_8].push_back(this);
#endif
        image = get_internal_image(4050);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop8_4152(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop8_4152(x, y);
}
class Backdrop12_4153 : public Backdrop
{
public:
    Backdrop12_4153(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 12", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_12
        manager.frame->back_instances[BACK_ID_BACKDROP_12].push_back(this);
#endif
        image = get_internal_image(4182);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop12_4153(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop12_4153(x, y);
}
static Image* images_playerzaotank2_4154_0_0[1];
static Direction direction_playerzaotank2_4154_0_0 = {0, 50, 50, 0, 1, images_playerzaotank2_4154_0_0, 1};
static Animation anim_playerzaotank2_4154_0 = {&direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, NULL, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0, &direction_playerzaotank2_4154_0_0};
static Animation * anim_array_playerzaotank2_4154[1] = {&anim_playerzaotank2_4154_0};
static Animations anim_playerzaotank2_4154 = {1, &anim_array_playerzaotank2_4154[0]};
static bool anim_playerzaotank2_4154_initialized;
class PlayerZaoTank2_4154 : public Active
{
public:
    PlayerZaoTank2_4154(int x, int y) : Active(x, y, PlayerZaoTank2_4154_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_ZaoTank 2", 16);
#endif
        set_visible(false);
        this->animations = &anim_playerzaotank2_4154;
        if (!anim_playerzaotank2_4154_initialized) {
            anim_playerzaotank2_4154_initialized = true;
            images_playerzaotank2_4154_0_0[0] = get_internal_image(12780);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
        alterables->values.set(3, 100);
    }
};
FrameObject * create_playerzaotank2_4154(int x, int y)
{
    return new (Active::pool.create()) PlayerZaoTank2_4154(x, y);
}
static Image* images_playerzaotank_4155_0_0[4];
static Direction direction_playerzaotank_4155_0_0 = {0, 75, 75, 0, -1, images_playerzaotank_4155_0_0, 4};
static Animation anim_playerzaotank_4155_0 = {&direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, NULL, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0, &direction_playerzaotank_4155_0_0};
static Animation * anim_array_playerzaotank_4155[1] = {&anim_playerzaotank_4155_0};
static Animations anim_playerzaotank_4155 = {1, &anim_array_playerzaotank_4155[0]};
static bool anim_playerzaotank_4155_initialized;
class PlayerZaoTank_4155 : public Active
{
public:
    PlayerZaoTank_4155(int x, int y) : Active(x, y, PlayerZaoTank_4155_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_ZaoTank", 14);
#endif
        set_visible(false);
        this->animations = &anim_playerzaotank_4155;
        if (!anim_playerzaotank_4155_initialized) {
            anim_playerzaotank_4155_initialized = true;
            images_playerzaotank_4155_0_0[0] = get_internal_image(2379);
            images_playerzaotank_4155_0_0[1] = get_internal_image(202);
            images_playerzaotank_4155_0_0[2] = get_internal_image(2732);
            images_playerzaotank_4155_0_0[3] = get_internal_image(1335);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playerzaotank_4155(int x, int y)
{
    return new (Active::pool.create()) PlayerZaoTank_4155(x, y);
}
static Image* images_magisterletter_4156_0_0[1];
static Direction direction_magisterletter_4156_0_0 = {0, 50, 50, 0, 1, images_magisterletter_4156_0_0, 1};
static Animation anim_magisterletter_4156_0 = {&direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, NULL, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0, &direction_magisterletter_4156_0_0};
static Animation * anim_array_magisterletter_4156[1] = {&anim_magisterletter_4156_0};
static Animations anim_magisterletter_4156 = {1, &anim_array_magisterletter_4156[0]};
static bool anim_magisterletter_4156_initialized;
class MagisterLetter_4156 : public Active
{
public:
    MagisterLetter_4156(int x, int y) : Active(x, y, MagisterLetter_4156_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("MagisterLetter", 14);
#endif
        this->animations = &anim_magisterletter_4156;
        if (!anim_magisterletter_4156_initialized) {
            anim_magisterletter_4156_initialized = true;
            images_magisterletter_4156_0_0[0] = get_internal_image(14351);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_magisterletter_4156(int x, int y)
{
    return new (Active::pool.create()) MagisterLetter_4156(x, y);
}
static Image* images_schmupfloor_4157_0_0[1];
static Direction direction_schmupfloor_4157_0_0 = {0, 50, 50, 0, 1, images_schmupfloor_4157_0_0, 1};
static Animation anim_schmupfloor_4157_0 = {&direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, NULL, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0, &direction_schmupfloor_4157_0_0};
static Animation * anim_array_schmupfloor_4157[1] = {&anim_schmupfloor_4157_0};
static Animations anim_schmupfloor_4157 = {1, &anim_array_schmupfloor_4157[0]};
static bool anim_schmupfloor_4157_initialized;
class SchmupFloor_4157 : public Active
{
public:
    SchmupFloor_4157(int x, int y) : Active(x, y, SchmupFloor_4157_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SchmupFloor", 11);
#endif
        set_visible(false);
        this->animations = &anim_schmupfloor_4157;
        if (!anim_schmupfloor_4157_initialized) {
            anim_schmupfloor_4157_initialized = true;
            images_schmupfloor_4157_0_0[0] = get_internal_image(6717);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_schmupfloor_4157(int x, int y)
{
    return new (Active::pool.create()) SchmupFloor_4157(x, y);
}
static Image* images_npcdail_4158_0_0[1];
static Direction direction_npcdail_4158_0_0 = {0, 50, 50, 0, 1, images_npcdail_4158_0_0, 1};
static Image* images_npcdail_4158_0_16[1];
static Direction direction_npcdail_4158_0_16 = {16, 50, 50, 0, 1, images_npcdail_4158_0_16, 1};
static Animation anim_npcdail_4158_0 = {&direction_npcdail_4158_0_0, &direction_npcdail_4158_0_0, &direction_npcdail_4158_0_0, &direction_npcdail_4158_0_0, &direction_npcdail_4158_0_0, &direction_npcdail_4158_0_0, &direction_npcdail_4158_0_0, &direction_npcdail_4158_0_0, NULL, &direction_npcdail_4158_0_16, &direction_npcdail_4158_0_16, &direction_npcdail_4158_0_16, &direction_npcdail_4158_0_16, &direction_npcdail_4158_0_16, &direction_npcdail_4158_0_16, &direction_npcdail_4158_0_16, &direction_npcdail_4158_0_16, &direction_npcdail_4158_0_16, &direction_npcdail_4158_0_16, &direction_npcdail_4158_0_16, &direction_npcdail_4158_0_16, &direction_npcdail_4158_0_16, &direction_npcdail_4158_0_16, &direction_npcdail_4158_0_16, NULL, &direction_npcdail_4158_0_0, &direction_npcdail_4158_0_0, &direction_npcdail_4158_0_0, &direction_npcdail_4158_0_0, &direction_npcdail_4158_0_0, &direction_npcdail_4158_0_0, &direction_npcdail_4158_0_0};
static Image* images_npcdail_4158_5_0[21];
static Direction direction_npcdail_4158_5_0 = {0, 50, 50, 0, 1, images_npcdail_4158_5_0, 21};
static Image* images_npcdail_4158_5_16[21];
static Direction direction_npcdail_4158_5_16 = {16, 50, 50, 0, 1, images_npcdail_4158_5_16, 21};
static Animation anim_npcdail_4158_5 = {&direction_npcdail_4158_5_0, &direction_npcdail_4158_5_0, &direction_npcdail_4158_5_0, &direction_npcdail_4158_5_0, &direction_npcdail_4158_5_0, &direction_npcdail_4158_5_0, &direction_npcdail_4158_5_0, &direction_npcdail_4158_5_0, NULL, &direction_npcdail_4158_5_16, &direction_npcdail_4158_5_16, &direction_npcdail_4158_5_16, &direction_npcdail_4158_5_16, &direction_npcdail_4158_5_16, &direction_npcdail_4158_5_16, &direction_npcdail_4158_5_16, &direction_npcdail_4158_5_16, &direction_npcdail_4158_5_16, &direction_npcdail_4158_5_16, &direction_npcdail_4158_5_16, &direction_npcdail_4158_5_16, &direction_npcdail_4158_5_16, &direction_npcdail_4158_5_16, &direction_npcdail_4158_5_16, NULL, &direction_npcdail_4158_5_0, &direction_npcdail_4158_5_0, &direction_npcdail_4158_5_0, &direction_npcdail_4158_5_0, &direction_npcdail_4158_5_0, &direction_npcdail_4158_5_0, &direction_npcdail_4158_5_0};
static Image* images_npcdail_4158_8_0[4];
static Direction direction_npcdail_4158_8_0 = {0, 15, 15, 2, -1, images_npcdail_4158_8_0, 4};
static Image* images_npcdail_4158_8_1[1];
static Direction direction_npcdail_4158_8_1 = {1, 50, 50, 0, 1, images_npcdail_4158_8_1, 1};
static Animation anim_npcdail_4158_8 = {&direction_npcdail_4158_8_0, &direction_npcdail_4158_8_1, &direction_npcdail_4158_8_1, &direction_npcdail_4158_8_1, &direction_npcdail_4158_8_1, &direction_npcdail_4158_8_1, &direction_npcdail_4158_8_1, &direction_npcdail_4158_8_1, &direction_npcdail_4158_8_1, &direction_npcdail_4158_8_1, &direction_npcdail_4158_8_1, &direction_npcdail_4158_8_1, &direction_npcdail_4158_8_1, &direction_npcdail_4158_8_1, &direction_npcdail_4158_8_1, &direction_npcdail_4158_8_1, &direction_npcdail_4158_8_1, &direction_npcdail_4158_8_0, &direction_npcdail_4158_8_0, &direction_npcdail_4158_8_0, &direction_npcdail_4158_8_0, &direction_npcdail_4158_8_0, &direction_npcdail_4158_8_0, &direction_npcdail_4158_8_0, &direction_npcdail_4158_8_0, &direction_npcdail_4158_8_0, &direction_npcdail_4158_8_0, &direction_npcdail_4158_8_0, &direction_npcdail_4158_8_0, &direction_npcdail_4158_8_0, &direction_npcdail_4158_8_0, &direction_npcdail_4158_8_0};
static Image* images_npcdail_4158_9_16[4];
static Direction direction_npcdail_4158_9_16 = {16, 9, 9, 3, -1, images_npcdail_4158_9_16, 4};
static Animation anim_npcdail_4158_9 = {NULL, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16, &direction_npcdail_4158_9_16};
static Image* images_npcdail_4158_10_0[1];
static Direction direction_npcdail_4158_10_0 = {0, 50, 50, 0, -1, images_npcdail_4158_10_0, 1};
static Animation anim_npcdail_4158_10 = {&direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, NULL, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0, &direction_npcdail_4158_10_0};
static Image* images_npcdail_4158_11_0[2];
static Direction direction_npcdail_4158_11_0 = {0, 23, 23, 0, -1, images_npcdail_4158_11_0, 2};
static Animation anim_npcdail_4158_11 = {&direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, NULL, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0, &direction_npcdail_4158_11_0};
static Animation * anim_array_npcdail_4158[12] = {&anim_npcdail_4158_0, NULL, NULL, NULL, NULL, &anim_npcdail_4158_5, NULL, NULL, &anim_npcdail_4158_8, &anim_npcdail_4158_9, &anim_npcdail_4158_10, &anim_npcdail_4158_11};
static Animations anim_npcdail_4158 = {12, &anim_array_npcdail_4158[0]};
static bool anim_npcdail_4158_initialized;
class NPCDail_4158 : public Active
{
public:
    NPCDail_4158(int x, int y) : Active(x, y, NPCDail_4158_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Dail", 8);
#endif
        set_visible(false);
        this->animations = &anim_npcdail_4158;
        if (!anim_npcdail_4158_initialized) {
            anim_npcdail_4158_initialized = true;
            images_npcdail_4158_0_0[0] = get_internal_image(4872);
            images_npcdail_4158_0_16[0] = get_internal_image(16237);
            images_npcdail_4158_5_0[0] = get_internal_image(7730);
            images_npcdail_4158_5_0[1] = get_internal_image(4972);
            images_npcdail_4158_5_0[2] = get_internal_image(7768);
            images_npcdail_4158_5_0[3] = get_internal_image(7769);
            images_npcdail_4158_5_0[4] = get_internal_image(15524);
            images_npcdail_4158_5_0[5] = get_internal_image(2996);
            images_npcdail_4158_5_0[6] = get_internal_image(16179);
            images_npcdail_4158_5_0[7] = get_internal_image(16182);
            images_npcdail_4158_5_0[8] = get_internal_image(16183);
            images_npcdail_4158_5_0[9] = get_internal_image(16176);
            images_npcdail_4158_5_0[10] = get_internal_image(16184);
            images_npcdail_4158_5_0[11] = get_internal_image(16185);
            images_npcdail_4158_5_0[12] = get_internal_image(16225);
            images_npcdail_4158_5_0[13] = get_internal_image(16229);
            images_npcdail_4158_5_0[14] = get_internal_image(7767);
            images_npcdail_4158_5_0[15] = get_internal_image(16231);
            images_npcdail_4158_5_0[16] = get_internal_image(16232);
            images_npcdail_4158_5_0[17] = get_internal_image(16233);
            images_npcdail_4158_5_0[18] = get_internal_image(16234);
            images_npcdail_4158_5_0[19] = get_internal_image(16235);
            images_npcdail_4158_5_0[20] = get_internal_image(16236);
            images_npcdail_4158_5_16[0] = get_internal_image(15826);
            images_npcdail_4158_5_16[1] = get_internal_image(16270);
            images_npcdail_4158_5_16[2] = get_internal_image(16046);
            images_npcdail_4158_5_16[3] = get_internal_image(16144);
            images_npcdail_4158_5_16[4] = get_internal_image(16333);
            images_npcdail_4158_5_16[5] = get_internal_image(16145);
            images_npcdail_4158_5_16[6] = get_internal_image(16532);
            images_npcdail_4158_5_16[7] = get_internal_image(16533);
            images_npcdail_4158_5_16[8] = get_internal_image(16534);
            images_npcdail_4158_5_16[9] = get_internal_image(16535);
            images_npcdail_4158_5_16[10] = get_internal_image(16536);
            images_npcdail_4158_5_16[11] = get_internal_image(16537);
            images_npcdail_4158_5_16[12] = get_internal_image(16538);
            images_npcdail_4158_5_16[13] = get_internal_image(16539);
            images_npcdail_4158_5_16[14] = get_internal_image(16146);
            images_npcdail_4158_5_16[15] = get_internal_image(16540);
            images_npcdail_4158_5_16[16] = get_internal_image(16541);
            images_npcdail_4158_5_16[17] = get_internal_image(16542);
            images_npcdail_4158_5_16[18] = get_internal_image(16543);
            images_npcdail_4158_5_16[19] = get_internal_image(16544);
            images_npcdail_4158_5_16[20] = get_internal_image(16545);
            images_npcdail_4158_8_0[0] = get_internal_image(156);
            images_npcdail_4158_8_0[1] = get_internal_image(156);
            images_npcdail_4158_8_0[2] = get_internal_image(315);
            images_npcdail_4158_8_0[3] = get_internal_image(554);
            images_npcdail_4158_8_1[0] = get_internal_image(315);
            images_npcdail_4158_9_16[0] = get_internal_image(2863);
            images_npcdail_4158_9_16[1] = get_internal_image(2922);
            images_npcdail_4158_9_16[2] = get_internal_image(2923);
            images_npcdail_4158_9_16[3] = get_internal_image(2946);
            images_npcdail_4158_10_0[0] = get_internal_image(14505);
            images_npcdail_4158_11_0[0] = get_internal_image(676);
            images_npcdail_4158_11_0[1] = get_internal_image(678);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcdail_4158(int x, int y)
{
    return new (Active::pool.create()) NPCDail_4158(x, y);
}
class Message_4159 : public TextBlitter
{
public:
    Message_4159(int x, int y) : TextBlitter(x, y, Message_4159_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Message", 7);
#endif
        flags &= ~SCROLL;
        width = 321;
        height = 175;
        char_width = 8;
        char_height = 20;
        x_spacing = 0;
        y_spacing = 0;
        char_offset = 0;
        x_off = 0;
        y_off = 0;
        image = get_internal_image(5259);
        image_width = 256;
        alignment = ALIGN_HCENTER | ALIGN_VCENTER;
        static int charmap[256];
        static bool initialized = false;
        this->charmap = &charmap[0];
        charmap_str = &str_0123456789_abcdefghijklmnopqrstuvwxyz_abcdefghijklmnopqrstuvwxyz_2;
        if (!initialized) {
            initialized = true;
            initialize(*charmap_str);
        }
        transparent_color = Color(0, 0, 0);
        wrap = true;
        set_text(std::string("PLACEHOLDER FRAME", 17));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_message_4159(int x, int y)
{
    return new (TextBlitter::pool.create()) Message_4159(x, y);
}
class DialogData_4160 : public Text
{
public:
    DialogData_4160(int x, int y) : Text(x, y, DialogData_4160_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Dialog Data", 11);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 150;
        height = 17;
        blend_color = Color(0, 0, 0);
        bold = false;
        italic = false;
        font_name = std::string("Arial", 5);
        font = get_font(10, 0);
        alignment = ALIGN_LEFT | ALIGN_TOP;
        add_line(std::string("07 06 go_05_06 We ain't gonna stay hidden forever, spaceman. Be quick about it.", 79));
        add_line(std::string("02 12 ca_29_03 For sure! It's what we're all about.", 51));
        add_line(std::string("10 21 za_04_01 What are THEY doing here\?!", 41));
        add_line(std::string("07 00 go_06_01 Nice hat.", 24));
        add_line(std::string("10 00 za_04_02 Nice gut.", 24));
        add_line(std::string("03 00 mi_22_01 Let me help!", 27));
        add_line(std::string("07 27 go_06_02 It seems that we have a common enemy, Zao.", 57));
        add_line(std::string("10 00 za_04_04 So let me get this straight... The Magister says that if we join together and fight Mr. Braven, we get half of the Kingdom Stone's energy\?", 153));
        add_line(std::string("07 00 go_06_03 Sounds like a fair offer, does it not\?", 53));
        add_line(std::string("10 21 za_04_05 Are you kidding\?! My city needs WAY more than half!", 66));
        add_line(std::string("07 24 go_06_04 Phah! You just want to hog the last of our reserves!", 67));
        add_line(std::string("10 30 za_04_06 I know you feel a little jealous, but I can't help if my city is bigger than yours!", 98));
        add_line(std::string("07 18 go_06_05 RRRRAGH!", 23));
        add_line(std::string("05 21 to_21_01 Hold on a minute, fellas! This is exactly what Brevon wants! For you two to fight while he gets away with all of your energy!", 140));
        add_line(std::string("07 24 go_06_06 What difference does it make if it's Brevon or this swine\?", 73));
        add_line(std::string("10 36 za_04_07 Upftcrhthrchffooo We're marching into Shuigang whether you like it or not!", 89));
        add_line(std::string("07 24 go_06_07 You don't have the guts!", 39));
        add_line(std::string("03 57 mi_22_03 Look!", 20));
        add_line(std::string("07 21 go_06_08 Dragon...", 24));
        add_line(std::string("07 18 go_06_09 Kneel before the ancient beast!", 46));
        add_line(std::string("10 39 za_04_08 Oh\?", 18));
        add_line(std::string("10 39 za_04_09 You're saying that... we should work together\?", 61));
        add_line(std::string("10 09 za_04_10 Ohohoh, of course! Eheheh! Heh... Please don't eat us!", 69));
        add_line(std::string("03 57 mi_22_04 Was that...\?", 27));
        add_line(std::string("05 21 to_21_02 I couldn't have been her... could it\?", 52));
        add_line(std::string("01 00 li_35_01 Careful what you wish for.", 41));
        add_line(std::string("02 33 ca_30_01 LILAC!", 21));
        add_line(std::string("03 33 mi_22_05 LILAC!", 21));
        add_line(std::string("05 06 to_21_03 LILAC!", 21));
        add_line(std::string("01 57 li_35_02 Guys!!", 21));
        add_line(std::string("03 03 mi_22_06 It's really you! You came back!", 46));
        add_line(std::string("02 48 ca_30_03 Where've you been\? How did you do that\?\?", 55));
        add_line(std::string("01 30 li_35_03 I didn't do it. This little fella did.", 53));
        add_line(std::string("03 57 mi_22_07 Eeeeh!", 21));
        add_line(std::string("01 27 li_35_04 It's okay, guys. This robot wasn't made by Brevon.", 65));
        add_line(std::string("05 00 to_21_05 Really!", 22));
        add_line(std::string("01 27 li_35_05 It's a long story... but the Magister believes us now. We have his full support.", 95));
        add_line(std::string("02 09 ca_30_04 Awww yeah! That's ma girl!", 41));
        add_line(std::string("07 18 go_06_10 My friends! We have been blessed with the seal of the dragon! We must heed its call and join together for the greater good!", 138));
        add_line(std::string("10 09 za_04_11 Under my leadership!", 35));
        add_line(std::string("07 06 go_06_11 ...You can't be serious.", 39));
        add_line(std::string("01 00 li_36_01 Uh, excuse me...", 31));
        add_line(std::string("07 00 go_06_12 You're alive\?", 28));
        add_line(std::string("01 00 li_36_02 Of course! I was the one who led that dragon here.", 65));
        add_line(std::string("02 00 ca_30_05 And guess what, Mayor Zao\? Lilac said that the invaders have a lot of treasure on their ship!", 108));
        add_line(std::string("10 00 za_04_12 Of course!", 25));
        add_line(std::string("10 00 za_04_13 Hear this, my friends! There's treasure to be won from this battle!", 82));
        add_line(std::string("10 00 za_04_14 Even if you don't fight for freedom, fight for wealth! For glory! For everlasting chow mein!", 107));
        add_line(std::string());
        add_line(std::string());
        add_line(std::string("07 00 go_07_01 What can you tell us about the invaders\?", 55));
        add_line(std::string("05 00 to_22_01 Well, Brevon is a starship commander. He doesn't have as much experience fighting on the ground as you do.", 121));
        add_line(std::string("10 21 za_05_01 Then we shall take the battle to the streets!", 60));
        add_line(std::string("07 00 go_07_02 But we need to cross the snowfields without gettin' wasted.", 74));
        add_line(std::string("01 00 li_37_01 We do have one advantage... Brevon wants the four of us dead no matter what.", 91));
        add_line(std::string("01 24 li_37_02 If he sees us coming, we can distract him.", 57));
        add_line(std::string("07 00 go_07_03 A diversion\? Do you really think you can pull it off\?", 68));
        add_line(std::string("02 00 ca_31_01 Remember all the times we distracted -you-\?", 58));
        add_line(std::string("07 06 go_07_04 Point taken.", 27));
        add_line(std::string("10 00 za_05_02 What about the stone\? How do we get it back\?", 59));
        add_line(std::string("05 00 to_22_02 I could modify one of my hacking devices to knock out power to the engine mainframe.", 99));
        add_line(std::string("10 00 za_05_03 ...In my language\?", 33));
        add_line(std::string("01 24 li_37_03 Kill the power, get the stone back... Right\?", 59));
        add_line(std::string("05 00 to_22_03 You got it.", 26));
        add_line(std::string("05 00 to_22_04 I hope this works. In case it doesn't... I need you to be prepared for what I might have to do.", 110));
        add_line(std::string("01 72 li_37_04 ...It'll work. It has to.", 40));
        add_line(std::string("01 00 li_37_05 ...Would Brevon have left us alone if we hadn't tried to stop him\?", 81));
        add_line(std::string("05 18 to_22_05 He pulled that trick on you, huh\?", 48));
        add_line(std::string("01 00 li_37_06 But is it true\?", 30));
        add_line(std::string("05 00 to_22_06 Maybe, but I wouldn't trust him on it. Even if he did leave your people alone, it would only be a matter", 119));
        add_line(std::string("05 00 to_xx_xx of time before his conquest affected your world.", 63));
        add_line(std::string("01 24 li_37_07 ...You're right. We can't quit now.", 50));
        add_line(std::string("10 00 za_06_01 Gyaah!", 21));
        add_line(std::string("07 00 go_08_01 It's an ambush!", 30));
        add_line(std::string("07 00 go_08_02 Keep moving! We'll hold them off!", 48));
        add_line(std::string("10 00 za_06_02 You better!", 26));
        add_line(std::string("10 00 za_06_03 Alright! While you're driving my tank, I have only two rules...", 78));
        add_line(std::string("10 00 za_06_04 Aim, and fire!", 29));
        add_line(std::string("01 00 li_38_01 You ready, Carol\?", 32));
        add_line(std::string("02 00 ca_32_01 Ready to rock!", 29));
        add_line(std::string("01 00 li_38_02 Milla\?", 21));
        add_line(std::string("03 00 mi_23_01 Together!", 24));
        add_line(std::string("01 00 li_38_03 Let's show this green maniac how to save a planet!", 65));
        add_line(std::string("01 42 li_49_01 I couldn't save it... I couldn't even stop him from getting away...", 82));
        add_line(std::string("05 00 to_30_01 Don't beat yourself up. Brevon didn't get the stone, and his army was destroyed with his ship.", 109));
        add_line(std::string("05 00 to_30_02 Thanks to you, our mission is complete.", 54));
        add_line(std::string("01 66 li_49_02 But at what cost\? How are we going to survive without any more energy\?", 85));
        add_line(std::string("02 54 ca_42_01 Uhh, Lilac... You might wanna look up.", 53));
        add_line(std::string("03 00 mi_29_01 Wow...", 21));
        add_line(std::string("01 00 li_49_03 It's... It's not destroyed\?", 42));
        add_line(std::string("01 00 li_49_04 It must have changed form!", 41));
        add_line(std::string("05 00 to_30_03 Call me impressed...", 35));
        add_line(std::string("02 00 ca_41_03 She's alive!", 27));
        add_line(std::string("03 63 mi_28_02 I'm sorry...", 27));
        add_line(std::string("01 00 li_48_02 You weren't yourself. It's okay.", 47));
        add_line(std::string("01 00 li_48_03 It's okay.", 25));
        add_line(std::string("01 00 li_48_01 Milla!", 21));
        add_line(std::string("02 00 ca_22_01 STOP!", 20));
        add_line(std::string("13 00 sx_07_01 THE ALIEN ARMY HAS COMMENCED ITS ATTACK.", 55));
        add_line(std::string("12 16 br_08_01 Give the order to your troops.", 45));
        add_line(std::string("11 00 da_05_00 It will be done.", 31));
        add_line(std::string("12 28 br_08_02 Find the Commander and his pets and tear them to shreds. And leave their brains intact if possible. I might use them for something.", 146));
        add_line(std::string("12 28 br_08_03 Fire at will!", 28));
        create_alterables();
    }
};
FrameObject * create_dialogdata_4160(int x, int y)
{
    return new (Text::pool.create()) DialogData_4160(x, y);
}
static Image* images_breakableshuigangpillarpiece_4161_0_0[6];
static Direction direction_breakableshuigangpillarpiece_4161_0_0 = {0, 0, 0, 0, 1, images_breakableshuigangpillarpiece_4161_0_0, 6};
static Animation anim_breakableshuigangpillarpiece_4161_0 = {&direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, NULL, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0, &direction_breakableshuigangpillarpiece_4161_0_0};
static Animation * anim_array_breakableshuigangpillarpiece_4161[1] = {&anim_breakableshuigangpillarpiece_4161_0};
static Animations anim_breakableshuigangpillarpiece_4161 = {1, &anim_array_breakableshuigangpillarpiece_4161[0]};
static bool anim_breakableshuigangpillarpiece_4161_initialized;
class BreakableShuigangPillarPiece_4161 : public Active
{
public:
    BreakableShuigangPillarPiece_4161(int x, int y) : Active(x, y, BreakableShuigangPillarPiece_4161_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableShuigangPillarPiece", 28);
#endif
        this->animations = &anim_breakableshuigangpillarpiece_4161;
        if (!anim_breakableshuigangpillarpiece_4161_initialized) {
            anim_breakableshuigangpillarpiece_4161_initialized = true;
            images_breakableshuigangpillarpiece_4161_0_0[0] = get_internal_image(7980);
            images_breakableshuigangpillarpiece_4161_0_0[1] = get_internal_image(8490);
            images_breakableshuigangpillarpiece_4161_0_0[2] = get_internal_image(4417);
            images_breakableshuigangpillarpiece_4161_0_0[3] = get_internal_image(7421);
            images_breakableshuigangpillarpiece_4161_0_0[4] = get_internal_image(7975);
            images_breakableshuigangpillarpiece_4161_0_0[5] = get_internal_image(7978);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakableshuigangpillarpiece_4161(int x, int y)
{
    return new (Active::pool.create()) BreakableShuigangPillarPiece_4161(x, y);
}
static Image* images_npcsgmerc_4162_0_0[1];
static Direction direction_npcsgmerc_4162_0_0 = {0, 10, 10, 0, -1, images_npcsgmerc_4162_0_0, 1};
static Image* images_npcsgmerc_4162_0_16[1];
static Direction direction_npcsgmerc_4162_0_16 = {16, 10, 10, 0, -1, images_npcsgmerc_4162_0_16, 1};
static Animation anim_npcsgmerc_4162_0 = {&direction_npcsgmerc_4162_0_0, &direction_npcsgmerc_4162_0_0, &direction_npcsgmerc_4162_0_0, &direction_npcsgmerc_4162_0_0, &direction_npcsgmerc_4162_0_0, &direction_npcsgmerc_4162_0_0, &direction_npcsgmerc_4162_0_0, &direction_npcsgmerc_4162_0_0, NULL, &direction_npcsgmerc_4162_0_16, &direction_npcsgmerc_4162_0_16, &direction_npcsgmerc_4162_0_16, &direction_npcsgmerc_4162_0_16, &direction_npcsgmerc_4162_0_16, &direction_npcsgmerc_4162_0_16, &direction_npcsgmerc_4162_0_16, &direction_npcsgmerc_4162_0_16, &direction_npcsgmerc_4162_0_16, &direction_npcsgmerc_4162_0_16, &direction_npcsgmerc_4162_0_16, &direction_npcsgmerc_4162_0_16, &direction_npcsgmerc_4162_0_16, &direction_npcsgmerc_4162_0_16, &direction_npcsgmerc_4162_0_16, NULL, &direction_npcsgmerc_4162_0_0, &direction_npcsgmerc_4162_0_0, &direction_npcsgmerc_4162_0_0, &direction_npcsgmerc_4162_0_0, &direction_npcsgmerc_4162_0_0, &direction_npcsgmerc_4162_0_0, &direction_npcsgmerc_4162_0_0};
static Image* images_npcsgmerc_4162_2_0[8];
static Direction direction_npcsgmerc_4162_2_0 = {0, 25, 25, 0, -1, images_npcsgmerc_4162_2_0, 8};
static Image* images_npcsgmerc_4162_2_1[8];
static Direction direction_npcsgmerc_4162_2_1 = {1, 25, 25, 0, -1, images_npcsgmerc_4162_2_1, 8};
static Image* images_npcsgmerc_4162_2_16[8];
static Direction direction_npcsgmerc_4162_2_16 = {16, 25, 25, 0, -1, images_npcsgmerc_4162_2_16, 8};
static Image* images_npcsgmerc_4162_2_17[8];
static Direction direction_npcsgmerc_4162_2_17 = {17, 25, 25, 0, -1, images_npcsgmerc_4162_2_17, 8};
static Animation anim_npcsgmerc_4162_2 = {&direction_npcsgmerc_4162_2_0, &direction_npcsgmerc_4162_2_1, &direction_npcsgmerc_4162_2_1, &direction_npcsgmerc_4162_2_1, &direction_npcsgmerc_4162_2_1, &direction_npcsgmerc_4162_2_1, &direction_npcsgmerc_4162_2_1, &direction_npcsgmerc_4162_2_1, &direction_npcsgmerc_4162_2_1, &direction_npcsgmerc_4162_2_16, &direction_npcsgmerc_4162_2_16, &direction_npcsgmerc_4162_2_16, &direction_npcsgmerc_4162_2_16, &direction_npcsgmerc_4162_2_16, &direction_npcsgmerc_4162_2_16, &direction_npcsgmerc_4162_2_16, &direction_npcsgmerc_4162_2_16, &direction_npcsgmerc_4162_2_17, &direction_npcsgmerc_4162_2_17, &direction_npcsgmerc_4162_2_17, &direction_npcsgmerc_4162_2_17, &direction_npcsgmerc_4162_2_17, &direction_npcsgmerc_4162_2_17, &direction_npcsgmerc_4162_2_17, &direction_npcsgmerc_4162_2_17, &direction_npcsgmerc_4162_2_0, &direction_npcsgmerc_4162_2_0, &direction_npcsgmerc_4162_2_0, &direction_npcsgmerc_4162_2_0, &direction_npcsgmerc_4162_2_0, &direction_npcsgmerc_4162_2_0, &direction_npcsgmerc_4162_2_0};
static Image* images_npcsgmerc_4162_5_0[3];
static Direction direction_npcsgmerc_4162_5_0 = {0, 0, 0, 0, -1, images_npcsgmerc_4162_5_0, 3};
static Image* images_npcsgmerc_4162_5_16[3];
static Direction direction_npcsgmerc_4162_5_16 = {16, 0, 0, 0, -1, images_npcsgmerc_4162_5_16, 3};
static Animation anim_npcsgmerc_4162_5 = {&direction_npcsgmerc_4162_5_0, &direction_npcsgmerc_4162_5_0, &direction_npcsgmerc_4162_5_0, &direction_npcsgmerc_4162_5_0, &direction_npcsgmerc_4162_5_0, &direction_npcsgmerc_4162_5_0, &direction_npcsgmerc_4162_5_0, &direction_npcsgmerc_4162_5_0, NULL, &direction_npcsgmerc_4162_5_16, &direction_npcsgmerc_4162_5_16, &direction_npcsgmerc_4162_5_16, &direction_npcsgmerc_4162_5_16, &direction_npcsgmerc_4162_5_16, &direction_npcsgmerc_4162_5_16, &direction_npcsgmerc_4162_5_16, &direction_npcsgmerc_4162_5_16, &direction_npcsgmerc_4162_5_16, &direction_npcsgmerc_4162_5_16, &direction_npcsgmerc_4162_5_16, &direction_npcsgmerc_4162_5_16, &direction_npcsgmerc_4162_5_16, &direction_npcsgmerc_4162_5_16, &direction_npcsgmerc_4162_5_16, NULL, &direction_npcsgmerc_4162_5_0, &direction_npcsgmerc_4162_5_0, &direction_npcsgmerc_4162_5_0, &direction_npcsgmerc_4162_5_0, &direction_npcsgmerc_4162_5_0, &direction_npcsgmerc_4162_5_0, &direction_npcsgmerc_4162_5_0};
static Image* images_npcsgmerc_4162_7_0[1];
static Direction direction_npcsgmerc_4162_7_0 = {0, 10, 10, 0, -1, images_npcsgmerc_4162_7_0, 1};
static Image* images_npcsgmerc_4162_7_8[1];
static Direction direction_npcsgmerc_4162_7_8 = {8, 50, 50, 0, 1, images_npcsgmerc_4162_7_8, 1};
static Image* images_npcsgmerc_4162_7_16[1];
static Direction direction_npcsgmerc_4162_7_16 = {16, 10, 10, 0, -1, images_npcsgmerc_4162_7_16, 1};
static Animation anim_npcsgmerc_4162_7 = {&direction_npcsgmerc_4162_7_0, &direction_npcsgmerc_4162_7_0, &direction_npcsgmerc_4162_7_0, &direction_npcsgmerc_4162_7_0, NULL, &direction_npcsgmerc_4162_7_8, &direction_npcsgmerc_4162_7_8, &direction_npcsgmerc_4162_7_8, &direction_npcsgmerc_4162_7_8, &direction_npcsgmerc_4162_7_8, &direction_npcsgmerc_4162_7_8, &direction_npcsgmerc_4162_7_8, NULL, &direction_npcsgmerc_4162_7_16, &direction_npcsgmerc_4162_7_16, &direction_npcsgmerc_4162_7_16, &direction_npcsgmerc_4162_7_16, &direction_npcsgmerc_4162_7_16, &direction_npcsgmerc_4162_7_16, &direction_npcsgmerc_4162_7_16, &direction_npcsgmerc_4162_7_16, &direction_npcsgmerc_4162_7_16, &direction_npcsgmerc_4162_7_16, &direction_npcsgmerc_4162_7_16, NULL, &direction_npcsgmerc_4162_7_0, &direction_npcsgmerc_4162_7_0, &direction_npcsgmerc_4162_7_0, &direction_npcsgmerc_4162_7_0, &direction_npcsgmerc_4162_7_0, &direction_npcsgmerc_4162_7_0, &direction_npcsgmerc_4162_7_0};
static Image* images_npcsgmerc_4162_8_0[1];
static Direction direction_npcsgmerc_4162_8_0 = {0, 50, 50, 0, -1, images_npcsgmerc_4162_8_0, 1};
static Image* images_npcsgmerc_4162_8_16[1];
static Direction direction_npcsgmerc_4162_8_16 = {16, 50, 50, 0, -1, images_npcsgmerc_4162_8_16, 1};
static Animation anim_npcsgmerc_4162_8 = {&direction_npcsgmerc_4162_8_0, &direction_npcsgmerc_4162_8_0, &direction_npcsgmerc_4162_8_0, &direction_npcsgmerc_4162_8_0, &direction_npcsgmerc_4162_8_0, &direction_npcsgmerc_4162_8_0, &direction_npcsgmerc_4162_8_0, &direction_npcsgmerc_4162_8_0, NULL, &direction_npcsgmerc_4162_8_16, &direction_npcsgmerc_4162_8_16, &direction_npcsgmerc_4162_8_16, &direction_npcsgmerc_4162_8_16, &direction_npcsgmerc_4162_8_16, &direction_npcsgmerc_4162_8_16, &direction_npcsgmerc_4162_8_16, &direction_npcsgmerc_4162_8_16, &direction_npcsgmerc_4162_8_16, &direction_npcsgmerc_4162_8_16, &direction_npcsgmerc_4162_8_16, &direction_npcsgmerc_4162_8_16, &direction_npcsgmerc_4162_8_16, &direction_npcsgmerc_4162_8_16, &direction_npcsgmerc_4162_8_16, NULL, &direction_npcsgmerc_4162_8_0, &direction_npcsgmerc_4162_8_0, &direction_npcsgmerc_4162_8_0, &direction_npcsgmerc_4162_8_0, &direction_npcsgmerc_4162_8_0, &direction_npcsgmerc_4162_8_0, &direction_npcsgmerc_4162_8_0};
static Image* images_npcsgmerc_4162_9_0[5];
static Direction direction_npcsgmerc_4162_9_0 = {0, 35, 35, 4, -1, images_npcsgmerc_4162_9_0, 5};
static Image* images_npcsgmerc_4162_9_16[5];
static Direction direction_npcsgmerc_4162_9_16 = {16, 35, 35, 4, -1, images_npcsgmerc_4162_9_16, 5};
static Animation anim_npcsgmerc_4162_9 = {&direction_npcsgmerc_4162_9_0, &direction_npcsgmerc_4162_9_0, &direction_npcsgmerc_4162_9_0, &direction_npcsgmerc_4162_9_0, &direction_npcsgmerc_4162_9_0, &direction_npcsgmerc_4162_9_0, &direction_npcsgmerc_4162_9_0, &direction_npcsgmerc_4162_9_0, NULL, &direction_npcsgmerc_4162_9_16, &direction_npcsgmerc_4162_9_16, &direction_npcsgmerc_4162_9_16, &direction_npcsgmerc_4162_9_16, &direction_npcsgmerc_4162_9_16, &direction_npcsgmerc_4162_9_16, &direction_npcsgmerc_4162_9_16, &direction_npcsgmerc_4162_9_16, &direction_npcsgmerc_4162_9_16, &direction_npcsgmerc_4162_9_16, &direction_npcsgmerc_4162_9_16, &direction_npcsgmerc_4162_9_16, &direction_npcsgmerc_4162_9_16, &direction_npcsgmerc_4162_9_16, &direction_npcsgmerc_4162_9_16, NULL, &direction_npcsgmerc_4162_9_0, &direction_npcsgmerc_4162_9_0, &direction_npcsgmerc_4162_9_0, &direction_npcsgmerc_4162_9_0, &direction_npcsgmerc_4162_9_0, &direction_npcsgmerc_4162_9_0, &direction_npcsgmerc_4162_9_0};
static Image* images_npcsgmerc_4162_10_0[1];
static Direction direction_npcsgmerc_4162_10_0 = {0, 50, 50, 0, -1, images_npcsgmerc_4162_10_0, 1};
static Image* images_npcsgmerc_4162_10_8[3];
static Direction direction_npcsgmerc_4162_10_8 = {8, 50, 50, 0, 1, images_npcsgmerc_4162_10_8, 3};
static Image* images_npcsgmerc_4162_10_16[1];
static Direction direction_npcsgmerc_4162_10_16 = {16, 50, 50, 0, -1, images_npcsgmerc_4162_10_16, 1};
static Animation anim_npcsgmerc_4162_10 = {&direction_npcsgmerc_4162_10_0, &direction_npcsgmerc_4162_10_0, &direction_npcsgmerc_4162_10_0, &direction_npcsgmerc_4162_10_0, NULL, &direction_npcsgmerc_4162_10_8, &direction_npcsgmerc_4162_10_8, &direction_npcsgmerc_4162_10_8, &direction_npcsgmerc_4162_10_8, &direction_npcsgmerc_4162_10_8, &direction_npcsgmerc_4162_10_8, &direction_npcsgmerc_4162_10_8, NULL, &direction_npcsgmerc_4162_10_16, &direction_npcsgmerc_4162_10_16, &direction_npcsgmerc_4162_10_16, &direction_npcsgmerc_4162_10_16, &direction_npcsgmerc_4162_10_16, &direction_npcsgmerc_4162_10_16, &direction_npcsgmerc_4162_10_16, &direction_npcsgmerc_4162_10_16, &direction_npcsgmerc_4162_10_16, &direction_npcsgmerc_4162_10_16, &direction_npcsgmerc_4162_10_16, NULL, &direction_npcsgmerc_4162_10_0, &direction_npcsgmerc_4162_10_0, &direction_npcsgmerc_4162_10_0, &direction_npcsgmerc_4162_10_0, &direction_npcsgmerc_4162_10_0, &direction_npcsgmerc_4162_10_0, &direction_npcsgmerc_4162_10_0};
static Image* images_npcsgmerc_4162_11_0[1];
static Direction direction_npcsgmerc_4162_11_0 = {0, 50, 50, 0, -1, images_npcsgmerc_4162_11_0, 1};
static Image* images_npcsgmerc_4162_11_8[1];
static Direction direction_npcsgmerc_4162_11_8 = {8, 50, 50, 0, 1, images_npcsgmerc_4162_11_8, 1};
static Image* images_npcsgmerc_4162_11_16[1];
static Direction direction_npcsgmerc_4162_11_16 = {16, 50, 50, 0, -1, images_npcsgmerc_4162_11_16, 1};
static Animation anim_npcsgmerc_4162_11 = {&direction_npcsgmerc_4162_11_0, &direction_npcsgmerc_4162_11_0, &direction_npcsgmerc_4162_11_0, &direction_npcsgmerc_4162_11_0, NULL, &direction_npcsgmerc_4162_11_8, &direction_npcsgmerc_4162_11_8, &direction_npcsgmerc_4162_11_8, &direction_npcsgmerc_4162_11_8, &direction_npcsgmerc_4162_11_8, &direction_npcsgmerc_4162_11_8, &direction_npcsgmerc_4162_11_8, NULL, &direction_npcsgmerc_4162_11_16, &direction_npcsgmerc_4162_11_16, &direction_npcsgmerc_4162_11_16, &direction_npcsgmerc_4162_11_16, &direction_npcsgmerc_4162_11_16, &direction_npcsgmerc_4162_11_16, &direction_npcsgmerc_4162_11_16, &direction_npcsgmerc_4162_11_16, &direction_npcsgmerc_4162_11_16, &direction_npcsgmerc_4162_11_16, &direction_npcsgmerc_4162_11_16, NULL, &direction_npcsgmerc_4162_11_0, &direction_npcsgmerc_4162_11_0, &direction_npcsgmerc_4162_11_0, &direction_npcsgmerc_4162_11_0, &direction_npcsgmerc_4162_11_0, &direction_npcsgmerc_4162_11_0, &direction_npcsgmerc_4162_11_0};
static Image* images_npcsgmerc_4162_12_0[1];
static Direction direction_npcsgmerc_4162_12_0 = {0, 50, 50, 0, -1, images_npcsgmerc_4162_12_0, 1};
static Image* images_npcsgmerc_4162_12_16[1];
static Direction direction_npcsgmerc_4162_12_16 = {16, 50, 50, 0, -1, images_npcsgmerc_4162_12_16, 1};
static Animation anim_npcsgmerc_4162_12 = {&direction_npcsgmerc_4162_12_0, &direction_npcsgmerc_4162_12_0, &direction_npcsgmerc_4162_12_0, &direction_npcsgmerc_4162_12_0, &direction_npcsgmerc_4162_12_0, &direction_npcsgmerc_4162_12_0, &direction_npcsgmerc_4162_12_0, &direction_npcsgmerc_4162_12_0, NULL, &direction_npcsgmerc_4162_12_16, &direction_npcsgmerc_4162_12_16, &direction_npcsgmerc_4162_12_16, &direction_npcsgmerc_4162_12_16, &direction_npcsgmerc_4162_12_16, &direction_npcsgmerc_4162_12_16, &direction_npcsgmerc_4162_12_16, &direction_npcsgmerc_4162_12_16, &direction_npcsgmerc_4162_12_16, &direction_npcsgmerc_4162_12_16, &direction_npcsgmerc_4162_12_16, &direction_npcsgmerc_4162_12_16, &direction_npcsgmerc_4162_12_16, &direction_npcsgmerc_4162_12_16, &direction_npcsgmerc_4162_12_16, NULL, &direction_npcsgmerc_4162_12_0, &direction_npcsgmerc_4162_12_0, &direction_npcsgmerc_4162_12_0, &direction_npcsgmerc_4162_12_0, &direction_npcsgmerc_4162_12_0, &direction_npcsgmerc_4162_12_0, &direction_npcsgmerc_4162_12_0};
static Animation * anim_array_npcsgmerc_4162[13] = {&anim_npcsgmerc_4162_0, NULL, &anim_npcsgmerc_4162_2, NULL, NULL, &anim_npcsgmerc_4162_5, NULL, &anim_npcsgmerc_4162_7, &anim_npcsgmerc_4162_8, &anim_npcsgmerc_4162_9, &anim_npcsgmerc_4162_10, &anim_npcsgmerc_4162_11, &anim_npcsgmerc_4162_12};
static Animations anim_npcsgmerc_4162 = {13, &anim_array_npcsgmerc_4162[0]};
static bool anim_npcsgmerc_4162_initialized;
class NPCSGMerc_4162 : public Active
{
public:
    NPCSGMerc_4162(int x, int y) : Active(x, y, NPCSGMerc_4162_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_SGMerc", 10);
#endif
        this->animations = &anim_npcsgmerc_4162;
        if (!anim_npcsgmerc_4162_initialized) {
            anim_npcsgmerc_4162_initialized = true;
            images_npcsgmerc_4162_0_0[0] = get_internal_image(3472);
            images_npcsgmerc_4162_0_16[0] = get_internal_image(14410);
            images_npcsgmerc_4162_2_0[0] = get_internal_image(3473);
            images_npcsgmerc_4162_2_0[1] = get_internal_image(14387);
            images_npcsgmerc_4162_2_0[2] = get_internal_image(3474);
            images_npcsgmerc_4162_2_0[3] = get_internal_image(14368);
            images_npcsgmerc_4162_2_0[4] = get_internal_image(14371);
            images_npcsgmerc_4162_2_0[5] = get_internal_image(14369);
            images_npcsgmerc_4162_2_0[6] = get_internal_image(14367);
            images_npcsgmerc_4162_2_0[7] = get_internal_image(3476);
            images_npcsgmerc_4162_2_1[0] = get_internal_image(14372);
            images_npcsgmerc_4162_2_1[1] = get_internal_image(14370);
            images_npcsgmerc_4162_2_1[2] = get_internal_image(14373);
            images_npcsgmerc_4162_2_1[3] = get_internal_image(14375);
            images_npcsgmerc_4162_2_1[4] = get_internal_image(14374);
            images_npcsgmerc_4162_2_1[5] = get_internal_image(14377);
            images_npcsgmerc_4162_2_1[6] = get_internal_image(14378);
            images_npcsgmerc_4162_2_1[7] = get_internal_image(14379);
            images_npcsgmerc_4162_2_16[0] = get_internal_image(14394);
            images_npcsgmerc_4162_2_16[1] = get_internal_image(14395);
            images_npcsgmerc_4162_2_16[2] = get_internal_image(14396);
            images_npcsgmerc_4162_2_16[3] = get_internal_image(14397);
            images_npcsgmerc_4162_2_16[4] = get_internal_image(14398);
            images_npcsgmerc_4162_2_16[5] = get_internal_image(14399);
            images_npcsgmerc_4162_2_16[6] = get_internal_image(14400);
            images_npcsgmerc_4162_2_16[7] = get_internal_image(14401);
            images_npcsgmerc_4162_2_17[0] = get_internal_image(14402);
            images_npcsgmerc_4162_2_17[1] = get_internal_image(14403);
            images_npcsgmerc_4162_2_17[2] = get_internal_image(14404);
            images_npcsgmerc_4162_2_17[3] = get_internal_image(14405);
            images_npcsgmerc_4162_2_17[4] = get_internal_image(14406);
            images_npcsgmerc_4162_2_17[5] = get_internal_image(14407);
            images_npcsgmerc_4162_2_17[6] = get_internal_image(14408);
            images_npcsgmerc_4162_2_17[7] = get_internal_image(14409);
            images_npcsgmerc_4162_5_0[0] = get_internal_image(3864);
            images_npcsgmerc_4162_5_0[1] = get_internal_image(8509);
            images_npcsgmerc_4162_5_0[2] = get_internal_image(8515);
            images_npcsgmerc_4162_5_16[0] = get_internal_image(3865);
            images_npcsgmerc_4162_5_16[1] = get_internal_image(3866);
            images_npcsgmerc_4162_5_16[2] = get_internal_image(8511);
            images_npcsgmerc_4162_7_0[0] = get_internal_image(14381);
            images_npcsgmerc_4162_7_8[0] = get_internal_image(3451);
            images_npcsgmerc_4162_7_16[0] = get_internal_image(14393);
            images_npcsgmerc_4162_8_0[0] = get_internal_image(14376);
            images_npcsgmerc_4162_8_16[0] = get_internal_image(14392);
            images_npcsgmerc_4162_9_0[0] = get_internal_image(7422);
            images_npcsgmerc_4162_9_0[1] = get_internal_image(7658);
            images_npcsgmerc_4162_9_0[2] = get_internal_image(7413);
            images_npcsgmerc_4162_9_0[3] = get_internal_image(7418);
            images_npcsgmerc_4162_9_0[4] = get_internal_image(7422);
            images_npcsgmerc_4162_9_16[0] = get_internal_image(7435);
            images_npcsgmerc_4162_9_16[1] = get_internal_image(7959);
            images_npcsgmerc_4162_9_16[2] = get_internal_image(7968);
            images_npcsgmerc_4162_9_16[3] = get_internal_image(7979);
            images_npcsgmerc_4162_9_16[4] = get_internal_image(7435);
            images_npcsgmerc_4162_10_0[0] = get_internal_image(14385);
            images_npcsgmerc_4162_10_8[0] = get_internal_image(11341);
            images_npcsgmerc_4162_10_8[1] = get_internal_image(11342);
            images_npcsgmerc_4162_10_8[2] = get_internal_image(11343);
            images_npcsgmerc_4162_10_16[0] = get_internal_image(14382);
            images_npcsgmerc_4162_11_0[0] = get_internal_image(14796);
            images_npcsgmerc_4162_11_8[0] = get_internal_image(14798);
            images_npcsgmerc_4162_11_16[0] = get_internal_image(14797);
            images_npcsgmerc_4162_12_0[0] = get_internal_image(14800);
            images_npcsgmerc_4162_12_16[0] = get_internal_image(14799);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcsgmerc_4162(int x, int y)
{
    return new (Active::pool.create()) NPCSGMerc_4162(x, y);
}
static Image* images_crystalcage_4163_0_0[1];
static Direction direction_crystalcage_4163_0_0 = {0, 50, 50, 0, 1, images_crystalcage_4163_0_0, 1};
static Animation anim_crystalcage_4163_0 = {&direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, NULL, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0, &direction_crystalcage_4163_0_0};
static Image* images_crystalcage_4163_3_0[16];
static Direction direction_crystalcage_4163_3_0 = {0, 100, 100, 0, 1, images_crystalcage_4163_3_0, 16};
static Animation anim_crystalcage_4163_3 = {&direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, NULL, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0, &direction_crystalcage_4163_3_0};
static Animation * anim_array_crystalcage_4163[4] = {&anim_crystalcage_4163_0, NULL, NULL, &anim_crystalcage_4163_3};
static Animations anim_crystalcage_4163 = {4, &anim_array_crystalcage_4163[0]};
static bool anim_crystalcage_4163_initialized;
class CrystalCage_4163 : public Active
{
public:
    CrystalCage_4163(int x, int y) : Active(x, y, CrystalCage_4163_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("CrystalCage", 11);
#endif
        this->animations = &anim_crystalcage_4163;
        if (!anim_crystalcage_4163_initialized) {
            anim_crystalcage_4163_initialized = true;
            images_crystalcage_4163_0_0[0] = get_internal_image(11640);
            images_crystalcage_4163_3_0[0] = get_internal_image(15929);
            images_crystalcage_4163_3_0[1] = get_internal_image(15926);
            images_crystalcage_4163_3_0[2] = get_internal_image(15155);
            images_crystalcage_4163_3_0[3] = get_internal_image(14243);
            images_crystalcage_4163_3_0[4] = get_internal_image(14220);
            images_crystalcage_4163_3_0[5] = get_internal_image(13345);
            images_crystalcage_4163_3_0[6] = get_internal_image(13343);
            images_crystalcage_4163_3_0[7] = get_internal_image(11648);
            images_crystalcage_4163_3_0[8] = get_internal_image(11647);
            images_crystalcage_4163_3_0[9] = get_internal_image(11646);
            images_crystalcage_4163_3_0[10] = get_internal_image(11644);
            images_crystalcage_4163_3_0[11] = get_internal_image(11643);
            images_crystalcage_4163_3_0[12] = get_internal_image(11642);
            images_crystalcage_4163_3_0[13] = get_internal_image(11641);
            images_crystalcage_4163_3_0[14] = get_internal_image(13341);
            images_crystalcage_4163_3_0[15] = get_internal_image(11640);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        forced_animation = current_animation = APPEARING;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_crystalcage_4163(int x, int y)
{
    return new (Active::pool.create()) CrystalCage_4163(x, y);
}
static Image* images_parallaxthermalbase_4164_0_0[1];
static Direction direction_parallaxthermalbase_4164_0_0 = {0, 50, 50, 0, 1, images_parallaxthermalbase_4164_0_0, 1};
static Image* images_parallaxthermalbase_4164_0_8[1];
static Direction direction_parallaxthermalbase_4164_0_8 = {8, 50, 50, 0, 1, images_parallaxthermalbase_4164_0_8, 1};
static Animation anim_parallaxthermalbase_4164_0 = {&direction_parallaxthermalbase_4164_0_0, &direction_parallaxthermalbase_4164_0_0, &direction_parallaxthermalbase_4164_0_0, &direction_parallaxthermalbase_4164_0_0, NULL, &direction_parallaxthermalbase_4164_0_8, &direction_parallaxthermalbase_4164_0_8, &direction_parallaxthermalbase_4164_0_8, &direction_parallaxthermalbase_4164_0_8, &direction_parallaxthermalbase_4164_0_8, &direction_parallaxthermalbase_4164_0_8, &direction_parallaxthermalbase_4164_0_8, &direction_parallaxthermalbase_4164_0_8, &direction_parallaxthermalbase_4164_0_8, &direction_parallaxthermalbase_4164_0_8, &direction_parallaxthermalbase_4164_0_8, &direction_parallaxthermalbase_4164_0_8, &direction_parallaxthermalbase_4164_0_8, &direction_parallaxthermalbase_4164_0_8, &direction_parallaxthermalbase_4164_0_8, NULL, &direction_parallaxthermalbase_4164_0_0, &direction_parallaxthermalbase_4164_0_0, &direction_parallaxthermalbase_4164_0_0, &direction_parallaxthermalbase_4164_0_0, &direction_parallaxthermalbase_4164_0_0, &direction_parallaxthermalbase_4164_0_0, &direction_parallaxthermalbase_4164_0_0, &direction_parallaxthermalbase_4164_0_0, &direction_parallaxthermalbase_4164_0_0, &direction_parallaxthermalbase_4164_0_0, &direction_parallaxthermalbase_4164_0_0};
static Animation * anim_array_parallaxthermalbase_4164[1] = {&anim_parallaxthermalbase_4164_0};
static Animations anim_parallaxthermalbase_4164 = {1, &anim_array_parallaxthermalbase_4164[0]};
static bool anim_parallaxthermalbase_4164_initialized;
class ParallaxThermalBase_4164 : public Active
{
public:
    ParallaxThermalBase_4164(int x, int y) : Active(x, y, ParallaxThermalBase_4164_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Parallax_ThermalBase", 20);
#endif
        this->animations = &anim_parallaxthermalbase_4164;
        if (!anim_parallaxthermalbase_4164_initialized) {
            anim_parallaxthermalbase_4164_initialized = true;
            images_parallaxthermalbase_4164_0_0[0] = get_internal_image(1688);
            images_parallaxthermalbase_4164_0_8[0] = get_internal_image(3823);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_parallaxthermalbase_4164(int x, int y)
{
    return new (Active::pool.create()) ParallaxThermalBase_4164(x, y);
}
static Image* images_npcshieldguard_4165_0_0[1];
static Direction direction_npcshieldguard_4165_0_0 = {0, 50, 50, 0, 1, images_npcshieldguard_4165_0_0, 1};
static Image* images_npcshieldguard_4165_0_1[1];
static Direction direction_npcshieldguard_4165_0_1 = {1, 50, 50, 0, 1, images_npcshieldguard_4165_0_1, 1};
static Image* images_npcshieldguard_4165_0_15[1];
static Direction direction_npcshieldguard_4165_0_15 = {15, 50, 50, 0, 1, images_npcshieldguard_4165_0_15, 1};
static Image* images_npcshieldguard_4165_0_16[1];
static Direction direction_npcshieldguard_4165_0_16 = {16, 50, 50, 0, 1, images_npcshieldguard_4165_0_16, 1};
static Image* images_npcshieldguard_4165_0_31[1];
static Direction direction_npcshieldguard_4165_0_31 = {31, 50, 50, 0, 1, images_npcshieldguard_4165_0_31, 1};
static Animation anim_npcshieldguard_4165_0 = {&direction_npcshieldguard_4165_0_0, &direction_npcshieldguard_4165_0_1, &direction_npcshieldguard_4165_0_1, &direction_npcshieldguard_4165_0_1, &direction_npcshieldguard_4165_0_1, &direction_npcshieldguard_4165_0_1, &direction_npcshieldguard_4165_0_1, &direction_npcshieldguard_4165_0_1, NULL, &direction_npcshieldguard_4165_0_15, &direction_npcshieldguard_4165_0_15, &direction_npcshieldguard_4165_0_15, &direction_npcshieldguard_4165_0_15, &direction_npcshieldguard_4165_0_15, &direction_npcshieldguard_4165_0_15, &direction_npcshieldguard_4165_0_15, &direction_npcshieldguard_4165_0_16, &direction_npcshieldguard_4165_0_16, &direction_npcshieldguard_4165_0_16, &direction_npcshieldguard_4165_0_16, &direction_npcshieldguard_4165_0_16, &direction_npcshieldguard_4165_0_16, &direction_npcshieldguard_4165_0_16, &direction_npcshieldguard_4165_0_16, &direction_npcshieldguard_4165_0_31, &direction_npcshieldguard_4165_0_31, &direction_npcshieldguard_4165_0_31, &direction_npcshieldguard_4165_0_31, &direction_npcshieldguard_4165_0_31, &direction_npcshieldguard_4165_0_31, &direction_npcshieldguard_4165_0_31, &direction_npcshieldguard_4165_0_31};
static Animation * anim_array_npcshieldguard_4165[1] = {&anim_npcshieldguard_4165_0};
static Animations anim_npcshieldguard_4165 = {1, &anim_array_npcshieldguard_4165[0]};
static bool anim_npcshieldguard_4165_initialized;
class NPCShieldGuard_4165 : public Active
{
public:
    NPCShieldGuard_4165(int x, int y) : Active(x, y, NPCShieldGuard_4165_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_ShieldGuard", 15);
#endif
        set_visible(false);
        this->animations = &anim_npcshieldguard_4165;
        if (!anim_npcshieldguard_4165_initialized) {
            anim_npcshieldguard_4165_initialized = true;
            images_npcshieldguard_4165_0_0[0] = get_internal_image(2382);
            images_npcshieldguard_4165_0_1[0] = get_internal_image(16168);
            images_npcshieldguard_4165_0_15[0] = get_internal_image(6428);
            images_npcshieldguard_4165_0_16[0] = get_internal_image(11787);
            images_npcshieldguard_4165_0_31[0] = get_internal_image(7168);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcshieldguard_4165(int x, int y)
{
    return new (Active::pool.create()) NPCShieldGuard_4165(x, y);
}
class LevelParallaxPiece6_4166 : public SystemBox
{
public:
    LevelParallaxPiece6_4166(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_4166_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 240;
        image = get_internal_image(4854);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_4166(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_4166(x, y);
}
class Sunset_4167 : public SystemBox
{
public:
    Sunset_4167(int x, int y) : SystemBox(x, y, Sunset_4167_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Sunset", 6);
#endif
        flags |= BACKGROUND;
        width = 564;
        height = 240;
        image = get_internal_image(12384);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_sunset_4167(int x, int y)
{
    return new (SystemBox::pool.create()) Sunset_4167(x, y);
}
class DaytimeSky_4168 : public SystemBox
{
public:
    DaytimeSky_4168(int x, int y) : SystemBox(x, y, DaytimeSky_4168_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("DaytimeSky", 10);
#endif
        flags |= BACKGROUND;
        width = 564;
        height = 240;
        image = get_internal_image(8089);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_daytimesky_4168(int x, int y)
{
    return new (SystemBox::pool.create()) DaytimeSky_4168(x, y);
}
class QuickBackdrop_4169 : public QuickBackdrop
{
public:
    QuickBackdrop_4169(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 640;
        height = 200;
        image = get_internal_image(8089);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_4169(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_4169(x, y);
}
class Backdrop37_4170 : public Backdrop
{
public:
    Backdrop37_4170(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 37", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_37
        manager.frame->back_instances[BACK_ID_BACKDROP_37].push_back(this);
#endif
        image = get_internal_image(13279);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop37_4170(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop37_4170(x, y);
}
class Backdrop41_4171 : public Backdrop
{
public:
    Backdrop41_4171(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 41", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_41
        manager.frame->back_instances[BACK_ID_BACKDROP_41].push_back(this);
#endif
        image = get_internal_image(4809);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop41_4171(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop41_4171(x, y);
}
class BackBuilding3_4172 : public Backdrop
{
public:
    BackBuilding3_4172(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BackBuilding3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKBUILDING3
        manager.frame->back_instances[BACK_ID_BACKBUILDING3].push_back(this);
#endif
        image = get_internal_image(602);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backbuilding3_4172(int x, int y)
{
    return new (Backdrop::pool.create()) BackBuilding3_4172(x, y);
}
class BackBuilding2_4173 : public Backdrop
{
public:
    BackBuilding2_4173(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BackBuilding2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKBUILDING2
        manager.frame->back_instances[BACK_ID_BACKBUILDING2].push_back(this);
#endif
        image = get_internal_image(13278);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backbuilding2_4173(int x, int y)
{
    return new (Backdrop::pool.create()) BackBuilding2_4173(x, y);
}
class BackBuilding1_4174 : public Backdrop
{
public:
    BackBuilding1_4174(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BackBuilding1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKBUILDING1
        manager.frame->back_instances[BACK_ID_BACKBUILDING1].push_back(this);
#endif
        image = get_internal_image(13277);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backbuilding1_4174(int x, int y)
{
    return new (Backdrop::pool.create()) BackBuilding1_4174(x, y);
}
class LevelParallaxPiece9_4175 : public SystemBox
{
public:
    LevelParallaxPiece9_4175(int x, int y) : SystemBox(x, y, LevelParallaxPiece9_4175_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 9", 22);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 240;
        image = get_internal_image(687);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece9_4175(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece9_4175(x, y);
}
class Backdrop_4176 : public Backdrop
{
public:
    Backdrop_4176(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(9035);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_4176(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_4176(x, y);
}
class LevelParallaxPiece5_4177 : public SystemBox
{
public:
    LevelParallaxPiece5_4177(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_4177_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 96;
        image = get_internal_image(9036);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_4177(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_4177(x, y);
}
class Backdrop40_4178 : public Backdrop
{
public:
    Backdrop40_4178(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 40", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_40
        manager.frame->back_instances[BACK_ID_BACKDROP_40].push_back(this);
#endif
        image = get_internal_image(4541);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop40_4178(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop40_4178(x, y);
}
class Backdrop39_4179 : public Backdrop
{
public:
    Backdrop39_4179(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 39", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_39
        manager.frame->back_instances[BACK_ID_BACKDROP_39].push_back(this);
#endif
        image = get_internal_image(9296);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop39_4179(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop39_4179(x, y);
}
class Backdrop38_4180 : public Backdrop
{
public:
    Backdrop38_4180(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 38", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_38
        manager.frame->back_instances[BACK_ID_BACKDROP_38].push_back(this);
#endif
        image = get_internal_image(15958);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop38_4180(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop38_4180(x, y);
}
class LevelParallaxPiece7_4181 : public SystemBox
{
public:
    LevelParallaxPiece7_4181(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_4181_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 391;
        height = 260;
        image = get_internal_image(7299);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_4181(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_4181(x, y);
}
class LevelParallaxPiece1_4182 : public SystemBox
{
public:
    LevelParallaxPiece1_4182(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_4182_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 128;
        image = get_internal_image(8157);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_4182(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_4182(x, y);
}
static Image* images_buildingwindow_4183_0_0[2];
static Direction direction_buildingwindow_4183_0_0 = {0, 0, 0, 0, 1, images_buildingwindow_4183_0_0, 2};
static Animation anim_buildingwindow_4183_0 = {&direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, NULL, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0, &direction_buildingwindow_4183_0_0};
static Animation * anim_array_buildingwindow_4183[1] = {&anim_buildingwindow_4183_0};
static Animations anim_buildingwindow_4183 = {1, &anim_array_buildingwindow_4183[0]};
static bool anim_buildingwindow_4183_initialized;
class BuildingWindow_4183 : public Active
{
public:
    BuildingWindow_4183(int x, int y) : Active(x, y, BuildingWindow_4183_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BuildingWindow", 14);
#endif
        this->animations = &anim_buildingwindow_4183;
        if (!anim_buildingwindow_4183_initialized) {
            anim_buildingwindow_4183_initialized = true;
            images_buildingwindow_4183_0_0[0] = get_internal_image(13660);
            images_buildingwindow_4183_0_0[1] = get_internal_image(13398);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_buildingwindow_4183(int x, int y)
{
    return new (Active::pool.create()) BuildingWindow_4183(x, y);
}
static Image* images_buildingwindow2_4184_0_0[2];
static Direction direction_buildingwindow2_4184_0_0 = {0, 0, 0, 0, 1, images_buildingwindow2_4184_0_0, 2};
static Animation anim_buildingwindow2_4184_0 = {&direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, NULL, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0, &direction_buildingwindow2_4184_0_0};
static Animation * anim_array_buildingwindow2_4184[1] = {&anim_buildingwindow2_4184_0};
static Animations anim_buildingwindow2_4184 = {1, &anim_array_buildingwindow2_4184[0]};
static bool anim_buildingwindow2_4184_initialized;
class BuildingWindow2_4184 : public Active
{
public:
    BuildingWindow2_4184(int x, int y) : Active(x, y, BuildingWindow2_4184_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BuildingWindow 2", 16);
#endif
        this->animations = &anim_buildingwindow2_4184;
        if (!anim_buildingwindow2_4184_initialized) {
            anim_buildingwindow2_4184_initialized = true;
            images_buildingwindow2_4184_0_0[0] = get_internal_image(13661);
            images_buildingwindow2_4184_0_0[1] = get_internal_image(13608);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_buildingwindow2_4184(int x, int y)
{
    return new (Active::pool.create()) BuildingWindow2_4184(x, y);
}
class ShuigangBackPillar_4185 : public Backdrop
{
public:
    ShuigangBackPillar_4185(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangBackPillar", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGBACKPILLAR
        manager.frame->back_instances[BACK_ID_SHUIGANGBACKPILLAR].push_back(this);
#endif
        image = get_internal_image(8981);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangbackpillar_4185(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangBackPillar_4185(x, y);
}
class ShuigangBack1_4186 : public Backdrop
{
public:
    ShuigangBack1_4186(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangBack 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGBACK_1
        manager.frame->back_instances[BACK_ID_SHUIGANGBACK_1].push_back(this);
#endif
        image = get_internal_image(8955);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangback1_4186(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangBack1_4186(x, y);
}
class ShuigangBack2_4187 : public Backdrop
{
public:
    ShuigangBack2_4187(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangBack 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGBACK_2
        manager.frame->back_instances[BACK_ID_SHUIGANGBACK_2].push_back(this);
#endif
        image = get_internal_image(6148);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangback2_4187(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangBack2_4187(x, y);
}
class Backdrop44_4188 : public Backdrop
{
public:
    Backdrop44_4188(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 44", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_44
        manager.frame->back_instances[BACK_ID_BACKDROP_44].push_back(this);
#endif
        image = get_internal_image(6244);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop44_4188(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop44_4188(x, y);
}
class ShuigangCurtain1_4189 : public Backdrop
{
public:
    ShuigangCurtain1_4189(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangCurtain 1", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGCURTAIN_1
        manager.frame->back_instances[BACK_ID_SHUIGANGCURTAIN_1].push_back(this);
#endif
        image = get_internal_image(2536);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangcurtain1_4189(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangCurtain1_4189(x, y);
}
class Backdrop18_4190 : public Backdrop
{
public:
    Backdrop18_4190(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 18", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_18
        manager.frame->back_instances[BACK_ID_BACKDROP_18].push_back(this);
#endif
        image = get_internal_image(3420);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop18_4190(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop18_4190(x, y);
}
class Backdrop19_4191 : public Backdrop
{
public:
    Backdrop19_4191(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 19", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_19
        manager.frame->back_instances[BACK_ID_BACKDROP_19].push_back(this);
#endif
        image = get_internal_image(3426);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop19_4191(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop19_4191(x, y);
}
class Backdrop20_4192 : public Backdrop
{
public:
    Backdrop20_4192(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 20", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_20
        manager.frame->back_instances[BACK_ID_BACKDROP_20].push_back(this);
#endif
        image = get_internal_image(7881);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop20_4192(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop20_4192(x, y);
}
class Backdrop21_4193 : public Backdrop
{
public:
    Backdrop21_4193(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 21", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_21
        manager.frame->back_instances[BACK_ID_BACKDROP_21].push_back(this);
#endif
        image = get_internal_image(15157);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop21_4193(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop21_4193(x, y);
}
class ZaoShipWall_4194 : public QuickBackdrop
{
public:
    ZaoShipWall_4194(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ZaoShipWall", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 640;
        height = 184;
        image = get_internal_image(3164);
        outline = 0;
    }
};
FrameObject * create_zaoshipwall_4194(int x, int y)
{
    return new (QuickBackdrop::pool.create()) ZaoShipWall_4194(x, y);
}
class ZaoShipIndoor1_4195 : public Backdrop
{
public:
    ZaoShipIndoor1_4195(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ZaoShipIndoor 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ZAOSHIPINDOOR_1
        manager.frame->back_instances[BACK_ID_ZAOSHIPINDOOR_1].push_back(this);
#endif
        image = get_internal_image(3376);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_zaoshipindoor1_4195(int x, int y)
{
    return new (Backdrop::pool.create()) ZaoShipIndoor1_4195(x, y);
}
class ZaoShipIndoor4_4196 : public Backdrop
{
public:
    ZaoShipIndoor4_4196(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ZaoShipIndoor 4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ZAOSHIPINDOOR_4
        manager.frame->back_instances[BACK_ID_ZAOSHIPINDOOR_4].push_back(this);
#endif
        image = get_internal_image(15928);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_zaoshipindoor4_4196(int x, int y)
{
    return new (Backdrop::pool.create()) ZaoShipIndoor4_4196(x, y);
}
class ZaoShipIndoor5_4197 : public Backdrop
{
public:
    ZaoShipIndoor5_4197(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ZaoShipIndoor 5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ZAOSHIPINDOOR_5
        manager.frame->back_instances[BACK_ID_ZAOSHIPINDOOR_5].push_back(this);
#endif
        image = get_internal_image(15930);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_zaoshipindoor5_4197(int x, int y)
{
    return new (Backdrop::pool.create()) ZaoShipIndoor5_4197(x, y);
}
class ZaoShipIndoor6_4198 : public Backdrop
{
public:
    ZaoShipIndoor6_4198(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ZaoShipIndoor 6", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ZAOSHIPINDOOR_6
        manager.frame->back_instances[BACK_ID_ZAOSHIPINDOOR_6].push_back(this);
#endif
        image = get_internal_image(3354);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_zaoshipindoor6_4198(int x, int y)
{
    return new (Backdrop::pool.create()) ZaoShipIndoor6_4198(x, y);
}
class Outfitter_4199 : public Backdrop
{
public:
    Outfitter_4199(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Outfitter", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_OUTFITTER
        manager.frame->back_instances[BACK_ID_OUTFITTER].push_back(this);
#endif
        image = get_internal_image(13659);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_outfitter_4199(int x, int y)
{
    return new (Backdrop::pool.create()) Outfitter_4199(x, y);
}
class ShangTuBathBack_4200 : public Backdrop
{
public:
    ShangTuBathBack_4200(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuBathBack", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUBATHBACK
        manager.frame->back_instances[BACK_ID_SHANGTUBATHBACK].push_back(this);
#endif
        image = get_internal_image(11392);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtubathback_4200(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuBathBack_4200(x, y);
}
class ShangTuBackWall2_4201 : public Backdrop
{
public:
    ShangTuBackWall2_4201(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuBackWall 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUBACKWALL_2
        manager.frame->back_instances[BACK_ID_SHANGTUBACKWALL_2].push_back(this);
#endif
        image = get_internal_image(13298);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtubackwall2_4201(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuBackWall2_4201(x, y);
}
class ShangTuBackWall3_4202 : public Backdrop
{
public:
    ShangTuBackWall3_4202(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuBackWall 3", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUBACKWALL_3
        manager.frame->back_instances[BACK_ID_SHANGTUBACKWALL_3].push_back(this);
#endif
        image = get_internal_image(11400);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtubackwall3_4202(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuBackWall3_4202(x, y);
}
class ShangTuBackWall_4203 : public Backdrop
{
public:
    ShangTuBackWall_4203(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuBackWall", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUBACKWALL
        manager.frame->back_instances[BACK_ID_SHANGTUBACKWALL].push_back(this);
#endif
        image = get_internal_image(64);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtubackwall_4203(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuBackWall_4203(x, y);
}
class StuckArrow_4204 : public Backdrop
{
public:
    StuckArrow_4204(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("StuckArrow", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_STUCKARROW
        manager.frame->back_instances[BACK_ID_STUCKARROW].push_back(this);
#endif
        image = get_internal_image(13299);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_stuckarrow_4204(int x, int y)
{
    return new (Backdrop::pool.create()) StuckArrow_4204(x, y);
}
class ShangTuWindow_4205 : public Backdrop
{
public:
    ShangTuWindow_4205(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuWindow", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUWINDOW
        manager.frame->back_instances[BACK_ID_SHANGTUWINDOW].push_back(this);
#endif
        image = get_internal_image(13287);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtuwindow_4205(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuWindow_4205(x, y);
}
class Backdrop9_4206 : public Backdrop
{
public:
    Backdrop9_4206(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 9", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_9
        manager.frame->back_instances[BACK_ID_BACKDROP_9].push_back(this);
#endif
        image = get_internal_image(6114);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop9_4206(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop9_4206(x, y);
}
class Backdrop8_4207 : public Backdrop
{
public:
    Backdrop8_4207(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_8
        manager.frame->back_instances[BACK_ID_BACKDROP_8].push_back(this);
#endif
        image = get_internal_image(110);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop8_4207(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop8_4207(x, y);
}
class Backdrop7_4208 : public Backdrop
{
public:
    Backdrop7_4208(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_7
        manager.frame->back_instances[BACK_ID_BACKDROP_7].push_back(this);
#endif
        image = get_internal_image(6067);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop7_4208(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop7_4208(x, y);
}
class ShangTuArch3_4209 : public Backdrop
{
public:
    ShangTuArch3_4209(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuArch 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUARCH_3
        manager.frame->back_instances[BACK_ID_SHANGTUARCH_3].push_back(this);
#endif
        image = get_internal_image(606);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtuarch3_4209(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuArch3_4209(x, y);
}
class ShangTuArch4_4210 : public Backdrop
{
public:
    ShangTuArch4_4210(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuArch 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUARCH_4
        manager.frame->back_instances[BACK_ID_SHANGTUARCH_4].push_back(this);
#endif
        image = get_internal_image(6112);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtuarch4_4210(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuArch4_4210(x, y);
}
class ShangTuFloor1_4211 : public Backdrop
{
public:
    ShangTuFloor1_4211(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuFloor 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUFLOOR_1
        manager.frame->back_instances[BACK_ID_SHANGTUFLOOR_1].push_back(this);
#endif
        image = get_internal_image(13284);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_shangtufloor1_4211(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuFloor1_4211(x, y);
}
class ShangTuFloor2_4212 : public Backdrop
{
public:
    ShangTuFloor2_4212(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuFloor 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUFLOOR_2
        manager.frame->back_instances[BACK_ID_SHANGTUFLOOR_2].push_back(this);
#endif
        image = get_internal_image(251);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_shangtufloor2_4212(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuFloor2_4212(x, y);
}
class ShangTuFlag1_4213 : public Backdrop
{
public:
    ShangTuFlag1_4213(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuFlag 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUFLAG_1
        manager.frame->back_instances[BACK_ID_SHANGTUFLAG_1].push_back(this);
#endif
        image = get_internal_image(6704);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtuflag1_4213(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuFlag1_4213(x, y);
}
class ShangTuFlag2_4214 : public Backdrop
{
public:
    ShangTuFlag2_4214(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuFlag 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUFLAG_2
        manager.frame->back_instances[BACK_ID_SHANGTUFLAG_2].push_back(this);
#endif
        image = get_internal_image(6765);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtuflag2_4214(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuFlag2_4214(x, y);
}
class ShangTuFlag3_4215 : public Backdrop
{
public:
    ShangTuFlag3_4215(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuFlag 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUFLAG_3
        manager.frame->back_instances[BACK_ID_SHANGTUFLAG_3].push_back(this);
#endif
        image = get_internal_image(6766);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtuflag3_4215(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuFlag3_4215(x, y);
}
class ShangTuArch2_4216 : public Backdrop
{
public:
    ShangTuArch2_4216(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuArch 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUARCH_2
        manager.frame->back_instances[BACK_ID_SHANGTUARCH_2].push_back(this);
#endif
        image = get_internal_image(6146);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtuarch2_4216(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuArch2_4216(x, y);
}
class ShangTuArch1_4217 : public Backdrop
{
public:
    ShangTuArch1_4217(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuArch 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUARCH_1
        manager.frame->back_instances[BACK_ID_SHANGTUARCH_1].push_back(this);
#endif
        image = get_internal_image(2185);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtuarch1_4217(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuArch1_4217(x, y);
}
class ShangTuColumn1_4218 : public Backdrop
{
public:
    ShangTuColumn1_4218(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuColumn 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUCOLUMN_1
        manager.frame->back_instances[BACK_ID_SHANGTUCOLUMN_1].push_back(this);
#endif
        image = get_internal_image(13285);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtucolumn1_4218(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuColumn1_4218(x, y);
}
class ShangTuColumn2_4219 : public Backdrop
{
public:
    ShangTuColumn2_4219(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuColumn 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUCOLUMN_2
        manager.frame->back_instances[BACK_ID_SHANGTUCOLUMN_2].push_back(this);
#endif
        image = get_internal_image(60);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtucolumn2_4219(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuColumn2_4219(x, y);
}
class ShuigangTapestry_4220 : public Backdrop
{
public:
    ShuigangTapestry_4220(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangTapestry", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGTAPESTRY
        manager.frame->back_instances[BACK_ID_SHUIGANGTAPESTRY].push_back(this);
#endif
        image = get_internal_image(3782);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangtapestry_4220(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangTapestry_4220(x, y);
}
class ShuigangStars_4221 : public Backdrop
{
public:
    ShuigangStars_4221(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangStars", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGSTARS
        manager.frame->back_instances[BACK_ID_SHUIGANGSTARS].push_back(this);
#endif
        image = get_internal_image(3768);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangstars_4221(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangStars_4221(x, y);
}
class ShuigangThrone_4222 : public Backdrop
{
public:
    ShuigangThrone_4222(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangThrone", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGTHRONE
        manager.frame->back_instances[BACK_ID_SHUIGANGTHRONE].push_back(this);
#endif
        image = get_internal_image(14421);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangthrone_4222(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangThrone_4222(x, y);
}
class ShuigangPillar1_4223 : public Backdrop
{
public:
    ShuigangPillar1_4223(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangPillar 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGPILLAR_1
        manager.frame->back_instances[BACK_ID_SHUIGANGPILLAR_1].push_back(this);
#endif
        image = get_internal_image(6905);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangpillar1_4223(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangPillar1_4223(x, y);
}
class ShuigangPillar2_4224 : public Backdrop
{
public:
    ShuigangPillar2_4224(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangPillar 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGPILLAR_2
        manager.frame->back_instances[BACK_ID_SHUIGANGPILLAR_2].push_back(this);
#endif
        image = get_internal_image(12794);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangpillar2_4224(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangPillar2_4224(x, y);
}
class ShuigangPillar3_4225 : public Backdrop
{
public:
    ShuigangPillar3_4225(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangPillar 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGPILLAR_3
        manager.frame->back_instances[BACK_ID_SHUIGANGPILLAR_3].push_back(this);
#endif
        image = get_internal_image(7417);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangpillar3_4225(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangPillar3_4225(x, y);
}
class ShuigangCurtain2_4226 : public Backdrop
{
public:
    ShuigangCurtain2_4226(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangCurtain 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGCURTAIN_2
        manager.frame->back_instances[BACK_ID_SHUIGANGCURTAIN_2].push_back(this);
#endif
        image = get_internal_image(4403);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangcurtain2_4226(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangCurtain2_4226(x, y);
}
class Backdrop24_4227 : public Backdrop
{
public:
    Backdrop24_4227(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 24", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_24
        manager.frame->back_instances[BACK_ID_BACKDROP_24].push_back(this);
#endif
        image = get_internal_image(6922);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop24_4227(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop24_4227(x, y);
}
class Backdrop25_4228 : public Backdrop
{
public:
    Backdrop25_4228(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 25", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_25
        manager.frame->back_instances[BACK_ID_BACKDROP_25].push_back(this);
#endif
        image = get_internal_image(15164);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop25_4228(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop25_4228(x, y);
}
class ZaoShipIndoor2_4229 : public Backdrop
{
public:
    ZaoShipIndoor2_4229(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ZaoShipIndoor 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ZAOSHIPINDOOR_2
        manager.frame->back_instances[BACK_ID_ZAOSHIPINDOOR_2].push_back(this);
#endif
        image = get_internal_image(12588);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_zaoshipindoor2_4229(int x, int y)
{
    return new (Backdrop::pool.create()) ZaoShipIndoor2_4229(x, y);
}
class ZaoShipIndoor3_4230 : public Backdrop
{
public:
    ZaoShipIndoor3_4230(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ZaoShipIndoor 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ZAOSHIPINDOOR_3
        manager.frame->back_instances[BACK_ID_ZAOSHIPINDOOR_3].push_back(this);
#endif
        image = get_internal_image(6873);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_zaoshipindoor3_4230(int x, int y)
{
    return new (Backdrop::pool.create()) ZaoShipIndoor3_4230(x, y);
}
class TentFloorFadeRight3_4231 : public Backdrop
{
public:
    TentFloorFadeRight3_4231(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Tent_FloorFadeRight 3", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TENT_FLOORFADERIGHT_3
        manager.frame->back_instances[BACK_ID_TENT_FLOORFADERIGHT_3].push_back(this);
#endif
        image = get_internal_image(15965);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tentfloorfaderight3_4231(int x, int y)
{
    return new (Backdrop::pool.create()) TentFloorFadeRight3_4231(x, y);
}
class TentFloorFadeRight2_4232 : public Backdrop
{
public:
    TentFloorFadeRight2_4232(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Tent_FloorFadeRight 2", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TENT_FLOORFADERIGHT_2
        manager.frame->back_instances[BACK_ID_TENT_FLOORFADERIGHT_2].push_back(this);
#endif
        image = get_internal_image(15964);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tentfloorfaderight2_4232(int x, int y)
{
    return new (Backdrop::pool.create()) TentFloorFadeRight2_4232(x, y);
}
class BackOfficer_4233 : public Backdrop
{
public:
    BackOfficer_4233(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BackOfficer", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKOFFICER
        manager.frame->back_instances[BACK_ID_BACKOFFICER].push_back(this);
#endif
        image = get_internal_image(8749);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backofficer_4233(int x, int y)
{
    return new (Backdrop::pool.create()) BackOfficer_4233(x, y);
}
class BathFillerBack_4234 : public Backdrop
{
public:
    BathFillerBack_4234(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BathFillerBack", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BATHFILLERBACK
        manager.frame->back_instances[BACK_ID_BATHFILLERBACK].push_back(this);
#endif
        image = get_internal_image(11393);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bathfillerback_4234(int x, int y)
{
    return new (Backdrop::pool.create()) BathFillerBack_4234(x, y);
}
static Image* images_fragment_4235_0_0[1];
static Direction direction_fragment_4235_0_0 = {0, 50, 50, 0, 1, images_fragment_4235_0_0, 1};
static Animation anim_fragment_4235_0 = {&direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, NULL, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0, &direction_fragment_4235_0_0};
static Animation * anim_array_fragment_4235[1] = {&anim_fragment_4235_0};
static Animations anim_fragment_4235 = {1, &anim_array_fragment_4235[0]};
static bool anim_fragment_4235_initialized;
class Fragment_4235 : public Active
{
public:
    Fragment_4235(int x, int y) : Active(x, y, Fragment_4235_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Fragment", 8);
#endif
        set_visible(false);
        this->animations = &anim_fragment_4235;
        if (!anim_fragment_4235_initialized) {
            anim_fragment_4235_initialized = true;
            images_fragment_4235_0_0[0] = get_internal_image(9032);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fragment_4235(int x, int y)
{
    return new (Active::pool.create()) Fragment_4235(x, y);
}
static Image* images_npcfallenherohelmet_4236_0_0[1];
static Direction direction_npcfallenherohelmet_4236_0_0 = {0, 0, 0, 0, 1, images_npcfallenherohelmet_4236_0_0, 1};
static Animation anim_npcfallenherohelmet_4236_0 = {&direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, NULL, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0, &direction_npcfallenherohelmet_4236_0_0};
static Animation * anim_array_npcfallenherohelmet_4236[1] = {&anim_npcfallenherohelmet_4236_0};
static Animations anim_npcfallenherohelmet_4236 = {1, &anim_array_npcfallenherohelmet_4236[0]};
static bool anim_npcfallenherohelmet_4236_initialized;
class NPCFallenHeroHelmet_4236 : public Active
{
public:
    NPCFallenHeroHelmet_4236(int x, int y) : Active(x, y, NPCFallenHeroHelmet_4236_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_FallenHeroHelmet", 20);
#endif
        this->animations = &anim_npcfallenherohelmet_4236;
        if (!anim_npcfallenherohelmet_4236_initialized) {
            anim_npcfallenherohelmet_4236_initialized = true;
            images_npcfallenherohelmet_4236_0_0[0] = get_internal_image(15872);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcfallenherohelmet_4236(int x, int y)
{
    return new (Active::pool.create()) NPCFallenHeroHelmet_4236(x, y);
}
static Image* images_npcsgmerc2_4237_0_0[1];
static Direction direction_npcsgmerc2_4237_0_0 = {0, 10, 10, 0, -1, images_npcsgmerc2_4237_0_0, 1};
static Image* images_npcsgmerc2_4237_0_16[1];
static Direction direction_npcsgmerc2_4237_0_16 = {16, 10, 10, 0, -1, images_npcsgmerc2_4237_0_16, 1};
static Animation anim_npcsgmerc2_4237_0 = {&direction_npcsgmerc2_4237_0_0, &direction_npcsgmerc2_4237_0_0, &direction_npcsgmerc2_4237_0_0, &direction_npcsgmerc2_4237_0_0, &direction_npcsgmerc2_4237_0_0, &direction_npcsgmerc2_4237_0_0, &direction_npcsgmerc2_4237_0_0, &direction_npcsgmerc2_4237_0_0, NULL, &direction_npcsgmerc2_4237_0_16, &direction_npcsgmerc2_4237_0_16, &direction_npcsgmerc2_4237_0_16, &direction_npcsgmerc2_4237_0_16, &direction_npcsgmerc2_4237_0_16, &direction_npcsgmerc2_4237_0_16, &direction_npcsgmerc2_4237_0_16, &direction_npcsgmerc2_4237_0_16, &direction_npcsgmerc2_4237_0_16, &direction_npcsgmerc2_4237_0_16, &direction_npcsgmerc2_4237_0_16, &direction_npcsgmerc2_4237_0_16, &direction_npcsgmerc2_4237_0_16, &direction_npcsgmerc2_4237_0_16, &direction_npcsgmerc2_4237_0_16, NULL, &direction_npcsgmerc2_4237_0_0, &direction_npcsgmerc2_4237_0_0, &direction_npcsgmerc2_4237_0_0, &direction_npcsgmerc2_4237_0_0, &direction_npcsgmerc2_4237_0_0, &direction_npcsgmerc2_4237_0_0, &direction_npcsgmerc2_4237_0_0};
static Image* images_npcsgmerc2_4237_2_0[8];
static Direction direction_npcsgmerc2_4237_2_0 = {0, 35, 35, 0, -1, images_npcsgmerc2_4237_2_0, 8};
static Image* images_npcsgmerc2_4237_2_1[8];
static Direction direction_npcsgmerc2_4237_2_1 = {1, 35, 35, 0, -1, images_npcsgmerc2_4237_2_1, 8};
static Image* images_npcsgmerc2_4237_2_16[8];
static Direction direction_npcsgmerc2_4237_2_16 = {16, 35, 35, 0, -1, images_npcsgmerc2_4237_2_16, 8};
static Image* images_npcsgmerc2_4237_2_17[8];
static Direction direction_npcsgmerc2_4237_2_17 = {17, 35, 35, 0, -1, images_npcsgmerc2_4237_2_17, 8};
static Animation anim_npcsgmerc2_4237_2 = {&direction_npcsgmerc2_4237_2_0, &direction_npcsgmerc2_4237_2_1, &direction_npcsgmerc2_4237_2_1, &direction_npcsgmerc2_4237_2_1, &direction_npcsgmerc2_4237_2_1, &direction_npcsgmerc2_4237_2_1, &direction_npcsgmerc2_4237_2_1, &direction_npcsgmerc2_4237_2_1, &direction_npcsgmerc2_4237_2_1, &direction_npcsgmerc2_4237_2_16, &direction_npcsgmerc2_4237_2_16, &direction_npcsgmerc2_4237_2_16, &direction_npcsgmerc2_4237_2_16, &direction_npcsgmerc2_4237_2_16, &direction_npcsgmerc2_4237_2_16, &direction_npcsgmerc2_4237_2_16, &direction_npcsgmerc2_4237_2_16, &direction_npcsgmerc2_4237_2_17, &direction_npcsgmerc2_4237_2_17, &direction_npcsgmerc2_4237_2_17, &direction_npcsgmerc2_4237_2_17, &direction_npcsgmerc2_4237_2_17, &direction_npcsgmerc2_4237_2_17, &direction_npcsgmerc2_4237_2_17, &direction_npcsgmerc2_4237_2_17, &direction_npcsgmerc2_4237_2_0, &direction_npcsgmerc2_4237_2_0, &direction_npcsgmerc2_4237_2_0, &direction_npcsgmerc2_4237_2_0, &direction_npcsgmerc2_4237_2_0, &direction_npcsgmerc2_4237_2_0, &direction_npcsgmerc2_4237_2_0};
static Image* images_npcsgmerc2_4237_5_0[1];
static Direction direction_npcsgmerc2_4237_5_0 = {0, 50, 50, 0, -1, images_npcsgmerc2_4237_5_0, 1};
static Image* images_npcsgmerc2_4237_5_16[1];
static Direction direction_npcsgmerc2_4237_5_16 = {16, 50, 50, 0, -1, images_npcsgmerc2_4237_5_16, 1};
static Animation anim_npcsgmerc2_4237_5 = {&direction_npcsgmerc2_4237_5_0, &direction_npcsgmerc2_4237_5_0, &direction_npcsgmerc2_4237_5_0, &direction_npcsgmerc2_4237_5_0, &direction_npcsgmerc2_4237_5_0, &direction_npcsgmerc2_4237_5_0, &direction_npcsgmerc2_4237_5_0, &direction_npcsgmerc2_4237_5_0, NULL, &direction_npcsgmerc2_4237_5_16, &direction_npcsgmerc2_4237_5_16, &direction_npcsgmerc2_4237_5_16, &direction_npcsgmerc2_4237_5_16, &direction_npcsgmerc2_4237_5_16, &direction_npcsgmerc2_4237_5_16, &direction_npcsgmerc2_4237_5_16, &direction_npcsgmerc2_4237_5_16, &direction_npcsgmerc2_4237_5_16, &direction_npcsgmerc2_4237_5_16, &direction_npcsgmerc2_4237_5_16, &direction_npcsgmerc2_4237_5_16, &direction_npcsgmerc2_4237_5_16, &direction_npcsgmerc2_4237_5_16, &direction_npcsgmerc2_4237_5_16, NULL, &direction_npcsgmerc2_4237_5_0, &direction_npcsgmerc2_4237_5_0, &direction_npcsgmerc2_4237_5_0, &direction_npcsgmerc2_4237_5_0, &direction_npcsgmerc2_4237_5_0, &direction_npcsgmerc2_4237_5_0, &direction_npcsgmerc2_4237_5_0};
static Image* images_npcsgmerc2_4237_7_0[1];
static Direction direction_npcsgmerc2_4237_7_0 = {0, 10, 10, 0, -1, images_npcsgmerc2_4237_7_0, 1};
static Image* images_npcsgmerc2_4237_7_8[1];
static Direction direction_npcsgmerc2_4237_7_8 = {8, 50, 50, 0, 1, images_npcsgmerc2_4237_7_8, 1};
static Image* images_npcsgmerc2_4237_7_16[1];
static Direction direction_npcsgmerc2_4237_7_16 = {16, 10, 10, 0, -1, images_npcsgmerc2_4237_7_16, 1};
static Animation anim_npcsgmerc2_4237_7 = {&direction_npcsgmerc2_4237_7_0, &direction_npcsgmerc2_4237_7_0, &direction_npcsgmerc2_4237_7_0, &direction_npcsgmerc2_4237_7_0, NULL, &direction_npcsgmerc2_4237_7_8, &direction_npcsgmerc2_4237_7_8, &direction_npcsgmerc2_4237_7_8, &direction_npcsgmerc2_4237_7_8, &direction_npcsgmerc2_4237_7_8, &direction_npcsgmerc2_4237_7_8, &direction_npcsgmerc2_4237_7_8, NULL, &direction_npcsgmerc2_4237_7_16, &direction_npcsgmerc2_4237_7_16, &direction_npcsgmerc2_4237_7_16, &direction_npcsgmerc2_4237_7_16, &direction_npcsgmerc2_4237_7_16, &direction_npcsgmerc2_4237_7_16, &direction_npcsgmerc2_4237_7_16, &direction_npcsgmerc2_4237_7_16, &direction_npcsgmerc2_4237_7_16, &direction_npcsgmerc2_4237_7_16, &direction_npcsgmerc2_4237_7_16, NULL, &direction_npcsgmerc2_4237_7_0, &direction_npcsgmerc2_4237_7_0, &direction_npcsgmerc2_4237_7_0, &direction_npcsgmerc2_4237_7_0, &direction_npcsgmerc2_4237_7_0, &direction_npcsgmerc2_4237_7_0, &direction_npcsgmerc2_4237_7_0};
static Image* images_npcsgmerc2_4237_8_0[1];
static Direction direction_npcsgmerc2_4237_8_0 = {0, 50, 50, 0, -1, images_npcsgmerc2_4237_8_0, 1};
static Image* images_npcsgmerc2_4237_8_16[1];
static Direction direction_npcsgmerc2_4237_8_16 = {16, 50, 50, 0, -1, images_npcsgmerc2_4237_8_16, 1};
static Animation anim_npcsgmerc2_4237_8 = {&direction_npcsgmerc2_4237_8_0, &direction_npcsgmerc2_4237_8_0, &direction_npcsgmerc2_4237_8_0, &direction_npcsgmerc2_4237_8_0, &direction_npcsgmerc2_4237_8_0, &direction_npcsgmerc2_4237_8_0, &direction_npcsgmerc2_4237_8_0, &direction_npcsgmerc2_4237_8_0, NULL, &direction_npcsgmerc2_4237_8_16, &direction_npcsgmerc2_4237_8_16, &direction_npcsgmerc2_4237_8_16, &direction_npcsgmerc2_4237_8_16, &direction_npcsgmerc2_4237_8_16, &direction_npcsgmerc2_4237_8_16, &direction_npcsgmerc2_4237_8_16, &direction_npcsgmerc2_4237_8_16, &direction_npcsgmerc2_4237_8_16, &direction_npcsgmerc2_4237_8_16, &direction_npcsgmerc2_4237_8_16, &direction_npcsgmerc2_4237_8_16, &direction_npcsgmerc2_4237_8_16, &direction_npcsgmerc2_4237_8_16, &direction_npcsgmerc2_4237_8_16, NULL, &direction_npcsgmerc2_4237_8_0, &direction_npcsgmerc2_4237_8_0, &direction_npcsgmerc2_4237_8_0, &direction_npcsgmerc2_4237_8_0, &direction_npcsgmerc2_4237_8_0, &direction_npcsgmerc2_4237_8_0, &direction_npcsgmerc2_4237_8_0};
static Image* images_npcsgmerc2_4237_9_0[5];
static Direction direction_npcsgmerc2_4237_9_0 = {0, 100, 100, 1, 1, images_npcsgmerc2_4237_9_0, 5};
static Image* images_npcsgmerc2_4237_9_16[5];
static Direction direction_npcsgmerc2_4237_9_16 = {16, 100, 100, 1, 1, images_npcsgmerc2_4237_9_16, 5};
static Animation anim_npcsgmerc2_4237_9 = {&direction_npcsgmerc2_4237_9_0, &direction_npcsgmerc2_4237_9_0, &direction_npcsgmerc2_4237_9_0, &direction_npcsgmerc2_4237_9_0, &direction_npcsgmerc2_4237_9_0, &direction_npcsgmerc2_4237_9_0, &direction_npcsgmerc2_4237_9_0, &direction_npcsgmerc2_4237_9_0, NULL, &direction_npcsgmerc2_4237_9_16, &direction_npcsgmerc2_4237_9_16, &direction_npcsgmerc2_4237_9_16, &direction_npcsgmerc2_4237_9_16, &direction_npcsgmerc2_4237_9_16, &direction_npcsgmerc2_4237_9_16, &direction_npcsgmerc2_4237_9_16, &direction_npcsgmerc2_4237_9_16, &direction_npcsgmerc2_4237_9_16, &direction_npcsgmerc2_4237_9_16, &direction_npcsgmerc2_4237_9_16, &direction_npcsgmerc2_4237_9_16, &direction_npcsgmerc2_4237_9_16, &direction_npcsgmerc2_4237_9_16, &direction_npcsgmerc2_4237_9_16, NULL, &direction_npcsgmerc2_4237_9_0, &direction_npcsgmerc2_4237_9_0, &direction_npcsgmerc2_4237_9_0, &direction_npcsgmerc2_4237_9_0, &direction_npcsgmerc2_4237_9_0, &direction_npcsgmerc2_4237_9_0, &direction_npcsgmerc2_4237_9_0};
static Image* images_npcsgmerc2_4237_10_0[1];
static Direction direction_npcsgmerc2_4237_10_0 = {0, 50, 50, 0, 1, images_npcsgmerc2_4237_10_0, 1};
static Image* images_npcsgmerc2_4237_10_8[3];
static Direction direction_npcsgmerc2_4237_10_8 = {8, 50, 50, 0, 1, images_npcsgmerc2_4237_10_8, 3};
static Image* images_npcsgmerc2_4237_10_16[1];
static Direction direction_npcsgmerc2_4237_10_16 = {16, 50, 50, 0, 1, images_npcsgmerc2_4237_10_16, 1};
static Animation anim_npcsgmerc2_4237_10 = {&direction_npcsgmerc2_4237_10_0, &direction_npcsgmerc2_4237_10_0, &direction_npcsgmerc2_4237_10_0, &direction_npcsgmerc2_4237_10_0, NULL, &direction_npcsgmerc2_4237_10_8, &direction_npcsgmerc2_4237_10_8, &direction_npcsgmerc2_4237_10_8, &direction_npcsgmerc2_4237_10_8, &direction_npcsgmerc2_4237_10_8, &direction_npcsgmerc2_4237_10_8, &direction_npcsgmerc2_4237_10_8, NULL, &direction_npcsgmerc2_4237_10_16, &direction_npcsgmerc2_4237_10_16, &direction_npcsgmerc2_4237_10_16, &direction_npcsgmerc2_4237_10_16, &direction_npcsgmerc2_4237_10_16, &direction_npcsgmerc2_4237_10_16, &direction_npcsgmerc2_4237_10_16, &direction_npcsgmerc2_4237_10_16, &direction_npcsgmerc2_4237_10_16, &direction_npcsgmerc2_4237_10_16, &direction_npcsgmerc2_4237_10_16, NULL, &direction_npcsgmerc2_4237_10_0, &direction_npcsgmerc2_4237_10_0, &direction_npcsgmerc2_4237_10_0, &direction_npcsgmerc2_4237_10_0, &direction_npcsgmerc2_4237_10_0, &direction_npcsgmerc2_4237_10_0, &direction_npcsgmerc2_4237_10_0};
static Animation * anim_array_npcsgmerc2_4237[11] = {&anim_npcsgmerc2_4237_0, NULL, &anim_npcsgmerc2_4237_2, NULL, NULL, &anim_npcsgmerc2_4237_5, NULL, &anim_npcsgmerc2_4237_7, &anim_npcsgmerc2_4237_8, &anim_npcsgmerc2_4237_9, &anim_npcsgmerc2_4237_10};
static Animations anim_npcsgmerc2_4237 = {11, &anim_array_npcsgmerc2_4237[0]};
static bool anim_npcsgmerc2_4237_initialized;
class NPCSGMerc2_4237 : public Active
{
public:
    NPCSGMerc2_4237(int x, int y) : Active(x, y, NPCSGMerc2_4237_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_SGMerc 2", 12);
#endif
        this->animations = &anim_npcsgmerc2_4237;
        if (!anim_npcsgmerc2_4237_initialized) {
            anim_npcsgmerc2_4237_initialized = true;
            images_npcsgmerc2_4237_0_0[0] = get_internal_image(11630);
            images_npcsgmerc2_4237_0_16[0] = get_internal_image(14460);
            images_npcsgmerc2_4237_2_0[0] = get_internal_image(12273);
            images_npcsgmerc2_4237_2_0[1] = get_internal_image(13367);
            images_npcsgmerc2_4237_2_0[2] = get_internal_image(13386);
            images_npcsgmerc2_4237_2_0[3] = get_internal_image(13388);
            images_npcsgmerc2_4237_2_0[4] = get_internal_image(13391);
            images_npcsgmerc2_4237_2_0[5] = get_internal_image(13393);
            images_npcsgmerc2_4237_2_0[6] = get_internal_image(13418);
            images_npcsgmerc2_4237_2_0[7] = get_internal_image(13419);
            images_npcsgmerc2_4237_2_1[0] = get_internal_image(13420);
            images_npcsgmerc2_4237_2_1[1] = get_internal_image(13421);
            images_npcsgmerc2_4237_2_1[2] = get_internal_image(13422);
            images_npcsgmerc2_4237_2_1[3] = get_internal_image(13423);
            images_npcsgmerc2_4237_2_1[4] = get_internal_image(13424);
            images_npcsgmerc2_4237_2_1[5] = get_internal_image(13425);
            images_npcsgmerc2_4237_2_1[6] = get_internal_image(13426);
            images_npcsgmerc2_4237_2_1[7] = get_internal_image(13427);
            images_npcsgmerc2_4237_2_16[0] = get_internal_image(14441);
            images_npcsgmerc2_4237_2_16[1] = get_internal_image(14443);
            images_npcsgmerc2_4237_2_16[2] = get_internal_image(14444);
            images_npcsgmerc2_4237_2_16[3] = get_internal_image(14445);
            images_npcsgmerc2_4237_2_16[4] = get_internal_image(14446);
            images_npcsgmerc2_4237_2_16[5] = get_internal_image(14447);
            images_npcsgmerc2_4237_2_16[6] = get_internal_image(14450);
            images_npcsgmerc2_4237_2_16[7] = get_internal_image(14451);
            images_npcsgmerc2_4237_2_17[0] = get_internal_image(14452);
            images_npcsgmerc2_4237_2_17[1] = get_internal_image(14453);
            images_npcsgmerc2_4237_2_17[2] = get_internal_image(14454);
            images_npcsgmerc2_4237_2_17[3] = get_internal_image(14455);
            images_npcsgmerc2_4237_2_17[4] = get_internal_image(14456);
            images_npcsgmerc2_4237_2_17[5] = get_internal_image(14457);
            images_npcsgmerc2_4237_2_17[6] = get_internal_image(14458);
            images_npcsgmerc2_4237_2_17[7] = get_internal_image(14459);
            images_npcsgmerc2_4237_5_0[0] = get_internal_image(4847);
            images_npcsgmerc2_4237_5_16[0] = get_internal_image(2910);
            images_npcsgmerc2_4237_7_0[0] = get_internal_image(14381);
            images_npcsgmerc2_4237_7_8[0] = get_internal_image(3451);
            images_npcsgmerc2_4237_7_16[0] = get_internal_image(14393);
            images_npcsgmerc2_4237_8_0[0] = get_internal_image(14376);
            images_npcsgmerc2_4237_8_16[0] = get_internal_image(14392);
            images_npcsgmerc2_4237_9_0[0] = get_internal_image(13428);
            images_npcsgmerc2_4237_9_0[1] = get_internal_image(14416);
            images_npcsgmerc2_4237_9_0[2] = get_internal_image(14418);
            images_npcsgmerc2_4237_9_0[3] = get_internal_image(13429);
            images_npcsgmerc2_4237_9_0[4] = get_internal_image(13428);
            images_npcsgmerc2_4237_9_16[0] = get_internal_image(14423);
            images_npcsgmerc2_4237_9_16[1] = get_internal_image(14424);
            images_npcsgmerc2_4237_9_16[2] = get_internal_image(14426);
            images_npcsgmerc2_4237_9_16[3] = get_internal_image(14439);
            images_npcsgmerc2_4237_9_16[4] = get_internal_image(14423);
            images_npcsgmerc2_4237_10_0[0] = get_internal_image(14420);
            images_npcsgmerc2_4237_10_8[0] = get_internal_image(11341);
            images_npcsgmerc2_4237_10_8[1] = get_internal_image(11342);
            images_npcsgmerc2_4237_10_8[2] = get_internal_image(11343);
            images_npcsgmerc2_4237_10_16[0] = get_internal_image(14422);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcsgmerc2_4237(int x, int y)
{
    return new (Active::pool.create()) NPCSGMerc2_4237(x, y);
}
static Image* images_npckingaxe_4238_0_0[1];
static Direction direction_npckingaxe_4238_0_0 = {0, 50, 50, 0, 1, images_npckingaxe_4238_0_0, 1};
static Animation anim_npckingaxe_4238_0 = {&direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, NULL, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0, &direction_npckingaxe_4238_0_0};
static Animation * anim_array_npckingaxe_4238[1] = {&anim_npckingaxe_4238_0};
static Animations anim_npckingaxe_4238 = {1, &anim_array_npckingaxe_4238[0]};
static bool anim_npckingaxe_4238_initialized;
class NPCKingAxe_4238 : public Active
{
public:
    NPCKingAxe_4238(int x, int y) : Active(x, y, NPCKingAxe_4238_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_KingAxe", 11);
#endif
        this->animations = &anim_npckingaxe_4238;
        if (!anim_npckingaxe_4238_initialized) {
            anim_npckingaxe_4238_initialized = true;
            images_npckingaxe_4238_0_0[0] = get_internal_image(14807);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npckingaxe_4238(int x, int y)
{
    return new (Active::pool.create()) NPCKingAxe_4238(x, y);
}
static Image* images_syntaxprojection2_4239_0_0[2];
static Direction direction_syntaxprojection2_4239_0_0 = {0, 0, 0, 0, 1, images_syntaxprojection2_4239_0_0, 2};
static Image* images_syntaxprojection2_4239_0_8[1];
static Direction direction_syntaxprojection2_4239_0_8 = {8, 50, 50, 0, 1, images_syntaxprojection2_4239_0_8, 1};
static Animation anim_syntaxprojection2_4239_0 = {&direction_syntaxprojection2_4239_0_0, &direction_syntaxprojection2_4239_0_0, &direction_syntaxprojection2_4239_0_0, &direction_syntaxprojection2_4239_0_0, NULL, &direction_syntaxprojection2_4239_0_8, &direction_syntaxprojection2_4239_0_8, &direction_syntaxprojection2_4239_0_8, &direction_syntaxprojection2_4239_0_8, &direction_syntaxprojection2_4239_0_8, &direction_syntaxprojection2_4239_0_8, &direction_syntaxprojection2_4239_0_8, &direction_syntaxprojection2_4239_0_8, &direction_syntaxprojection2_4239_0_8, &direction_syntaxprojection2_4239_0_8, &direction_syntaxprojection2_4239_0_8, &direction_syntaxprojection2_4239_0_8, &direction_syntaxprojection2_4239_0_8, &direction_syntaxprojection2_4239_0_8, &direction_syntaxprojection2_4239_0_8, NULL, &direction_syntaxprojection2_4239_0_0, &direction_syntaxprojection2_4239_0_0, &direction_syntaxprojection2_4239_0_0, &direction_syntaxprojection2_4239_0_0, &direction_syntaxprojection2_4239_0_0, &direction_syntaxprojection2_4239_0_0, &direction_syntaxprojection2_4239_0_0, &direction_syntaxprojection2_4239_0_0, &direction_syntaxprojection2_4239_0_0, &direction_syntaxprojection2_4239_0_0, &direction_syntaxprojection2_4239_0_0};
static Animation * anim_array_syntaxprojection2_4239[1] = {&anim_syntaxprojection2_4239_0};
static Animations anim_syntaxprojection2_4239 = {1, &anim_array_syntaxprojection2_4239[0]};
static bool anim_syntaxprojection2_4239_initialized;
class SyntaxProjection2_4239 : public Active
{
public:
    SyntaxProjection2_4239(int x, int y) : Active(x, y, SyntaxProjection2_4239_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SyntaxProjection 2", 18);
#endif
        set_visible(false);
        this->animations = &anim_syntaxprojection2_4239;
        if (!anim_syntaxprojection2_4239_initialized) {
            anim_syntaxprojection2_4239_initialized = true;
            images_syntaxprojection2_4239_0_0[0] = get_internal_image(3908);
            images_syntaxprojection2_4239_0_0[1] = get_internal_image(5423);
            images_syntaxprojection2_4239_0_8[0] = get_internal_image(15870);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_syntaxprojection2_4239(int x, int y)
{
    return new (Active::pool.create()) SyntaxProjection2_4239(x, y);
}
static Image* images_npcking_4240_0_0[2];
static Direction direction_npcking_4240_0_0 = {0, 0, 0, 0, 1, images_npcking_4240_0_0, 2};
static Image* images_npcking_4240_0_8[17];
static Direction direction_npcking_4240_0_8 = {8, 50, 50, 0, 1, images_npcking_4240_0_8, 17};
static Image* images_npcking_4240_0_16[2];
static Direction direction_npcking_4240_0_16 = {16, 0, 0, 0, 1, images_npcking_4240_0_16, 2};
static Animation anim_npcking_4240_0 = {&direction_npcking_4240_0_0, &direction_npcking_4240_0_0, &direction_npcking_4240_0_0, &direction_npcking_4240_0_0, NULL, &direction_npcking_4240_0_8, &direction_npcking_4240_0_8, &direction_npcking_4240_0_8, &direction_npcking_4240_0_8, &direction_npcking_4240_0_8, &direction_npcking_4240_0_8, &direction_npcking_4240_0_8, NULL, &direction_npcking_4240_0_16, &direction_npcking_4240_0_16, &direction_npcking_4240_0_16, &direction_npcking_4240_0_16, &direction_npcking_4240_0_16, &direction_npcking_4240_0_16, &direction_npcking_4240_0_16, &direction_npcking_4240_0_16, &direction_npcking_4240_0_16, &direction_npcking_4240_0_16, &direction_npcking_4240_0_16, NULL, &direction_npcking_4240_0_0, &direction_npcking_4240_0_0, &direction_npcking_4240_0_0, &direction_npcking_4240_0_0, &direction_npcking_4240_0_0, &direction_npcking_4240_0_0, &direction_npcking_4240_0_0};
static Image* images_npcking_4240_5_16[14];
static Direction direction_npcking_4240_5_16 = {16, 50, 50, 0, 1, images_npcking_4240_5_16, 14};
static Animation anim_npcking_4240_5 = {NULL, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16, &direction_npcking_4240_5_16};
static Image* images_npcking_4240_7_16[1];
static Direction direction_npcking_4240_7_16 = {16, 50, 50, 0, -1, images_npcking_4240_7_16, 1};
static Animation anim_npcking_4240_7 = {NULL, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16, &direction_npcking_4240_7_16};
static Image* images_npcking_4240_8_16[4];
static Direction direction_npcking_4240_8_16 = {16, 50, 50, 3, -1, images_npcking_4240_8_16, 4};
static Animation anim_npcking_4240_8 = {NULL, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16, &direction_npcking_4240_8_16};
static Image* images_npcking_4240_9_16[1];
static Direction direction_npcking_4240_9_16 = {16, 50, 50, 0, 3, images_npcking_4240_9_16, 1};
static Animation anim_npcking_4240_9 = {NULL, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16, &direction_npcking_4240_9_16};
static Image* images_npcking_4240_10_8[3];
static Direction direction_npcking_4240_10_8 = {8, 50, 50, 0, 1, images_npcking_4240_10_8, 3};
static Image* images_npcking_4240_10_16[6];
static Direction direction_npcking_4240_10_16 = {16, 12, 12, 0, -1, images_npcking_4240_10_16, 6};
static Image* images_npcking_4240_10_17[1];
static Direction direction_npcking_4240_10_17 = {17, 50, 50, 0, -1, images_npcking_4240_10_17, 1};
static Image* images_npcking_4240_10_18[1];
static Direction direction_npcking_4240_10_18 = {18, 50, 50, 0, -1, images_npcking_4240_10_18, 1};
static Animation anim_npcking_4240_10 = {&direction_npcking_4240_10_8, &direction_npcking_4240_10_8, &direction_npcking_4240_10_8, &direction_npcking_4240_10_8, &direction_npcking_4240_10_8, &direction_npcking_4240_10_8, &direction_npcking_4240_10_8, &direction_npcking_4240_10_8, &direction_npcking_4240_10_8, &direction_npcking_4240_10_8, &direction_npcking_4240_10_8, &direction_npcking_4240_10_8, NULL, &direction_npcking_4240_10_16, &direction_npcking_4240_10_16, &direction_npcking_4240_10_16, &direction_npcking_4240_10_16, &direction_npcking_4240_10_17, &direction_npcking_4240_10_18, &direction_npcking_4240_10_18, &direction_npcking_4240_10_18, &direction_npcking_4240_10_18, &direction_npcking_4240_10_18, &direction_npcking_4240_10_18, &direction_npcking_4240_10_18, &direction_npcking_4240_10_18, &direction_npcking_4240_10_18, &direction_npcking_4240_10_18, &direction_npcking_4240_10_18, NULL, &direction_npcking_4240_10_8, &direction_npcking_4240_10_8};
static Image* images_npcking_4240_11_8[4];
static Direction direction_npcking_4240_11_8 = {8, 50, 50, 0, 1, images_npcking_4240_11_8, 4};
static Image* images_npcking_4240_11_16[5];
static Direction direction_npcking_4240_11_16 = {16, 14, 14, 4, -1, images_npcking_4240_11_16, 5};
static Animation anim_npcking_4240_11 = {&direction_npcking_4240_11_8, &direction_npcking_4240_11_8, &direction_npcking_4240_11_8, &direction_npcking_4240_11_8, &direction_npcking_4240_11_8, &direction_npcking_4240_11_8, &direction_npcking_4240_11_8, &direction_npcking_4240_11_8, &direction_npcking_4240_11_8, &direction_npcking_4240_11_8, &direction_npcking_4240_11_8, &direction_npcking_4240_11_8, NULL, &direction_npcking_4240_11_16, &direction_npcking_4240_11_16, &direction_npcking_4240_11_16, &direction_npcking_4240_11_16, &direction_npcking_4240_11_16, &direction_npcking_4240_11_16, &direction_npcking_4240_11_16, &direction_npcking_4240_11_16, &direction_npcking_4240_11_16, &direction_npcking_4240_11_16, &direction_npcking_4240_11_16, &direction_npcking_4240_11_16, &direction_npcking_4240_11_16, &direction_npcking_4240_11_16, &direction_npcking_4240_11_16, NULL, &direction_npcking_4240_11_8, &direction_npcking_4240_11_8, &direction_npcking_4240_11_8};
static Animation * anim_array_npcking_4240[12] = {&anim_npcking_4240_0, NULL, NULL, NULL, NULL, &anim_npcking_4240_5, NULL, &anim_npcking_4240_7, &anim_npcking_4240_8, &anim_npcking_4240_9, &anim_npcking_4240_10, &anim_npcking_4240_11};
static Animations anim_npcking_4240 = {12, &anim_array_npcking_4240[0]};
static bool anim_npcking_4240_initialized;
class NPCKing_4240 : public Active
{
public:
    NPCKing_4240(int x, int y) : Active(x, y, NPCKing_4240_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_King", 8);
#endif
        this->animations = &anim_npcking_4240;
        if (!anim_npcking_4240_initialized) {
            anim_npcking_4240_initialized = true;
            images_npcking_4240_0_0[0] = get_internal_image(14412);
            images_npcking_4240_0_0[1] = get_internal_image(3465);
            images_npcking_4240_0_8[0] = get_internal_image(3318);
            images_npcking_4240_0_8[1] = get_internal_image(3263);
            images_npcking_4240_0_8[2] = get_internal_image(3314);
            images_npcking_4240_0_8[3] = get_internal_image(3315);
            images_npcking_4240_0_8[4] = get_internal_image(3311);
            images_npcking_4240_0_8[5] = get_internal_image(2158);
            images_npcking_4240_0_8[6] = get_internal_image(2206);
            images_npcking_4240_0_8[7] = get_internal_image(3316);
            images_npcking_4240_0_8[8] = get_internal_image(7981);
            images_npcking_4240_0_8[9] = get_internal_image(6271);
            images_npcking_4240_0_8[10] = get_internal_image(6269);
            images_npcking_4240_0_8[11] = get_internal_image(8959);
            images_npcking_4240_0_8[12] = get_internal_image(8987);
            images_npcking_4240_0_8[13] = get_internal_image(8984);
            images_npcking_4240_0_8[14] = get_internal_image(8986);
            images_npcking_4240_0_8[15] = get_internal_image(8960);
            images_npcking_4240_0_8[16] = get_internal_image(2111);
            images_npcking_4240_0_16[0] = get_internal_image(14412);
            images_npcking_4240_0_16[1] = get_internal_image(3465);
            images_npcking_4240_5_16[0] = get_internal_image(3465);
            images_npcking_4240_5_16[1] = get_internal_image(509);
            images_npcking_4240_5_16[2] = get_internal_image(1081);
            images_npcking_4240_5_16[3] = get_internal_image(2734);
            images_npcking_4240_5_16[4] = get_internal_image(2844);
            images_npcking_4240_5_16[5] = get_internal_image(2757);
            images_npcking_4240_5_16[6] = get_internal_image(51);
            images_npcking_4240_5_16[7] = get_internal_image(1614);
            images_npcking_4240_5_16[8] = get_internal_image(1652);
            images_npcking_4240_5_16[9] = get_internal_image(14508);
            images_npcking_4240_5_16[10] = get_internal_image(7992);
            images_npcking_4240_5_16[11] = get_internal_image(8506);
            images_npcking_4240_5_16[12] = get_internal_image(1536);
            images_npcking_4240_5_16[13] = get_internal_image(1536);
            images_npcking_4240_7_16[0] = get_internal_image(3319);
            images_npcking_4240_8_16[0] = get_internal_image(3325);
            images_npcking_4240_8_16[1] = get_internal_image(2402);
            images_npcking_4240_8_16[2] = get_internal_image(3323);
            images_npcking_4240_8_16[3] = get_internal_image(3105);
            images_npcking_4240_9_16[0] = get_internal_image(10704);
            images_npcking_4240_10_8[0] = get_internal_image(7990);
            images_npcking_4240_10_8[1] = get_internal_image(7989);
            images_npcking_4240_10_8[2] = get_internal_image(7984);
            images_npcking_4240_10_16[0] = get_internal_image(14508);
            images_npcking_4240_10_16[1] = get_internal_image(14508);
            images_npcking_4240_10_16[2] = get_internal_image(14509);
            images_npcking_4240_10_16[3] = get_internal_image(14510);
            images_npcking_4240_10_16[4] = get_internal_image(14510);
            images_npcking_4240_10_16[5] = get_internal_image(14509);
            images_npcking_4240_10_17[0] = get_internal_image(14507);
            images_npcking_4240_10_18[0] = get_internal_image(14511);
            images_npcking_4240_11_8[0] = get_internal_image(7987);
            images_npcking_4240_11_8[1] = get_internal_image(8514);
            images_npcking_4240_11_8[2] = get_internal_image(8510);
            images_npcking_4240_11_8[3] = get_internal_image(8513);
            images_npcking_4240_11_16[0] = get_internal_image(10705);
            images_npcking_4240_11_16[1] = get_internal_image(10908);
            images_npcking_4240_11_16[2] = get_internal_image(10695);
            images_npcking_4240_11_16[3] = get_internal_image(10696);
            images_npcking_4240_11_16[4] = get_internal_image(10712);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
    }
};
FrameObject * create_npcking_4240(int x, int y)
{
    return new (Active::pool.create()) NPCKing_4240(x, y);
}
static Image* images_syntaxprojection1_4241_0_0[2];
static Direction direction_syntaxprojection1_4241_0_0 = {0, 40, 40, 0, -1, images_syntaxprojection1_4241_0_0, 2};
static Animation anim_syntaxprojection1_4241_0 = {&direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, NULL, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0, &direction_syntaxprojection1_4241_0_0};
static Animation * anim_array_syntaxprojection1_4241[1] = {&anim_syntaxprojection1_4241_0};
static Animations anim_syntaxprojection1_4241 = {1, &anim_array_syntaxprojection1_4241[0]};
static bool anim_syntaxprojection1_4241_initialized;
class SyntaxProjection1_4241 : public Active
{
public:
    SyntaxProjection1_4241(int x, int y) : Active(x, y, SyntaxProjection1_4241_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SyntaxProjection 1", 18);
#endif
        set_visible(false);
        this->animations = &anim_syntaxprojection1_4241;
        if (!anim_syntaxprojection1_4241_initialized) {
            anim_syntaxprojection1_4241_initialized = true;
            images_syntaxprojection1_4241_0_0[0] = get_internal_image(14476);
            images_syntaxprojection1_4241_0_0[1] = get_internal_image(14477);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_syntaxprojection1_4241(int x, int y)
{
    return new (Active::pool.create()) SyntaxProjection1_4241(x, y);
}
static Image* images_syntaxprojection3_4242_0_0[7];
static Direction direction_syntaxprojection3_4242_0_0 = {0, 50, 50, 0, -1, images_syntaxprojection3_4242_0_0, 7};
static Animation anim_syntaxprojection3_4242_0 = {&direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, NULL, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0, &direction_syntaxprojection3_4242_0_0};
static Animation * anim_array_syntaxprojection3_4242[1] = {&anim_syntaxprojection3_4242_0};
static Animations anim_syntaxprojection3_4242 = {1, &anim_array_syntaxprojection3_4242[0]};
static bool anim_syntaxprojection3_4242_initialized;
class SyntaxProjection3_4242 : public Active
{
public:
    SyntaxProjection3_4242(int x, int y) : Active(x, y, SyntaxProjection3_4242_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SyntaxProjection 3", 18);
#endif
        set_visible(false);
        this->animations = &anim_syntaxprojection3_4242;
        if (!anim_syntaxprojection3_4242_initialized) {
            anim_syntaxprojection3_4242_initialized = true;
            images_syntaxprojection3_4242_0_0[0] = get_internal_image(14482);
            images_syntaxprojection3_4242_0_0[1] = get_internal_image(14490);
            images_syntaxprojection3_4242_0_0[2] = get_internal_image(14489);
            images_syntaxprojection3_4242_0_0[3] = get_internal_image(14487);
            images_syntaxprojection3_4242_0_0[4] = get_internal_image(14483);
            images_syntaxprojection3_4242_0_0[5] = get_internal_image(14486);
            images_syntaxprojection3_4242_0_0[6] = get_internal_image(14485);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_syntaxprojection3_4242(int x, int y)
{
    return new (Active::pool.create()) SyntaxProjection3_4242(x, y);
}
static Image* images_kingdomstonebig_4243_0_0[6];
static Direction direction_kingdomstonebig_4243_0_0 = {0, 12, 12, 0, -1, images_kingdomstonebig_4243_0_0, 6};
static Animation anim_kingdomstonebig_4243_0 = {&direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, NULL, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0, &direction_kingdomstonebig_4243_0_0};
static Animation * anim_array_kingdomstonebig_4243[1] = {&anim_kingdomstonebig_4243_0};
static Animations anim_kingdomstonebig_4243 = {1, &anim_array_kingdomstonebig_4243[0]};
static bool anim_kingdomstonebig_4243_initialized;
class KingdomStoneBig_4243 : public Active
{
public:
    KingdomStoneBig_4243(int x, int y) : Active(x, y, KingdomStoneBig_4243_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("KingdomStone_Big", 16);
#endif
        this->animations = &anim_kingdomstonebig_4243;
        if (!anim_kingdomstonebig_4243_initialized) {
            anim_kingdomstonebig_4243_initialized = true;
            images_kingdomstonebig_4243_0_0[0] = get_internal_image(14519);
            images_kingdomstonebig_4243_0_0[1] = get_internal_image(14521);
            images_kingdomstonebig_4243_0_0[2] = get_internal_image(14525);
            images_kingdomstonebig_4243_0_0[3] = get_internal_image(14519);
            images_kingdomstonebig_4243_0_0[4] = get_internal_image(14532);
            images_kingdomstonebig_4243_0_0[5] = get_internal_image(14533);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_kingdomstonebig_4243(int x, int y)
{
    return new (Active::pool.create()) KingdomStoneBig_4243(x, y);
}
static Image* images_kingdomstonesparkle_4244_0_0[7];
static Direction direction_kingdomstonesparkle_4244_0_0 = {0, 0, 0, 0, 1, images_kingdomstonesparkle_4244_0_0, 7};
static Animation anim_kingdomstonesparkle_4244_0 = {&direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, NULL, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0, &direction_kingdomstonesparkle_4244_0_0};
static Animation * anim_array_kingdomstonesparkle_4244[1] = {&anim_kingdomstonesparkle_4244_0};
static Animations anim_kingdomstonesparkle_4244 = {1, &anim_array_kingdomstonesparkle_4244[0]};
static bool anim_kingdomstonesparkle_4244_initialized;
class KingdomStoneSparkle_4244 : public Active
{
public:
    KingdomStoneSparkle_4244(int x, int y) : Active(x, y, KingdomStoneSparkle_4244_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("KingdomStone_Sparkle", 20);
#endif
        this->animations = &anim_kingdomstonesparkle_4244;
        if (!anim_kingdomstonesparkle_4244_initialized) {
            anim_kingdomstonesparkle_4244_initialized = true;
            images_kingdomstonesparkle_4244_0_0[0] = get_internal_image(14531);
            images_kingdomstonesparkle_4244_0_0[1] = get_internal_image(14529);
            images_kingdomstonesparkle_4244_0_0[2] = get_internal_image(14528);
            images_kingdomstonesparkle_4244_0_0[3] = get_internal_image(14522);
            images_kingdomstonesparkle_4244_0_0[4] = get_internal_image(14529);
            images_kingdomstonesparkle_4244_0_0[5] = get_internal_image(14530);
            images_kingdomstonesparkle_4244_0_0[6] = get_internal_image(14531);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_kingdomstonesparkle_4244(int x, int y)
{
    return new (Active::pool.create()) KingdomStoneSparkle_4244(x, y);
}
static Image* images_breakableshuigangpillar_4245_0_0[1];
static Direction direction_breakableshuigangpillar_4245_0_0 = {0, 50, 50, 0, 1, images_breakableshuigangpillar_4245_0_0, 1};
static Animation anim_breakableshuigangpillar_4245_0 = {&direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, NULL, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0, &direction_breakableshuigangpillar_4245_0_0};
static Animation * anim_array_breakableshuigangpillar_4245[1] = {&anim_breakableshuigangpillar_4245_0};
static Animations anim_breakableshuigangpillar_4245 = {1, &anim_array_breakableshuigangpillar_4245[0]};
static bool anim_breakableshuigangpillar_4245_initialized;
class BreakableShuigangPillar_4245 : public Active
{
public:
    BreakableShuigangPillar_4245(int x, int y) : Active(x, y, BreakableShuigangPillar_4245_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableShuigangPillar", 23);
#endif
        this->animations = &anim_breakableshuigangpillar_4245;
        if (!anim_breakableshuigangpillar_4245_initialized) {
            anim_breakableshuigangpillar_4245_initialized = true;
            images_breakableshuigangpillar_4245_0_0[0] = get_internal_image(12794);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakableshuigangpillar_4245(int x, int y)
{
    return new (Active::pool.create()) BreakableShuigangPillar_4245(x, y);
}
static Image* images_npcmercdebris_4246_0_0[4];
static Direction direction_npcmercdebris_4246_0_0 = {0, 0, 0, 0, 1, images_npcmercdebris_4246_0_0, 4};
static Animation anim_npcmercdebris_4246_0 = {&direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, NULL, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0, &direction_npcmercdebris_4246_0_0};
static Animation * anim_array_npcmercdebris_4246[1] = {&anim_npcmercdebris_4246_0};
static Animations anim_npcmercdebris_4246 = {1, &anim_array_npcmercdebris_4246[0]};
static bool anim_npcmercdebris_4246_initialized;
class NPCMercDebris_4246 : public Active
{
public:
    NPCMercDebris_4246(int x, int y) : Active(x, y, NPCMercDebris_4246_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_MercDebris", 14);
#endif
        this->animations = &anim_npcmercdebris_4246;
        if (!anim_npcmercdebris_4246_initialized) {
            anim_npcmercdebris_4246_initialized = true;
            images_npcmercdebris_4246_0_0[0] = get_internal_image(14464);
            images_npcmercdebris_4246_0_0[1] = get_internal_image(14465);
            images_npcmercdebris_4246_0_0[2] = get_internal_image(14463);
            images_npcmercdebris_4246_0_0[3] = get_internal_image(14466);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(pick_random(10, 1, 2, 3, 4, 5, 11, 12, 13, 14, 15));
        set_direction(pick_random(10, 1, 2, 3, 4, 5, 11, 12, 13, 14, 15));
        movement = new PinballMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movement)->set_max_speed(100);
        ((PinballMovement*)movement)->set_deceleration(0);
        ((PinballMovement*)movement)->set_gravity(50);
        ((PinballMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_npcmercdebris_4246(int x, int y)
{
    return new (Active::pool.create()) NPCMercDebris_4246(x, y);
}
