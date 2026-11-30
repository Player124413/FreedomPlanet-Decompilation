#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_tbwalllightanim_2728_0_0[12];
static Direction direction_tbwalllightanim_2728_0_0 = {0, 0, 0, 0, -1, images_tbwalllightanim_2728_0_0, 12};
static Animation anim_tbwalllightanim_2728_0 = {&direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, NULL, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0, &direction_tbwalllightanim_2728_0_0};
static Animation * anim_array_tbwalllightanim_2728[1] = {&anim_tbwalllightanim_2728_0};
static Animations anim_tbwalllightanim_2728 = {1, &anim_array_tbwalllightanim_2728[0]};
static bool anim_tbwalllightanim_2728_initialized;
class TBWallLightAnim_2728 : public Active
{
public:
    TBWallLightAnim_2728(int x, int y) : Active(x, y, TBWallLightAnim_2728_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TB_WallLightAnim", 16);
#endif
        this->animations = &anim_tbwalllightanim_2728;
        if (!anim_tbwalllightanim_2728_initialized) {
            anim_tbwalllightanim_2728_initialized = true;
            images_tbwalllightanim_2728_0_0[0] = get_internal_image(11040);
            images_tbwalllightanim_2728_0_0[1] = get_internal_image(11041);
            images_tbwalllightanim_2728_0_0[2] = get_internal_image(11042);
            images_tbwalllightanim_2728_0_0[3] = get_internal_image(11043);
            images_tbwalllightanim_2728_0_0[4] = get_internal_image(11044);
            images_tbwalllightanim_2728_0_0[5] = get_internal_image(11045);
            images_tbwalllightanim_2728_0_0[6] = get_internal_image(11046);
            images_tbwalllightanim_2728_0_0[7] = get_internal_image(11047);
            images_tbwalllightanim_2728_0_0[8] = get_internal_image(11048);
            images_tbwalllightanim_2728_0_0[9] = get_internal_image(11049);
            images_tbwalllightanim_2728_0_0[10] = get_internal_image(11050);
            images_tbwalllightanim_2728_0_0[11] = get_internal_image(11051);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_tbwalllightanim_2728(int x, int y)
{
    return new (Active::pool.create()) TBWallLightAnim_2728(x, y);
}
static Image* images_metaldoorback_2729_0_0[10];
static Direction direction_metaldoorback_2729_0_0 = {0, 0, 0, 0, 1, images_metaldoorback_2729_0_0, 10};
static Animation anim_metaldoorback_2729_0 = {&direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, NULL, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0, &direction_metaldoorback_2729_0_0};
static Animation * anim_array_metaldoorback_2729[1] = {&anim_metaldoorback_2729_0};
static Animations anim_metaldoorback_2729 = {1, &anim_array_metaldoorback_2729[0]};
static bool anim_metaldoorback_2729_initialized;
class MetalDoorBack_2729 : public Active
{
public:
    MetalDoorBack_2729(int x, int y) : Active(x, y, MetalDoorBack_2729_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("MetalDoor_back", 14);
#endif
        this->animations = &anim_metaldoorback_2729;
        if (!anim_metaldoorback_2729_initialized) {
            anim_metaldoorback_2729_initialized = true;
            images_metaldoorback_2729_0_0[0] = get_internal_image(13237);
            images_metaldoorback_2729_0_0[1] = get_internal_image(13240);
            images_metaldoorback_2729_0_0[2] = get_internal_image(13237);
            images_metaldoorback_2729_0_0[3] = get_internal_image(13244);
            images_metaldoorback_2729_0_0[4] = get_internal_image(13241);
            images_metaldoorback_2729_0_0[5] = get_internal_image(13242);
            images_metaldoorback_2729_0_0[6] = get_internal_image(13243);
            images_metaldoorback_2729_0_0[7] = get_internal_image(13239);
            images_metaldoorback_2729_0_0[8] = get_internal_image(13238);
            images_metaldoorback_2729_0_0[9] = get_internal_image(13239);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_metaldoorback_2729(int x, int y)
{
    return new (Active::pool.create()) MetalDoorBack_2729(x, y);
}
static Image* images_lockeddoorback_2730_0_0[10];
static Direction direction_lockeddoorback_2730_0_0 = {0, 0, 0, 0, 1, images_lockeddoorback_2730_0_0, 10};
static Animation anim_lockeddoorback_2730_0 = {&direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, NULL, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0, &direction_lockeddoorback_2730_0_0};
static Animation * anim_array_lockeddoorback_2730[1] = {&anim_lockeddoorback_2730_0};
static Animations anim_lockeddoorback_2730 = {1, &anim_array_lockeddoorback_2730[0]};
static bool anim_lockeddoorback_2730_initialized;
class LockedDoorBack_2730 : public Active
{
public:
    LockedDoorBack_2730(int x, int y) : Active(x, y, LockedDoorBack_2730_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LockedDoor_back", 15);
#endif
        this->animations = &anim_lockeddoorback_2730;
        if (!anim_lockeddoorback_2730_initialized) {
            anim_lockeddoorback_2730_initialized = true;
            images_lockeddoorback_2730_0_0[0] = get_internal_image(13257);
            images_lockeddoorback_2730_0_0[1] = get_internal_image(13261);
            images_lockeddoorback_2730_0_0[2] = get_internal_image(13257);
            images_lockeddoorback_2730_0_0[3] = get_internal_image(13262);
            images_lockeddoorback_2730_0_0[4] = get_internal_image(13241);
            images_lockeddoorback_2730_0_0[5] = get_internal_image(13242);
            images_lockeddoorback_2730_0_0[6] = get_internal_image(13243);
            images_lockeddoorback_2730_0_0[7] = get_internal_image(13239);
            images_lockeddoorback_2730_0_0[8] = get_internal_image(13238);
            images_lockeddoorback_2730_0_0[9] = get_internal_image(13239);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_lockeddoorback_2730(int x, int y)
{
    return new (Active::pool.create()) LockedDoorBack_2730(x, y);
}
static Image* images_lockeddoorterminal_2731_0_0[2];
static Direction direction_lockeddoorterminal_2731_0_0 = {0, 20, 20, 0, -1, images_lockeddoorterminal_2731_0_0, 2};
static Image* images_lockeddoorterminal_2731_0_1[2];
static Direction direction_lockeddoorterminal_2731_0_1 = {1, 20, 20, 0, -1, images_lockeddoorterminal_2731_0_1, 2};
static Animation anim_lockeddoorterminal_2731_0 = {&direction_lockeddoorterminal_2731_0_0, &direction_lockeddoorterminal_2731_0_1, &direction_lockeddoorterminal_2731_0_1, &direction_lockeddoorterminal_2731_0_1, &direction_lockeddoorterminal_2731_0_1, &direction_lockeddoorterminal_2731_0_1, &direction_lockeddoorterminal_2731_0_1, &direction_lockeddoorterminal_2731_0_1, &direction_lockeddoorterminal_2731_0_1, &direction_lockeddoorterminal_2731_0_1, &direction_lockeddoorterminal_2731_0_1, &direction_lockeddoorterminal_2731_0_1, &direction_lockeddoorterminal_2731_0_1, &direction_lockeddoorterminal_2731_0_1, &direction_lockeddoorterminal_2731_0_1, &direction_lockeddoorterminal_2731_0_1, &direction_lockeddoorterminal_2731_0_1, &direction_lockeddoorterminal_2731_0_0, &direction_lockeddoorterminal_2731_0_0, &direction_lockeddoorterminal_2731_0_0, &direction_lockeddoorterminal_2731_0_0, &direction_lockeddoorterminal_2731_0_0, &direction_lockeddoorterminal_2731_0_0, &direction_lockeddoorterminal_2731_0_0, &direction_lockeddoorterminal_2731_0_0, &direction_lockeddoorterminal_2731_0_0, &direction_lockeddoorterminal_2731_0_0, &direction_lockeddoorterminal_2731_0_0, &direction_lockeddoorterminal_2731_0_0, &direction_lockeddoorterminal_2731_0_0, &direction_lockeddoorterminal_2731_0_0, &direction_lockeddoorterminal_2731_0_0};
static Image* images_lockeddoorterminal_2731_7_0[2];
static Direction direction_lockeddoorterminal_2731_7_0 = {0, 20, 20, 0, -1, images_lockeddoorterminal_2731_7_0, 2};
static Animation anim_lockeddoorterminal_2731_7 = {&direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, NULL, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0, &direction_lockeddoorterminal_2731_7_0};
static Animation * anim_array_lockeddoorterminal_2731[8] = {&anim_lockeddoorterminal_2731_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_lockeddoorterminal_2731_7};
static Animations anim_lockeddoorterminal_2731 = {8, &anim_array_lockeddoorterminal_2731[0]};
static bool anim_lockeddoorterminal_2731_initialized;
class LockedDoorTerminal_2731 : public Active
{
public:
    LockedDoorTerminal_2731(int x, int y) : Active(x, y, LockedDoorTerminal_2731_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LockedDoor_terminal", 19);
#endif
        this->animations = &anim_lockeddoorterminal_2731;
        if (!anim_lockeddoorterminal_2731_initialized) {
            anim_lockeddoorterminal_2731_initialized = true;
            images_lockeddoorterminal_2731_0_0[0] = get_internal_image(8457);
            images_lockeddoorterminal_2731_0_0[1] = get_internal_image(8400);
            images_lockeddoorterminal_2731_0_1[0] = get_internal_image(11232);
            images_lockeddoorterminal_2731_0_1[1] = get_internal_image(11235);
            images_lockeddoorterminal_2731_7_0[0] = get_internal_image(11240);
            images_lockeddoorterminal_2731_7_0[1] = get_internal_image(11242);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_lockeddoorterminal_2731(int x, int y)
{
    return new (Active::pool.create()) LockedDoorTerminal_2731(x, y);
}
static Image* images_levelscrollingplatformmask1_2732_0_0[1];
static Direction direction_levelscrollingplatformmask1_2732_0_0 = {0, 50, 50, 0, 1, images_levelscrollingplatformmask1_2732_0_0, 1};
static Animation anim_levelscrollingplatformmask1_2732_0 = {&direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, NULL, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0, &direction_levelscrollingplatformmask1_2732_0_0};
static Animation * anim_array_levelscrollingplatformmask1_2732[1] = {&anim_levelscrollingplatformmask1_2732_0};
static Animations anim_levelscrollingplatformmask1_2732 = {1, &anim_array_levelscrollingplatformmask1_2732[0]};
static bool anim_levelscrollingplatformmask1_2732_initialized;
class LevelScrollingPlatformMask1_2732 : public Active
{
public:
    LevelScrollingPlatformMask1_2732(int x, int y) : Active(x, y, LevelScrollingPlatformMask1_2732_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ScrollingPlatformMask 1", 29);
#endif
        this->animations = &anim_levelscrollingplatformmask1_2732;
        if (!anim_levelscrollingplatformmask1_2732_initialized) {
            anim_levelscrollingplatformmask1_2732_initialized = true;
            images_levelscrollingplatformmask1_2732_0_0[0] = get_internal_image(11099);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelscrollingplatformmask1_2732(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingPlatformMask1_2732(x, y);
}
static Image* images_levelscrollingplatformmask2_2733_0_0[1];
static Direction direction_levelscrollingplatformmask2_2733_0_0 = {0, 50, 50, 0, 1, images_levelscrollingplatformmask2_2733_0_0, 1};
static Animation anim_levelscrollingplatformmask2_2733_0 = {&direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, NULL, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0, &direction_levelscrollingplatformmask2_2733_0_0};
static Animation * anim_array_levelscrollingplatformmask2_2733[1] = {&anim_levelscrollingplatformmask2_2733_0};
static Animations anim_levelscrollingplatformmask2_2733 = {1, &anim_array_levelscrollingplatformmask2_2733[0]};
static bool anim_levelscrollingplatformmask2_2733_initialized;
class LevelScrollingPlatformMask2_2733 : public Active
{
public:
    LevelScrollingPlatformMask2_2733(int x, int y) : Active(x, y, LevelScrollingPlatformMask2_2733_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ScrollingPlatformMask 2", 29);
#endif
        this->animations = &anim_levelscrollingplatformmask2_2733;
        if (!anim_levelscrollingplatformmask2_2733_initialized) {
            anim_levelscrollingplatformmask2_2733_initialized = true;
            images_levelscrollingplatformmask2_2733_0_0[0] = get_internal_image(2520);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelscrollingplatformmask2_2733(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingPlatformMask2_2733(x, y);
}
static Image* images_npcsyntaxeye_2734_0_0[2];
static Direction direction_npcsyntaxeye_2734_0_0 = {0, 40, 40, 0, -1, images_npcsyntaxeye_2734_0_0, 2};
static Animation anim_npcsyntaxeye_2734_0 = {&direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, NULL, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0, &direction_npcsyntaxeye_2734_0_0};
static Image* images_npcsyntaxeye_2734_7_0[18];
static Direction direction_npcsyntaxeye_2734_7_0 = {0, 70, 70, 0, 1, images_npcsyntaxeye_2734_7_0, 18};
static Animation anim_npcsyntaxeye_2734_7 = {&direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, NULL, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0, &direction_npcsyntaxeye_2734_7_0};
static Animation * anim_array_npcsyntaxeye_2734[8] = {&anim_npcsyntaxeye_2734_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_npcsyntaxeye_2734_7};
static Animations anim_npcsyntaxeye_2734 = {8, &anim_array_npcsyntaxeye_2734[0]};
static bool anim_npcsyntaxeye_2734_initialized;
class NPCSyntaxEye_2734 : public Active
{
public:
    NPCSyntaxEye_2734(int x, int y) : Active(x, y, NPCSyntaxEye_2734_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_SyntaxEye", 13);
#endif
        set_visible(false);
        this->animations = &anim_npcsyntaxeye_2734;
        if (!anim_npcsyntaxeye_2734_initialized) {
            anim_npcsyntaxeye_2734_initialized = true;
            images_npcsyntaxeye_2734_0_0[0] = get_internal_image(6940);
            images_npcsyntaxeye_2734_0_0[1] = get_internal_image(8581);
            images_npcsyntaxeye_2734_7_0[0] = get_internal_image(6950);
            images_npcsyntaxeye_2734_7_0[1] = get_internal_image(7122);
            images_npcsyntaxeye_2734_7_0[2] = get_internal_image(7190);
            images_npcsyntaxeye_2734_7_0[3] = get_internal_image(7323);
            images_npcsyntaxeye_2734_7_0[4] = get_internal_image(8585);
            images_npcsyntaxeye_2734_7_0[5] = get_internal_image(7190);
            images_npcsyntaxeye_2734_7_0[6] = get_internal_image(7412);
            images_npcsyntaxeye_2734_7_0[7] = get_internal_image(6950);
            images_npcsyntaxeye_2734_7_0[8] = get_internal_image(7122);
            images_npcsyntaxeye_2734_7_0[9] = get_internal_image(7190);
            images_npcsyntaxeye_2734_7_0[10] = get_internal_image(7323);
            images_npcsyntaxeye_2734_7_0[11] = get_internal_image(8585);
            images_npcsyntaxeye_2734_7_0[12] = get_internal_image(7190);
            images_npcsyntaxeye_2734_7_0[13] = get_internal_image(7412);
            images_npcsyntaxeye_2734_7_0[14] = get_internal_image(8591);
            images_npcsyntaxeye_2734_7_0[15] = get_internal_image(6949);
            images_npcsyntaxeye_2734_7_0[16] = get_internal_image(8590);
            images_npcsyntaxeye_2734_7_0[17] = get_internal_image(6949);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(4, 130);
        alterables->values.set(5, 50);
        alterables->values.set(6, 30);
        alterables->values.set(7, 30);
        alterables->values.set(8, 180);
        alterables->values.set(9, 315);
    }
};
FrameObject * create_npcsyntaxeye_2734(int x, int y)
{
    return new (Active::pool.create()) NPCSyntaxEye_2734(x, y);
}
class TBWall8_2735 : public Backdrop
{
public:
    TBWall8_2735(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 8", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_8
        manager.frame->back_instances[BACK_ID_TB_WALL_8].push_back(this);
#endif
        image = get_internal_image(11177);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall8_2735(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall8_2735(x, y);
}
class TBWall6_2736 : public Backdrop
{
public:
    TBWall6_2736(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_6
        manager.frame->back_instances[BACK_ID_TB_WALL_6].push_back(this);
#endif
        image = get_internal_image(8846);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall6_2736(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall6_2736(x, y);
}
class TBSyntaxPanel2_2737 : public Backdrop
{
public:
    TBSyntaxPanel2_2737(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SyntaxPanel 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_SYNTAXPANEL_2
        manager.frame->back_instances[BACK_ID_TB_SYNTAXPANEL_2].push_back(this);
#endif
        image = get_internal_image(3338);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbsyntaxpanel2_2737(int x, int y)
{
    return new (Backdrop::pool.create()) TBSyntaxPanel2_2737(x, y);
}
class TBFloor19_2738 : public Backdrop
{
public:
    TBFloor19_2738(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 19", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_19
        manager.frame->back_instances[BACK_ID_TB_FLOOR_19].push_back(this);
#endif
        image = get_internal_image(11250);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor19_2738(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor19_2738(x, y);
}
class TBFloor1_2739 : public Backdrop
{
public:
    TBFloor1_2739(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_1
        manager.frame->back_instances[BACK_ID_TB_FLOOR_1].push_back(this);
#endif
        image = get_internal_image(11253);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor1_2739(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor1_2739(x, y);
}
class TBFloor20_2740 : public Backdrop
{
public:
    TBFloor20_2740(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 20", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_20
        manager.frame->back_instances[BACK_ID_TB_FLOOR_20].push_back(this);
#endif
        image = get_internal_image(8811);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor20_2740(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor20_2740(x, y);
}
class TBFloor17_2741 : public Backdrop
{
public:
    TBFloor17_2741(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 17", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_17
        manager.frame->back_instances[BACK_ID_TB_FLOOR_17].push_back(this);
#endif
        image = get_internal_image(8815);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor17_2741(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor17_2741(x, y);
}
class TBFloor16_2742 : public Backdrop
{
public:
    TBFloor16_2742(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 16", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_16
        manager.frame->back_instances[BACK_ID_TB_FLOOR_16].push_back(this);
#endif
        image = get_internal_image(8806);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor16_2742(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor16_2742(x, y);
}
class TBFloor8_2743 : public Backdrop
{
public:
    TBFloor8_2743(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_8
        manager.frame->back_instances[BACK_ID_TB_FLOOR_8].push_back(this);
#endif
        image = get_internal_image(8837);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor8_2743(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor8_2743(x, y);
}
class TBFloor11_2744 : public Backdrop
{
public:
    TBFloor11_2744(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 11", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_11
        manager.frame->back_instances[BACK_ID_TB_FLOOR_11].push_back(this);
#endif
        image = get_internal_image(8835);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor11_2744(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor11_2744(x, y);
}
class TBFloor2_2745 : public Backdrop
{
public:
    TBFloor2_2745(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_2
        manager.frame->back_instances[BACK_ID_TB_FLOOR_2].push_back(this);
#endif
        image = get_internal_image(11268);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor2_2745(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor2_2745(x, y);
}
class TBFloor4_2746 : public Backdrop
{
public:
    TBFloor4_2746(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_4
        manager.frame->back_instances[BACK_ID_TB_FLOOR_4].push_back(this);
#endif
        image = get_internal_image(10841);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor4_2746(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor4_2746(x, y);
}
class TBFloor10_2747 : public Backdrop
{
public:
    TBFloor10_2747(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 10", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_10
        manager.frame->back_instances[BACK_ID_TB_FLOOR_10].push_back(this);
#endif
        image = get_internal_image(10659);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor10_2747(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor10_2747(x, y);
}
class TBFloor7_2748 : public Backdrop
{
public:
    TBFloor7_2748(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_7
        manager.frame->back_instances[BACK_ID_TB_FLOOR_7].push_back(this);
#endif
        image = get_internal_image(10923);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor7_2748(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor7_2748(x, y);
}
class TBFloor15_2749 : public Backdrop
{
public:
    TBFloor15_2749(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 15", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_15
        manager.frame->back_instances[BACK_ID_TB_FLOOR_15].push_back(this);
#endif
        image = get_internal_image(10911);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor15_2749(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor15_2749(x, y);
}
class TBFloor5_2750 : public Backdrop
{
public:
    TBFloor5_2750(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_5
        manager.frame->back_instances[BACK_ID_TB_FLOOR_5].push_back(this);
#endif
        image = get_internal_image(11272);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor5_2750(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor5_2750(x, y);
}
class TBFloor12_2751 : public Backdrop
{
public:
    TBFloor12_2751(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 12", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_12
        manager.frame->back_instances[BACK_ID_TB_FLOOR_12].push_back(this);
#endif
        image = get_internal_image(10843);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor12_2751(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor12_2751(x, y);
}
class TBFloor6_2752 : public Backdrop
{
public:
    TBFloor6_2752(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_6
        manager.frame->back_instances[BACK_ID_TB_FLOOR_6].push_back(this);
#endif
        image = get_internal_image(10932);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor6_2752(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor6_2752(x, y);
}
class TBFloor13_2753 : public Backdrop
{
public:
    TBFloor13_2753(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 13", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_13
        manager.frame->back_instances[BACK_ID_TB_FLOOR_13].push_back(this);
#endif
        image = get_internal_image(10928);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor13_2753(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor13_2753(x, y);
}
class TBFloor9_2754 : public Backdrop
{
public:
    TBFloor9_2754(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 9", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_9
        manager.frame->back_instances[BACK_ID_TB_FLOOR_9].push_back(this);
#endif
        image = get_internal_image(10647);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor9_2754(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor9_2754(x, y);
}
class TBFloor14_2755 : public Backdrop
{
public:
    TBFloor14_2755(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 14", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_14
        manager.frame->back_instances[BACK_ID_TB_FLOOR_14].push_back(this);
#endif
        image = get_internal_image(8848);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor14_2755(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor14_2755(x, y);
}
class TBFloor18_2756 : public Backdrop
{
public:
    TBFloor18_2756(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 18", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_18
        manager.frame->back_instances[BACK_ID_TB_FLOOR_18].push_back(this);
#endif
        image = get_internal_image(8813);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor18_2756(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor18_2756(x, y);
}
class TBFloor21_2757 : public Backdrop
{
public:
    TBFloor21_2757(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 21", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_21
        manager.frame->back_instances[BACK_ID_TB_FLOOR_21].push_back(this);
#endif
        image = get_internal_image(8809);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor21_2757(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor21_2757(x, y);
}
class Backdrop33_2758 : public Backdrop
{
public:
    Backdrop33_2758(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 33", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_33
        manager.frame->back_instances[BACK_ID_BACKDROP_33].push_back(this);
#endif
        image = get_internal_image(10847);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop33_2758(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop33_2758(x, y);
}
class TBFloor3_2759 : public Backdrop
{
public:
    TBFloor3_2759(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_3
        manager.frame->back_instances[BACK_ID_TB_FLOOR_3].push_back(this);
#endif
        image = get_internal_image(7160);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor3_2759(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor3_2759(x, y);
}
class TBFloor22_2760 : public Backdrop
{
public:
    TBFloor22_2760(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 22", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_22
        manager.frame->back_instances[BACK_ID_TB_FLOOR_22].push_back(this);
#endif
        image = get_internal_image(8817);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor22_2760(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor22_2760(x, y);
}
class TBLadder_2761 : public Backdrop
{
public:
    TBLadder_2761(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Ladder", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_LADDER
        manager.frame->back_instances[BACK_ID_TB_LADDER].push_back(this);
#endif
        image = get_internal_image(11033);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_tbladder_2761(int x, int y)
{
    return new (Backdrop::pool.create()) TBLadder_2761(x, y);
}
class TBCornerCurve1_2762 : public Backdrop
{
public:
    TBCornerCurve1_2762(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_CornerCurve 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_CORNERCURVE_1
        manager.frame->back_instances[BACK_ID_TB_CORNERCURVE_1].push_back(this);
#endif
        image = get_internal_image(6457);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbcornercurve1_2762(int x, int y)
{
    return new (Backdrop::pool.create()) TBCornerCurve1_2762(x, y);
}
class TBWall7_2763 : public Backdrop
{
public:
    TBWall7_2763(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 7", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_7
        manager.frame->back_instances[BACK_ID_TB_WALL_7].push_back(this);
#endif
        image = get_internal_image(3293);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall7_2763(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall7_2763(x, y);
}
class TBWall9_2764 : public Backdrop
{
public:
    TBWall9_2764(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 9", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_9
        manager.frame->back_instances[BACK_ID_TB_WALL_9].push_back(this);
#endif
        image = get_internal_image(6687);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall9_2764(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall9_2764(x, y);
}
class TBEdgeOverlay_2765 : public Backdrop
{
public:
    TBEdgeOverlay_2765(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_EdgeOverlay", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_EDGEOVERLAY
        manager.frame->back_instances[BACK_ID_TB_EDGEOVERLAY].push_back(this);
#endif
        image = get_internal_image(1301);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_tbedgeoverlay_2765(int x, int y)
{
    return new (Backdrop::pool.create()) TBEdgeOverlay_2765(x, y);
}
class TBHandlebar_2766 : public Backdrop
{
public:
    TBHandlebar_2766(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Handlebar", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_HANDLEBAR
        manager.frame->back_instances[BACK_ID_TB_HANDLEBAR].push_back(this);
#endif
        image = get_internal_image(5675);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbhandlebar_2766(int x, int y)
{
    return new (Backdrop::pool.create()) TBHandlebar_2766(x, y);
}
static Image* images_bossroboshrimpblocker_2767_0_0[1];
static Direction direction_bossroboshrimpblocker_2767_0_0 = {0, 50, 50, 0, 1, images_bossroboshrimpblocker_2767_0_0, 1};
static Animation anim_bossroboshrimpblocker_2767_0 = {&direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, NULL, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0, &direction_bossroboshrimpblocker_2767_0_0};
static Animation * anim_array_bossroboshrimpblocker_2767[1] = {&anim_bossroboshrimpblocker_2767_0};
static Animations anim_bossroboshrimpblocker_2767 = {1, &anim_array_bossroboshrimpblocker_2767[0]};
static bool anim_bossroboshrimpblocker_2767_initialized;
class BossRoboShrimpBlocker_2767 : public Active
{
public:
    BossRoboShrimpBlocker_2767(int x, int y) : Active(x, y, BossRoboShrimpBlocker_2767_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_RoboShrimp Blocker", 23);
#endif
        set_visible(false);
        this->animations = &anim_bossroboshrimpblocker_2767;
        if (!anim_bossroboshrimpblocker_2767_initialized) {
            anim_bossroboshrimpblocker_2767_initialized = true;
            images_bossroboshrimpblocker_2767_0_0[0] = get_internal_image(6700);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossroboshrimpblocker_2767(int x, int y)
{
    return new (Active::pool.create()) BossRoboShrimpBlocker_2767(x, y);
}
static Image* images_objectkeycard_2768_0_0[2];
static Direction direction_objectkeycard_2768_0_0 = {0, 14, 14, 0, -1, images_objectkeycard_2768_0_0, 2};
static Animation anim_objectkeycard_2768_0 = {&direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, NULL, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0, &direction_objectkeycard_2768_0_0};
static Animation * anim_array_objectkeycard_2768[1] = {&anim_objectkeycard_2768_0};
static Animations anim_objectkeycard_2768 = {1, &anim_array_objectkeycard_2768[0]};
static bool anim_objectkeycard_2768_initialized;
class ObjectKeycard_2768 : public Active
{
public:
    ObjectKeycard_2768(int x, int y) : Active(x, y, ObjectKeycard_2768_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Keycard", 14);
#endif
        this->animations = &anim_objectkeycard_2768;
        if (!anim_objectkeycard_2768_initialized) {
            anim_objectkeycard_2768_initialized = true;
            images_objectkeycard_2768_0_0[0] = get_internal_image(11093);
            images_objectkeycard_2768_0_0[1] = get_internal_image(10902);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_objectkeycard_2768(int x, int y)
{
    return new (Active::pool.create()) ObjectKeycard_2768(x, y);
}
static Image* images_levelfireplatformflame1_2769_0_0[5];
static Direction direction_levelfireplatformflame1_2769_0_0 = {0, 50, 50, 0, -1, images_levelfireplatformflame1_2769_0_0, 5};
static Image* images_levelfireplatformflame1_2769_0_1[3];
static Direction direction_levelfireplatformflame1_2769_0_1 = {1, 50, 50, 0, -1, images_levelfireplatformflame1_2769_0_1, 3};
static Image* images_levelfireplatformflame1_2769_0_16[5];
static Direction direction_levelfireplatformflame1_2769_0_16 = {16, 50, 50, 0, -1, images_levelfireplatformflame1_2769_0_16, 5};
static Image* images_levelfireplatformflame1_2769_0_17[3];
static Direction direction_levelfireplatformflame1_2769_0_17 = {17, 50, 50, 0, -1, images_levelfireplatformflame1_2769_0_17, 3};
static Animation anim_levelfireplatformflame1_2769_0 = {&direction_levelfireplatformflame1_2769_0_0, &direction_levelfireplatformflame1_2769_0_1, &direction_levelfireplatformflame1_2769_0_1, &direction_levelfireplatformflame1_2769_0_1, &direction_levelfireplatformflame1_2769_0_1, &direction_levelfireplatformflame1_2769_0_1, &direction_levelfireplatformflame1_2769_0_1, &direction_levelfireplatformflame1_2769_0_1, &direction_levelfireplatformflame1_2769_0_1, &direction_levelfireplatformflame1_2769_0_16, &direction_levelfireplatformflame1_2769_0_16, &direction_levelfireplatformflame1_2769_0_16, &direction_levelfireplatformflame1_2769_0_16, &direction_levelfireplatformflame1_2769_0_16, &direction_levelfireplatformflame1_2769_0_16, &direction_levelfireplatformflame1_2769_0_16, &direction_levelfireplatformflame1_2769_0_16, &direction_levelfireplatformflame1_2769_0_17, &direction_levelfireplatformflame1_2769_0_17, &direction_levelfireplatformflame1_2769_0_17, &direction_levelfireplatformflame1_2769_0_17, &direction_levelfireplatformflame1_2769_0_17, &direction_levelfireplatformflame1_2769_0_17, &direction_levelfireplatformflame1_2769_0_17, &direction_levelfireplatformflame1_2769_0_17, &direction_levelfireplatformflame1_2769_0_0, &direction_levelfireplatformflame1_2769_0_0, &direction_levelfireplatformflame1_2769_0_0, &direction_levelfireplatformflame1_2769_0_0, &direction_levelfireplatformflame1_2769_0_0, &direction_levelfireplatformflame1_2769_0_0, &direction_levelfireplatformflame1_2769_0_0};
static Animation * anim_array_levelfireplatformflame1_2769[1] = {&anim_levelfireplatformflame1_2769_0};
static Animations anim_levelfireplatformflame1_2769 = {1, &anim_array_levelfireplatformflame1_2769[0]};
static bool anim_levelfireplatformflame1_2769_initialized;
class LevelFirePlatformFlame1_2769 : public Active
{
public:
    LevelFirePlatformFlame1_2769(int x, int y) : Active(x, y, LevelFirePlatformFlame1_2769_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_FirePlatformFlame 1", 25);
#endif
        this->animations = &anim_levelfireplatformflame1_2769;
        if (!anim_levelfireplatformflame1_2769_initialized) {
            anim_levelfireplatformflame1_2769_initialized = true;
            images_levelfireplatformflame1_2769_0_0[0] = get_internal_image(8577);
            images_levelfireplatformflame1_2769_0_0[1] = get_internal_image(8579);
            images_levelfireplatformflame1_2769_0_0[2] = get_internal_image(8580);
            images_levelfireplatformflame1_2769_0_0[3] = get_internal_image(8588);
            images_levelfireplatformflame1_2769_0_0[4] = get_internal_image(8589);
            images_levelfireplatformflame1_2769_0_1[0] = get_internal_image(11157);
            images_levelfireplatformflame1_2769_0_1[1] = get_internal_image(11161);
            images_levelfireplatformflame1_2769_0_1[2] = get_internal_image(11162);
            images_levelfireplatformflame1_2769_0_16[0] = get_internal_image(11163);
            images_levelfireplatformflame1_2769_0_16[1] = get_internal_image(11164);
            images_levelfireplatformflame1_2769_0_16[2] = get_internal_image(11166);
            images_levelfireplatformflame1_2769_0_16[3] = get_internal_image(11167);
            images_levelfireplatformflame1_2769_0_16[4] = get_internal_image(11168);
            images_levelfireplatformflame1_2769_0_17[0] = get_internal_image(11169);
            images_levelfireplatformflame1_2769_0_17[1] = get_internal_image(11170);
            images_levelfireplatformflame1_2769_0_17[2] = get_internal_image(11171);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelfireplatformflame1_2769(int x, int y)
{
    return new (Active::pool.create()) LevelFirePlatformFlame1_2769(x, y);
}
static Image* images_levelfireplatformflame2_2770_0_0[5];
static Direction direction_levelfireplatformflame2_2770_0_0 = {0, 50, 50, 0, -1, images_levelfireplatformflame2_2770_0_0, 5};
static Image* images_levelfireplatformflame2_2770_0_1[3];
static Direction direction_levelfireplatformflame2_2770_0_1 = {1, 50, 50, 0, -1, images_levelfireplatformflame2_2770_0_1, 3};
static Image* images_levelfireplatformflame2_2770_0_16[5];
static Direction direction_levelfireplatformflame2_2770_0_16 = {16, 50, 50, 0, -1, images_levelfireplatformflame2_2770_0_16, 5};
static Image* images_levelfireplatformflame2_2770_0_17[3];
static Direction direction_levelfireplatformflame2_2770_0_17 = {17, 50, 50, 0, -1, images_levelfireplatformflame2_2770_0_17, 3};
static Animation anim_levelfireplatformflame2_2770_0 = {&direction_levelfireplatformflame2_2770_0_0, &direction_levelfireplatformflame2_2770_0_1, &direction_levelfireplatformflame2_2770_0_1, &direction_levelfireplatformflame2_2770_0_1, &direction_levelfireplatformflame2_2770_0_1, &direction_levelfireplatformflame2_2770_0_1, &direction_levelfireplatformflame2_2770_0_1, &direction_levelfireplatformflame2_2770_0_1, &direction_levelfireplatformflame2_2770_0_1, &direction_levelfireplatformflame2_2770_0_16, &direction_levelfireplatformflame2_2770_0_16, &direction_levelfireplatformflame2_2770_0_16, &direction_levelfireplatformflame2_2770_0_16, &direction_levelfireplatformflame2_2770_0_16, &direction_levelfireplatformflame2_2770_0_16, &direction_levelfireplatformflame2_2770_0_16, &direction_levelfireplatformflame2_2770_0_16, &direction_levelfireplatformflame2_2770_0_17, &direction_levelfireplatformflame2_2770_0_17, &direction_levelfireplatformflame2_2770_0_17, &direction_levelfireplatformflame2_2770_0_17, &direction_levelfireplatformflame2_2770_0_17, &direction_levelfireplatformflame2_2770_0_17, &direction_levelfireplatformflame2_2770_0_17, &direction_levelfireplatformflame2_2770_0_17, &direction_levelfireplatformflame2_2770_0_0, &direction_levelfireplatformflame2_2770_0_0, &direction_levelfireplatformflame2_2770_0_0, &direction_levelfireplatformflame2_2770_0_0, &direction_levelfireplatformflame2_2770_0_0, &direction_levelfireplatformflame2_2770_0_0, &direction_levelfireplatformflame2_2770_0_0};
static Animation * anim_array_levelfireplatformflame2_2770[1] = {&anim_levelfireplatformflame2_2770_0};
static Animations anim_levelfireplatformflame2_2770 = {1, &anim_array_levelfireplatformflame2_2770[0]};
static bool anim_levelfireplatformflame2_2770_initialized;
class LevelFirePlatformFlame2_2770 : public Active
{
public:
    LevelFirePlatformFlame2_2770(int x, int y) : Active(x, y, LevelFirePlatformFlame2_2770_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_FirePlatformFlame 2", 25);
#endif
        this->animations = &anim_levelfireplatformflame2_2770;
        if (!anim_levelfireplatformflame2_2770_initialized) {
            anim_levelfireplatformflame2_2770_initialized = true;
            images_levelfireplatformflame2_2770_0_0[0] = get_internal_image(8577);
            images_levelfireplatformflame2_2770_0_0[1] = get_internal_image(8579);
            images_levelfireplatformflame2_2770_0_0[2] = get_internal_image(8580);
            images_levelfireplatformflame2_2770_0_0[3] = get_internal_image(8588);
            images_levelfireplatformflame2_2770_0_0[4] = get_internal_image(8589);
            images_levelfireplatformflame2_2770_0_1[0] = get_internal_image(11157);
            images_levelfireplatformflame2_2770_0_1[1] = get_internal_image(11161);
            images_levelfireplatformflame2_2770_0_1[2] = get_internal_image(11162);
            images_levelfireplatformflame2_2770_0_16[0] = get_internal_image(11163);
            images_levelfireplatformflame2_2770_0_16[1] = get_internal_image(11164);
            images_levelfireplatformflame2_2770_0_16[2] = get_internal_image(11166);
            images_levelfireplatformflame2_2770_0_16[3] = get_internal_image(11167);
            images_levelfireplatformflame2_2770_0_16[4] = get_internal_image(11168);
            images_levelfireplatformflame2_2770_0_17[0] = get_internal_image(11169);
            images_levelfireplatformflame2_2770_0_17[1] = get_internal_image(11170);
            images_levelfireplatformflame2_2770_0_17[2] = get_internal_image(11171);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelfireplatformflame2_2770(int x, int y)
{
    return new (Active::pool.create()) LevelFirePlatformFlame2_2770(x, y);
}
static Image* images_levelfireplatform1_2771_0_0[2];
static Direction direction_levelfireplatform1_2771_0_0 = {0, 0, 0, 0, 1, images_levelfireplatform1_2771_0_0, 2};
static Animation anim_levelfireplatform1_2771_0 = {&direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, NULL, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0, &direction_levelfireplatform1_2771_0_0};
static Animation * anim_array_levelfireplatform1_2771[1] = {&anim_levelfireplatform1_2771_0};
static Animations anim_levelfireplatform1_2771 = {1, &anim_array_levelfireplatform1_2771[0]};
static bool anim_levelfireplatform1_2771_initialized;
class LevelFirePlatform1_2771 : public Active
{
public:
    LevelFirePlatform1_2771(int x, int y) : Active(x, y, LevelFirePlatform1_2771_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_FirePlatform 1", 20);
#endif
        this->animations = &anim_levelfireplatform1_2771;
        if (!anim_levelfireplatform1_2771_initialized) {
            anim_levelfireplatform1_2771_initialized = true;
            images_levelfireplatform1_2771_0_0[0] = get_internal_image(11179);
            images_levelfireplatform1_2771_0_0[1] = get_internal_image(10877);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 80);
    }
};
FrameObject * create_levelfireplatform1_2771(int x, int y)
{
    return new (Active::pool.create()) LevelFirePlatform1_2771(x, y);
}
static Image* images_levellift_2772_0_0[8];
static Direction direction_levellift_2772_0_0 = {0, 50, 50, 0, -1, images_levellift_2772_0_0, 8};
static Animation anim_levellift_2772_0 = {&direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, NULL, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0, &direction_levellift_2772_0_0};
static Animation * anim_array_levellift_2772[1] = {&anim_levellift_2772_0};
static Animations anim_levellift_2772 = {1, &anim_array_levellift_2772[0]};
static bool anim_levellift_2772_initialized;
class LevelLift_2772 : public Active
{
public:
    LevelLift_2772(int x, int y) : Active(x, y, LevelLift_2772_type)
    {
        // qualifiers: 14, 20
#ifndef NDEBUG
        name = std::string("Level_Lift", 10);
#endif
        this->animations = &anim_levellift_2772;
        if (!anim_levellift_2772_initialized) {
            anim_levellift_2772_initialized = true;
            images_levellift_2772_0_0[0] = get_internal_image(6654);
            images_levellift_2772_0_0[1] = get_internal_image(6679);
            images_levellift_2772_0_0[2] = get_internal_image(6686);
            images_levellift_2772_0_0[3] = get_internal_image(5303);
            images_levellift_2772_0_0[4] = get_internal_image(5599);
            images_levellift_2772_0_0[5] = get_internal_image(6417);
            images_levellift_2772_0_0[6] = get_internal_image(6593);
            images_levellift_2772_0_0[7] = get_internal_image(6594);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellift_2772(int x, int y)
{
    return new (Active::pool.create()) LevelLift_2772(x, y);
}
static Image* images_enemyseeker_2773_0_0[6];
static Direction direction_enemyseeker_2773_0_0 = {0, 16, 16, 0, -1, images_enemyseeker_2773_0_0, 6};
static Image* images_enemyseeker_2773_0_16[6];
static Direction direction_enemyseeker_2773_0_16 = {16, 16, 16, 0, -1, images_enemyseeker_2773_0_16, 6};
static Animation anim_enemyseeker_2773_0 = {&direction_enemyseeker_2773_0_0, &direction_enemyseeker_2773_0_0, &direction_enemyseeker_2773_0_0, &direction_enemyseeker_2773_0_0, &direction_enemyseeker_2773_0_0, &direction_enemyseeker_2773_0_0, &direction_enemyseeker_2773_0_0, &direction_enemyseeker_2773_0_0, NULL, &direction_enemyseeker_2773_0_16, &direction_enemyseeker_2773_0_16, &direction_enemyseeker_2773_0_16, &direction_enemyseeker_2773_0_16, &direction_enemyseeker_2773_0_16, &direction_enemyseeker_2773_0_16, &direction_enemyseeker_2773_0_16, &direction_enemyseeker_2773_0_16, &direction_enemyseeker_2773_0_16, &direction_enemyseeker_2773_0_16, &direction_enemyseeker_2773_0_16, &direction_enemyseeker_2773_0_16, &direction_enemyseeker_2773_0_16, &direction_enemyseeker_2773_0_16, &direction_enemyseeker_2773_0_16, NULL, &direction_enemyseeker_2773_0_0, &direction_enemyseeker_2773_0_0, &direction_enemyseeker_2773_0_0, &direction_enemyseeker_2773_0_0, &direction_enemyseeker_2773_0_0, &direction_enemyseeker_2773_0_0, &direction_enemyseeker_2773_0_0};
static Image* images_enemyseeker_2773_7_0[8];
static Direction direction_enemyseeker_2773_7_0 = {0, 25, 25, 5, -1, images_enemyseeker_2773_7_0, 8};
static Image* images_enemyseeker_2773_7_16[8];
static Direction direction_enemyseeker_2773_7_16 = {16, 25, 25, 5, -1, images_enemyseeker_2773_7_16, 8};
static Animation anim_enemyseeker_2773_7 = {&direction_enemyseeker_2773_7_0, &direction_enemyseeker_2773_7_0, &direction_enemyseeker_2773_7_0, &direction_enemyseeker_2773_7_0, &direction_enemyseeker_2773_7_0, &direction_enemyseeker_2773_7_0, &direction_enemyseeker_2773_7_0, &direction_enemyseeker_2773_7_0, NULL, &direction_enemyseeker_2773_7_16, &direction_enemyseeker_2773_7_16, &direction_enemyseeker_2773_7_16, &direction_enemyseeker_2773_7_16, &direction_enemyseeker_2773_7_16, &direction_enemyseeker_2773_7_16, &direction_enemyseeker_2773_7_16, &direction_enemyseeker_2773_7_16, &direction_enemyseeker_2773_7_16, &direction_enemyseeker_2773_7_16, &direction_enemyseeker_2773_7_16, &direction_enemyseeker_2773_7_16, &direction_enemyseeker_2773_7_16, &direction_enemyseeker_2773_7_16, &direction_enemyseeker_2773_7_16, NULL, &direction_enemyseeker_2773_7_0, &direction_enemyseeker_2773_7_0, &direction_enemyseeker_2773_7_0, &direction_enemyseeker_2773_7_0, &direction_enemyseeker_2773_7_0, &direction_enemyseeker_2773_7_0, &direction_enemyseeker_2773_7_0};
static Image* images_enemyseeker_2773_8_0[6];
static Direction direction_enemyseeker_2773_8_0 = {0, 25, 25, 0, 1, images_enemyseeker_2773_8_0, 6};
static Image* images_enemyseeker_2773_8_16[6];
static Direction direction_enemyseeker_2773_8_16 = {16, 25, 25, 0, 1, images_enemyseeker_2773_8_16, 6};
static Animation anim_enemyseeker_2773_8 = {&direction_enemyseeker_2773_8_0, &direction_enemyseeker_2773_8_0, &direction_enemyseeker_2773_8_0, &direction_enemyseeker_2773_8_0, &direction_enemyseeker_2773_8_0, &direction_enemyseeker_2773_8_0, &direction_enemyseeker_2773_8_0, &direction_enemyseeker_2773_8_0, NULL, &direction_enemyseeker_2773_8_16, &direction_enemyseeker_2773_8_16, &direction_enemyseeker_2773_8_16, &direction_enemyseeker_2773_8_16, &direction_enemyseeker_2773_8_16, &direction_enemyseeker_2773_8_16, &direction_enemyseeker_2773_8_16, &direction_enemyseeker_2773_8_16, &direction_enemyseeker_2773_8_16, &direction_enemyseeker_2773_8_16, &direction_enemyseeker_2773_8_16, &direction_enemyseeker_2773_8_16, &direction_enemyseeker_2773_8_16, &direction_enemyseeker_2773_8_16, &direction_enemyseeker_2773_8_16, NULL, &direction_enemyseeker_2773_8_0, &direction_enemyseeker_2773_8_0, &direction_enemyseeker_2773_8_0, &direction_enemyseeker_2773_8_0, &direction_enemyseeker_2773_8_0, &direction_enemyseeker_2773_8_0, &direction_enemyseeker_2773_8_0};
static Animation * anim_array_enemyseeker_2773[9] = {&anim_enemyseeker_2773_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyseeker_2773_7, &anim_enemyseeker_2773_8};
static Animations anim_enemyseeker_2773 = {9, &anim_array_enemyseeker_2773[0]};
static bool anim_enemyseeker_2773_initialized;
class EnemySeeker_2773 : public Active
{
public:
    EnemySeeker_2773(int x, int y) : Active(x, y, EnemySeeker_2773_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Seeker", 12);
#endif
        this->animations = &anim_enemyseeker_2773;
        if (!anim_enemyseeker_2773_initialized) {
            anim_enemyseeker_2773_initialized = true;
            images_enemyseeker_2773_0_0[0] = get_internal_image(6346);
            images_enemyseeker_2773_0_0[1] = get_internal_image(6346);
            images_enemyseeker_2773_0_0[2] = get_internal_image(10941);
            images_enemyseeker_2773_0_0[3] = get_internal_image(10942);
            images_enemyseeker_2773_0_0[4] = get_internal_image(10942);
            images_enemyseeker_2773_0_0[5] = get_internal_image(10941);
            images_enemyseeker_2773_0_16[0] = get_internal_image(4420);
            images_enemyseeker_2773_0_16[1] = get_internal_image(4420);
            images_enemyseeker_2773_0_16[2] = get_internal_image(10940);
            images_enemyseeker_2773_0_16[3] = get_internal_image(10987);
            images_enemyseeker_2773_0_16[4] = get_internal_image(10987);
            images_enemyseeker_2773_0_16[5] = get_internal_image(10940);
            images_enemyseeker_2773_7_0[0] = get_internal_image(6346);
            images_enemyseeker_2773_7_0[1] = get_internal_image(6308);
            images_enemyseeker_2773_7_0[2] = get_internal_image(5601);
            images_enemyseeker_2773_7_0[3] = get_internal_image(2989);
            images_enemyseeker_2773_7_0[4] = get_internal_image(3513);
            images_enemyseeker_2773_7_0[5] = get_internal_image(2989);
            images_enemyseeker_2773_7_0[6] = get_internal_image(10924);
            images_enemyseeker_2773_7_0[7] = get_internal_image(10936);
            images_enemyseeker_2773_7_16[0] = get_internal_image(4420);
            images_enemyseeker_2773_7_16[1] = get_internal_image(3611);
            images_enemyseeker_2773_7_16[2] = get_internal_image(2991);
            images_enemyseeker_2773_7_16[3] = get_internal_image(2988);
            images_enemyseeker_2773_7_16[4] = get_internal_image(2562);
            images_enemyseeker_2773_7_16[5] = get_internal_image(2988);
            images_enemyseeker_2773_7_16[6] = get_internal_image(10935);
            images_enemyseeker_2773_7_16[7] = get_internal_image(10937);
            images_enemyseeker_2773_8_0[0] = get_internal_image(2989);
            images_enemyseeker_2773_8_0[1] = get_internal_image(3513);
            images_enemyseeker_2773_8_0[2] = get_internal_image(2989);
            images_enemyseeker_2773_8_0[3] = get_internal_image(5601);
            images_enemyseeker_2773_8_0[4] = get_internal_image(6308);
            images_enemyseeker_2773_8_0[5] = get_internal_image(6346);
            images_enemyseeker_2773_8_16[0] = get_internal_image(2988);
            images_enemyseeker_2773_8_16[1] = get_internal_image(2562);
            images_enemyseeker_2773_8_16[2] = get_internal_image(2988);
            images_enemyseeker_2773_8_16[3] = get_internal_image(2991);
            images_enemyseeker_2773_8_16[4] = get_internal_image(3611);
            images_enemyseeker_2773_8_16[5] = get_internal_image(4420);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(7, 5);
    }
};
FrameObject * create_enemyseeker_2773(int x, int y)
{
    return new (Active::pool.create()) EnemySeeker_2773(x, y);
}
static Image* images_levellifttop_2775_0_0[1];
static Direction direction_levellifttop_2775_0_0 = {0, 50, 50, 0, 1, images_levellifttop_2775_0_0, 1};
static Animation anim_levellifttop_2775_0 = {&direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, NULL, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0, &direction_levellifttop_2775_0_0};
static Animation * anim_array_levellifttop_2775[1] = {&anim_levellifttop_2775_0};
static Animations anim_levellifttop_2775 = {1, &anim_array_levellifttop_2775[0]};
static bool anim_levellifttop_2775_initialized;
class LevelLiftTop_2775 : public Active
{
public:
    LevelLiftTop_2775(int x, int y) : Active(x, y, LevelLiftTop_2775_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Lift_Top", 14);
#endif
        set_visible(false);
        this->animations = &anim_levellifttop_2775;
        if (!anim_levellifttop_2775_initialized) {
            anim_levellifttop_2775_initialized = true;
            images_levellifttop_2775_0_0[0] = get_internal_image(3871);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellifttop_2775(int x, int y)
{
    return new (Active::pool.create()) LevelLiftTop_2775(x, y);
}
static Image* images_levelliftbottom_2776_0_0[1];
static Direction direction_levelliftbottom_2776_0_0 = {0, 50, 50, 0, 1, images_levelliftbottom_2776_0_0, 1};
static Animation anim_levelliftbottom_2776_0 = {&direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, NULL, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0, &direction_levelliftbottom_2776_0_0};
static Animation * anim_array_levelliftbottom_2776[1] = {&anim_levelliftbottom_2776_0};
static Animations anim_levelliftbottom_2776 = {1, &anim_array_levelliftbottom_2776[0]};
static bool anim_levelliftbottom_2776_initialized;
class LevelLiftBottom_2776 : public Active
{
public:
    LevelLiftBottom_2776(int x, int y) : Active(x, y, LevelLiftBottom_2776_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Lift_Bottom", 17);
#endif
        set_visible(false);
        this->animations = &anim_levelliftbottom_2776;
        if (!anim_levelliftbottom_2776_initialized) {
            anim_levelliftbottom_2776_initialized = true;
            images_levelliftbottom_2776_0_0[0] = get_internal_image(3871);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelliftbottom_2776(int x, int y)
{
    return new (Active::pool.create()) LevelLiftBottom_2776(x, y);
}
static Image* images_active5_2777_0_0[1];
static Direction direction_active5_2777_0_0 = {0, 50, 50, 0, 1, images_active5_2777_0_0, 1};
static Animation anim_active5_2777_0 = {&direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, NULL, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0, &direction_active5_2777_0_0};
static Animation * anim_array_active5_2777[1] = {&anim_active5_2777_0};
static Animations anim_active5_2777 = {1, &anim_array_active5_2777[0]};
static bool anim_active5_2777_initialized;
class Active5_2777 : public Active
{
public:
    Active5_2777(int x, int y) : Active(x, y, Active5_2777_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 5", 8);
#endif
        this->animations = &anim_active5_2777;
        if (!anim_active5_2777_initialized) {
            anim_active5_2777_initialized = true;
            images_active5_2777_0_0[0] = get_internal_image(6917);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active5_2777(int x, int y)
{
    return new (Active::pool.create()) Active5_2777(x, y);
}
static Image* images_enemypushuphitbox_2778_0_0[1];
static Direction direction_enemypushuphitbox_2778_0_0 = {0, 50, 50, 0, 1, images_enemypushuphitbox_2778_0_0, 1};
static Animation anim_enemypushuphitbox_2778_0 = {&direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, NULL, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0, &direction_enemypushuphitbox_2778_0_0};
static Image* images_enemypushuphitbox_2778_8_0[1];
static Direction direction_enemypushuphitbox_2778_8_0 = {0, 50, 50, 0, -1, images_enemypushuphitbox_2778_8_0, 1};
static Animation anim_enemypushuphitbox_2778_8 = {&direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, NULL, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0, &direction_enemypushuphitbox_2778_8_0};
static Animation * anim_array_enemypushuphitbox_2778[9] = {&anim_enemypushuphitbox_2778_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemypushuphitbox_2778_8};
static Animations anim_enemypushuphitbox_2778 = {9, &anim_array_enemypushuphitbox_2778[0]};
static bool anim_enemypushuphitbox_2778_initialized;
class EnemyPushupHitbox_2778 : public Active
{
public:
    EnemyPushupHitbox_2778(int x, int y) : Active(x, y, EnemyPushupHitbox_2778_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Pushup_hitbox", 19);
#endif
        set_visible(false);
        this->animations = &anim_enemypushuphitbox_2778;
        if (!anim_enemypushuphitbox_2778_initialized) {
            anim_enemypushuphitbox_2778_initialized = true;
            images_enemypushuphitbox_2778_0_0[0] = get_internal_image(8582);
            images_enemypushuphitbox_2778_8_0[0] = get_internal_image(10938);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 16);
    }
};
FrameObject * create_enemypushuphitbox_2778(int x, int y)
{
    return new (Active::pool.create()) EnemyPushupHitbox_2778(x, y);
}
static Image* images_levelscrollingplatformflame1_2779_0_0[5];
static Direction direction_levelscrollingplatformflame1_2779_0_0 = {0, 50, 50, 0, -1, images_levelscrollingplatformflame1_2779_0_0, 5};
static Image* images_levelscrollingplatformflame1_2779_0_1[3];
static Direction direction_levelscrollingplatformflame1_2779_0_1 = {1, 50, 50, 0, -1, images_levelscrollingplatformflame1_2779_0_1, 3};
static Image* images_levelscrollingplatformflame1_2779_0_16[5];
static Direction direction_levelscrollingplatformflame1_2779_0_16 = {16, 50, 50, 0, -1, images_levelscrollingplatformflame1_2779_0_16, 5};
static Image* images_levelscrollingplatformflame1_2779_0_17[3];
static Direction direction_levelscrollingplatformflame1_2779_0_17 = {17, 50, 50, 0, -1, images_levelscrollingplatformflame1_2779_0_17, 3};
static Animation anim_levelscrollingplatformflame1_2779_0 = {&direction_levelscrollingplatformflame1_2779_0_0, &direction_levelscrollingplatformflame1_2779_0_1, &direction_levelscrollingplatformflame1_2779_0_1, &direction_levelscrollingplatformflame1_2779_0_1, &direction_levelscrollingplatformflame1_2779_0_1, &direction_levelscrollingplatformflame1_2779_0_1, &direction_levelscrollingplatformflame1_2779_0_1, &direction_levelscrollingplatformflame1_2779_0_1, &direction_levelscrollingplatformflame1_2779_0_1, &direction_levelscrollingplatformflame1_2779_0_16, &direction_levelscrollingplatformflame1_2779_0_16, &direction_levelscrollingplatformflame1_2779_0_16, &direction_levelscrollingplatformflame1_2779_0_16, &direction_levelscrollingplatformflame1_2779_0_16, &direction_levelscrollingplatformflame1_2779_0_16, &direction_levelscrollingplatformflame1_2779_0_16, &direction_levelscrollingplatformflame1_2779_0_16, &direction_levelscrollingplatformflame1_2779_0_17, &direction_levelscrollingplatformflame1_2779_0_17, &direction_levelscrollingplatformflame1_2779_0_17, &direction_levelscrollingplatformflame1_2779_0_17, &direction_levelscrollingplatformflame1_2779_0_17, &direction_levelscrollingplatformflame1_2779_0_17, &direction_levelscrollingplatformflame1_2779_0_17, &direction_levelscrollingplatformflame1_2779_0_17, &direction_levelscrollingplatformflame1_2779_0_0, &direction_levelscrollingplatformflame1_2779_0_0, &direction_levelscrollingplatformflame1_2779_0_0, &direction_levelscrollingplatformflame1_2779_0_0, &direction_levelscrollingplatformflame1_2779_0_0, &direction_levelscrollingplatformflame1_2779_0_0, &direction_levelscrollingplatformflame1_2779_0_0};
static Animation * anim_array_levelscrollingplatformflame1_2779[1] = {&anim_levelscrollingplatformflame1_2779_0};
static Animations anim_levelscrollingplatformflame1_2779 = {1, &anim_array_levelscrollingplatformflame1_2779[0]};
static bool anim_levelscrollingplatformflame1_2779_initialized;
class LevelScrollingPlatformFlame1_2779 : public Active
{
public:
    LevelScrollingPlatformFlame1_2779(int x, int y) : Active(x, y, LevelScrollingPlatformFlame1_2779_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ScrollingPlatformFlame 1", 30);
#endif
        this->animations = &anim_levelscrollingplatformflame1_2779;
        if (!anim_levelscrollingplatformflame1_2779_initialized) {
            anim_levelscrollingplatformflame1_2779_initialized = true;
            images_levelscrollingplatformflame1_2779_0_0[0] = get_internal_image(11184);
            images_levelscrollingplatformflame1_2779_0_0[1] = get_internal_image(11185);
            images_levelscrollingplatformflame1_2779_0_0[2] = get_internal_image(11186);
            images_levelscrollingplatformflame1_2779_0_0[3] = get_internal_image(11187);
            images_levelscrollingplatformflame1_2779_0_0[4] = get_internal_image(11188);
            images_levelscrollingplatformflame1_2779_0_1[0] = get_internal_image(11189);
            images_levelscrollingplatformflame1_2779_0_1[1] = get_internal_image(11190);
            images_levelscrollingplatformflame1_2779_0_1[2] = get_internal_image(11191);
            images_levelscrollingplatformflame1_2779_0_16[0] = get_internal_image(11192);
            images_levelscrollingplatformflame1_2779_0_16[1] = get_internal_image(11193);
            images_levelscrollingplatformflame1_2779_0_16[2] = get_internal_image(11194);
            images_levelscrollingplatformflame1_2779_0_16[3] = get_internal_image(11195);
            images_levelscrollingplatformflame1_2779_0_16[4] = get_internal_image(11196);
            images_levelscrollingplatformflame1_2779_0_17[0] = get_internal_image(11197);
            images_levelscrollingplatformflame1_2779_0_17[1] = get_internal_image(11198);
            images_levelscrollingplatformflame1_2779_0_17[2] = get_internal_image(11199);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelscrollingplatformflame1_2779(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingPlatformFlame1_2779(x, y);
}
static Image* images_levelscrollingplatformflame2_2780_0_0[5];
static Direction direction_levelscrollingplatformflame2_2780_0_0 = {0, 50, 50, 0, -1, images_levelscrollingplatformflame2_2780_0_0, 5};
static Image* images_levelscrollingplatformflame2_2780_0_1[3];
static Direction direction_levelscrollingplatformflame2_2780_0_1 = {1, 50, 50, 0, -1, images_levelscrollingplatformflame2_2780_0_1, 3};
static Image* images_levelscrollingplatformflame2_2780_0_16[5];
static Direction direction_levelscrollingplatformflame2_2780_0_16 = {16, 50, 50, 0, -1, images_levelscrollingplatformflame2_2780_0_16, 5};
static Image* images_levelscrollingplatformflame2_2780_0_17[3];
static Direction direction_levelscrollingplatformflame2_2780_0_17 = {17, 50, 50, 0, -1, images_levelscrollingplatformflame2_2780_0_17, 3};
static Animation anim_levelscrollingplatformflame2_2780_0 = {&direction_levelscrollingplatformflame2_2780_0_0, &direction_levelscrollingplatformflame2_2780_0_1, &direction_levelscrollingplatformflame2_2780_0_1, &direction_levelscrollingplatformflame2_2780_0_1, &direction_levelscrollingplatformflame2_2780_0_1, &direction_levelscrollingplatformflame2_2780_0_1, &direction_levelscrollingplatformflame2_2780_0_1, &direction_levelscrollingplatformflame2_2780_0_1, &direction_levelscrollingplatformflame2_2780_0_1, &direction_levelscrollingplatformflame2_2780_0_16, &direction_levelscrollingplatformflame2_2780_0_16, &direction_levelscrollingplatformflame2_2780_0_16, &direction_levelscrollingplatformflame2_2780_0_16, &direction_levelscrollingplatformflame2_2780_0_16, &direction_levelscrollingplatformflame2_2780_0_16, &direction_levelscrollingplatformflame2_2780_0_16, &direction_levelscrollingplatformflame2_2780_0_16, &direction_levelscrollingplatformflame2_2780_0_17, &direction_levelscrollingplatformflame2_2780_0_17, &direction_levelscrollingplatformflame2_2780_0_17, &direction_levelscrollingplatformflame2_2780_0_17, &direction_levelscrollingplatformflame2_2780_0_17, &direction_levelscrollingplatformflame2_2780_0_17, &direction_levelscrollingplatformflame2_2780_0_17, &direction_levelscrollingplatformflame2_2780_0_17, &direction_levelscrollingplatformflame2_2780_0_0, &direction_levelscrollingplatformflame2_2780_0_0, &direction_levelscrollingplatformflame2_2780_0_0, &direction_levelscrollingplatformflame2_2780_0_0, &direction_levelscrollingplatformflame2_2780_0_0, &direction_levelscrollingplatformflame2_2780_0_0, &direction_levelscrollingplatformflame2_2780_0_0};
static Animation * anim_array_levelscrollingplatformflame2_2780[1] = {&anim_levelscrollingplatformflame2_2780_0};
static Animations anim_levelscrollingplatformflame2_2780 = {1, &anim_array_levelscrollingplatformflame2_2780[0]};
static bool anim_levelscrollingplatformflame2_2780_initialized;
class LevelScrollingPlatformFlame2_2780 : public Active
{
public:
    LevelScrollingPlatformFlame2_2780(int x, int y) : Active(x, y, LevelScrollingPlatformFlame2_2780_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ScrollingPlatformFlame 2", 30);
#endif
        this->animations = &anim_levelscrollingplatformflame2_2780;
        if (!anim_levelscrollingplatformflame2_2780_initialized) {
            anim_levelscrollingplatformflame2_2780_initialized = true;
            images_levelscrollingplatformflame2_2780_0_0[0] = get_internal_image(11184);
            images_levelscrollingplatformflame2_2780_0_0[1] = get_internal_image(11185);
            images_levelscrollingplatformflame2_2780_0_0[2] = get_internal_image(11186);
            images_levelscrollingplatformflame2_2780_0_0[3] = get_internal_image(11187);
            images_levelscrollingplatformflame2_2780_0_0[4] = get_internal_image(11188);
            images_levelscrollingplatformflame2_2780_0_1[0] = get_internal_image(11189);
            images_levelscrollingplatformflame2_2780_0_1[1] = get_internal_image(11190);
            images_levelscrollingplatformflame2_2780_0_1[2] = get_internal_image(11191);
            images_levelscrollingplatformflame2_2780_0_16[0] = get_internal_image(11192);
            images_levelscrollingplatformflame2_2780_0_16[1] = get_internal_image(11193);
            images_levelscrollingplatformflame2_2780_0_16[2] = get_internal_image(11194);
            images_levelscrollingplatformflame2_2780_0_16[3] = get_internal_image(11195);
            images_levelscrollingplatformflame2_2780_0_16[4] = get_internal_image(11196);
            images_levelscrollingplatformflame2_2780_0_17[0] = get_internal_image(11197);
            images_levelscrollingplatformflame2_2780_0_17[1] = get_internal_image(11198);
            images_levelscrollingplatformflame2_2780_0_17[2] = get_internal_image(11199);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelscrollingplatformflame2_2780(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingPlatformFlame2_2780(x, y);
}
static Image* images_enemypushup_2781_0_0[8];
static Direction direction_enemypushup_2781_0_0 = {0, 100, 100, 0, 1, images_enemypushup_2781_0_0, 8};
static Image* images_enemypushup_2781_0_1[8];
static Direction direction_enemypushup_2781_0_1 = {1, 100, 100, 0, 1, images_enemypushup_2781_0_1, 8};
static Image* images_enemypushup_2781_0_8[1];
static Direction direction_enemypushup_2781_0_8 = {8, 50, 50, 0, 1, images_enemypushup_2781_0_8, 1};
static Animation anim_enemypushup_2781_0 = {&direction_enemypushup_2781_0_0, &direction_enemypushup_2781_0_1, &direction_enemypushup_2781_0_1, &direction_enemypushup_2781_0_1, &direction_enemypushup_2781_0_1, &direction_enemypushup_2781_0_8, &direction_enemypushup_2781_0_8, &direction_enemypushup_2781_0_8, &direction_enemypushup_2781_0_8, &direction_enemypushup_2781_0_8, &direction_enemypushup_2781_0_8, &direction_enemypushup_2781_0_8, &direction_enemypushup_2781_0_8, &direction_enemypushup_2781_0_8, &direction_enemypushup_2781_0_8, &direction_enemypushup_2781_0_8, &direction_enemypushup_2781_0_8, &direction_enemypushup_2781_0_8, &direction_enemypushup_2781_0_8, &direction_enemypushup_2781_0_8, NULL, &direction_enemypushup_2781_0_0, &direction_enemypushup_2781_0_0, &direction_enemypushup_2781_0_0, &direction_enemypushup_2781_0_0, &direction_enemypushup_2781_0_0, &direction_enemypushup_2781_0_0, &direction_enemypushup_2781_0_0, &direction_enemypushup_2781_0_0, &direction_enemypushup_2781_0_0, &direction_enemypushup_2781_0_0, &direction_enemypushup_2781_0_0};
static Image* images_enemypushup_2781_5_0[4];
static Direction direction_enemypushup_2781_5_0 = {0, 50, 50, 0, 3, images_enemypushup_2781_5_0, 4};
static Image* images_enemypushup_2781_5_1[4];
static Direction direction_enemypushup_2781_5_1 = {1, 50, 50, 0, 3, images_enemypushup_2781_5_1, 4};
static Animation anim_enemypushup_2781_5 = {&direction_enemypushup_2781_5_0, &direction_enemypushup_2781_5_1, &direction_enemypushup_2781_5_1, &direction_enemypushup_2781_5_1, &direction_enemypushup_2781_5_1, &direction_enemypushup_2781_5_1, &direction_enemypushup_2781_5_1, &direction_enemypushup_2781_5_1, &direction_enemypushup_2781_5_1, &direction_enemypushup_2781_5_1, &direction_enemypushup_2781_5_1, &direction_enemypushup_2781_5_1, &direction_enemypushup_2781_5_1, &direction_enemypushup_2781_5_1, &direction_enemypushup_2781_5_1, &direction_enemypushup_2781_5_1, &direction_enemypushup_2781_5_1, &direction_enemypushup_2781_5_0, &direction_enemypushup_2781_5_0, &direction_enemypushup_2781_5_0, &direction_enemypushup_2781_5_0, &direction_enemypushup_2781_5_0, &direction_enemypushup_2781_5_0, &direction_enemypushup_2781_5_0, &direction_enemypushup_2781_5_0, &direction_enemypushup_2781_5_0, &direction_enemypushup_2781_5_0, &direction_enemypushup_2781_5_0, &direction_enemypushup_2781_5_0, &direction_enemypushup_2781_5_0, &direction_enemypushup_2781_5_0, &direction_enemypushup_2781_5_0};
static Animation * anim_array_enemypushup_2781[6] = {&anim_enemypushup_2781_0, NULL, NULL, NULL, NULL, &anim_enemypushup_2781_5};
static Animations anim_enemypushup_2781 = {6, &anim_array_enemypushup_2781[0]};
static bool anim_enemypushup_2781_initialized;
class EnemyPushup_2781 : public Active
{
public:
    EnemyPushup_2781(int x, int y) : Active(x, y, EnemyPushup_2781_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Pushup", 12);
#endif
        this->animations = &anim_enemypushup_2781;
        if (!anim_enemypushup_2781_initialized) {
            anim_enemypushup_2781_initialized = true;
            images_enemypushup_2781_0_0[0] = get_internal_image(8182);
            images_enemypushup_2781_0_0[1] = get_internal_image(8185);
            images_enemypushup_2781_0_0[2] = get_internal_image(8182);
            images_enemypushup_2781_0_0[3] = get_internal_image(8197);
            images_enemypushup_2781_0_0[4] = get_internal_image(8232);
            images_enemypushup_2781_0_0[5] = get_internal_image(8388);
            images_enemypushup_2781_0_0[6] = get_internal_image(8575);
            images_enemypushup_2781_0_0[7] = get_internal_image(8388);
            images_enemypushup_2781_0_1[0] = get_internal_image(8388);
            images_enemypushup_2781_0_1[1] = get_internal_image(8575);
            images_enemypushup_2781_0_1[2] = get_internal_image(8388);
            images_enemypushup_2781_0_1[3] = get_internal_image(8232);
            images_enemypushup_2781_0_1[4] = get_internal_image(8197);
            images_enemypushup_2781_0_1[5] = get_internal_image(8182);
            images_enemypushup_2781_0_1[6] = get_internal_image(8185);
            images_enemypushup_2781_0_1[7] = get_internal_image(8182);
            images_enemypushup_2781_0_8[0] = get_internal_image(8576);
            images_enemypushup_2781_5_0[0] = get_internal_image(8583);
            images_enemypushup_2781_5_0[1] = get_internal_image(8587);
            images_enemypushup_2781_5_0[2] = get_internal_image(11165);
            images_enemypushup_2781_5_0[3] = get_internal_image(11173);
            images_enemypushup_2781_5_1[0] = get_internal_image(11175);
            images_enemypushup_2781_5_1[1] = get_internal_image(11175);
            images_enemypushup_2781_5_1[2] = get_internal_image(11176);
            images_enemypushup_2781_5_1[3] = get_internal_image(8185);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(1);
        create_alterables();
        alterables->values.set(3, 55);
    }
};
FrameObject * create_enemypushup_2781(int x, int y)
{
    return new (Active::pool.create()) EnemyPushup_2781(x, y);
}
static Image* images_bossroboshrimpsegment_2782_0_0[5];
static Direction direction_bossroboshrimpsegment_2782_0_0 = {0, 0, 0, 0, -1, images_bossroboshrimpsegment_2782_0_0, 5};
static Animation anim_bossroboshrimpsegment_2782_0 = {&direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, NULL, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0, &direction_bossroboshrimpsegment_2782_0_0};
static Image* images_bossroboshrimpsegment_2782_8_0[1];
static Direction direction_bossroboshrimpsegment_2782_8_0 = {0, 50, 50, 0, -1, images_bossroboshrimpsegment_2782_8_0, 1};
static Animation anim_bossroboshrimpsegment_2782_8 = {&direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, NULL, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0, &direction_bossroboshrimpsegment_2782_8_0};
static Image* images_bossroboshrimpsegment_2782_9_0[2];
static Direction direction_bossroboshrimpsegment_2782_9_0 = {0, 50, 50, 0, -1, images_bossroboshrimpsegment_2782_9_0, 2};
static Animation anim_bossroboshrimpsegment_2782_9 = {&direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, NULL, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0, &direction_bossroboshrimpsegment_2782_9_0};
static Animation * anim_array_bossroboshrimpsegment_2782[10] = {&anim_bossroboshrimpsegment_2782_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossroboshrimpsegment_2782_8, &anim_bossroboshrimpsegment_2782_9};
static Animations anim_bossroboshrimpsegment_2782 = {10, &anim_array_bossroboshrimpsegment_2782[0]};
static bool anim_bossroboshrimpsegment_2782_initialized;
class BossRoboShrimpSegment_2782 : public Active
{
public:
    BossRoboShrimpSegment_2782(int x, int y) : Active(x, y, BossRoboShrimpSegment_2782_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_RoboShrimpSegment", 22);
#endif
        this->animations = &anim_bossroboshrimpsegment_2782;
        if (!anim_bossroboshrimpsegment_2782_initialized) {
            anim_bossroboshrimpsegment_2782_initialized = true;
            images_bossroboshrimpsegment_2782_0_0[0] = get_internal_image(358);
            images_bossroboshrimpsegment_2782_0_0[1] = get_internal_image(7037);
            images_bossroboshrimpsegment_2782_0_0[2] = get_internal_image(7035);
            images_bossroboshrimpsegment_2782_0_0[3] = get_internal_image(7034);
            images_bossroboshrimpsegment_2782_0_0[4] = get_internal_image(7036);
            images_bossroboshrimpsegment_2782_8_0[0] = get_internal_image(601);
            images_bossroboshrimpsegment_2782_9_0[0] = get_internal_image(601);
            images_bossroboshrimpsegment_2782_9_0[1] = get_internal_image(11229);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_bossroboshrimpsegment_2782(int x, int y)
{
    return new (Active::pool.create()) BossRoboShrimpSegment_2782(x, y);
}
static Image* images_bossroboshrimp_2783_0_0[2];
static Direction direction_bossroboshrimp_2783_0_0 = {0, 0, 0, 0, -1, images_bossroboshrimp_2783_0_0, 2};
static Animation anim_bossroboshrimp_2783_0 = {&direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, NULL, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0, &direction_bossroboshrimp_2783_0_0};
static Image* images_bossroboshrimp_2783_8_0[2];
static Direction direction_bossroboshrimp_2783_8_0 = {0, 50, 50, 0, -1, images_bossroboshrimp_2783_8_0, 2};
static Animation anim_bossroboshrimp_2783_8 = {&direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, NULL, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0, &direction_bossroboshrimp_2783_8_0};
static Animation * anim_array_bossroboshrimp_2783[9] = {&anim_bossroboshrimp_2783_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossroboshrimp_2783_8};
static Animations anim_bossroboshrimp_2783 = {9, &anim_array_bossroboshrimp_2783[0]};
static bool anim_bossroboshrimp_2783_initialized;
class BossRoboShrimp_2783 : public Active
{
public:
    BossRoboShrimp_2783(int x, int y) : Active(x, y, BossRoboShrimp_2783_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_RoboShrimp", 15);
#endif
        this->animations = &anim_bossroboshrimp_2783;
        if (!anim_bossroboshrimp_2783_initialized) {
            anim_bossroboshrimp_2783_initialized = true;
            images_bossroboshrimp_2783_0_0[0] = get_internal_image(11231);
            images_bossroboshrimp_2783_0_0[1] = get_internal_image(7039);
            images_bossroboshrimp_2783_8_0[0] = get_internal_image(11233);
            images_bossroboshrimp_2783_8_0[1] = get_internal_image(11234);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
        alterables->values.set(7, 90);
    }
};
FrameObject * create_bossroboshrimp_2783(int x, int y)
{
    return new (Active::pool.create()) BossRoboShrimp_2783(x, y);
}
static Image* images_bossroboshrimplightning_2784_0_0[1];
static Direction direction_bossroboshrimplightning_2784_0_0 = {0, 100, 100, 0, -1, images_bossroboshrimplightning_2784_0_0, 1};
static Image* images_bossroboshrimplightning_2784_0_1[4];
static Direction direction_bossroboshrimplightning_2784_0_1 = {1, 70, 70, 0, -1, images_bossroboshrimplightning_2784_0_1, 4};
static Animation anim_bossroboshrimplightning_2784_0 = {&direction_bossroboshrimplightning_2784_0_0, &direction_bossroboshrimplightning_2784_0_1, &direction_bossroboshrimplightning_2784_0_1, &direction_bossroboshrimplightning_2784_0_1, &direction_bossroboshrimplightning_2784_0_1, &direction_bossroboshrimplightning_2784_0_1, &direction_bossroboshrimplightning_2784_0_1, &direction_bossroboshrimplightning_2784_0_1, &direction_bossroboshrimplightning_2784_0_1, &direction_bossroboshrimplightning_2784_0_1, &direction_bossroboshrimplightning_2784_0_1, &direction_bossroboshrimplightning_2784_0_1, &direction_bossroboshrimplightning_2784_0_1, &direction_bossroboshrimplightning_2784_0_1, &direction_bossroboshrimplightning_2784_0_1, &direction_bossroboshrimplightning_2784_0_1, &direction_bossroboshrimplightning_2784_0_1, &direction_bossroboshrimplightning_2784_0_0, &direction_bossroboshrimplightning_2784_0_0, &direction_bossroboshrimplightning_2784_0_0, &direction_bossroboshrimplightning_2784_0_0, &direction_bossroboshrimplightning_2784_0_0, &direction_bossroboshrimplightning_2784_0_0, &direction_bossroboshrimplightning_2784_0_0, &direction_bossroboshrimplightning_2784_0_0, &direction_bossroboshrimplightning_2784_0_0, &direction_bossroboshrimplightning_2784_0_0, &direction_bossroboshrimplightning_2784_0_0, &direction_bossroboshrimplightning_2784_0_0, &direction_bossroboshrimplightning_2784_0_0, &direction_bossroboshrimplightning_2784_0_0, &direction_bossroboshrimplightning_2784_0_0};
static Animation * anim_array_bossroboshrimplightning_2784[1] = {&anim_bossroboshrimplightning_2784_0};
static Animations anim_bossroboshrimplightning_2784 = {1, &anim_array_bossroboshrimplightning_2784[0]};
static bool anim_bossroboshrimplightning_2784_initialized;
class BossRoboShrimpLightning_2784 : public Active
{
public:
    BossRoboShrimpLightning_2784(int x, int y) : Active(x, y, BossRoboShrimpLightning_2784_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_RoboShrimpLightning", 24);
#endif
        this->animations = &anim_bossroboshrimplightning_2784;
        if (!anim_bossroboshrimplightning_2784_initialized) {
            anim_bossroboshrimplightning_2784_initialized = true;
            images_bossroboshrimplightning_2784_0_0[0] = get_internal_image(11236);
            images_bossroboshrimplightning_2784_0_1[0] = get_internal_image(11238);
            images_bossroboshrimplightning_2784_0_1[1] = get_internal_image(7042);
            images_bossroboshrimplightning_2784_0_1[2] = get_internal_image(7044);
            images_bossroboshrimplightning_2784_0_1[3] = get_internal_image(11237);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossroboshrimplightning_2784(int x, int y)
{
    return new (Active::pool.create()) BossRoboShrimpLightning_2784(x, y);
}
static Image* images_bossroboshrimptail_2785_0_0[5];
static Direction direction_bossroboshrimptail_2785_0_0 = {0, 50, 50, 0, -1, images_bossroboshrimptail_2785_0_0, 5};
static Animation anim_bossroboshrimptail_2785_0 = {&direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, NULL, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0, &direction_bossroboshrimptail_2785_0_0};
static Image* images_bossroboshrimptail_2785_9_0[2];
static Direction direction_bossroboshrimptail_2785_9_0 = {0, 50, 50, 0, -1, images_bossroboshrimptail_2785_9_0, 2};
static Animation anim_bossroboshrimptail_2785_9 = {&direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, NULL, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0, &direction_bossroboshrimptail_2785_9_0};
static Animation * anim_array_bossroboshrimptail_2785[10] = {&anim_bossroboshrimptail_2785_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossroboshrimptail_2785_9};
static Animations anim_bossroboshrimptail_2785 = {10, &anim_array_bossroboshrimptail_2785[0]};
static bool anim_bossroboshrimptail_2785_initialized;
class BossRoboShrimpTail_2785 : public Active
{
public:
    BossRoboShrimpTail_2785(int x, int y) : Active(x, y, BossRoboShrimpTail_2785_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_RoboShrimpTail", 19);
#endif
        this->animations = &anim_bossroboshrimptail_2785;
        if (!anim_bossroboshrimptail_2785_initialized) {
            anim_bossroboshrimptail_2785_initialized = true;
            images_bossroboshrimptail_2785_0_0[0] = get_internal_image(7040);
            images_bossroboshrimptail_2785_0_0[1] = get_internal_image(11215);
            images_bossroboshrimptail_2785_0_0[2] = get_internal_image(7875);
            images_bossroboshrimptail_2785_0_0[3] = get_internal_image(11230);
            images_bossroboshrimptail_2785_0_0[4] = get_internal_image(11239);
            images_bossroboshrimptail_2785_9_0[0] = get_internal_image(6689);
            images_bossroboshrimptail_2785_9_0[1] = get_internal_image(11228);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossroboshrimptail_2785(int x, int y)
{
    return new (Active::pool.create()) BossRoboShrimpTail_2785(x, y);
}
static Image* images_magmaflow_2786_0_0[4];
static Direction direction_magmaflow_2786_0_0 = {0, 50, 50, 0, -1, images_magmaflow_2786_0_0, 4};
static Animation anim_magmaflow_2786_0 = {&direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, NULL, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0, &direction_magmaflow_2786_0_0};
static Animation * anim_array_magmaflow_2786[1] = {&anim_magmaflow_2786_0};
static Animations anim_magmaflow_2786 = {1, &anim_array_magmaflow_2786[0]};
static bool anim_magmaflow_2786_initialized;
class MagmaFlow_2786 : public Active
{
public:
    MagmaFlow_2786(int x, int y) : Active(x, y, MagmaFlow_2786_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("MagmaFlow", 9);
#endif
        this->animations = &anim_magmaflow_2786;
        if (!anim_magmaflow_2786_initialized) {
            anim_magmaflow_2786_initialized = true;
            images_magmaflow_2786_0_0[0] = get_internal_image(6694);
            images_magmaflow_2786_0_0[1] = get_internal_image(7140);
            images_magmaflow_2786_0_0[2] = get_internal_image(6932);
            images_magmaflow_2786_0_0[3] = get_internal_image(7166);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_magmaflow_2786(int x, int y)
{
    return new (Active::pool.create()) MagmaFlow_2786(x, y);
}
static Image* images_levelscrollingplatform1_2787_0_0[1];
static Direction direction_levelscrollingplatform1_2787_0_0 = {0, 0, 0, 0, 1, images_levelscrollingplatform1_2787_0_0, 1};
static Image* images_levelscrollingplatform1_2787_0_8[2];
static Direction direction_levelscrollingplatform1_2787_0_8 = {8, 50, 50, 0, 1, images_levelscrollingplatform1_2787_0_8, 2};
static Animation anim_levelscrollingplatform1_2787_0 = {&direction_levelscrollingplatform1_2787_0_0, &direction_levelscrollingplatform1_2787_0_0, &direction_levelscrollingplatform1_2787_0_0, &direction_levelscrollingplatform1_2787_0_0, NULL, &direction_levelscrollingplatform1_2787_0_8, &direction_levelscrollingplatform1_2787_0_8, &direction_levelscrollingplatform1_2787_0_8, &direction_levelscrollingplatform1_2787_0_8, &direction_levelscrollingplatform1_2787_0_8, &direction_levelscrollingplatform1_2787_0_8, &direction_levelscrollingplatform1_2787_0_8, &direction_levelscrollingplatform1_2787_0_8, &direction_levelscrollingplatform1_2787_0_8, &direction_levelscrollingplatform1_2787_0_8, &direction_levelscrollingplatform1_2787_0_8, &direction_levelscrollingplatform1_2787_0_8, &direction_levelscrollingplatform1_2787_0_8, &direction_levelscrollingplatform1_2787_0_8, &direction_levelscrollingplatform1_2787_0_8, NULL, &direction_levelscrollingplatform1_2787_0_0, &direction_levelscrollingplatform1_2787_0_0, &direction_levelscrollingplatform1_2787_0_0, &direction_levelscrollingplatform1_2787_0_0, &direction_levelscrollingplatform1_2787_0_0, &direction_levelscrollingplatform1_2787_0_0, &direction_levelscrollingplatform1_2787_0_0, &direction_levelscrollingplatform1_2787_0_0, &direction_levelscrollingplatform1_2787_0_0, &direction_levelscrollingplatform1_2787_0_0, &direction_levelscrollingplatform1_2787_0_0};
static Animation * anim_array_levelscrollingplatform1_2787[1] = {&anim_levelscrollingplatform1_2787_0};
static Animations anim_levelscrollingplatform1_2787 = {1, &anim_array_levelscrollingplatform1_2787[0]};
static bool anim_levelscrollingplatform1_2787_initialized;
class LevelScrollingPlatform1_2787 : public Active
{
public:
    LevelScrollingPlatform1_2787(int x, int y) : Active(x, y, LevelScrollingPlatform1_2787_type)
    {
        // qualifiers: 14, 20
#ifndef NDEBUG
        name = std::string("Level_ScrollingPlatform 1", 25);
#endif
        set_visible(false);
        this->animations = &anim_levelscrollingplatform1_2787;
        if (!anim_levelscrollingplatform1_2787_initialized) {
            anim_levelscrollingplatform1_2787_initialized = true;
            images_levelscrollingplatform1_2787_0_0[0] = get_internal_image(11098);
            images_levelscrollingplatform1_2787_0_8[0] = get_internal_image(6935);
            images_levelscrollingplatform1_2787_0_8[1] = get_internal_image(6912);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelscrollingplatform1_2787(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingPlatform1_2787(x, y);
}
static Image* images_levelscrollingplatform2_2788_0_0[1];
static Direction direction_levelscrollingplatform2_2788_0_0 = {0, 0, 0, 0, 1, images_levelscrollingplatform2_2788_0_0, 1};
static Animation anim_levelscrollingplatform2_2788_0 = {&direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, NULL, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0, &direction_levelscrollingplatform2_2788_0_0};
static Animation * anim_array_levelscrollingplatform2_2788[1] = {&anim_levelscrollingplatform2_2788_0};
static Animations anim_levelscrollingplatform2_2788 = {1, &anim_array_levelscrollingplatform2_2788[0]};
static bool anim_levelscrollingplatform2_2788_initialized;
class LevelScrollingPlatform2_2788 : public Active
{
public:
    LevelScrollingPlatform2_2788(int x, int y) : Active(x, y, LevelScrollingPlatform2_2788_type)
    {
        // qualifiers: 14, 20
#ifndef NDEBUG
        name = std::string("Level_ScrollingPlatform 2", 25);
#endif
        set_visible(false);
        this->animations = &anim_levelscrollingplatform2_2788;
        if (!anim_levelscrollingplatform2_2788_initialized) {
            anim_levelscrollingplatform2_2788_initialized = true;
            images_levelscrollingplatform2_2788_0_0[0] = get_internal_image(6934);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelscrollingplatform2_2788(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingPlatform2_2788(x, y);
}
static Image* images_levelscrollingplatformend_2789_0_0[1];
static Direction direction_levelscrollingplatformend_2789_0_0 = {0, 50, 50, 0, 1, images_levelscrollingplatformend_2789_0_0, 1};
static Animation anim_levelscrollingplatformend_2789_0 = {&direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, NULL, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0, &direction_levelscrollingplatformend_2789_0_0};
static Animation * anim_array_levelscrollingplatformend_2789[1] = {&anim_levelscrollingplatformend_2789_0};
static Animations anim_levelscrollingplatformend_2789 = {1, &anim_array_levelscrollingplatformend_2789[0]};
static bool anim_levelscrollingplatformend_2789_initialized;
class LevelScrollingPlatformEnd_2789 : public Active
{
public:
    LevelScrollingPlatformEnd_2789(int x, int y) : Active(x, y, LevelScrollingPlatformEnd_2789_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ScrollingPlatformEnd", 26);
#endif
        set_visible(false);
        this->animations = &anim_levelscrollingplatformend_2789;
        if (!anim_levelscrollingplatformend_2789_initialized) {
            anim_levelscrollingplatformend_2789_initialized = true;
            images_levelscrollingplatformend_2789_0_0[0] = get_internal_image(6948);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelscrollingplatformend_2789(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingPlatformEnd_2789(x, y);
}
static Image* images_levelscrollingplatformstart_2790_0_0[1];
static Direction direction_levelscrollingplatformstart_2790_0_0 = {0, 50, 50, 0, 1, images_levelscrollingplatformstart_2790_0_0, 1};
static Animation anim_levelscrollingplatformstart_2790_0 = {&direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, NULL, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0, &direction_levelscrollingplatformstart_2790_0_0};
static Animation * anim_array_levelscrollingplatformstart_2790[1] = {&anim_levelscrollingplatformstart_2790_0};
static Animations anim_levelscrollingplatformstart_2790 = {1, &anim_array_levelscrollingplatformstart_2790[0]};
static bool anim_levelscrollingplatformstart_2790_initialized;
class LevelScrollingPlatformStart_2790 : public Active
{
public:
    LevelScrollingPlatformStart_2790(int x, int y) : Active(x, y, LevelScrollingPlatformStart_2790_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ScrollingPlatformStart", 28);
#endif
        set_visible(false);
        this->animations = &anim_levelscrollingplatformstart_2790;
        if (!anim_levelscrollingplatformstart_2790_initialized) {
            anim_levelscrollingplatformstart_2790_initialized = true;
            images_levelscrollingplatformstart_2790_0_0[0] = get_internal_image(6933);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelscrollingplatformstart_2790(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingPlatformStart_2790(x, y);
}
static Image* images_levelscrollingplatformplayerpush_2791_0_0[1];
static Direction direction_levelscrollingplatformplayerpush_2791_0_0 = {0, 50, 50, 0, 1, images_levelscrollingplatformplayerpush_2791_0_0, 1};
static Animation anim_levelscrollingplatformplayerpush_2791_0 = {&direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, NULL, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0, &direction_levelscrollingplatformplayerpush_2791_0_0};
static Animation * anim_array_levelscrollingplatformplayerpush_2791[1] = {&anim_levelscrollingplatformplayerpush_2791_0};
static Animations anim_levelscrollingplatformplayerpush_2791 = {1, &anim_array_levelscrollingplatformplayerpush_2791[0]};
static bool anim_levelscrollingplatformplayerpush_2791_initialized;
class LevelScrollingPlatformPlayerPush_2791 : public Active
{
public:
    LevelScrollingPlatformPlayerPush_2791(int x, int y) : Active(x, y, LevelScrollingPlatformPlayerPush_2791_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ScrollingPlatformPlayerPush", 33);
#endif
        set_visible(false);
        this->animations = &anim_levelscrollingplatformplayerpush_2791;
        if (!anim_levelscrollingplatformplayerpush_2791_initialized) {
            anim_levelscrollingplatformplayerpush_2791_initialized = true;
            images_levelscrollingplatformplayerpush_2791_0_0[0] = get_internal_image(4942);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelscrollingplatformplayerpush_2791(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingPlatformPlayerPush_2791(x, y);
}
static Image* images_lockeddoorbarrier_2792_0_0[1];
static Direction direction_lockeddoorbarrier_2792_0_0 = {0, 50, 50, 0, 1, images_lockeddoorbarrier_2792_0_0, 1};
static Animation anim_lockeddoorbarrier_2792_0 = {&direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, NULL, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0, &direction_lockeddoorbarrier_2792_0_0};
static Animation * anim_array_lockeddoorbarrier_2792[1] = {&anim_lockeddoorbarrier_2792_0};
static Animations anim_lockeddoorbarrier_2792 = {1, &anim_array_lockeddoorbarrier_2792[0]};
static bool anim_lockeddoorbarrier_2792_initialized;
class LockedDoorBarrier_2792 : public Active
{
public:
    LockedDoorBarrier_2792(int x, int y) : Active(x, y, LockedDoorBarrier_2792_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("LockedDoor_Barrier", 18);
#endif
        set_visible(false);
        this->animations = &anim_lockeddoorbarrier_2792;
        if (!anim_lockeddoorbarrier_2792_initialized) {
            anim_lockeddoorbarrier_2792_initialized = true;
            images_lockeddoorbarrier_2792_0_0[0] = get_internal_image(11143);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_lockeddoorbarrier_2792(int x, int y)
{
    return new (Active::pool.create()) LockedDoorBarrier_2792(x, y);
}
static Image* images_airventplatform_2793_0_0[1];
static Direction direction_airventplatform_2793_0_0 = {0, 50, 50, 0, 1, images_airventplatform_2793_0_0, 1};
static Animation anim_airventplatform_2793_0 = {&direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, NULL, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0, &direction_airventplatform_2793_0_0};
static Animation * anim_array_airventplatform_2793[1] = {&anim_airventplatform_2793_0};
static Animations anim_airventplatform_2793 = {1, &anim_array_airventplatform_2793[0]};
static bool anim_airventplatform_2793_initialized;
class AirVentPlatform_2793 : public Active
{
public:
    AirVentPlatform_2793(int x, int y) : Active(x, y, AirVentPlatform_2793_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("AirVent_Platform", 16);
#endif
        this->animations = &anim_airventplatform_2793;
        if (!anim_airventplatform_2793_initialized) {
            anim_airventplatform_2793_initialized = true;
            images_airventplatform_2793_0_0[0] = get_internal_image(4849);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_airventplatform_2793(int x, int y)
{
    return new (Active::pool.create()) AirVentPlatform_2793(x, y);
}
static Image* images_hazardspikesup_2794_0_0[1];
static Direction direction_hazardspikesup_2794_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup_2794_0_0, 1};
static Animation anim_hazardspikesup_2794_0 = {&direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, NULL, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0, &direction_hazardspikesup_2794_0_0};
static Animation * anim_array_hazardspikesup_2794[1] = {&anim_hazardspikesup_2794_0};
static Animations anim_hazardspikesup_2794 = {1, &anim_array_hazardspikesup_2794[0]};
static bool anim_hazardspikesup_2794_initialized;
class HazardSpikesUp_2794 : public Active
{
public:
    HazardSpikesUp_2794(int x, int y) : Active(x, y, HazardSpikesUp_2794_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up", 16);
#endif
        this->animations = &anim_hazardspikesup_2794;
        if (!anim_hazardspikesup_2794_initialized) {
            anim_hazardspikesup_2794_initialized = true;
            images_hazardspikesup_2794_0_0[0] = get_internal_image(7145);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup_2794(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp_2794(x, y);
}
static Image* images_metaldoorfront_2795_0_0[10];
static Direction direction_metaldoorfront_2795_0_0 = {0, 0, 0, 0, 1, images_metaldoorfront_2795_0_0, 10};
static Animation anim_metaldoorfront_2795_0 = {&direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, NULL, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0, &direction_metaldoorfront_2795_0_0};
static Animation * anim_array_metaldoorfront_2795[1] = {&anim_metaldoorfront_2795_0};
static Animations anim_metaldoorfront_2795 = {1, &anim_array_metaldoorfront_2795[0]};
static bool anim_metaldoorfront_2795_initialized;
class MetalDoorFront_2795 : public Active
{
public:
    MetalDoorFront_2795(int x, int y) : Active(x, y, MetalDoorFront_2795_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("MetalDoor_front", 15);
#endif
        this->animations = &anim_metaldoorfront_2795;
        if (!anim_metaldoorfront_2795_initialized) {
            anim_metaldoorfront_2795_initialized = true;
            images_metaldoorfront_2795_0_0[0] = get_internal_image(13252);
            images_metaldoorfront_2795_0_0[1] = get_internal_image(13256);
            images_metaldoorfront_2795_0_0[2] = get_internal_image(13252);
            images_metaldoorfront_2795_0_0[3] = get_internal_image(13258);
            images_metaldoorfront_2795_0_0[4] = get_internal_image(13254);
            images_metaldoorfront_2795_0_0[5] = get_internal_image(13253);
            images_metaldoorfront_2795_0_0[6] = get_internal_image(13260);
            images_metaldoorfront_2795_0_0[7] = get_internal_image(13253);
            images_metaldoorfront_2795_0_0[8] = get_internal_image(13255);
            images_metaldoorfront_2795_0_0[9] = get_internal_image(13253);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_metaldoorfront_2795(int x, int y)
{
    return new (Active::pool.create()) MetalDoorFront_2795(x, y);
}
static Image* images_lockeddoorfront_2796_0_0[10];
static Direction direction_lockeddoorfront_2796_0_0 = {0, 0, 0, 0, 1, images_lockeddoorfront_2796_0_0, 10};
static Animation anim_lockeddoorfront_2796_0 = {&direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, NULL, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0, &direction_lockeddoorfront_2796_0_0};
static Animation * anim_array_lockeddoorfront_2796[1] = {&anim_lockeddoorfront_2796_0};
static Animations anim_lockeddoorfront_2796 = {1, &anim_array_lockeddoorfront_2796[0]};
static bool anim_lockeddoorfront_2796_initialized;
class LockedDoorFront_2796 : public Active
{
public:
    LockedDoorFront_2796(int x, int y) : Active(x, y, LockedDoorFront_2796_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LockedDoor_front", 16);
#endif
        this->animations = &anim_lockeddoorfront_2796;
        if (!anim_lockeddoorfront_2796_initialized) {
            anim_lockeddoorfront_2796_initialized = true;
            images_lockeddoorfront_2796_0_0[0] = get_internal_image(13259);
            images_lockeddoorfront_2796_0_0[1] = get_internal_image(13264);
            images_lockeddoorfront_2796_0_0[2] = get_internal_image(13259);
            images_lockeddoorfront_2796_0_0[3] = get_internal_image(13265);
            images_lockeddoorfront_2796_0_0[4] = get_internal_image(13254);
            images_lockeddoorfront_2796_0_0[5] = get_internal_image(13253);
            images_lockeddoorfront_2796_0_0[6] = get_internal_image(13260);
            images_lockeddoorfront_2796_0_0[7] = get_internal_image(13253);
            images_lockeddoorfront_2796_0_0[8] = get_internal_image(13255);
            images_lockeddoorfront_2796_0_0[9] = get_internal_image(13253);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_lockeddoorfront_2796(int x, int y)
{
    return new (Active::pool.create()) LockedDoorFront_2796(x, y);
}
static Image* images_lockeddoorseal_2797_0_0[5];
static Direction direction_lockeddoorseal_2797_0_0 = {0, 50, 50, 0, -1, images_lockeddoorseal_2797_0_0, 5};
static Animation anim_lockeddoorseal_2797_0 = {&direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, NULL, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0, &direction_lockeddoorseal_2797_0_0};
static Animation * anim_array_lockeddoorseal_2797[1] = {&anim_lockeddoorseal_2797_0};
static Animations anim_lockeddoorseal_2797 = {1, &anim_array_lockeddoorseal_2797[0]};
static bool anim_lockeddoorseal_2797_initialized;
class LockedDoorSeal_2797 : public Active
{
public:
    LockedDoorSeal_2797(int x, int y) : Active(x, y, LockedDoorSeal_2797_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LockedDoor_Seal", 15);
#endif
        this->animations = &anim_lockeddoorseal_2797;
        if (!anim_lockeddoorseal_2797_initialized) {
            anim_lockeddoorseal_2797_initialized = true;
            images_lockeddoorseal_2797_0_0[0] = get_internal_image(13270);
            images_lockeddoorseal_2797_0_0[1] = get_internal_image(13271);
            images_lockeddoorseal_2797_0_0[2] = get_internal_image(13272);
            images_lockeddoorseal_2797_0_0[3] = get_internal_image(13273);
            images_lockeddoorseal_2797_0_0[4] = get_internal_image(13274);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_lockeddoorseal_2797(int x, int y)
{
    return new (Active::pool.create()) LockedDoorSeal_2797(x, y);
}
class GUIKeycards_2798 : public Counter
{
public:
    GUIKeycards_2798(int x, int y) : Counter(x, y, GUIKeycards_2798_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Keycards", 12);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        type = IMAGE_COUNTER;
        static Image * counter_images[14];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(508);
            counter_images[1] = get_internal_image(393);
            counter_images[2] = get_internal_image(389);
            counter_images[3] = get_internal_image(418);
            counter_images[4] = get_internal_image(505);
            counter_images[5] = get_internal_image(519);
            counter_images[6] = get_internal_image(2046);
            counter_images[7] = get_internal_image(2048);
            counter_images[8] = get_internal_image(2883);
            counter_images[9] = get_internal_image(2887);
            counter_images[10] = get_internal_image(3578);
            counter_images[11] = get_internal_image(1548);
            counter_images[12] = get_internal_image(3951);
            counter_images[13] = get_internal_image(210);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 9;
        set(0);
    }
};
FrameObject * create_guikeycards_2798(int x, int y)
{
    return new (Counter::pool.create()) GUIKeycards_2798(x, y);
}
static Image* images_guikeycardicon_2799_0_0[1];
static Direction direction_guikeycardicon_2799_0_0 = {0, 50, 50, 0, 1, images_guikeycardicon_2799_0_0, 1};
static Animation anim_guikeycardicon_2799_0 = {&direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, NULL, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0, &direction_guikeycardicon_2799_0_0};
static Image* images_guikeycardicon_2799_7_0[13];
static Direction direction_guikeycardicon_2799_7_0 = {0, 50, 50, 0, 1, images_guikeycardicon_2799_7_0, 13};
static Animation anim_guikeycardicon_2799_7 = {&direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, NULL, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0, &direction_guikeycardicon_2799_7_0};
static Animation * anim_array_guikeycardicon_2799[8] = {&anim_guikeycardicon_2799_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_guikeycardicon_2799_7};
static Animations anim_guikeycardicon_2799 = {8, &anim_array_guikeycardicon_2799[0]};
static bool anim_guikeycardicon_2799_initialized;
class GUIKeycardIcon_2799 : public Active
{
public:
    GUIKeycardIcon_2799(int x, int y) : Active(x, y, GUIKeycardIcon_2799_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_KeycardIcon", 15);
#endif
        set_visible(false);
        this->animations = &anim_guikeycardicon_2799;
        if (!anim_guikeycardicon_2799_initialized) {
            anim_guikeycardicon_2799_initialized = true;
            images_guikeycardicon_2799_0_0[0] = get_internal_image(7153);
            images_guikeycardicon_2799_7_0[0] = get_internal_image(7153);
            images_guikeycardicon_2799_7_0[1] = get_internal_image(7265);
            images_guikeycardicon_2799_7_0[2] = get_internal_image(7153);
            images_guikeycardicon_2799_7_0[3] = get_internal_image(7265);
            images_guikeycardicon_2799_7_0[4] = get_internal_image(7137);
            images_guikeycardicon_2799_7_0[5] = get_internal_image(7155);
            images_guikeycardicon_2799_7_0[6] = get_internal_image(7158);
            images_guikeycardicon_2799_7_0[7] = get_internal_image(7156);
            images_guikeycardicon_2799_7_0[8] = get_internal_image(7159);
            images_guikeycardicon_2799_7_0[9] = get_internal_image(7162);
            images_guikeycardicon_2799_7_0[10] = get_internal_image(7163);
            images_guikeycardicon_2799_7_0[11] = get_internal_image(7264);
            images_guikeycardicon_2799_7_0[12] = get_internal_image(7153);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_guikeycardicon_2799(int x, int y)
{
    return new (Active::pool.create()) GUIKeycardIcon_2799(x, y);
}
class LevelParallaxPiece7_2800 : public SystemBox
{
public:
    LevelParallaxPiece7_2800(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_2800_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 640;
        image = get_internal_image(1607);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_2800(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_2800(x, y);
}
static Image* images_enemylavasquidlaser_2801_0_0[3];
static Direction direction_enemylavasquidlaser_2801_0_0 = {0, 25, 25, 0, -1, images_enemylavasquidlaser_2801_0_0, 3};
static Animation anim_enemylavasquidlaser_2801_0 = {&direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, NULL, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0, &direction_enemylavasquidlaser_2801_0_0};
static Animation * anim_array_enemylavasquidlaser_2801[1] = {&anim_enemylavasquidlaser_2801_0};
static Animations anim_enemylavasquidlaser_2801 = {1, &anim_array_enemylavasquidlaser_2801[0]};
static bool anim_enemylavasquidlaser_2801_initialized;
class EnemyLavaSquidLaser_2801 : public Active
{
public:
    EnemyLavaSquidLaser_2801(int x, int y) : Active(x, y, EnemyLavaSquidLaser_2801_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_LavaSquidLaser", 20);
#endif
        this->animations = &anim_enemylavasquidlaser_2801;
        if (!anim_enemylavasquidlaser_2801_initialized) {
            anim_enemylavasquidlaser_2801_initialized = true;
            images_enemylavasquidlaser_2801_0_0[0] = get_internal_image(12167);
            images_enemylavasquidlaser_2801_0_0[1] = get_internal_image(12168);
            images_enemylavasquidlaser_2801_0_0[2] = get_internal_image(12169);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 6);
    }
};
FrameObject * create_enemylavasquidlaser_2801(int x, int y)
{
    return new (Active::pool.create()) EnemyLavaSquidLaser_2801(x, y);
}
static Image* images_enemylavasquiddebris_2802_0_0[2];
static Direction direction_enemylavasquiddebris_2802_0_0 = {0, 0, 0, 0, 1, images_enemylavasquiddebris_2802_0_0, 2};
static Image* images_enemylavasquiddebris_2802_0_16[2];
static Direction direction_enemylavasquiddebris_2802_0_16 = {16, 0, 0, 0, 1, images_enemylavasquiddebris_2802_0_16, 2};
static Animation anim_enemylavasquiddebris_2802_0 = {&direction_enemylavasquiddebris_2802_0_0, &direction_enemylavasquiddebris_2802_0_0, &direction_enemylavasquiddebris_2802_0_0, &direction_enemylavasquiddebris_2802_0_0, &direction_enemylavasquiddebris_2802_0_0, &direction_enemylavasquiddebris_2802_0_0, &direction_enemylavasquiddebris_2802_0_0, &direction_enemylavasquiddebris_2802_0_0, NULL, &direction_enemylavasquiddebris_2802_0_16, &direction_enemylavasquiddebris_2802_0_16, &direction_enemylavasquiddebris_2802_0_16, &direction_enemylavasquiddebris_2802_0_16, &direction_enemylavasquiddebris_2802_0_16, &direction_enemylavasquiddebris_2802_0_16, &direction_enemylavasquiddebris_2802_0_16, &direction_enemylavasquiddebris_2802_0_16, &direction_enemylavasquiddebris_2802_0_16, &direction_enemylavasquiddebris_2802_0_16, &direction_enemylavasquiddebris_2802_0_16, &direction_enemylavasquiddebris_2802_0_16, &direction_enemylavasquiddebris_2802_0_16, &direction_enemylavasquiddebris_2802_0_16, &direction_enemylavasquiddebris_2802_0_16, NULL, &direction_enemylavasquiddebris_2802_0_0, &direction_enemylavasquiddebris_2802_0_0, &direction_enemylavasquiddebris_2802_0_0, &direction_enemylavasquiddebris_2802_0_0, &direction_enemylavasquiddebris_2802_0_0, &direction_enemylavasquiddebris_2802_0_0, &direction_enemylavasquiddebris_2802_0_0};
static Animation * anim_array_enemylavasquiddebris_2802[1] = {&anim_enemylavasquiddebris_2802_0};
static Animations anim_enemylavasquiddebris_2802 = {1, &anim_array_enemylavasquiddebris_2802[0]};
static bool anim_enemylavasquiddebris_2802_initialized;
class EnemyLavaSquidDebris_2802 : public Active
{
public:
    EnemyLavaSquidDebris_2802(int x, int y) : Active(x, y, EnemyLavaSquidDebris_2802_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_LavaSquidDebris", 21);
#endif
        this->animations = &anim_enemylavasquiddebris_2802;
        if (!anim_enemylavasquiddebris_2802_initialized) {
            anim_enemylavasquiddebris_2802_initialized = true;
            images_enemylavasquiddebris_2802_0_0[0] = get_internal_image(12170);
            images_enemylavasquiddebris_2802_0_0[1] = get_internal_image(12171);
            images_enemylavasquiddebris_2802_0_16[0] = get_internal_image(12172);
            images_enemylavasquiddebris_2802_0_16[1] = get_internal_image(12173);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemylavasquiddebris_2802(int x, int y)
{
    return new (Active::pool.create()) EnemyLavaSquidDebris_2802(x, y);
}
static Image* images_objectexplosiveblockdestroyer_2803_0_0[1];
static Direction direction_objectexplosiveblockdestroyer_2803_0_0 = {0, 50, 50, 0, 1, images_objectexplosiveblockdestroyer_2803_0_0, 1};
static Animation anim_objectexplosiveblockdestroyer_2803_0 = {&direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, NULL, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0, &direction_objectexplosiveblockdestroyer_2803_0_0};
static Animation * anim_array_objectexplosiveblockdestroyer_2803[1] = {&anim_objectexplosiveblockdestroyer_2803_0};
static Animations anim_objectexplosiveblockdestroyer_2803 = {1, &anim_array_objectexplosiveblockdestroyer_2803[0]};
static bool anim_objectexplosiveblockdestroyer_2803_initialized;
class ObjectExplosiveBlockDestroyer_2803 : public Active
{
public:
    ObjectExplosiveBlockDestroyer_2803(int x, int y) : Active(x, y, ObjectExplosiveBlockDestroyer_2803_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_ExplosiveBlockDestroyer", 30);
#endif
        set_visible(false);
        this->animations = &anim_objectexplosiveblockdestroyer_2803;
        if (!anim_objectexplosiveblockdestroyer_2803_initialized) {
            anim_objectexplosiveblockdestroyer_2803_initialized = true;
            images_objectexplosiveblockdestroyer_2803_0_0[0] = get_internal_image(12178);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_objectexplosiveblockdestroyer_2803(int x, int y)
{
    return new (Active::pool.create()) ObjectExplosiveBlockDestroyer_2803(x, y);
}
class TBWall14_2804 : public Backdrop
{
public:
    TBWall14_2804(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 14", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_14
        manager.frame->back_instances[BACK_ID_TB_WALL_14].push_back(this);
#endif
        image = get_internal_image(7872);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwall14_2804(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall14_2804(x, y);
}
class TBWall18_2805 : public Backdrop
{
public:
    TBWall18_2805(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 18", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_18
        manager.frame->back_instances[BACK_ID_TB_WALL_18].push_back(this);
#endif
        image = get_internal_image(11249);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwall18_2805(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall18_2805(x, y);
}
class TBSpinningPlatformRing1_2806 : public Backdrop
{
public:
    TBSpinningPlatformRing1_2806(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SpinningPlatformRing 1", 25);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_SPINNINGPLATFORMRING_1
        manager.frame->back_instances[BACK_ID_TB_SPINNINGPLATFORMRING_1].push_back(this);
#endif
        image = get_internal_image(1777);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbspinningplatformring1_2806(int x, int y)
{
    return new (Backdrop::pool.create()) TBSpinningPlatformRing1_2806(x, y);
}
class TBSpinningPlatformRing2_2807 : public Backdrop
{
public:
    TBSpinningPlatformRing2_2807(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SpinningPlatformRing 2", 25);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_SPINNINGPLATFORMRING_2
        manager.frame->back_instances[BACK_ID_TB_SPINNINGPLATFORMRING_2].push_back(this);
#endif
        image = get_internal_image(6824);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbspinningplatformring2_2807(int x, int y)
{
    return new (Backdrop::pool.create()) TBSpinningPlatformRing2_2807(x, y);
}
class TBCautionLine_2808 : public Backdrop
{
public:
    TBCautionLine_2808(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_CautionLine", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_CAUTIONLINE
        manager.frame->back_instances[BACK_ID_TB_CAUTIONLINE].push_back(this);
#endif
        image = get_internal_image(12177);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbcautionline_2808(int x, int y)
{
    return new (Backdrop::pool.create()) TBCautionLine_2808(x, y);
}
class TBSpinningPlatformRing3_2809 : public Backdrop
{
public:
    TBSpinningPlatformRing3_2809(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SpinningPlatformRing 3", 25);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_SPINNINGPLATFORMRING_3
        manager.frame->back_instances[BACK_ID_TB_SPINNINGPLATFORMRING_3].push_back(this);
#endif
        image = get_internal_image(12174);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbspinningplatformring3_2809(int x, int y)
{
    return new (Backdrop::pool.create()) TBSpinningPlatformRing3_2809(x, y);
}
static Image* images_levelpistonplatformmask_2810_0_0[1];
static Direction direction_levelpistonplatformmask_2810_0_0 = {0, 50, 50, 0, 1, images_levelpistonplatformmask_2810_0_0, 1};
static Animation anim_levelpistonplatformmask_2810_0 = {&direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, NULL, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0, &direction_levelpistonplatformmask_2810_0_0};
static Animation * anim_array_levelpistonplatformmask_2810[1] = {&anim_levelpistonplatformmask_2810_0};
static Animations anim_levelpistonplatformmask_2810 = {1, &anim_array_levelpistonplatformmask_2810[0]};
static bool anim_levelpistonplatformmask_2810_initialized;
class LevelPistonPlatformMask_2810 : public Active
{
public:
    LevelPistonPlatformMask_2810(int x, int y) : Active(x, y, LevelPistonPlatformMask_2810_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_PistonPlatformMask", 24);
#endif
        this->animations = &anim_levelpistonplatformmask_2810;
        if (!anim_levelpistonplatformmask_2810_initialized) {
            anim_levelpistonplatformmask_2810_initialized = true;
            images_levelpistonplatformmask_2810_0_0[0] = get_internal_image(11208);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelpistonplatformmask_2810(int x, int y)
{
    return new (Active::pool.create()) LevelPistonPlatformMask_2810(x, y);
}
static Image* images_levelspinplaformsupport_2811_0_0[1];
static Direction direction_levelspinplaformsupport_2811_0_0 = {0, 50, 50, 0, 1, images_levelspinplaformsupport_2811_0_0, 1};
static Animation anim_levelspinplaformsupport_2811_0 = {&direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, NULL, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0, &direction_levelspinplaformsupport_2811_0_0};
static Animation * anim_array_levelspinplaformsupport_2811[1] = {&anim_levelspinplaformsupport_2811_0};
static Animations anim_levelspinplaformsupport_2811 = {1, &anim_array_levelspinplaformsupport_2811[0]};
static bool anim_levelspinplaformsupport_2811_initialized;
class LevelSpinPlaformSupport_2811 : public Active
{
public:
    LevelSpinPlaformSupport_2811(int x, int y) : Active(x, y, LevelSpinPlaformSupport_2811_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_SpinPlaformSupport", 24);
#endif
        this->animations = &anim_levelspinplaformsupport_2811;
        if (!anim_levelspinplaformsupport_2811_initialized) {
            anim_levelspinplaformsupport_2811_initialized = true;
            images_levelspinplaformsupport_2811_0_0[0] = get_internal_image(8834);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelspinplaformsupport_2811(int x, int y)
{
    return new (Active::pool.create()) LevelSpinPlaformSupport_2811(x, y);
}
static Image* images_levelspinplatformmask_2812_0_0[1];
static Direction direction_levelspinplatformmask_2812_0_0 = {0, 50, 50, 0, 1, images_levelspinplatformmask_2812_0_0, 1};
static Animation anim_levelspinplatformmask_2812_0 = {&direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, NULL, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0, &direction_levelspinplatformmask_2812_0_0};
static Animation * anim_array_levelspinplatformmask_2812[1] = {&anim_levelspinplatformmask_2812_0};
static Animations anim_levelspinplatformmask_2812 = {1, &anim_array_levelspinplatformmask_2812[0]};
static bool anim_levelspinplatformmask_2812_initialized;
class LevelSpinPlatformMask_2812 : public Active
{
public:
    LevelSpinPlatformMask_2812(int x, int y) : Active(x, y, LevelSpinPlatformMask_2812_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_SpinPlatformMask", 22);
#endif
        this->animations = &anim_levelspinplatformmask_2812;
        if (!anim_levelspinplatformmask_2812_initialized) {
            anim_levelspinplatformmask_2812_initialized = true;
            images_levelspinplatformmask_2812_0_0[0] = get_internal_image(1594);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelspinplatformmask_2812(int x, int y)
{
    return new (Active::pool.create()) LevelSpinPlatformMask_2812(x, y);
}
class TBSolidBlack_2813 : public QuickBackdrop
{
public:
    TBSolidBlack_2813(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SolidBlack", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 128;
        height = 128;
        color = Color(8, 0, 0, 255);
        gradient_type = NONE_GRADIENT;
        outline = 0;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbsolidblack_2813(int x, int y)
{
    return new (QuickBackdrop::pool.create()) TBSolidBlack_2813(x, y);
}
class TBLongRailing2_2814 : public Backdrop
{
public:
    TBLongRailing2_2814(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_LongRailing 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_LONGRAILING_2
        manager.frame->back_instances[BACK_ID_TB_LONGRAILING_2].push_back(this);
#endif
        image = get_internal_image(11247);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tblongrailing2_2814(int x, int y)
{
    return new (Backdrop::pool.create()) TBLongRailing2_2814(x, y);
}
class TBLongRailing3_2815 : public Backdrop
{
public:
    TBLongRailing3_2815(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_LongRailing 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_LONGRAILING_3
        manager.frame->back_instances[BACK_ID_TB_LONGRAILING_3].push_back(this);
#endif
        image = get_internal_image(11248);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tblongrailing3_2815(int x, int y)
{
    return new (Backdrop::pool.create()) TBLongRailing3_2815(x, y);
}
class TBSwitchpadRight_2816 : public Backdrop
{
public:
    TBSwitchpadRight_2816(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SwitchpadRight", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_SWITCHPADRIGHT
        manager.frame->back_instances[BACK_ID_TB_SWITCHPADRIGHT].push_back(this);
#endif
        image = get_internal_image(4100);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbswitchpadright_2816(int x, int y)
{
    return new (Backdrop::pool.create()) TBSwitchpadRight_2816(x, y);
}
class TBSwitchpadFloor_2817 : public Backdrop
{
public:
    TBSwitchpadFloor_2817(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SwitchpadFloor", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_SWITCHPADFLOOR
        manager.frame->back_instances[BACK_ID_TB_SWITCHPADFLOOR].push_back(this);
#endif
        image = get_internal_image(12176);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbswitchpadfloor_2817(int x, int y)
{
    return new (Backdrop::pool.create()) TBSwitchpadFloor_2817(x, y);
}
class TBSwitchpadLeft_2818 : public Backdrop
{
public:
    TBSwitchpadLeft_2818(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SwitchpadLeft", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_SWITCHPADLEFT
        manager.frame->back_instances[BACK_ID_TB_SWITCHPADLEFT].push_back(this);
#endif
        image = get_internal_image(4944);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbswitchpadleft_2818(int x, int y)
{
    return new (Backdrop::pool.create()) TBSwitchpadLeft_2818(x, y);
}
class TBWall9_2819 : public Backdrop
{
public:
    TBWall9_2819(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 9", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_9
        manager.frame->back_instances[BACK_ID_TB_WALL_9].push_back(this);
#endif
        image = get_internal_image(1168);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall9_2819(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall9_2819(x, y);
}
class TBWall10_2820 : public Backdrop
{
public:
    TBWall10_2820(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 10", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_10
        manager.frame->back_instances[BACK_ID_TB_WALL_10].push_back(this);
#endif
        image = get_internal_image(1189);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall10_2820(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall10_2820(x, y);
}
class TBWall13_2821 : public Backdrop
{
public:
    TBWall13_2821(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 13", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_13
        manager.frame->back_instances[BACK_ID_TB_WALL_13].push_back(this);
#endif
        image = get_internal_image(11244);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall13_2821(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall13_2821(x, y);
}
class TBWall11_2822 : public Backdrop
{
public:
    TBWall11_2822(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 11", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_11
        manager.frame->back_instances[BACK_ID_TB_WALL_11].push_back(this);
#endif
        image = get_internal_image(1202);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall11_2822(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall11_2822(x, y);
}
class TBWall15_2823 : public Backdrop
{
public:
    TBWall15_2823(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 15", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_15
        manager.frame->back_instances[BACK_ID_TB_WALL_15].push_back(this);
#endif
        image = get_internal_image(11210);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall15_2823(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall15_2823(x, y);
}
class TBWall12_2824 : public Backdrop
{
public:
    TBWall12_2824(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 12", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_12
        manager.frame->back_instances[BACK_ID_TB_WALL_12].push_back(this);
#endif
        image = get_internal_image(11243);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall12_2824(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall12_2824(x, y);
}
class TBWall16_2825 : public Backdrop
{
public:
    TBWall16_2825(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 16", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_16
        manager.frame->back_instances[BACK_ID_TB_WALL_16].push_back(this);
#endif
        image = get_internal_image(11246);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall16_2825(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall16_2825(x, y);
}
class TBWall19_2826 : public Backdrop
{
public:
    TBWall19_2826(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 19", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_19
        manager.frame->back_instances[BACK_ID_TB_WALL_19].push_back(this);
#endif
        image = get_internal_image(6784);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall19_2826(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall19_2826(x, y);
}
class TBWall22_2827 : public Backdrop
{
public:
    TBWall22_2827(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 22", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_22
        manager.frame->back_instances[BACK_ID_TB_WALL_22].push_back(this);
#endif
        image = get_internal_image(11245);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall22_2827(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall22_2827(x, y);
}
class TBWall20_2828 : public Backdrop
{
public:
    TBWall20_2828(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 20", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_20
        manager.frame->back_instances[BACK_ID_TB_WALL_20].push_back(this);
#endif
        image = get_internal_image(11214);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall20_2828(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall20_2828(x, y);
}
