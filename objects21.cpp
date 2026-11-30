#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_bosspanthervalues_2128_0_0[1];
static Direction direction_bosspanthervalues_2128_0_0 = {0, 50, 50, 0, 1, images_bosspanthervalues_2128_0_0, 1};
static Animation anim_bosspanthervalues_2128_0 = {&direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, NULL, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0, &direction_bosspanthervalues_2128_0_0};
static Animation * anim_array_bosspanthervalues_2128[1] = {&anim_bosspanthervalues_2128_0};
static Animations anim_bosspanthervalues_2128 = {1, &anim_array_bosspanthervalues_2128[0]};
static bool anim_bosspanthervalues_2128_initialized;
class BossPantherValues_2128 : public Active
{
public:
    BossPantherValues_2128(int x, int y) : Active(x, y, BossPantherValues_2128_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherValues", 18);
#endif
        this->animations = &anim_bosspanthervalues_2128;
        if (!anim_bosspanthervalues_2128_initialized) {
            anim_bosspanthervalues_2128_initialized = true;
            images_bosspanthervalues_2128_0_0[0] = get_internal_image(371);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 20);
        alterables->values.set(4, -10);
    }
};
FrameObject * create_bosspanthervalues_2128(int x, int y)
{
    return new (Active::pool.create()) BossPantherValues_2128(x, y);
}
class Backdrop_2129 : public Backdrop
{
public:
    Backdrop_2129(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(8356);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_2129(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_2129(x, y);
}
class QuickBackdrop_2130 : public QuickBackdrop
{
public:
    QuickBackdrop_2130(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 3328;
        height = 288;
        image = get_internal_image(1309);
        outline = 0;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_quickbackdrop_2130(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_2130(x, y);
}
class GimmickElevatorPoleFlat_2131 : public Backdrop
{
public:
    GimmickElevatorPoleFlat_2131(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Gimmick_ElevatorPole_Flat", 25);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GIMMICK_ELEVATORPOLE_FLAT
        manager.frame->back_instances[BACK_ID_GIMMICK_ELEVATORPOLE_FLAT].push_back(this);
#endif
        image = get_internal_image(11537);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_gimmickelevatorpoleflat_2131(int x, int y)
{
    return new (Backdrop::pool.create()) GimmickElevatorPoleFlat_2131(x, y);
}
class MallFloor10_2132 : public Backdrop
{
public:
    MallFloor10_2132(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 10", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_10
        manager.frame->back_instances[BACK_ID_MALLFLOOR_10].push_back(this);
#endif
        image = get_internal_image(11442);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallfloor10_2132(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor10_2132(x, y);
}
class GimmickElevatorPoleBend_2133 : public Backdrop
{
public:
    GimmickElevatorPoleBend_2133(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Gimmick_ElevatorPole_Bend", 25);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GIMMICK_ELEVATORPOLE_BEND
        manager.frame->back_instances[BACK_ID_GIMMICK_ELEVATORPOLE_BEND].push_back(this);
#endif
        image = get_internal_image(11533);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_gimmickelevatorpolebend_2133(int x, int y)
{
    return new (Backdrop::pool.create()) GimmickElevatorPoleBend_2133(x, y);
}
class MallFloor13_2134 : public Backdrop
{
public:
    MallFloor13_2134(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 13", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_13
        manager.frame->back_instances[BACK_ID_MALLFLOOR_13].push_back(this);
#endif
        image = get_internal_image(11444);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallfloor13_2134(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor13_2134(x, y);
}
class MallFloor11_2135 : public Backdrop
{
public:
    MallFloor11_2135(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 11", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_11
        manager.frame->back_instances[BACK_ID_MALLFLOOR_11].push_back(this);
#endif
        image = get_internal_image(11362);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_mallfloor11_2135(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor11_2135(x, y);
}
class MallFloor12_2136 : public Backdrop
{
public:
    MallFloor12_2136(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 12", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_12
        manager.frame->back_instances[BACK_ID_MALLFLOOR_12].push_back(this);
#endif
        image = get_internal_image(11446);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_mallfloor12_2136(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor12_2136(x, y);
}
static Image* images_gimmickelevatorpole_2137_0_0[1];
static Direction direction_gimmickelevatorpole_2137_0_0 = {0, 50, 50, 0, 1, images_gimmickelevatorpole_2137_0_0, 1};
static Animation anim_gimmickelevatorpole_2137_0 = {&direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, NULL, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0, &direction_gimmickelevatorpole_2137_0_0};
static Animation * anim_array_gimmickelevatorpole_2137[1] = {&anim_gimmickelevatorpole_2137_0};
static Animations anim_gimmickelevatorpole_2137 = {1, &anim_array_gimmickelevatorpole_2137[0]};
static bool anim_gimmickelevatorpole_2137_initialized;
class GimmickElevatorPole_2137 : public Active
{
public:
    GimmickElevatorPole_2137(int x, int y) : Active(x, y, GimmickElevatorPole_2137_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_ElevatorPole", 20);
#endif
        this->animations = &anim_gimmickelevatorpole_2137;
        if (!anim_gimmickelevatorpole_2137_initialized) {
            anim_gimmickelevatorpole_2137_initialized = true;
            images_gimmickelevatorpole_2137_0_0[0] = get_internal_image(8356);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickelevatorpole_2137(int x, int y)
{
    return new (Active::pool.create()) GimmickElevatorPole_2137(x, y);
}
static Image* images_gimmickpolepodcaseinner_2138_0_16[1];
static Direction direction_gimmickpolepodcaseinner_2138_0_16 = {16, 50, 50, 0, 1, images_gimmickpolepodcaseinner_2138_0_16, 1};
static Animation anim_gimmickpolepodcaseinner_2138_0 = {NULL, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16, &direction_gimmickpolepodcaseinner_2138_0_16};
static Animation * anim_array_gimmickpolepodcaseinner_2138[1] = {&anim_gimmickpolepodcaseinner_2138_0};
static Animations anim_gimmickpolepodcaseinner_2138 = {1, &anim_array_gimmickpolepodcaseinner_2138[0]};
static bool anim_gimmickpolepodcaseinner_2138_initialized;
class GimmickPolePodCaseInner_2138 : public Active
{
public:
    GimmickPolePodCaseInner_2138(int x, int y) : Active(x, y, GimmickPolePodCaseInner_2138_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_PolePod_Case_Inner", 26);
#endif
        this->animations = &anim_gimmickpolepodcaseinner_2138;
        if (!anim_gimmickpolepodcaseinner_2138_initialized) {
            anim_gimmickpolepodcaseinner_2138_initialized = true;
            images_gimmickpolepodcaseinner_2138_0_16[0] = get_internal_image(11545);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickpolepodcaseinner_2138(int x, int y)
{
    return new (Active::pool.create()) GimmickPolePodCaseInner_2138(x, y);
}
static Image* images_gimmickpolepodstopper_2139_0_0[1];
static Direction direction_gimmickpolepodstopper_2139_0_0 = {0, 50, 50, 0, 1, images_gimmickpolepodstopper_2139_0_0, 1};
static Animation anim_gimmickpolepodstopper_2139_0 = {&direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, NULL, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0, &direction_gimmickpolepodstopper_2139_0_0};
static Animation * anim_array_gimmickpolepodstopper_2139[1] = {&anim_gimmickpolepodstopper_2139_0};
static Animations anim_gimmickpolepodstopper_2139 = {1, &anim_array_gimmickpolepodstopper_2139[0]};
static bool anim_gimmickpolepodstopper_2139_initialized;
class GimmickPolePodStopper_2139 : public Active
{
public:
    GimmickPolePodStopper_2139(int x, int y) : Active(x, y, GimmickPolePodStopper_2139_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_PolePod_Stopper", 23);
#endif
        set_visible(false);
        this->animations = &anim_gimmickpolepodstopper_2139;
        if (!anim_gimmickpolepodstopper_2139_initialized) {
            anim_gimmickpolepodstopper_2139_initialized = true;
            images_gimmickpolepodstopper_2139_0_0[0] = get_internal_image(7311);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickpolepodstopper_2139(int x, int y)
{
    return new (Active::pool.create()) GimmickPolePodStopper_2139(x, y);
}
static Image* images_carouselplatform_2140_0_0[1];
static Direction direction_carouselplatform_2140_0_0 = {0, 50, 50, 0, 1, images_carouselplatform_2140_0_0, 1};
static Animation anim_carouselplatform_2140_0 = {&direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, NULL, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0, &direction_carouselplatform_2140_0_0};
static Animation * anim_array_carouselplatform_2140[1] = {&anim_carouselplatform_2140_0};
static Animations anim_carouselplatform_2140 = {1, &anim_array_carouselplatform_2140[0]};
static bool anim_carouselplatform_2140_initialized;
class CarouselPlatform_2140 : public Active
{
public:
    CarouselPlatform_2140(int x, int y) : Active(x, y, CarouselPlatform_2140_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Carousel_Platform", 17);
#endif
        this->animations = &anim_carouselplatform_2140;
        if (!anim_carouselplatform_2140_initialized) {
            anim_carouselplatform_2140_initialized = true;
            images_carouselplatform_2140_0_0[0] = get_internal_image(11570);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_carouselplatform_2140(int x, int y)
{
    return new (Active::pool.create()) CarouselPlatform_2140(x, y);
}
static Image* images_breakablefloor1_2141_0_0[1];
static Direction direction_breakablefloor1_2141_0_0 = {0, 50, 50, 0, 1, images_breakablefloor1_2141_0_0, 1};
static Animation anim_breakablefloor1_2141_0 = {&direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, NULL, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0, &direction_breakablefloor1_2141_0_0};
static Animation * anim_array_breakablefloor1_2141[1] = {&anim_breakablefloor1_2141_0};
static Animations anim_breakablefloor1_2141 = {1, &anim_array_breakablefloor1_2141[0]};
static bool anim_breakablefloor1_2141_initialized;
class BreakableFloor1_2141 : public Active
{
public:
    BreakableFloor1_2141(int x, int y) : Active(x, y, BreakableFloor1_2141_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableFloor 1", 16);
#endif
        this->animations = &anim_breakablefloor1_2141;
        if (!anim_breakablefloor1_2141_initialized) {
            anim_breakablefloor1_2141_initialized = true;
            images_breakablefloor1_2141_0_0[0] = get_internal_image(7663);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablefloor1_2141(int x, int y)
{
    return new (Active::pool.create()) BreakableFloor1_2141(x, y);
}
static Image* images_breakablefloor2_2142_0_0[1];
static Direction direction_breakablefloor2_2142_0_0 = {0, 50, 50, 0, 1, images_breakablefloor2_2142_0_0, 1};
static Animation anim_breakablefloor2_2142_0 = {&direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, NULL, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0, &direction_breakablefloor2_2142_0_0};
static Animation * anim_array_breakablefloor2_2142[1] = {&anim_breakablefloor2_2142_0};
static Animations anim_breakablefloor2_2142 = {1, &anim_array_breakablefloor2_2142[0]};
static bool anim_breakablefloor2_2142_initialized;
class BreakableFloor2_2142 : public Active
{
public:
    BreakableFloor2_2142(int x, int y) : Active(x, y, BreakableFloor2_2142_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableFloor 2", 16);
#endif
        this->animations = &anim_breakablefloor2_2142;
        if (!anim_breakablefloor2_2142_initialized) {
            anim_breakablefloor2_2142_initialized = true;
            images_breakablefloor2_2142_0_0[0] = get_internal_image(8692);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablefloor2_2142(int x, int y)
{
    return new (Active::pool.create()) BreakableFloor2_2142(x, y);
}
static Image* images_bossgate_2143_0_0[1];
static Direction direction_bossgate_2143_0_0 = {0, 50, 50, 0, 1, images_bossgate_2143_0_0, 1};
static Animation anim_bossgate_2143_0 = {&direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, NULL, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0, &direction_bossgate_2143_0_0};
static Animation * anim_array_bossgate_2143[1] = {&anim_bossgate_2143_0};
static Animations anim_bossgate_2143 = {1, &anim_array_bossgate_2143[0]};
static bool anim_bossgate_2143_initialized;
class BossGate_2143 : public Active
{
public:
    BossGate_2143(int x, int y) : Active(x, y, BossGate_2143_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BossGate", 8);
#endif
        this->animations = &anim_bossgate_2143;
        if (!anim_bossgate_2143_initialized) {
            anim_bossgate_2143_initialized = true;
            images_bossgate_2143_0_0[0] = get_internal_image(2812);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgate_2143(int x, int y)
{
    return new (Active::pool.create()) BossGate_2143(x, y);
}
static Image* images_gimmickelevatordoor_2144_0_0[12];
static Direction direction_gimmickelevatordoor_2144_0_0 = {0, 0, 0, 0, 1, images_gimmickelevatordoor_2144_0_0, 12};
static Animation anim_gimmickelevatordoor_2144_0 = {&direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, NULL, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0, &direction_gimmickelevatordoor_2144_0_0};
static Animation * anim_array_gimmickelevatordoor_2144[1] = {&anim_gimmickelevatordoor_2144_0};
static Animations anim_gimmickelevatordoor_2144 = {1, &anim_array_gimmickelevatordoor_2144[0]};
static bool anim_gimmickelevatordoor_2144_initialized;
class GimmickElevatorDoor_2144 : public Active
{
public:
    GimmickElevatorDoor_2144(int x, int y) : Active(x, y, GimmickElevatorDoor_2144_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_ElevatorDoor", 20);
#endif
        this->animations = &anim_gimmickelevatordoor_2144;
        if (!anim_gimmickelevatordoor_2144_initialized) {
            anim_gimmickelevatordoor_2144_initialized = true;
            images_gimmickelevatordoor_2144_0_0[0] = get_internal_image(7336);
            images_gimmickelevatordoor_2144_0_0[1] = get_internal_image(7337);
            images_gimmickelevatordoor_2144_0_0[2] = get_internal_image(7338);
            images_gimmickelevatordoor_2144_0_0[3] = get_internal_image(7335);
            images_gimmickelevatordoor_2144_0_0[4] = get_internal_image(7339);
            images_gimmickelevatordoor_2144_0_0[5] = get_internal_image(7340);
            images_gimmickelevatordoor_2144_0_0[6] = get_internal_image(7341);
            images_gimmickelevatordoor_2144_0_0[7] = get_internal_image(7342);
            images_gimmickelevatordoor_2144_0_0[8] = get_internal_image(7343);
            images_gimmickelevatordoor_2144_0_0[9] = get_internal_image(7335);
            images_gimmickelevatordoor_2144_0_0[10] = get_internal_image(7344);
            images_gimmickelevatordoor_2144_0_0[11] = get_internal_image(7346);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickelevatordoor_2144(int x, int y)
{
    return new (Active::pool.create()) GimmickElevatorDoor_2144(x, y);
}
static Image* images_gimmickelevator_2145_0_0[1];
static Direction direction_gimmickelevator_2145_0_0 = {0, 0, 0, 0, 1, images_gimmickelevator_2145_0_0, 1};
static Animation anim_gimmickelevator_2145_0 = {&direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, NULL, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0, &direction_gimmickelevator_2145_0_0};
static Animation * anim_array_gimmickelevator_2145[1] = {&anim_gimmickelevator_2145_0};
static Animations anim_gimmickelevator_2145 = {1, &anim_array_gimmickelevator_2145[0]};
static bool anim_gimmickelevator_2145_initialized;
class GimmickElevator_2145 : public Active
{
public:
    GimmickElevator_2145(int x, int y) : Active(x, y, GimmickElevator_2145_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_Elevator", 16);
#endif
        this->animations = &anim_gimmickelevator_2145;
        if (!anim_gimmickelevator_2145_initialized) {
            anim_gimmickelevator_2145_initialized = true;
            images_gimmickelevator_2145_0_0[0] = get_internal_image(11538);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickelevator_2145(int x, int y)
{
    return new (Active::pool.create()) GimmickElevator_2145(x, y);
}
static Image* images_scrollingfloor_2146_0_0[1];
static Direction direction_scrollingfloor_2146_0_0 = {0, 50, 50, 0, 1, images_scrollingfloor_2146_0_0, 1};
static Animation anim_scrollingfloor_2146_0 = {&direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, NULL, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0, &direction_scrollingfloor_2146_0_0};
static Animation * anim_array_scrollingfloor_2146[1] = {&anim_scrollingfloor_2146_0};
static Animations anim_scrollingfloor_2146 = {1, &anim_array_scrollingfloor_2146[0]};
static bool anim_scrollingfloor_2146_initialized;
class ScrollingFloor_2146 : public Active
{
public:
    ScrollingFloor_2146(int x, int y) : Active(x, y, ScrollingFloor_2146_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("ScrollingFloor", 14);
#endif
        this->animations = &anim_scrollingfloor_2146;
        if (!anim_scrollingfloor_2146_initialized) {
            anim_scrollingfloor_2146_initialized = true;
            images_scrollingfloor_2146_0_0[0] = get_internal_image(8285);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_scrollingfloor_2146(int x, int y)
{
    return new (Active::pool.create()) ScrollingFloor_2146(x, y);
}
static Image* images_bossplasmashot_2147_0_0[1];
static Direction direction_bossplasmashot_2147_0_0 = {0, 50, 50, 0, 1, images_bossplasmashot_2147_0_0, 1};
static Animation anim_bossplasmashot_2147_0 = {&direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, NULL, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0, &direction_bossplasmashot_2147_0_0};
static Animation * anim_array_bossplasmashot_2147[1] = {&anim_bossplasmashot_2147_0};
static Animations anim_bossplasmashot_2147 = {1, &anim_array_bossplasmashot_2147[0]};
static bool anim_bossplasmashot_2147_initialized;
class BossPlasmaShot_2147 : public Active
{
public:
    BossPlasmaShot_2147(int x, int y) : Active(x, y, BossPlasmaShot_2147_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PlasmaShot", 15);
#endif
        this->animations = &anim_bossplasmashot_2147;
        if (!anim_bossplasmashot_2147_initialized) {
            anim_bossplasmashot_2147_initialized = true;
            images_bossplasmashot_2147_0_0[0] = get_internal_image(302);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(randrange(32));
        movements[0] = new BallMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movements[0])->set_max_speed(100);
        ((BallMovement*)movements[0])->set_deceleration(0);
        ((BallMovement*)movements[0])->randomizer = 20;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_bossplasmashot_2147(int x, int y)
{
    return new (Active::pool.create()) BossPlasmaShot_2147(x, y);
}
static Image* images_bossmissile_2148_0_0[4];
static Direction direction_bossmissile_2148_0_0 = {0, 50, 50, 0, -1, images_bossmissile_2148_0_0, 4};
static Image* images_bossmissile_2148_0_16[4];
static Direction direction_bossmissile_2148_0_16 = {16, 50, 50, 0, -1, images_bossmissile_2148_0_16, 4};
static Animation anim_bossmissile_2148_0 = {&direction_bossmissile_2148_0_0, &direction_bossmissile_2148_0_0, &direction_bossmissile_2148_0_0, &direction_bossmissile_2148_0_0, &direction_bossmissile_2148_0_0, &direction_bossmissile_2148_0_0, &direction_bossmissile_2148_0_0, &direction_bossmissile_2148_0_0, NULL, &direction_bossmissile_2148_0_16, &direction_bossmissile_2148_0_16, &direction_bossmissile_2148_0_16, &direction_bossmissile_2148_0_16, &direction_bossmissile_2148_0_16, &direction_bossmissile_2148_0_16, &direction_bossmissile_2148_0_16, &direction_bossmissile_2148_0_16, &direction_bossmissile_2148_0_16, &direction_bossmissile_2148_0_16, &direction_bossmissile_2148_0_16, &direction_bossmissile_2148_0_16, &direction_bossmissile_2148_0_16, &direction_bossmissile_2148_0_16, &direction_bossmissile_2148_0_16, NULL, &direction_bossmissile_2148_0_0, &direction_bossmissile_2148_0_0, &direction_bossmissile_2148_0_0, &direction_bossmissile_2148_0_0, &direction_bossmissile_2148_0_0, &direction_bossmissile_2148_0_0, &direction_bossmissile_2148_0_0};
static Image* images_bossmissile_2148_8_0[1];
static Direction direction_bossmissile_2148_8_0 = {0, 50, 50, 0, -1, images_bossmissile_2148_8_0, 1};
static Animation anim_bossmissile_2148_8 = {&direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, NULL, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0, &direction_bossmissile_2148_8_0};
static Animation * anim_array_bossmissile_2148[9] = {&anim_bossmissile_2148_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmissile_2148_8};
static Animations anim_bossmissile_2148 = {9, &anim_array_bossmissile_2148[0]};
static bool anim_bossmissile_2148_initialized;
class BossMissile_2148 : public Active
{
public:
    BossMissile_2148(int x, int y) : Active(x, y, BossMissile_2148_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Missile", 12);
#endif
        this->animations = &anim_bossmissile_2148;
        if (!anim_bossmissile_2148_initialized) {
            anim_bossmissile_2148_initialized = true;
            images_bossmissile_2148_0_0[0] = get_internal_image(7247);
            images_bossmissile_2148_0_0[1] = get_internal_image(7248);
            images_bossmissile_2148_0_0[2] = get_internal_image(7249);
            images_bossmissile_2148_0_0[3] = get_internal_image(7250);
            images_bossmissile_2148_0_16[0] = get_internal_image(7251);
            images_bossmissile_2148_0_16[1] = get_internal_image(7252);
            images_bossmissile_2148_0_16[2] = get_internal_image(7253);
            images_bossmissile_2148_0_16[3] = get_internal_image(7254);
            images_bossmissile_2148_8_0[0] = get_internal_image(3066);
        }
        active_flags |= AUTO_ROTATE;
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(randrange(32));
        movements[0] = new BallMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movements[0])->set_max_speed(70);
        ((BallMovement*)movements[0])->set_deceleration(30);
        ((BallMovement*)movements[0])->randomizer = 20;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_bossmissile_2148(int x, int y)
{
    return new (Active::pool.create()) BossMissile_2148(x, y);
}
static Image* images_effectspeedline_2149_0_0[1];
static Direction direction_effectspeedline_2149_0_0 = {0, 50, 50, 0, 1, images_effectspeedline_2149_0_0, 1};
static Animation anim_effectspeedline_2149_0 = {&direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, NULL, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0, &direction_effectspeedline_2149_0_0};
static Animation * anim_array_effectspeedline_2149[1] = {&anim_effectspeedline_2149_0};
static Animations anim_effectspeedline_2149 = {1, &anim_array_effectspeedline_2149[0]};
static bool anim_effectspeedline_2149_initialized;
class EffectSpeedLine_2149 : public Active
{
public:
    EffectSpeedLine_2149(int x, int y) : Active(x, y, EffectSpeedLine_2149_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_SpeedLine", 16);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_effectspeedline_2149;
        if (!anim_effectspeedline_2149_initialized) {
            anim_effectspeedline_2149_initialized = true;
            images_effectspeedline_2149_0_0[0] = get_internal_image(8857);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectspeedline_2149(int x, int y)
{
    return new (Active::pool.create()) EffectSpeedLine_2149(x, y);
}
static Image* images_effectsgroundspark_2150_4_0[5];
static Direction direction_effectsgroundspark_2150_4_0 = {0, 100, 100, 0, 1, images_effectsgroundspark_2150_4_0, 5};
static Animation anim_effectsgroundspark_2150_4 = {&direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, NULL, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0, &direction_effectsgroundspark_2150_4_0};
static Animation * anim_array_effectsgroundspark_2150[5] = {NULL, NULL, NULL, NULL, &anim_effectsgroundspark_2150_4};
static Animations anim_effectsgroundspark_2150 = {5, &anim_array_effectsgroundspark_2150[0]};
static bool anim_effectsgroundspark_2150_initialized;
class EffectsGroundSpark_2150 : public Active
{
public:
    EffectsGroundSpark_2150(int x, int y) : Active(x, y, EffectsGroundSpark_2150_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_GroundSpark", 19);
#endif
        this->animations = &anim_effectsgroundspark_2150;
        if (!anim_effectsgroundspark_2150_initialized) {
            anim_effectsgroundspark_2150_initialized = true;
            images_effectsgroundspark_2150_4_0[0] = get_internal_image(5087);
            images_effectsgroundspark_2150_4_0[1] = get_internal_image(5079);
            images_effectsgroundspark_2150_4_0[2] = get_internal_image(4520);
            images_effectsgroundspark_2150_4_0[3] = get_internal_image(5091);
            images_effectsgroundspark_2150_4_0[4] = get_internal_image(4517);
        }
        active_flags |= AUTO_ROTATE;
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        set_direction(pick_random(8, 2, 3, 4, 5, 11, 12, 13, 14));
        create_alterables();
    }
};
FrameObject * create_effectsgroundspark_2150(int x, int y)
{
    return new (Active::pool.create()) EffectsGroundSpark_2150(x, y);
}
static Image* images_effectspeedback_2151_0_0[1];
static Direction direction_effectspeedback_2151_0_0 = {0, 50, 50, 0, 1, images_effectspeedback_2151_0_0, 1};
static Animation anim_effectspeedback_2151_0 = {&direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, NULL, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0, &direction_effectspeedback_2151_0_0};
static Animation * anim_array_effectspeedback_2151[1] = {&anim_effectspeedback_2151_0};
static Animations anim_effectspeedback_2151 = {1, &anim_array_effectspeedback_2151[0]};
static bool anim_effectspeedback_2151_initialized;
class EffectSpeedBack_2151 : public Active
{
public:
    EffectSpeedBack_2151(int x, int y) : Active(x, y, EffectSpeedBack_2151_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_SpeedBack", 16);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_effectspeedback_2151;
        if (!anim_effectspeedback_2151_initialized) {
            anim_effectspeedback_2151_initialized = true;
            images_effectspeedback_2151_0_0[0] = get_internal_image(8862);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectspeedback_2151(int x, int y)
{
    return new (Active::pool.create()) EffectSpeedBack_2151(x, y);
}
static Image* images_bosspantherwheel_2152_0_0[1];
static Direction direction_bosspantherwheel_2152_0_0 = {0, 50, 50, 0, 1, images_bosspantherwheel_2152_0_0, 1};
static Animation anim_bosspantherwheel_2152_0 = {&direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, NULL, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0, &direction_bosspantherwheel_2152_0_0};
static Animation * anim_array_bosspantherwheel_2152[1] = {&anim_bosspantherwheel_2152_0};
static Animations anim_bosspantherwheel_2152 = {1, &anim_array_bosspantherwheel_2152[0]};
static bool anim_bosspantherwheel_2152_initialized;
class BossPantherWheel_2152 : public Active
{
public:
    BossPantherWheel_2152(int x, int y) : Active(x, y, BossPantherWheel_2152_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherWheel", 17);
#endif
        set_visible(false);
        this->animations = &anim_bosspantherwheel_2152;
        if (!anim_bosspantherwheel_2152_initialized) {
            anim_bosspantherwheel_2152_initialized = true;
            images_bosspantherwheel_2152_0_0[0] = get_internal_image(2254);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherwheel_2152(int x, int y)
{
    return new (Active::pool.create()) BossPantherWheel_2152(x, y);
}
static Image* images_playerassist_2153_0_0[4];
static Direction direction_playerassist_2153_0_0 = {0, 100, 100, 0, -1, images_playerassist_2153_0_0, 4};
static Image* images_playerassist_2153_0_1[4];
static Direction direction_playerassist_2153_0_1 = {1, 100, 100, 0, -1, images_playerassist_2153_0_1, 4};
static Animation anim_playerassist_2153_0 = {&direction_playerassist_2153_0_0, &direction_playerassist_2153_0_1, &direction_playerassist_2153_0_1, &direction_playerassist_2153_0_1, &direction_playerassist_2153_0_1, &direction_playerassist_2153_0_1, &direction_playerassist_2153_0_1, &direction_playerassist_2153_0_1, &direction_playerassist_2153_0_1, &direction_playerassist_2153_0_1, &direction_playerassist_2153_0_1, &direction_playerassist_2153_0_1, &direction_playerassist_2153_0_1, &direction_playerassist_2153_0_1, &direction_playerassist_2153_0_1, &direction_playerassist_2153_0_1, &direction_playerassist_2153_0_1, &direction_playerassist_2153_0_0, &direction_playerassist_2153_0_0, &direction_playerassist_2153_0_0, &direction_playerassist_2153_0_0, &direction_playerassist_2153_0_0, &direction_playerassist_2153_0_0, &direction_playerassist_2153_0_0, &direction_playerassist_2153_0_0, &direction_playerassist_2153_0_0, &direction_playerassist_2153_0_0, &direction_playerassist_2153_0_0, &direction_playerassist_2153_0_0, &direction_playerassist_2153_0_0, &direction_playerassist_2153_0_0, &direction_playerassist_2153_0_0};
static Animation * anim_array_playerassist_2153[1] = {&anim_playerassist_2153_0};
static Animations anim_playerassist_2153 = {1, &anim_array_playerassist_2153[0]};
static bool anim_playerassist_2153_initialized;
class PlayerAssist_2153 : public Active
{
public:
    PlayerAssist_2153(int x, int y) : Active(x, y, PlayerAssist_2153_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist", 13);
#endif
        set_visible(false);
        this->animations = &anim_playerassist_2153;
        if (!anim_playerassist_2153_initialized) {
            anim_playerassist_2153_initialized = true;
            images_playerassist_2153_0_0[0] = get_internal_image(3521);
            images_playerassist_2153_0_0[1] = get_internal_image(213);
            images_playerassist_2153_0_0[2] = get_internal_image(316);
            images_playerassist_2153_0_0[3] = get_internal_image(3542);
            images_playerassist_2153_0_1[0] = get_internal_image(3761);
            images_playerassist_2153_0_1[1] = get_internal_image(361);
            images_playerassist_2153_0_1[2] = get_internal_image(373);
            images_playerassist_2153_0_1[3] = get_internal_image(3766);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playerassist_2153(int x, int y)
{
    return new (Active::pool.create()) PlayerAssist_2153(x, y);
}
static Image* images_playerassistdefense_2154_0_0[5];
static Direction direction_playerassistdefense_2154_0_0 = {0, 50, 50, 0, -1, images_playerassistdefense_2154_0_0, 5};
static Image* images_playerassistdefense_2154_0_1[5];
static Direction direction_playerassistdefense_2154_0_1 = {1, 50, 50, 0, -1, images_playerassistdefense_2154_0_1, 5};
static Image* images_playerassistdefense_2154_0_8[1];
static Direction direction_playerassistdefense_2154_0_8 = {8, 50, 50, 0, -1, images_playerassistdefense_2154_0_8, 1};
static Animation anim_playerassistdefense_2154_0 = {&direction_playerassistdefense_2154_0_0, &direction_playerassistdefense_2154_0_1, &direction_playerassistdefense_2154_0_1, &direction_playerassistdefense_2154_0_1, &direction_playerassistdefense_2154_0_1, &direction_playerassistdefense_2154_0_8, &direction_playerassistdefense_2154_0_8, &direction_playerassistdefense_2154_0_8, &direction_playerassistdefense_2154_0_8, &direction_playerassistdefense_2154_0_8, &direction_playerassistdefense_2154_0_8, &direction_playerassistdefense_2154_0_8, &direction_playerassistdefense_2154_0_8, &direction_playerassistdefense_2154_0_8, &direction_playerassistdefense_2154_0_8, &direction_playerassistdefense_2154_0_8, &direction_playerassistdefense_2154_0_8, &direction_playerassistdefense_2154_0_8, &direction_playerassistdefense_2154_0_8, &direction_playerassistdefense_2154_0_8, NULL, &direction_playerassistdefense_2154_0_0, &direction_playerassistdefense_2154_0_0, &direction_playerassistdefense_2154_0_0, &direction_playerassistdefense_2154_0_0, &direction_playerassistdefense_2154_0_0, &direction_playerassistdefense_2154_0_0, &direction_playerassistdefense_2154_0_0, &direction_playerassistdefense_2154_0_0, &direction_playerassistdefense_2154_0_0, &direction_playerassistdefense_2154_0_0, &direction_playerassistdefense_2154_0_0};
static Image* images_playerassistdefense_2154_7_0[7];
static Direction direction_playerassistdefense_2154_7_0 = {0, 50, 50, 2, -1, images_playerassistdefense_2154_7_0, 7};
static Animation anim_playerassistdefense_2154_7 = {&direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, NULL, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0, &direction_playerassistdefense_2154_7_0};
static Image* images_playerassistdefense_2154_10_0[1];
static Direction direction_playerassistdefense_2154_10_0 = {0, 50, 50, 0, -1, images_playerassistdefense_2154_10_0, 1};
static Animation anim_playerassistdefense_2154_10 = {&direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, NULL, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0, &direction_playerassistdefense_2154_10_0};
static Image* images_playerassistdefense_2154_11_0[5];
static Direction direction_playerassistdefense_2154_11_0 = {0, 50, 50, 0, -1, images_playerassistdefense_2154_11_0, 5};
static Image* images_playerassistdefense_2154_11_8[2];
static Direction direction_playerassistdefense_2154_11_8 = {8, 50, 50, 0, 1, images_playerassistdefense_2154_11_8, 2};
static Animation anim_playerassistdefense_2154_11 = {&direction_playerassistdefense_2154_11_0, &direction_playerassistdefense_2154_11_0, &direction_playerassistdefense_2154_11_0, &direction_playerassistdefense_2154_11_0, NULL, &direction_playerassistdefense_2154_11_8, &direction_playerassistdefense_2154_11_8, &direction_playerassistdefense_2154_11_8, &direction_playerassistdefense_2154_11_8, &direction_playerassistdefense_2154_11_8, &direction_playerassistdefense_2154_11_8, &direction_playerassistdefense_2154_11_8, &direction_playerassistdefense_2154_11_8, &direction_playerassistdefense_2154_11_8, &direction_playerassistdefense_2154_11_8, &direction_playerassistdefense_2154_11_8, &direction_playerassistdefense_2154_11_8, &direction_playerassistdefense_2154_11_8, &direction_playerassistdefense_2154_11_8, &direction_playerassistdefense_2154_11_8, NULL, &direction_playerassistdefense_2154_11_0, &direction_playerassistdefense_2154_11_0, &direction_playerassistdefense_2154_11_0, &direction_playerassistdefense_2154_11_0, &direction_playerassistdefense_2154_11_0, &direction_playerassistdefense_2154_11_0, &direction_playerassistdefense_2154_11_0, &direction_playerassistdefense_2154_11_0, &direction_playerassistdefense_2154_11_0, &direction_playerassistdefense_2154_11_0, &direction_playerassistdefense_2154_11_0};
static Animation * anim_array_playerassistdefense_2154[12] = {&anim_playerassistdefense_2154_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerassistdefense_2154_7, NULL, NULL, &anim_playerassistdefense_2154_10, &anim_playerassistdefense_2154_11};
static Animations anim_playerassistdefense_2154 = {12, &anim_array_playerassistdefense_2154[0]};
static bool anim_playerassistdefense_2154_initialized;
class PlayerAssistDefense_2154 : public Active
{
public:
    PlayerAssistDefense_2154(int x, int y) : Active(x, y, PlayerAssistDefense_2154_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_Defense", 21);
#endif
        this->animations = &anim_playerassistdefense_2154;
        if (!anim_playerassistdefense_2154_initialized) {
            anim_playerassistdefense_2154_initialized = true;
            images_playerassistdefense_2154_0_0[0] = get_internal_image(853);
            images_playerassistdefense_2154_0_0[1] = get_internal_image(849);
            images_playerassistdefense_2154_0_0[2] = get_internal_image(852);
            images_playerassistdefense_2154_0_0[3] = get_internal_image(848);
            images_playerassistdefense_2154_0_0[4] = get_internal_image(850);
            images_playerassistdefense_2154_0_1[0] = get_internal_image(2621);
            images_playerassistdefense_2154_0_1[1] = get_internal_image(3167);
            images_playerassistdefense_2154_0_1[2] = get_internal_image(4976);
            images_playerassistdefense_2154_0_1[3] = get_internal_image(3701);
            images_playerassistdefense_2154_0_1[4] = get_internal_image(5452);
            images_playerassistdefense_2154_0_8[0] = get_internal_image(845);
            images_playerassistdefense_2154_7_0[0] = get_internal_image(853);
            images_playerassistdefense_2154_7_0[1] = get_internal_image(843);
            images_playerassistdefense_2154_7_0[2] = get_internal_image(856);
            images_playerassistdefense_2154_7_0[3] = get_internal_image(855);
            images_playerassistdefense_2154_7_0[4] = get_internal_image(857);
            images_playerassistdefense_2154_7_0[5] = get_internal_image(854);
            images_playerassistdefense_2154_7_0[6] = get_internal_image(844);
            images_playerassistdefense_2154_10_0[0] = get_internal_image(851);
            images_playerassistdefense_2154_11_0[0] = get_internal_image(11544);
            images_playerassistdefense_2154_11_0[1] = get_internal_image(11540);
            images_playerassistdefense_2154_11_0[2] = get_internal_image(11542);
            images_playerassistdefense_2154_11_0[3] = get_internal_image(11541);
            images_playerassistdefense_2154_11_0[4] = get_internal_image(11543);
            images_playerassistdefense_2154_11_8[0] = get_internal_image(4077);
            images_playerassistdefense_2154_11_8[1] = get_internal_image(1049);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playerassistdefense_2154(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistDefense_2154(x, y);
}
static Image* images_playerassistprojectile_2155_0_0[5];
static Direction direction_playerassistprojectile_2155_0_0 = {0, 50, 50, 0, -1, images_playerassistprojectile_2155_0_0, 5};
static Image* images_playerassistprojectile_2155_0_16[5];
static Direction direction_playerassistprojectile_2155_0_16 = {16, 50, 50, 0, -1, images_playerassistprojectile_2155_0_16, 5};
static Animation anim_playerassistprojectile_2155_0 = {&direction_playerassistprojectile_2155_0_0, &direction_playerassistprojectile_2155_0_0, &direction_playerassistprojectile_2155_0_0, &direction_playerassistprojectile_2155_0_0, &direction_playerassistprojectile_2155_0_0, &direction_playerassistprojectile_2155_0_0, &direction_playerassistprojectile_2155_0_0, &direction_playerassistprojectile_2155_0_0, NULL, &direction_playerassistprojectile_2155_0_16, &direction_playerassistprojectile_2155_0_16, &direction_playerassistprojectile_2155_0_16, &direction_playerassistprojectile_2155_0_16, &direction_playerassistprojectile_2155_0_16, &direction_playerassistprojectile_2155_0_16, &direction_playerassistprojectile_2155_0_16, &direction_playerassistprojectile_2155_0_16, &direction_playerassistprojectile_2155_0_16, &direction_playerassistprojectile_2155_0_16, &direction_playerassistprojectile_2155_0_16, &direction_playerassistprojectile_2155_0_16, &direction_playerassistprojectile_2155_0_16, &direction_playerassistprojectile_2155_0_16, &direction_playerassistprojectile_2155_0_16, NULL, &direction_playerassistprojectile_2155_0_0, &direction_playerassistprojectile_2155_0_0, &direction_playerassistprojectile_2155_0_0, &direction_playerassistprojectile_2155_0_0, &direction_playerassistprojectile_2155_0_0, &direction_playerassistprojectile_2155_0_0, &direction_playerassistprojectile_2155_0_0};
static Image* images_playerassistprojectile_2155_7_0[6];
static Direction direction_playerassistprojectile_2155_7_0 = {0, 90, 90, 0, -1, images_playerassistprojectile_2155_7_0, 6};
static Image* images_playerassistprojectile_2155_7_16[6];
static Direction direction_playerassistprojectile_2155_7_16 = {16, 90, 90, 0, -1, images_playerassistprojectile_2155_7_16, 6};
static Animation anim_playerassistprojectile_2155_7 = {&direction_playerassistprojectile_2155_7_0, &direction_playerassistprojectile_2155_7_0, &direction_playerassistprojectile_2155_7_0, &direction_playerassistprojectile_2155_7_0, &direction_playerassistprojectile_2155_7_0, &direction_playerassistprojectile_2155_7_0, &direction_playerassistprojectile_2155_7_0, &direction_playerassistprojectile_2155_7_0, NULL, &direction_playerassistprojectile_2155_7_16, &direction_playerassistprojectile_2155_7_16, &direction_playerassistprojectile_2155_7_16, &direction_playerassistprojectile_2155_7_16, &direction_playerassistprojectile_2155_7_16, &direction_playerassistprojectile_2155_7_16, &direction_playerassistprojectile_2155_7_16, &direction_playerassistprojectile_2155_7_16, &direction_playerassistprojectile_2155_7_16, &direction_playerassistprojectile_2155_7_16, &direction_playerassistprojectile_2155_7_16, &direction_playerassistprojectile_2155_7_16, &direction_playerassistprojectile_2155_7_16, &direction_playerassistprojectile_2155_7_16, &direction_playerassistprojectile_2155_7_16, NULL, &direction_playerassistprojectile_2155_7_0, &direction_playerassistprojectile_2155_7_0, &direction_playerassistprojectile_2155_7_0, &direction_playerassistprojectile_2155_7_0, &direction_playerassistprojectile_2155_7_0, &direction_playerassistprojectile_2155_7_0, &direction_playerassistprojectile_2155_7_0};
static Image* images_playerassistprojectile_2155_8_0[1];
static Direction direction_playerassistprojectile_2155_8_0 = {0, 9, 9, 0, -1, images_playerassistprojectile_2155_8_0, 1};
static Animation anim_playerassistprojectile_2155_8 = {&direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, NULL, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0, &direction_playerassistprojectile_2155_8_0};
static Animation * anim_array_playerassistprojectile_2155[9] = {&anim_playerassistprojectile_2155_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerassistprojectile_2155_7, &anim_playerassistprojectile_2155_8};
static Animations anim_playerassistprojectile_2155 = {9, &anim_array_playerassistprojectile_2155[0]};
static bool anim_playerassistprojectile_2155_initialized;
class PlayerAssistProjectile_2155 : public Active
{
public:
    PlayerAssistProjectile_2155(int x, int y) : Active(x, y, PlayerAssistProjectile_2155_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_Projectile", 24);
#endif
        this->animations = &anim_playerassistprojectile_2155;
        if (!anim_playerassistprojectile_2155_initialized) {
            anim_playerassistprojectile_2155_initialized = true;
            images_playerassistprojectile_2155_0_0[0] = get_internal_image(10421);
            images_playerassistprojectile_2155_0_0[1] = get_internal_image(10418);
            images_playerassistprojectile_2155_0_0[2] = get_internal_image(10420);
            images_playerassistprojectile_2155_0_0[3] = get_internal_image(10419);
            images_playerassistprojectile_2155_0_0[4] = get_internal_image(10423);
            images_playerassistprojectile_2155_0_16[0] = get_internal_image(10422);
            images_playerassistprojectile_2155_0_16[1] = get_internal_image(10424);
            images_playerassistprojectile_2155_0_16[2] = get_internal_image(10425);
            images_playerassistprojectile_2155_0_16[3] = get_internal_image(10426);
            images_playerassistprojectile_2155_0_16[4] = get_internal_image(10427);
            images_playerassistprojectile_2155_7_0[0] = get_internal_image(10415);
            images_playerassistprojectile_2155_7_0[1] = get_internal_image(10412);
            images_playerassistprojectile_2155_7_0[2] = get_internal_image(10414);
            images_playerassistprojectile_2155_7_0[3] = get_internal_image(10416);
            images_playerassistprojectile_2155_7_0[4] = get_internal_image(10413);
            images_playerassistprojectile_2155_7_0[5] = get_internal_image(10417);
            images_playerassistprojectile_2155_7_16[0] = get_internal_image(10415);
            images_playerassistprojectile_2155_7_16[1] = get_internal_image(10412);
            images_playerassistprojectile_2155_7_16[2] = get_internal_image(10414);
            images_playerassistprojectile_2155_7_16[3] = get_internal_image(10416);
            images_playerassistprojectile_2155_7_16[4] = get_internal_image(10413);
            images_playerassistprojectile_2155_7_16[5] = get_internal_image(10417);
            images_playerassistprojectile_2155_8_0[0] = get_internal_image(10337);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 5);
    }
};
FrameObject * create_playerassistprojectile_2155(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistProjectile_2155(x, y);
}
static Image* images_bosspantherbackcannon_2156_0_0[1];
static Direction direction_bosspantherbackcannon_2156_0_0 = {0, 50, 50, 0, 1, images_bosspantherbackcannon_2156_0_0, 1};
static Image* images_bosspantherbackcannon_2156_0_1[4];
static Direction direction_bosspantherbackcannon_2156_0_1 = {1, 50, 50, 0, -1, images_bosspantherbackcannon_2156_0_1, 4};
static Image* images_bosspantherbackcannon_2156_0_8[2];
static Direction direction_bosspantherbackcannon_2156_0_8 = {8, 50, 50, 0, 1, images_bosspantherbackcannon_2156_0_8, 2};
static Animation anim_bosspantherbackcannon_2156_0 = {&direction_bosspantherbackcannon_2156_0_0, &direction_bosspantherbackcannon_2156_0_1, &direction_bosspantherbackcannon_2156_0_1, &direction_bosspantherbackcannon_2156_0_1, &direction_bosspantherbackcannon_2156_0_1, &direction_bosspantherbackcannon_2156_0_8, &direction_bosspantherbackcannon_2156_0_8, &direction_bosspantherbackcannon_2156_0_8, &direction_bosspantherbackcannon_2156_0_8, &direction_bosspantherbackcannon_2156_0_8, &direction_bosspantherbackcannon_2156_0_8, &direction_bosspantherbackcannon_2156_0_8, &direction_bosspantherbackcannon_2156_0_8, &direction_bosspantherbackcannon_2156_0_8, &direction_bosspantherbackcannon_2156_0_8, &direction_bosspantherbackcannon_2156_0_8, &direction_bosspantherbackcannon_2156_0_8, &direction_bosspantherbackcannon_2156_0_8, &direction_bosspantherbackcannon_2156_0_8, &direction_bosspantherbackcannon_2156_0_8, NULL, &direction_bosspantherbackcannon_2156_0_0, &direction_bosspantherbackcannon_2156_0_0, &direction_bosspantherbackcannon_2156_0_0, &direction_bosspantherbackcannon_2156_0_0, &direction_bosspantherbackcannon_2156_0_0, &direction_bosspantherbackcannon_2156_0_0, &direction_bosspantherbackcannon_2156_0_0, &direction_bosspantherbackcannon_2156_0_0, &direction_bosspantherbackcannon_2156_0_0, &direction_bosspantherbackcannon_2156_0_0, &direction_bosspantherbackcannon_2156_0_0};
static Animation * anim_array_bosspantherbackcannon_2156[1] = {&anim_bosspantherbackcannon_2156_0};
static Animations anim_bosspantherbackcannon_2156 = {1, &anim_array_bosspantherbackcannon_2156[0]};
static bool anim_bosspantherbackcannon_2156_initialized;
class BossPantherBackCannon_2156 : public Active
{
public:
    BossPantherBackCannon_2156(int x, int y) : Active(x, y, BossPantherBackCannon_2156_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherBackCannon", 22);
#endif
        this->animations = &anim_bosspantherbackcannon_2156;
        if (!anim_bosspantherbackcannon_2156_initialized) {
            anim_bosspantherbackcannon_2156_initialized = true;
            images_bosspantherbackcannon_2156_0_0[0] = get_internal_image(11278);
            images_bosspantherbackcannon_2156_0_1[0] = get_internal_image(11278);
            images_bosspantherbackcannon_2156_0_1[1] = get_internal_image(11282);
            images_bosspantherbackcannon_2156_0_1[2] = get_internal_image(11286);
            images_bosspantherbackcannon_2156_0_1[3] = get_internal_image(11281);
            images_bosspantherbackcannon_2156_0_8[0] = get_internal_image(11283);
            images_bosspantherbackcannon_2156_0_8[1] = get_internal_image(11285);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 180);
        alterables->values.set(1, 56);
        alterables->values.set(2, 48);
        alterables->values.set(3, -1);
    }
};
FrameObject * create_bosspantherbackcannon_2156(int x, int y)
{
    return new (Active::pool.create()) BossPantherBackCannon_2156(x, y);
}
static Image* images_bosspantherrider_2157_0_0[1];
static Direction direction_bosspantherrider_2157_0_0 = {0, 50, 50, 0, 1, images_bosspantherrider_2157_0_0, 1};
static Image* images_bosspantherrider_2157_0_1[1];
static Direction direction_bosspantherrider_2157_0_1 = {1, 50, 50, 0, 1, images_bosspantherrider_2157_0_1, 1};
static Image* images_bosspantherrider_2157_0_2[2];
static Direction direction_bosspantherrider_2157_0_2 = {2, 30, 30, 0, -1, images_bosspantherrider_2157_0_2, 2};
static Animation anim_bosspantherrider_2157_0 = {&direction_bosspantherrider_2157_0_0, &direction_bosspantherrider_2157_0_1, &direction_bosspantherrider_2157_0_2, &direction_bosspantherrider_2157_0_2, &direction_bosspantherrider_2157_0_2, &direction_bosspantherrider_2157_0_2, &direction_bosspantherrider_2157_0_2, &direction_bosspantherrider_2157_0_2, &direction_bosspantherrider_2157_0_2, &direction_bosspantherrider_2157_0_2, &direction_bosspantherrider_2157_0_2, &direction_bosspantherrider_2157_0_2, &direction_bosspantherrider_2157_0_2, &direction_bosspantherrider_2157_0_2, &direction_bosspantherrider_2157_0_2, &direction_bosspantherrider_2157_0_2, &direction_bosspantherrider_2157_0_2, NULL, &direction_bosspantherrider_2157_0_0, &direction_bosspantherrider_2157_0_0, &direction_bosspantherrider_2157_0_0, &direction_bosspantherrider_2157_0_0, &direction_bosspantherrider_2157_0_0, &direction_bosspantherrider_2157_0_0, &direction_bosspantherrider_2157_0_0, &direction_bosspantherrider_2157_0_0, &direction_bosspantherrider_2157_0_0, &direction_bosspantherrider_2157_0_0, &direction_bosspantherrider_2157_0_0, &direction_bosspantherrider_2157_0_0, &direction_bosspantherrider_2157_0_0, &direction_bosspantherrider_2157_0_0};
static Image* images_bosspantherrider_2157_7_0[5];
static Direction direction_bosspantherrider_2157_7_0 = {0, 9, 9, 4, -1, images_bosspantherrider_2157_7_0, 5};
static Animation anim_bosspantherrider_2157_7 = {&direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, NULL, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0, &direction_bosspantherrider_2157_7_0};
static Image* images_bosspantherrider_2157_9_0[8];
static Direction direction_bosspantherrider_2157_9_0 = {0, 50, 50, 4, -1, images_bosspantherrider_2157_9_0, 8};
static Animation anim_bosspantherrider_2157_9 = {&direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, NULL, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0, &direction_bosspantherrider_2157_9_0};
static Image* images_bosspantherrider_2157_12_0[1];
static Direction direction_bosspantherrider_2157_12_0 = {0, 100, 100, 0, 8, images_bosspantherrider_2157_12_0, 1};
static Animation anim_bosspantherrider_2157_12 = {&direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, NULL, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0, &direction_bosspantherrider_2157_12_0};
static Image* images_bosspantherrider_2157_13_0[11];
static Direction direction_bosspantherrider_2157_13_0 = {0, 100, 100, 5, 15, images_bosspantherrider_2157_13_0, 11};
static Animation anim_bosspantherrider_2157_13 = {&direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, NULL, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0, &direction_bosspantherrider_2157_13_0};
static Animation * anim_array_bosspantherrider_2157[14] = {&anim_bosspantherrider_2157_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosspantherrider_2157_7, NULL, &anim_bosspantherrider_2157_9, NULL, NULL, &anim_bosspantherrider_2157_12, &anim_bosspantherrider_2157_13};
static Animations anim_bosspantherrider_2157 = {14, &anim_array_bosspantherrider_2157[0]};
static bool anim_bosspantherrider_2157_initialized;
class BossPantherRider_2157 : public Active
{
public:
    BossPantherRider_2157(int x, int y) : Active(x, y, BossPantherRider_2157_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherRider", 17);
#endif
        this->animations = &anim_bosspantherrider_2157;
        if (!anim_bosspantherrider_2157_initialized) {
            anim_bosspantherrider_2157_initialized = true;
            images_bosspantherrider_2157_0_0[0] = get_internal_image(15508);
            images_bosspantherrider_2157_0_1[0] = get_internal_image(15509);
            images_bosspantherrider_2157_0_2[0] = get_internal_image(15510);
            images_bosspantherrider_2157_0_2[1] = get_internal_image(15511);
            images_bosspantherrider_2157_7_0[0] = get_internal_image(7724);
            images_bosspantherrider_2157_7_0[1] = get_internal_image(7724);
            images_bosspantherrider_2157_7_0[2] = get_internal_image(7726);
            images_bosspantherrider_2157_7_0[3] = get_internal_image(7726);
            images_bosspantherrider_2157_7_0[4] = get_internal_image(7725);
            images_bosspantherrider_2157_9_0[0] = get_internal_image(7724);
            images_bosspantherrider_2157_9_0[1] = get_internal_image(7724);
            images_bosspantherrider_2157_9_0[2] = get_internal_image(7724);
            images_bosspantherrider_2157_9_0[3] = get_internal_image(7724);
            images_bosspantherrider_2157_9_0[4] = get_internal_image(7754);
            images_bosspantherrider_2157_9_0[5] = get_internal_image(7755);
            images_bosspantherrider_2157_9_0[6] = get_internal_image(7756);
            images_bosspantherrider_2157_9_0[7] = get_internal_image(7757);
            images_bosspantherrider_2157_12_0[0] = get_internal_image(7770);
            images_bosspantherrider_2157_13_0[0] = get_internal_image(7657);
            images_bosspantherrider_2157_13_0[1] = get_internal_image(7657);
            images_bosspantherrider_2157_13_0[2] = get_internal_image(7657);
            images_bosspantherrider_2157_13_0[3] = get_internal_image(7657);
            images_bosspantherrider_2157_13_0[4] = get_internal_image(7660);
            images_bosspantherrider_2157_13_0[5] = get_internal_image(7662);
            images_bosspantherrider_2157_13_0[6] = get_internal_image(7674);
            images_bosspantherrider_2157_13_0[7] = get_internal_image(7678);
            images_bosspantherrider_2157_13_0[8] = get_internal_image(7680);
            images_bosspantherrider_2157_13_0[9] = get_internal_image(7681);
            images_bosspantherrider_2157_13_0[10] = get_internal_image(7682);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherrider_2157(int x, int y)
{
    return new (Active::pool.create()) BossPantherRider_2157(x, y);
}
static Image* images_bosschargeglow_2158_0_0[2];
static Direction direction_bosschargeglow_2158_0_0 = {0, 50, 50, 0, -1, images_bosschargeglow_2158_0_0, 2};
static Animation anim_bosschargeglow_2158_0 = {&direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, NULL, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0, &direction_bosschargeglow_2158_0_0};
static Animation * anim_array_bosschargeglow_2158[1] = {&anim_bosschargeglow_2158_0};
static Animations anim_bosschargeglow_2158 = {1, &anim_array_bosschargeglow_2158[0]};
static bool anim_bosschargeglow_2158_initialized;
class BossChargeglow_2158 : public Active
{
public:
    BossChargeglow_2158(int x, int y) : Active(x, y, BossChargeglow_2158_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Chargeglow", 15);
#endif
        this->animations = &anim_bosschargeglow_2158;
        if (!anim_bosschargeglow_2158_initialized) {
            anim_bosschargeglow_2158_initialized = true;
            images_bosschargeglow_2158_0_0[0] = get_internal_image(7255);
            images_bosschargeglow_2158_0_0[1] = get_internal_image(357);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosschargeglow_2158(int x, int y)
{
    return new (Active::pool.create()) BossChargeglow_2158(x, y);
}
static Image* images_bosspantherhitbox_2159_0_0[1];
static Direction direction_bosspantherhitbox_2159_0_0 = {0, 50, 50, 0, 1, images_bosspantherhitbox_2159_0_0, 1};
static Animation anim_bosspantherhitbox_2159_0 = {&direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, NULL, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0, &direction_bosspantherhitbox_2159_0_0};
static Animation * anim_array_bosspantherhitbox_2159[1] = {&anim_bosspantherhitbox_2159_0};
static Animations anim_bosspantherhitbox_2159 = {1, &anim_array_bosspantherhitbox_2159[0]};
static bool anim_bosspantherhitbox_2159_initialized;
class BossPantherHitbox_2159 : public Active
{
public:
    BossPantherHitbox_2159(int x, int y) : Active(x, y, BossPantherHitbox_2159_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_PantherHitbox", 18);
#endif
        set_visible(false);
        this->animations = &anim_bosspantherhitbox_2159;
        if (!anim_bosspantherhitbox_2159_initialized) {
            anim_bosspantherhitbox_2159_initialized = true;
            images_bosspantherhitbox_2159_0_0[0] = get_internal_image(8838);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 60);
    }
};
FrameObject * create_bosspantherhitbox_2159(int x, int y)
{
    return new (Active::pool.create()) BossPantherHitbox_2159(x, y);
}
static Image* images_bosspanthertarget_2160_0_0[1];
static Direction direction_bosspanthertarget_2160_0_0 = {0, 50, 50, 0, 1, images_bosspanthertarget_2160_0_0, 1};
static Animation anim_bosspanthertarget_2160_0 = {&direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, NULL, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0, &direction_bosspanthertarget_2160_0_0};
static Animation * anim_array_bosspanthertarget_2160[1] = {&anim_bosspanthertarget_2160_0};
static Animations anim_bosspanthertarget_2160 = {1, &anim_array_bosspanthertarget_2160[0]};
static bool anim_bosspanthertarget_2160_initialized;
class BossPantherTarget_2160 : public Active
{
public:
    BossPantherTarget_2160(int x, int y) : Active(x, y, BossPantherTarget_2160_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherTarget", 18);
#endif
        set_visible(false);
        this->animations = &anim_bosspanthertarget_2160;
        if (!anim_bosspanthertarget_2160_initialized) {
            anim_bosspanthertarget_2160_initialized = true;
            images_bosspanthertarget_2160_0_0[0] = get_internal_image(8818);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspanthertarget_2160(int x, int y)
{
    return new (Active::pool.create()) BossPantherTarget_2160(x, y);
}
static Image* images_bosspantherlaser_2161_0_0[3];
static Direction direction_bosspantherlaser_2161_0_0 = {0, 100, 100, 0, -1, images_bosspantherlaser_2161_0_0, 3};
static Animation anim_bosspantherlaser_2161_0 = {&direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, NULL, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0, &direction_bosspantherlaser_2161_0_0};
static Animation * anim_array_bosspantherlaser_2161[1] = {&anim_bosspantherlaser_2161_0};
static Animations anim_bosspantherlaser_2161 = {1, &anim_array_bosspantherlaser_2161[0]};
static bool anim_bosspantherlaser_2161_initialized;
class BossPantherLaser_2161 : public Active
{
public:
    BossPantherLaser_2161(int x, int y) : Active(x, y, BossPantherLaser_2161_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherLaser", 17);
#endif
        set_visible(false);
        this->animations = &anim_bosspantherlaser_2161;
        if (!anim_bosspantherlaser_2161_initialized) {
            anim_bosspantherlaser_2161_initialized = true;
            images_bosspantherlaser_2161_0_0[0] = get_internal_image(8859);
            images_bosspantherlaser_2161_0_0[1] = get_internal_image(8863);
            images_bosspantherlaser_2161_0_0[2] = get_internal_image(8839);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosspantherlaser_2161(int x, int y)
{
    return new (Active::pool.create()) BossPantherLaser_2161(x, y);
}
static Image* images_playerassistoffense_2162_0_0[4];
static Direction direction_playerassistoffense_2162_0_0 = {0, 50, 50, 0, -1, images_playerassistoffense_2162_0_0, 4};
static Image* images_playerassistoffense_2162_0_1[2];
static Direction direction_playerassistoffense_2162_0_1 = {1, 70, 70, 0, -1, images_playerassistoffense_2162_0_1, 2};
static Animation anim_playerassistoffense_2162_0 = {&direction_playerassistoffense_2162_0_0, &direction_playerassistoffense_2162_0_1, &direction_playerassistoffense_2162_0_1, &direction_playerassistoffense_2162_0_1, &direction_playerassistoffense_2162_0_1, &direction_playerassistoffense_2162_0_1, &direction_playerassistoffense_2162_0_1, &direction_playerassistoffense_2162_0_1, &direction_playerassistoffense_2162_0_1, &direction_playerassistoffense_2162_0_1, &direction_playerassistoffense_2162_0_1, &direction_playerassistoffense_2162_0_1, &direction_playerassistoffense_2162_0_1, &direction_playerassistoffense_2162_0_1, &direction_playerassistoffense_2162_0_1, &direction_playerassistoffense_2162_0_1, &direction_playerassistoffense_2162_0_1, &direction_playerassistoffense_2162_0_0, &direction_playerassistoffense_2162_0_0, &direction_playerassistoffense_2162_0_0, &direction_playerassistoffense_2162_0_0, &direction_playerassistoffense_2162_0_0, &direction_playerassistoffense_2162_0_0, &direction_playerassistoffense_2162_0_0, &direction_playerassistoffense_2162_0_0, &direction_playerassistoffense_2162_0_0, &direction_playerassistoffense_2162_0_0, &direction_playerassistoffense_2162_0_0, &direction_playerassistoffense_2162_0_0, &direction_playerassistoffense_2162_0_0, &direction_playerassistoffense_2162_0_0, &direction_playerassistoffense_2162_0_0};
static Image* images_playerassistoffense_2162_7_0[6];
static Direction direction_playerassistoffense_2162_7_0 = {0, 90, 90, 0, -1, images_playerassistoffense_2162_7_0, 6};
static Image* images_playerassistoffense_2162_7_1[9];
static Direction direction_playerassistoffense_2162_7_1 = {1, 50, 50, 1, -1, images_playerassistoffense_2162_7_1, 9};
static Animation anim_playerassistoffense_2162_7 = {&direction_playerassistoffense_2162_7_0, &direction_playerassistoffense_2162_7_1, &direction_playerassistoffense_2162_7_1, &direction_playerassistoffense_2162_7_1, &direction_playerassistoffense_2162_7_1, &direction_playerassistoffense_2162_7_1, &direction_playerassistoffense_2162_7_1, &direction_playerassistoffense_2162_7_1, &direction_playerassistoffense_2162_7_1, &direction_playerassistoffense_2162_7_1, &direction_playerassistoffense_2162_7_1, &direction_playerassistoffense_2162_7_1, &direction_playerassistoffense_2162_7_1, &direction_playerassistoffense_2162_7_1, &direction_playerassistoffense_2162_7_1, &direction_playerassistoffense_2162_7_1, &direction_playerassistoffense_2162_7_1, &direction_playerassistoffense_2162_7_0, &direction_playerassistoffense_2162_7_0, &direction_playerassistoffense_2162_7_0, &direction_playerassistoffense_2162_7_0, &direction_playerassistoffense_2162_7_0, &direction_playerassistoffense_2162_7_0, &direction_playerassistoffense_2162_7_0, &direction_playerassistoffense_2162_7_0, &direction_playerassistoffense_2162_7_0, &direction_playerassistoffense_2162_7_0, &direction_playerassistoffense_2162_7_0, &direction_playerassistoffense_2162_7_0, &direction_playerassistoffense_2162_7_0, &direction_playerassistoffense_2162_7_0, &direction_playerassistoffense_2162_7_0};
static Image* images_playerassistoffense_2162_8_0[9];
static Direction direction_playerassistoffense_2162_8_0 = {0, 50, 50, 8, 3, images_playerassistoffense_2162_8_0, 9};
static Image* images_playerassistoffense_2162_8_1[9];
static Direction direction_playerassistoffense_2162_8_1 = {1, 50, 50, 8, 3, images_playerassistoffense_2162_8_1, 9};
static Animation anim_playerassistoffense_2162_8 = {&direction_playerassistoffense_2162_8_0, &direction_playerassistoffense_2162_8_1, &direction_playerassistoffense_2162_8_1, &direction_playerassistoffense_2162_8_1, &direction_playerassistoffense_2162_8_1, &direction_playerassistoffense_2162_8_1, &direction_playerassistoffense_2162_8_1, &direction_playerassistoffense_2162_8_1, &direction_playerassistoffense_2162_8_1, &direction_playerassistoffense_2162_8_1, &direction_playerassistoffense_2162_8_1, &direction_playerassistoffense_2162_8_1, &direction_playerassistoffense_2162_8_1, &direction_playerassistoffense_2162_8_1, &direction_playerassistoffense_2162_8_1, &direction_playerassistoffense_2162_8_1, &direction_playerassistoffense_2162_8_1, &direction_playerassistoffense_2162_8_0, &direction_playerassistoffense_2162_8_0, &direction_playerassistoffense_2162_8_0, &direction_playerassistoffense_2162_8_0, &direction_playerassistoffense_2162_8_0, &direction_playerassistoffense_2162_8_0, &direction_playerassistoffense_2162_8_0, &direction_playerassistoffense_2162_8_0, &direction_playerassistoffense_2162_8_0, &direction_playerassistoffense_2162_8_0, &direction_playerassistoffense_2162_8_0, &direction_playerassistoffense_2162_8_0, &direction_playerassistoffense_2162_8_0, &direction_playerassistoffense_2162_8_0, &direction_playerassistoffense_2162_8_0};
static Image* images_playerassistoffense_2162_10_0[1];
static Direction direction_playerassistoffense_2162_10_0 = {0, 50, 50, 0, -1, images_playerassistoffense_2162_10_0, 1};
static Image* images_playerassistoffense_2162_10_1[1];
static Direction direction_playerassistoffense_2162_10_1 = {1, 0, 0, 0, -1, images_playerassistoffense_2162_10_1, 1};
static Animation anim_playerassistoffense_2162_10 = {&direction_playerassistoffense_2162_10_0, &direction_playerassistoffense_2162_10_1, &direction_playerassistoffense_2162_10_1, &direction_playerassistoffense_2162_10_1, &direction_playerassistoffense_2162_10_1, &direction_playerassistoffense_2162_10_1, &direction_playerassistoffense_2162_10_1, &direction_playerassistoffense_2162_10_1, &direction_playerassistoffense_2162_10_1, &direction_playerassistoffense_2162_10_1, &direction_playerassistoffense_2162_10_1, &direction_playerassistoffense_2162_10_1, &direction_playerassistoffense_2162_10_1, &direction_playerassistoffense_2162_10_1, &direction_playerassistoffense_2162_10_1, &direction_playerassistoffense_2162_10_1, &direction_playerassistoffense_2162_10_1, &direction_playerassistoffense_2162_10_0, &direction_playerassistoffense_2162_10_0, &direction_playerassistoffense_2162_10_0, &direction_playerassistoffense_2162_10_0, &direction_playerassistoffense_2162_10_0, &direction_playerassistoffense_2162_10_0, &direction_playerassistoffense_2162_10_0, &direction_playerassistoffense_2162_10_0, &direction_playerassistoffense_2162_10_0, &direction_playerassistoffense_2162_10_0, &direction_playerassistoffense_2162_10_0, &direction_playerassistoffense_2162_10_0, &direction_playerassistoffense_2162_10_0, &direction_playerassistoffense_2162_10_0, &direction_playerassistoffense_2162_10_0};
static Animation * anim_array_playerassistoffense_2162[11] = {&anim_playerassistoffense_2162_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerassistoffense_2162_7, &anim_playerassistoffense_2162_8, NULL, &anim_playerassistoffense_2162_10};
static Animations anim_playerassistoffense_2162 = {11, &anim_array_playerassistoffense_2162[0]};
static bool anim_playerassistoffense_2162_initialized;
class PlayerAssistOffense_2162 : public Active
{
public:
    PlayerAssistOffense_2162(int x, int y) : Active(x, y, PlayerAssistOffense_2162_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_Offense", 21);
#endif
        this->animations = &anim_playerassistoffense_2162;
        if (!anim_playerassistoffense_2162_initialized) {
            anim_playerassistoffense_2162_initialized = true;
            images_playerassistoffense_2162_0_0[0] = get_internal_image(6376);
            images_playerassistoffense_2162_0_0[1] = get_internal_image(6375);
            images_playerassistoffense_2162_0_0[2] = get_internal_image(6374);
            images_playerassistoffense_2162_0_0[3] = get_internal_image(6377);
            images_playerassistoffense_2162_0_1[0] = get_internal_image(3530);
            images_playerassistoffense_2162_0_1[1] = get_internal_image(3531);
            images_playerassistoffense_2162_7_0[0] = get_internal_image(6157);
            images_playerassistoffense_2162_7_0[1] = get_internal_image(6155);
            images_playerassistoffense_2162_7_0[2] = get_internal_image(6162);
            images_playerassistoffense_2162_7_0[3] = get_internal_image(6159);
            images_playerassistoffense_2162_7_0[4] = get_internal_image(6161);
            images_playerassistoffense_2162_7_0[5] = get_internal_image(6160);
            images_playerassistoffense_2162_7_1[0] = get_internal_image(1216);
            images_playerassistoffense_2162_7_1[1] = get_internal_image(1223);
            images_playerassistoffense_2162_7_1[2] = get_internal_image(1224);
            images_playerassistoffense_2162_7_1[3] = get_internal_image(1225);
            images_playerassistoffense_2162_7_1[4] = get_internal_image(1226);
            images_playerassistoffense_2162_7_1[5] = get_internal_image(1227);
            images_playerassistoffense_2162_7_1[6] = get_internal_image(1313);
            images_playerassistoffense_2162_7_1[7] = get_internal_image(1473);
            images_playerassistoffense_2162_7_1[8] = get_internal_image(1740);
            images_playerassistoffense_2162_8_0[0] = get_internal_image(5650);
            images_playerassistoffense_2162_8_0[1] = get_internal_image(5649);
            images_playerassistoffense_2162_8_0[2] = get_internal_image(5653);
            images_playerassistoffense_2162_8_0[3] = get_internal_image(5648);
            images_playerassistoffense_2162_8_0[4] = get_internal_image(5651);
            images_playerassistoffense_2162_8_0[5] = get_internal_image(5648);
            images_playerassistoffense_2162_8_0[6] = get_internal_image(5652);
            images_playerassistoffense_2162_8_0[7] = get_internal_image(5648);
            images_playerassistoffense_2162_8_0[8] = get_internal_image(5649);
            images_playerassistoffense_2162_8_1[0] = get_internal_image(4294);
            images_playerassistoffense_2162_8_1[1] = get_internal_image(2993);
            images_playerassistoffense_2162_8_1[2] = get_internal_image(4295);
            images_playerassistoffense_2162_8_1[3] = get_internal_image(2986);
            images_playerassistoffense_2162_8_1[4] = get_internal_image(4296);
            images_playerassistoffense_2162_8_1[5] = get_internal_image(2986);
            images_playerassistoffense_2162_8_1[6] = get_internal_image(4297);
            images_playerassistoffense_2162_8_1[7] = get_internal_image(2986);
            images_playerassistoffense_2162_8_1[8] = get_internal_image(3002);
            images_playerassistoffense_2162_10_0[0] = get_internal_image(1874);
            images_playerassistoffense_2162_10_1[0] = get_internal_image(4791);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 5);
        alterables->values.set(8, 1200);
    }
};
FrameObject * create_playerassistoffense_2162(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistOffense_2162(x, y);
}
static Image* images_planeplatform_2163_0_0[1];
static Direction direction_planeplatform_2163_0_0 = {0, 50, 50, 0, 1, images_planeplatform_2163_0_0, 1};
static Animation anim_planeplatform_2163_0 = {&direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, NULL, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0, &direction_planeplatform_2163_0_0};
static Animation * anim_array_planeplatform_2163[1] = {&anim_planeplatform_2163_0};
static Animations anim_planeplatform_2163 = {1, &anim_array_planeplatform_2163[0]};
static bool anim_planeplatform_2163_initialized;
class PlanePlatform_2163 : public Active
{
public:
    PlanePlatform_2163(int x, int y) : Active(x, y, PlanePlatform_2163_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Plane_Platform", 14);
#endif
        set_visible(false);
        this->animations = &anim_planeplatform_2163;
        if (!anim_planeplatform_2163_initialized) {
            anim_planeplatform_2163_initialized = true;
            images_planeplatform_2163_0_0[0] = get_internal_image(3776);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_planeplatform_2163(int x, int y)
{
    return new (Active::pool.create()) PlanePlatform_2163(x, y);
}
class LevelParallaxPiece0_2164 : public SystemBox
{
public:
    LevelParallaxPiece0_2164(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_2164_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(4804);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_2164(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_2164(x, y);
}
class LevelParallaxSBNight1_2165 : public SystemBox
{
public:
    LevelParallaxSBNight1_2165(int x, int y) : SystemBox(x, y, LevelParallaxSBNight1_2165_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_SBNight1", 23);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(4803);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxsbnight1_2165(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxSBNight1_2165(x, y);
}
class LevelParallaxPiece1_2166 : public SystemBox
{
public:
    LevelParallaxPiece1_2166(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_2166_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 72;
        image = get_internal_image(4812);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_2166(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_2166(x, y);
}
class LevelParallaxSBNight2_2167 : public SystemBox
{
public:
    LevelParallaxSBNight2_2167(int x, int y) : SystemBox(x, y, LevelParallaxSBNight2_2167_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_SBNight2", 23);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 72;
        image = get_internal_image(4805);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxsbnight2_2167(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxSBNight2_2167(x, y);
}
class LevelParallaxPiece3_2168 : public SystemBox
{
public:
    LevelParallaxPiece3_2168(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_2168_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 73;
        image = get_internal_image(4802);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_2168(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_2168(x, y);
}
class LevelParallaxPiece4_2169 : public SystemBox
{
public:
    LevelParallaxPiece4_2169(int x, int y) : SystemBox(x, y, LevelParallaxPiece4_2169_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 4", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 96;
        image = get_internal_image(4801);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece4_2169(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece4_2169(x, y);
}
class LevelParallaxPiece2_2170 : public SystemBox
{
public:
    LevelParallaxPiece2_2170(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_2170_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 128;
        image = get_internal_image(4797);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_2170(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_2170(x, y);
}
class LevelParallaxPiece5_2171 : public SystemBox
{
public:
    LevelParallaxPiece5_2171(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_2171_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 297;
        height = 192;
        image = get_internal_image(8398);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_2171(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_2171(x, y);
}
class LevelParallaxPiece6_2172 : public SystemBox
{
public:
    LevelParallaxPiece6_2172(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_2172_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 594;
        height = 320;
        image = get_internal_image(8393);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_2172(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_2172(x, y);
}
class LevelParallaxPiece7_2173 : public SystemBox
{
public:
    LevelParallaxPiece7_2173(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_2173_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 594;
        height = 256;
        image = get_internal_image(8397);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_2173(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_2173(x, y);
}
static Image* images_enemyfragbomb_2174_0_0[1];
static Direction direction_enemyfragbomb_2174_0_0 = {0, 25, 25, 0, -1, images_enemyfragbomb_2174_0_0, 1};
static Animation anim_enemyfragbomb_2174_0 = {&direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, NULL, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0, &direction_enemyfragbomb_2174_0_0};
static Image* images_enemyfragbomb_2174_5_0[1];
static Direction direction_enemyfragbomb_2174_5_0 = {0, 50, 50, 0, -1, images_enemyfragbomb_2174_5_0, 1};
static Animation anim_enemyfragbomb_2174_5 = {&direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, NULL, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0, &direction_enemyfragbomb_2174_5_0};
static Image* images_enemyfragbomb_2174_7_0[8];
static Direction direction_enemyfragbomb_2174_7_0 = {0, 100, 100, 0, 1, images_enemyfragbomb_2174_7_0, 8};
static Animation anim_enemyfragbomb_2174_7 = {&direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, NULL, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0, &direction_enemyfragbomb_2174_7_0};
static Animation * anim_array_enemyfragbomb_2174[8] = {&anim_enemyfragbomb_2174_0, NULL, NULL, NULL, NULL, &anim_enemyfragbomb_2174_5, NULL, &anim_enemyfragbomb_2174_7};
static Animations anim_enemyfragbomb_2174 = {8, &anim_array_enemyfragbomb_2174[0]};
static bool anim_enemyfragbomb_2174_initialized;
class EnemyFragBomb_2174 : public Active
{
public:
    EnemyFragBomb_2174(int x, int y) : Active(x, y, EnemyFragBomb_2174_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_FragBomb", 14);
#endif
        this->animations = &anim_enemyfragbomb_2174;
        if (!anim_enemyfragbomb_2174_initialized) {
            anim_enemyfragbomb_2174_initialized = true;
            images_enemyfragbomb_2174_0_0[0] = get_internal_image(145);
            images_enemyfragbomb_2174_5_0[0] = get_internal_image(184);
            images_enemyfragbomb_2174_7_0[0] = get_internal_image(377);
            images_enemyfragbomb_2174_7_0[1] = get_internal_image(377);
            images_enemyfragbomb_2174_7_0[2] = get_internal_image(528);
            images_enemyfragbomb_2174_7_0[3] = get_internal_image(543);
            images_enemyfragbomb_2174_7_0[4] = get_internal_image(544);
            images_enemyfragbomb_2174_7_0[5] = get_internal_image(548);
            images_enemyfragbomb_2174_7_0[6] = get_internal_image(549);
            images_enemyfragbomb_2174_7_0[7] = get_internal_image(550);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(pick_random(4, 0, 1, 2, 3));
        create_alterables();
        alterables->values.set(2, 1);
        alterables->values.set(3, 1);
    }
};
FrameObject * create_enemyfragbomb_2174(int x, int y)
{
    return new (Active::pool.create()) EnemyFragBomb_2174(x, y);
}
static Image* images_gimmickcannonbullet_2175_0_0[1];
static Direction direction_gimmickcannonbullet_2175_0_0 = {0, 50, 50, 0, 1, images_gimmickcannonbullet_2175_0_0, 1};
static Animation anim_gimmickcannonbullet_2175_0 = {&direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, NULL, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0, &direction_gimmickcannonbullet_2175_0_0};
static Animation * anim_array_gimmickcannonbullet_2175[1] = {&anim_gimmickcannonbullet_2175_0};
static Animations anim_gimmickcannonbullet_2175 = {1, &anim_array_gimmickcannonbullet_2175[0]};
static bool anim_gimmickcannonbullet_2175_initialized;
class GimmickCannonBullet_2175 : public Active
{
public:
    GimmickCannonBullet_2175(int x, int y) : Active(x, y, GimmickCannonBullet_2175_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_CannonBullet", 20);
#endif
        this->animations = &anim_gimmickcannonbullet_2175;
        if (!anim_gimmickcannonbullet_2175_initialized) {
            anim_gimmickcannonbullet_2175_initialized = true;
            images_gimmickcannonbullet_2175_0_0[0] = get_internal_image(11975);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 12);
    }
};
FrameObject * create_gimmickcannonbullet_2175(int x, int y)
{
    return new (Active::pool.create()) GimmickCannonBullet_2175(x, y);
}
static Image* images_shipbullet_2176_0_0[2];
static Direction direction_shipbullet_2176_0_0 = {0, 50, 50, 1, -1, images_shipbullet_2176_0_0, 2};
static Image* images_shipbullet_2176_0_1[2];
static Direction direction_shipbullet_2176_0_1 = {1, 50, 50, 1, -1, images_shipbullet_2176_0_1, 2};
static Animation anim_shipbullet_2176_0 = {&direction_shipbullet_2176_0_0, &direction_shipbullet_2176_0_1, &direction_shipbullet_2176_0_1, &direction_shipbullet_2176_0_1, &direction_shipbullet_2176_0_1, &direction_shipbullet_2176_0_1, &direction_shipbullet_2176_0_1, &direction_shipbullet_2176_0_1, &direction_shipbullet_2176_0_1, &direction_shipbullet_2176_0_1, &direction_shipbullet_2176_0_1, &direction_shipbullet_2176_0_1, &direction_shipbullet_2176_0_1, &direction_shipbullet_2176_0_1, &direction_shipbullet_2176_0_1, &direction_shipbullet_2176_0_1, &direction_shipbullet_2176_0_1, &direction_shipbullet_2176_0_0, &direction_shipbullet_2176_0_0, &direction_shipbullet_2176_0_0, &direction_shipbullet_2176_0_0, &direction_shipbullet_2176_0_0, &direction_shipbullet_2176_0_0, &direction_shipbullet_2176_0_0, &direction_shipbullet_2176_0_0, &direction_shipbullet_2176_0_0, &direction_shipbullet_2176_0_0, &direction_shipbullet_2176_0_0, &direction_shipbullet_2176_0_0, &direction_shipbullet_2176_0_0, &direction_shipbullet_2176_0_0, &direction_shipbullet_2176_0_0};
static Animation * anim_array_shipbullet_2176[1] = {&anim_shipbullet_2176_0};
static Animations anim_shipbullet_2176 = {1, &anim_array_shipbullet_2176[0]};
static bool anim_shipbullet_2176_initialized;
class ShipBullet_2176 : public Active
{
public:
    ShipBullet_2176(int x, int y) : Active(x, y, ShipBullet_2176_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ship_bullet", 11);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_shipbullet_2176;
        if (!anim_shipbullet_2176_initialized) {
            anim_shipbullet_2176_initialized = true;
            images_shipbullet_2176_0_0[0] = get_internal_image(9329);
            images_shipbullet_2176_0_0[1] = get_internal_image(933);
            images_shipbullet_2176_0_1[0] = get_internal_image(6357);
            images_shipbullet_2176_0_1[1] = get_internal_image(5242);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_shipbullet_2176(int x, int y)
{
    return new (Active::pool.create()) ShipBullet_2176(x, y);
}
static Image* images_effectschargebeam_2177_0_0[1];
static Direction direction_effectschargebeam_2177_0_0 = {0, 50, 50, 0, 1, images_effectschargebeam_2177_0_0, 1};
static Animation anim_effectschargebeam_2177_0 = {&direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, NULL, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0, &direction_effectschargebeam_2177_0_0};
static Animation * anim_array_effectschargebeam_2177[1] = {&anim_effectschargebeam_2177_0};
static Animations anim_effectschargebeam_2177 = {1, &anim_array_effectschargebeam_2177[0]};
static bool anim_effectschargebeam_2177_initialized;
class EffectsChargeBeam_2177 : public Active
{
public:
    EffectsChargeBeam_2177(int x, int y) : Active(x, y, EffectsChargeBeam_2177_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_ChargeBeam", 18);
#endif
        this->animations = &anim_effectschargebeam_2177;
        if (!anim_effectschargebeam_2177_initialized) {
            anim_effectschargebeam_2177_initialized = true;
            images_effectschargebeam_2177_0_0[0] = get_internal_image(6133);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(0, 26);
    }
};
FrameObject * create_effectschargebeam_2177(int x, int y)
{
    return new (Active::pool.create()) EffectsChargeBeam_2177(x, y);
}
static Image* images_bosslightning_2178_0_0[1];
static Direction direction_bosslightning_2178_0_0 = {0, 50, 50, 0, 1, images_bosslightning_2178_0_0, 1};
static Animation anim_bosslightning_2178_0 = {&direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, NULL, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0, &direction_bosslightning_2178_0_0};
static Animation * anim_array_bosslightning_2178[1] = {&anim_bosslightning_2178_0};
static Animations anim_bosslightning_2178 = {1, &anim_array_bosslightning_2178[0]};
static bool anim_bosslightning_2178_initialized;
class BossLightning_2178 : public Active
{
public:
    BossLightning_2178(int x, int y) : Active(x, y, BossLightning_2178_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Lightning", 14);
#endif
        this->animations = &anim_bosslightning_2178;
        if (!anim_bosslightning_2178_initialized) {
            anim_bosslightning_2178_initialized = true;
            images_bosslightning_2178_0_0[0] = get_internal_image(6047);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosslightning_2178(int x, int y)
{
    return new (Active::pool.create()) BossLightning_2178(x, y);
}
static Image* images_bossbolt_2179_0_0[8];
static Direction direction_bossbolt_2179_0_0 = {0, 100, 100, 0, -1, images_bossbolt_2179_0_0, 8};
static Animation anim_bossbolt_2179_0 = {&direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, NULL, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0, &direction_bossbolt_2179_0_0};
static Animation * anim_array_bossbolt_2179[1] = {&anim_bossbolt_2179_0};
static Animations anim_bossbolt_2179 = {1, &anim_array_bossbolt_2179[0]};
static bool anim_bossbolt_2179_initialized;
class BossBolt_2179 : public Active
{
public:
    BossBolt_2179(int x, int y) : Active(x, y, BossBolt_2179_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Bolt", 9);
#endif
        this->animations = &anim_bossbolt_2179;
        if (!anim_bossbolt_2179_initialized) {
            anim_bossbolt_2179_initialized = true;
            images_bossbolt_2179_0_0[0] = get_internal_image(1716);
            images_bossbolt_2179_0_0[1] = get_internal_image(1800);
            images_bossbolt_2179_0_0[2] = get_internal_image(1784);
            images_bossbolt_2179_0_0[3] = get_internal_image(1810);
            images_bossbolt_2179_0_0[4] = get_internal_image(1787);
            images_bossbolt_2179_0_0[5] = get_internal_image(1823);
            images_bossbolt_2179_0_0[6] = get_internal_image(1660);
            images_bossbolt_2179_0_0[7] = get_internal_image(1824);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(24);
        movements[0] = new BallMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movements[0])->set_max_speed(0);
        ((BallMovement*)movements[0])->set_deceleration(0);
        ((BallMovement*)movements[0])->randomizer = 20;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
        alterables->values.set(0, 20);
    }
};
FrameObject * create_bossbolt_2179(int x, int y)
{
    return new (Active::pool.create()) BossBolt_2179(x, y);
}
static Image* images_effectsgust_2180_4_0[7];
static Direction direction_effectsgust_2180_4_0 = {0, 100, 100, 0, 1, images_effectsgust_2180_4_0, 7};
static Image* images_effectsgust_2180_4_8[13];
static Direction direction_effectsgust_2180_4_8 = {8, 100, 100, 0, 1, images_effectsgust_2180_4_8, 13};
static Animation anim_effectsgust_2180_4 = {&direction_effectsgust_2180_4_0, &direction_effectsgust_2180_4_0, &direction_effectsgust_2180_4_0, &direction_effectsgust_2180_4_0, NULL, &direction_effectsgust_2180_4_8, &direction_effectsgust_2180_4_8, &direction_effectsgust_2180_4_8, &direction_effectsgust_2180_4_8, &direction_effectsgust_2180_4_8, &direction_effectsgust_2180_4_8, &direction_effectsgust_2180_4_8, &direction_effectsgust_2180_4_8, &direction_effectsgust_2180_4_8, &direction_effectsgust_2180_4_8, &direction_effectsgust_2180_4_8, &direction_effectsgust_2180_4_8, &direction_effectsgust_2180_4_8, &direction_effectsgust_2180_4_8, &direction_effectsgust_2180_4_8, NULL, &direction_effectsgust_2180_4_0, &direction_effectsgust_2180_4_0, &direction_effectsgust_2180_4_0, &direction_effectsgust_2180_4_0, &direction_effectsgust_2180_4_0, &direction_effectsgust_2180_4_0, &direction_effectsgust_2180_4_0, &direction_effectsgust_2180_4_0, &direction_effectsgust_2180_4_0, &direction_effectsgust_2180_4_0, &direction_effectsgust_2180_4_0};
static Animation * anim_array_effectsgust_2180[5] = {NULL, NULL, NULL, NULL, &anim_effectsgust_2180_4};
static Animations anim_effectsgust_2180 = {5, &anim_array_effectsgust_2180[0]};
static bool anim_effectsgust_2180_initialized;
class EffectsGust_2180 : public Active
{
public:
    EffectsGust_2180(int x, int y) : Active(x, y, EffectsGust_2180_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_Gust", 12);
#endif
        this->animations = &anim_effectsgust_2180;
        if (!anim_effectsgust_2180_initialized) {
            anim_effectsgust_2180_initialized = true;
            images_effectsgust_2180_4_0[0] = get_internal_image(6093);
            images_effectsgust_2180_4_0[1] = get_internal_image(6094);
            images_effectsgust_2180_4_0[2] = get_internal_image(6095);
            images_effectsgust_2180_4_0[3] = get_internal_image(6096);
            images_effectsgust_2180_4_0[4] = get_internal_image(6097);
            images_effectsgust_2180_4_0[5] = get_internal_image(6098);
            images_effectsgust_2180_4_0[6] = get_internal_image(6093);
            images_effectsgust_2180_4_8[0] = get_internal_image(6093);
            images_effectsgust_2180_4_8[1] = get_internal_image(6099);
            images_effectsgust_2180_4_8[2] = get_internal_image(6094);
            images_effectsgust_2180_4_8[3] = get_internal_image(6100);
            images_effectsgust_2180_4_8[4] = get_internal_image(6095);
            images_effectsgust_2180_4_8[5] = get_internal_image(6101);
            images_effectsgust_2180_4_8[6] = get_internal_image(6096);
            images_effectsgust_2180_4_8[7] = get_internal_image(6102);
            images_effectsgust_2180_4_8[8] = get_internal_image(6097);
            images_effectsgust_2180_4_8[9] = get_internal_image(6103);
            images_effectsgust_2180_4_8[10] = get_internal_image(6098);
            images_effectsgust_2180_4_8[11] = get_internal_image(6104);
            images_effectsgust_2180_4_8[12] = get_internal_image(6093);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_effectsgust_2180(int x, int y)
{
    return new (Active::pool.create()) EffectsGust_2180(x, y);
}
static Image* images_effectsgust2_2181_0_0[1];
static Direction direction_effectsgust2_2181_0_0 = {0, 100, 100, 0, 1, images_effectsgust2_2181_0_0, 1};
static Animation anim_effectsgust2_2181_0 = {&direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, NULL, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0, &direction_effectsgust2_2181_0_0};
static Animation * anim_array_effectsgust2_2181[1] = {&anim_effectsgust2_2181_0};
static Animations anim_effectsgust2_2181 = {1, &anim_array_effectsgust2_2181[0]};
static bool anim_effectsgust2_2181_initialized;
class EffectsGust2_2181 : public Active
{
public:
    EffectsGust2_2181(int x, int y) : Active(x, y, EffectsGust2_2181_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_Gust 2", 14);
#endif
        this->animations = &anim_effectsgust2_2181;
        if (!anim_effectsgust2_2181_initialized) {
            anim_effectsgust2_2181_initialized = true;
            images_effectsgust2_2181_0_0[0] = get_internal_image(6107);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_effectsgust2_2181(int x, int y)
{
    return new (Active::pool.create()) EffectsGust2_2181(x, y);
}
static Image* images_bosstailtracker_2182_0_0[1];
static Direction direction_bosstailtracker_2182_0_0 = {0, 50, 50, 0, 1, images_bosstailtracker_2182_0_0, 1};
static Animation anim_bosstailtracker_2182_0 = {&direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, NULL, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0, &direction_bosstailtracker_2182_0_0};
static Animation * anim_array_bosstailtracker_2182[1] = {&anim_bosstailtracker_2182_0};
static Animations anim_bosstailtracker_2182 = {1, &anim_array_bosstailtracker_2182[0]};
static bool anim_bosstailtracker_2182_initialized;
class BossTailTracker_2182 : public Active
{
public:
    BossTailTracker_2182(int x, int y) : Active(x, y, BossTailTracker_2182_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_TailTracker", 16);
#endif
        set_visible(false);
        this->animations = &anim_bosstailtracker_2182;
        if (!anim_bosstailtracker_2182_initialized) {
            anim_bosstailtracker_2182_initialized = true;
            images_bosstailtracker_2182_0_0[0] = get_internal_image(6092);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosstailtracker_2182(int x, int y)
{
    return new (Active::pool.create()) BossTailTracker_2182(x, y);
}
static Image* images_bosslightning2_2183_0_0[4];
static Direction direction_bosslightning2_2183_0_0 = {0, 50, 50, 0, -1, images_bosslightning2_2183_0_0, 4};
static Image* images_bosslightning2_2183_0_1[6];
static Direction direction_bosslightning2_2183_0_1 = {1, 90, 90, 0, -1, images_bosslightning2_2183_0_1, 6};
static Animation anim_bosslightning2_2183_0 = {&direction_bosslightning2_2183_0_0, &direction_bosslightning2_2183_0_1, &direction_bosslightning2_2183_0_1, &direction_bosslightning2_2183_0_1, &direction_bosslightning2_2183_0_1, &direction_bosslightning2_2183_0_1, &direction_bosslightning2_2183_0_1, &direction_bosslightning2_2183_0_1, &direction_bosslightning2_2183_0_1, &direction_bosslightning2_2183_0_1, &direction_bosslightning2_2183_0_1, &direction_bosslightning2_2183_0_1, &direction_bosslightning2_2183_0_1, &direction_bosslightning2_2183_0_1, &direction_bosslightning2_2183_0_1, &direction_bosslightning2_2183_0_1, &direction_bosslightning2_2183_0_1, &direction_bosslightning2_2183_0_0, &direction_bosslightning2_2183_0_0, &direction_bosslightning2_2183_0_0, &direction_bosslightning2_2183_0_0, &direction_bosslightning2_2183_0_0, &direction_bosslightning2_2183_0_0, &direction_bosslightning2_2183_0_0, &direction_bosslightning2_2183_0_0, &direction_bosslightning2_2183_0_0, &direction_bosslightning2_2183_0_0, &direction_bosslightning2_2183_0_0, &direction_bosslightning2_2183_0_0, &direction_bosslightning2_2183_0_0, &direction_bosslightning2_2183_0_0, &direction_bosslightning2_2183_0_0};
static Animation * anim_array_bosslightning2_2183[1] = {&anim_bosslightning2_2183_0};
static Animations anim_bosslightning2_2183 = {1, &anim_array_bosslightning2_2183[0]};
static bool anim_bosslightning2_2183_initialized;
class BossLightning2_2183 : public Active
{
public:
    BossLightning2_2183(int x, int y) : Active(x, y, BossLightning2_2183_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Lightning 2", 16);
#endif
        this->animations = &anim_bosslightning2_2183;
        if (!anim_bosslightning2_2183_initialized) {
            anim_bosslightning2_2183_initialized = true;
            images_bosslightning2_2183_0_0[0] = get_internal_image(3145);
            images_bosslightning2_2183_0_0[1] = get_internal_image(5698);
            images_bosslightning2_2183_0_0[2] = get_internal_image(5955);
            images_bosslightning2_2183_0_0[3] = get_internal_image(5698);
            images_bosslightning2_2183_0_1[0] = get_internal_image(5956);
            images_bosslightning2_2183_0_1[1] = get_internal_image(6411);
            images_bosslightning2_2183_0_1[2] = get_internal_image(6754);
            images_bosslightning2_2183_0_1[3] = get_internal_image(6755);
            images_bosslightning2_2183_0_1[4] = get_internal_image(6758);
            images_bosslightning2_2183_0_1[5] = get_internal_image(6759);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslightning2_2183(int x, int y)
{
    return new (Active::pool.create()) BossLightning2_2183(x, y);
}
static Image* images_levelairship1_2184_0_0[2];
static Direction direction_levelairship1_2184_0_0 = {0, 60, 60, 0, -1, images_levelairship1_2184_0_0, 2};
static Image* images_levelairship1_2184_0_1[2];
static Direction direction_levelairship1_2184_0_1 = {1, 60, 60, 0, -1, images_levelairship1_2184_0_1, 2};
static Image* images_levelairship1_2184_0_2[2];
static Direction direction_levelairship1_2184_0_2 = {2, 60, 60, 0, -1, images_levelairship1_2184_0_2, 2};
static Image* images_levelairship1_2184_0_16[2];
static Direction direction_levelairship1_2184_0_16 = {16, 60, 60, 0, -1, images_levelairship1_2184_0_16, 2};
static Animation anim_levelairship1_2184_0 = {&direction_levelairship1_2184_0_0, &direction_levelairship1_2184_0_1, &direction_levelairship1_2184_0_2, &direction_levelairship1_2184_0_2, &direction_levelairship1_2184_0_2, &direction_levelairship1_2184_0_2, &direction_levelairship1_2184_0_2, &direction_levelairship1_2184_0_2, &direction_levelairship1_2184_0_2, NULL, &direction_levelairship1_2184_0_16, &direction_levelairship1_2184_0_16, &direction_levelairship1_2184_0_16, &direction_levelairship1_2184_0_16, &direction_levelairship1_2184_0_16, &direction_levelairship1_2184_0_16, &direction_levelairship1_2184_0_16, &direction_levelairship1_2184_0_16, &direction_levelairship1_2184_0_16, &direction_levelairship1_2184_0_16, &direction_levelairship1_2184_0_16, &direction_levelairship1_2184_0_16, &direction_levelairship1_2184_0_16, &direction_levelairship1_2184_0_16, NULL, &direction_levelairship1_2184_0_0, &direction_levelairship1_2184_0_0, &direction_levelairship1_2184_0_0, &direction_levelairship1_2184_0_0, &direction_levelairship1_2184_0_0, &direction_levelairship1_2184_0_0, &direction_levelairship1_2184_0_0};
static Animation * anim_array_levelairship1_2184[1] = {&anim_levelairship1_2184_0};
static Animations anim_levelairship1_2184 = {1, &anim_array_levelairship1_2184[0]};
static bool anim_levelairship1_2184_initialized;
class LevelAirship1_2184 : public Active
{
public:
    LevelAirship1_2184(int x, int y) : Active(x, y, LevelAirship1_2184_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Airship 1", 15);
#endif
        this->animations = &anim_levelairship1_2184;
        if (!anim_levelairship1_2184_initialized) {
            anim_levelairship1_2184_initialized = true;
            images_levelairship1_2184_0_0[0] = get_internal_image(5928);
            images_levelairship1_2184_0_0[1] = get_internal_image(5939);
            images_levelairship1_2184_0_1[0] = get_internal_image(5935);
            images_levelairship1_2184_0_1[1] = get_internal_image(5933);
            images_levelairship1_2184_0_2[0] = get_internal_image(5940);
            images_levelairship1_2184_0_2[1] = get_internal_image(5943);
            images_levelairship1_2184_0_16[0] = get_internal_image(2051);
            images_levelairship1_2184_0_16[1] = get_internal_image(5043);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelairship1_2184(int x, int y)
{
    return new (Active::pool.create()) LevelAirship1_2184(x, y);
}
class QuickBackdrop6_2185 : public QuickBackdrop
{
public:
    QuickBackdrop6_2185(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 6", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1248;
        height = 32;
        image = get_internal_image(2765);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop6_2185(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop6_2185(x, y);
}
class SBFlagpole_2186 : public Backdrop
{
public:
    SBFlagpole_2186(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Flagpole", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_FLAGPOLE
        manager.frame->back_instances[BACK_ID_SB_FLAGPOLE].push_back(this);
#endif
        image = get_internal_image(5976);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbflagpole_2186(int x, int y)
{
    return new (Backdrop::pool.create()) SBFlagpole_2186(x, y);
}
class ShipMast_2187 : public QuickBackdrop
{
public:
    ShipMast_2187(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Ship mast", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 64;
        height = 384;
        image = get_internal_image(11940);
        outline = 0;
    }
};
FrameObject * create_shipmast_2187(int x, int y)
{
    return new (QuickBackdrop::pool.create()) ShipMast_2187(x, y);
}
class ShipMast2_2188 : public Backdrop
{
public:
    ShipMast2_2188(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship_mast 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_MAST_2
        manager.frame->back_instances[BACK_ID_SHIP_MAST_2].push_back(this);
#endif
        image = get_internal_image(11972);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shipmast2_2188(int x, int y)
{
    return new (Backdrop::pool.create()) ShipMast2_2188(x, y);
}
class Ship19_2189 : public Backdrop
{
public:
    Ship19_2189(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 19", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_19
        manager.frame->back_instances[BACK_ID_SHIP_19].push_back(this);
#endif
        image = get_internal_image(4778);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship19_2189(int x, int y)
{
    return new (Backdrop::pool.create()) Ship19_2189(x, y);
}
class Ship18_2190 : public Backdrop
{
public:
    Ship18_2190(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 18", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_18
        manager.frame->back_instances[BACK_ID_SHIP_18].push_back(this);
#endif
        image = get_internal_image(5934);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship18_2190(int x, int y)
{
    return new (Backdrop::pool.create()) Ship18_2190(x, y);
}
class Ship17_2191 : public Backdrop
{
public:
    Ship17_2191(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 17", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_17
        manager.frame->back_instances[BACK_ID_SHIP_17].push_back(this);
#endif
        image = get_internal_image(5948);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship17_2191(int x, int y)
{
    return new (Backdrop::pool.create()) Ship17_2191(x, y);
}
static Image* images_switchplatformmask_2192_0_0[1];
static Direction direction_switchplatformmask_2192_0_0 = {0, 50, 50, 0, 1, images_switchplatformmask_2192_0_0, 1};
static Animation anim_switchplatformmask_2192_0 = {&direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, NULL, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0, &direction_switchplatformmask_2192_0_0};
static Animation * anim_array_switchplatformmask_2192[1] = {&anim_switchplatformmask_2192_0};
static Animations anim_switchplatformmask_2192 = {1, &anim_array_switchplatformmask_2192[0]};
static bool anim_switchplatformmask_2192_initialized;
class SwitchPlatformMask_2192 : public Active
{
public:
    SwitchPlatformMask_2192(int x, int y) : Active(x, y, SwitchPlatformMask_2192_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_Platform_Mask", 20);
#endif
        this->animations = &anim_switchplatformmask_2192;
        if (!anim_switchplatformmask_2192_initialized) {
            anim_switchplatformmask_2192_initialized = true;
            images_switchplatformmask_2192_0_0[0] = get_internal_image(4501);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_switchplatformmask_2192(int x, int y)
{
    return new (Active::pool.create()) SwitchPlatformMask_2192(x, y);
}
static Image* images_levelzaoflag_2193_0_0[10];
static Direction direction_levelzaoflag_2193_0_0 = {0, 50, 50, 0, -1, images_levelzaoflag_2193_0_0, 10};
static Image* images_levelzaoflag_2193_0_8[1];
static Direction direction_levelzaoflag_2193_0_8 = {8, 50, 50, 0, 1, images_levelzaoflag_2193_0_8, 1};
static Animation anim_levelzaoflag_2193_0 = {&direction_levelzaoflag_2193_0_0, &direction_levelzaoflag_2193_0_0, &direction_levelzaoflag_2193_0_0, &direction_levelzaoflag_2193_0_0, NULL, &direction_levelzaoflag_2193_0_8, &direction_levelzaoflag_2193_0_8, &direction_levelzaoflag_2193_0_8, &direction_levelzaoflag_2193_0_8, &direction_levelzaoflag_2193_0_8, &direction_levelzaoflag_2193_0_8, &direction_levelzaoflag_2193_0_8, &direction_levelzaoflag_2193_0_8, &direction_levelzaoflag_2193_0_8, &direction_levelzaoflag_2193_0_8, &direction_levelzaoflag_2193_0_8, &direction_levelzaoflag_2193_0_8, &direction_levelzaoflag_2193_0_8, &direction_levelzaoflag_2193_0_8, &direction_levelzaoflag_2193_0_8, NULL, &direction_levelzaoflag_2193_0_0, &direction_levelzaoflag_2193_0_0, &direction_levelzaoflag_2193_0_0, &direction_levelzaoflag_2193_0_0, &direction_levelzaoflag_2193_0_0, &direction_levelzaoflag_2193_0_0, &direction_levelzaoflag_2193_0_0, &direction_levelzaoflag_2193_0_0, &direction_levelzaoflag_2193_0_0, &direction_levelzaoflag_2193_0_0, &direction_levelzaoflag_2193_0_0};
static Animation * anim_array_levelzaoflag_2193[1] = {&anim_levelzaoflag_2193_0};
static Animations anim_levelzaoflag_2193 = {1, &anim_array_levelzaoflag_2193[0]};
static bool anim_levelzaoflag_2193_initialized;
class LevelZaoFlag_2193 : public Active
{
public:
    LevelZaoFlag_2193(int x, int y) : Active(x, y, LevelZaoFlag_2193_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ZaoFlag", 13);
#endif
        this->animations = &anim_levelzaoflag_2193;
        if (!anim_levelzaoflag_2193_initialized) {
            anim_levelzaoflag_2193_initialized = true;
            images_levelzaoflag_2193_0_0[0] = get_internal_image(12235);
            images_levelzaoflag_2193_0_0[1] = get_internal_image(12236);
            images_levelzaoflag_2193_0_0[2] = get_internal_image(12237);
            images_levelzaoflag_2193_0_0[3] = get_internal_image(12239);
            images_levelzaoflag_2193_0_0[4] = get_internal_image(12238);
            images_levelzaoflag_2193_0_0[5] = get_internal_image(12240);
            images_levelzaoflag_2193_0_0[6] = get_internal_image(12241);
            images_levelzaoflag_2193_0_0[7] = get_internal_image(12242);
            images_levelzaoflag_2193_0_0[8] = get_internal_image(12243);
            images_levelzaoflag_2193_0_0[9] = get_internal_image(12244);
            images_levelzaoflag_2193_0_8[0] = get_internal_image(12233);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelzaoflag_2193(int x, int y)
{
    return new (Active::pool.create()) LevelZaoFlag_2193(x, y);
}
static Image* images_leveldarksky_2194_0_0[1];
static Direction direction_leveldarksky_2194_0_0 = {0, 50, 50, 0, 1, images_leveldarksky_2194_0_0, 1};
static Image* images_leveldarksky_2194_0_1[1];
static Direction direction_leveldarksky_2194_0_1 = {1, 50, 50, 0, 1, images_leveldarksky_2194_0_1, 1};
static Animation anim_leveldarksky_2194_0 = {&direction_leveldarksky_2194_0_0, &direction_leveldarksky_2194_0_1, &direction_leveldarksky_2194_0_1, &direction_leveldarksky_2194_0_1, &direction_leveldarksky_2194_0_1, &direction_leveldarksky_2194_0_1, &direction_leveldarksky_2194_0_1, &direction_leveldarksky_2194_0_1, &direction_leveldarksky_2194_0_1, &direction_leveldarksky_2194_0_1, &direction_leveldarksky_2194_0_1, &direction_leveldarksky_2194_0_1, &direction_leveldarksky_2194_0_1, &direction_leveldarksky_2194_0_1, &direction_leveldarksky_2194_0_1, &direction_leveldarksky_2194_0_1, &direction_leveldarksky_2194_0_1, &direction_leveldarksky_2194_0_0, &direction_leveldarksky_2194_0_0, &direction_leveldarksky_2194_0_0, &direction_leveldarksky_2194_0_0, &direction_leveldarksky_2194_0_0, &direction_leveldarksky_2194_0_0, &direction_leveldarksky_2194_0_0, &direction_leveldarksky_2194_0_0, &direction_leveldarksky_2194_0_0, &direction_leveldarksky_2194_0_0, &direction_leveldarksky_2194_0_0, &direction_leveldarksky_2194_0_0, &direction_leveldarksky_2194_0_0, &direction_leveldarksky_2194_0_0, &direction_leveldarksky_2194_0_0};
static Animation * anim_array_leveldarksky_2194[1] = {&anim_leveldarksky_2194_0};
static Animations anim_leveldarksky_2194 = {1, &anim_array_leveldarksky_2194[0]};
static bool anim_leveldarksky_2194_initialized;
class LevelDarkSky_2194 : public Active
{
public:
    LevelDarkSky_2194(int x, int y) : Active(x, y, LevelDarkSky_2194_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_DarkSky", 13);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_leveldarksky_2194;
        if (!anim_leveldarksky_2194_initialized) {
            anim_leveldarksky_2194_initialized = true;
            images_leveldarksky_2194_0_0[0] = get_internal_image(6052);
            images_leveldarksky_2194_0_1[0] = get_internal_image(650);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 128);
    }
};
FrameObject * create_leveldarksky_2194(int x, int y)
{
    return new (Active::pool.create()) LevelDarkSky_2194(x, y);
}
class BlimpCable1_2195 : public Backdrop
{
public:
    BlimpCable1_2195(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("blimp cable 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BLIMP_CABLE_1
        manager.frame->back_instances[BACK_ID_BLIMP_CABLE_1].push_back(this);
#endif
        image = get_internal_image(2155);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_blimpcable1_2195(int x, int y)
{
    return new (Backdrop::pool.create()) BlimpCable1_2195(x, y);
}
class Ship24_2196 : public Backdrop
{
public:
    Ship24_2196(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 24", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_24
        manager.frame->back_instances[BACK_ID_SHIP_24].push_back(this);
#endif
        image = get_internal_image(2792);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship24_2196(int x, int y)
{
    return new (Backdrop::pool.create()) Ship24_2196(x, y);
}
class Ship30_2197 : public Backdrop
{
public:
    Ship30_2197(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 30", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_30
        manager.frame->back_instances[BACK_ID_SHIP_30].push_back(this);
#endif
        image = get_internal_image(5903);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship30_2197(int x, int y)
{
    return new (Backdrop::pool.create()) Ship30_2197(x, y);
}
class Ship31_2198 : public Backdrop
{
public:
    Ship31_2198(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 31", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_31
        manager.frame->back_instances[BACK_ID_SHIP_31].push_back(this);
#endif
        image = get_internal_image(5890);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship31_2198(int x, int y)
{
    return new (Backdrop::pool.create()) Ship31_2198(x, y);
}
class ShipBottomsail_2199 : public QuickBackdrop
{
public:
    ShipBottomsail_2199(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Ship bottomsail", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 256;
        height = 40;
        image = get_internal_image(12219);
        outline = 0;
    }
};
FrameObject * create_shipbottomsail_2199(int x, int y)
{
    return new (QuickBackdrop::pool.create()) ShipBottomsail_2199(x, y);
}
class Ship28_2200 : public Backdrop
{
public:
    Ship28_2200(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 28", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_28
        manager.frame->back_instances[BACK_ID_SHIP_28].push_back(this);
#endif
        image = get_internal_image(12218);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship28_2200(int x, int y)
{
    return new (Backdrop::pool.create()) Ship28_2200(x, y);
}
class Ship13_2201 : public Backdrop
{
public:
    Ship13_2201(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 13", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_13
        manager.frame->back_instances[BACK_ID_SHIP_13].push_back(this);
#endif
        image = get_internal_image(5946);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship13_2201(int x, int y)
{
    return new (Backdrop::pool.create()) Ship13_2201(x, y);
}
class Ship21_2202 : public Backdrop
{
public:
    Ship21_2202(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 21", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_21
        manager.frame->back_instances[BACK_ID_SHIP_21].push_back(this);
#endif
        image = get_internal_image(5979);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship21_2202(int x, int y)
{
    return new (Backdrop::pool.create()) Ship21_2202(x, y);
}
class Ship20_2203 : public Backdrop
{
public:
    Ship20_2203(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 20", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_20
        manager.frame->back_instances[BACK_ID_SHIP_20].push_back(this);
#endif
        image = get_internal_image(5902);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship20_2203(int x, int y)
{
    return new (Backdrop::pool.create()) Ship20_2203(x, y);
}
class Ship23_2204 : public Backdrop
{
public:
    Ship23_2204(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 23", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_23
        manager.frame->back_instances[BACK_ID_SHIP_23].push_back(this);
#endif
        image = get_internal_image(5923);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship23_2204(int x, int y)
{
    return new (Backdrop::pool.create()) Ship23_2204(x, y);
}
class ShipPlatformLong_2205 : public QuickBackdrop
{
public:
    ShipPlatformLong_2205(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Ship platform long", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1152;
        height = 184;
        image = get_internal_image(5442);
        outline = 0;
    }
};
FrameObject * create_shipplatformlong_2205(int x, int y)
{
    return new (QuickBackdrop::pool.create()) ShipPlatformLong_2205(x, y);
}
class Ship16_2206 : public Backdrop
{
public:
    Ship16_2206(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 16", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_16
        manager.frame->back_instances[BACK_ID_SHIP_16].push_back(this);
#endif
        image = get_internal_image(1472);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship16_2206(int x, int y)
{
    return new (Backdrop::pool.create()) Ship16_2206(x, y);
}
class Ship26_2207 : public Backdrop
{
public:
    Ship26_2207(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 26", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_26
        manager.frame->back_instances[BACK_ID_SHIP_26].push_back(this);
#endif
        image = get_internal_image(12215);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship26_2207(int x, int y)
{
    return new (Backdrop::pool.create()) Ship26_2207(x, y);
}
class Ship27_2208 : public Backdrop
{
public:
    Ship27_2208(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 27", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_27
        manager.frame->back_instances[BACK_ID_SHIP_27].push_back(this);
#endif
        image = get_internal_image(12217);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship27_2208(int x, int y)
{
    return new (Backdrop::pool.create()) Ship27_2208(x, y);
}
class Ship29_2209 : public Backdrop
{
public:
    Ship29_2209(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 29", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_29
        manager.frame->back_instances[BACK_ID_SHIP_29].push_back(this);
#endif
        image = get_internal_image(12221);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship29_2209(int x, int y)
{
    return new (Backdrop::pool.create()) Ship29_2209(x, y);
}
class ShipThrusterFront_2210 : public Backdrop
{
public:
    ShipThrusterFront_2210(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Ship thruster front", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_THRUSTER_FRONT
        manager.frame->back_instances[BACK_ID_SHIP_THRUSTER_FRONT].push_back(this);
#endif
        image = get_internal_image(12213);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shipthrusterfront_2210(int x, int y)
{
    return new (Backdrop::pool.create()) ShipThrusterFront_2210(x, y);
}
class ShipThrusterEnd_2211 : public Backdrop
{
public:
    ShipThrusterEnd_2211(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Ship thruster end", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_THRUSTER_END
        manager.frame->back_instances[BACK_ID_SHIP_THRUSTER_END].push_back(this);
#endif
        image = get_internal_image(12212);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shipthrusterend_2211(int x, int y)
{
    return new (Backdrop::pool.create()) ShipThrusterEnd_2211(x, y);
}
class Ship22_2212 : public Backdrop
{
public:
    Ship22_2212(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 22", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_22
        manager.frame->back_instances[BACK_ID_SHIP_22].push_back(this);
#endif
        image = get_internal_image(5942);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship22_2212(int x, int y)
{
    return new (Backdrop::pool.create()) Ship22_2212(x, y);
}
class ShipThrusterMid_2213 : public QuickBackdrop
{
public:
    ShipThrusterMid_2213(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Ship thruster  mid", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 288;
        height = 96;
        image = get_internal_image(12211);
        outline = 0;
    }
};
FrameObject * create_shipthrustermid_2213(int x, int y)
{
    return new (QuickBackdrop::pool.create()) ShipThrusterMid_2213(x, y);
}
class ShipBottomsailShadow_2214 : public QuickBackdrop
{
public:
    ShipBottomsailShadow_2214(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Ship bottomsail shadow", 22);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 768;
        height = 40;
        image = get_internal_image(12220);
        outline = 0;
    }
};
FrameObject * create_shipbottomsailshadow_2214(int x, int y)
{
    return new (QuickBackdrop::pool.create()) ShipBottomsailShadow_2214(x, y);
}
class Ship25_2215 : public Backdrop
{
public:
    Ship25_2215(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 25", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_25
        manager.frame->back_instances[BACK_ID_SHIP_25].push_back(this);
#endif
        image = get_internal_image(2775);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship25_2215(int x, int y)
{
    return new (Backdrop::pool.create()) Ship25_2215(x, y);
}
class SBSignDown_2216 : public Backdrop
{
public:
    SBSignDown_2216(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_SignDown", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_SIGNDOWN
        manager.frame->back_instances[BACK_ID_SB_SIGNDOWN].push_back(this);
#endif
        image = get_internal_image(4515);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbsigndown_2216(int x, int y)
{
    return new (Backdrop::pool.create()) SBSignDown_2216(x, y);
}
class SBMetalShipPanel_2217 : public Backdrop
{
public:
    SBMetalShipPanel_2217(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_MetalShipPanel", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_METALSHIPPANEL
        manager.frame->back_instances[BACK_ID_SB_METALSHIPPANEL].push_back(this);
#endif
        image = get_internal_image(5930);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbmetalshippanel_2217(int x, int y)
{
    return new (Backdrop::pool.create()) SBMetalShipPanel_2217(x, y);
}
static Image* images_shipplatform1_2218_0_0[1];
static Direction direction_shipplatform1_2218_0_0 = {0, 50, 50, 0, 1, images_shipplatform1_2218_0_0, 1};
static Animation anim_shipplatform1_2218_0 = {&direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, NULL, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0, &direction_shipplatform1_2218_0_0};
static Animation * anim_array_shipplatform1_2218[1] = {&anim_shipplatform1_2218_0};
static Animations anim_shipplatform1_2218 = {1, &anim_array_shipplatform1_2218[0]};
static bool anim_shipplatform1_2218_initialized;
class ShipPlatform1_2218 : public Active
{
public:
    ShipPlatform1_2218(int x, int y) : Active(x, y, ShipPlatform1_2218_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Ship_Platform 1", 15);
#endif
        set_visible(false);
        this->animations = &anim_shipplatform1_2218;
        if (!anim_shipplatform1_2218_initialized) {
            anim_shipplatform1_2218_initialized = true;
            images_shipplatform1_2218_0_0[0] = get_internal_image(4779);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_shipplatform1_2218(int x, int y)
{
    return new (Active::pool.create()) ShipPlatform1_2218(x, y);
}
static Image* images_shipplatform2_2219_0_0[1];
static Direction direction_shipplatform2_2219_0_0 = {0, 50, 50, 0, 1, images_shipplatform2_2219_0_0, 1};
static Animation anim_shipplatform2_2219_0 = {&direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, NULL, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0, &direction_shipplatform2_2219_0_0};
static Animation * anim_array_shipplatform2_2219[1] = {&anim_shipplatform2_2219_0};
static Animations anim_shipplatform2_2219 = {1, &anim_array_shipplatform2_2219[0]};
static bool anim_shipplatform2_2219_initialized;
class ShipPlatform2_2219 : public Active
{
public:
    ShipPlatform2_2219(int x, int y) : Active(x, y, ShipPlatform2_2219_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Ship_Platform 2", 15);
#endif
        set_visible(false);
        this->animations = &anim_shipplatform2_2219;
        if (!anim_shipplatform2_2219_initialized) {
            anim_shipplatform2_2219_initialized = true;
            images_shipplatform2_2219_0_0[0] = get_internal_image(8931);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_shipplatform2_2219(int x, int y)
{
    return new (Active::pool.create()) ShipPlatform2_2219(x, y);
}
static Image* images_shipplatform3_2220_0_0[1];
static Direction direction_shipplatform3_2220_0_0 = {0, 50, 50, 0, 1, images_shipplatform3_2220_0_0, 1};
static Animation anim_shipplatform3_2220_0 = {&direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, NULL, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0, &direction_shipplatform3_2220_0_0};
static Animation * anim_array_shipplatform3_2220[1] = {&anim_shipplatform3_2220_0};
static Animations anim_shipplatform3_2220 = {1, &anim_array_shipplatform3_2220[0]};
static bool anim_shipplatform3_2220_initialized;
class ShipPlatform3_2220 : public Active
{
public:
    ShipPlatform3_2220(int x, int y) : Active(x, y, ShipPlatform3_2220_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Ship_Platform 3", 15);
#endif
        set_visible(false);
        this->animations = &anim_shipplatform3_2220;
        if (!anim_shipplatform3_2220_initialized) {
            anim_shipplatform3_2220_initialized = true;
            images_shipplatform3_2220_0_0[0] = get_internal_image(8941);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_shipplatform3_2220(int x, int y)
{
    return new (Active::pool.create()) ShipPlatform3_2220(x, y);
}
static Image* images_levelsbplatform1_2221_0_0[1];
static Direction direction_levelsbplatform1_2221_0_0 = {0, 100, 100, 0, 1, images_levelsbplatform1_2221_0_0, 1};
static Animation anim_levelsbplatform1_2221_0 = {&direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, NULL, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0, &direction_levelsbplatform1_2221_0_0};
static Animation * anim_array_levelsbplatform1_2221[1] = {&anim_levelsbplatform1_2221_0};
static Animations anim_levelsbplatform1_2221 = {1, &anim_array_levelsbplatform1_2221[0]};
static bool anim_levelsbplatform1_2221_initialized;
class LevelSBPlatform1_2221 : public Active
{
public:
    LevelSBPlatform1_2221(int x, int y) : Active(x, y, LevelSBPlatform1_2221_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_SBPlatform1", 17);
#endif
        this->animations = &anim_levelsbplatform1_2221;
        if (!anim_levelsbplatform1_2221_initialized) {
            anim_levelsbplatform1_2221_initialized = true;
            images_levelsbplatform1_2221_0_0[0] = get_internal_image(133);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 90);
        alterables->values.set(1, 1);
        alterables->values.set(2, 40);
        alterables->values.set(5, 2);
        alterables->values.set(6, 10);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelsbplatform1_2221(int x, int y)
{
    return new (Active::pool.create()) LevelSBPlatform1_2221(x, y);
}
static Image* images_levelsbplatformflame1_2222_0_0[3];
static Direction direction_levelsbplatformflame1_2222_0_0 = {0, 50, 50, 0, -1, images_levelsbplatformflame1_2222_0_0, 3};
static Animation anim_levelsbplatformflame1_2222_0 = {&direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, NULL, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0, &direction_levelsbplatformflame1_2222_0_0};
static Animation * anim_array_levelsbplatformflame1_2222[1] = {&anim_levelsbplatformflame1_2222_0};
static Animations anim_levelsbplatformflame1_2222 = {1, &anim_array_levelsbplatformflame1_2222[0]};
static bool anim_levelsbplatformflame1_2222_initialized;
class LevelSBPlatformFlame1_2222 : public Active
{
public:
    LevelSBPlatformFlame1_2222(int x, int y) : Active(x, y, LevelSBPlatformFlame1_2222_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_SBPlatformFlame1", 22);
#endif
        this->animations = &anim_levelsbplatformflame1_2222;
        if (!anim_levelsbplatformflame1_2222_initialized) {
            anim_levelsbplatformflame1_2222_initialized = true;
            images_levelsbplatformflame1_2222_0_0[0] = get_internal_image(9171);
            images_levelsbplatformflame1_2222_0_0[1] = get_internal_image(9172);
            images_levelsbplatformflame1_2222_0_0[2] = get_internal_image(9173);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelsbplatformflame1_2222(int x, int y)
{
    return new (Active::pool.create()) LevelSBPlatformFlame1_2222(x, y);
}
static Image* images_enemybullet_2223_0_0[2];
static Direction direction_enemybullet_2223_0_0 = {0, 25, 25, 0, -1, images_enemybullet_2223_0_0, 2};
static Animation anim_enemybullet_2223_0 = {&direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, NULL, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0, &direction_enemybullet_2223_0_0};
static Animation * anim_array_enemybullet_2223[1] = {&anim_enemybullet_2223_0};
static Animations anim_enemybullet_2223 = {1, &anim_array_enemybullet_2223[0]};
static bool anim_enemybullet_2223_initialized;
class EnemyBullet_2223 : public Active
{
public:
    EnemyBullet_2223(int x, int y) : Active(x, y, EnemyBullet_2223_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Bullet", 12);
#endif
        this->animations = &anim_enemybullet_2223;
        if (!anim_enemybullet_2223_initialized) {
            anim_enemybullet_2223_initialized = true;
            images_enemybullet_2223_0_0[0] = get_internal_image(9176);
            images_enemybullet_2223_0_0[1] = get_internal_image(8944);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 5);
    }
};
FrameObject * create_enemybullet_2223(int x, int y)
{
    return new (Active::pool.create()) EnemyBullet_2223(x, y);
}
static Image* images_switchdoor_2224_0_0[1];
static Direction direction_switchdoor_2224_0_0 = {0, 50, 50, 0, 1, images_switchdoor_2224_0_0, 1};
static Animation anim_switchdoor_2224_0 = {&direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, NULL, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0, &direction_switchdoor_2224_0_0};
static Animation * anim_array_switchdoor_2224[1] = {&anim_switchdoor_2224_0};
static Animations anim_switchdoor_2224 = {1, &anim_array_switchdoor_2224[0]};
static bool anim_switchdoor_2224_initialized;
class SwitchDoor_2224 : public Active
{
public:
    SwitchDoor_2224(int x, int y) : Active(x, y, SwitchDoor_2224_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Switch_Door", 11);
#endif
        this->animations = &anim_switchdoor_2224;
        if (!anim_switchdoor_2224_initialized) {
            anim_switchdoor_2224_initialized = true;
            images_switchdoor_2224_0_0[0] = get_internal_image(1097);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchdoor_2224(int x, int y)
{
    return new (Active::pool.create()) SwitchDoor_2224(x, y);
}
static Image* images_switchplatform_2225_0_0[1];
static Direction direction_switchplatform_2225_0_0 = {0, 50, 50, 0, 1, images_switchplatform_2225_0_0, 1};
static Animation anim_switchplatform_2225_0 = {&direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, NULL, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0, &direction_switchplatform_2225_0_0};
static Animation * anim_array_switchplatform_2225[1] = {&anim_switchplatform_2225_0};
static Animations anim_switchplatform_2225 = {1, &anim_array_switchplatform_2225[0]};
static bool anim_switchplatform_2225_initialized;
class SwitchPlatform_2225 : public Active
{
public:
    SwitchPlatform_2225(int x, int y) : Active(x, y, SwitchPlatform_2225_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Switch_Platform", 15);
#endif
        set_visible(false);
        this->animations = &anim_switchplatform_2225;
        if (!anim_switchplatform_2225_initialized) {
            anim_switchplatform_2225_initialized = true;
            images_switchplatform_2225_0_0[0] = get_internal_image(4502);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_switchplatform_2225(int x, int y)
{
    return new (Active::pool.create()) SwitchPlatform_2225(x, y);
}
static Image* images_levelshipname1_2226_0_0[1];
static Direction direction_levelshipname1_2226_0_0 = {0, 50, 50, 0, 1, images_levelshipname1_2226_0_0, 1};
static Animation anim_levelshipname1_2226_0 = {&direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, NULL, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0, &direction_levelshipname1_2226_0_0};
static Animation * anim_array_levelshipname1_2226[1] = {&anim_levelshipname1_2226_0};
static Animations anim_levelshipname1_2226 = {1, &anim_array_levelshipname1_2226[0]};
static bool anim_levelshipname1_2226_initialized;
class LevelShipName1_2226 : public Active
{
public:
    LevelShipName1_2226(int x, int y) : Active(x, y, LevelShipName1_2226_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ShipName 1", 16);
#endif
        this->animations = &anim_levelshipname1_2226;
        if (!anim_levelshipname1_2226_initialized) {
            anim_levelshipname1_2226_initialized = true;
            images_levelshipname1_2226_0_0[0] = get_internal_image(6030);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelshipname1_2226(int x, int y)
{
    return new (Active::pool.create()) LevelShipName1_2226(x, y);
}
static Image* images_levelshipname2_2227_0_0[1];
static Direction direction_levelshipname2_2227_0_0 = {0, 50, 50, 0, 1, images_levelshipname2_2227_0_0, 1};
static Animation anim_levelshipname2_2227_0 = {&direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, NULL, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0, &direction_levelshipname2_2227_0_0};
static Animation * anim_array_levelshipname2_2227[1] = {&anim_levelshipname2_2227_0};
static Animations anim_levelshipname2_2227 = {1, &anim_array_levelshipname2_2227[0]};
static bool anim_levelshipname2_2227_initialized;
class LevelShipName2_2227 : public Active
{
public:
    LevelShipName2_2227(int x, int y) : Active(x, y, LevelShipName2_2227_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ShipName 2", 16);
#endif
        this->animations = &anim_levelshipname2_2227;
        if (!anim_levelshipname2_2227_initialized) {
            anim_levelshipname2_2227_initialized = true;
            images_levelshipname2_2227_0_0[0] = get_internal_image(6029);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelshipname2_2227(int x, int y)
{
    return new (Active::pool.create()) LevelShipName2_2227(x, y);
}
