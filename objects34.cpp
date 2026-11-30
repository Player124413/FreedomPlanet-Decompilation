#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_bosssparkytail_3430_0_0[1];
static Direction direction_bosssparkytail_3430_0_0 = {0, 50, 50, 0, 1, images_bosssparkytail_3430_0_0, 1};
static Animation anim_bosssparkytail_3430_0 = {&direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, NULL, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0, &direction_bosssparkytail_3430_0_0};
static Image* images_bosssparkytail_3430_7_0[2];
static Direction direction_bosssparkytail_3430_7_0 = {0, 50, 50, 0, -1, images_bosssparkytail_3430_7_0, 2};
static Animation anim_bosssparkytail_3430_7 = {&direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, NULL, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0, &direction_bosssparkytail_3430_7_0};
static Image* images_bosssparkytail_3430_8_0[2];
static Direction direction_bosssparkytail_3430_8_0 = {0, 50, 50, 0, -1, images_bosssparkytail_3430_8_0, 2};
static Animation anim_bosssparkytail_3430_8 = {&direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, NULL, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0, &direction_bosssparkytail_3430_8_0};
static Image* images_bosssparkytail_3430_11_0[1];
static Direction direction_bosssparkytail_3430_11_0 = {0, 50, 50, 0, -1, images_bosssparkytail_3430_11_0, 1};
static Image* images_bosssparkytail_3430_11_8[5];
static Direction direction_bosssparkytail_3430_11_8 = {8, 20, 20, 4, -1, images_bosssparkytail_3430_11_8, 5};
static Animation anim_bosssparkytail_3430_11 = {&direction_bosssparkytail_3430_11_0, &direction_bosssparkytail_3430_11_0, &direction_bosssparkytail_3430_11_0, &direction_bosssparkytail_3430_11_0, NULL, &direction_bosssparkytail_3430_11_8, &direction_bosssparkytail_3430_11_8, &direction_bosssparkytail_3430_11_8, &direction_bosssparkytail_3430_11_8, &direction_bosssparkytail_3430_11_8, &direction_bosssparkytail_3430_11_8, &direction_bosssparkytail_3430_11_8, &direction_bosssparkytail_3430_11_8, &direction_bosssparkytail_3430_11_8, &direction_bosssparkytail_3430_11_8, &direction_bosssparkytail_3430_11_8, &direction_bosssparkytail_3430_11_8, &direction_bosssparkytail_3430_11_8, &direction_bosssparkytail_3430_11_8, &direction_bosssparkytail_3430_11_8, NULL, &direction_bosssparkytail_3430_11_0, &direction_bosssparkytail_3430_11_0, &direction_bosssparkytail_3430_11_0, &direction_bosssparkytail_3430_11_0, &direction_bosssparkytail_3430_11_0, &direction_bosssparkytail_3430_11_0, &direction_bosssparkytail_3430_11_0, &direction_bosssparkytail_3430_11_0, &direction_bosssparkytail_3430_11_0, &direction_bosssparkytail_3430_11_0, &direction_bosssparkytail_3430_11_0};
static Animation * anim_array_bosssparkytail_3430[12] = {&anim_bosssparkytail_3430_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssparkytail_3430_7, &anim_bosssparkytail_3430_8, NULL, NULL, &anim_bosssparkytail_3430_11};
static Animations anim_bosssparkytail_3430 = {12, &anim_array_bosssparkytail_3430[0]};
static bool anim_bosssparkytail_3430_initialized;
class BossSparkyTail_3430 : public Active
{
public:
    BossSparkyTail_3430(int x, int y) : Active(x, y, BossSparkyTail_3430_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SparkyTail", 15);
#endif
        this->animations = &anim_bosssparkytail_3430;
        if (!anim_bosssparkytail_3430_initialized) {
            anim_bosssparkytail_3430_initialized = true;
            images_bosssparkytail_3430_0_0[0] = get_internal_image(5216);
            images_bosssparkytail_3430_7_0[0] = get_internal_image(6979);
            images_bosssparkytail_3430_7_0[1] = get_internal_image(5216);
            images_bosssparkytail_3430_8_0[0] = get_internal_image(13680);
            images_bosssparkytail_3430_8_0[1] = get_internal_image(13721);
            images_bosssparkytail_3430_11_0[0] = get_internal_image(14070);
            images_bosssparkytail_3430_11_8[0] = get_internal_image(14070);
            images_bosssparkytail_3430_11_8[1] = get_internal_image(14070);
            images_bosssparkytail_3430_11_8[2] = get_internal_image(14070);
            images_bosssparkytail_3430_11_8[3] = get_internal_image(14070);
            images_bosssparkytail_3430_11_8[4] = get_internal_image(5216);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssparkytail_3430(int x, int y)
{
    return new (Active::pool.create()) BossSparkyTail_3430(x, y);
}
static Image* images_bgarrowsign_3431_0_0[12];
static Direction direction_bgarrowsign_3431_0_0 = {0, 25, 25, 0, -1, images_bgarrowsign_3431_0_0, 12};
static Image* images_bgarrowsign_3431_0_1[12];
static Direction direction_bgarrowsign_3431_0_1 = {1, 25, 25, 0, -1, images_bgarrowsign_3431_0_1, 12};
static Animation anim_bgarrowsign_3431_0 = {&direction_bgarrowsign_3431_0_0, &direction_bgarrowsign_3431_0_1, &direction_bgarrowsign_3431_0_1, &direction_bgarrowsign_3431_0_1, &direction_bgarrowsign_3431_0_1, &direction_bgarrowsign_3431_0_1, &direction_bgarrowsign_3431_0_1, &direction_bgarrowsign_3431_0_1, &direction_bgarrowsign_3431_0_1, &direction_bgarrowsign_3431_0_1, &direction_bgarrowsign_3431_0_1, &direction_bgarrowsign_3431_0_1, &direction_bgarrowsign_3431_0_1, &direction_bgarrowsign_3431_0_1, &direction_bgarrowsign_3431_0_1, &direction_bgarrowsign_3431_0_1, &direction_bgarrowsign_3431_0_1, &direction_bgarrowsign_3431_0_0, &direction_bgarrowsign_3431_0_0, &direction_bgarrowsign_3431_0_0, &direction_bgarrowsign_3431_0_0, &direction_bgarrowsign_3431_0_0, &direction_bgarrowsign_3431_0_0, &direction_bgarrowsign_3431_0_0, &direction_bgarrowsign_3431_0_0, &direction_bgarrowsign_3431_0_0, &direction_bgarrowsign_3431_0_0, &direction_bgarrowsign_3431_0_0, &direction_bgarrowsign_3431_0_0, &direction_bgarrowsign_3431_0_0, &direction_bgarrowsign_3431_0_0, &direction_bgarrowsign_3431_0_0};
static Animation * anim_array_bgarrowsign_3431[1] = {&anim_bgarrowsign_3431_0};
static Animations anim_bgarrowsign_3431 = {1, &anim_array_bgarrowsign_3431[0]};
static bool anim_bgarrowsign_3431_initialized;
class BGArrowSign_3431 : public Active
{
public:
    BGArrowSign_3431(int x, int y) : Active(x, y, BGArrowSign_3431_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BG_ArrowSign", 12);
#endif
        this->animations = &anim_bgarrowsign_3431;
        if (!anim_bgarrowsign_3431_initialized) {
            anim_bgarrowsign_3431_initialized = true;
            images_bgarrowsign_3431_0_0[0] = get_internal_image(13797);
            images_bgarrowsign_3431_0_0[1] = get_internal_image(13807);
            images_bgarrowsign_3431_0_0[2] = get_internal_image(13808);
            images_bgarrowsign_3431_0_0[3] = get_internal_image(13809);
            images_bgarrowsign_3431_0_0[4] = get_internal_image(4029);
            images_bgarrowsign_3431_0_0[5] = get_internal_image(13810);
            images_bgarrowsign_3431_0_0[6] = get_internal_image(13811);
            images_bgarrowsign_3431_0_0[7] = get_internal_image(13812);
            images_bgarrowsign_3431_0_0[8] = get_internal_image(13813);
            images_bgarrowsign_3431_0_0[9] = get_internal_image(13814);
            images_bgarrowsign_3431_0_0[10] = get_internal_image(4032);
            images_bgarrowsign_3431_0_0[11] = get_internal_image(13815);
            images_bgarrowsign_3431_0_1[0] = get_internal_image(13797);
            images_bgarrowsign_3431_0_1[1] = get_internal_image(13798);
            images_bgarrowsign_3431_0_1[2] = get_internal_image(13799);
            images_bgarrowsign_3431_0_1[3] = get_internal_image(13800);
            images_bgarrowsign_3431_0_1[4] = get_internal_image(2625);
            images_bgarrowsign_3431_0_1[5] = get_internal_image(13801);
            images_bgarrowsign_3431_0_1[6] = get_internal_image(13802);
            images_bgarrowsign_3431_0_1[7] = get_internal_image(13803);
            images_bgarrowsign_3431_0_1[8] = get_internal_image(13804);
            images_bgarrowsign_3431_0_1[9] = get_internal_image(13805);
            images_bgarrowsign_3431_0_1[10] = get_internal_image(7051);
            images_bgarrowsign_3431_0_1[11] = get_internal_image(13806);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bgarrowsign_3431(int x, int y)
{
    return new (Active::pool.create()) BGArrowSign_3431(x, y);
}
class BGFacility18_3432 : public Backdrop
{
public:
    BGFacility18_3432(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 18", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_18
        manager.frame->back_instances[BACK_ID_BG_FACILITY_18].push_back(this);
#endif
        image = get_internal_image(13868);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgfacility18_3432(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility18_3432(x, y);
}
class BGFacility15_3433 : public Backdrop
{
public:
    BGFacility15_3433(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 15", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_15
        manager.frame->back_instances[BACK_ID_BG_FACILITY_15].push_back(this);
#endif
        image = get_internal_image(13834);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgfacility15_3433(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility15_3433(x, y);
}
class BGFacility16_3434 : public Backdrop
{
public:
    BGFacility16_3434(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 16", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_16
        manager.frame->back_instances[BACK_ID_BG_FACILITY_16].push_back(this);
#endif
        image = get_internal_image(13864);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgfacility16_3434(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility16_3434(x, y);
}
class BGFacility17_3435 : public Backdrop
{
public:
    BGFacility17_3435(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 17", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_17
        manager.frame->back_instances[BACK_ID_BG_FACILITY_17].push_back(this);
#endif
        image = get_internal_image(13865);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgfacility17_3435(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility17_3435(x, y);
}
class BGLadder_3436 : public Backdrop
{
public:
    BGLadder_3436(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Ladder", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_LADDER
        manager.frame->back_instances[BACK_ID_BG_LADDER].push_back(this);
#endif
        image = get_internal_image(11033);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_bgladder_3436(int x, int y)
{
    return new (Backdrop::pool.create()) BGLadder_3436(x, y);
}
class BGFacility19_3437 : public Backdrop
{
public:
    BGFacility19_3437(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 19", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_19
        manager.frame->back_instances[BACK_ID_BG_FACILITY_19].push_back(this);
#endif
        image = get_internal_image(13870);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgfacility19_3437(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility19_3437(x, y);
}
class BGFacility20_3438 : public Backdrop
{
public:
    BGFacility20_3438(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 20", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_20
        manager.frame->back_instances[BACK_ID_BG_FACILITY_20].push_back(this);
#endif
        image = get_internal_image(13869);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgfacility20_3438(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility20_3438(x, y);
}
static Image* images_gimmickmagnetlauncherlight_3439_0_0[4];
static Direction direction_gimmickmagnetlauncherlight_3439_0_0 = {0, 14, 14, 0, -1, images_gimmickmagnetlauncherlight_3439_0_0, 4};
static Animation anim_gimmickmagnetlauncherlight_3439_0 = {&direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, NULL, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0, &direction_gimmickmagnetlauncherlight_3439_0_0};
static Animation * anim_array_gimmickmagnetlauncherlight_3439[1] = {&anim_gimmickmagnetlauncherlight_3439_0};
static Animations anim_gimmickmagnetlauncherlight_3439 = {1, &anim_array_gimmickmagnetlauncherlight_3439[0]};
static bool anim_gimmickmagnetlauncherlight_3439_initialized;
class GimmickMagnetLauncherLight_3439 : public Active
{
public:
    GimmickMagnetLauncherLight_3439(int x, int y) : Active(x, y, GimmickMagnetLauncherLight_3439_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_MagnetLauncherLight", 27);
#endif
        this->animations = &anim_gimmickmagnetlauncherlight_3439;
        if (!anim_gimmickmagnetlauncherlight_3439_initialized) {
            anim_gimmickmagnetlauncherlight_3439_initialized = true;
            images_gimmickmagnetlauncherlight_3439_0_0[0] = get_internal_image(13774);
            images_gimmickmagnetlauncherlight_3439_0_0[1] = get_internal_image(13775);
            images_gimmickmagnetlauncherlight_3439_0_0[2] = get_internal_image(13768);
            images_gimmickmagnetlauncherlight_3439_0_0[3] = get_internal_image(13775);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_gimmickmagnetlauncherlight_3439(int x, int y)
{
    return new (Active::pool.create()) GimmickMagnetLauncherLight_3439(x, y);
}
static Image* images_effectbrevonmechwarning2_3440_0_0[3];
static Direction direction_effectbrevonmechwarning2_3440_0_0 = {0, 50, 50, 0, -1, images_effectbrevonmechwarning2_3440_0_0, 3};
static Animation anim_effectbrevonmechwarning2_3440_0 = {&direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, NULL, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0, &direction_effectbrevonmechwarning2_3440_0_0};
static Animation * anim_array_effectbrevonmechwarning2_3440[1] = {&anim_effectbrevonmechwarning2_3440_0};
static Animations anim_effectbrevonmechwarning2_3440 = {1, &anim_array_effectbrevonmechwarning2_3440[0]};
static bool anim_effectbrevonmechwarning2_3440_initialized;
class EffectBrevonMechWarning2_3440 : public Active
{
public:
    EffectBrevonMechWarning2_3440(int x, int y) : Active(x, y, EffectBrevonMechWarning2_3440_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_BrevonMechWarning 2", 26);
#endif
        set_visible(false);
        this->animations = &anim_effectbrevonmechwarning2_3440;
        if (!anim_effectbrevonmechwarning2_3440_initialized) {
            anim_effectbrevonmechwarning2_3440_initialized = true;
            images_effectbrevonmechwarning2_3440_0_0[0] = get_internal_image(11980);
            images_effectbrevonmechwarning2_3440_0_0[1] = get_internal_image(11981);
            images_effectbrevonmechwarning2_3440_0_0[2] = get_internal_image(11982);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectbrevonmechwarning2_3440(int x, int y)
{
    return new (Active::pool.create()) EffectBrevonMechWarning2_3440(x, y);
}
static Image* images_brevonmechweakspot_3441_0_0[4];
static Direction direction_brevonmechweakspot_3441_0_0 = {0, 20, 20, 0, -1, images_brevonmechweakspot_3441_0_0, 4};
static Image* images_brevonmechweakspot_3441_0_1[4];
static Direction direction_brevonmechweakspot_3441_0_1 = {1, 20, 20, 0, -1, images_brevonmechweakspot_3441_0_1, 4};
static Image* images_brevonmechweakspot_3441_0_2[4];
static Direction direction_brevonmechweakspot_3441_0_2 = {2, 20, 20, 0, -1, images_brevonmechweakspot_3441_0_2, 4};
static Image* images_brevonmechweakspot_3441_0_3[4];
static Direction direction_brevonmechweakspot_3441_0_3 = {3, 20, 20, 0, -1, images_brevonmechweakspot_3441_0_3, 4};
static Image* images_brevonmechweakspot_3441_0_16[4];
static Direction direction_brevonmechweakspot_3441_0_16 = {16, 20, 20, 0, -1, images_brevonmechweakspot_3441_0_16, 4};
static Image* images_brevonmechweakspot_3441_0_17[4];
static Direction direction_brevonmechweakspot_3441_0_17 = {17, 20, 20, 0, -1, images_brevonmechweakspot_3441_0_17, 4};
static Image* images_brevonmechweakspot_3441_0_18[4];
static Direction direction_brevonmechweakspot_3441_0_18 = {18, 20, 20, 0, -1, images_brevonmechweakspot_3441_0_18, 4};
static Image* images_brevonmechweakspot_3441_0_19[4];
static Direction direction_brevonmechweakspot_3441_0_19 = {19, 20, 20, 0, -1, images_brevonmechweakspot_3441_0_19, 4};
static Animation anim_brevonmechweakspot_3441_0 = {&direction_brevonmechweakspot_3441_0_0, &direction_brevonmechweakspot_3441_0_1, &direction_brevonmechweakspot_3441_0_2, &direction_brevonmechweakspot_3441_0_3, &direction_brevonmechweakspot_3441_0_3, &direction_brevonmechweakspot_3441_0_3, &direction_brevonmechweakspot_3441_0_3, &direction_brevonmechweakspot_3441_0_3, &direction_brevonmechweakspot_3441_0_3, &direction_brevonmechweakspot_3441_0_3, &direction_brevonmechweakspot_3441_0_16, &direction_brevonmechweakspot_3441_0_16, &direction_brevonmechweakspot_3441_0_16, &direction_brevonmechweakspot_3441_0_16, &direction_brevonmechweakspot_3441_0_16, &direction_brevonmechweakspot_3441_0_16, &direction_brevonmechweakspot_3441_0_16, &direction_brevonmechweakspot_3441_0_17, &direction_brevonmechweakspot_3441_0_18, &direction_brevonmechweakspot_3441_0_19, &direction_brevonmechweakspot_3441_0_19, &direction_brevonmechweakspot_3441_0_19, &direction_brevonmechweakspot_3441_0_19, &direction_brevonmechweakspot_3441_0_19, &direction_brevonmechweakspot_3441_0_19, &direction_brevonmechweakspot_3441_0_19, &direction_brevonmechweakspot_3441_0_0, &direction_brevonmechweakspot_3441_0_0, &direction_brevonmechweakspot_3441_0_0, &direction_brevonmechweakspot_3441_0_0, &direction_brevonmechweakspot_3441_0_0, &direction_brevonmechweakspot_3441_0_0};
static Animation * anim_array_brevonmechweakspot_3441[1] = {&anim_brevonmechweakspot_3441_0};
static Animations anim_brevonmechweakspot_3441 = {1, &anim_array_brevonmechweakspot_3441[0]};
static bool anim_brevonmechweakspot_3441_initialized;
class BrevonMechWeakSpot_3441 : public Active
{
public:
    BrevonMechWeakSpot_3441(int x, int y) : Active(x, y, BrevonMechWeakSpot_3441_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("BrevonMech_WeakSpot", 19);
#endif
        this->animations = &anim_brevonmechweakspot_3441;
        if (!anim_brevonmechweakspot_3441_initialized) {
            anim_brevonmechweakspot_3441_initialized = true;
            images_brevonmechweakspot_3441_0_0[0] = get_internal_image(11600);
            images_brevonmechweakspot_3441_0_0[1] = get_internal_image(13688);
            images_brevonmechweakspot_3441_0_0[2] = get_internal_image(13730);
            images_brevonmechweakspot_3441_0_0[3] = get_internal_image(13688);
            images_brevonmechweakspot_3441_0_1[0] = get_internal_image(13732);
            images_brevonmechweakspot_3441_0_1[1] = get_internal_image(11602);
            images_brevonmechweakspot_3441_0_1[2] = get_internal_image(13733);
            images_brevonmechweakspot_3441_0_1[3] = get_internal_image(11602);
            images_brevonmechweakspot_3441_0_2[0] = get_internal_image(13734);
            images_brevonmechweakspot_3441_0_2[1] = get_internal_image(11601);
            images_brevonmechweakspot_3441_0_2[2] = get_internal_image(13736);
            images_brevonmechweakspot_3441_0_2[3] = get_internal_image(11601);
            images_brevonmechweakspot_3441_0_3[0] = get_internal_image(13735);
            images_brevonmechweakspot_3441_0_3[1] = get_internal_image(13741);
            images_brevonmechweakspot_3441_0_3[2] = get_internal_image(13742);
            images_brevonmechweakspot_3441_0_3[3] = get_internal_image(13741);
            images_brevonmechweakspot_3441_0_16[0] = get_internal_image(13737);
            images_brevonmechweakspot_3441_0_16[1] = get_internal_image(13739);
            images_brevonmechweakspot_3441_0_16[2] = get_internal_image(13743);
            images_brevonmechweakspot_3441_0_16[3] = get_internal_image(13739);
            images_brevonmechweakspot_3441_0_17[0] = get_internal_image(13744);
            images_brevonmechweakspot_3441_0_17[1] = get_internal_image(13745);
            images_brevonmechweakspot_3441_0_17[2] = get_internal_image(13746);
            images_brevonmechweakspot_3441_0_17[3] = get_internal_image(13745);
            images_brevonmechweakspot_3441_0_18[0] = get_internal_image(13747);
            images_brevonmechweakspot_3441_0_18[1] = get_internal_image(13748);
            images_brevonmechweakspot_3441_0_18[2] = get_internal_image(13749);
            images_brevonmechweakspot_3441_0_18[3] = get_internal_image(13748);
            images_brevonmechweakspot_3441_0_19[0] = get_internal_image(13750);
            images_brevonmechweakspot_3441_0_19[1] = get_internal_image(13751);
            images_brevonmechweakspot_3441_0_19[2] = get_internal_image(13752);
            images_brevonmechweakspot_3441_0_19[3] = get_internal_image(13751);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 50);
        alterables->values.set(4, 16);
    }
};
FrameObject * create_brevonmechweakspot_3441(int x, int y)
{
    return new (Active::pool.create()) BrevonMechWeakSpot_3441(x, y);
}
static Image* images_bosshatchdoor_3442_0_0[1];
static Direction direction_bosshatchdoor_3442_0_0 = {0, 50, 50, 0, 1, images_bosshatchdoor_3442_0_0, 1};
static Animation anim_bosshatchdoor_3442_0 = {&direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, NULL, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0, &direction_bosshatchdoor_3442_0_0};
static Animation * anim_array_bosshatchdoor_3442[1] = {&anim_bosshatchdoor_3442_0};
static Animations anim_bosshatchdoor_3442 = {1, &anim_array_bosshatchdoor_3442[0]};
static bool anim_bosshatchdoor_3442_initialized;
class BossHatchDoor_3442 : public Active
{
public:
    BossHatchDoor_3442(int x, int y) : Active(x, y, BossHatchDoor_3442_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Boss_HatchDoor", 14);
#endif
        this->animations = &anim_bosshatchdoor_3442;
        if (!anim_bosshatchdoor_3442_initialized) {
            anim_bosshatchdoor_3442_initialized = true;
            images_bosshatchdoor_3442_0_0[0] = get_internal_image(13615);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosshatchdoor_3442(int x, int y)
{
    return new (Active::pool.create()) BossHatchDoor_3442(x, y);
}
static Image* images_bgplatform1_3443_0_0[8];
static Direction direction_bgplatform1_3443_0_0 = {0, 0, 0, 0, -1, images_bgplatform1_3443_0_0, 8};
static Animation anim_bgplatform1_3443_0 = {&direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, NULL, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0, &direction_bgplatform1_3443_0_0};
static Animation * anim_array_bgplatform1_3443[1] = {&anim_bgplatform1_3443_0};
static Animations anim_bgplatform1_3443 = {1, &anim_array_bgplatform1_3443[0]};
static bool anim_bgplatform1_3443_initialized;
class BGPlatform1_3443 : public Active
{
public:
    BGPlatform1_3443(int x, int y) : Active(x, y, BGPlatform1_3443_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("BGPlatform 1", 12);
#endif
        this->animations = &anim_bgplatform1_3443;
        if (!anim_bgplatform1_3443_initialized) {
            anim_bgplatform1_3443_initialized = true;
            images_bgplatform1_3443_0_0[0] = get_internal_image(13837);
            images_bgplatform1_3443_0_0[1] = get_internal_image(13838);
            images_bgplatform1_3443_0_0[2] = get_internal_image(13839);
            images_bgplatform1_3443_0_0[3] = get_internal_image(13840);
            images_bgplatform1_3443_0_0[4] = get_internal_image(13722);
            images_bgplatform1_3443_0_0[5] = get_internal_image(13840);
            images_bgplatform1_3443_0_0[6] = get_internal_image(13839);
            images_bgplatform1_3443_0_0[7] = get_internal_image(13838);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bgplatform1_3443(int x, int y)
{
    return new (Active::pool.create()) BGPlatform1_3443(x, y);
}
static Image* images_levelcrankferris_3444_0_0[1];
static Direction direction_levelcrankferris_3444_0_0 = {0, 0, 0, 0, 1, images_levelcrankferris_3444_0_0, 1};
static Animation anim_levelcrankferris_3444_0 = {&direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, NULL, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0, &direction_levelcrankferris_3444_0_0};
static Animation * anim_array_levelcrankferris_3444[1] = {&anim_levelcrankferris_3444_0};
static Animations anim_levelcrankferris_3444 = {1, &anim_array_levelcrankferris_3444[0]};
static bool anim_levelcrankferris_3444_initialized;
class LevelCrankFerris_3444 : public Active
{
public:
    LevelCrankFerris_3444(int x, int y) : Active(x, y, LevelCrankFerris_3444_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_CrankFerris", 17);
#endif
        set_visible(false);
        this->animations = &anim_levelcrankferris_3444;
        if (!anim_levelcrankferris_3444_initialized) {
            anim_levelcrankferris_3444_initialized = true;
            images_levelcrankferris_3444_0_0[0] = get_internal_image(13723);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 128);
        alterables->values.set(3, 1);
        alterables->values.set(6, 128);
    }
};
FrameObject * create_levelcrankferris_3444(int x, int y)
{
    return new (Active::pool.create()) LevelCrankFerris_3444(x, y);
}
static Image* images_gimmickantigravspawner_3445_0_0[2];
static Direction direction_gimmickantigravspawner_3445_0_0 = {0, 50, 50, 0, -1, images_gimmickantigravspawner_3445_0_0, 2};
static Animation anim_gimmickantigravspawner_3445_0 = {&direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, NULL, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0, &direction_gimmickantigravspawner_3445_0_0};
static Animation * anim_array_gimmickantigravspawner_3445[1] = {&anim_gimmickantigravspawner_3445_0};
static Animations anim_gimmickantigravspawner_3445 = {1, &anim_array_gimmickantigravspawner_3445[0]};
static bool anim_gimmickantigravspawner_3445_initialized;
class GimmickAntigravSpawner_3445 : public Active
{
public:
    GimmickAntigravSpawner_3445(int x, int y) : Active(x, y, GimmickAntigravSpawner_3445_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_AntigravSpawner", 23);
#endif
        this->animations = &anim_gimmickantigravspawner_3445;
        if (!anim_gimmickantigravspawner_3445_initialized) {
            anim_gimmickantigravspawner_3445_initialized = true;
            images_gimmickantigravspawner_3445_0_0[0] = get_internal_image(13758);
            images_gimmickantigravspawner_3445_0_0[1] = get_internal_image(13760);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickantigravspawner_3445(int x, int y)
{
    return new (Active::pool.create()) GimmickAntigravSpawner_3445(x, y);
}
static Image* images_levelcrankferriscollisionstopper_3446_0_0[1];
static Direction direction_levelcrankferriscollisionstopper_3446_0_0 = {0, 50, 50, 0, 1, images_levelcrankferriscollisionstopper_3446_0_0, 1};
static Animation anim_levelcrankferriscollisionstopper_3446_0 = {&direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, NULL, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0, &direction_levelcrankferriscollisionstopper_3446_0_0};
static Animation * anim_array_levelcrankferriscollisionstopper_3446[1] = {&anim_levelcrankferriscollisionstopper_3446_0};
static Animations anim_levelcrankferriscollisionstopper_3446 = {1, &anim_array_levelcrankferriscollisionstopper_3446[0]};
static bool anim_levelcrankferriscollisionstopper_3446_initialized;
class LevelCrankFerrisCollisionStopper_3446 : public Active
{
public:
    LevelCrankFerrisCollisionStopper_3446(int x, int y) : Active(x, y, LevelCrankFerrisCollisionStopper_3446_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_CrankFerrisCollisionStopper", 33);
#endif
        set_visible(false);
        this->animations = &anim_levelcrankferriscollisionstopper_3446;
        if (!anim_levelcrankferriscollisionstopper_3446_initialized) {
            anim_levelcrankferriscollisionstopper_3446_initialized = true;
            images_levelcrankferriscollisionstopper_3446_0_0[0] = get_internal_image(13755);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelcrankferriscollisionstopper_3446(int x, int y)
{
    return new (Active::pool.create()) LevelCrankFerrisCollisionStopper_3446(x, y);
}
static Image* images_gimmickmagnetlauncher_3447_0_0[2];
static Direction direction_gimmickmagnetlauncher_3447_0_0 = {0, 0, 0, 0, -1, images_gimmickmagnetlauncher_3447_0_0, 2};
static Image* images_gimmickmagnetlauncher_3447_0_1[1];
static Direction direction_gimmickmagnetlauncher_3447_0_1 = {1, 50, 50, 0, 1, images_gimmickmagnetlauncher_3447_0_1, 1};
static Image* images_gimmickmagnetlauncher_3447_0_8[1];
static Direction direction_gimmickmagnetlauncher_3447_0_8 = {8, 50, 50, 0, 1, images_gimmickmagnetlauncher_3447_0_8, 1};
static Image* images_gimmickmagnetlauncher_3447_0_31[1];
static Direction direction_gimmickmagnetlauncher_3447_0_31 = {31, 50, 50, 0, 1, images_gimmickmagnetlauncher_3447_0_31, 1};
static Animation anim_gimmickmagnetlauncher_3447_0 = {&direction_gimmickmagnetlauncher_3447_0_0, &direction_gimmickmagnetlauncher_3447_0_1, &direction_gimmickmagnetlauncher_3447_0_1, &direction_gimmickmagnetlauncher_3447_0_1, &direction_gimmickmagnetlauncher_3447_0_1, &direction_gimmickmagnetlauncher_3447_0_8, &direction_gimmickmagnetlauncher_3447_0_8, &direction_gimmickmagnetlauncher_3447_0_8, &direction_gimmickmagnetlauncher_3447_0_8, &direction_gimmickmagnetlauncher_3447_0_8, &direction_gimmickmagnetlauncher_3447_0_8, &direction_gimmickmagnetlauncher_3447_0_8, &direction_gimmickmagnetlauncher_3447_0_8, &direction_gimmickmagnetlauncher_3447_0_8, &direction_gimmickmagnetlauncher_3447_0_8, &direction_gimmickmagnetlauncher_3447_0_8, &direction_gimmickmagnetlauncher_3447_0_8, &direction_gimmickmagnetlauncher_3447_0_8, &direction_gimmickmagnetlauncher_3447_0_8, &direction_gimmickmagnetlauncher_3447_0_8, &direction_gimmickmagnetlauncher_3447_0_31, &direction_gimmickmagnetlauncher_3447_0_31, &direction_gimmickmagnetlauncher_3447_0_31, &direction_gimmickmagnetlauncher_3447_0_31, &direction_gimmickmagnetlauncher_3447_0_31, &direction_gimmickmagnetlauncher_3447_0_31, &direction_gimmickmagnetlauncher_3447_0_31, &direction_gimmickmagnetlauncher_3447_0_31, &direction_gimmickmagnetlauncher_3447_0_31, &direction_gimmickmagnetlauncher_3447_0_31, &direction_gimmickmagnetlauncher_3447_0_31, &direction_gimmickmagnetlauncher_3447_0_31};
static Animation * anim_array_gimmickmagnetlauncher_3447[1] = {&anim_gimmickmagnetlauncher_3447_0};
static Animations anim_gimmickmagnetlauncher_3447 = {1, &anim_array_gimmickmagnetlauncher_3447[0]};
static bool anim_gimmickmagnetlauncher_3447_initialized;
class GimmickMagnetLauncher_3447 : public Active
{
public:
    GimmickMagnetLauncher_3447(int x, int y) : Active(x, y, GimmickMagnetLauncher_3447_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_MagnetLauncher", 22);
#endif
        this->animations = &anim_gimmickmagnetlauncher_3447;
        if (!anim_gimmickmagnetlauncher_3447_initialized) {
            anim_gimmickmagnetlauncher_3447_initialized = true;
            images_gimmickmagnetlauncher_3447_0_0[0] = get_internal_image(13772);
            images_gimmickmagnetlauncher_3447_0_0[1] = get_internal_image(13759);
            images_gimmickmagnetlauncher_3447_0_1[0] = get_internal_image(13770);
            images_gimmickmagnetlauncher_3447_0_8[0] = get_internal_image(13767);
            images_gimmickmagnetlauncher_3447_0_31[0] = get_internal_image(13773);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickmagnetlauncher_3447(int x, int y)
{
    return new (Active::pool.create()) GimmickMagnetLauncher_3447(x, y);
}
static Image* images_gimmickmagnetlauncherleft_3448_0_0[1];
static Direction direction_gimmickmagnetlauncherleft_3448_0_0 = {0, 50, 50, 0, 1, images_gimmickmagnetlauncherleft_3448_0_0, 1};
static Image* images_gimmickmagnetlauncherleft_3448_0_1[1];
static Direction direction_gimmickmagnetlauncherleft_3448_0_1 = {1, 50, 50, 0, 1, images_gimmickmagnetlauncherleft_3448_0_1, 1};
static Image* images_gimmickmagnetlauncherleft_3448_0_8[1];
static Direction direction_gimmickmagnetlauncherleft_3448_0_8 = {8, 50, 50, 0, 1, images_gimmickmagnetlauncherleft_3448_0_8, 1};
static Image* images_gimmickmagnetlauncherleft_3448_0_31[1];
static Direction direction_gimmickmagnetlauncherleft_3448_0_31 = {31, 50, 50, 0, 1, images_gimmickmagnetlauncherleft_3448_0_31, 1};
static Animation anim_gimmickmagnetlauncherleft_3448_0 = {&direction_gimmickmagnetlauncherleft_3448_0_0, &direction_gimmickmagnetlauncherleft_3448_0_1, &direction_gimmickmagnetlauncherleft_3448_0_1, &direction_gimmickmagnetlauncherleft_3448_0_1, &direction_gimmickmagnetlauncherleft_3448_0_1, &direction_gimmickmagnetlauncherleft_3448_0_8, &direction_gimmickmagnetlauncherleft_3448_0_8, &direction_gimmickmagnetlauncherleft_3448_0_8, &direction_gimmickmagnetlauncherleft_3448_0_8, &direction_gimmickmagnetlauncherleft_3448_0_8, &direction_gimmickmagnetlauncherleft_3448_0_8, &direction_gimmickmagnetlauncherleft_3448_0_8, &direction_gimmickmagnetlauncherleft_3448_0_8, &direction_gimmickmagnetlauncherleft_3448_0_8, &direction_gimmickmagnetlauncherleft_3448_0_8, &direction_gimmickmagnetlauncherleft_3448_0_8, &direction_gimmickmagnetlauncherleft_3448_0_8, &direction_gimmickmagnetlauncherleft_3448_0_8, &direction_gimmickmagnetlauncherleft_3448_0_8, &direction_gimmickmagnetlauncherleft_3448_0_8, &direction_gimmickmagnetlauncherleft_3448_0_31, &direction_gimmickmagnetlauncherleft_3448_0_31, &direction_gimmickmagnetlauncherleft_3448_0_31, &direction_gimmickmagnetlauncherleft_3448_0_31, &direction_gimmickmagnetlauncherleft_3448_0_31, &direction_gimmickmagnetlauncherleft_3448_0_31, &direction_gimmickmagnetlauncherleft_3448_0_31, &direction_gimmickmagnetlauncherleft_3448_0_31, &direction_gimmickmagnetlauncherleft_3448_0_31, &direction_gimmickmagnetlauncherleft_3448_0_31, &direction_gimmickmagnetlauncherleft_3448_0_31, &direction_gimmickmagnetlauncherleft_3448_0_31};
static Animation * anim_array_gimmickmagnetlauncherleft_3448[1] = {&anim_gimmickmagnetlauncherleft_3448_0};
static Animations anim_gimmickmagnetlauncherleft_3448 = {1, &anim_array_gimmickmagnetlauncherleft_3448[0]};
static bool anim_gimmickmagnetlauncherleft_3448_initialized;
class GimmickMagnetLauncherLeft_3448 : public Active
{
public:
    GimmickMagnetLauncherLeft_3448(int x, int y) : Active(x, y, GimmickMagnetLauncherLeft_3448_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_MagnetLauncherLeft", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickmagnetlauncherleft_3448;
        if (!anim_gimmickmagnetlauncherleft_3448_initialized) {
            anim_gimmickmagnetlauncherleft_3448_initialized = true;
            images_gimmickmagnetlauncherleft_3448_0_0[0] = get_internal_image(13757);
            images_gimmickmagnetlauncherleft_3448_0_1[0] = get_internal_image(13770);
            images_gimmickmagnetlauncherleft_3448_0_8[0] = get_internal_image(13767);
            images_gimmickmagnetlauncherleft_3448_0_31[0] = get_internal_image(13773);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickmagnetlauncherleft_3448(int x, int y)
{
    return new (Active::pool.create()) GimmickMagnetLauncherLeft_3448(x, y);
}
static Image* images_gimmickmagnetlauncherright_3449_0_0[1];
static Direction direction_gimmickmagnetlauncherright_3449_0_0 = {0, 50, 50, 0, 1, images_gimmickmagnetlauncherright_3449_0_0, 1};
static Image* images_gimmickmagnetlauncherright_3449_0_1[1];
static Direction direction_gimmickmagnetlauncherright_3449_0_1 = {1, 50, 50, 0, 1, images_gimmickmagnetlauncherright_3449_0_1, 1};
static Image* images_gimmickmagnetlauncherright_3449_0_8[1];
static Direction direction_gimmickmagnetlauncherright_3449_0_8 = {8, 50, 50, 0, 1, images_gimmickmagnetlauncherright_3449_0_8, 1};
static Image* images_gimmickmagnetlauncherright_3449_0_31[1];
static Direction direction_gimmickmagnetlauncherright_3449_0_31 = {31, 50, 50, 0, 1, images_gimmickmagnetlauncherright_3449_0_31, 1};
static Animation anim_gimmickmagnetlauncherright_3449_0 = {&direction_gimmickmagnetlauncherright_3449_0_0, &direction_gimmickmagnetlauncherright_3449_0_1, &direction_gimmickmagnetlauncherright_3449_0_1, &direction_gimmickmagnetlauncherright_3449_0_1, &direction_gimmickmagnetlauncherright_3449_0_1, &direction_gimmickmagnetlauncherright_3449_0_8, &direction_gimmickmagnetlauncherright_3449_0_8, &direction_gimmickmagnetlauncherright_3449_0_8, &direction_gimmickmagnetlauncherright_3449_0_8, &direction_gimmickmagnetlauncherright_3449_0_8, &direction_gimmickmagnetlauncherright_3449_0_8, &direction_gimmickmagnetlauncherright_3449_0_8, &direction_gimmickmagnetlauncherright_3449_0_8, &direction_gimmickmagnetlauncherright_3449_0_8, &direction_gimmickmagnetlauncherright_3449_0_8, &direction_gimmickmagnetlauncherright_3449_0_8, &direction_gimmickmagnetlauncherright_3449_0_8, &direction_gimmickmagnetlauncherright_3449_0_8, &direction_gimmickmagnetlauncherright_3449_0_8, &direction_gimmickmagnetlauncherright_3449_0_8, &direction_gimmickmagnetlauncherright_3449_0_31, &direction_gimmickmagnetlauncherright_3449_0_31, &direction_gimmickmagnetlauncherright_3449_0_31, &direction_gimmickmagnetlauncherright_3449_0_31, &direction_gimmickmagnetlauncherright_3449_0_31, &direction_gimmickmagnetlauncherright_3449_0_31, &direction_gimmickmagnetlauncherright_3449_0_31, &direction_gimmickmagnetlauncherright_3449_0_31, &direction_gimmickmagnetlauncherright_3449_0_31, &direction_gimmickmagnetlauncherright_3449_0_31, &direction_gimmickmagnetlauncherright_3449_0_31, &direction_gimmickmagnetlauncherright_3449_0_31};
static Animation * anim_array_gimmickmagnetlauncherright_3449[1] = {&anim_gimmickmagnetlauncherright_3449_0};
static Animations anim_gimmickmagnetlauncherright_3449 = {1, &anim_array_gimmickmagnetlauncherright_3449[0]};
static bool anim_gimmickmagnetlauncherright_3449_initialized;
class GimmickMagnetLauncherRight_3449 : public Active
{
public:
    GimmickMagnetLauncherRight_3449(int x, int y) : Active(x, y, GimmickMagnetLauncherRight_3449_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_MagnetLauncherRight", 27);
#endif
        set_visible(false);
        this->animations = &anim_gimmickmagnetlauncherright_3449;
        if (!anim_gimmickmagnetlauncherright_3449_initialized) {
            anim_gimmickmagnetlauncherright_3449_initialized = true;
            images_gimmickmagnetlauncherright_3449_0_0[0] = get_internal_image(13695);
            images_gimmickmagnetlauncherright_3449_0_1[0] = get_internal_image(13770);
            images_gimmickmagnetlauncherright_3449_0_8[0] = get_internal_image(13767);
            images_gimmickmagnetlauncherright_3449_0_31[0] = get_internal_image(13773);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickmagnetlauncherright_3449(int x, int y)
{
    return new (Active::pool.create()) GimmickMagnetLauncherRight_3449(x, y);
}
static Image* images_brevonmechcharge_3450_0_0[8];
static Direction direction_brevonmechcharge_3450_0_0 = {0, 100, 100, 0, -1, images_brevonmechcharge_3450_0_0, 8};
static Animation anim_brevonmechcharge_3450_0 = {&direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, NULL, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0, &direction_brevonmechcharge_3450_0_0};
static Animation * anim_array_brevonmechcharge_3450[1] = {&anim_brevonmechcharge_3450_0};
static Animations anim_brevonmechcharge_3450 = {1, &anim_array_brevonmechcharge_3450[0]};
static bool anim_brevonmechcharge_3450_initialized;
class BrevonMechCharge_3450 : public Active
{
public:
    BrevonMechCharge_3450(int x, int y) : Active(x, y, BrevonMechCharge_3450_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonMech_Charge", 17);
#endif
        this->animations = &anim_brevonmechcharge_3450;
        if (!anim_brevonmechcharge_3450_initialized) {
            anim_brevonmechcharge_3450_initialized = true;
            images_brevonmechcharge_3450_0_0[0] = get_internal_image(13651);
            images_brevonmechcharge_3450_0_0[1] = get_internal_image(13652);
            images_brevonmechcharge_3450_0_0[2] = get_internal_image(13653);
            images_brevonmechcharge_3450_0_0[3] = get_internal_image(13654);
            images_brevonmechcharge_3450_0_0[4] = get_internal_image(13658);
            images_brevonmechcharge_3450_0_0[5] = get_internal_image(13674);
            images_brevonmechcharge_3450_0_0[6] = get_internal_image(13675);
            images_brevonmechcharge_3450_0_0[7] = get_internal_image(13679);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_brevonmechcharge_3450(int x, int y)
{
    return new (Active::pool.create()) BrevonMechCharge_3450(x, y);
}
static Image* images_hazardspinmine_3451_0_0[8];
static Direction direction_hazardspinmine_3451_0_0 = {0, 0, 0, 0, -1, images_hazardspinmine_3451_0_0, 8};
static Animation anim_hazardspinmine_3451_0 = {&direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, NULL, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0, &direction_hazardspinmine_3451_0_0};
static Animation * anim_array_hazardspinmine_3451[1] = {&anim_hazardspinmine_3451_0};
static Animations anim_hazardspinmine_3451 = {1, &anim_array_hazardspinmine_3451[0]};
static bool anim_hazardspinmine_3451_initialized;
class HazardSpinMine_3451 : public Active
{
public:
    HazardSpinMine_3451(int x, int y) : Active(x, y, HazardSpinMine_3451_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Hazard_SpinMine", 15);
#endif
        this->animations = &anim_hazardspinmine_3451;
        if (!anim_hazardspinmine_3451_initialized) {
            anim_hazardspinmine_3451_initialized = true;
            images_hazardspinmine_3451_0_0[0] = get_internal_image(5405);
            images_hazardspinmine_3451_0_0[1] = get_internal_image(5857);
            images_hazardspinmine_3451_0_0[2] = get_internal_image(5858);
            images_hazardspinmine_3451_0_0[3] = get_internal_image(5859);
            images_hazardspinmine_3451_0_0[4] = get_internal_image(5860);
            images_hazardspinmine_3451_0_0[5] = get_internal_image(5859);
            images_hazardspinmine_3451_0_0[6] = get_internal_image(5858);
            images_hazardspinmine_3451_0_0[7] = get_internal_image(5857);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 30);
        alterables->values.set(5, 64);
    }
};
FrameObject * create_hazardspinmine_3451(int x, int y)
{
    return new (Active::pool.create()) HazardSpinMine_3451(x, y);
}
static Image* images_bosssparky_3452_0_0[1];
static Direction direction_bosssparky_3452_0_0 = {0, 50, 50, 0, 1, images_bosssparky_3452_0_0, 1};
static Animation anim_bosssparky_3452_0 = {&direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, NULL, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0, &direction_bosssparky_3452_0_0};
static Image* images_bosssparky_3452_7_0[2];
static Direction direction_bosssparky_3452_7_0 = {0, 50, 50, 0, -1, images_bosssparky_3452_7_0, 2};
static Image* images_bosssparky_3452_7_8[1];
static Direction direction_bosssparky_3452_7_8 = {8, 50, 50, 0, 1, images_bosssparky_3452_7_8, 1};
static Animation anim_bosssparky_3452_7 = {&direction_bosssparky_3452_7_0, &direction_bosssparky_3452_7_0, &direction_bosssparky_3452_7_0, &direction_bosssparky_3452_7_0, NULL, &direction_bosssparky_3452_7_8, &direction_bosssparky_3452_7_8, &direction_bosssparky_3452_7_8, &direction_bosssparky_3452_7_8, &direction_bosssparky_3452_7_8, &direction_bosssparky_3452_7_8, &direction_bosssparky_3452_7_8, &direction_bosssparky_3452_7_8, &direction_bosssparky_3452_7_8, &direction_bosssparky_3452_7_8, &direction_bosssparky_3452_7_8, &direction_bosssparky_3452_7_8, &direction_bosssparky_3452_7_8, &direction_bosssparky_3452_7_8, &direction_bosssparky_3452_7_8, NULL, &direction_bosssparky_3452_7_0, &direction_bosssparky_3452_7_0, &direction_bosssparky_3452_7_0, &direction_bosssparky_3452_7_0, &direction_bosssparky_3452_7_0, &direction_bosssparky_3452_7_0, &direction_bosssparky_3452_7_0, &direction_bosssparky_3452_7_0, &direction_bosssparky_3452_7_0, &direction_bosssparky_3452_7_0, &direction_bosssparky_3452_7_0};
static Image* images_bosssparky_3452_8_0[2];
static Direction direction_bosssparky_3452_8_0 = {0, 50, 50, 0, -1, images_bosssparky_3452_8_0, 2};
static Animation anim_bosssparky_3452_8 = {&direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, NULL, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0, &direction_bosssparky_3452_8_0};
static Image* images_bosssparky_3452_11_0[4];
static Direction direction_bosssparky_3452_11_0 = {0, 50, 50, 0, -1, images_bosssparky_3452_11_0, 4};
static Image* images_bosssparky_3452_11_8[5];
static Direction direction_bosssparky_3452_11_8 = {8, 20, 20, 4, -1, images_bosssparky_3452_11_8, 5};
static Animation anim_bosssparky_3452_11 = {&direction_bosssparky_3452_11_0, &direction_bosssparky_3452_11_0, &direction_bosssparky_3452_11_0, &direction_bosssparky_3452_11_0, NULL, &direction_bosssparky_3452_11_8, &direction_bosssparky_3452_11_8, &direction_bosssparky_3452_11_8, &direction_bosssparky_3452_11_8, &direction_bosssparky_3452_11_8, &direction_bosssparky_3452_11_8, &direction_bosssparky_3452_11_8, &direction_bosssparky_3452_11_8, &direction_bosssparky_3452_11_8, &direction_bosssparky_3452_11_8, &direction_bosssparky_3452_11_8, &direction_bosssparky_3452_11_8, &direction_bosssparky_3452_11_8, &direction_bosssparky_3452_11_8, &direction_bosssparky_3452_11_8, NULL, &direction_bosssparky_3452_11_0, &direction_bosssparky_3452_11_0, &direction_bosssparky_3452_11_0, &direction_bosssparky_3452_11_0, &direction_bosssparky_3452_11_0, &direction_bosssparky_3452_11_0, &direction_bosssparky_3452_11_0, &direction_bosssparky_3452_11_0, &direction_bosssparky_3452_11_0, &direction_bosssparky_3452_11_0, &direction_bosssparky_3452_11_0};
static Animation * anim_array_bosssparky_3452[12] = {&anim_bosssparky_3452_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssparky_3452_7, &anim_bosssparky_3452_8, NULL, NULL, &anim_bosssparky_3452_11};
static Animations anim_bosssparky_3452 = {12, &anim_array_bosssparky_3452[0]};
static bool anim_bosssparky_3452_initialized;
class BossSparky_3452 : public Active
{
public:
    BossSparky_3452(int x, int y) : Active(x, y, BossSparky_3452_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_Sparky", 11);
#endif
        this->animations = &anim_bosssparky_3452;
        if (!anim_bosssparky_3452_initialized) {
            anim_bosssparky_3452_initialized = true;
            images_bosssparky_3452_0_0[0] = get_internal_image(13761);
            images_bosssparky_3452_7_0[0] = get_internal_image(13762);
            images_bosssparky_3452_7_0[1] = get_internal_image(13763);
            images_bosssparky_3452_7_8[0] = get_internal_image(13764);
            images_bosssparky_3452_8_0[0] = get_internal_image(13765);
            images_bosssparky_3452_8_0[1] = get_internal_image(13766);
            images_bosssparky_3452_11_0[0] = get_internal_image(14071);
            images_bosssparky_3452_11_0[1] = get_internal_image(14072);
            images_bosssparky_3452_11_0[2] = get_internal_image(14073);
            images_bosssparky_3452_11_0[3] = get_internal_image(14071);
            images_bosssparky_3452_11_8[0] = get_internal_image(14074);
            images_bosssparky_3452_11_8[1] = get_internal_image(14075);
            images_bosssparky_3452_11_8[2] = get_internal_image(14076);
            images_bosssparky_3452_11_8[3] = get_internal_image(14077);
            images_bosssparky_3452_11_8[4] = get_internal_image(14078);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 100);
        alterables->values.set(6, 30);
        alterables->values.set(9, 5);
        alterables->values.set(10, 60);
    }
};
FrameObject * create_bosssparky_3452(int x, int y)
{
    return new (Active::pool.create()) BossSparky_3452(x, y);
}
static Image* images_bosssparkyleftarm_3453_0_0[1];
static Direction direction_bosssparkyleftarm_3453_0_0 = {0, 50, 50, 0, 1, images_bosssparkyleftarm_3453_0_0, 1};
static Animation anim_bosssparkyleftarm_3453_0 = {&direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, NULL, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0, &direction_bosssparkyleftarm_3453_0_0};
static Image* images_bosssparkyleftarm_3453_7_0[1];
static Direction direction_bosssparkyleftarm_3453_7_0 = {0, 50, 50, 0, 3, images_bosssparkyleftarm_3453_7_0, 1};
static Animation anim_bosssparkyleftarm_3453_7 = {&direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, NULL, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0, &direction_bosssparkyleftarm_3453_7_0};
static Animation * anim_array_bosssparkyleftarm_3453[8] = {&anim_bosssparkyleftarm_3453_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssparkyleftarm_3453_7};
static Animations anim_bosssparkyleftarm_3453 = {8, &anim_array_bosssparkyleftarm_3453[0]};
static bool anim_bosssparkyleftarm_3453_initialized;
class BossSparkyLeftArm_3453 : public Active
{
public:
    BossSparkyLeftArm_3453(int x, int y) : Active(x, y, BossSparkyLeftArm_3453_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SparkyLeftArm", 18);
#endif
        this->animations = &anim_bosssparkyleftarm_3453;
        if (!anim_bosssparkyleftarm_3453_initialized) {
            anim_bosssparkyleftarm_3453_initialized = true;
            images_bosssparkyleftarm_3453_0_0[0] = get_internal_image(13769);
            images_bosssparkyleftarm_3453_7_0[0] = get_internal_image(13771);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssparkyleftarm_3453(int x, int y)
{
    return new (Active::pool.create()) BossSparkyLeftArm_3453(x, y);
}
static Image* images_bosssparkyrightarm_3454_0_0[1];
static Direction direction_bosssparkyrightarm_3454_0_0 = {0, 50, 50, 0, 1, images_bosssparkyrightarm_3454_0_0, 1};
static Animation anim_bosssparkyrightarm_3454_0 = {&direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, NULL, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0, &direction_bosssparkyrightarm_3454_0_0};
static Image* images_bosssparkyrightarm_3454_7_0[1];
static Direction direction_bosssparkyrightarm_3454_7_0 = {0, 50, 50, 0, 3, images_bosssparkyrightarm_3454_7_0, 1};
static Animation anim_bosssparkyrightarm_3454_7 = {&direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, NULL, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0, &direction_bosssparkyrightarm_3454_7_0};
static Animation * anim_array_bosssparkyrightarm_3454[8] = {&anim_bosssparkyrightarm_3454_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssparkyrightarm_3454_7};
static Animations anim_bosssparkyrightarm_3454 = {8, &anim_array_bosssparkyrightarm_3454[0]};
static bool anim_bosssparkyrightarm_3454_initialized;
class BossSparkyRightArm_3454 : public Active
{
public:
    BossSparkyRightArm_3454(int x, int y) : Active(x, y, BossSparkyRightArm_3454_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SparkyRightArm", 19);
#endif
        this->animations = &anim_bosssparkyrightarm_3454;
        if (!anim_bosssparkyrightarm_3454_initialized) {
            anim_bosssparkyrightarm_3454_initialized = true;
            images_bosssparkyrightarm_3454_0_0[0] = get_internal_image(13776);
            images_bosssparkyrightarm_3454_7_0[0] = get_internal_image(13777);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssparkyrightarm_3454(int x, int y)
{
    return new (Active::pool.create()) BossSparkyRightArm_3454(x, y);
}
static Image* images_bgloop1_3455_0_0[1];
static Direction direction_bgloop1_3455_0_0 = {0, 50, 50, 0, 1, images_bgloop1_3455_0_0, 1};
static Animation anim_bgloop1_3455_0 = {&direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, NULL, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0, &direction_bgloop1_3455_0_0};
static Animation * anim_array_bgloop1_3455[1] = {&anim_bgloop1_3455_0};
static Animations anim_bgloop1_3455 = {1, &anim_array_bgloop1_3455[0]};
static bool anim_bgloop1_3455_initialized;
class BGLoop1_3455 : public Active
{
public:
    BGLoop1_3455(int x, int y) : Active(x, y, BGLoop1_3455_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("BG_Loop 1", 9);
#endif
        this->animations = &anim_bgloop1_3455;
        if (!anim_bgloop1_3455_initialized) {
            anim_bgloop1_3455_initialized = true;
            images_bgloop1_3455_0_0[0] = get_internal_image(13788);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bgloop1_3455(int x, int y)
{
    return new (Active::pool.create()) BGLoop1_3455(x, y);
}
static Image* images_bgloop2_3456_0_0[1];
static Direction direction_bgloop2_3456_0_0 = {0, 50, 50, 0, 1, images_bgloop2_3456_0_0, 1};
static Animation anim_bgloop2_3456_0 = {&direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, NULL, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0, &direction_bgloop2_3456_0_0};
static Animation * anim_array_bgloop2_3456[1] = {&anim_bgloop2_3456_0};
static Animations anim_bgloop2_3456 = {1, &anim_array_bgloop2_3456[0]};
static bool anim_bgloop2_3456_initialized;
class BGLoop2_3456 : public Active
{
public:
    BGLoop2_3456(int x, int y) : Active(x, y, BGLoop2_3456_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("BG_Loop 2", 9);
#endif
        this->animations = &anim_bgloop2_3456;
        if (!anim_bgloop2_3456_initialized) {
            anim_bgloop2_3456_initialized = true;
            images_bgloop2_3456_0_0[0] = get_internal_image(13866);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bgloop2_3456(int x, int y)
{
    return new (Active::pool.create()) BGLoop2_3456(x, y);
}
static Image* images_bgloop3_3457_0_0[1];
static Direction direction_bgloop3_3457_0_0 = {0, 50, 50, 0, 1, images_bgloop3_3457_0_0, 1};
static Animation anim_bgloop3_3457_0 = {&direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, NULL, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0, &direction_bgloop3_3457_0_0};
static Animation * anim_array_bgloop3_3457[1] = {&anim_bgloop3_3457_0};
static Animations anim_bgloop3_3457 = {1, &anim_array_bgloop3_3457[0]};
static bool anim_bgloop3_3457_initialized;
class BGLoop3_3457 : public Active
{
public:
    BGLoop3_3457(int x, int y) : Active(x, y, BGLoop3_3457_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("BG_Loop 3", 9);
#endif
        this->animations = &anim_bgloop3_3457;
        if (!anim_bgloop3_3457_initialized) {
            anim_bgloop3_3457_initialized = true;
            images_bgloop3_3457_0_0[0] = get_internal_image(13867);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bgloop3_3457(int x, int y)
{
    return new (Active::pool.create()) BGLoop3_3457(x, y);
}
static Image* images_brevonmechturret_3458_0_0[1];
static Direction direction_brevonmechturret_3458_0_0 = {0, 50, 50, 0, 1, images_brevonmechturret_3458_0_0, 1};
static Animation anim_brevonmechturret_3458_0 = {&direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, NULL, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0, &direction_brevonmechturret_3458_0_0};
static Animation * anim_array_brevonmechturret_3458[1] = {&anim_brevonmechturret_3458_0};
static Animations anim_brevonmechturret_3458 = {1, &anim_array_brevonmechturret_3458[0]};
static bool anim_brevonmechturret_3458_initialized;
class BrevonMechTurret_3458 : public Active
{
public:
    BrevonMechTurret_3458(int x, int y) : Active(x, y, BrevonMechTurret_3458_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonMech_Turret", 17);
#endif
        this->animations = &anim_brevonmechturret_3458;
        if (!anim_brevonmechturret_3458_initialized) {
            anim_brevonmechturret_3458_initialized = true;
            images_brevonmechturret_3458_0_0[0] = get_internal_image(14605);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 225);
    }
};
FrameObject * create_brevonmechturret_3458(int x, int y)
{
    return new (Active::pool.create()) BrevonMechTurret_3458(x, y);
}
class LevelBrevonShipClose_3459 : public SystemBox
{
public:
    LevelBrevonShipClose_3459(int x, int y) : SystemBox(x, y, LevelBrevonShipClose_3459_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_BrevonShipClose", 21);
#endif
        flags |= BACKGROUND;
        width = 305;
        height = 657;
        image = get_internal_image(11395);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelbrevonshipclose_3459(int x, int y)
{
    return new (SystemBox::pool.create()) LevelBrevonShipClose_3459(x, y);
}
class LevelBrevonShipClose2_3460 : public SystemBox
{
public:
    LevelBrevonShipClose2_3460(int x, int y) : SystemBox(x, y, LevelBrevonShipClose2_3460_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_BrevonShipClose 2", 23);
#endif
        flags |= BACKGROUND;
        width = 305;
        height = 657;
        image = get_internal_image(11396);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelbrevonshipclose2_3460(int x, int y)
{
    return new (SystemBox::pool.create()) LevelBrevonShipClose2_3460(x, y);
}
static Image* images_enemyelitespawnerwave_3461_0_0[1];
static Direction direction_enemyelitespawnerwave_3461_0_0 = {0, 50, 50, 0, 1, images_enemyelitespawnerwave_3461_0_0, 1};
static Animation anim_enemyelitespawnerwave_3461_0 = {&direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, NULL, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0, &direction_enemyelitespawnerwave_3461_0_0};
static Animation * anim_array_enemyelitespawnerwave_3461[1] = {&anim_enemyelitespawnerwave_3461_0};
static Animations anim_enemyelitespawnerwave_3461 = {1, &anim_array_enemyelitespawnerwave_3461[0]};
static bool anim_enemyelitespawnerwave_3461_initialized;
class EnemyEliteSpawnerWave_3461 : public Active
{
public:
    EnemyEliteSpawnerWave_3461(int x, int y) : Active(x, y, EnemyEliteSpawnerWave_3461_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_EliteSpawnerWave", 22);
#endif
        this->animations = &anim_enemyelitespawnerwave_3461;
        if (!anim_enemyelitespawnerwave_3461_initialized) {
            anim_enemyelitespawnerwave_3461_initialized = true;
            images_enemyelitespawnerwave_3461_0_0[0] = get_internal_image(13910);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemyelitespawnerwave_3461(int x, int y)
{
    return new (Active::pool.create()) EnemyEliteSpawnerWave_3461(x, y);
}
static Image* images_objectsiren_3462_0_0[4];
static Direction direction_objectsiren_3462_0_0 = {0, 25, 25, 0, -1, images_objectsiren_3462_0_0, 4};
static Animation anim_objectsiren_3462_0 = {&direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, NULL, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0, &direction_objectsiren_3462_0_0};
static Animation * anim_array_objectsiren_3462[1] = {&anim_objectsiren_3462_0};
static Animations anim_objectsiren_3462 = {1, &anim_array_objectsiren_3462[0]};
static bool anim_objectsiren_3462_initialized;
class ObjectSiren_3462 : public Active
{
public:
    ObjectSiren_3462(int x, int y) : Active(x, y, ObjectSiren_3462_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Siren", 12);
#endif
        this->animations = &anim_objectsiren_3462;
        if (!anim_objectsiren_3462_initialized) {
            anim_objectsiren_3462_initialized = true;
            images_objectsiren_3462_0_0[0] = get_internal_image(13901);
            images_objectsiren_3462_0_0[1] = get_internal_image(13904);
            images_objectsiren_3462_0_0[2] = get_internal_image(13905);
            images_objectsiren_3462_0_0[3] = get_internal_image(13906);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objectsiren_3462(int x, int y)
{
    return new (Active::pool.create()) ObjectSiren_3462(x, y);
}
static Image* images_gimmickteleswitch_3463_0_0[8];
static Direction direction_gimmickteleswitch_3463_0_0 = {0, 25, 25, 0, -1, images_gimmickteleswitch_3463_0_0, 8};
static Image* images_gimmickteleswitch_3463_0_1[8];
static Direction direction_gimmickteleswitch_3463_0_1 = {1, 25, 25, 0, -1, images_gimmickteleswitch_3463_0_1, 8};
static Image* images_gimmickteleswitch_3463_0_8[12];
static Direction direction_gimmickteleswitch_3463_0_8 = {8, 25, 25, 0, -1, images_gimmickteleswitch_3463_0_8, 12};
static Image* images_gimmickteleswitch_3463_0_16[12];
static Direction direction_gimmickteleswitch_3463_0_16 = {16, 25, 25, 0, -1, images_gimmickteleswitch_3463_0_16, 12};
static Animation anim_gimmickteleswitch_3463_0 = {&direction_gimmickteleswitch_3463_0_0, &direction_gimmickteleswitch_3463_0_1, &direction_gimmickteleswitch_3463_0_1, &direction_gimmickteleswitch_3463_0_1, &direction_gimmickteleswitch_3463_0_1, &direction_gimmickteleswitch_3463_0_8, &direction_gimmickteleswitch_3463_0_8, &direction_gimmickteleswitch_3463_0_8, &direction_gimmickteleswitch_3463_0_8, &direction_gimmickteleswitch_3463_0_8, &direction_gimmickteleswitch_3463_0_8, &direction_gimmickteleswitch_3463_0_8, NULL, &direction_gimmickteleswitch_3463_0_16, &direction_gimmickteleswitch_3463_0_16, &direction_gimmickteleswitch_3463_0_16, &direction_gimmickteleswitch_3463_0_16, &direction_gimmickteleswitch_3463_0_16, &direction_gimmickteleswitch_3463_0_16, &direction_gimmickteleswitch_3463_0_16, &direction_gimmickteleswitch_3463_0_16, &direction_gimmickteleswitch_3463_0_16, &direction_gimmickteleswitch_3463_0_16, &direction_gimmickteleswitch_3463_0_16, NULL, &direction_gimmickteleswitch_3463_0_0, &direction_gimmickteleswitch_3463_0_0, &direction_gimmickteleswitch_3463_0_0, &direction_gimmickteleswitch_3463_0_0, &direction_gimmickteleswitch_3463_0_0, &direction_gimmickteleswitch_3463_0_0, &direction_gimmickteleswitch_3463_0_0};
static Animation * anim_array_gimmickteleswitch_3463[1] = {&anim_gimmickteleswitch_3463_0};
static Animations anim_gimmickteleswitch_3463 = {1, &anim_array_gimmickteleswitch_3463[0]};
static bool anim_gimmickteleswitch_3463_initialized;
class GimmickTeleSwitch_3463 : public Active
{
public:
    GimmickTeleSwitch_3463(int x, int y) : Active(x, y, GimmickTeleSwitch_3463_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_TeleSwitch", 18);
#endif
        this->animations = &anim_gimmickteleswitch_3463;
        if (!anim_gimmickteleswitch_3463_initialized) {
            anim_gimmickteleswitch_3463_initialized = true;
            images_gimmickteleswitch_3463_0_0[0] = get_internal_image(13888);
            images_gimmickteleswitch_3463_0_0[1] = get_internal_image(13887);
            images_gimmickteleswitch_3463_0_0[2] = get_internal_image(13889);
            images_gimmickteleswitch_3463_0_0[3] = get_internal_image(13890);
            images_gimmickteleswitch_3463_0_0[4] = get_internal_image(13891);
            images_gimmickteleswitch_3463_0_0[5] = get_internal_image(13871);
            images_gimmickteleswitch_3463_0_0[6] = get_internal_image(13892);
            images_gimmickteleswitch_3463_0_0[7] = get_internal_image(13893);
            images_gimmickteleswitch_3463_0_1[0] = get_internal_image(13897);
            images_gimmickteleswitch_3463_0_1[1] = get_internal_image(13902);
            images_gimmickteleswitch_3463_0_1[2] = get_internal_image(13894);
            images_gimmickteleswitch_3463_0_1[3] = get_internal_image(13896);
            images_gimmickteleswitch_3463_0_1[4] = get_internal_image(13898);
            images_gimmickteleswitch_3463_0_1[5] = get_internal_image(13895);
            images_gimmickteleswitch_3463_0_1[6] = get_internal_image(13900);
            images_gimmickteleswitch_3463_0_1[7] = get_internal_image(13899);
            images_gimmickteleswitch_3463_0_8[0] = get_internal_image(4660);
            images_gimmickteleswitch_3463_0_8[1] = get_internal_image(13529);
            images_gimmickteleswitch_3463_0_8[2] = get_internal_image(5387);
            images_gimmickteleswitch_3463_0_8[3] = get_internal_image(13535);
            images_gimmickteleswitch_3463_0_8[4] = get_internal_image(13533);
            images_gimmickteleswitch_3463_0_8[5] = get_internal_image(13537);
            images_gimmickteleswitch_3463_0_8[6] = get_internal_image(13539);
            images_gimmickteleswitch_3463_0_8[7] = get_internal_image(13538);
            images_gimmickteleswitch_3463_0_8[8] = get_internal_image(13540);
            images_gimmickteleswitch_3463_0_8[9] = get_internal_image(13541);
            images_gimmickteleswitch_3463_0_8[10] = get_internal_image(13542);
            images_gimmickteleswitch_3463_0_8[11] = get_internal_image(13543);
            images_gimmickteleswitch_3463_0_16[0] = get_internal_image(13545);
            images_gimmickteleswitch_3463_0_16[1] = get_internal_image(13546);
            images_gimmickteleswitch_3463_0_16[2] = get_internal_image(13547);
            images_gimmickteleswitch_3463_0_16[3] = get_internal_image(13549);
            images_gimmickteleswitch_3463_0_16[4] = get_internal_image(13548);
            images_gimmickteleswitch_3463_0_16[5] = get_internal_image(13550);
            images_gimmickteleswitch_3463_0_16[6] = get_internal_image(13551);
            images_gimmickteleswitch_3463_0_16[7] = get_internal_image(13552);
            images_gimmickteleswitch_3463_0_16[8] = get_internal_image(13553);
            images_gimmickteleswitch_3463_0_16[9] = get_internal_image(13786);
            images_gimmickteleswitch_3463_0_16[10] = get_internal_image(13831);
            images_gimmickteleswitch_3463_0_16[11] = get_internal_image(13830);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickteleswitch_3463(int x, int y)
{
    return new (Active::pool.create()) GimmickTeleSwitch_3463(x, y);
}
static Image* images_objectswitchblock1_3464_0_0[12];
static Direction direction_objectswitchblock1_3464_0_0 = {0, 25, 25, 0, -1, images_objectswitchblock1_3464_0_0, 12};
static Image* images_objectswitchblock1_3464_0_1[1];
static Direction direction_objectswitchblock1_3464_0_1 = {1, 50, 50, 0, 1, images_objectswitchblock1_3464_0_1, 1};
static Animation anim_objectswitchblock1_3464_0 = {&direction_objectswitchblock1_3464_0_0, &direction_objectswitchblock1_3464_0_1, &direction_objectswitchblock1_3464_0_1, &direction_objectswitchblock1_3464_0_1, &direction_objectswitchblock1_3464_0_1, &direction_objectswitchblock1_3464_0_1, &direction_objectswitchblock1_3464_0_1, &direction_objectswitchblock1_3464_0_1, &direction_objectswitchblock1_3464_0_1, &direction_objectswitchblock1_3464_0_1, &direction_objectswitchblock1_3464_0_1, &direction_objectswitchblock1_3464_0_1, &direction_objectswitchblock1_3464_0_1, &direction_objectswitchblock1_3464_0_1, &direction_objectswitchblock1_3464_0_1, &direction_objectswitchblock1_3464_0_1, &direction_objectswitchblock1_3464_0_1, &direction_objectswitchblock1_3464_0_0, &direction_objectswitchblock1_3464_0_0, &direction_objectswitchblock1_3464_0_0, &direction_objectswitchblock1_3464_0_0, &direction_objectswitchblock1_3464_0_0, &direction_objectswitchblock1_3464_0_0, &direction_objectswitchblock1_3464_0_0, &direction_objectswitchblock1_3464_0_0, &direction_objectswitchblock1_3464_0_0, &direction_objectswitchblock1_3464_0_0, &direction_objectswitchblock1_3464_0_0, &direction_objectswitchblock1_3464_0_0, &direction_objectswitchblock1_3464_0_0, &direction_objectswitchblock1_3464_0_0, &direction_objectswitchblock1_3464_0_0};
static Animation * anim_array_objectswitchblock1_3464[1] = {&anim_objectswitchblock1_3464_0};
static Animations anim_objectswitchblock1_3464 = {1, &anim_array_objectswitchblock1_3464[0]};
static bool anim_objectswitchblock1_3464_initialized;
class ObjectSwitchBlock1_3464 : public Active
{
public:
    ObjectSwitchBlock1_3464(int x, int y) : Active(x, y, ObjectSwitchBlock1_3464_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Object_SwitchBlock 1", 20);
#endif
        this->animations = &anim_objectswitchblock1_3464;
        if (!anim_objectswitchblock1_3464_initialized) {
            anim_objectswitchblock1_3464_initialized = true;
            images_objectswitchblock1_3464_0_0[0] = get_internal_image(13849);
            images_objectswitchblock1_3464_0_0[1] = get_internal_image(13850);
            images_objectswitchblock1_3464_0_0[2] = get_internal_image(13851);
            images_objectswitchblock1_3464_0_0[3] = get_internal_image(13852);
            images_objectswitchblock1_3464_0_0[4] = get_internal_image(13853);
            images_objectswitchblock1_3464_0_0[5] = get_internal_image(13854);
            images_objectswitchblock1_3464_0_0[6] = get_internal_image(13855);
            images_objectswitchblock1_3464_0_0[7] = get_internal_image(13856);
            images_objectswitchblock1_3464_0_0[8] = get_internal_image(13857);
            images_objectswitchblock1_3464_0_0[9] = get_internal_image(13858);
            images_objectswitchblock1_3464_0_0[10] = get_internal_image(13859);
            images_objectswitchblock1_3464_0_0[11] = get_internal_image(13860);
            images_objectswitchblock1_3464_0_1[0] = get_internal_image(4657);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objectswitchblock1_3464(int x, int y)
{
    return new (Active::pool.create()) ObjectSwitchBlock1_3464(x, y);
}
static Image* images_objectswitchblock2_3465_0_0[12];
static Direction direction_objectswitchblock2_3465_0_0 = {0, 25, 25, 0, -1, images_objectswitchblock2_3465_0_0, 12};
static Image* images_objectswitchblock2_3465_0_1[1];
static Direction direction_objectswitchblock2_3465_0_1 = {1, 50, 50, 0, 1, images_objectswitchblock2_3465_0_1, 1};
static Animation anim_objectswitchblock2_3465_0 = {&direction_objectswitchblock2_3465_0_0, &direction_objectswitchblock2_3465_0_1, &direction_objectswitchblock2_3465_0_1, &direction_objectswitchblock2_3465_0_1, &direction_objectswitchblock2_3465_0_1, &direction_objectswitchblock2_3465_0_1, &direction_objectswitchblock2_3465_0_1, &direction_objectswitchblock2_3465_0_1, &direction_objectswitchblock2_3465_0_1, &direction_objectswitchblock2_3465_0_1, &direction_objectswitchblock2_3465_0_1, &direction_objectswitchblock2_3465_0_1, &direction_objectswitchblock2_3465_0_1, &direction_objectswitchblock2_3465_0_1, &direction_objectswitchblock2_3465_0_1, &direction_objectswitchblock2_3465_0_1, &direction_objectswitchblock2_3465_0_1, &direction_objectswitchblock2_3465_0_0, &direction_objectswitchblock2_3465_0_0, &direction_objectswitchblock2_3465_0_0, &direction_objectswitchblock2_3465_0_0, &direction_objectswitchblock2_3465_0_0, &direction_objectswitchblock2_3465_0_0, &direction_objectswitchblock2_3465_0_0, &direction_objectswitchblock2_3465_0_0, &direction_objectswitchblock2_3465_0_0, &direction_objectswitchblock2_3465_0_0, &direction_objectswitchblock2_3465_0_0, &direction_objectswitchblock2_3465_0_0, &direction_objectswitchblock2_3465_0_0, &direction_objectswitchblock2_3465_0_0, &direction_objectswitchblock2_3465_0_0};
static Animation * anim_array_objectswitchblock2_3465[1] = {&anim_objectswitchblock2_3465_0};
static Animations anim_objectswitchblock2_3465 = {1, &anim_array_objectswitchblock2_3465[0]};
static bool anim_objectswitchblock2_3465_initialized;
class ObjectSwitchBlock2_3465 : public Active
{
public:
    ObjectSwitchBlock2_3465(int x, int y) : Active(x, y, ObjectSwitchBlock2_3465_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Object_SwitchBlock 2", 20);
#endif
        this->animations = &anim_objectswitchblock2_3465;
        if (!anim_objectswitchblock2_3465_initialized) {
            anim_objectswitchblock2_3465_initialized = true;
            images_objectswitchblock2_3465_0_0[0] = get_internal_image(13874);
            images_objectswitchblock2_3465_0_0[1] = get_internal_image(13875);
            images_objectswitchblock2_3465_0_0[2] = get_internal_image(13876);
            images_objectswitchblock2_3465_0_0[3] = get_internal_image(13877);
            images_objectswitchblock2_3465_0_0[4] = get_internal_image(13878);
            images_objectswitchblock2_3465_0_0[5] = get_internal_image(13879);
            images_objectswitchblock2_3465_0_0[6] = get_internal_image(13880);
            images_objectswitchblock2_3465_0_0[7] = get_internal_image(13881);
            images_objectswitchblock2_3465_0_0[8] = get_internal_image(13882);
            images_objectswitchblock2_3465_0_0[9] = get_internal_image(13883);
            images_objectswitchblock2_3465_0_0[10] = get_internal_image(13884);
            images_objectswitchblock2_3465_0_0[11] = get_internal_image(13885);
            images_objectswitchblock2_3465_0_1[0] = get_internal_image(4659);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objectswitchblock2_3465(int x, int y)
{
    return new (Active::pool.create()) ObjectSwitchBlock2_3465(x, y);
}
static Image* images_gimmickteleswitchcrystal1_3466_0_0[1];
static Direction direction_gimmickteleswitchcrystal1_3466_0_0 = {0, 50, 50, 0, 1, images_gimmickteleswitchcrystal1_3466_0_0, 1};
static Image* images_gimmickteleswitchcrystal1_3466_0_1[1];
static Direction direction_gimmickteleswitchcrystal1_3466_0_1 = {1, 50, 50, 0, 1, images_gimmickteleswitchcrystal1_3466_0_1, 1};
static Animation anim_gimmickteleswitchcrystal1_3466_0 = {&direction_gimmickteleswitchcrystal1_3466_0_0, &direction_gimmickteleswitchcrystal1_3466_0_1, &direction_gimmickteleswitchcrystal1_3466_0_1, &direction_gimmickteleswitchcrystal1_3466_0_1, &direction_gimmickteleswitchcrystal1_3466_0_1, &direction_gimmickteleswitchcrystal1_3466_0_1, &direction_gimmickteleswitchcrystal1_3466_0_1, &direction_gimmickteleswitchcrystal1_3466_0_1, &direction_gimmickteleswitchcrystal1_3466_0_1, &direction_gimmickteleswitchcrystal1_3466_0_1, &direction_gimmickteleswitchcrystal1_3466_0_1, &direction_gimmickteleswitchcrystal1_3466_0_1, &direction_gimmickteleswitchcrystal1_3466_0_1, &direction_gimmickteleswitchcrystal1_3466_0_1, &direction_gimmickteleswitchcrystal1_3466_0_1, &direction_gimmickteleswitchcrystal1_3466_0_1, &direction_gimmickteleswitchcrystal1_3466_0_1, &direction_gimmickteleswitchcrystal1_3466_0_0, &direction_gimmickteleswitchcrystal1_3466_0_0, &direction_gimmickteleswitchcrystal1_3466_0_0, &direction_gimmickteleswitchcrystal1_3466_0_0, &direction_gimmickteleswitchcrystal1_3466_0_0, &direction_gimmickteleswitchcrystal1_3466_0_0, &direction_gimmickteleswitchcrystal1_3466_0_0, &direction_gimmickteleswitchcrystal1_3466_0_0, &direction_gimmickteleswitchcrystal1_3466_0_0, &direction_gimmickteleswitchcrystal1_3466_0_0, &direction_gimmickteleswitchcrystal1_3466_0_0, &direction_gimmickteleswitchcrystal1_3466_0_0, &direction_gimmickteleswitchcrystal1_3466_0_0, &direction_gimmickteleswitchcrystal1_3466_0_0, &direction_gimmickteleswitchcrystal1_3466_0_0};
static Animation * anim_array_gimmickteleswitchcrystal1_3466[1] = {&anim_gimmickteleswitchcrystal1_3466_0};
static Animations anim_gimmickteleswitchcrystal1_3466 = {1, &anim_array_gimmickteleswitchcrystal1_3466[0]};
static bool anim_gimmickteleswitchcrystal1_3466_initialized;
class GimmickTeleSwitchCrystal1_3466 : public Active
{
public:
    GimmickTeleSwitchCrystal1_3466(int x, int y) : Active(x, y, GimmickTeleSwitchCrystal1_3466_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_TeleSwitchCrystal 1", 27);
#endif
        this->animations = &anim_gimmickteleswitchcrystal1_3466;
        if (!anim_gimmickteleswitchcrystal1_3466_initialized) {
            anim_gimmickteleswitchcrystal1_3466_initialized = true;
            images_gimmickteleswitchcrystal1_3466_0_0[0] = get_internal_image(13843);
            images_gimmickteleswitchcrystal1_3466_0_1[0] = get_internal_image(13845);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 180);
    }
};
FrameObject * create_gimmickteleswitchcrystal1_3466(int x, int y)
{
    return new (Active::pool.create()) GimmickTeleSwitchCrystal1_3466(x, y);
}
static Image* images_gimmickteleswitchcrystal2_3467_0_0[1];
static Direction direction_gimmickteleswitchcrystal2_3467_0_0 = {0, 50, 50, 0, 1, images_gimmickteleswitchcrystal2_3467_0_0, 1};
static Image* images_gimmickteleswitchcrystal2_3467_0_1[1];
static Direction direction_gimmickteleswitchcrystal2_3467_0_1 = {1, 50, 50, 0, 1, images_gimmickteleswitchcrystal2_3467_0_1, 1};
static Animation anim_gimmickteleswitchcrystal2_3467_0 = {&direction_gimmickteleswitchcrystal2_3467_0_0, &direction_gimmickteleswitchcrystal2_3467_0_1, &direction_gimmickteleswitchcrystal2_3467_0_1, &direction_gimmickteleswitchcrystal2_3467_0_1, &direction_gimmickteleswitchcrystal2_3467_0_1, &direction_gimmickteleswitchcrystal2_3467_0_1, &direction_gimmickteleswitchcrystal2_3467_0_1, &direction_gimmickteleswitchcrystal2_3467_0_1, &direction_gimmickteleswitchcrystal2_3467_0_1, &direction_gimmickteleswitchcrystal2_3467_0_1, &direction_gimmickteleswitchcrystal2_3467_0_1, &direction_gimmickteleswitchcrystal2_3467_0_1, &direction_gimmickteleswitchcrystal2_3467_0_1, &direction_gimmickteleswitchcrystal2_3467_0_1, &direction_gimmickteleswitchcrystal2_3467_0_1, &direction_gimmickteleswitchcrystal2_3467_0_1, &direction_gimmickteleswitchcrystal2_3467_0_1, &direction_gimmickteleswitchcrystal2_3467_0_0, &direction_gimmickteleswitchcrystal2_3467_0_0, &direction_gimmickteleswitchcrystal2_3467_0_0, &direction_gimmickteleswitchcrystal2_3467_0_0, &direction_gimmickteleswitchcrystal2_3467_0_0, &direction_gimmickteleswitchcrystal2_3467_0_0, &direction_gimmickteleswitchcrystal2_3467_0_0, &direction_gimmickteleswitchcrystal2_3467_0_0, &direction_gimmickteleswitchcrystal2_3467_0_0, &direction_gimmickteleswitchcrystal2_3467_0_0, &direction_gimmickteleswitchcrystal2_3467_0_0, &direction_gimmickteleswitchcrystal2_3467_0_0, &direction_gimmickteleswitchcrystal2_3467_0_0, &direction_gimmickteleswitchcrystal2_3467_0_0, &direction_gimmickteleswitchcrystal2_3467_0_0};
static Animation * anim_array_gimmickteleswitchcrystal2_3467[1] = {&anim_gimmickteleswitchcrystal2_3467_0};
static Animations anim_gimmickteleswitchcrystal2_3467 = {1, &anim_array_gimmickteleswitchcrystal2_3467[0]};
static bool anim_gimmickteleswitchcrystal2_3467_initialized;
class GimmickTeleSwitchCrystal2_3467 : public Active
{
public:
    GimmickTeleSwitchCrystal2_3467(int x, int y) : Active(x, y, GimmickTeleSwitchCrystal2_3467_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_TeleSwitchCrystal 2", 27);
#endif
        this->animations = &anim_gimmickteleswitchcrystal2_3467;
        if (!anim_gimmickteleswitchcrystal2_3467_initialized) {
            anim_gimmickteleswitchcrystal2_3467_initialized = true;
            images_gimmickteleswitchcrystal2_3467_0_0[0] = get_internal_image(13843);
            images_gimmickteleswitchcrystal2_3467_0_1[0] = get_internal_image(13845);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickteleswitchcrystal2_3467(int x, int y)
{
    return new (Active::pool.create()) GimmickTeleSwitchCrystal2_3467(x, y);
}
class CurrentColor_3468 : public Counter
{
public:
    CurrentColor_3468(int x, int y) : Counter(x, y, CurrentColor_3468_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("CurrentColor", 12);
#endif
        flags &= ~SCROLL;
        type = HIDDEN_COUNTER;
        width = height = 0;
        minimum = 0;
        maximum = 1;
        set(0);
    }
};
FrameObject * create_currentcolor_3468(int x, int y)
{
    return new (Counter::pool.create()) CurrentColor_3468(x, y);
}
static Image* images_objecttransporter_3484_0_0[4];
static Direction direction_objecttransporter_3484_0_0 = {0, 25, 25, 0, -1, images_objecttransporter_3484_0_0, 4};
static Animation anim_objecttransporter_3484_0 = {&direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, NULL, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0, &direction_objecttransporter_3484_0_0};
static Animation * anim_array_objecttransporter_3484[1] = {&anim_objecttransporter_3484_0};
static Animations anim_objecttransporter_3484 = {1, &anim_array_objecttransporter_3484[0]};
static bool anim_objecttransporter_3484_initialized;
class ObjectTransporter_3484 : public Active
{
public:
    ObjectTransporter_3484(int x, int y) : Active(x, y, ObjectTransporter_3484_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Object_Transporter", 18);
#endif
        this->animations = &anim_objecttransporter_3484;
        if (!anim_objecttransporter_3484_initialized) {
            anim_objecttransporter_3484_initialized = true;
            images_objecttransporter_3484_0_0[0] = get_internal_image(13919);
            images_objecttransporter_3484_0_0[1] = get_internal_image(13630);
            images_objecttransporter_3484_0_0[2] = get_internal_image(328);
            images_objecttransporter_3484_0_0[3] = get_internal_image(13620);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objecttransporter_3484(int x, int y)
{
    return new (Active::pool.create()) ObjectTransporter_3484(x, y);
}
static Image* images_enemyelitespawner_3485_0_0[1];
static Direction direction_enemyelitespawner_3485_0_0 = {0, 0, 0, 0, -1, images_enemyelitespawner_3485_0_0, 1};
static Animation anim_enemyelitespawner_3485_0 = {&direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, NULL, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0, &direction_enemyelitespawner_3485_0_0};
static Image* images_enemyelitespawner_3485_8_0[5];
static Direction direction_enemyelitespawner_3485_8_0 = {0, 25, 25, 0, 1, images_enemyelitespawner_3485_8_0, 5};
static Image* images_enemyelitespawner_3485_8_16[5];
static Direction direction_enemyelitespawner_3485_8_16 = {16, 25, 25, 0, 1, images_enemyelitespawner_3485_8_16, 5};
static Animation anim_enemyelitespawner_3485_8 = {&direction_enemyelitespawner_3485_8_0, &direction_enemyelitespawner_3485_8_0, &direction_enemyelitespawner_3485_8_0, &direction_enemyelitespawner_3485_8_0, &direction_enemyelitespawner_3485_8_0, &direction_enemyelitespawner_3485_8_0, &direction_enemyelitespawner_3485_8_0, &direction_enemyelitespawner_3485_8_0, NULL, &direction_enemyelitespawner_3485_8_16, &direction_enemyelitespawner_3485_8_16, &direction_enemyelitespawner_3485_8_16, &direction_enemyelitespawner_3485_8_16, &direction_enemyelitespawner_3485_8_16, &direction_enemyelitespawner_3485_8_16, &direction_enemyelitespawner_3485_8_16, &direction_enemyelitespawner_3485_8_16, &direction_enemyelitespawner_3485_8_16, &direction_enemyelitespawner_3485_8_16, &direction_enemyelitespawner_3485_8_16, &direction_enemyelitespawner_3485_8_16, &direction_enemyelitespawner_3485_8_16, &direction_enemyelitespawner_3485_8_16, &direction_enemyelitespawner_3485_8_16, NULL, &direction_enemyelitespawner_3485_8_0, &direction_enemyelitespawner_3485_8_0, &direction_enemyelitespawner_3485_8_0, &direction_enemyelitespawner_3485_8_0, &direction_enemyelitespawner_3485_8_0, &direction_enemyelitespawner_3485_8_0, &direction_enemyelitespawner_3485_8_0};
static Animation * anim_array_enemyelitespawner_3485[9] = {&anim_enemyelitespawner_3485_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyelitespawner_3485_8};
static Animations anim_enemyelitespawner_3485 = {9, &anim_array_enemyelitespawner_3485[0]};
static bool anim_enemyelitespawner_3485_initialized;
class EnemyEliteSpawner_3485 : public Active
{
public:
    EnemyEliteSpawner_3485(int x, int y) : Active(x, y, EnemyEliteSpawner_3485_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_EliteSpawner", 18);
#endif
        set_visible(false);
        this->animations = &anim_enemyelitespawner_3485;
        if (!anim_enemyelitespawner_3485_initialized) {
            anim_enemyelitespawner_3485_initialized = true;
            images_enemyelitespawner_3485_0_0[0] = get_internal_image(13903);
            images_enemyelitespawner_3485_8_0[0] = get_internal_image(13924);
            images_enemyelitespawner_3485_8_0[1] = get_internal_image(13925);
            images_enemyelitespawner_3485_8_0[2] = get_internal_image(13926);
            images_enemyelitespawner_3485_8_0[3] = get_internal_image(13927);
            images_enemyelitespawner_3485_8_0[4] = get_internal_image(10974);
            images_enemyelitespawner_3485_8_16[0] = get_internal_image(13921);
            images_enemyelitespawner_3485_8_16[1] = get_internal_image(13922);
            images_enemyelitespawner_3485_8_16[2] = get_internal_image(13920);
            images_enemyelitespawner_3485_8_16[3] = get_internal_image(13923);
            images_enemyelitespawner_3485_8_16[4] = get_internal_image(10977);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemyelitespawner_3485(int x, int y)
{
    return new (Active::pool.create()) EnemyEliteSpawner_3485(x, y);
}
static Image* images_bossshadebeasteye_3486_0_0[4];
static Direction direction_bossshadebeasteye_3486_0_0 = {0, 0, 0, 0, 1, images_bossshadebeasteye_3486_0_0, 4};
static Image* images_bossshadebeasteye_3486_0_8[4];
static Direction direction_bossshadebeasteye_3486_0_8 = {8, 25, 25, 0, 1, images_bossshadebeasteye_3486_0_8, 4};
static Animation anim_bossshadebeasteye_3486_0 = {&direction_bossshadebeasteye_3486_0_0, &direction_bossshadebeasteye_3486_0_0, &direction_bossshadebeasteye_3486_0_0, &direction_bossshadebeasteye_3486_0_0, NULL, &direction_bossshadebeasteye_3486_0_8, &direction_bossshadebeasteye_3486_0_8, &direction_bossshadebeasteye_3486_0_8, &direction_bossshadebeasteye_3486_0_8, &direction_bossshadebeasteye_3486_0_8, &direction_bossshadebeasteye_3486_0_8, &direction_bossshadebeasteye_3486_0_8, &direction_bossshadebeasteye_3486_0_8, &direction_bossshadebeasteye_3486_0_8, &direction_bossshadebeasteye_3486_0_8, &direction_bossshadebeasteye_3486_0_8, &direction_bossshadebeasteye_3486_0_8, &direction_bossshadebeasteye_3486_0_8, &direction_bossshadebeasteye_3486_0_8, &direction_bossshadebeasteye_3486_0_8, NULL, &direction_bossshadebeasteye_3486_0_0, &direction_bossshadebeasteye_3486_0_0, &direction_bossshadebeasteye_3486_0_0, &direction_bossshadebeasteye_3486_0_0, &direction_bossshadebeasteye_3486_0_0, &direction_bossshadebeasteye_3486_0_0, &direction_bossshadebeasteye_3486_0_0, &direction_bossshadebeasteye_3486_0_0, &direction_bossshadebeasteye_3486_0_0, &direction_bossshadebeasteye_3486_0_0, &direction_bossshadebeasteye_3486_0_0};
static Image* images_bossshadebeasteye_3486_7_0[2];
static Direction direction_bossshadebeasteye_3486_7_0 = {0, 25, 25, 0, -1, images_bossshadebeasteye_3486_7_0, 2};
static Animation anim_bossshadebeasteye_3486_7 = {&direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, NULL, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0, &direction_bossshadebeasteye_3486_7_0};
static Animation * anim_array_bossshadebeasteye_3486[8] = {&anim_bossshadebeasteye_3486_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossshadebeasteye_3486_7};
static Animations anim_bossshadebeasteye_3486 = {8, &anim_array_bossshadebeasteye_3486[0]};
static bool anim_bossshadebeasteye_3486_initialized;
class BossShadeBeastEye_3486 : public Active
{
public:
    BossShadeBeastEye_3486(int x, int y) : Active(x, y, BossShadeBeastEye_3486_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ShadeBeastEye", 18);
#endif
        this->animations = &anim_bossshadebeasteye_3486;
        if (!anim_bossshadebeasteye_3486_initialized) {
            anim_bossshadebeasteye_3486_initialized = true;
            images_bossshadebeasteye_3486_0_0[0] = get_internal_image(376);
            images_bossshadebeasteye_3486_0_0[1] = get_internal_image(1606);
            images_bossshadebeasteye_3486_0_0[2] = get_internal_image(4356);
            images_bossshadebeasteye_3486_0_0[3] = get_internal_image(5236);
            images_bossshadebeasteye_3486_0_8[0] = get_internal_image(13989);
            images_bossshadebeasteye_3486_0_8[1] = get_internal_image(13990);
            images_bossshadebeasteye_3486_0_8[2] = get_internal_image(13989);
            images_bossshadebeasteye_3486_0_8[3] = get_internal_image(13990);
            images_bossshadebeasteye_3486_7_0[0] = get_internal_image(13988);
            images_bossshadebeasteye_3486_7_0[1] = get_internal_image(5236);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossshadebeasteye_3486(int x, int y)
{
    return new (Active::pool.create()) BossShadeBeastEye_3486(x, y);
}
static Image* images_effectbossshade_3487_0_0[3];
static Direction direction_effectbossshade_3487_0_0 = {0, 50, 50, 0, -1, images_effectbossshade_3487_0_0, 3};
static Animation anim_effectbossshade_3487_0 = {&direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, NULL, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0, &direction_effectbossshade_3487_0_0};
static Animation * anim_array_effectbossshade_3487[1] = {&anim_effectbossshade_3487_0};
static Animations anim_effectbossshade_3487 = {1, &anim_array_effectbossshade_3487[0]};
static bool anim_effectbossshade_3487_initialized;
class EffectBossShade_3487 : public Active
{
public:
    EffectBossShade_3487(int x, int y) : Active(x, y, EffectBossShade_3487_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Effect_BossShade", 16);
#endif
        this->animations = &anim_effectbossshade_3487;
        if (!anim_effectbossshade_3487_initialized) {
            anim_effectbossshade_3487_initialized = true;
            images_effectbossshade_3487_0_0[0] = get_internal_image(218);
            images_effectbossshade_3487_0_0[1] = get_internal_image(219);
            images_effectbossshade_3487_0_0[2] = get_internal_image(220);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 500);
    }
};
FrameObject * create_effectbossshade_3487(int x, int y)
{
    return new (Active::pool.create()) EffectBossShade_3487(x, y);
}
static Image* images_bossvortexstar_3488_0_0[1];
static Direction direction_bossvortexstar_3488_0_0 = {0, 50, 50, 0, 1, images_bossvortexstar_3488_0_0, 1};
static Animation anim_bossvortexstar_3488_0 = {&direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, NULL, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0, &direction_bossvortexstar_3488_0_0};
static Animation * anim_array_bossvortexstar_3488[1] = {&anim_bossvortexstar_3488_0};
static Animations anim_bossvortexstar_3488 = {1, &anim_array_bossvortexstar_3488[0]};
static bool anim_bossvortexstar_3488_initialized;
class BossVortexStar_3488 : public Active
{
public:
    BossVortexStar_3488(int x, int y) : Active(x, y, BossVortexStar_3488_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_VortexStar", 15);
#endif
        this->animations = &anim_bossvortexstar_3488;
        if (!anim_bossvortexstar_3488_initialized) {
            anim_bossvortexstar_3488_initialized = true;
            images_bossvortexstar_3488_0_0[0] = get_internal_image(13977);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 600);
    }
};
FrameObject * create_bossvortexstar_3488(int x, int y)
{
    return new (Active::pool.create()) BossVortexStar_3488(x, y);
}
static Image* images_bossvortexhitzone_3489_0_0[1];
static Direction direction_bossvortexhitzone_3489_0_0 = {0, 50, 50, 0, 1, images_bossvortexhitzone_3489_0_0, 1};
static Animation anim_bossvortexhitzone_3489_0 = {&direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, NULL, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0, &direction_bossvortexhitzone_3489_0_0};
static Animation * anim_array_bossvortexhitzone_3489[1] = {&anim_bossvortexhitzone_3489_0};
static Animations anim_bossvortexhitzone_3489 = {1, &anim_array_bossvortexhitzone_3489[0]};
static bool anim_bossvortexhitzone_3489_initialized;
class BossVortexHitZone_3489 : public Active
{
public:
    BossVortexHitZone_3489(int x, int y) : Active(x, y, BossVortexHitZone_3489_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_VortexHitZone", 18);
#endif
        this->animations = &anim_bossvortexhitzone_3489;
        if (!anim_bossvortexhitzone_3489_initialized) {
            anim_bossvortexhitzone_3489_initialized = true;
            images_bossvortexhitzone_3489_0_0[0] = get_internal_image(13974);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossvortexhitzone_3489(int x, int y)
{
    return new (Active::pool.create()) BossVortexHitZone_3489(x, y);
}
static Image* images_effectvortexburst_3490_4_0[7];
static Direction direction_effectvortexburst_3490_4_0 = {0, 100, 100, 0, 1, images_effectvortexburst_3490_4_0, 7};
static Animation anim_effectvortexburst_3490_4 = {&direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, NULL, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0, &direction_effectvortexburst_3490_4_0};
static Animation * anim_array_effectvortexburst_3490[5] = {NULL, NULL, NULL, NULL, &anim_effectvortexburst_3490_4};
static Animations anim_effectvortexburst_3490 = {5, &anim_array_effectvortexburst_3490[0]};
static bool anim_effectvortexburst_3490_initialized;
class EffectVortexBurst_3490 : public Active
{
public:
    EffectVortexBurst_3490(int x, int y) : Active(x, y, EffectVortexBurst_3490_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_VortexBurst", 18);
#endif
        this->animations = &anim_effectvortexburst_3490;
        if (!anim_effectvortexburst_3490_initialized) {
            anim_effectvortexburst_3490_initialized = true;
            images_effectvortexburst_3490_4_0[0] = get_internal_image(13978);
            images_effectvortexburst_3490_4_0[1] = get_internal_image(13979);
            images_effectvortexburst_3490_4_0[2] = get_internal_image(13980);
            images_effectvortexburst_3490_4_0[3] = get_internal_image(13981);
            images_effectvortexburst_3490_4_0[4] = get_internal_image(13982);
            images_effectvortexburst_3490_4_0[5] = get_internal_image(13983);
            images_effectvortexburst_3490_4_0[6] = get_internal_image(13984);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_effectvortexburst_3490(int x, int y)
{
    return new (Active::pool.create()) EffectVortexBurst_3490(x, y);
}
static Image* images_bossdailcardtrail_3491_0_0[2];
static Direction direction_bossdailcardtrail_3491_0_0 = {0, 50, 50, 0, -1, images_bossdailcardtrail_3491_0_0, 2};
static Animation anim_bossdailcardtrail_3491_0 = {&direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, NULL, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0, &direction_bossdailcardtrail_3491_0_0};
static Animation * anim_array_bossdailcardtrail_3491[1] = {&anim_bossdailcardtrail_3491_0};
static Animations anim_bossdailcardtrail_3491 = {1, &anim_array_bossdailcardtrail_3491[0]};
static bool anim_bossdailcardtrail_3491_initialized;
class BossDailCardTrail_3491 : public Active
{
public:
    BossDailCardTrail_3491(int x, int y) : Active(x, y, BossDailCardTrail_3491_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_DailCardTrail", 18);
#endif
        this->animations = &anim_bossdailcardtrail_3491;
        if (!anim_bossdailcardtrail_3491_initialized) {
            anim_bossdailcardtrail_3491_initialized = true;
            images_bossdailcardtrail_3491_0_0[0] = get_internal_image(13969);
            images_bossdailcardtrail_3491_0_0[1] = get_internal_image(14551);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bossdailcardtrail_3491(int x, int y)
{
    return new (Active::pool.create()) BossDailCardTrail_3491(x, y);
}
static Image* images_bossdailcardeffect_3492_0_0[1];
static Direction direction_bossdailcardeffect_3492_0_0 = {0, 50, 50, 0, 1, images_bossdailcardeffect_3492_0_0, 1};
static Animation anim_bossdailcardeffect_3492_0 = {&direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, NULL, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0, &direction_bossdailcardeffect_3492_0_0};
static Image* images_bossdailcardeffect_3492_7_0[8];
static Direction direction_bossdailcardeffect_3492_7_0 = {0, 100, 100, 0, -1, images_bossdailcardeffect_3492_7_0, 8};
static Animation anim_bossdailcardeffect_3492_7 = {&direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, NULL, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0, &direction_bossdailcardeffect_3492_7_0};
static Animation * anim_array_bossdailcardeffect_3492[8] = {&anim_bossdailcardeffect_3492_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossdailcardeffect_3492_7};
static Animations anim_bossdailcardeffect_3492 = {8, &anim_array_bossdailcardeffect_3492[0]};
static bool anim_bossdailcardeffect_3492_initialized;
class BossDailCardEffect_3492 : public Active
{
public:
    BossDailCardEffect_3492(int x, int y) : Active(x, y, BossDailCardEffect_3492_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_DailCardEffect", 19);
#endif
        this->animations = &anim_bossdailcardeffect_3492;
        if (!anim_bossdailcardeffect_3492_initialized) {
            anim_bossdailcardeffect_3492_initialized = true;
            images_bossdailcardeffect_3492_0_0[0] = get_internal_image(13916);
            images_bossdailcardeffect_3492_7_0[0] = get_internal_image(13928);
            images_bossdailcardeffect_3492_7_0[1] = get_internal_image(13929);
            images_bossdailcardeffect_3492_7_0[2] = get_internal_image(13930);
            images_bossdailcardeffect_3492_7_0[3] = get_internal_image(13931);
            images_bossdailcardeffect_3492_7_0[4] = get_internal_image(13932);
            images_bossdailcardeffect_3492_7_0[5] = get_internal_image(13933);
            images_bossdailcardeffect_3492_7_0[6] = get_internal_image(13934);
            images_bossdailcardeffect_3492_7_0[7] = get_internal_image(13935);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossdailcardeffect_3492(int x, int y)
{
    return new (Active::pool.create()) BossDailCardEffect_3492(x, y);
}
static Image* images_enemybeastiris_3493_0_0[7];
static Direction direction_enemybeastiris_3493_0_0 = {0, 50, 50, 1, -1, images_enemybeastiris_3493_0_0, 7};
static Image* images_enemybeastiris_3493_0_8[3];
static Direction direction_enemybeastiris_3493_0_8 = {8, 50, 50, 0, 1, images_enemybeastiris_3493_0_8, 3};
static Image* images_enemybeastiris_3493_0_16[7];
static Direction direction_enemybeastiris_3493_0_16 = {16, 50, 50, 1, -1, images_enemybeastiris_3493_0_16, 7};
static Animation anim_enemybeastiris_3493_0 = {&direction_enemybeastiris_3493_0_0, &direction_enemybeastiris_3493_0_0, &direction_enemybeastiris_3493_0_0, &direction_enemybeastiris_3493_0_0, NULL, &direction_enemybeastiris_3493_0_8, &direction_enemybeastiris_3493_0_8, &direction_enemybeastiris_3493_0_8, &direction_enemybeastiris_3493_0_8, &direction_enemybeastiris_3493_0_8, &direction_enemybeastiris_3493_0_8, &direction_enemybeastiris_3493_0_8, NULL, &direction_enemybeastiris_3493_0_16, &direction_enemybeastiris_3493_0_16, &direction_enemybeastiris_3493_0_16, &direction_enemybeastiris_3493_0_16, &direction_enemybeastiris_3493_0_16, &direction_enemybeastiris_3493_0_16, &direction_enemybeastiris_3493_0_16, &direction_enemybeastiris_3493_0_16, &direction_enemybeastiris_3493_0_16, &direction_enemybeastiris_3493_0_16, &direction_enemybeastiris_3493_0_16, NULL, &direction_enemybeastiris_3493_0_0, &direction_enemybeastiris_3493_0_0, &direction_enemybeastiris_3493_0_0, &direction_enemybeastiris_3493_0_0, &direction_enemybeastiris_3493_0_0, &direction_enemybeastiris_3493_0_0, &direction_enemybeastiris_3493_0_0};
static Image* images_enemybeastiris_3493_2_0[7];
static Direction direction_enemybeastiris_3493_2_0 = {0, 50, 50, 1, -1, images_enemybeastiris_3493_2_0, 7};
static Image* images_enemybeastiris_3493_2_16[7];
static Direction direction_enemybeastiris_3493_2_16 = {16, 50, 50, 1, -1, images_enemybeastiris_3493_2_16, 7};
static Animation anim_enemybeastiris_3493_2 = {&direction_enemybeastiris_3493_2_0, &direction_enemybeastiris_3493_2_0, &direction_enemybeastiris_3493_2_0, &direction_enemybeastiris_3493_2_0, &direction_enemybeastiris_3493_2_0, &direction_enemybeastiris_3493_2_0, &direction_enemybeastiris_3493_2_0, &direction_enemybeastiris_3493_2_0, NULL, &direction_enemybeastiris_3493_2_16, &direction_enemybeastiris_3493_2_16, &direction_enemybeastiris_3493_2_16, &direction_enemybeastiris_3493_2_16, &direction_enemybeastiris_3493_2_16, &direction_enemybeastiris_3493_2_16, &direction_enemybeastiris_3493_2_16, &direction_enemybeastiris_3493_2_16, &direction_enemybeastiris_3493_2_16, &direction_enemybeastiris_3493_2_16, &direction_enemybeastiris_3493_2_16, &direction_enemybeastiris_3493_2_16, &direction_enemybeastiris_3493_2_16, &direction_enemybeastiris_3493_2_16, &direction_enemybeastiris_3493_2_16, NULL, &direction_enemybeastiris_3493_2_0, &direction_enemybeastiris_3493_2_0, &direction_enemybeastiris_3493_2_0, &direction_enemybeastiris_3493_2_0, &direction_enemybeastiris_3493_2_0, &direction_enemybeastiris_3493_2_0, &direction_enemybeastiris_3493_2_0};
static Image* images_enemybeastiris_3493_7_0[1];
static Direction direction_enemybeastiris_3493_7_0 = {0, 50, 50, 0, -1, images_enemybeastiris_3493_7_0, 1};
static Image* images_enemybeastiris_3493_7_16[1];
static Direction direction_enemybeastiris_3493_7_16 = {16, 50, 50, 0, -1, images_enemybeastiris_3493_7_16, 1};
static Animation anim_enemybeastiris_3493_7 = {&direction_enemybeastiris_3493_7_0, &direction_enemybeastiris_3493_7_0, &direction_enemybeastiris_3493_7_0, &direction_enemybeastiris_3493_7_0, &direction_enemybeastiris_3493_7_0, &direction_enemybeastiris_3493_7_0, &direction_enemybeastiris_3493_7_0, &direction_enemybeastiris_3493_7_0, NULL, &direction_enemybeastiris_3493_7_16, &direction_enemybeastiris_3493_7_16, &direction_enemybeastiris_3493_7_16, &direction_enemybeastiris_3493_7_16, &direction_enemybeastiris_3493_7_16, &direction_enemybeastiris_3493_7_16, &direction_enemybeastiris_3493_7_16, &direction_enemybeastiris_3493_7_16, &direction_enemybeastiris_3493_7_16, &direction_enemybeastiris_3493_7_16, &direction_enemybeastiris_3493_7_16, &direction_enemybeastiris_3493_7_16, &direction_enemybeastiris_3493_7_16, &direction_enemybeastiris_3493_7_16, &direction_enemybeastiris_3493_7_16, NULL, &direction_enemybeastiris_3493_7_0, &direction_enemybeastiris_3493_7_0, &direction_enemybeastiris_3493_7_0, &direction_enemybeastiris_3493_7_0, &direction_enemybeastiris_3493_7_0, &direction_enemybeastiris_3493_7_0, &direction_enemybeastiris_3493_7_0};
static Image* images_enemybeastiris_3493_8_0[1];
static Direction direction_enemybeastiris_3493_8_0 = {0, 50, 50, 0, 1, images_enemybeastiris_3493_8_0, 1};
static Animation anim_enemybeastiris_3493_8 = {&direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, NULL, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0, &direction_enemybeastiris_3493_8_0};
static Image* images_enemybeastiris_3493_10_0[19];
static Direction direction_enemybeastiris_3493_10_0 = {0, 35, 35, 0, 1, images_enemybeastiris_3493_10_0, 19};
static Image* images_enemybeastiris_3493_10_8[1];
static Direction direction_enemybeastiris_3493_10_8 = {8, 50, 50, 0, 1, images_enemybeastiris_3493_10_8, 1};
static Image* images_enemybeastiris_3493_10_16[19];
static Direction direction_enemybeastiris_3493_10_16 = {16, 35, 35, 0, 1, images_enemybeastiris_3493_10_16, 19};
static Animation anim_enemybeastiris_3493_10 = {&direction_enemybeastiris_3493_10_0, &direction_enemybeastiris_3493_10_0, &direction_enemybeastiris_3493_10_0, &direction_enemybeastiris_3493_10_0, NULL, &direction_enemybeastiris_3493_10_8, &direction_enemybeastiris_3493_10_8, &direction_enemybeastiris_3493_10_8, &direction_enemybeastiris_3493_10_8, &direction_enemybeastiris_3493_10_8, &direction_enemybeastiris_3493_10_8, &direction_enemybeastiris_3493_10_8, NULL, &direction_enemybeastiris_3493_10_16, &direction_enemybeastiris_3493_10_16, &direction_enemybeastiris_3493_10_16, &direction_enemybeastiris_3493_10_16, &direction_enemybeastiris_3493_10_16, &direction_enemybeastiris_3493_10_16, &direction_enemybeastiris_3493_10_16, &direction_enemybeastiris_3493_10_16, &direction_enemybeastiris_3493_10_16, &direction_enemybeastiris_3493_10_16, &direction_enemybeastiris_3493_10_16, NULL, &direction_enemybeastiris_3493_10_0, &direction_enemybeastiris_3493_10_0, &direction_enemybeastiris_3493_10_0, &direction_enemybeastiris_3493_10_0, &direction_enemybeastiris_3493_10_0, &direction_enemybeastiris_3493_10_0, &direction_enemybeastiris_3493_10_0};
static Animation * anim_array_enemybeastiris_3493[11] = {&anim_enemybeastiris_3493_0, NULL, &anim_enemybeastiris_3493_2, NULL, NULL, NULL, NULL, &anim_enemybeastiris_3493_7, &anim_enemybeastiris_3493_8, NULL, &anim_enemybeastiris_3493_10};
static Animations anim_enemybeastiris_3493 = {11, &anim_array_enemybeastiris_3493[0]};
static bool anim_enemybeastiris_3493_initialized;
class EnemyBeastIris_3493 : public Active
{
public:
    EnemyBeastIris_3493(int x, int y) : Active(x, y, EnemyBeastIris_3493_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_BeastIris", 15);
#endif
        this->animations = &anim_enemybeastiris_3493;
        if (!anim_enemybeastiris_3493_initialized) {
            anim_enemybeastiris_3493_initialized = true;
            images_enemybeastiris_3493_0_0[0] = get_internal_image(14023);
            images_enemybeastiris_3493_0_0[1] = get_internal_image(14027);
            images_enemybeastiris_3493_0_0[2] = get_internal_image(14024);
            images_enemybeastiris_3493_0_0[3] = get_internal_image(14025);
            images_enemybeastiris_3493_0_0[4] = get_internal_image(14026);
            images_enemybeastiris_3493_0_0[5] = get_internal_image(14028);
            images_enemybeastiris_3493_0_0[6] = get_internal_image(14029);
            images_enemybeastiris_3493_0_8[0] = get_internal_image(13987);
            images_enemybeastiris_3493_0_8[1] = get_internal_image(13994);
            images_enemybeastiris_3493_0_8[2] = get_internal_image(14037);
            images_enemybeastiris_3493_0_16[0] = get_internal_image(14030);
            images_enemybeastiris_3493_0_16[1] = get_internal_image(14031);
            images_enemybeastiris_3493_0_16[2] = get_internal_image(14032);
            images_enemybeastiris_3493_0_16[3] = get_internal_image(14033);
            images_enemybeastiris_3493_0_16[4] = get_internal_image(14034);
            images_enemybeastiris_3493_0_16[5] = get_internal_image(14035);
            images_enemybeastiris_3493_0_16[6] = get_internal_image(14036);
            images_enemybeastiris_3493_2_0[0] = get_internal_image(14006);
            images_enemybeastiris_3493_2_0[1] = get_internal_image(14005);
            images_enemybeastiris_3493_2_0[2] = get_internal_image(14007);
            images_enemybeastiris_3493_2_0[3] = get_internal_image(14008);
            images_enemybeastiris_3493_2_0[4] = get_internal_image(14009);
            images_enemybeastiris_3493_2_0[5] = get_internal_image(14010);
            images_enemybeastiris_3493_2_0[6] = get_internal_image(14011);
            images_enemybeastiris_3493_2_16[0] = get_internal_image(14012);
            images_enemybeastiris_3493_2_16[1] = get_internal_image(14019);
            images_enemybeastiris_3493_2_16[2] = get_internal_image(14022);
            images_enemybeastiris_3493_2_16[3] = get_internal_image(14063);
            images_enemybeastiris_3493_2_16[4] = get_internal_image(14064);
            images_enemybeastiris_3493_2_16[5] = get_internal_image(14065);
            images_enemybeastiris_3493_2_16[6] = get_internal_image(14066);
            images_enemybeastiris_3493_7_0[0] = get_internal_image(14013);
            images_enemybeastiris_3493_7_16[0] = get_internal_image(14015);
            images_enemybeastiris_3493_8_0[0] = get_internal_image(14014);
            images_enemybeastiris_3493_10_0[0] = get_internal_image(14023);
            images_enemybeastiris_3493_10_0[1] = get_internal_image(14023);
            images_enemybeastiris_3493_10_0[2] = get_internal_image(14048);
            images_enemybeastiris_3493_10_0[3] = get_internal_image(14052);
            images_enemybeastiris_3493_10_0[4] = get_internal_image(14053);
            images_enemybeastiris_3493_10_0[5] = get_internal_image(14054);
            images_enemybeastiris_3493_10_0[6] = get_internal_image(14055);
            images_enemybeastiris_3493_10_0[7] = get_internal_image(14056);
            images_enemybeastiris_3493_10_0[8] = get_internal_image(14057);
            images_enemybeastiris_3493_10_0[9] = get_internal_image(14058);
            images_enemybeastiris_3493_10_0[10] = get_internal_image(14058);
            images_enemybeastiris_3493_10_0[11] = get_internal_image(14058);
            images_enemybeastiris_3493_10_0[12] = get_internal_image(14058);
            images_enemybeastiris_3493_10_0[13] = get_internal_image(13999);
            images_enemybeastiris_3493_10_0[14] = get_internal_image(14059);
            images_enemybeastiris_3493_10_0[15] = get_internal_image(14060);
            images_enemybeastiris_3493_10_0[16] = get_internal_image(14061);
            images_enemybeastiris_3493_10_0[17] = get_internal_image(14062);
            images_enemybeastiris_3493_10_0[18] = get_internal_image(14053);
            images_enemybeastiris_3493_10_8[0] = get_internal_image(14039);
            images_enemybeastiris_3493_10_16[0] = get_internal_image(14030);
            images_enemybeastiris_3493_10_16[1] = get_internal_image(14030);
            images_enemybeastiris_3493_10_16[2] = get_internal_image(14042);
            images_enemybeastiris_3493_10_16[3] = get_internal_image(14047);
            images_enemybeastiris_3493_10_16[4] = get_internal_image(14038);
            images_enemybeastiris_3493_10_16[5] = get_internal_image(14040);
            images_enemybeastiris_3493_10_16[6] = get_internal_image(14043);
            images_enemybeastiris_3493_10_16[7] = get_internal_image(14045);
            images_enemybeastiris_3493_10_16[8] = get_internal_image(14044);
            images_enemybeastiris_3493_10_16[9] = get_internal_image(14041);
            images_enemybeastiris_3493_10_16[10] = get_internal_image(14041);
            images_enemybeastiris_3493_10_16[11] = get_internal_image(14041);
            images_enemybeastiris_3493_10_16[12] = get_internal_image(14041);
            images_enemybeastiris_3493_10_16[13] = get_internal_image(13997);
            images_enemybeastiris_3493_10_16[14] = get_internal_image(14051);
            images_enemybeastiris_3493_10_16[15] = get_internal_image(14049);
            images_enemybeastiris_3493_10_16[16] = get_internal_image(14050);
            images_enemybeastiris_3493_10_16[17] = get_internal_image(14046);
            images_enemybeastiris_3493_10_16[18] = get_internal_image(14038);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
        alterables->values.set(3, 1925);
        alterables->values.set(5, -6);
    }
};
FrameObject * create_enemybeastiris_3493(int x, int y)
{
    return new (Active::pool.create()) EnemyBeastIris_3493(x, y);
}
static Image* images_liftoffjet1_3494_0_0[2];
static Direction direction_liftoffjet1_3494_0_0 = {0, 50, 50, 0, -1, images_liftoffjet1_3494_0_0, 2};
static Animation anim_liftoffjet1_3494_0 = {&direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, NULL, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0, &direction_liftoffjet1_3494_0_0};
static Animation * anim_array_liftoffjet1_3494[1] = {&anim_liftoffjet1_3494_0};
static Animations anim_liftoffjet1_3494 = {1, &anim_array_liftoffjet1_3494[0]};
static bool anim_liftoffjet1_3494_initialized;
class LiftoffJet1_3494 : public Active
{
public:
    LiftoffJet1_3494(int x, int y) : Active(x, y, LiftoffJet1_3494_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Liftoff_Jet 1", 13);
#endif
        set_visible(false);
        this->animations = &anim_liftoffjet1_3494;
        if (!anim_liftoffjet1_3494_initialized) {
            anim_liftoffjet1_3494_initialized = true;
            images_liftoffjet1_3494_0_0[0] = get_internal_image(16250);
            images_liftoffjet1_3494_0_0[1] = get_internal_image(16249);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_liftoffjet1_3494(int x, int y)
{
    return new (Active::pool.create()) LiftoffJet1_3494(x, y);
}
static Image* images_liftoffjet2_3495_0_0[2];
static Direction direction_liftoffjet2_3495_0_0 = {0, 50, 50, 0, -1, images_liftoffjet2_3495_0_0, 2};
static Animation anim_liftoffjet2_3495_0 = {&direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, NULL, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0, &direction_liftoffjet2_3495_0_0};
static Animation * anim_array_liftoffjet2_3495[1] = {&anim_liftoffjet2_3495_0};
static Animations anim_liftoffjet2_3495 = {1, &anim_array_liftoffjet2_3495[0]};
static bool anim_liftoffjet2_3495_initialized;
class LiftoffJet2_3495 : public Active
{
public:
    LiftoffJet2_3495(int x, int y) : Active(x, y, LiftoffJet2_3495_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Liftoff_Jet 2", 13);
#endif
        set_visible(false);
        this->animations = &anim_liftoffjet2_3495;
        if (!anim_liftoffjet2_3495_initialized) {
            anim_liftoffjet2_3495_initialized = true;
            images_liftoffjet2_3495_0_0[0] = get_internal_image(16251);
            images_liftoffjet2_3495_0_0[1] = get_internal_image(16252);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_liftoffjet2_3495(int x, int y)
{
    return new (Active::pool.create()) LiftoffJet2_3495(x, y);
}
static Image* images_bossdailspawnpoint_3496_0_0[1];
static Direction direction_bossdailspawnpoint_3496_0_0 = {0, 50, 50, 0, 1, images_bossdailspawnpoint_3496_0_0, 1};
static Animation anim_bossdailspawnpoint_3496_0 = {&direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, NULL, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0, &direction_bossdailspawnpoint_3496_0_0};
static Animation * anim_array_bossdailspawnpoint_3496[1] = {&anim_bossdailspawnpoint_3496_0};
static Animations anim_bossdailspawnpoint_3496 = {1, &anim_array_bossdailspawnpoint_3496[0]};
static bool anim_bossdailspawnpoint_3496_initialized;
class BossDailSpawnpoint_3496 : public Active
{
public:
    BossDailSpawnpoint_3496(int x, int y) : Active(x, y, BossDailSpawnpoint_3496_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_DailSpawnpoint", 19);
#endif
        set_visible(false);
        this->animations = &anim_bossdailspawnpoint_3496;
        if (!anim_bossdailspawnpoint_3496_initialized) {
            anim_bossdailspawnpoint_3496_initialized = true;
            images_bossdailspawnpoint_3496_0_0[0] = get_internal_image(13914);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, -2);
    }
};
FrameObject * create_bossdailspawnpoint_3496(int x, int y)
{
    return new (Active::pool.create()) BossDailSpawnpoint_3496(x, y);
}
static Image* images_bossshadebeast_3497_0_0[1];
static Direction direction_bossshadebeast_3497_0_0 = {0, 50, 50, 0, 1, images_bossshadebeast_3497_0_0, 1};
static Image* images_bossshadebeast_3497_0_8[4];
static Direction direction_bossshadebeast_3497_0_8 = {8, 50, 50, 0, 1, images_bossshadebeast_3497_0_8, 4};
static Animation anim_bossshadebeast_3497_0 = {&direction_bossshadebeast_3497_0_0, &direction_bossshadebeast_3497_0_0, &direction_bossshadebeast_3497_0_0, &direction_bossshadebeast_3497_0_0, NULL, &direction_bossshadebeast_3497_0_8, &direction_bossshadebeast_3497_0_8, &direction_bossshadebeast_3497_0_8, &direction_bossshadebeast_3497_0_8, &direction_bossshadebeast_3497_0_8, &direction_bossshadebeast_3497_0_8, &direction_bossshadebeast_3497_0_8, &direction_bossshadebeast_3497_0_8, &direction_bossshadebeast_3497_0_8, &direction_bossshadebeast_3497_0_8, &direction_bossshadebeast_3497_0_8, &direction_bossshadebeast_3497_0_8, &direction_bossshadebeast_3497_0_8, &direction_bossshadebeast_3497_0_8, &direction_bossshadebeast_3497_0_8, NULL, &direction_bossshadebeast_3497_0_0, &direction_bossshadebeast_3497_0_0, &direction_bossshadebeast_3497_0_0, &direction_bossshadebeast_3497_0_0, &direction_bossshadebeast_3497_0_0, &direction_bossshadebeast_3497_0_0, &direction_bossshadebeast_3497_0_0, &direction_bossshadebeast_3497_0_0, &direction_bossshadebeast_3497_0_0, &direction_bossshadebeast_3497_0_0, &direction_bossshadebeast_3497_0_0};
static Image* images_bossshadebeast_3497_8_0[2];
static Direction direction_bossshadebeast_3497_8_0 = {0, 50, 50, 0, -1, images_bossshadebeast_3497_8_0, 2};
static Animation anim_bossshadebeast_3497_8 = {&direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, NULL, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0, &direction_bossshadebeast_3497_8_0};
static Animation * anim_array_bossshadebeast_3497[9] = {&anim_bossshadebeast_3497_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossshadebeast_3497_8};
static Animations anim_bossshadebeast_3497 = {9, &anim_array_bossshadebeast_3497[0]};
static bool anim_bossshadebeast_3497_initialized;
class BossShadeBeast_3497 : public Active
{
public:
    BossShadeBeast_3497(int x, int y) : Active(x, y, BossShadeBeast_3497_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ShadeBeast", 15);
#endif
        this->animations = &anim_bossshadebeast_3497;
        if (!anim_bossshadebeast_3497_initialized) {
            anim_bossshadebeast_3497_initialized = true;
            images_bossshadebeast_3497_0_0[0] = get_internal_image(13936);
            images_bossshadebeast_3497_0_8[0] = get_internal_image(13937);
            images_bossshadebeast_3497_0_8[1] = get_internal_image(13938);
            images_bossshadebeast_3497_0_8[2] = get_internal_image(13939);
            images_bossshadebeast_3497_0_8[3] = get_internal_image(13940);
            images_bossshadebeast_3497_8_0[0] = get_internal_image(14000);
            images_bossshadebeast_3497_8_0[1] = get_internal_image(13936);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 15);
        alterables->values.set(5, 15);
    }
};
FrameObject * create_bossshadebeast_3497(int x, int y)
{
    return new (Active::pool.create()) BossShadeBeast_3497(x, y);
}
static Image* images_bossshadebeastcrown_3498_0_0[1];
static Direction direction_bossshadebeastcrown_3498_0_0 = {0, 50, 50, 0, 1, images_bossshadebeastcrown_3498_0_0, 1};
static Image* images_bossshadebeastcrown_3498_0_8[1];
static Direction direction_bossshadebeastcrown_3498_0_8 = {8, 50, 50, 0, 1, images_bossshadebeastcrown_3498_0_8, 1};
static Animation anim_bossshadebeastcrown_3498_0 = {&direction_bossshadebeastcrown_3498_0_0, &direction_bossshadebeastcrown_3498_0_0, &direction_bossshadebeastcrown_3498_0_0, &direction_bossshadebeastcrown_3498_0_0, NULL, &direction_bossshadebeastcrown_3498_0_8, &direction_bossshadebeastcrown_3498_0_8, &direction_bossshadebeastcrown_3498_0_8, &direction_bossshadebeastcrown_3498_0_8, &direction_bossshadebeastcrown_3498_0_8, &direction_bossshadebeastcrown_3498_0_8, &direction_bossshadebeastcrown_3498_0_8, &direction_bossshadebeastcrown_3498_0_8, &direction_bossshadebeastcrown_3498_0_8, &direction_bossshadebeastcrown_3498_0_8, &direction_bossshadebeastcrown_3498_0_8, &direction_bossshadebeastcrown_3498_0_8, &direction_bossshadebeastcrown_3498_0_8, &direction_bossshadebeastcrown_3498_0_8, &direction_bossshadebeastcrown_3498_0_8, NULL, &direction_bossshadebeastcrown_3498_0_0, &direction_bossshadebeastcrown_3498_0_0, &direction_bossshadebeastcrown_3498_0_0, &direction_bossshadebeastcrown_3498_0_0, &direction_bossshadebeastcrown_3498_0_0, &direction_bossshadebeastcrown_3498_0_0, &direction_bossshadebeastcrown_3498_0_0, &direction_bossshadebeastcrown_3498_0_0, &direction_bossshadebeastcrown_3498_0_0, &direction_bossshadebeastcrown_3498_0_0, &direction_bossshadebeastcrown_3498_0_0};
static Image* images_bossshadebeastcrown_3498_8_0[2];
static Direction direction_bossshadebeastcrown_3498_8_0 = {0, 50, 50, 0, 1, images_bossshadebeastcrown_3498_8_0, 2};
static Animation anim_bossshadebeastcrown_3498_8 = {&direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, NULL, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0, &direction_bossshadebeastcrown_3498_8_0};
static Animation * anim_array_bossshadebeastcrown_3498[9] = {&anim_bossshadebeastcrown_3498_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossshadebeastcrown_3498_8};
static Animations anim_bossshadebeastcrown_3498 = {9, &anim_array_bossshadebeastcrown_3498[0]};
static bool anim_bossshadebeastcrown_3498_initialized;
class BossShadeBeastCrown_3498 : public Active
{
public:
    BossShadeBeastCrown_3498(int x, int y) : Active(x, y, BossShadeBeastCrown_3498_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ShadeBeastCrown", 20);
#endif
        this->animations = &anim_bossshadebeastcrown_3498;
        if (!anim_bossshadebeastcrown_3498_initialized) {
            anim_bossshadebeastcrown_3498_initialized = true;
            images_bossshadebeastcrown_3498_0_0[0] = get_internal_image(13941);
            images_bossshadebeastcrown_3498_0_8[0] = get_internal_image(13942);
            images_bossshadebeastcrown_3498_8_0[0] = get_internal_image(14067);
            images_bossshadebeastcrown_3498_8_0[1] = get_internal_image(13941);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossshadebeastcrown_3498(int x, int y)
{
    return new (Active::pool.create()) BossShadeBeastCrown_3498(x, y);
}
static Image* images_bossdail_3499_0_0[1];
static Direction direction_bossdail_3499_0_0 = {0, 0, 0, 0, 1, images_bossdail_3499_0_0, 1};
static Animation anim_bossdail_3499_0 = {&direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, NULL, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0, &direction_bossdail_3499_0_0};
static Image* images_bossdail_3499_7_0[12];
static Direction direction_bossdail_3499_7_0 = {0, 20, 20, 0, 1, images_bossdail_3499_7_0, 12};
static Image* images_bossdail_3499_7_1[12];
static Direction direction_bossdail_3499_7_1 = {1, 20, 20, 0, 1, images_bossdail_3499_7_1, 12};
static Image* images_bossdail_3499_7_8[4];
static Direction direction_bossdail_3499_7_8 = {8, 50, 50, 0, 1, images_bossdail_3499_7_8, 4};
static Animation anim_bossdail_3499_7 = {&direction_bossdail_3499_7_0, &direction_bossdail_3499_7_1, &direction_bossdail_3499_7_1, &direction_bossdail_3499_7_1, &direction_bossdail_3499_7_1, &direction_bossdail_3499_7_8, &direction_bossdail_3499_7_8, &direction_bossdail_3499_7_8, &direction_bossdail_3499_7_8, &direction_bossdail_3499_7_8, &direction_bossdail_3499_7_8, &direction_bossdail_3499_7_8, &direction_bossdail_3499_7_8, &direction_bossdail_3499_7_8, &direction_bossdail_3499_7_8, &direction_bossdail_3499_7_8, &direction_bossdail_3499_7_8, &direction_bossdail_3499_7_8, &direction_bossdail_3499_7_8, &direction_bossdail_3499_7_8, NULL, &direction_bossdail_3499_7_0, &direction_bossdail_3499_7_0, &direction_bossdail_3499_7_0, &direction_bossdail_3499_7_0, &direction_bossdail_3499_7_0, &direction_bossdail_3499_7_0, &direction_bossdail_3499_7_0, &direction_bossdail_3499_7_0, &direction_bossdail_3499_7_0, &direction_bossdail_3499_7_0, &direction_bossdail_3499_7_0};
static Image* images_bossdail_3499_8_0[2];
static Direction direction_bossdail_3499_8_0 = {0, 50, 50, 0, -1, images_bossdail_3499_8_0, 2};
static Animation anim_bossdail_3499_8 = {&direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, NULL, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0, &direction_bossdail_3499_8_0};
static Image* images_bossdail_3499_10_0[1];
static Direction direction_bossdail_3499_10_0 = {0, 50, 50, 0, -1, images_bossdail_3499_10_0, 1};
static Animation anim_bossdail_3499_10 = {&direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, NULL, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0, &direction_bossdail_3499_10_0};
static Animation * anim_array_bossdail_3499[11] = {&anim_bossdail_3499_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossdail_3499_7, &anim_bossdail_3499_8, NULL, &anim_bossdail_3499_10};
static Animations anim_bossdail_3499 = {11, &anim_array_bossdail_3499[0]};
static bool anim_bossdail_3499_initialized;
class BossDail_3499 : public Active
{
public:
    BossDail_3499(int x, int y) : Active(x, y, BossDail_3499_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_Dail", 9);
#endif
        this->animations = &anim_bossdail_3499;
        if (!anim_bossdail_3499_initialized) {
            anim_bossdail_3499_initialized = true;
            images_bossdail_3499_0_0[0] = get_internal_image(15575);
            images_bossdail_3499_7_0[0] = get_internal_image(15576);
            images_bossdail_3499_7_0[1] = get_internal_image(15577);
            images_bossdail_3499_7_0[2] = get_internal_image(15578);
            images_bossdail_3499_7_0[3] = get_internal_image(15578);
            images_bossdail_3499_7_0[4] = get_internal_image(15578);
            images_bossdail_3499_7_0[5] = get_internal_image(15578);
            images_bossdail_3499_7_0[6] = get_internal_image(15578);
            images_bossdail_3499_7_0[7] = get_internal_image(15583);
            images_bossdail_3499_7_0[8] = get_internal_image(16132);
            images_bossdail_3499_7_0[9] = get_internal_image(15584);
            images_bossdail_3499_7_0[10] = get_internal_image(15584);
            images_bossdail_3499_7_0[11] = get_internal_image(15584);
            images_bossdail_3499_7_1[0] = get_internal_image(15582);
            images_bossdail_3499_7_1[1] = get_internal_image(16133);
            images_bossdail_3499_7_1[2] = get_internal_image(16134);
            images_bossdail_3499_7_1[3] = get_internal_image(16134);
            images_bossdail_3499_7_1[4] = get_internal_image(16134);
            images_bossdail_3499_7_1[5] = get_internal_image(16134);
            images_bossdail_3499_7_1[6] = get_internal_image(16134);
            images_bossdail_3499_7_1[7] = get_internal_image(16164);
            images_bossdail_3499_7_1[8] = get_internal_image(16165);
            images_bossdail_3499_7_1[9] = get_internal_image(16166);
            images_bossdail_3499_7_1[10] = get_internal_image(16166);
            images_bossdail_3499_7_1[11] = get_internal_image(16166);
            images_bossdail_3499_7_8[0] = get_internal_image(13952);
            images_bossdail_3499_7_8[1] = get_internal_image(13953);
            images_bossdail_3499_7_8[2] = get_internal_image(13954);
            images_bossdail_3499_7_8[3] = get_internal_image(13955);
            images_bossdail_3499_8_0[0] = get_internal_image(13944);
            images_bossdail_3499_8_0[1] = get_internal_image(13945);
            images_bossdail_3499_10_0[0] = get_internal_image(13945);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 50);
        alterables->values.set(6, 2);
    }
};
FrameObject * create_bossdail_3499(int x, int y)
{
    return new (Active::pool.create()) BossDail_3499(x, y);
}
static Image* images_bossdailcard_3500_0_0[12];
static Direction direction_bossdailcard_3500_0_0 = {0, 100, 100, 1, -1, images_bossdailcard_3500_0_0, 12};
static Animation anim_bossdailcard_3500_0 = {&direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, NULL, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0, &direction_bossdailcard_3500_0_0};
static Image* images_bossdailcard_3500_7_0[1];
static Direction direction_bossdailcard_3500_7_0 = {0, 100, 100, 0, -1, images_bossdailcard_3500_7_0, 1};
static Animation anim_bossdailcard_3500_7 = {&direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, NULL, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0, &direction_bossdailcard_3500_7_0};
static Animation * anim_array_bossdailcard_3500[8] = {&anim_bossdailcard_3500_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossdailcard_3500_7};
static Animations anim_bossdailcard_3500 = {8, &anim_array_bossdailcard_3500[0]};
static bool anim_bossdailcard_3500_initialized;
class BossDailCard_3500 : public Active
{
public:
    BossDailCard_3500(int x, int y) : Active(x, y, BossDailCard_3500_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_DailCard", 13);
#endif
        this->animations = &anim_bossdailcard_3500;
        if (!anim_bossdailcard_3500_initialized) {
            anim_bossdailcard_3500_initialized = true;
            images_bossdailcard_3500_0_0[0] = get_internal_image(13956);
            images_bossdailcard_3500_0_0[1] = get_internal_image(13957);
            images_bossdailcard_3500_0_0[2] = get_internal_image(13958);
            images_bossdailcard_3500_0_0[3] = get_internal_image(13959);
            images_bossdailcard_3500_0_0[4] = get_internal_image(13960);
            images_bossdailcard_3500_0_0[5] = get_internal_image(13961);
            images_bossdailcard_3500_0_0[6] = get_internal_image(13962);
            images_bossdailcard_3500_0_0[7] = get_internal_image(13963);
            images_bossdailcard_3500_0_0[8] = get_internal_image(13964);
            images_bossdailcard_3500_0_0[9] = get_internal_image(13965);
            images_bossdailcard_3500_0_0[10] = get_internal_image(13966);
            images_bossdailcard_3500_0_0[11] = get_internal_image(13967);
            images_bossdailcard_3500_7_0[0] = get_internal_image(13968);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(11, -30);
    }
};
FrameObject * create_bossdailcard_3500(int x, int y)
{
    return new (Active::pool.create()) BossDailCard_3500(x, y);
}
static Image* images_bossshadebeastmouth_3501_0_0[1];
static Direction direction_bossshadebeastmouth_3501_0_0 = {0, 50, 50, 0, 1, images_bossshadebeastmouth_3501_0_0, 1};
static Image* images_bossshadebeastmouth_3501_0_8[2];
static Direction direction_bossshadebeastmouth_3501_0_8 = {8, 50, 50, 0, 1, images_bossshadebeastmouth_3501_0_8, 2};
static Animation anim_bossshadebeastmouth_3501_0 = {&direction_bossshadebeastmouth_3501_0_0, &direction_bossshadebeastmouth_3501_0_0, &direction_bossshadebeastmouth_3501_0_0, &direction_bossshadebeastmouth_3501_0_0, NULL, &direction_bossshadebeastmouth_3501_0_8, &direction_bossshadebeastmouth_3501_0_8, &direction_bossshadebeastmouth_3501_0_8, &direction_bossshadebeastmouth_3501_0_8, &direction_bossshadebeastmouth_3501_0_8, &direction_bossshadebeastmouth_3501_0_8, &direction_bossshadebeastmouth_3501_0_8, &direction_bossshadebeastmouth_3501_0_8, &direction_bossshadebeastmouth_3501_0_8, &direction_bossshadebeastmouth_3501_0_8, &direction_bossshadebeastmouth_3501_0_8, &direction_bossshadebeastmouth_3501_0_8, &direction_bossshadebeastmouth_3501_0_8, &direction_bossshadebeastmouth_3501_0_8, &direction_bossshadebeastmouth_3501_0_8, NULL, &direction_bossshadebeastmouth_3501_0_0, &direction_bossshadebeastmouth_3501_0_0, &direction_bossshadebeastmouth_3501_0_0, &direction_bossshadebeastmouth_3501_0_0, &direction_bossshadebeastmouth_3501_0_0, &direction_bossshadebeastmouth_3501_0_0, &direction_bossshadebeastmouth_3501_0_0, &direction_bossshadebeastmouth_3501_0_0, &direction_bossshadebeastmouth_3501_0_0, &direction_bossshadebeastmouth_3501_0_0, &direction_bossshadebeastmouth_3501_0_0};
static Image* images_bossshadebeastmouth_3501_8_0[2];
static Direction direction_bossshadebeastmouth_3501_8_0 = {0, 50, 50, 0, 1, images_bossshadebeastmouth_3501_8_0, 2};
static Animation anim_bossshadebeastmouth_3501_8 = {&direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, NULL, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0, &direction_bossshadebeastmouth_3501_8_0};
static Animation * anim_array_bossshadebeastmouth_3501[9] = {&anim_bossshadebeastmouth_3501_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossshadebeastmouth_3501_8};
static Animations anim_bossshadebeastmouth_3501 = {9, &anim_array_bossshadebeastmouth_3501[0]};
static bool anim_bossshadebeastmouth_3501_initialized;
class BossShadeBeastMouth_3501 : public Active
{
public:
    BossShadeBeastMouth_3501(int x, int y) : Active(x, y, BossShadeBeastMouth_3501_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ShadeBeastMouth", 20);
#endif
        this->animations = &anim_bossshadebeastmouth_3501;
        if (!anim_bossshadebeastmouth_3501_initialized) {
            anim_bossshadebeastmouth_3501_initialized = true;
            images_bossshadebeastmouth_3501_0_0[0] = get_internal_image(13970);
            images_bossshadebeastmouth_3501_0_8[0] = get_internal_image(13971);
            images_bossshadebeastmouth_3501_0_8[1] = get_internal_image(13972);
            images_bossshadebeastmouth_3501_8_0[0] = get_internal_image(14002);
            images_bossshadebeastmouth_3501_8_0[1] = get_internal_image(13970);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossshadebeastmouth_3501(int x, int y)
{
    return new (Active::pool.create()) BossShadeBeastMouth_3501(x, y);
}
static Image* images_bossvortex1_3502_0_0[1];
static Direction direction_bossvortex1_3502_0_0 = {0, 50, 50, 0, 1, images_bossvortex1_3502_0_0, 1};
static Animation anim_bossvortex1_3502_0 = {&direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, NULL, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0, &direction_bossvortex1_3502_0_0};
static Animation * anim_array_bossvortex1_3502[1] = {&anim_bossvortex1_3502_0};
static Animations anim_bossvortex1_3502 = {1, &anim_array_bossvortex1_3502[0]};
static bool anim_bossvortex1_3502_initialized;
class BossVortex1_3502 : public Active
{
public:
    BossVortex1_3502(int x, int y) : Active(x, y, BossVortex1_3502_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Vortex 1", 13);
#endif
        this->animations = &anim_bossvortex1_3502;
        if (!anim_bossvortex1_3502_initialized) {
            anim_bossvortex1_3502_initialized = true;
            images_bossvortex1_3502_0_0[0] = get_internal_image(13973);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
    }
};
FrameObject * create_bossvortex1_3502(int x, int y)
{
    return new (Active::pool.create()) BossVortex1_3502(x, y);
}
static Image* images_bossshadebeasttoptooth_3503_0_0[1];
static Direction direction_bossshadebeasttoptooth_3503_0_0 = {0, 50, 50, 0, 1, images_bossshadebeasttoptooth_3503_0_0, 1};
static Animation anim_bossshadebeasttoptooth_3503_0 = {&direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, NULL, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0, &direction_bossshadebeasttoptooth_3503_0_0};
static Image* images_bossshadebeasttoptooth_3503_8_0[2];
static Direction direction_bossshadebeasttoptooth_3503_8_0 = {0, 50, 50, 0, -1, images_bossshadebeasttoptooth_3503_8_0, 2};
static Animation anim_bossshadebeasttoptooth_3503_8 = {&direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, NULL, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0, &direction_bossshadebeasttoptooth_3503_8_0};
static Animation * anim_array_bossshadebeasttoptooth_3503[9] = {&anim_bossshadebeasttoptooth_3503_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossshadebeasttoptooth_3503_8};
static Animations anim_bossshadebeasttoptooth_3503 = {9, &anim_array_bossshadebeasttoptooth_3503[0]};
static bool anim_bossshadebeasttoptooth_3503_initialized;
class BossShadeBeastTopTooth_3503 : public Active
{
public:
    BossShadeBeastTopTooth_3503(int x, int y) : Active(x, y, BossShadeBeastTopTooth_3503_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ShadeBeastTopTooth", 23);
#endif
        this->animations = &anim_bossshadebeasttoptooth_3503;
        if (!anim_bossshadebeasttoptooth_3503_initialized) {
            anim_bossshadebeasttoptooth_3503_initialized = true;
            images_bossshadebeasttoptooth_3503_0_0[0] = get_internal_image(13975);
            images_bossshadebeasttoptooth_3503_8_0[0] = get_internal_image(14003);
            images_bossshadebeasttoptooth_3503_8_0[1] = get_internal_image(13975);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossshadebeasttoptooth_3503(int x, int y)
{
    return new (Active::pool.create()) BossShadeBeastTopTooth_3503(x, y);
}
static Image* images_bossshadebeastbottomtooth_3504_0_0[1];
static Direction direction_bossshadebeastbottomtooth_3504_0_0 = {0, 50, 50, 0, 1, images_bossshadebeastbottomtooth_3504_0_0, 1};
static Animation anim_bossshadebeastbottomtooth_3504_0 = {&direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, NULL, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0, &direction_bossshadebeastbottomtooth_3504_0_0};
static Image* images_bossshadebeastbottomtooth_3504_8_0[2];
static Direction direction_bossshadebeastbottomtooth_3504_8_0 = {0, 50, 50, 0, -1, images_bossshadebeastbottomtooth_3504_8_0, 2};
static Animation anim_bossshadebeastbottomtooth_3504_8 = {&direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, NULL, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0, &direction_bossshadebeastbottomtooth_3504_8_0};
static Animation * anim_array_bossshadebeastbottomtooth_3504[9] = {&anim_bossshadebeastbottomtooth_3504_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossshadebeastbottomtooth_3504_8};
static Animations anim_bossshadebeastbottomtooth_3504 = {9, &anim_array_bossshadebeastbottomtooth_3504[0]};
static bool anim_bossshadebeastbottomtooth_3504_initialized;
class BossShadeBeastBottomTooth_3504 : public Active
{
public:
    BossShadeBeastBottomTooth_3504(int x, int y) : Active(x, y, BossShadeBeastBottomTooth_3504_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ShadeBeastBottomTooth", 26);
#endif
        this->animations = &anim_bossshadebeastbottomtooth_3504;
        if (!anim_bossshadebeastbottomtooth_3504_initialized) {
            anim_bossshadebeastbottomtooth_3504_initialized = true;
            images_bossshadebeastbottomtooth_3504_0_0[0] = get_internal_image(13976);
            images_bossshadebeastbottomtooth_3504_8_0[0] = get_internal_image(14004);
            images_bossshadebeastbottomtooth_3504_8_0[1] = get_internal_image(13976);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossshadebeastbottomtooth_3504(int x, int y)
{
    return new (Active::pool.create()) BossShadeBeastBottomTooth_3504(x, y);
}
static Image* images_bossvortex2_3505_0_0[8];
static Direction direction_bossvortex2_3505_0_0 = {0, 100, 100, 0, -1, images_bossvortex2_3505_0_0, 8};
static Animation anim_bossvortex2_3505_0 = {&direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, NULL, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0, &direction_bossvortex2_3505_0_0};
static Animation * anim_array_bossvortex2_3505[1] = {&anim_bossvortex2_3505_0};
static Animations anim_bossvortex2_3505 = {1, &anim_array_bossvortex2_3505[0]};
static bool anim_bossvortex2_3505_initialized;
class BossVortex2_3505 : public Active
{
public:
    BossVortex2_3505(int x, int y) : Active(x, y, BossVortex2_3505_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Vortex 2", 13);
#endif
        this->animations = &anim_bossvortex2_3505;
        if (!anim_bossvortex2_3505_initialized) {
            anim_bossvortex2_3505_initialized = true;
            images_bossvortex2_3505_0_0[0] = get_internal_image(1936);
            images_bossvortex2_3505_0_0[1] = get_internal_image(1951);
            images_bossvortex2_3505_0_0[2] = get_internal_image(1952);
            images_bossvortex2_3505_0_0[3] = get_internal_image(1954);
            images_bossvortex2_3505_0_0[4] = get_internal_image(2057);
            images_bossvortex2_3505_0_0[5] = get_internal_image(2058);
            images_bossvortex2_3505_0_0[6] = get_internal_image(2295);
            images_bossvortex2_3505_0_0[7] = get_internal_image(2296);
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
FrameObject * create_bossvortex2_3505(int x, int y)
{
    return new (Active::pool.create()) BossVortex2_3505(x, y);
}
static Image* images_bossdailfall_3506_0_0[1];
static Direction direction_bossdailfall_3506_0_0 = {0, 50, 50, 0, 1, images_bossdailfall_3506_0_0, 1};
static Image* images_bossdailfall_3506_0_8[3];
static Direction direction_bossdailfall_3506_0_8 = {8, 50, 50, 0, 1, images_bossdailfall_3506_0_8, 3};
static Image* images_bossdailfall_3506_0_16[1];
static Direction direction_bossdailfall_3506_0_16 = {16, 50, 50, 0, 1, images_bossdailfall_3506_0_16, 1};
static Animation anim_bossdailfall_3506_0 = {&direction_bossdailfall_3506_0_0, &direction_bossdailfall_3506_0_0, &direction_bossdailfall_3506_0_0, &direction_bossdailfall_3506_0_0, NULL, &direction_bossdailfall_3506_0_8, &direction_bossdailfall_3506_0_8, &direction_bossdailfall_3506_0_8, &direction_bossdailfall_3506_0_8, &direction_bossdailfall_3506_0_8, &direction_bossdailfall_3506_0_8, &direction_bossdailfall_3506_0_8, NULL, &direction_bossdailfall_3506_0_16, &direction_bossdailfall_3506_0_16, &direction_bossdailfall_3506_0_16, &direction_bossdailfall_3506_0_16, &direction_bossdailfall_3506_0_16, &direction_bossdailfall_3506_0_16, &direction_bossdailfall_3506_0_16, &direction_bossdailfall_3506_0_16, &direction_bossdailfall_3506_0_16, &direction_bossdailfall_3506_0_16, &direction_bossdailfall_3506_0_16, NULL, &direction_bossdailfall_3506_0_0, &direction_bossdailfall_3506_0_0, &direction_bossdailfall_3506_0_0, &direction_bossdailfall_3506_0_0, &direction_bossdailfall_3506_0_0, &direction_bossdailfall_3506_0_0, &direction_bossdailfall_3506_0_0};
static Image* images_bossdailfall_3506_7_0[1];
static Direction direction_bossdailfall_3506_7_0 = {0, 90, 90, 0, -1, images_bossdailfall_3506_7_0, 1};
static Animation anim_bossdailfall_3506_7 = {&direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, NULL, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0, &direction_bossdailfall_3506_7_0};
static Image* images_bossdailfall_3506_10_0[2];
static Direction direction_bossdailfall_3506_10_0 = {0, 14, 14, 0, -1, images_bossdailfall_3506_10_0, 2};
static Image* images_bossdailfall_3506_10_16[2];
static Direction direction_bossdailfall_3506_10_16 = {16, 14, 14, 0, -1, images_bossdailfall_3506_10_16, 2};
static Animation anim_bossdailfall_3506_10 = {&direction_bossdailfall_3506_10_0, &direction_bossdailfall_3506_10_0, &direction_bossdailfall_3506_10_0, &direction_bossdailfall_3506_10_0, &direction_bossdailfall_3506_10_0, &direction_bossdailfall_3506_10_0, &direction_bossdailfall_3506_10_0, &direction_bossdailfall_3506_10_0, NULL, &direction_bossdailfall_3506_10_16, &direction_bossdailfall_3506_10_16, &direction_bossdailfall_3506_10_16, &direction_bossdailfall_3506_10_16, &direction_bossdailfall_3506_10_16, &direction_bossdailfall_3506_10_16, &direction_bossdailfall_3506_10_16, &direction_bossdailfall_3506_10_16, &direction_bossdailfall_3506_10_16, &direction_bossdailfall_3506_10_16, &direction_bossdailfall_3506_10_16, &direction_bossdailfall_3506_10_16, &direction_bossdailfall_3506_10_16, &direction_bossdailfall_3506_10_16, &direction_bossdailfall_3506_10_16, NULL, &direction_bossdailfall_3506_10_0, &direction_bossdailfall_3506_10_0, &direction_bossdailfall_3506_10_0, &direction_bossdailfall_3506_10_0, &direction_bossdailfall_3506_10_0, &direction_bossdailfall_3506_10_0, &direction_bossdailfall_3506_10_0};
static Image* images_bossdailfall_3506_11_0[5];
static Direction direction_bossdailfall_3506_11_0 = {0, 25, 25, 4, -1, images_bossdailfall_3506_11_0, 5};
static Image* images_bossdailfall_3506_11_1[1];
static Direction direction_bossdailfall_3506_11_1 = {1, 50, 50, 0, -1, images_bossdailfall_3506_11_1, 1};
static Image* images_bossdailfall_3506_11_8[2];
static Direction direction_bossdailfall_3506_11_8 = {8, 50, 50, 0, 1, images_bossdailfall_3506_11_8, 2};
static Image* images_bossdailfall_3506_11_16[5];
static Direction direction_bossdailfall_3506_11_16 = {16, 25, 25, 4, -1, images_bossdailfall_3506_11_16, 5};
static Image* images_bossdailfall_3506_11_17[1];
static Direction direction_bossdailfall_3506_11_17 = {17, 50, 50, 0, -1, images_bossdailfall_3506_11_17, 1};
static Animation anim_bossdailfall_3506_11 = {&direction_bossdailfall_3506_11_0, &direction_bossdailfall_3506_11_1, &direction_bossdailfall_3506_11_1, &direction_bossdailfall_3506_11_1, &direction_bossdailfall_3506_11_1, &direction_bossdailfall_3506_11_8, &direction_bossdailfall_3506_11_8, &direction_bossdailfall_3506_11_8, &direction_bossdailfall_3506_11_8, &direction_bossdailfall_3506_11_8, &direction_bossdailfall_3506_11_8, &direction_bossdailfall_3506_11_8, NULL, &direction_bossdailfall_3506_11_16, &direction_bossdailfall_3506_11_16, &direction_bossdailfall_3506_11_16, &direction_bossdailfall_3506_11_16, &direction_bossdailfall_3506_11_17, &direction_bossdailfall_3506_11_17, &direction_bossdailfall_3506_11_17, &direction_bossdailfall_3506_11_17, &direction_bossdailfall_3506_11_17, &direction_bossdailfall_3506_11_17, &direction_bossdailfall_3506_11_17, &direction_bossdailfall_3506_11_17, &direction_bossdailfall_3506_11_0, &direction_bossdailfall_3506_11_0, &direction_bossdailfall_3506_11_0, &direction_bossdailfall_3506_11_0, &direction_bossdailfall_3506_11_0, &direction_bossdailfall_3506_11_0, &direction_bossdailfall_3506_11_0};
static Animation * anim_array_bossdailfall_3506[12] = {&anim_bossdailfall_3506_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossdailfall_3506_7, NULL, NULL, &anim_bossdailfall_3506_10, &anim_bossdailfall_3506_11};
static Animations anim_bossdailfall_3506 = {12, &anim_array_bossdailfall_3506[0]};
static bool anim_bossdailfall_3506_initialized;
class BossDailFall_3506 : public Active
{
public:
    BossDailFall_3506(int x, int y) : Active(x, y, BossDailFall_3506_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_DailFall", 13);
#endif
        set_visible(false);
        this->animations = &anim_bossdailfall_3506;
        if (!anim_bossdailfall_3506_initialized) {
            anim_bossdailfall_3506_initialized = true;
            images_bossdailfall_3506_0_0[0] = get_internal_image(15566);
            images_bossdailfall_3506_0_8[0] = get_internal_image(6064);
            images_bossdailfall_3506_0_8[1] = get_internal_image(13986);
            images_bossdailfall_3506_0_8[2] = get_internal_image(13995);
            images_bossdailfall_3506_0_16[0] = get_internal_image(15568);
            images_bossdailfall_3506_7_0[0] = get_internal_image(15574);
            images_bossdailfall_3506_10_0[0] = get_internal_image(15570);
            images_bossdailfall_3506_10_0[1] = get_internal_image(15571);
            images_bossdailfall_3506_10_16[0] = get_internal_image(15572);
            images_bossdailfall_3506_10_16[1] = get_internal_image(15573);
            images_bossdailfall_3506_11_0[0] = get_internal_image(15536);
            images_bossdailfall_3506_11_0[1] = get_internal_image(15537);
            images_bossdailfall_3506_11_0[2] = get_internal_image(15538);
            images_bossdailfall_3506_11_0[3] = get_internal_image(15539);
            images_bossdailfall_3506_11_0[4] = get_internal_image(15540);
            images_bossdailfall_3506_11_1[0] = get_internal_image(14105);
            images_bossdailfall_3506_11_8[0] = get_internal_image(6064);
            images_bossdailfall_3506_11_8[1] = get_internal_image(15567);
            images_bossdailfall_3506_11_16[0] = get_internal_image(15542);
            images_bossdailfall_3506_11_16[1] = get_internal_image(15546);
            images_bossdailfall_3506_11_16[2] = get_internal_image(15548);
            images_bossdailfall_3506_11_16[3] = get_internal_image(15549);
            images_bossdailfall_3506_11_16[4] = get_internal_image(15564);
            images_bossdailfall_3506_11_17[0] = get_internal_image(14106);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(4, 1952);
    }
};
FrameObject * create_bossdailfall_3506(int x, int y)
{
    return new (Active::pool.create()) BossDailFall_3506(x, y);
}
static Image* images_device_3507_0_0[2];
static Direction direction_device_3507_0_0 = {0, 10, 10, 0, -1, images_device_3507_0_0, 2};
static Animation anim_device_3507_0 = {&direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, NULL, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0, &direction_device_3507_0_0};
static Animation * anim_array_device_3507[1] = {&anim_device_3507_0};
static Animations anim_device_3507 = {1, &anim_array_device_3507[0]};
static bool anim_device_3507_initialized;
class Device_3507 : public Active
{
public:
    Device_3507(int x, int y) : Active(x, y, Device_3507_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Device", 6);
#endif
        set_visible(false);
        this->animations = &anim_device_3507;
        if (!anim_device_3507_initialized) {
            anim_device_3507_initialized = true;
            images_device_3507_0_0[0] = get_internal_image(15390);
            images_device_3507_0_0[1] = get_internal_image(15391);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_device_3507(int x, int y)
{
    return new (Active::pool.create()) Device_3507(x, y);
}
static Image* images_active_3508_0_0[1];
static Direction direction_active_3508_0_0 = {0, 50, 50, 0, 1, images_active_3508_0_0, 1};
static Animation anim_active_3508_0 = {&direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, NULL, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0, &direction_active_3508_0_0};
static Animation * anim_array_active_3508[1] = {&anim_active_3508_0};
static Animations anim_active_3508 = {1, &anim_array_active_3508[0]};
static bool anim_active_3508_initialized;
class Active_3508 : public Active
{
public:
    Active_3508(int x, int y) : Active(x, y, Active_3508_type)
    {
        // qualifiers: 19, 21
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        this->animations = &anim_active_3508;
        if (!anim_active_3508_initialized) {
            anim_active_3508_initialized = true;
            images_active_3508_0_0[0] = get_internal_image(3755);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_active_3508(int x, int y)
{
    return new (Active::pool.create()) Active_3508(x, y);
}
class DialogData_3509 : public Text
{
public:
    DialogData_3509(int x, int y) : Text(x, y, DialogData_3509_type)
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
        add_line(std::string("11 00 da_05_01 It seems that I have underestimated your strength. Not this time!", 80));
        add_line(std::string("01 00 li_39_01 Do your worst!", 29));
        add_line(std::string("05 00 to_23_01 We've beaten you before and we'll beat you again!", 64));
        add_line(std::string("02 00 ca_33_01 Yeah, what are you gonna do\? Throw robots at us\? Giant robots with lasers in their buttcheeks maybe\?", 115));
        add_line(std::string("02 00 ca_33_02 ...Oh.", 21));
        add_line(std::string("01 00 li_39_02 Carol, you jinxed us!", 36));
        add_line(std::string("02 00 ca_33_03 So did you and Torque!", 37));
        add_line(std::string("03 00 mi_24_01 Is anyone else feeling a little scared right now\?", 64));
        add_line(std::string("11 00 da_05_02 It's such a shame that you chose the wrong side. Enjoy the last few minutes of your pathetic lives!", 114));
        add_line(std::string("03 00 mi_25_01 LOOK OUT!", 24));
        add_line(std::string("02 00 ca_34_01 Y'know, for once I'm actually glad to see you show up.", 69));
        add_line(std::string("01 09 li_40_01 Spade!", 21));
        add_line(std::string("04 00 sp_05_01 I hate to disappoint you, but I'm just passing through. Have fun saving the world.", 97));
        add_line(std::string("01 66 li_40_02 Look, I'm sorry, okay\?! I was scared! I didn't know what I was doing!", 84));
        add_line(std::string("04 00 sp_05_02 You still don't.", 31));
        add_line(std::string("12 00 br_pa_00 ATTENTION TROOPS! PREPARE FOR LIFTOFF!", 53));
        add_line(std::string("05 00 to_24_01 Listen, guys... I'll go in alone while you help the General take back the city.", 94));
        add_line(std::string("03 00 mi_25_02 Why can't we go in together\?", 43));
        add_line(std::string("05 00 to_24_02 It'll be easier this way. Trust me.", 50));
        add_line(std::string("02 00 ca_35_01 But they'll have a harder time catching us if we stick together.", 79));
        add_line(std::string("05 15 to_24_03 But that's what Brevon's expecting us to do.", 59));
        add_line(std::string("01 00 li_41_01 Then let me go instead. You're too important to the mission.", 75));
        add_line(std::string("05 48 to_24_04 I CAN'T LOSE ANOTHER CREW!", 41));
        add_line(std::string("05 09 to_24_05 If something happens to you, I'm... I'm not strong enough to save you.", 85));
        add_line(std::string("03 00 mi_25_03 We'll be strong for you!", 39));
        add_line(std::string("01 24 li_41_02 We said we were gonna help you get back the stone. We still mean it.", 83));
        add_line(std::string("02 00 ca_35_02 Yeah, you're stuck with us buddy, whether you like it or not.", 76));
        add_line(std::string("05 00 to_24_06 As soon as you step foot into that Dreadnought, you may never come out again.", 92));
        add_line(std::string("05 00 to_24_07 Are you ready to make that sacrifice\?", 52));
        add_line(std::string("02 15 ca_35_03 Yeah, whatever, let's go! We're wasting time.", 60));
        add_line(std::string("05 21 to_24_08 Alright. Here's the plan.", 40));
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        create_alterables();
    }
};
FrameObject * create_dialogdata_3509(int x, int y)
{
    return new (Text::pool.create()) DialogData_3509(x, y);
}
class LevelParallaxPiece2_3510 : public SystemBox
{
public:
    LevelParallaxPiece2_3510(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_3510_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 238;
        image = get_internal_image(2960);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_3510(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_3510(x, y);
}
class LevelParallaxPiece1_3511 : public SystemBox
{
public:
    LevelParallaxPiece1_3511(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3511_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 1", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 238;
        image = get_internal_image(2959);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3511(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3511(x, y);
}
class LevelParallaxPiece0_3512 : public SystemBox
{
public:
    LevelParallaxPiece0_3512(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3512_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 960;
        height = 248;
        image = get_internal_image(3747);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3512(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3512(x, y);
}
class LevelParallaxPiece10_3513 : public SystemBox
{
public:
    LevelParallaxPiece10_3513(int x, int y) : SystemBox(x, y, LevelParallaxPiece10_3513_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 10", 23);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 96;
        image = get_internal_image(1396);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece10_3513(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece10_3513(x, y);
}
static Image* images_breakablefdhangarwallpiece_3514_0_0[1];
static Direction direction_breakablefdhangarwallpiece_3514_0_0 = {0, 50, 50, 0, 1, images_breakablefdhangarwallpiece_3514_0_0, 1};
static Animation anim_breakablefdhangarwallpiece_3514_0 = {&direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, NULL, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0, &direction_breakablefdhangarwallpiece_3514_0_0};
static Animation * anim_array_breakablefdhangarwallpiece_3514[1] = {&anim_breakablefdhangarwallpiece_3514_0};
static Animations anim_breakablefdhangarwallpiece_3514 = {1, &anim_array_breakablefdhangarwallpiece_3514[0]};
static bool anim_breakablefdhangarwallpiece_3514_initialized;
class BreakableFDHangarWallPiece_3514 : public Active
{
public:
    BreakableFDHangarWallPiece_3514(int x, int y) : Active(x, y, BreakableFDHangarWallPiece_3514_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableFDHangarWall_Piece", 27);
#endif
        this->animations = &anim_breakablefdhangarwallpiece_3514;
        if (!anim_breakablefdhangarwallpiece_3514_initialized) {
            anim_breakablefdhangarwallpiece_3514_initialized = true;
            images_breakablefdhangarwallpiece_3514_0_0[0] = get_internal_image(12655);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakablefdhangarwallpiece_3514(int x, int y)
{
    return new (Active::pool.create()) BreakableFDHangarWallPiece_3514(x, y);
}
static Image* images_hazardspiralspark_3515_0_0[8];
static Direction direction_hazardspiralspark_3515_0_0 = {0, 50, 50, 0, -1, images_hazardspiralspark_3515_0_0, 8};
static Animation anim_hazardspiralspark_3515_0 = {&direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, NULL, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0, &direction_hazardspiralspark_3515_0_0};
static Animation * anim_array_hazardspiralspark_3515[1] = {&anim_hazardspiralspark_3515_0};
static Animations anim_hazardspiralspark_3515 = {1, &anim_array_hazardspiralspark_3515[0]};
static bool anim_hazardspiralspark_3515_initialized;
class HazardSpiralSpark_3515 : public Active
{
public:
    HazardSpiralSpark_3515(int x, int y) : Active(x, y, HazardSpiralSpark_3515_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_SpiralSpark", 18);
#endif
        this->animations = &anim_hazardspiralspark_3515;
        if (!anim_hazardspiralspark_3515_initialized) {
            anim_hazardspiralspark_3515_initialized = true;
            images_hazardspiralspark_3515_0_0[0] = get_internal_image(3986);
            images_hazardspiralspark_3515_0_0[1] = get_internal_image(3830);
            images_hazardspiralspark_3515_0_0[2] = get_internal_image(14172);
            images_hazardspiralspark_3515_0_0[3] = get_internal_image(14185);
            images_hazardspiralspark_3515_0_0[4] = get_internal_image(14173);
            images_hazardspiralspark_3515_0_0[5] = get_internal_image(14185);
            images_hazardspiralspark_3515_0_0[6] = get_internal_image(14172);
            images_hazardspiralspark_3515_0_0[7] = get_internal_image(3830);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, -4);
    }
};
FrameObject * create_hazardspiralspark_3515(int x, int y)
{
    return new (Active::pool.create()) HazardSpiralSpark_3515(x, y);
}
static Image* images_fdjumbotron_3516_0_0[1];
static Direction direction_fdjumbotron_3516_0_0 = {0, 50, 50, 0, 1, images_fdjumbotron_3516_0_0, 1};
static Animation anim_fdjumbotron_3516_0 = {&direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, NULL, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0, &direction_fdjumbotron_3516_0_0};
static Animation * anim_array_fdjumbotron_3516[1] = {&anim_fdjumbotron_3516_0};
static Animations anim_fdjumbotron_3516 = {1, &anim_array_fdjumbotron_3516[0]};
static bool anim_fdjumbotron_3516_initialized;
class FDJumbotron_3516 : public Active
{
public:
    FDJumbotron_3516(int x, int y) : Active(x, y, FDJumbotron_3516_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FD_Jumbotron", 12);
#endif
        this->animations = &anim_fdjumbotron_3516;
        if (!anim_fdjumbotron_3516_initialized) {
            anim_fdjumbotron_3516_initialized = true;
            images_fdjumbotron_3516_0_0[0] = get_internal_image(3751);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdjumbotron_3516(int x, int y)
{
    return new (Active::pool.create()) FDJumbotron_3516(x, y);
}
static Image* images_fdjumbotron2_3517_0_0[6];
static Direction direction_fdjumbotron2_3517_0_0 = {0, 50, 50, 0, -1, images_fdjumbotron2_3517_0_0, 6};
static Animation anim_fdjumbotron2_3517_0 = {&direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, NULL, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0, &direction_fdjumbotron2_3517_0_0};
static Image* images_fdjumbotron2_3517_7_0[4];
static Direction direction_fdjumbotron2_3517_7_0 = {0, 0, 0, 0, 1, images_fdjumbotron2_3517_7_0, 4};
static Animation anim_fdjumbotron2_3517_7 = {&direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, NULL, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0, &direction_fdjumbotron2_3517_7_0};
static Animation * anim_array_fdjumbotron2_3517[8] = {&anim_fdjumbotron2_3517_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_fdjumbotron2_3517_7};
static Animations anim_fdjumbotron2_3517 = {8, &anim_array_fdjumbotron2_3517[0]};
static bool anim_fdjumbotron2_3517_initialized;
class FDJumbotron2_3517 : public Active
{
public:
    FDJumbotron2_3517(int x, int y) : Active(x, y, FDJumbotron2_3517_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FD_Jumbotron 2", 14);
#endif
        set_visible(false);
        this->animations = &anim_fdjumbotron2_3517;
        if (!anim_fdjumbotron2_3517_initialized) {
            anim_fdjumbotron2_3517_initialized = true;
            images_fdjumbotron2_3517_0_0[0] = get_internal_image(15145);
            images_fdjumbotron2_3517_0_0[1] = get_internal_image(15146);
            images_fdjumbotron2_3517_0_0[2] = get_internal_image(15147);
            images_fdjumbotron2_3517_0_0[3] = get_internal_image(15148);
            images_fdjumbotron2_3517_0_0[4] = get_internal_image(15149);
            images_fdjumbotron2_3517_0_0[5] = get_internal_image(15150);
            images_fdjumbotron2_3517_7_0[0] = get_internal_image(3447);
            images_fdjumbotron2_3517_7_0[1] = get_internal_image(3860);
            images_fdjumbotron2_3517_7_0[2] = get_internal_image(4039);
            images_fdjumbotron2_3517_7_0[3] = get_internal_image(4047);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdjumbotron2_3517(int x, int y)
{
    return new (Active::pool.create()) FDJumbotron2_3517(x, y);
}
static Image* images_backgroundspawner_3518_0_0[1];
static Direction direction_backgroundspawner_3518_0_0 = {0, 50, 50, 0, 1, images_backgroundspawner_3518_0_0, 1};
static Animation anim_backgroundspawner_3518_0 = {&direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, NULL, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0, &direction_backgroundspawner_3518_0_0};
static Animation * anim_array_backgroundspawner_3518[1] = {&anim_backgroundspawner_3518_0};
static Animations anim_backgroundspawner_3518 = {1, &anim_array_backgroundspawner_3518[0]};
static bool anim_backgroundspawner_3518_initialized;
class BackgroundSpawner_3518 : public Active
{
public:
    BackgroundSpawner_3518(int x, int y) : Active(x, y, BackgroundSpawner_3518_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BackgroundSpawner", 17);
#endif
        this->animations = &anim_backgroundspawner_3518;
        if (!anim_backgroundspawner_3518_initialized) {
            anim_backgroundspawner_3518_initialized = true;
            images_backgroundspawner_3518_0_0[0] = get_internal_image(15105);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 140);
    }
};
FrameObject * create_backgroundspawner_3518(int x, int y)
{
    return new (Active::pool.create()) BackgroundSpawner_3518(x, y);
}
class LevelParallaxPiece7_3519 : public SystemBox
{
public:
    LevelParallaxPiece7_3519(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_3519_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 40;
        image = get_internal_image(1627);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_3519(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_3519(x, y);
}
class LevelParallaxPiece11_3520 : public SystemBox
{
public:
    LevelParallaxPiece11_3520(int x, int y) : SystemBox(x, y, LevelParallaxPiece11_3520_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 11", 23);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 128;
        image = get_internal_image(8567);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece11_3520(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece11_3520(x, y);
}
class FDHangarSilo_3521 : public Backdrop
{
public:
    FDHangarSilo_3521(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarSilo", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARSILO
        manager.frame->back_instances[BACK_ID_FD_HANGARSILO].push_back(this);
#endif
        image = get_internal_image(13599);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdhangarsilo_3521(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarSilo_3521(x, y);
}
class FDBack2_3522 : public Backdrop
{
public:
    FDBack2_3522(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Back 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_BACK_2
        manager.frame->back_instances[BACK_ID_FD_BACK_2].push_back(this);
#endif
        image = get_internal_image(13639);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdback2_3522(int x, int y)
{
    return new (Backdrop::pool.create()) FDBack2_3522(x, y);
}
class FDBack1_3523 : public Backdrop
{
public:
    FDBack1_3523(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Back 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_BACK_1
        manager.frame->back_instances[BACK_ID_FD_BACK_1].push_back(this);
#endif
        image = get_internal_image(13640);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdback1_3523(int x, int y)
{
    return new (Backdrop::pool.create()) FDBack1_3523(x, y);
}
class FDHalfpipe1_3524 : public Backdrop
{
public:
    FDHalfpipe1_3524(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Halfpipe1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HALFPIPE1
        manager.frame->back_instances[BACK_ID_FD_HALFPIPE1].push_back(this);
#endif
        image = get_internal_image(10081);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdhalfpipe1_3524(int x, int y)
{
    return new (Backdrop::pool.create()) FDHalfpipe1_3524(x, y);
}
class FDHalfpipe2_3525 : public Backdrop
{
public:
    FDHalfpipe2_3525(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Halfpipe2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HALFPIPE2
        manager.frame->back_instances[BACK_ID_FD_HALFPIPE2].push_back(this);
#endif
        image = get_internal_image(10082);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdhalfpipe2_3525(int x, int y)
{
    return new (Backdrop::pool.create()) FDHalfpipe2_3525(x, y);
}
class FDHalfpipe3_3526 : public Backdrop
{
public:
    FDHalfpipe3_3526(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Halfpipe3", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HALFPIPE3
        manager.frame->back_instances[BACK_ID_FD_HALFPIPE3].push_back(this);
#endif
        image = get_internal_image(10572);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdhalfpipe3_3526(int x, int y)
{
    return new (Backdrop::pool.create()) FDHalfpipe3_3526(x, y);
}
static Image* images_breakablefdhangarwall_3527_0_0[1];
static Direction direction_breakablefdhangarwall_3527_0_0 = {0, 50, 50, 0, 1, images_breakablefdhangarwall_3527_0_0, 1};
static Image* images_breakablefdhangarwall_3527_0_8[1];
static Direction direction_breakablefdhangarwall_3527_0_8 = {8, 50, 50, 0, 1, images_breakablefdhangarwall_3527_0_8, 1};
static Animation anim_breakablefdhangarwall_3527_0 = {&direction_breakablefdhangarwall_3527_0_0, &direction_breakablefdhangarwall_3527_0_0, &direction_breakablefdhangarwall_3527_0_0, &direction_breakablefdhangarwall_3527_0_0, NULL, &direction_breakablefdhangarwall_3527_0_8, &direction_breakablefdhangarwall_3527_0_8, &direction_breakablefdhangarwall_3527_0_8, &direction_breakablefdhangarwall_3527_0_8, &direction_breakablefdhangarwall_3527_0_8, &direction_breakablefdhangarwall_3527_0_8, &direction_breakablefdhangarwall_3527_0_8, &direction_breakablefdhangarwall_3527_0_8, &direction_breakablefdhangarwall_3527_0_8, &direction_breakablefdhangarwall_3527_0_8, &direction_breakablefdhangarwall_3527_0_8, &direction_breakablefdhangarwall_3527_0_8, &direction_breakablefdhangarwall_3527_0_8, &direction_breakablefdhangarwall_3527_0_8, &direction_breakablefdhangarwall_3527_0_8, NULL, &direction_breakablefdhangarwall_3527_0_0, &direction_breakablefdhangarwall_3527_0_0, &direction_breakablefdhangarwall_3527_0_0, &direction_breakablefdhangarwall_3527_0_0, &direction_breakablefdhangarwall_3527_0_0, &direction_breakablefdhangarwall_3527_0_0, &direction_breakablefdhangarwall_3527_0_0, &direction_breakablefdhangarwall_3527_0_0, &direction_breakablefdhangarwall_3527_0_0, &direction_breakablefdhangarwall_3527_0_0, &direction_breakablefdhangarwall_3527_0_0};
static Animation * anim_array_breakablefdhangarwall_3527[1] = {&anim_breakablefdhangarwall_3527_0};
static Animations anim_breakablefdhangarwall_3527 = {1, &anim_array_breakablefdhangarwall_3527[0]};
static bool anim_breakablefdhangarwall_3527_initialized;
class BreakableFDHangarWall_3527 : public Active
{
public:
    BreakableFDHangarWall_3527(int x, int y) : Active(x, y, BreakableFDHangarWall_3527_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableFDHangarWall", 21);
#endif
        this->animations = &anim_breakablefdhangarwall_3527;
        if (!anim_breakablefdhangarwall_3527_initialized) {
            anim_breakablefdhangarwall_3527_initialized = true;
            images_breakablefdhangarwall_3527_0_0[0] = get_internal_image(12616);
            images_breakablefdhangarwall_3527_0_8[0] = get_internal_image(1590);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakablefdhangarwall_3527(int x, int y)
{
    return new (Active::pool.create()) BreakableFDHangarWall_3527(x, y);
}
static Image* images_hazardzapbeam_3528_0_0[1];
static Direction direction_hazardzapbeam_3528_0_0 = {0, 50, 50, 0, -1, images_hazardzapbeam_3528_0_0, 1};
static Image* images_hazardzapbeam_3528_0_1[6];
static Direction direction_hazardzapbeam_3528_0_1 = {1, 50, 50, 0, -1, images_hazardzapbeam_3528_0_1, 6};
static Animation anim_hazardzapbeam_3528_0 = {&direction_hazardzapbeam_3528_0_0, &direction_hazardzapbeam_3528_0_1, &direction_hazardzapbeam_3528_0_1, &direction_hazardzapbeam_3528_0_1, &direction_hazardzapbeam_3528_0_1, &direction_hazardzapbeam_3528_0_1, &direction_hazardzapbeam_3528_0_1, &direction_hazardzapbeam_3528_0_1, &direction_hazardzapbeam_3528_0_1, &direction_hazardzapbeam_3528_0_1, &direction_hazardzapbeam_3528_0_1, &direction_hazardzapbeam_3528_0_1, &direction_hazardzapbeam_3528_0_1, &direction_hazardzapbeam_3528_0_1, &direction_hazardzapbeam_3528_0_1, &direction_hazardzapbeam_3528_0_1, &direction_hazardzapbeam_3528_0_1, &direction_hazardzapbeam_3528_0_0, &direction_hazardzapbeam_3528_0_0, &direction_hazardzapbeam_3528_0_0, &direction_hazardzapbeam_3528_0_0, &direction_hazardzapbeam_3528_0_0, &direction_hazardzapbeam_3528_0_0, &direction_hazardzapbeam_3528_0_0, &direction_hazardzapbeam_3528_0_0, &direction_hazardzapbeam_3528_0_0, &direction_hazardzapbeam_3528_0_0, &direction_hazardzapbeam_3528_0_0, &direction_hazardzapbeam_3528_0_0, &direction_hazardzapbeam_3528_0_0, &direction_hazardzapbeam_3528_0_0, &direction_hazardzapbeam_3528_0_0};
static Animation * anim_array_hazardzapbeam_3528[1] = {&anim_hazardzapbeam_3528_0};
static Animations anim_hazardzapbeam_3528 = {1, &anim_array_hazardzapbeam_3528[0]};
static bool anim_hazardzapbeam_3528_initialized;
class HazardZapBeam_3528 : public Active
{
public:
    HazardZapBeam_3528(int x, int y) : Active(x, y, HazardZapBeam_3528_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ZapBeam", 14);
#endif
        this->animations = &anim_hazardzapbeam_3528;
        if (!anim_hazardzapbeam_3528_initialized) {
            anim_hazardzapbeam_3528_initialized = true;
            images_hazardzapbeam_3528_0_0[0] = get_internal_image(14171);
            images_hazardzapbeam_3528_0_1[0] = get_internal_image(13643);
            images_hazardzapbeam_3528_0_1[1] = get_internal_image(14168);
            images_hazardzapbeam_3528_0_1[2] = get_internal_image(14169);
            images_hazardzapbeam_3528_0_1[3] = get_internal_image(3988);
            images_hazardzapbeam_3528_0_1[4] = get_internal_image(14141);
            images_hazardzapbeam_3528_0_1[5] = get_internal_image(14170);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardzapbeam_3528(int x, int y)
{
    return new (Active::pool.create()) HazardZapBeam_3528(x, y);
}
class FDHangarWall3_3529 : public Backdrop
{
public:
    FDHangarWall3_3529(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarWall 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARWALL_3
        manager.frame->back_instances[BACK_ID_FD_HANGARWALL_3].push_back(this);
#endif
        image = get_internal_image(13556);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarwall3_3529(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarWall3_3529(x, y);
}
class FDHangarFloor4_3530 : public Backdrop
{
public:
    FDHangarFloor4_3530(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 4", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_4
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_4].push_back(this);
#endif
        image = get_internal_image(11603);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor4_3530(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor4_3530(x, y);
}
class FDHangarWall5_3531 : public Backdrop
{
public:
    FDHangarWall5_3531(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarWall 5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARWALL_5
        manager.frame->back_instances[BACK_ID_FD_HANGARWALL_5].push_back(this);
#endif
        image = get_internal_image(14320);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdhangarwall5_3531(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarWall5_3531(x, y);
}
class FDHangarWall1_3532 : public Backdrop
{
public:
    FDHangarWall1_3532(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarWall 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARWALL_1
        manager.frame->back_instances[BACK_ID_FD_HANGARWALL_1].push_back(this);
#endif
        image = get_internal_image(13534);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarwall1_3532(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarWall1_3532(x, y);
}
class FDHangarWall2_3533 : public Backdrop
{
public:
    FDHangarWall2_3533(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarWall 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARWALL_2
        manager.frame->back_instances[BACK_ID_FD_HANGARWALL_2].push_back(this);
#endif
        image = get_internal_image(13560);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarwall2_3533(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarWall2_3533(x, y);
}
class FDHangarFloor8_3534 : public Backdrop
{
public:
    FDHangarFloor8_3534(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 8", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_8
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_8].push_back(this);
#endif
        image = get_internal_image(3249);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor8_3534(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor8_3534(x, y);
}
class FDHangarWall4_3535 : public Backdrop
{
public:
    FDHangarWall4_3535(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarWall 4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARWALL_4
        manager.frame->back_instances[BACK_ID_FD_HANGARWALL_4].push_back(this);
#endif
        image = get_internal_image(14315);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdhangarwall4_3535(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarWall4_3535(x, y);
}
class FDHangarFloor1_3536 : public Backdrop
{
public:
    FDHangarFloor1_3536(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_1
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_1].push_back(this);
#endif
        image = get_internal_image(12762);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor1_3536(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor1_3536(x, y);
}
class FDHangarFloor2_3537 : public Backdrop
{
public:
    FDHangarFloor2_3537(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_2
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_2].push_back(this);
#endif
        image = get_internal_image(2967);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor2_3537(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor2_3537(x, y);
}
class FDHangarFloor5_3538 : public Backdrop
{
public:
    FDHangarFloor5_3538(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 5", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_5
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_5].push_back(this);
#endif
        image = get_internal_image(10573);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor5_3538(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor5_3538(x, y);
}
class FDHangarFloor7_3539 : public Backdrop
{
public:
    FDHangarFloor7_3539(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 7", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_7
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_7].push_back(this);
#endif
        image = get_internal_image(3698);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor7_3539(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor7_3539(x, y);
}
class FDHangarFloor6_3540 : public Backdrop
{
public:
    FDHangarFloor6_3540(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 6", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_6
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_6].push_back(this);
#endif
        image = get_internal_image(11649);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor6_3540(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor6_3540(x, y);
}
class FDHangarFloor3_3541 : public Backdrop
{
public:
    FDHangarFloor3_3541(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_3
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_3].push_back(this);
#endif
        image = get_internal_image(2965);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor3_3541(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor3_3541(x, y);
}
class FDHangarFloor9_3542 : public Backdrop
{
public:
    FDHangarFloor9_3542(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 9", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_9
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_9].push_back(this);
#endif
        image = get_internal_image(12595);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdhangarfloor9_3542(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor9_3542(x, y);
}
class FDHangarFloor10_3543 : public Backdrop
{
public:
    FDHangarFloor10_3543(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 10", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_10
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_10].push_back(this);
#endif
        image = get_internal_image(4044);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor10_3543(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor10_3543(x, y);
}
class FDHangarFloor11_3544 : public Backdrop
{
public:
    FDHangarFloor11_3544(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 11", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_11
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_11].push_back(this);
#endif
        image = get_internal_image(3199);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor11_3544(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor11_3544(x, y);
}
