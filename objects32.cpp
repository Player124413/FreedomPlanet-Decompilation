#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_hazardscanlaserdown_3229_0_0[1];
static Direction direction_hazardscanlaserdown_3229_0_0 = {0, 50, 50, 0, -1, images_hazardscanlaserdown_3229_0_0, 1};
static Image* images_hazardscanlaserdown_3229_0_1[3];
static Direction direction_hazardscanlaserdown_3229_0_1 = {1, 50, 50, 0, -1, images_hazardscanlaserdown_3229_0_1, 3};
static Animation anim_hazardscanlaserdown_3229_0 = {&direction_hazardscanlaserdown_3229_0_0, &direction_hazardscanlaserdown_3229_0_1, &direction_hazardscanlaserdown_3229_0_1, &direction_hazardscanlaserdown_3229_0_1, &direction_hazardscanlaserdown_3229_0_1, &direction_hazardscanlaserdown_3229_0_1, &direction_hazardscanlaserdown_3229_0_1, &direction_hazardscanlaserdown_3229_0_1, &direction_hazardscanlaserdown_3229_0_1, &direction_hazardscanlaserdown_3229_0_1, &direction_hazardscanlaserdown_3229_0_1, &direction_hazardscanlaserdown_3229_0_1, &direction_hazardscanlaserdown_3229_0_1, &direction_hazardscanlaserdown_3229_0_1, &direction_hazardscanlaserdown_3229_0_1, &direction_hazardscanlaserdown_3229_0_1, &direction_hazardscanlaserdown_3229_0_1, &direction_hazardscanlaserdown_3229_0_0, &direction_hazardscanlaserdown_3229_0_0, &direction_hazardscanlaserdown_3229_0_0, &direction_hazardscanlaserdown_3229_0_0, &direction_hazardscanlaserdown_3229_0_0, &direction_hazardscanlaserdown_3229_0_0, &direction_hazardscanlaserdown_3229_0_0, &direction_hazardscanlaserdown_3229_0_0, &direction_hazardscanlaserdown_3229_0_0, &direction_hazardscanlaserdown_3229_0_0, &direction_hazardscanlaserdown_3229_0_0, &direction_hazardscanlaserdown_3229_0_0, &direction_hazardscanlaserdown_3229_0_0, &direction_hazardscanlaserdown_3229_0_0, &direction_hazardscanlaserdown_3229_0_0};
static Animation * anim_array_hazardscanlaserdown_3229[1] = {&anim_hazardscanlaserdown_3229_0};
static Animations anim_hazardscanlaserdown_3229 = {1, &anim_array_hazardscanlaserdown_3229[0]};
static bool anim_hazardscanlaserdown_3229_initialized;
class HazardScanLaserDown_3229 : public Active
{
public:
    HazardScanLaserDown_3229(int x, int y) : Active(x, y, HazardScanLaserDown_3229_type)
    {
        // qualifiers: 36
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserDown", 20);
#endif
        this->animations = &anim_hazardscanlaserdown_3229;
        if (!anim_hazardscanlaserdown_3229_initialized) {
            anim_hazardscanlaserdown_3229_initialized = true;
            images_hazardscanlaserdown_3229_0_0[0] = get_internal_image(11094);
            images_hazardscanlaserdown_3229_0_1[0] = get_internal_image(12551);
            images_hazardscanlaserdown_3229_0_1[1] = get_internal_image(12570);
            images_hazardscanlaserdown_3229_0_1[2] = get_internal_image(11096);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_hazardscanlaserdown_3229(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserDown_3229(x, y);
}
static Image* images_hazardscanlaserhead4_3230_0_0[1];
static Direction direction_hazardscanlaserhead4_3230_0_0 = {0, 50, 50, 0, 1, images_hazardscanlaserhead4_3230_0_0, 1};
static Animation anim_hazardscanlaserhead4_3230_0 = {&direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, NULL, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0, &direction_hazardscanlaserhead4_3230_0_0};
static Animation * anim_array_hazardscanlaserhead4_3230[1] = {&anim_hazardscanlaserhead4_3230_0};
static Animations anim_hazardscanlaserhead4_3230 = {1, &anim_array_hazardscanlaserhead4_3230[0]};
static bool anim_hazardscanlaserhead4_3230_initialized;
class HazardScanLaserHead4_3230 : public Active
{
public:
    HazardScanLaserHead4_3230(int x, int y) : Active(x, y, HazardScanLaserHead4_3230_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserHead 4", 22);
#endif
        this->animations = &anim_hazardscanlaserhead4_3230;
        if (!anim_hazardscanlaserhead4_3230_initialized) {
            anim_hazardscanlaserhead4_3230_initialized = true;
            images_hazardscanlaserhead4_3230_0_0[0] = get_internal_image(7020);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(16);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_hazardscanlaserhead4_3230(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserHead4_3230(x, y);
}
static Image* images_hazardspikesdown_3231_0_0[1];
static Direction direction_hazardspikesdown_3231_0_0 = {0, 50, 50, 0, 1, images_hazardspikesdown_3231_0_0, 1};
static Animation anim_hazardspikesdown_3231_0 = {&direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, NULL, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0, &direction_hazardspikesdown_3231_0_0};
static Animation * anim_array_hazardspikesdown_3231[1] = {&anim_hazardspikesdown_3231_0};
static Animations anim_hazardspikesdown_3231 = {1, &anim_array_hazardspikesdown_3231[0]};
static bool anim_hazardspikesdown_3231_initialized;
class HazardSpikesDown_3231 : public Active
{
public:
    HazardSpikesDown_3231(int x, int y) : Active(x, y, HazardSpikesDown_3231_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Down", 18);
#endif
        this->animations = &anim_hazardspikesdown_3231;
        if (!anim_hazardspikesdown_3231_initialized) {
            anim_hazardspikesdown_3231_initialized = true;
            images_hazardspikesdown_3231_0_0[0] = get_internal_image(9375);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesdown_3231(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesDown_3231(x, y);
}
static Image* images_gimmickhangingmovingbar_3232_0_0[4];
static Direction direction_gimmickhangingmovingbar_3232_0_0 = {0, 100, 100, 0, -1, images_gimmickhangingmovingbar_3232_0_0, 4};
static Animation anim_gimmickhangingmovingbar_3232_0 = {&direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, NULL, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0, &direction_gimmickhangingmovingbar_3232_0_0};
static Animation * anim_array_gimmickhangingmovingbar_3232[1] = {&anim_gimmickhangingmovingbar_3232_0};
static Animations anim_gimmickhangingmovingbar_3232 = {1, &anim_array_gimmickhangingmovingbar_3232[0]};
static bool anim_gimmickhangingmovingbar_3232_initialized;
class GimmickHangingMovingBar_3232 : public Active
{
public:
    GimmickHangingMovingBar_3232(int x, int y) : Active(x, y, GimmickHangingMovingBar_3232_type)
    {
        // qualifiers: 20
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Bar", 25);
#endif
        this->animations = &anim_gimmickhangingmovingbar_3232;
        if (!anim_gimmickhangingmovingbar_3232_initialized) {
            anim_gimmickhangingmovingbar_3232_initialized = true;
            images_gimmickhangingmovingbar_3232_0_0[0] = get_internal_image(2110);
            images_gimmickhangingmovingbar_3232_0_0[1] = get_internal_image(3252);
            images_gimmickhangingmovingbar_3232_0_0[2] = get_internal_image(12411);
            images_gimmickhangingmovingbar_3232_0_0[3] = get_internal_image(12421);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
        alterables->values.set(2, 128);
    }
};
FrameObject * create_gimmickhangingmovingbar_3232(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingBar_3232(x, y);
}
static Image* images_gimmickhangingmovingsensor_3233_0_0[1];
static Direction direction_gimmickhangingmovingsensor_3233_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingmovingsensor_3233_0_0, 1};
static Animation anim_gimmickhangingmovingsensor_3233_0 = {&direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, NULL, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0, &direction_gimmickhangingmovingsensor_3233_0_0};
static Animation * anim_array_gimmickhangingmovingsensor_3233[1] = {&anim_gimmickhangingmovingsensor_3233_0};
static Animations anim_gimmickhangingmovingsensor_3233 = {1, &anim_array_gimmickhangingmovingsensor_3233[0]};
static bool anim_gimmickhangingmovingsensor_3233_initialized;
class GimmickHangingMovingSensor_3233 : public Active
{
public:
    GimmickHangingMovingSensor_3233(int x, int y) : Active(x, y, GimmickHangingMovingSensor_3233_type)
    {
        // qualifiers: 20, 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Sensor", 28);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingmovingsensor_3233;
        if (!anim_gimmickhangingmovingsensor_3233_initialized) {
            anim_gimmickhangingmovingsensor_3233_initialized = true;
            images_gimmickhangingmovingsensor_3233_0_0[0] = get_internal_image(1403);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 2);
        alterables->values.set(2, 128);
    }
};
FrameObject * create_gimmickhangingmovingsensor_3233(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingSensor_3233(x, y);
}
static Image* images_hazardscanlasersweep_3234_0_0[1];
static Direction direction_hazardscanlasersweep_3234_0_0 = {0, 50, 50, 0, -1, images_hazardscanlasersweep_3234_0_0, 1};
static Image* images_hazardscanlasersweep_3234_0_1[3];
static Direction direction_hazardscanlasersweep_3234_0_1 = {1, 50, 50, 0, -1, images_hazardscanlasersweep_3234_0_1, 3};
static Animation anim_hazardscanlasersweep_3234_0 = {&direction_hazardscanlasersweep_3234_0_0, &direction_hazardscanlasersweep_3234_0_1, &direction_hazardscanlasersweep_3234_0_1, &direction_hazardscanlasersweep_3234_0_1, &direction_hazardscanlasersweep_3234_0_1, &direction_hazardscanlasersweep_3234_0_1, &direction_hazardscanlasersweep_3234_0_1, &direction_hazardscanlasersweep_3234_0_1, &direction_hazardscanlasersweep_3234_0_1, &direction_hazardscanlasersweep_3234_0_1, &direction_hazardscanlasersweep_3234_0_1, &direction_hazardscanlasersweep_3234_0_1, &direction_hazardscanlasersweep_3234_0_1, &direction_hazardscanlasersweep_3234_0_1, &direction_hazardscanlasersweep_3234_0_1, &direction_hazardscanlasersweep_3234_0_1, &direction_hazardscanlasersweep_3234_0_1, &direction_hazardscanlasersweep_3234_0_0, &direction_hazardscanlasersweep_3234_0_0, &direction_hazardscanlasersweep_3234_0_0, &direction_hazardscanlasersweep_3234_0_0, &direction_hazardscanlasersweep_3234_0_0, &direction_hazardscanlasersweep_3234_0_0, &direction_hazardscanlasersweep_3234_0_0, &direction_hazardscanlasersweep_3234_0_0, &direction_hazardscanlasersweep_3234_0_0, &direction_hazardscanlasersweep_3234_0_0, &direction_hazardscanlasersweep_3234_0_0, &direction_hazardscanlasersweep_3234_0_0, &direction_hazardscanlasersweep_3234_0_0, &direction_hazardscanlasersweep_3234_0_0, &direction_hazardscanlasersweep_3234_0_0};
static Animation * anim_array_hazardscanlasersweep_3234[1] = {&anim_hazardscanlasersweep_3234_0};
static Animations anim_hazardscanlasersweep_3234 = {1, &anim_array_hazardscanlasersweep_3234[0]};
static bool anim_hazardscanlasersweep_3234_initialized;
class HazardScanLaserSweep_3234 : public Active
{
public:
    HazardScanLaserSweep_3234(int x, int y) : Active(x, y, HazardScanLaserSweep_3234_type)
    {
        // qualifiers: 36
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserSweep", 21);
#endif
        this->animations = &anim_hazardscanlasersweep_3234;
        if (!anim_hazardscanlasersweep_3234_initialized) {
            anim_hazardscanlasersweep_3234_initialized = true;
            images_hazardscanlasersweep_3234_0_0[0] = get_internal_image(11094);
            images_hazardscanlasersweep_3234_0_1[0] = get_internal_image(12551);
            images_hazardscanlasersweep_3234_0_1[1] = get_internal_image(12570);
            images_hazardscanlasersweep_3234_0_1[2] = get_internal_image(11096);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_hazardscanlasersweep_3234(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserSweep_3234(x, y);
}
static Image* images_hazardscanlaserright_3235_0_0[1];
static Direction direction_hazardscanlaserright_3235_0_0 = {0, 50, 50, 0, -1, images_hazardscanlaserright_3235_0_0, 1};
static Image* images_hazardscanlaserright_3235_0_1[3];
static Direction direction_hazardscanlaserright_3235_0_1 = {1, 50, 50, 0, -1, images_hazardscanlaserright_3235_0_1, 3};
static Animation anim_hazardscanlaserright_3235_0 = {&direction_hazardscanlaserright_3235_0_0, &direction_hazardscanlaserright_3235_0_1, &direction_hazardscanlaserright_3235_0_1, &direction_hazardscanlaserright_3235_0_1, &direction_hazardscanlaserright_3235_0_1, &direction_hazardscanlaserright_3235_0_1, &direction_hazardscanlaserright_3235_0_1, &direction_hazardscanlaserright_3235_0_1, &direction_hazardscanlaserright_3235_0_1, &direction_hazardscanlaserright_3235_0_1, &direction_hazardscanlaserright_3235_0_1, &direction_hazardscanlaserright_3235_0_1, &direction_hazardscanlaserright_3235_0_1, &direction_hazardscanlaserright_3235_0_1, &direction_hazardscanlaserright_3235_0_1, &direction_hazardscanlaserright_3235_0_1, &direction_hazardscanlaserright_3235_0_1, &direction_hazardscanlaserright_3235_0_0, &direction_hazardscanlaserright_3235_0_0, &direction_hazardscanlaserright_3235_0_0, &direction_hazardscanlaserright_3235_0_0, &direction_hazardscanlaserright_3235_0_0, &direction_hazardscanlaserright_3235_0_0, &direction_hazardscanlaserright_3235_0_0, &direction_hazardscanlaserright_3235_0_0, &direction_hazardscanlaserright_3235_0_0, &direction_hazardscanlaserright_3235_0_0, &direction_hazardscanlaserright_3235_0_0, &direction_hazardscanlaserright_3235_0_0, &direction_hazardscanlaserright_3235_0_0, &direction_hazardscanlaserright_3235_0_0, &direction_hazardscanlaserright_3235_0_0};
static Animation * anim_array_hazardscanlaserright_3235[1] = {&anim_hazardscanlaserright_3235_0};
static Animations anim_hazardscanlaserright_3235 = {1, &anim_array_hazardscanlaserright_3235[0]};
static bool anim_hazardscanlaserright_3235_initialized;
class HazardScanLaserRight_3235 : public Active
{
public:
    HazardScanLaserRight_3235(int x, int y) : Active(x, y, HazardScanLaserRight_3235_type)
    {
        // qualifiers: 36
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserRight", 21);
#endif
        this->animations = &anim_hazardscanlaserright_3235;
        if (!anim_hazardscanlaserright_3235_initialized) {
            anim_hazardscanlaserright_3235_initialized = true;
            images_hazardscanlaserright_3235_0_0[0] = get_internal_image(11094);
            images_hazardscanlaserright_3235_0_1[0] = get_internal_image(12551);
            images_hazardscanlaserright_3235_0_1[1] = get_internal_image(12570);
            images_hazardscanlaserright_3235_0_1[2] = get_internal_image(11096);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_hazardscanlaserright_3235(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserRight_3235(x, y);
}
static Image* images_hazardscanlaserleft_3236_0_0[1];
static Direction direction_hazardscanlaserleft_3236_0_0 = {0, 50, 50, 0, -1, images_hazardscanlaserleft_3236_0_0, 1};
static Image* images_hazardscanlaserleft_3236_0_1[3];
static Direction direction_hazardscanlaserleft_3236_0_1 = {1, 50, 50, 0, -1, images_hazardscanlaserleft_3236_0_1, 3};
static Animation anim_hazardscanlaserleft_3236_0 = {&direction_hazardscanlaserleft_3236_0_0, &direction_hazardscanlaserleft_3236_0_1, &direction_hazardscanlaserleft_3236_0_1, &direction_hazardscanlaserleft_3236_0_1, &direction_hazardscanlaserleft_3236_0_1, &direction_hazardscanlaserleft_3236_0_1, &direction_hazardscanlaserleft_3236_0_1, &direction_hazardscanlaserleft_3236_0_1, &direction_hazardscanlaserleft_3236_0_1, &direction_hazardscanlaserleft_3236_0_1, &direction_hazardscanlaserleft_3236_0_1, &direction_hazardscanlaserleft_3236_0_1, &direction_hazardscanlaserleft_3236_0_1, &direction_hazardscanlaserleft_3236_0_1, &direction_hazardscanlaserleft_3236_0_1, &direction_hazardscanlaserleft_3236_0_1, &direction_hazardscanlaserleft_3236_0_1, &direction_hazardscanlaserleft_3236_0_0, &direction_hazardscanlaserleft_3236_0_0, &direction_hazardscanlaserleft_3236_0_0, &direction_hazardscanlaserleft_3236_0_0, &direction_hazardscanlaserleft_3236_0_0, &direction_hazardscanlaserleft_3236_0_0, &direction_hazardscanlaserleft_3236_0_0, &direction_hazardscanlaserleft_3236_0_0, &direction_hazardscanlaserleft_3236_0_0, &direction_hazardscanlaserleft_3236_0_0, &direction_hazardscanlaserleft_3236_0_0, &direction_hazardscanlaserleft_3236_0_0, &direction_hazardscanlaserleft_3236_0_0, &direction_hazardscanlaserleft_3236_0_0, &direction_hazardscanlaserleft_3236_0_0};
static Animation * anim_array_hazardscanlaserleft_3236[1] = {&anim_hazardscanlaserleft_3236_0};
static Animations anim_hazardscanlaserleft_3236 = {1, &anim_array_hazardscanlaserleft_3236[0]};
static bool anim_hazardscanlaserleft_3236_initialized;
class HazardScanLaserLeft_3236 : public Active
{
public:
    HazardScanLaserLeft_3236(int x, int y) : Active(x, y, HazardScanLaserLeft_3236_type)
    {
        // qualifiers: 36
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserLeft", 20);
#endif
        this->animations = &anim_hazardscanlaserleft_3236;
        if (!anim_hazardscanlaserleft_3236_initialized) {
            anim_hazardscanlaserleft_3236_initialized = true;
            images_hazardscanlaserleft_3236_0_0[0] = get_internal_image(11094);
            images_hazardscanlaserleft_3236_0_1[0] = get_internal_image(12551);
            images_hazardscanlaserleft_3236_0_1[1] = get_internal_image(12570);
            images_hazardscanlaserleft_3236_0_1[2] = get_internal_image(11096);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_hazardscanlaserleft_3236(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserLeft_3236(x, y);
}
static Image* images_hazardscanlaserup_3237_0_0[1];
static Direction direction_hazardscanlaserup_3237_0_0 = {0, 50, 50, 0, -1, images_hazardscanlaserup_3237_0_0, 1};
static Image* images_hazardscanlaserup_3237_0_1[3];
static Direction direction_hazardscanlaserup_3237_0_1 = {1, 50, 50, 0, -1, images_hazardscanlaserup_3237_0_1, 3};
static Animation anim_hazardscanlaserup_3237_0 = {&direction_hazardscanlaserup_3237_0_0, &direction_hazardscanlaserup_3237_0_1, &direction_hazardscanlaserup_3237_0_1, &direction_hazardscanlaserup_3237_0_1, &direction_hazardscanlaserup_3237_0_1, &direction_hazardscanlaserup_3237_0_1, &direction_hazardscanlaserup_3237_0_1, &direction_hazardscanlaserup_3237_0_1, &direction_hazardscanlaserup_3237_0_1, &direction_hazardscanlaserup_3237_0_1, &direction_hazardscanlaserup_3237_0_1, &direction_hazardscanlaserup_3237_0_1, &direction_hazardscanlaserup_3237_0_1, &direction_hazardscanlaserup_3237_0_1, &direction_hazardscanlaserup_3237_0_1, &direction_hazardscanlaserup_3237_0_1, &direction_hazardscanlaserup_3237_0_1, &direction_hazardscanlaserup_3237_0_0, &direction_hazardscanlaserup_3237_0_0, &direction_hazardscanlaserup_3237_0_0, &direction_hazardscanlaserup_3237_0_0, &direction_hazardscanlaserup_3237_0_0, &direction_hazardscanlaserup_3237_0_0, &direction_hazardscanlaserup_3237_0_0, &direction_hazardscanlaserup_3237_0_0, &direction_hazardscanlaserup_3237_0_0, &direction_hazardscanlaserup_3237_0_0, &direction_hazardscanlaserup_3237_0_0, &direction_hazardscanlaserup_3237_0_0, &direction_hazardscanlaserup_3237_0_0, &direction_hazardscanlaserup_3237_0_0, &direction_hazardscanlaserup_3237_0_0};
static Animation * anim_array_hazardscanlaserup_3237[1] = {&anim_hazardscanlaserup_3237_0};
static Animations anim_hazardscanlaserup_3237 = {1, &anim_array_hazardscanlaserup_3237[0]};
static bool anim_hazardscanlaserup_3237_initialized;
class HazardScanLaserUp_3237 : public Active
{
public:
    HazardScanLaserUp_3237(int x, int y) : Active(x, y, HazardScanLaserUp_3237_type)
    {
        // qualifiers: 36
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserUp", 18);
#endif
        this->animations = &anim_hazardscanlaserup_3237;
        if (!anim_hazardscanlaserup_3237_initialized) {
            anim_hazardscanlaserup_3237_initialized = true;
            images_hazardscanlaserup_3237_0_0[0] = get_internal_image(11094);
            images_hazardscanlaserup_3237_0_1[0] = get_internal_image(12551);
            images_hazardscanlaserup_3237_0_1[1] = get_internal_image(12570);
            images_hazardscanlaserup_3237_0_1[2] = get_internal_image(11096);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_hazardscanlaserup_3237(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserUp_3237(x, y);
}
static Image* images_hazardscanlaserhead_3238_0_0[1];
static Direction direction_hazardscanlaserhead_3238_0_0 = {0, 50, 50, 0, 1, images_hazardscanlaserhead_3238_0_0, 1};
static Animation anim_hazardscanlaserhead_3238_0 = {&direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, NULL, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0, &direction_hazardscanlaserhead_3238_0_0};
static Animation * anim_array_hazardscanlaserhead_3238[1] = {&anim_hazardscanlaserhead_3238_0};
static Animations anim_hazardscanlaserhead_3238 = {1, &anim_array_hazardscanlaserhead_3238[0]};
static bool anim_hazardscanlaserhead_3238_initialized;
class HazardScanLaserHead_3238 : public Active
{
public:
    HazardScanLaserHead_3238(int x, int y) : Active(x, y, HazardScanLaserHead_3238_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserHead", 20);
#endif
        this->animations = &anim_hazardscanlaserhead_3238;
        if (!anim_hazardscanlaserhead_3238_initialized) {
            anim_hazardscanlaserhead_3238_initialized = true;
            images_hazardscanlaserhead_3238_0_0[0] = get_internal_image(7868);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hazardscanlaserhead_3238(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserHead_3238(x, y);
}
static Image* images_hazardscanlaserhead2_3239_0_0[1];
static Direction direction_hazardscanlaserhead2_3239_0_0 = {0, 50, 50, 0, 1, images_hazardscanlaserhead2_3239_0_0, 1};
static Animation anim_hazardscanlaserhead2_3239_0 = {&direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, NULL, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0, &direction_hazardscanlaserhead2_3239_0_0};
static Animation * anim_array_hazardscanlaserhead2_3239[1] = {&anim_hazardscanlaserhead2_3239_0};
static Animations anim_hazardscanlaserhead2_3239 = {1, &anim_array_hazardscanlaserhead2_3239[0]};
static bool anim_hazardscanlaserhead2_3239_initialized;
class HazardScanLaserHead2_3239 : public Active
{
public:
    HazardScanLaserHead2_3239(int x, int y) : Active(x, y, HazardScanLaserHead2_3239_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserHead 2", 22);
#endif
        this->animations = &anim_hazardscanlaserhead2_3239;
        if (!anim_hazardscanlaserhead2_3239_initialized) {
            anim_hazardscanlaserhead2_3239_initialized = true;
            images_hazardscanlaserhead2_3239_0_0[0] = get_internal_image(7874);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(8);
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(16);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_hazardscanlaserhead2_3239(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserHead2_3239(x, y);
}
static Image* images_hazardscanlaserhead5_3240_0_0[1];
static Direction direction_hazardscanlaserhead5_3240_0_0 = {0, 50, 50, 0, 1, images_hazardscanlaserhead5_3240_0_0, 1};
static Animation anim_hazardscanlaserhead5_3240_0 = {&direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, NULL, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0, &direction_hazardscanlaserhead5_3240_0_0};
static Animation * anim_array_hazardscanlaserhead5_3240[1] = {&anim_hazardscanlaserhead5_3240_0};
static Animations anim_hazardscanlaserhead5_3240 = {1, &anim_array_hazardscanlaserhead5_3240[0]};
static bool anim_hazardscanlaserhead5_3240_initialized;
class HazardScanLaserHead5_3240 : public Active
{
public:
    HazardScanLaserHead5_3240(int x, int y) : Active(x, y, HazardScanLaserHead5_3240_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserHead 5", 22);
#endif
        this->animations = &anim_hazardscanlaserhead5_3240;
        if (!anim_hazardscanlaserhead5_3240_initialized) {
            anim_hazardscanlaserhead5_3240_initialized = true;
            images_hazardscanlaserhead5_3240_0_0[0] = get_internal_image(8584);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(16);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_hazardscanlaserhead5_3240(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserHead5_3240(x, y);
}
static Image* images_hazardscanlaserhead3_3241_0_0[1];
static Direction direction_hazardscanlaserhead3_3241_0_0 = {0, 50, 50, 0, 1, images_hazardscanlaserhead3_3241_0_0, 1};
static Animation anim_hazardscanlaserhead3_3241_0 = {&direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, NULL, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0, &direction_hazardscanlaserhead3_3241_0_0};
static Animation * anim_array_hazardscanlaserhead3_3241[1] = {&anim_hazardscanlaserhead3_3241_0};
static Animations anim_hazardscanlaserhead3_3241 = {1, &anim_array_hazardscanlaserhead3_3241[0]};
static bool anim_hazardscanlaserhead3_3241_initialized;
class HazardScanLaserHead3_3241 : public Active
{
public:
    HazardScanLaserHead3_3241(int x, int y) : Active(x, y, HazardScanLaserHead3_3241_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserHead 3", 22);
#endif
        this->animations = &anim_hazardscanlaserhead3_3241;
        if (!anim_hazardscanlaserhead3_3241_initialized) {
            anim_hazardscanlaserhead3_3241_initialized = true;
            images_hazardscanlaserhead3_3241_0_0[0] = get_internal_image(9328);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(24);
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(16);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_hazardscanlaserhead3_3241(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserHead3_3241(x, y);
}
static Image* images_hazardscanlaserboss_3242_0_0[1];
static Direction direction_hazardscanlaserboss_3242_0_0 = {0, 50, 50, 0, -1, images_hazardscanlaserboss_3242_0_0, 1};
static Image* images_hazardscanlaserboss_3242_0_1[3];
static Direction direction_hazardscanlaserboss_3242_0_1 = {1, 50, 50, 0, -1, images_hazardscanlaserboss_3242_0_1, 3};
static Animation anim_hazardscanlaserboss_3242_0 = {&direction_hazardscanlaserboss_3242_0_0, &direction_hazardscanlaserboss_3242_0_1, &direction_hazardscanlaserboss_3242_0_1, &direction_hazardscanlaserboss_3242_0_1, &direction_hazardscanlaserboss_3242_0_1, &direction_hazardscanlaserboss_3242_0_1, &direction_hazardscanlaserboss_3242_0_1, &direction_hazardscanlaserboss_3242_0_1, &direction_hazardscanlaserboss_3242_0_1, &direction_hazardscanlaserboss_3242_0_1, &direction_hazardscanlaserboss_3242_0_1, &direction_hazardscanlaserboss_3242_0_1, &direction_hazardscanlaserboss_3242_0_1, &direction_hazardscanlaserboss_3242_0_1, &direction_hazardscanlaserboss_3242_0_1, &direction_hazardscanlaserboss_3242_0_1, &direction_hazardscanlaserboss_3242_0_1, &direction_hazardscanlaserboss_3242_0_0, &direction_hazardscanlaserboss_3242_0_0, &direction_hazardscanlaserboss_3242_0_0, &direction_hazardscanlaserboss_3242_0_0, &direction_hazardscanlaserboss_3242_0_0, &direction_hazardscanlaserboss_3242_0_0, &direction_hazardscanlaserboss_3242_0_0, &direction_hazardscanlaserboss_3242_0_0, &direction_hazardscanlaserboss_3242_0_0, &direction_hazardscanlaserboss_3242_0_0, &direction_hazardscanlaserboss_3242_0_0, &direction_hazardscanlaserboss_3242_0_0, &direction_hazardscanlaserboss_3242_0_0, &direction_hazardscanlaserboss_3242_0_0, &direction_hazardscanlaserboss_3242_0_0};
static Animation * anim_array_hazardscanlaserboss_3242[1] = {&anim_hazardscanlaserboss_3242_0};
static Animations anim_hazardscanlaserboss_3242 = {1, &anim_array_hazardscanlaserboss_3242[0]};
static bool anim_hazardscanlaserboss_3242_initialized;
class HazardScanLaserBoss_3242 : public Active
{
public:
    HazardScanLaserBoss_3242(int x, int y) : Active(x, y, HazardScanLaserBoss_3242_type)
    {
        // qualifiers: 36
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserBoss", 20);
#endif
        this->animations = &anim_hazardscanlaserboss_3242;
        if (!anim_hazardscanlaserboss_3242_initialized) {
            anim_hazardscanlaserboss_3242_initialized = true;
            images_hazardscanlaserboss_3242_0_0[0] = get_internal_image(13006);
            images_hazardscanlaserboss_3242_0_1[0] = get_internal_image(13007);
            images_hazardscanlaserboss_3242_0_1[1] = get_internal_image(13010);
            images_hazardscanlaserboss_3242_0_1[2] = get_internal_image(13013);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_hazardscanlaserboss_3242(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserBoss_3242(x, y);
}
static Image* images_hazardspikesup_3243_0_0[1];
static Direction direction_hazardspikesup_3243_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup_3243_0_0, 1};
static Animation anim_hazardspikesup_3243_0 = {&direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, NULL, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0, &direction_hazardspikesup_3243_0_0};
static Animation * anim_array_hazardspikesup_3243[1] = {&anim_hazardspikesup_3243_0};
static Animations anim_hazardspikesup_3243 = {1, &anim_array_hazardspikesup_3243[0]};
static bool anim_hazardspikesup_3243_initialized;
class HazardSpikesUp_3243 : public Active
{
public:
    HazardSpikesUp_3243(int x, int y) : Active(x, y, HazardSpikesUp_3243_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up", 16);
#endif
        this->animations = &anim_hazardspikesup_3243;
        if (!anim_hazardspikesup_3243_initialized) {
            anim_hazardspikesup_3243_initialized = true;
            images_hazardspikesup_3243_0_0[0] = get_internal_image(9373);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup_3243(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp_3243(x, y);
}
static Image* images_hazardspikesleft_3244_0_0[1];
static Direction direction_hazardspikesleft_3244_0_0 = {0, 50, 50, 0, 1, images_hazardspikesleft_3244_0_0, 1};
static Animation anim_hazardspikesleft_3244_0 = {&direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, NULL, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0, &direction_hazardspikesleft_3244_0_0};
static Animation * anim_array_hazardspikesleft_3244[1] = {&anim_hazardspikesleft_3244_0};
static Animations anim_hazardspikesleft_3244 = {1, &anim_array_hazardspikesleft_3244[0]};
static bool anim_hazardspikesleft_3244_initialized;
class HazardSpikesLeft_3244 : public Active
{
public:
    HazardSpikesLeft_3244(int x, int y) : Active(x, y, HazardSpikesLeft_3244_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Left", 18);
#endif
        this->animations = &anim_hazardspikesleft_3244;
        if (!anim_hazardspikesleft_3244_initialized) {
            anim_hazardspikesleft_3244_initialized = true;
            images_hazardspikesleft_3244_0_0[0] = get_internal_image(9376);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesleft_3244(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesLeft_3244(x, y);
}
static Image* images_hazardspikesright_3245_0_0[1];
static Direction direction_hazardspikesright_3245_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright_3245_0_0, 1};
static Animation anim_hazardspikesright_3245_0 = {&direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, NULL, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0, &direction_hazardspikesright_3245_0_0};
static Animation * anim_array_hazardspikesright_3245[1] = {&anim_hazardspikesright_3245_0};
static Animations anim_hazardspikesright_3245 = {1, &anim_array_hazardspikesright_3245[0]};
static bool anim_hazardspikesright_3245_initialized;
class HazardSpikesRight_3245 : public Active
{
public:
    HazardSpikesRight_3245(int x, int y) : Active(x, y, HazardSpikesRight_3245_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right", 19);
#endif
        this->animations = &anim_hazardspikesright_3245;
        if (!anim_hazardspikesright_3245_initialized) {
            anim_hazardspikesright_3245_initialized = true;
            images_hazardspikesright_3245_0_0[0] = get_internal_image(9379);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright_3245(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight_3245(x, y);
}
class LevelParallaxPiece0_3246 : public SystemBox
{
public:
    LevelParallaxPiece0_3246(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3246_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 100;
        height = 720;
        image = get_internal_image(13074);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3246(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3246(x, y);
}
class THTorchTop_3247 : public Backdrop
{
public:
    THTorchTop_3247(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_TorchTop", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TORCHTOP
        manager.frame->back_instances[BACK_ID_TH_TORCHTOP].push_back(this);
#endif
        image = get_internal_image(3255);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thtorchtop_3247(int x, int y)
{
    return new (Backdrop::pool.create()) THTorchTop_3247(x, y);
}
class THTorchMid_3248 : public Backdrop
{
public:
    THTorchMid_3248(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_TorchMid", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TORCHMID
        manager.frame->back_instances[BACK_ID_TH_TORCHMID].push_back(this);
#endif
        image = get_internal_image(3299);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thtorchmid_3248(int x, int y)
{
    return new (Backdrop::pool.create()) THTorchMid_3248(x, y);
}
static Image* images_thflame_3249_0_0[6];
static Direction direction_thflame_3249_0_0 = {0, 16, 16, 0, -1, images_thflame_3249_0_0, 6};
static Animation anim_thflame_3249_0 = {&direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, NULL, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0, &direction_thflame_3249_0_0};
static Animation * anim_array_thflame_3249[1] = {&anim_thflame_3249_0};
static Animations anim_thflame_3249 = {1, &anim_array_thflame_3249[0]};
static bool anim_thflame_3249_initialized;
class THFlame_3249 : public Active
{
public:
    THFlame_3249(int x, int y) : Active(x, y, THFlame_3249_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TH_Flame", 8);
#endif
        this->animations = &anim_thflame_3249;
        if (!anim_thflame_3249_initialized) {
            anim_thflame_3249_initialized = true;
            images_thflame_3249_0_0[0] = get_internal_image(3339);
            images_thflame_3249_0_0[1] = get_internal_image(3301);
            images_thflame_3249_0_0[2] = get_internal_image(3303);
            images_thflame_3249_0_0[3] = get_internal_image(3302);
            images_thflame_3249_0_0[4] = get_internal_image(3300);
            images_thflame_3249_0_0[5] = get_internal_image(3304);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_thflame_3249(int x, int y)
{
    return new (Active::pool.create()) THFlame_3249(x, y);
}
class THBack2_3250 : public Backdrop
{
public:
    THBack2_3250(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Back 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BACK_2
        manager.frame->back_instances[BACK_ID_TH_BACK_2].push_back(this);
#endif
        image = get_internal_image(13042);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thback2_3250(int x, int y)
{
    return new (Backdrop::pool.create()) THBack2_3250(x, y);
}
class THBack1_3251 : public Backdrop
{
public:
    THBack1_3251(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Back 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BACK_1
        manager.frame->back_instances[BACK_ID_TH_BACK_1].push_back(this);
#endif
        image = get_internal_image(13041);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thback1_3251(int x, int y)
{
    return new (Backdrop::pool.create()) THBack1_3251(x, y);
}
class THBack3_3252 : public Backdrop
{
public:
    THBack3_3252(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Back 3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BACK_3
        manager.frame->back_instances[BACK_ID_TH_BACK_3].push_back(this);
#endif
        image = get_internal_image(1169);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thback3_3252(int x, int y)
{
    return new (Backdrop::pool.create()) THBack3_3252(x, y);
}
class THBack4_3253 : public Backdrop
{
public:
    THBack4_3253(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Back 4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BACK_4
        manager.frame->back_instances[BACK_ID_TH_BACK_4].push_back(this);
#endif
        image = get_internal_image(1180);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thback4_3253(int x, int y)
{
    return new (Backdrop::pool.create()) THBack4_3253(x, y);
}
class THBackBarrel_3254 : public Backdrop
{
public:
    THBackBarrel_3254(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_BackBarrel", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BACKBARREL
        manager.frame->back_instances[BACK_ID_TH_BACKBARREL].push_back(this);
#endif
        image = get_internal_image(1372);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thbackbarrel_3254(int x, int y)
{
    return new (Backdrop::pool.create()) THBackBarrel_3254(x, y);
}
class RYBlossomTreeHuge1_3255 : public Backdrop
{
public:
    RYBlossomTreeHuge1_3255(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_BlossomTreeHuge 1", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_BLOSSOMTREEHUGE_1
        manager.frame->back_instances[BACK_ID_RY_BLOSSOMTREEHUGE_1].push_back(this);
#endif
        image = get_internal_image(12568);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ryblossomtreehuge1_3255(int x, int y)
{
    return new (Backdrop::pool.create()) RYBlossomTreeHuge1_3255(x, y);
}
class RYBlossomTreeHuge2_3256 : public Backdrop
{
public:
    RYBlossomTreeHuge2_3256(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_BlossomTreeHuge 2", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_BLOSSOMTREEHUGE_2
        manager.frame->back_instances[BACK_ID_RY_BLOSSOMTREEHUGE_2].push_back(this);
#endif
        image = get_internal_image(12569);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ryblossomtreehuge2_3256(int x, int y)
{
    return new (Backdrop::pool.create()) RYBlossomTreeHuge2_3256(x, y);
}
class RYBlossomTree3_3257 : public Backdrop
{
public:
    RYBlossomTree3_3257(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_BlossomTree 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_BLOSSOMTREE_3
        manager.frame->back_instances[BACK_ID_RY_BLOSSOMTREE_3].push_back(this);
#endif
        image = get_internal_image(11847);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ryblossomtree3_3257(int x, int y)
{
    return new (Backdrop::pool.create()) RYBlossomTree3_3257(x, y);
}
class RYBlossomTree4_3258 : public Backdrop
{
public:
    RYBlossomTree4_3258(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_BlossomTree 4", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_BLOSSOMTREE_4
        manager.frame->back_instances[BACK_ID_RY_BLOSSOMTREE_4].push_back(this);
#endif
        image = get_internal_image(6012);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ryblossomtree4_3258(int x, int y)
{
    return new (Backdrop::pool.create()) RYBlossomTree4_3258(x, y);
}
class THWood2_3259 : public Backdrop
{
public:
    THWood2_3259(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Wood 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_WOOD_2
        manager.frame->back_instances[BACK_ID_TH_WOOD_2].push_back(this);
#endif
        image = get_internal_image(13047);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thwood2_3259(int x, int y)
{
    return new (Backdrop::pool.create()) THWood2_3259(x, y);
}
class THTire2_3260 : public Backdrop
{
public:
    THTire2_3260(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Tire 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TIRE_2
        manager.frame->back_instances[BACK_ID_TH_TIRE_2].push_back(this);
#endif
        image = get_internal_image(13030);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thtire2_3260(int x, int y)
{
    return new (Backdrop::pool.create()) THTire2_3260(x, y);
}
class THTire1_3261 : public Backdrop
{
public:
    THTire1_3261(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Tire 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TIRE_1
        manager.frame->back_instances[BACK_ID_TH_TIRE_1].push_back(this);
#endif
        image = get_internal_image(13072);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thtire1_3261(int x, int y)
{
    return new (Backdrop::pool.create()) THTire1_3261(x, y);
}
class THWood3_3262 : public Backdrop
{
public:
    THWood3_3262(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Wood 3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_WOOD_3
        manager.frame->back_instances[BACK_ID_TH_WOOD_3].push_back(this);
#endif
        image = get_internal_image(13044);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thwood3_3262(int x, int y)
{
    return new (Backdrop::pool.create()) THWood3_3262(x, y);
}
class THTire4_3263 : public Backdrop
{
public:
    THTire4_3263(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Tire 4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TIRE_4
        manager.frame->back_instances[BACK_ID_TH_TIRE_4].push_back(this);
#endif
        image = get_internal_image(1748);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_thtire4_3263(int x, int y)
{
    return new (Backdrop::pool.create()) THTire4_3263(x, y);
}
class THTire5_3264 : public Backdrop
{
public:
    THTire5_3264(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Tire 5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TIRE_5
        manager.frame->back_instances[BACK_ID_TH_TIRE_5].push_back(this);
#endif
        image = get_internal_image(1183);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_thtire5_3264(int x, int y)
{
    return new (Backdrop::pool.create()) THTire5_3264(x, y);
}
class THTire3_3265 : public Backdrop
{
public:
    THTire3_3265(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Tire 3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TIRE_3
        manager.frame->back_instances[BACK_ID_TH_TIRE_3].push_back(this);
#endif
        image = get_internal_image(1181);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_thtire3_3265(int x, int y)
{
    return new (Backdrop::pool.create()) THTire3_3265(x, y);
}
class THRope2_3266 : public Backdrop
{
public:
    THRope2_3266(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Rope 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_ROPE_2
        manager.frame->back_instances[BACK_ID_TH_ROPE_2].push_back(this);
#endif
        image = get_internal_image(13057);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_thrope2_3266(int x, int y)
{
    return new (Backdrop::pool.create()) THRope2_3266(x, y);
}
class THRope3_3267 : public Backdrop
{
public:
    THRope3_3267(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Rope 3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_ROPE_3
        manager.frame->back_instances[BACK_ID_TH_ROPE_3].push_back(this);
#endif
        image = get_internal_image(13058);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_thrope3_3267(int x, int y)
{
    return new (Backdrop::pool.create()) THRope3_3267(x, y);
}
class THWood6_3268 : public Backdrop
{
public:
    THWood6_3268(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Wood 6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_WOOD_6
        manager.frame->back_instances[BACK_ID_TH_WOOD_6].push_back(this);
#endif
        image = get_internal_image(13048);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thwood6_3268(int x, int y)
{
    return new (Backdrop::pool.create()) THWood6_3268(x, y);
}
class THWood5_3269 : public Backdrop
{
public:
    THWood5_3269(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Wood 5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_WOOD_5
        manager.frame->back_instances[BACK_ID_TH_WOOD_5].push_back(this);
#endif
        image = get_internal_image(13046);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thwood5_3269(int x, int y)
{
    return new (Backdrop::pool.create()) THWood5_3269(x, y);
}
class THWood4_3270 : public Backdrop
{
public:
    THWood4_3270(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Wood 4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_WOOD_4
        manager.frame->back_instances[BACK_ID_TH_WOOD_4].push_back(this);
#endif
        image = get_internal_image(13045);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thwood4_3270(int x, int y)
{
    return new (Backdrop::pool.create()) THWood4_3270(x, y);
}
class THStone10_3271 : public Backdrop
{
public:
    THStone10_3271(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 10", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_10
        manager.frame->back_instances[BACK_ID_TH_STONE_10].push_back(this);
#endif
        image = get_internal_image(1821);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone10_3271(int x, int y)
{
    return new (Backdrop::pool.create()) THStone10_3271(x, y);
}
class THRope1_3272 : public Backdrop
{
public:
    THRope1_3272(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Rope 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_ROPE_1
        manager.frame->back_instances[BACK_ID_TH_ROPE_1].push_back(this);
#endif
        image = get_internal_image(13056);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thrope1_3272(int x, int y)
{
    return new (Backdrop::pool.create()) THRope1_3272(x, y);
}
class THHandlebar_3273 : public Backdrop
{
public:
    THHandlebar_3273(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Handlebar", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_HANDLEBAR
        manager.frame->back_instances[BACK_ID_TH_HANDLEBAR].push_back(this);
#endif
        image = get_internal_image(5120);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thhandlebar_3273(int x, int y)
{
    return new (Backdrop::pool.create()) THHandlebar_3273(x, y);
}
static Image* images_enemymetalpup_3274_0_0[1];
static Direction direction_enemymetalpup_3274_0_0 = {0, 50, 50, 0, 1, images_enemymetalpup_3274_0_0, 1};
static Image* images_enemymetalpup_3274_0_16[1];
static Direction direction_enemymetalpup_3274_0_16 = {16, 50, 50, 0, 1, images_enemymetalpup_3274_0_16, 1};
static Animation anim_enemymetalpup_3274_0 = {&direction_enemymetalpup_3274_0_0, &direction_enemymetalpup_3274_0_0, &direction_enemymetalpup_3274_0_0, &direction_enemymetalpup_3274_0_0, &direction_enemymetalpup_3274_0_0, &direction_enemymetalpup_3274_0_0, &direction_enemymetalpup_3274_0_0, &direction_enemymetalpup_3274_0_0, NULL, &direction_enemymetalpup_3274_0_16, &direction_enemymetalpup_3274_0_16, &direction_enemymetalpup_3274_0_16, &direction_enemymetalpup_3274_0_16, &direction_enemymetalpup_3274_0_16, &direction_enemymetalpup_3274_0_16, &direction_enemymetalpup_3274_0_16, &direction_enemymetalpup_3274_0_16, &direction_enemymetalpup_3274_0_16, &direction_enemymetalpup_3274_0_16, &direction_enemymetalpup_3274_0_16, &direction_enemymetalpup_3274_0_16, &direction_enemymetalpup_3274_0_16, &direction_enemymetalpup_3274_0_16, &direction_enemymetalpup_3274_0_16, NULL, &direction_enemymetalpup_3274_0_0, &direction_enemymetalpup_3274_0_0, &direction_enemymetalpup_3274_0_0, &direction_enemymetalpup_3274_0_0, &direction_enemymetalpup_3274_0_0, &direction_enemymetalpup_3274_0_0, &direction_enemymetalpup_3274_0_0};
static Image* images_enemymetalpup_3274_1_0[10];
static Direction direction_enemymetalpup_3274_1_0 = {0, 30, 30, 0, -1, images_enemymetalpup_3274_1_0, 10};
static Image* images_enemymetalpup_3274_1_16[10];
static Direction direction_enemymetalpup_3274_1_16 = {16, 30, 30, 0, -1, images_enemymetalpup_3274_1_16, 10};
static Animation anim_enemymetalpup_3274_1 = {&direction_enemymetalpup_3274_1_0, &direction_enemymetalpup_3274_1_0, &direction_enemymetalpup_3274_1_0, &direction_enemymetalpup_3274_1_0, &direction_enemymetalpup_3274_1_0, &direction_enemymetalpup_3274_1_0, &direction_enemymetalpup_3274_1_0, &direction_enemymetalpup_3274_1_0, NULL, &direction_enemymetalpup_3274_1_16, &direction_enemymetalpup_3274_1_16, &direction_enemymetalpup_3274_1_16, &direction_enemymetalpup_3274_1_16, &direction_enemymetalpup_3274_1_16, &direction_enemymetalpup_3274_1_16, &direction_enemymetalpup_3274_1_16, &direction_enemymetalpup_3274_1_16, &direction_enemymetalpup_3274_1_16, &direction_enemymetalpup_3274_1_16, &direction_enemymetalpup_3274_1_16, &direction_enemymetalpup_3274_1_16, &direction_enemymetalpup_3274_1_16, &direction_enemymetalpup_3274_1_16, &direction_enemymetalpup_3274_1_16, NULL, &direction_enemymetalpup_3274_1_0, &direction_enemymetalpup_3274_1_0, &direction_enemymetalpup_3274_1_0, &direction_enemymetalpup_3274_1_0, &direction_enemymetalpup_3274_1_0, &direction_enemymetalpup_3274_1_0, &direction_enemymetalpup_3274_1_0};
static Image* images_enemymetalpup_3274_7_0[5];
static Direction direction_enemymetalpup_3274_7_0 = {0, 25, 25, 0, 3, images_enemymetalpup_3274_7_0, 5};
static Image* images_enemymetalpup_3274_7_8[1];
static Direction direction_enemymetalpup_3274_7_8 = {8, 50, 50, 0, 1, images_enemymetalpup_3274_7_8, 1};
static Image* images_enemymetalpup_3274_7_16[5];
static Direction direction_enemymetalpup_3274_7_16 = {16, 25, 25, 0, 3, images_enemymetalpup_3274_7_16, 5};
static Animation anim_enemymetalpup_3274_7 = {&direction_enemymetalpup_3274_7_0, &direction_enemymetalpup_3274_7_0, &direction_enemymetalpup_3274_7_0, &direction_enemymetalpup_3274_7_0, NULL, &direction_enemymetalpup_3274_7_8, &direction_enemymetalpup_3274_7_8, &direction_enemymetalpup_3274_7_8, &direction_enemymetalpup_3274_7_8, &direction_enemymetalpup_3274_7_8, &direction_enemymetalpup_3274_7_8, &direction_enemymetalpup_3274_7_8, NULL, &direction_enemymetalpup_3274_7_16, &direction_enemymetalpup_3274_7_16, &direction_enemymetalpup_3274_7_16, &direction_enemymetalpup_3274_7_16, &direction_enemymetalpup_3274_7_16, &direction_enemymetalpup_3274_7_16, &direction_enemymetalpup_3274_7_16, &direction_enemymetalpup_3274_7_16, &direction_enemymetalpup_3274_7_16, &direction_enemymetalpup_3274_7_16, &direction_enemymetalpup_3274_7_16, NULL, &direction_enemymetalpup_3274_7_0, &direction_enemymetalpup_3274_7_0, &direction_enemymetalpup_3274_7_0, &direction_enemymetalpup_3274_7_0, &direction_enemymetalpup_3274_7_0, &direction_enemymetalpup_3274_7_0, &direction_enemymetalpup_3274_7_0};
static Image* images_enemymetalpup_3274_8_0[1];
static Direction direction_enemymetalpup_3274_8_0 = {0, 50, 50, 0, -1, images_enemymetalpup_3274_8_0, 1};
static Image* images_enemymetalpup_3274_8_16[1];
static Direction direction_enemymetalpup_3274_8_16 = {16, 50, 50, 0, -1, images_enemymetalpup_3274_8_16, 1};
static Animation anim_enemymetalpup_3274_8 = {&direction_enemymetalpup_3274_8_0, &direction_enemymetalpup_3274_8_0, &direction_enemymetalpup_3274_8_0, &direction_enemymetalpup_3274_8_0, &direction_enemymetalpup_3274_8_0, &direction_enemymetalpup_3274_8_0, &direction_enemymetalpup_3274_8_0, &direction_enemymetalpup_3274_8_0, NULL, &direction_enemymetalpup_3274_8_16, &direction_enemymetalpup_3274_8_16, &direction_enemymetalpup_3274_8_16, &direction_enemymetalpup_3274_8_16, &direction_enemymetalpup_3274_8_16, &direction_enemymetalpup_3274_8_16, &direction_enemymetalpup_3274_8_16, &direction_enemymetalpup_3274_8_16, &direction_enemymetalpup_3274_8_16, &direction_enemymetalpup_3274_8_16, &direction_enemymetalpup_3274_8_16, &direction_enemymetalpup_3274_8_16, &direction_enemymetalpup_3274_8_16, &direction_enemymetalpup_3274_8_16, &direction_enemymetalpup_3274_8_16, NULL, &direction_enemymetalpup_3274_8_0, &direction_enemymetalpup_3274_8_0, &direction_enemymetalpup_3274_8_0, &direction_enemymetalpup_3274_8_0, &direction_enemymetalpup_3274_8_0, &direction_enemymetalpup_3274_8_0, &direction_enemymetalpup_3274_8_0};
static Image* images_enemymetalpup_3274_10_0[4];
static Direction direction_enemymetalpup_3274_10_0 = {0, 50, 50, 0, 1, images_enemymetalpup_3274_10_0, 4};
static Image* images_enemymetalpup_3274_10_16[4];
static Direction direction_enemymetalpup_3274_10_16 = {16, 50, 50, 0, 1, images_enemymetalpup_3274_10_16, 4};
static Animation anim_enemymetalpup_3274_10 = {&direction_enemymetalpup_3274_10_0, &direction_enemymetalpup_3274_10_0, &direction_enemymetalpup_3274_10_0, &direction_enemymetalpup_3274_10_0, &direction_enemymetalpup_3274_10_0, &direction_enemymetalpup_3274_10_0, &direction_enemymetalpup_3274_10_0, &direction_enemymetalpup_3274_10_0, NULL, &direction_enemymetalpup_3274_10_16, &direction_enemymetalpup_3274_10_16, &direction_enemymetalpup_3274_10_16, &direction_enemymetalpup_3274_10_16, &direction_enemymetalpup_3274_10_16, &direction_enemymetalpup_3274_10_16, &direction_enemymetalpup_3274_10_16, &direction_enemymetalpup_3274_10_16, &direction_enemymetalpup_3274_10_16, &direction_enemymetalpup_3274_10_16, &direction_enemymetalpup_3274_10_16, &direction_enemymetalpup_3274_10_16, &direction_enemymetalpup_3274_10_16, &direction_enemymetalpup_3274_10_16, &direction_enemymetalpup_3274_10_16, NULL, &direction_enemymetalpup_3274_10_0, &direction_enemymetalpup_3274_10_0, &direction_enemymetalpup_3274_10_0, &direction_enemymetalpup_3274_10_0, &direction_enemymetalpup_3274_10_0, &direction_enemymetalpup_3274_10_0, &direction_enemymetalpup_3274_10_0};
static Animation * anim_array_enemymetalpup_3274[11] = {&anim_enemymetalpup_3274_0, &anim_enemymetalpup_3274_1, NULL, NULL, NULL, NULL, NULL, &anim_enemymetalpup_3274_7, &anim_enemymetalpup_3274_8, NULL, &anim_enemymetalpup_3274_10};
static Animations anim_enemymetalpup_3274 = {11, &anim_array_enemymetalpup_3274[0]};
static bool anim_enemymetalpup_3274_initialized;
class EnemyMetalPup_3274 : public Active
{
public:
    EnemyMetalPup_3274(int x, int y) : Active(x, y, EnemyMetalPup_3274_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_MetalPup", 14);
#endif
        this->animations = &anim_enemymetalpup_3274;
        if (!anim_enemymetalpup_3274_initialized) {
            anim_enemymetalpup_3274_initialized = true;
            images_enemymetalpup_3274_0_0[0] = get_internal_image(4239);
            images_enemymetalpup_3274_0_16[0] = get_internal_image(3983);
            images_enemymetalpup_3274_1_0[0] = get_internal_image(4239);
            images_enemymetalpup_3274_1_0[1] = get_internal_image(4558);
            images_enemymetalpup_3274_1_0[2] = get_internal_image(4495);
            images_enemymetalpup_3274_1_0[3] = get_internal_image(4558);
            images_enemymetalpup_3274_1_0[4] = get_internal_image(4490);
            images_enemymetalpup_3274_1_0[5] = get_internal_image(4239);
            images_enemymetalpup_3274_1_0[6] = get_internal_image(4662);
            images_enemymetalpup_3274_1_0[7] = get_internal_image(4663);
            images_enemymetalpup_3274_1_0[8] = get_internal_image(4558);
            images_enemymetalpup_3274_1_0[9] = get_internal_image(4490);
            images_enemymetalpup_3274_1_16[0] = get_internal_image(3983);
            images_enemymetalpup_3274_1_16[1] = get_internal_image(4240);
            images_enemymetalpup_3274_1_16[2] = get_internal_image(4855);
            images_enemymetalpup_3274_1_16[3] = get_internal_image(4240);
            images_enemymetalpup_3274_1_16[4] = get_internal_image(5289);
            images_enemymetalpup_3274_1_16[5] = get_internal_image(3983);
            images_enemymetalpup_3274_1_16[6] = get_internal_image(5290);
            images_enemymetalpup_3274_1_16[7] = get_internal_image(5291);
            images_enemymetalpup_3274_1_16[8] = get_internal_image(4240);
            images_enemymetalpup_3274_1_16[9] = get_internal_image(5289);
            images_enemymetalpup_3274_7_0[0] = get_internal_image(5349);
            images_enemymetalpup_3274_7_0[1] = get_internal_image(5348);
            images_enemymetalpup_3274_7_0[2] = get_internal_image(5347);
            images_enemymetalpup_3274_7_0[3] = get_internal_image(5293);
            images_enemymetalpup_3274_7_0[4] = get_internal_image(5300);
            images_enemymetalpup_3274_7_8[0] = get_internal_image(5344);
            images_enemymetalpup_3274_7_16[0] = get_internal_image(5292);
            images_enemymetalpup_3274_7_16[1] = get_internal_image(5365);
            images_enemymetalpup_3274_7_16[2] = get_internal_image(5366);
            images_enemymetalpup_3274_7_16[3] = get_internal_image(5367);
            images_enemymetalpup_3274_7_16[4] = get_internal_image(5368);
            images_enemymetalpup_3274_8_0[0] = get_internal_image(8701);
            images_enemymetalpup_3274_8_16[0] = get_internal_image(8156);
            images_enemymetalpup_3274_10_0[0] = get_internal_image(4239);
            images_enemymetalpup_3274_10_0[1] = get_internal_image(5370);
            images_enemymetalpup_3274_10_0[2] = get_internal_image(5369);
            images_enemymetalpup_3274_10_0[3] = get_internal_image(3983);
            images_enemymetalpup_3274_10_16[0] = get_internal_image(3983);
            images_enemymetalpup_3274_10_16[1] = get_internal_image(5453);
            images_enemymetalpup_3274_10_16[2] = get_internal_image(6554);
            images_enemymetalpup_3274_10_16[3] = get_internal_image(4239);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
        alterables->values.set(4, -1);
    }
};
FrameObject * create_enemymetalpup_3274(int x, int y)
{
    return new (Active::pool.create()) EnemyMetalPup_3274(x, y);
}
static Image* images_enemyshockpuppet_3275_0_0[7];
static Direction direction_enemyshockpuppet_3275_0_0 = {0, 15, 15, 1, -1, images_enemyshockpuppet_3275_0_0, 7};
static Animation anim_enemyshockpuppet_3275_0 = {&direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, NULL, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0, &direction_enemyshockpuppet_3275_0_0};
static Image* images_enemyshockpuppet_3275_7_0[8];
static Direction direction_enemyshockpuppet_3275_7_0 = {0, 25, 25, 0, 1, images_enemyshockpuppet_3275_7_0, 8};
static Animation anim_enemyshockpuppet_3275_7 = {&direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, NULL, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0, &direction_enemyshockpuppet_3275_7_0};
static Image* images_enemyshockpuppet_3275_8_0[8];
static Direction direction_enemyshockpuppet_3275_8_0 = {0, 50, 50, 4, -1, images_enemyshockpuppet_3275_8_0, 8};
static Animation anim_enemyshockpuppet_3275_8 = {&direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, NULL, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0, &direction_enemyshockpuppet_3275_8_0};
static Image* images_enemyshockpuppet_3275_10_0[1];
static Direction direction_enemyshockpuppet_3275_10_0 = {0, 50, 50, 0, -1, images_enemyshockpuppet_3275_10_0, 1};
static Animation anim_enemyshockpuppet_3275_10 = {&direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, NULL, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0, &direction_enemyshockpuppet_3275_10_0};
static Animation * anim_array_enemyshockpuppet_3275[11] = {&anim_enemyshockpuppet_3275_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyshockpuppet_3275_7, &anim_enemyshockpuppet_3275_8, NULL, &anim_enemyshockpuppet_3275_10};
static Animations anim_enemyshockpuppet_3275 = {11, &anim_array_enemyshockpuppet_3275[0]};
static bool anim_enemyshockpuppet_3275_initialized;
class EnemyShockPuppet_3275 : public Active
{
public:
    EnemyShockPuppet_3275(int x, int y) : Active(x, y, EnemyShockPuppet_3275_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_ShockPuppet", 17);
#endif
        this->animations = &anim_enemyshockpuppet_3275;
        if (!anim_enemyshockpuppet_3275_initialized) {
            anim_enemyshockpuppet_3275_initialized = true;
            images_enemyshockpuppet_3275_0_0[0] = get_internal_image(8035);
            images_enemyshockpuppet_3275_0_0[1] = get_internal_image(8015);
            images_enemyshockpuppet_3275_0_0[2] = get_internal_image(4534);
            images_enemyshockpuppet_3275_0_0[3] = get_internal_image(5334);
            images_enemyshockpuppet_3275_0_0[4] = get_internal_image(5338);
            images_enemyshockpuppet_3275_0_0[5] = get_internal_image(5340);
            images_enemyshockpuppet_3275_0_0[6] = get_internal_image(1371);
            images_enemyshockpuppet_3275_7_0[0] = get_internal_image(1371);
            images_enemyshockpuppet_3275_7_0[1] = get_internal_image(8016);
            images_enemyshockpuppet_3275_7_0[2] = get_internal_image(8014);
            images_enemyshockpuppet_3275_7_0[3] = get_internal_image(8031);
            images_enemyshockpuppet_3275_7_0[4] = get_internal_image(8033);
            images_enemyshockpuppet_3275_7_0[5] = get_internal_image(8031);
            images_enemyshockpuppet_3275_7_0[6] = get_internal_image(8033);
            images_enemyshockpuppet_3275_7_0[7] = get_internal_image(8031);
            images_enemyshockpuppet_3275_8_0[0] = get_internal_image(8014);
            images_enemyshockpuppet_3275_8_0[1] = get_internal_image(8016);
            images_enemyshockpuppet_3275_8_0[2] = get_internal_image(8034);
            images_enemyshockpuppet_3275_8_0[3] = get_internal_image(8032);
            images_enemyshockpuppet_3275_8_0[4] = get_internal_image(8036);
            images_enemyshockpuppet_3275_8_0[5] = get_internal_image(8037);
            images_enemyshockpuppet_3275_8_0[6] = get_internal_image(8040);
            images_enemyshockpuppet_3275_8_0[7] = get_internal_image(8038);
            images_enemyshockpuppet_3275_10_0[0] = get_internal_image(324);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 12);
    }
};
FrameObject * create_enemyshockpuppet_3275(int x, int y)
{
    return new (Active::pool.create()) EnemyShockPuppet_3275(x, y);
}
static Image* images_enemybladeorbiterleft_3276_0_0[2];
static Direction direction_enemybladeorbiterleft_3276_0_0 = {0, 0, 0, 0, 1, images_enemybladeorbiterleft_3276_0_0, 2};
static Animation anim_enemybladeorbiterleft_3276_0 = {&direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, NULL, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0, &direction_enemybladeorbiterleft_3276_0_0};
static Animation * anim_array_enemybladeorbiterleft_3276[1] = {&anim_enemybladeorbiterleft_3276_0};
static Animations anim_enemybladeorbiterleft_3276 = {1, &anim_array_enemybladeorbiterleft_3276[0]};
static bool anim_enemybladeorbiterleft_3276_initialized;
class EnemyBladeOrbiterLeft_3276 : public Active
{
public:
    EnemyBladeOrbiterLeft_3276(int x, int y) : Active(x, y, EnemyBladeOrbiterLeft_3276_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_BladeOrbiterLeft", 22);
#endif
        this->animations = &anim_enemybladeorbiterleft_3276;
        if (!anim_enemybladeorbiterleft_3276_initialized) {
            anim_enemybladeorbiterleft_3276_initialized = true;
            images_enemybladeorbiterleft_3276_0_0[0] = get_internal_image(7049);
            images_enemybladeorbiterleft_3276_0_0[1] = get_internal_image(13034);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, -10);
    }
};
FrameObject * create_enemybladeorbiterleft_3276(int x, int y)
{
    return new (Active::pool.create()) EnemyBladeOrbiterLeft_3276(x, y);
}
static Image* images_enemybladeorbiterright_3277_0_0[2];
static Direction direction_enemybladeorbiterright_3277_0_0 = {0, 0, 0, 0, 1, images_enemybladeorbiterright_3277_0_0, 2};
static Animation anim_enemybladeorbiterright_3277_0 = {&direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, NULL, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0, &direction_enemybladeorbiterright_3277_0_0};
static Animation * anim_array_enemybladeorbiterright_3277[1] = {&anim_enemybladeorbiterright_3277_0};
static Animations anim_enemybladeorbiterright_3277 = {1, &anim_array_enemybladeorbiterright_3277[0]};
static bool anim_enemybladeorbiterright_3277_initialized;
class EnemyBladeOrbiterRight_3277 : public Active
{
public:
    EnemyBladeOrbiterRight_3277(int x, int y) : Active(x, y, EnemyBladeOrbiterRight_3277_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_BladeOrbiterRight", 23);
#endif
        this->animations = &anim_enemybladeorbiterright_3277;
        if (!anim_enemybladeorbiterright_3277_initialized) {
            anim_enemybladeorbiterright_3277_initialized = true;
            images_enemybladeorbiterright_3277_0_0[0] = get_internal_image(13035);
            images_enemybladeorbiterright_3277_0_0[1] = get_internal_image(13037);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 10);
    }
};
FrameObject * create_enemybladeorbiterright_3277(int x, int y)
{
    return new (Active::pool.create()) EnemyBladeOrbiterRight_3277(x, y);
}
static Image* images_enemybladeorbiter_3278_0_0[1];
static Direction direction_enemybladeorbiter_3278_0_0 = {0, 50, 50, 0, 1, images_enemybladeorbiter_3278_0_0, 1};
static Animation anim_enemybladeorbiter_3278_0 = {&direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, NULL, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0, &direction_enemybladeorbiter_3278_0_0};
static Image* images_enemybladeorbiter_3278_7_0[4];
static Direction direction_enemybladeorbiter_3278_7_0 = {0, 50, 50, 0, 1, images_enemybladeorbiter_3278_7_0, 4};
static Animation anim_enemybladeorbiter_3278_7 = {&direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, NULL, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0, &direction_enemybladeorbiter_3278_7_0};
static Image* images_enemybladeorbiter_3278_8_0[1];
static Direction direction_enemybladeorbiter_3278_8_0 = {0, 50, 50, 0, -1, images_enemybladeorbiter_3278_8_0, 1};
static Animation anim_enemybladeorbiter_3278_8 = {&direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, NULL, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0, &direction_enemybladeorbiter_3278_8_0};
static Animation * anim_array_enemybladeorbiter_3278[9] = {&anim_enemybladeorbiter_3278_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemybladeorbiter_3278_7, &anim_enemybladeorbiter_3278_8};
static Animations anim_enemybladeorbiter_3278 = {9, &anim_array_enemybladeorbiter_3278[0]};
static bool anim_enemybladeorbiter_3278_initialized;
class EnemyBladeOrbiter_3278 : public Active
{
public:
    EnemyBladeOrbiter_3278(int x, int y) : Active(x, y, EnemyBladeOrbiter_3278_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_BladeOrbiter", 18);
#endif
        this->animations = &anim_enemybladeorbiter_3278;
        if (!anim_enemybladeorbiter_3278_initialized) {
            anim_enemybladeorbiter_3278_initialized = true;
            images_enemybladeorbiter_3278_0_0[0] = get_internal_image(13039);
            images_enemybladeorbiter_3278_7_0[0] = get_internal_image(13040);
            images_enemybladeorbiter_3278_7_0[1] = get_internal_image(13040);
            images_enemybladeorbiter_3278_7_0[2] = get_internal_image(13043);
            images_enemybladeorbiter_3278_7_0[3] = get_internal_image(13039);
            images_enemybladeorbiter_3278_8_0[0] = get_internal_image(13049);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 8);
    }
};
FrameObject * create_enemybladeorbiter_3278(int x, int y)
{
    return new (Active::pool.create()) EnemyBladeOrbiter_3278(x, y);
}
static Image* images_hazardshuriken_3279_0_0[1];
static Direction direction_hazardshuriken_3279_0_0 = {0, 50, 50, 0, 1, images_hazardshuriken_3279_0_0, 1};
static Animation anim_hazardshuriken_3279_0 = {&direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, NULL, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0, &direction_hazardshuriken_3279_0_0};
static Animation * anim_array_hazardshuriken_3279[1] = {&anim_hazardshuriken_3279_0};
static Animations anim_hazardshuriken_3279 = {1, &anim_array_hazardshuriken_3279[0]};
static bool anim_hazardshuriken_3279_initialized;
class HazardShuriken_3279 : public Active
{
public:
    HazardShuriken_3279(int x, int y) : Active(x, y, HazardShuriken_3279_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Hazard_Shuriken", 15);
#endif
        this->animations = &anim_hazardshuriken_3279;
        if (!anim_hazardshuriken_3279_initialized) {
            anim_hazardshuriken_3279_initialized = true;
            images_hazardshuriken_3279_0_0[0] = get_internal_image(13078);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 99);
    }
};
FrameObject * create_hazardshuriken_3279(int x, int y)
{
    return new (Active::pool.create()) HazardShuriken_3279(x, y);
}
static Image* images_hazardshurikenbase_3280_0_0[1];
static Direction direction_hazardshurikenbase_3280_0_0 = {0, 50, 50, 0, 1, images_hazardshurikenbase_3280_0_0, 1};
static Animation anim_hazardshurikenbase_3280_0 = {&direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, NULL, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0, &direction_hazardshurikenbase_3280_0_0};
static Animation * anim_array_hazardshurikenbase_3280[1] = {&anim_hazardshurikenbase_3280_0};
static Animations anim_hazardshurikenbase_3280 = {1, &anim_array_hazardshurikenbase_3280[0]};
static bool anim_hazardshurikenbase_3280_initialized;
class HazardShurikenBase_3280 : public Active
{
public:
    HazardShurikenBase_3280(int x, int y) : Active(x, y, HazardShurikenBase_3280_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ShurikenBase", 19);
#endif
        this->animations = &anim_hazardshurikenbase_3280;
        if (!anim_hazardshurikenbase_3280_initialized) {
            anim_hazardshurikenbase_3280_initialized = true;
            images_hazardshurikenbase_3280_0_0[0] = get_internal_image(13080);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 4);
    }
};
FrameObject * create_hazardshurikenbase_3280(int x, int y)
{
    return new (Active::pool.create()) HazardShurikenBase_3280(x, y);
}
static Image* images_hazardshurikenturn_3281_0_0[1];
static Direction direction_hazardshurikenturn_3281_0_0 = {0, 50, 50, 0, 1, images_hazardshurikenturn_3281_0_0, 1};
static Animation anim_hazardshurikenturn_3281_0 = {&direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, NULL, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0, &direction_hazardshurikenturn_3281_0_0};
static Animation * anim_array_hazardshurikenturn_3281[1] = {&anim_hazardshurikenturn_3281_0};
static Animations anim_hazardshurikenturn_3281 = {1, &anim_array_hazardshurikenturn_3281[0]};
static bool anim_hazardshurikenturn_3281_initialized;
class HazardShurikenTurn_3281 : public Active
{
public:
    HazardShurikenTurn_3281(int x, int y) : Active(x, y, HazardShurikenTurn_3281_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ShurikenTurn", 19);
#endif
        set_visible(false);
        this->animations = &anim_hazardshurikenturn_3281;
        if (!anim_hazardshurikenturn_3281_initialized) {
            anim_hazardshurikenturn_3281_initialized = true;
            images_hazardshurikenturn_3281_0_0[0] = get_internal_image(13063);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardshurikenturn_3281(int x, int y)
{
    return new (Active::pool.create()) HazardShurikenTurn_3281(x, y);
}
static Image* images_levelhideoutplatform1_3282_0_0[1];
static Direction direction_levelhideoutplatform1_3282_0_0 = {0, 100, 100, 0, 1, images_levelhideoutplatform1_3282_0_0, 1};
static Animation anim_levelhideoutplatform1_3282_0 = {&direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, NULL, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0, &direction_levelhideoutplatform1_3282_0_0};
static Animation * anim_array_levelhideoutplatform1_3282[1] = {&anim_levelhideoutplatform1_3282_0};
static Animations anim_levelhideoutplatform1_3282 = {1, &anim_array_levelhideoutplatform1_3282[0]};
static bool anim_levelhideoutplatform1_3282_initialized;
class LevelHideoutPlatform1_3282 : public Active
{
public:
    LevelHideoutPlatform1_3282(int x, int y) : Active(x, y, LevelHideoutPlatform1_3282_type)
    {
        // qualifiers: 14, 19, 20
#ifndef NDEBUG
        name = std::string("Level_HideoutPlatform 1", 23);
#endif
        this->animations = &anim_levelhideoutplatform1_3282;
        if (!anim_levelhideoutplatform1_3282_initialized) {
            anim_levelhideoutplatform1_3282_initialized = true;
            images_levelhideoutplatform1_3282_0_0[0] = get_internal_image(3129);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 64);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelhideoutplatform1_3282(int x, int y)
{
    return new (Active::pool.create()) LevelHideoutPlatform1_3282(x, y);
}
static Image* images_levelhideoutplatformflame_3283_0_8[3];
static Direction direction_levelhideoutplatformflame_3283_0_8 = {8, 50, 50, 0, -1, images_levelhideoutplatformflame_3283_0_8, 3};
static Animation anim_levelhideoutplatformflame_3283_0 = {&direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, NULL, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8, &direction_levelhideoutplatformflame_3283_0_8};
static Animation * anim_array_levelhideoutplatformflame_3283[1] = {&anim_levelhideoutplatformflame_3283_0};
static Animations anim_levelhideoutplatformflame_3283 = {1, &anim_array_levelhideoutplatformflame_3283[0]};
static bool anim_levelhideoutplatformflame_3283_initialized;
class LevelHideoutPlatformFlame_3283 : public Active
{
public:
    LevelHideoutPlatformFlame_3283(int x, int y) : Active(x, y, LevelHideoutPlatformFlame_3283_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_HideoutPlatformFlame", 26);
#endif
        this->animations = &anim_levelhideoutplatformflame_3283;
        if (!anim_levelhideoutplatformflame_3283_initialized) {
            anim_levelhideoutplatformflame_3283_initialized = true;
            images_levelhideoutplatformflame_3283_0_8[0] = get_internal_image(3113);
            images_levelhideoutplatformflame_3283_0_8[1] = get_internal_image(3111);
            images_levelhideoutplatformflame_3283_0_8[2] = get_internal_image(3126);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelhideoutplatformflame_3283(int x, int y)
{
    return new (Active::pool.create()) LevelHideoutPlatformFlame_3283(x, y);
}
static Image* images_gimmickbarrel_3284_0_0[1];
static Direction direction_gimmickbarrel_3284_0_0 = {0, 50, 50, 0, 1, images_gimmickbarrel_3284_0_0, 1};
static Animation anim_gimmickbarrel_3284_0 = {&direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, NULL, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0, &direction_gimmickbarrel_3284_0_0};
static Animation * anim_array_gimmickbarrel_3284[1] = {&anim_gimmickbarrel_3284_0};
static Animations anim_gimmickbarrel_3284 = {1, &anim_array_gimmickbarrel_3284[0]};
static bool anim_gimmickbarrel_3284_initialized;
class GimmickBarrel_3284 : public Active
{
public:
    GimmickBarrel_3284(int x, int y) : Active(x, y, GimmickBarrel_3284_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Barrel", 14);
#endif
        this->animations = &anim_gimmickbarrel_3284;
        if (!anim_gimmickbarrel_3284_initialized) {
            anim_gimmickbarrel_3284_initialized = true;
            images_gimmickbarrel_3284_0_0[0] = get_internal_image(1397);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickbarrel_3284(int x, int y)
{
    return new (Active::pool.create()) GimmickBarrel_3284(x, y);
}
static Image* images_enemyrocketpuncher_3285_0_0[1];
static Direction direction_enemyrocketpuncher_3285_0_0 = {0, 50, 50, 0, 1, images_enemyrocketpuncher_3285_0_0, 1};
static Image* images_enemyrocketpuncher_3285_0_8[1];
static Direction direction_enemyrocketpuncher_3285_0_8 = {8, 50, 50, 0, 1, images_enemyrocketpuncher_3285_0_8, 1};
static Image* images_enemyrocketpuncher_3285_0_16[1];
static Direction direction_enemyrocketpuncher_3285_0_16 = {16, 50, 50, 0, 1, images_enemyrocketpuncher_3285_0_16, 1};
static Animation anim_enemyrocketpuncher_3285_0 = {&direction_enemyrocketpuncher_3285_0_0, &direction_enemyrocketpuncher_3285_0_0, &direction_enemyrocketpuncher_3285_0_0, &direction_enemyrocketpuncher_3285_0_0, NULL, &direction_enemyrocketpuncher_3285_0_8, &direction_enemyrocketpuncher_3285_0_8, &direction_enemyrocketpuncher_3285_0_8, &direction_enemyrocketpuncher_3285_0_8, &direction_enemyrocketpuncher_3285_0_8, &direction_enemyrocketpuncher_3285_0_8, &direction_enemyrocketpuncher_3285_0_8, NULL, &direction_enemyrocketpuncher_3285_0_16, &direction_enemyrocketpuncher_3285_0_16, &direction_enemyrocketpuncher_3285_0_16, &direction_enemyrocketpuncher_3285_0_16, &direction_enemyrocketpuncher_3285_0_16, &direction_enemyrocketpuncher_3285_0_16, &direction_enemyrocketpuncher_3285_0_16, &direction_enemyrocketpuncher_3285_0_16, &direction_enemyrocketpuncher_3285_0_16, &direction_enemyrocketpuncher_3285_0_16, &direction_enemyrocketpuncher_3285_0_16, NULL, &direction_enemyrocketpuncher_3285_0_0, &direction_enemyrocketpuncher_3285_0_0, &direction_enemyrocketpuncher_3285_0_0, &direction_enemyrocketpuncher_3285_0_0, &direction_enemyrocketpuncher_3285_0_0, &direction_enemyrocketpuncher_3285_0_0, &direction_enemyrocketpuncher_3285_0_0};
static Image* images_enemyrocketpuncher_3285_7_0[8];
static Direction direction_enemyrocketpuncher_3285_7_0 = {0, 50, 50, 7, -1, images_enemyrocketpuncher_3285_7_0, 8};
static Image* images_enemyrocketpuncher_3285_7_16[8];
static Direction direction_enemyrocketpuncher_3285_7_16 = {16, 50, 50, 7, -1, images_enemyrocketpuncher_3285_7_16, 8};
static Animation anim_enemyrocketpuncher_3285_7 = {&direction_enemyrocketpuncher_3285_7_0, &direction_enemyrocketpuncher_3285_7_0, &direction_enemyrocketpuncher_3285_7_0, &direction_enemyrocketpuncher_3285_7_0, &direction_enemyrocketpuncher_3285_7_0, &direction_enemyrocketpuncher_3285_7_0, &direction_enemyrocketpuncher_3285_7_0, &direction_enemyrocketpuncher_3285_7_0, NULL, &direction_enemyrocketpuncher_3285_7_16, &direction_enemyrocketpuncher_3285_7_16, &direction_enemyrocketpuncher_3285_7_16, &direction_enemyrocketpuncher_3285_7_16, &direction_enemyrocketpuncher_3285_7_16, &direction_enemyrocketpuncher_3285_7_16, &direction_enemyrocketpuncher_3285_7_16, &direction_enemyrocketpuncher_3285_7_16, &direction_enemyrocketpuncher_3285_7_16, &direction_enemyrocketpuncher_3285_7_16, &direction_enemyrocketpuncher_3285_7_16, &direction_enemyrocketpuncher_3285_7_16, &direction_enemyrocketpuncher_3285_7_16, &direction_enemyrocketpuncher_3285_7_16, &direction_enemyrocketpuncher_3285_7_16, NULL, &direction_enemyrocketpuncher_3285_7_0, &direction_enemyrocketpuncher_3285_7_0, &direction_enemyrocketpuncher_3285_7_0, &direction_enemyrocketpuncher_3285_7_0, &direction_enemyrocketpuncher_3285_7_0, &direction_enemyrocketpuncher_3285_7_0, &direction_enemyrocketpuncher_3285_7_0};
static Image* images_enemyrocketpuncher_3285_8_0[8];
static Direction direction_enemyrocketpuncher_3285_8_0 = {0, 50, 50, 7, 1, images_enemyrocketpuncher_3285_8_0, 8};
static Image* images_enemyrocketpuncher_3285_8_16[8];
static Direction direction_enemyrocketpuncher_3285_8_16 = {16, 50, 50, 7, 1, images_enemyrocketpuncher_3285_8_16, 8};
static Animation anim_enemyrocketpuncher_3285_8 = {&direction_enemyrocketpuncher_3285_8_0, &direction_enemyrocketpuncher_3285_8_0, &direction_enemyrocketpuncher_3285_8_0, &direction_enemyrocketpuncher_3285_8_0, &direction_enemyrocketpuncher_3285_8_0, &direction_enemyrocketpuncher_3285_8_0, &direction_enemyrocketpuncher_3285_8_0, &direction_enemyrocketpuncher_3285_8_0, NULL, &direction_enemyrocketpuncher_3285_8_16, &direction_enemyrocketpuncher_3285_8_16, &direction_enemyrocketpuncher_3285_8_16, &direction_enemyrocketpuncher_3285_8_16, &direction_enemyrocketpuncher_3285_8_16, &direction_enemyrocketpuncher_3285_8_16, &direction_enemyrocketpuncher_3285_8_16, &direction_enemyrocketpuncher_3285_8_16, &direction_enemyrocketpuncher_3285_8_16, &direction_enemyrocketpuncher_3285_8_16, &direction_enemyrocketpuncher_3285_8_16, &direction_enemyrocketpuncher_3285_8_16, &direction_enemyrocketpuncher_3285_8_16, &direction_enemyrocketpuncher_3285_8_16, &direction_enemyrocketpuncher_3285_8_16, NULL, &direction_enemyrocketpuncher_3285_8_0, &direction_enemyrocketpuncher_3285_8_0, &direction_enemyrocketpuncher_3285_8_0, &direction_enemyrocketpuncher_3285_8_0, &direction_enemyrocketpuncher_3285_8_0, &direction_enemyrocketpuncher_3285_8_0, &direction_enemyrocketpuncher_3285_8_0};
static Image* images_enemyrocketpuncher_3285_10_0[2];
static Direction direction_enemyrocketpuncher_3285_10_0 = {0, 50, 50, 0, -1, images_enemyrocketpuncher_3285_10_0, 2};
static Image* images_enemyrocketpuncher_3285_10_16[2];
static Direction direction_enemyrocketpuncher_3285_10_16 = {16, 50, 50, 0, -1, images_enemyrocketpuncher_3285_10_16, 2};
static Animation anim_enemyrocketpuncher_3285_10 = {&direction_enemyrocketpuncher_3285_10_0, &direction_enemyrocketpuncher_3285_10_0, &direction_enemyrocketpuncher_3285_10_0, &direction_enemyrocketpuncher_3285_10_0, &direction_enemyrocketpuncher_3285_10_0, &direction_enemyrocketpuncher_3285_10_0, &direction_enemyrocketpuncher_3285_10_0, &direction_enemyrocketpuncher_3285_10_0, NULL, &direction_enemyrocketpuncher_3285_10_16, &direction_enemyrocketpuncher_3285_10_16, &direction_enemyrocketpuncher_3285_10_16, &direction_enemyrocketpuncher_3285_10_16, &direction_enemyrocketpuncher_3285_10_16, &direction_enemyrocketpuncher_3285_10_16, &direction_enemyrocketpuncher_3285_10_16, &direction_enemyrocketpuncher_3285_10_16, &direction_enemyrocketpuncher_3285_10_16, &direction_enemyrocketpuncher_3285_10_16, &direction_enemyrocketpuncher_3285_10_16, &direction_enemyrocketpuncher_3285_10_16, &direction_enemyrocketpuncher_3285_10_16, &direction_enemyrocketpuncher_3285_10_16, &direction_enemyrocketpuncher_3285_10_16, NULL, &direction_enemyrocketpuncher_3285_10_0, &direction_enemyrocketpuncher_3285_10_0, &direction_enemyrocketpuncher_3285_10_0, &direction_enemyrocketpuncher_3285_10_0, &direction_enemyrocketpuncher_3285_10_0, &direction_enemyrocketpuncher_3285_10_0, &direction_enemyrocketpuncher_3285_10_0};
static Animation * anim_array_enemyrocketpuncher_3285[11] = {&anim_enemyrocketpuncher_3285_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyrocketpuncher_3285_7, &anim_enemyrocketpuncher_3285_8, NULL, &anim_enemyrocketpuncher_3285_10};
static Animations anim_enemyrocketpuncher_3285 = {11, &anim_array_enemyrocketpuncher_3285[0]};
static bool anim_enemyrocketpuncher_3285_initialized;
class EnemyRocketPuncher_3285 : public Active
{
public:
    EnemyRocketPuncher_3285(int x, int y) : Active(x, y, EnemyRocketPuncher_3285_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_RocketPuncher", 19);
#endif
        this->animations = &anim_enemyrocketpuncher_3285;
        if (!anim_enemyrocketpuncher_3285_initialized) {
            anim_enemyrocketpuncher_3285_initialized = true;
            images_enemyrocketpuncher_3285_0_0[0] = get_internal_image(3990);
            images_enemyrocketpuncher_3285_0_8[0] = get_internal_image(3991);
            images_enemyrocketpuncher_3285_0_16[0] = get_internal_image(3992);
            images_enemyrocketpuncher_3285_7_0[0] = get_internal_image(3990);
            images_enemyrocketpuncher_3285_7_0[1] = get_internal_image(4012);
            images_enemyrocketpuncher_3285_7_0[2] = get_internal_image(3990);
            images_enemyrocketpuncher_3285_7_0[3] = get_internal_image(4013);
            images_enemyrocketpuncher_3285_7_0[4] = get_internal_image(4934);
            images_enemyrocketpuncher_3285_7_0[5] = get_internal_image(4936);
            images_enemyrocketpuncher_3285_7_0[6] = get_internal_image(4961);
            images_enemyrocketpuncher_3285_7_0[7] = get_internal_image(4936);
            images_enemyrocketpuncher_3285_7_16[0] = get_internal_image(3992);
            images_enemyrocketpuncher_3285_7_16[1] = get_internal_image(4962);
            images_enemyrocketpuncher_3285_7_16[2] = get_internal_image(3992);
            images_enemyrocketpuncher_3285_7_16[3] = get_internal_image(4964);
            images_enemyrocketpuncher_3285_7_16[4] = get_internal_image(4965);
            images_enemyrocketpuncher_3285_7_16[5] = get_internal_image(5156);
            images_enemyrocketpuncher_3285_7_16[6] = get_internal_image(5162);
            images_enemyrocketpuncher_3285_7_16[7] = get_internal_image(5156);
            images_enemyrocketpuncher_3285_8_0[0] = get_internal_image(4936);
            images_enemyrocketpuncher_3285_8_0[1] = get_internal_image(4961);
            images_enemyrocketpuncher_3285_8_0[2] = get_internal_image(4936);
            images_enemyrocketpuncher_3285_8_0[3] = get_internal_image(4934);
            images_enemyrocketpuncher_3285_8_0[4] = get_internal_image(4013);
            images_enemyrocketpuncher_3285_8_0[5] = get_internal_image(3990);
            images_enemyrocketpuncher_3285_8_0[6] = get_internal_image(4012);
            images_enemyrocketpuncher_3285_8_0[7] = get_internal_image(3990);
            images_enemyrocketpuncher_3285_8_16[0] = get_internal_image(5156);
            images_enemyrocketpuncher_3285_8_16[1] = get_internal_image(5162);
            images_enemyrocketpuncher_3285_8_16[2] = get_internal_image(5156);
            images_enemyrocketpuncher_3285_8_16[3] = get_internal_image(4965);
            images_enemyrocketpuncher_3285_8_16[4] = get_internal_image(4964);
            images_enemyrocketpuncher_3285_8_16[5] = get_internal_image(3992);
            images_enemyrocketpuncher_3285_8_16[6] = get_internal_image(4962);
            images_enemyrocketpuncher_3285_8_16[7] = get_internal_image(3992);
            images_enemyrocketpuncher_3285_10_0[0] = get_internal_image(6642);
            images_enemyrocketpuncher_3285_10_0[1] = get_internal_image(6741);
            images_enemyrocketpuncher_3285_10_16[0] = get_internal_image(6738);
            images_enemyrocketpuncher_3285_10_16[1] = get_internal_image(6746);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 25);
        alterables->values.set(4, -24);
        alterables->values.set(5, 16);
        alterables->values.set(6, 24);
        alterables->values.set(8, 1);
    }
};
FrameObject * create_enemyrocketpuncher_3285(int x, int y)
{
    return new (Active::pool.create()) EnemyRocketPuncher_3285(x, y);
}
static Image* images_enemyrocketpuncherhand_3286_0_0[1];
static Direction direction_enemyrocketpuncherhand_3286_0_0 = {0, 50, 50, 0, 1, images_enemyrocketpuncherhand_3286_0_0, 1};
static Image* images_enemyrocketpuncherhand_3286_0_16[1];
static Direction direction_enemyrocketpuncherhand_3286_0_16 = {16, 50, 50, 0, 1, images_enemyrocketpuncherhand_3286_0_16, 1};
static Animation anim_enemyrocketpuncherhand_3286_0 = {&direction_enemyrocketpuncherhand_3286_0_0, &direction_enemyrocketpuncherhand_3286_0_0, &direction_enemyrocketpuncherhand_3286_0_0, &direction_enemyrocketpuncherhand_3286_0_0, &direction_enemyrocketpuncherhand_3286_0_0, &direction_enemyrocketpuncherhand_3286_0_0, &direction_enemyrocketpuncherhand_3286_0_0, &direction_enemyrocketpuncherhand_3286_0_0, NULL, &direction_enemyrocketpuncherhand_3286_0_16, &direction_enemyrocketpuncherhand_3286_0_16, &direction_enemyrocketpuncherhand_3286_0_16, &direction_enemyrocketpuncherhand_3286_0_16, &direction_enemyrocketpuncherhand_3286_0_16, &direction_enemyrocketpuncherhand_3286_0_16, &direction_enemyrocketpuncherhand_3286_0_16, &direction_enemyrocketpuncherhand_3286_0_16, &direction_enemyrocketpuncherhand_3286_0_16, &direction_enemyrocketpuncherhand_3286_0_16, &direction_enemyrocketpuncherhand_3286_0_16, &direction_enemyrocketpuncherhand_3286_0_16, &direction_enemyrocketpuncherhand_3286_0_16, &direction_enemyrocketpuncherhand_3286_0_16, &direction_enemyrocketpuncherhand_3286_0_16, NULL, &direction_enemyrocketpuncherhand_3286_0_0, &direction_enemyrocketpuncherhand_3286_0_0, &direction_enemyrocketpuncherhand_3286_0_0, &direction_enemyrocketpuncherhand_3286_0_0, &direction_enemyrocketpuncherhand_3286_0_0, &direction_enemyrocketpuncherhand_3286_0_0, &direction_enemyrocketpuncherhand_3286_0_0};
static Image* images_enemyrocketpuncherhand_3286_7_0[4];
static Direction direction_enemyrocketpuncherhand_3286_7_0 = {0, 100, 100, 0, -1, images_enemyrocketpuncherhand_3286_7_0, 4};
static Image* images_enemyrocketpuncherhand_3286_7_8[3];
static Direction direction_enemyrocketpuncherhand_3286_7_8 = {8, 50, 50, 0, -1, images_enemyrocketpuncherhand_3286_7_8, 3};
static Image* images_enemyrocketpuncherhand_3286_7_16[4];
static Direction direction_enemyrocketpuncherhand_3286_7_16 = {16, 100, 100, 0, -1, images_enemyrocketpuncherhand_3286_7_16, 4};
static Animation anim_enemyrocketpuncherhand_3286_7 = {&direction_enemyrocketpuncherhand_3286_7_0, &direction_enemyrocketpuncherhand_3286_7_0, &direction_enemyrocketpuncherhand_3286_7_0, &direction_enemyrocketpuncherhand_3286_7_0, NULL, &direction_enemyrocketpuncherhand_3286_7_8, &direction_enemyrocketpuncherhand_3286_7_8, &direction_enemyrocketpuncherhand_3286_7_8, &direction_enemyrocketpuncherhand_3286_7_8, &direction_enemyrocketpuncherhand_3286_7_8, &direction_enemyrocketpuncherhand_3286_7_8, &direction_enemyrocketpuncherhand_3286_7_8, NULL, &direction_enemyrocketpuncherhand_3286_7_16, &direction_enemyrocketpuncherhand_3286_7_16, &direction_enemyrocketpuncherhand_3286_7_16, &direction_enemyrocketpuncherhand_3286_7_16, &direction_enemyrocketpuncherhand_3286_7_16, &direction_enemyrocketpuncherhand_3286_7_16, &direction_enemyrocketpuncherhand_3286_7_16, &direction_enemyrocketpuncherhand_3286_7_16, &direction_enemyrocketpuncherhand_3286_7_16, &direction_enemyrocketpuncherhand_3286_7_16, &direction_enemyrocketpuncherhand_3286_7_16, NULL, &direction_enemyrocketpuncherhand_3286_7_0, &direction_enemyrocketpuncherhand_3286_7_0, &direction_enemyrocketpuncherhand_3286_7_0, &direction_enemyrocketpuncherhand_3286_7_0, &direction_enemyrocketpuncherhand_3286_7_0, &direction_enemyrocketpuncherhand_3286_7_0, &direction_enemyrocketpuncherhand_3286_7_0};
static Image* images_enemyrocketpuncherhand_3286_8_0[1];
static Direction direction_enemyrocketpuncherhand_3286_8_0 = {0, 50, 50, 0, -1, images_enemyrocketpuncherhand_3286_8_0, 1};
static Image* images_enemyrocketpuncherhand_3286_8_16[1];
static Direction direction_enemyrocketpuncherhand_3286_8_16 = {16, 50, 50, 0, -1, images_enemyrocketpuncherhand_3286_8_16, 1};
static Animation anim_enemyrocketpuncherhand_3286_8 = {&direction_enemyrocketpuncherhand_3286_8_0, &direction_enemyrocketpuncherhand_3286_8_0, &direction_enemyrocketpuncherhand_3286_8_0, &direction_enemyrocketpuncherhand_3286_8_0, &direction_enemyrocketpuncherhand_3286_8_0, &direction_enemyrocketpuncherhand_3286_8_0, &direction_enemyrocketpuncherhand_3286_8_0, &direction_enemyrocketpuncherhand_3286_8_0, NULL, &direction_enemyrocketpuncherhand_3286_8_16, &direction_enemyrocketpuncherhand_3286_8_16, &direction_enemyrocketpuncherhand_3286_8_16, &direction_enemyrocketpuncherhand_3286_8_16, &direction_enemyrocketpuncherhand_3286_8_16, &direction_enemyrocketpuncherhand_3286_8_16, &direction_enemyrocketpuncherhand_3286_8_16, &direction_enemyrocketpuncherhand_3286_8_16, &direction_enemyrocketpuncherhand_3286_8_16, &direction_enemyrocketpuncherhand_3286_8_16, &direction_enemyrocketpuncherhand_3286_8_16, &direction_enemyrocketpuncherhand_3286_8_16, &direction_enemyrocketpuncherhand_3286_8_16, &direction_enemyrocketpuncherhand_3286_8_16, &direction_enemyrocketpuncherhand_3286_8_16, NULL, &direction_enemyrocketpuncherhand_3286_8_0, &direction_enemyrocketpuncherhand_3286_8_0, &direction_enemyrocketpuncherhand_3286_8_0, &direction_enemyrocketpuncherhand_3286_8_0, &direction_enemyrocketpuncherhand_3286_8_0, &direction_enemyrocketpuncherhand_3286_8_0, &direction_enemyrocketpuncherhand_3286_8_0};
static Animation * anim_array_enemyrocketpuncherhand_3286[9] = {&anim_enemyrocketpuncherhand_3286_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyrocketpuncherhand_3286_7, &anim_enemyrocketpuncherhand_3286_8};
static Animations anim_enemyrocketpuncherhand_3286 = {9, &anim_array_enemyrocketpuncherhand_3286[0]};
static bool anim_enemyrocketpuncherhand_3286_initialized;
class EnemyRocketPuncherHand_3286 : public Active
{
public:
    EnemyRocketPuncherHand_3286(int x, int y) : Active(x, y, EnemyRocketPuncherHand_3286_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_RocketPuncherHand", 23);
#endif
        this->animations = &anim_enemyrocketpuncherhand_3286;
        if (!anim_enemyrocketpuncherhand_3286_initialized) {
            anim_enemyrocketpuncherhand_3286_initialized = true;
            images_enemyrocketpuncherhand_3286_0_0[0] = get_internal_image(5164);
            images_enemyrocketpuncherhand_3286_0_16[0] = get_internal_image(5166);
            images_enemyrocketpuncherhand_3286_7_0[0] = get_internal_image(5167);
            images_enemyrocketpuncherhand_3286_7_0[1] = get_internal_image(5168);
            images_enemyrocketpuncherhand_3286_7_0[2] = get_internal_image(5200);
            images_enemyrocketpuncherhand_3286_7_0[3] = get_internal_image(5203);
            images_enemyrocketpuncherhand_3286_7_8[0] = get_internal_image(5204);
            images_enemyrocketpuncherhand_3286_7_8[1] = get_internal_image(5205);
            images_enemyrocketpuncherhand_3286_7_8[2] = get_internal_image(5206);
            images_enemyrocketpuncherhand_3286_7_16[0] = get_internal_image(5207);
            images_enemyrocketpuncherhand_3286_7_16[1] = get_internal_image(5208);
            images_enemyrocketpuncherhand_3286_7_16[2] = get_internal_image(5209);
            images_enemyrocketpuncherhand_3286_7_16[3] = get_internal_image(5390);
            images_enemyrocketpuncherhand_3286_8_0[0] = get_internal_image(5451);
            images_enemyrocketpuncherhand_3286_8_16[0] = get_internal_image(5761);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
    }
};
FrameObject * create_enemyrocketpuncherhand_3286(int x, int y)
{
    return new (Active::pool.create()) EnemyRocketPuncherHand_3286(x, y);
}
static Image* images_enemyrocketpunchershield_3287_0_0[5];
static Direction direction_enemyrocketpunchershield_3287_0_0 = {0, 0, 0, 0, 1, images_enemyrocketpunchershield_3287_0_0, 5};
static Image* images_enemyrocketpunchershield_3287_0_16[5];
static Direction direction_enemyrocketpunchershield_3287_0_16 = {16, 0, 0, 0, 1, images_enemyrocketpunchershield_3287_0_16, 5};
static Animation anim_enemyrocketpunchershield_3287_0 = {&direction_enemyrocketpunchershield_3287_0_0, &direction_enemyrocketpunchershield_3287_0_0, &direction_enemyrocketpunchershield_3287_0_0, &direction_enemyrocketpunchershield_3287_0_0, &direction_enemyrocketpunchershield_3287_0_0, &direction_enemyrocketpunchershield_3287_0_0, &direction_enemyrocketpunchershield_3287_0_0, &direction_enemyrocketpunchershield_3287_0_0, NULL, &direction_enemyrocketpunchershield_3287_0_16, &direction_enemyrocketpunchershield_3287_0_16, &direction_enemyrocketpunchershield_3287_0_16, &direction_enemyrocketpunchershield_3287_0_16, &direction_enemyrocketpunchershield_3287_0_16, &direction_enemyrocketpunchershield_3287_0_16, &direction_enemyrocketpunchershield_3287_0_16, &direction_enemyrocketpunchershield_3287_0_16, &direction_enemyrocketpunchershield_3287_0_16, &direction_enemyrocketpunchershield_3287_0_16, &direction_enemyrocketpunchershield_3287_0_16, &direction_enemyrocketpunchershield_3287_0_16, &direction_enemyrocketpunchershield_3287_0_16, &direction_enemyrocketpunchershield_3287_0_16, &direction_enemyrocketpunchershield_3287_0_16, NULL, &direction_enemyrocketpunchershield_3287_0_0, &direction_enemyrocketpunchershield_3287_0_0, &direction_enemyrocketpunchershield_3287_0_0, &direction_enemyrocketpunchershield_3287_0_0, &direction_enemyrocketpunchershield_3287_0_0, &direction_enemyrocketpunchershield_3287_0_0, &direction_enemyrocketpunchershield_3287_0_0};
static Animation * anim_array_enemyrocketpunchershield_3287[1] = {&anim_enemyrocketpunchershield_3287_0};
static Animations anim_enemyrocketpunchershield_3287 = {1, &anim_array_enemyrocketpunchershield_3287[0]};
static bool anim_enemyrocketpunchershield_3287_initialized;
class EnemyRocketPuncherShield_3287 : public Active
{
public:
    EnemyRocketPuncherShield_3287(int x, int y) : Active(x, y, EnemyRocketPuncherShield_3287_type)
    {
        // qualifiers: 14, 97
#ifndef NDEBUG
        name = std::string("Enemy_RocketPuncherShield", 25);
#endif
        this->animations = &anim_enemyrocketpunchershield_3287;
        if (!anim_enemyrocketpunchershield_3287_initialized) {
            anim_enemyrocketpunchershield_3287_initialized = true;
            images_enemyrocketpunchershield_3287_0_0[0] = get_internal_image(5766);
            images_enemyrocketpunchershield_3287_0_0[1] = get_internal_image(5768);
            images_enemyrocketpunchershield_3287_0_0[2] = get_internal_image(5769);
            images_enemyrocketpunchershield_3287_0_0[3] = get_internal_image(5788);
            images_enemyrocketpunchershield_3287_0_0[4] = get_internal_image(6010);
            images_enemyrocketpunchershield_3287_0_16[0] = get_internal_image(6128);
            images_enemyrocketpunchershield_3287_0_16[1] = get_internal_image(6129);
            images_enemyrocketpunchershield_3287_0_16[2] = get_internal_image(6581);
            images_enemyrocketpunchershield_3287_0_16[3] = get_internal_image(6595);
            images_enemyrocketpunchershield_3287_0_16[4] = get_internal_image(6602);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 99);
        alterables->values.set(4, 1);
    }
};
FrameObject * create_enemyrocketpunchershield_3287(int x, int y)
{
    return new (Active::pool.create()) EnemyRocketPuncherShield_3287(x, y);
}
static Image* images_effectrocketpuncherwarning_3288_0_0[3];
static Direction direction_effectrocketpuncherwarning_3288_0_0 = {0, 50, 50, 0, -1, images_effectrocketpuncherwarning_3288_0_0, 3};
static Animation anim_effectrocketpuncherwarning_3288_0 = {&direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, NULL, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0, &direction_effectrocketpuncherwarning_3288_0_0};
static Animation * anim_array_effectrocketpuncherwarning_3288[1] = {&anim_effectrocketpuncherwarning_3288_0};
static Animations anim_effectrocketpuncherwarning_3288 = {1, &anim_array_effectrocketpuncherwarning_3288[0]};
static bool anim_effectrocketpuncherwarning_3288_initialized;
class EffectRocketPuncherWarning_3288 : public Active
{
public:
    EffectRocketPuncherWarning_3288(int x, int y) : Active(x, y, EffectRocketPuncherWarning_3288_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_RocketPuncherWarning", 27);
#endif
        set_visible(false);
        this->animations = &anim_effectrocketpuncherwarning_3288;
        if (!anim_effectrocketpuncherwarning_3288_initialized) {
            anim_effectrocketpuncherwarning_3288_initialized = true;
            images_effectrocketpuncherwarning_3288_0_0[0] = get_internal_image(11980);
            images_effectrocketpuncherwarning_3288_0_0[1] = get_internal_image(11981);
            images_effectrocketpuncherwarning_3288_0_0[2] = get_internal_image(11982);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectrocketpuncherwarning_3288(int x, int y)
{
    return new (Active::pool.create()) EffectRocketPuncherWarning_3288(x, y);
}
static Image* images_levelthcollapsingplatform_3289_0_0[1];
static Direction direction_levelthcollapsingplatform_3289_0_0 = {0, 50, 50, 0, 1, images_levelthcollapsingplatform_3289_0_0, 1};
static Animation anim_levelthcollapsingplatform_3289_0 = {&direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, NULL, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0, &direction_levelthcollapsingplatform_3289_0_0};
static Animation * anim_array_levelthcollapsingplatform_3289[1] = {&anim_levelthcollapsingplatform_3289_0};
static Animations anim_levelthcollapsingplatform_3289 = {1, &anim_array_levelthcollapsingplatform_3289[0]};
static bool anim_levelthcollapsingplatform_3289_initialized;
class LevelTHCollapsingPlatform_3289 : public Active
{
public:
    LevelTHCollapsingPlatform_3289(int x, int y) : Active(x, y, LevelTHCollapsingPlatform_3289_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_THCollapsingPlatform", 26);
#endif
        this->animations = &anim_levelthcollapsingplatform_3289;
        if (!anim_levelthcollapsingplatform_3289_initialized) {
            anim_levelthcollapsingplatform_3289_initialized = true;
            images_levelthcollapsingplatform_3289_0_0[0] = get_internal_image(4101);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelthcollapsingplatform_3289(int x, int y)
{
    return new (Active::pool.create()) LevelTHCollapsingPlatform_3289(x, y);
}
static Image* images_levelthcollapsingplatformpiece_3290_0_0[8];
static Direction direction_levelthcollapsingplatformpiece_3290_0_0 = {0, 0, 0, 0, 1, images_levelthcollapsingplatformpiece_3290_0_0, 8};
static Animation anim_levelthcollapsingplatformpiece_3290_0 = {&direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, NULL, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0, &direction_levelthcollapsingplatformpiece_3290_0_0};
static Animation * anim_array_levelthcollapsingplatformpiece_3290[1] = {&anim_levelthcollapsingplatformpiece_3290_0};
static Animations anim_levelthcollapsingplatformpiece_3290 = {1, &anim_array_levelthcollapsingplatformpiece_3290[0]};
static bool anim_levelthcollapsingplatformpiece_3290_initialized;
class LevelTHCollapsingPlatformPiece_3290 : public Active
{
public:
    LevelTHCollapsingPlatformPiece_3290(int x, int y) : Active(x, y, LevelTHCollapsingPlatformPiece_3290_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_THCollapsingPlatformPiece", 31);
#endif
        this->animations = &anim_levelthcollapsingplatformpiece_3290;
        if (!anim_levelthcollapsingplatformpiece_3290_initialized) {
            anim_levelthcollapsingplatformpiece_3290_initialized = true;
            images_levelthcollapsingplatformpiece_3290_0_0[0] = get_internal_image(1356);
            images_levelthcollapsingplatformpiece_3290_0_0[1] = get_internal_image(8162);
            images_levelthcollapsingplatformpiece_3290_0_0[2] = get_internal_image(8172);
            images_levelthcollapsingplatformpiece_3290_0_0[3] = get_internal_image(8413);
            images_levelthcollapsingplatformpiece_3290_0_0[4] = get_internal_image(12274);
            images_levelthcollapsingplatformpiece_3290_0_0[5] = get_internal_image(13342);
            images_levelthcollapsingplatformpiece_3290_0_0[6] = get_internal_image(13360);
            images_levelthcollapsingplatformpiece_3290_0_0[7] = get_internal_image(13372);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelthcollapsingplatformpiece_3290(int x, int y)
{
    return new (Active::pool.create()) LevelTHCollapsingPlatformPiece_3290(x, y);
}
class LevelParallaxPiece1_3291 : public SystemBox
{
public:
    LevelParallaxPiece1_3291(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3291_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 1", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(5988);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3291(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3291(x, y);
}
class LevelParallaxPiece0_3292 : public SystemBox
{
public:
    LevelParallaxPiece0_3292(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3292_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 100;
        height = 1000;
        image = get_internal_image(13074);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3292(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3292(x, y);
}
static Image* images_enemybikeninjadefeated_3293_0_0[1];
static Direction direction_enemybikeninjadefeated_3293_0_0 = {0, 50, 50, 0, -1, images_enemybikeninjadefeated_3293_0_0, 1};
static Image* images_enemybikeninjadefeated_3293_0_16[1];
static Direction direction_enemybikeninjadefeated_3293_0_16 = {16, 50, 50, 0, 1, images_enemybikeninjadefeated_3293_0_16, 1};
static Animation anim_enemybikeninjadefeated_3293_0 = {&direction_enemybikeninjadefeated_3293_0_0, &direction_enemybikeninjadefeated_3293_0_0, &direction_enemybikeninjadefeated_3293_0_0, &direction_enemybikeninjadefeated_3293_0_0, &direction_enemybikeninjadefeated_3293_0_0, &direction_enemybikeninjadefeated_3293_0_0, &direction_enemybikeninjadefeated_3293_0_0, &direction_enemybikeninjadefeated_3293_0_0, NULL, &direction_enemybikeninjadefeated_3293_0_16, &direction_enemybikeninjadefeated_3293_0_16, &direction_enemybikeninjadefeated_3293_0_16, &direction_enemybikeninjadefeated_3293_0_16, &direction_enemybikeninjadefeated_3293_0_16, &direction_enemybikeninjadefeated_3293_0_16, &direction_enemybikeninjadefeated_3293_0_16, &direction_enemybikeninjadefeated_3293_0_16, &direction_enemybikeninjadefeated_3293_0_16, &direction_enemybikeninjadefeated_3293_0_16, &direction_enemybikeninjadefeated_3293_0_16, &direction_enemybikeninjadefeated_3293_0_16, &direction_enemybikeninjadefeated_3293_0_16, &direction_enemybikeninjadefeated_3293_0_16, &direction_enemybikeninjadefeated_3293_0_16, NULL, &direction_enemybikeninjadefeated_3293_0_0, &direction_enemybikeninjadefeated_3293_0_0, &direction_enemybikeninjadefeated_3293_0_0, &direction_enemybikeninjadefeated_3293_0_0, &direction_enemybikeninjadefeated_3293_0_0, &direction_enemybikeninjadefeated_3293_0_0, &direction_enemybikeninjadefeated_3293_0_0};
static Animation * anim_array_enemybikeninjadefeated_3293[1] = {&anim_enemybikeninjadefeated_3293_0};
static Animations anim_enemybikeninjadefeated_3293 = {1, &anim_array_enemybikeninjadefeated_3293[0]};
static bool anim_enemybikeninjadefeated_3293_initialized;
class EnemyBikeNinjaDefeated_3293 : public Active
{
public:
    EnemyBikeNinjaDefeated_3293(int x, int y) : Active(x, y, EnemyBikeNinjaDefeated_3293_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_BikeNinjaDefeated", 23);
#endif
        this->animations = &anim_enemybikeninjadefeated_3293;
        if (!anim_enemybikeninjadefeated_3293_initialized) {
            anim_enemybikeninjadefeated_3293_initialized = true;
            images_enemybikeninjadefeated_3293_0_0[0] = get_internal_image(11024);
            images_enemybikeninjadefeated_3293_0_16[0] = get_internal_image(11025);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_enemybikeninjadefeated_3293(int x, int y)
{
    return new (Active::pool.create()) EnemyBikeNinjaDefeated_3293(x, y);
}
static Image* images_thspotlight_3294_0_0[2];
static Direction direction_thspotlight_3294_0_0 = {0, 25, 25, 0, -1, images_thspotlight_3294_0_0, 2};
static Animation anim_thspotlight_3294_0 = {&direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, NULL, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0, &direction_thspotlight_3294_0_0};
static Animation * anim_array_thspotlight_3294[1] = {&anim_thspotlight_3294_0};
static Animations anim_thspotlight_3294 = {1, &anim_array_thspotlight_3294[0]};
static bool anim_thspotlight_3294_initialized;
class THSpotlight_3294 : public Active
{
public:
    THSpotlight_3294(int x, int y) : Active(x, y, THSpotlight_3294_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TH_Spotlight", 12);
#endif
        set_visible(false);
        this->animations = &anim_thspotlight_3294;
        if (!anim_thspotlight_3294_initialized) {
            anim_thspotlight_3294_initialized = true;
            images_thspotlight_3294_0_0[0] = get_internal_image(6117);
            images_thspotlight_3294_0_0[1] = get_internal_image(2739);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_thspotlight_3294(int x, int y)
{
    return new (Active::pool.create()) THSpotlight_3294(x, y);
}
static Image* images_effectbikeninjawarning_3295_0_0[3];
static Direction direction_effectbikeninjawarning_3295_0_0 = {0, 50, 50, 0, -1, images_effectbikeninjawarning_3295_0_0, 3};
static Animation anim_effectbikeninjawarning_3295_0 = {&direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, NULL, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0, &direction_effectbikeninjawarning_3295_0_0};
static Animation * anim_array_effectbikeninjawarning_3295[1] = {&anim_effectbikeninjawarning_3295_0};
static Animations anim_effectbikeninjawarning_3295 = {1, &anim_array_effectbikeninjawarning_3295[0]};
static bool anim_effectbikeninjawarning_3295_initialized;
class EffectBikeNinjaWarning_3295 : public Active
{
public:
    EffectBikeNinjaWarning_3295(int x, int y) : Active(x, y, EffectBikeNinjaWarning_3295_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_BikeNinjaWarning", 23);
#endif
        set_visible(false);
        this->animations = &anim_effectbikeninjawarning_3295;
        if (!anim_effectbikeninjawarning_3295_initialized) {
            anim_effectbikeninjawarning_3295_initialized = true;
            images_effectbikeninjawarning_3295_0_0[0] = get_internal_image(11980);
            images_effectbikeninjawarning_3295_0_0[1] = get_internal_image(11981);
            images_effectbikeninjawarning_3295_0_0[2] = get_internal_image(11982);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectbikeninjawarning_3295(int x, int y)
{
    return new (Active::pool.create()) EffectBikeNinjaWarning_3295(x, y);
}
static Image* images_enemybikeninjamask_3296_0_0[1];
static Direction direction_enemybikeninjamask_3296_0_0 = {0, 50, 50, 0, 1, images_enemybikeninjamask_3296_0_0, 1};
static Image* images_enemybikeninjamask_3296_0_1[1];
static Direction direction_enemybikeninjamask_3296_0_1 = {1, 50, 50, 0, 1, images_enemybikeninjamask_3296_0_1, 1};
static Image* images_enemybikeninjamask_3296_0_2[1];
static Direction direction_enemybikeninjamask_3296_0_2 = {2, 50, 50, 0, 1, images_enemybikeninjamask_3296_0_2, 1};
static Image* images_enemybikeninjamask_3296_0_3[1];
static Direction direction_enemybikeninjamask_3296_0_3 = {3, 50, 50, 0, 1, images_enemybikeninjamask_3296_0_3, 1};
static Image* images_enemybikeninjamask_3296_0_4[1];
static Direction direction_enemybikeninjamask_3296_0_4 = {4, 50, 50, 0, 1, images_enemybikeninjamask_3296_0_4, 1};
static Animation anim_enemybikeninjamask_3296_0 = {&direction_enemybikeninjamask_3296_0_0, &direction_enemybikeninjamask_3296_0_1, &direction_enemybikeninjamask_3296_0_2, &direction_enemybikeninjamask_3296_0_3, &direction_enemybikeninjamask_3296_0_4, &direction_enemybikeninjamask_3296_0_4, &direction_enemybikeninjamask_3296_0_4, &direction_enemybikeninjamask_3296_0_4, &direction_enemybikeninjamask_3296_0_4, &direction_enemybikeninjamask_3296_0_4, &direction_enemybikeninjamask_3296_0_4, &direction_enemybikeninjamask_3296_0_4, &direction_enemybikeninjamask_3296_0_4, &direction_enemybikeninjamask_3296_0_4, &direction_enemybikeninjamask_3296_0_4, &direction_enemybikeninjamask_3296_0_4, &direction_enemybikeninjamask_3296_0_4, &direction_enemybikeninjamask_3296_0_4, NULL, &direction_enemybikeninjamask_3296_0_0, &direction_enemybikeninjamask_3296_0_0, &direction_enemybikeninjamask_3296_0_0, &direction_enemybikeninjamask_3296_0_0, &direction_enemybikeninjamask_3296_0_0, &direction_enemybikeninjamask_3296_0_0, &direction_enemybikeninjamask_3296_0_0, &direction_enemybikeninjamask_3296_0_0, &direction_enemybikeninjamask_3296_0_0, &direction_enemybikeninjamask_3296_0_0, &direction_enemybikeninjamask_3296_0_0, &direction_enemybikeninjamask_3296_0_0, &direction_enemybikeninjamask_3296_0_0};
static Image* images_enemybikeninjamask_3296_10_0[1];
static Direction direction_enemybikeninjamask_3296_10_0 = {0, 50, 50, 0, -1, images_enemybikeninjamask_3296_10_0, 1};
static Image* images_enemybikeninjamask_3296_10_1[1];
static Direction direction_enemybikeninjamask_3296_10_1 = {1, 50, 50, 0, -1, images_enemybikeninjamask_3296_10_1, 1};
static Image* images_enemybikeninjamask_3296_10_2[1];
static Direction direction_enemybikeninjamask_3296_10_2 = {2, 50, 50, 0, -1, images_enemybikeninjamask_3296_10_2, 1};
static Image* images_enemybikeninjamask_3296_10_3[1];
static Direction direction_enemybikeninjamask_3296_10_3 = {3, 50, 50, 0, -1, images_enemybikeninjamask_3296_10_3, 1};
static Image* images_enemybikeninjamask_3296_10_4[1];
static Direction direction_enemybikeninjamask_3296_10_4 = {4, 50, 50, 0, -1, images_enemybikeninjamask_3296_10_4, 1};
static Animation anim_enemybikeninjamask_3296_10 = {&direction_enemybikeninjamask_3296_10_0, &direction_enemybikeninjamask_3296_10_1, &direction_enemybikeninjamask_3296_10_2, &direction_enemybikeninjamask_3296_10_3, &direction_enemybikeninjamask_3296_10_4, &direction_enemybikeninjamask_3296_10_4, &direction_enemybikeninjamask_3296_10_4, &direction_enemybikeninjamask_3296_10_4, &direction_enemybikeninjamask_3296_10_4, &direction_enemybikeninjamask_3296_10_4, &direction_enemybikeninjamask_3296_10_4, &direction_enemybikeninjamask_3296_10_4, &direction_enemybikeninjamask_3296_10_4, &direction_enemybikeninjamask_3296_10_4, &direction_enemybikeninjamask_3296_10_4, &direction_enemybikeninjamask_3296_10_4, &direction_enemybikeninjamask_3296_10_4, &direction_enemybikeninjamask_3296_10_4, NULL, &direction_enemybikeninjamask_3296_10_0, &direction_enemybikeninjamask_3296_10_0, &direction_enemybikeninjamask_3296_10_0, &direction_enemybikeninjamask_3296_10_0, &direction_enemybikeninjamask_3296_10_0, &direction_enemybikeninjamask_3296_10_0, &direction_enemybikeninjamask_3296_10_0, &direction_enemybikeninjamask_3296_10_0, &direction_enemybikeninjamask_3296_10_0, &direction_enemybikeninjamask_3296_10_0, &direction_enemybikeninjamask_3296_10_0, &direction_enemybikeninjamask_3296_10_0, &direction_enemybikeninjamask_3296_10_0};
static Animation * anim_array_enemybikeninjamask_3296[11] = {&anim_enemybikeninjamask_3296_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemybikeninjamask_3296_10};
static Animations anim_enemybikeninjamask_3296 = {11, &anim_array_enemybikeninjamask_3296[0]};
static bool anim_enemybikeninjamask_3296_initialized;
class EnemyBikeNinjaMask_3296 : public Active
{
public:
    EnemyBikeNinjaMask_3296(int x, int y) : Active(x, y, EnemyBikeNinjaMask_3296_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_BikeNinjaMask", 19);
#endif
        set_visible(false);
        this->animations = &anim_enemybikeninjamask_3296;
        if (!anim_enemybikeninjamask_3296_initialized) {
            anim_enemybikeninjamask_3296_initialized = true;
            images_enemybikeninjamask_3296_0_0[0] = get_internal_image(7871);
            images_enemybikeninjamask_3296_0_1[0] = get_internal_image(7873);
            images_enemybikeninjamask_3296_0_2[0] = get_internal_image(11021);
            images_enemybikeninjamask_3296_0_3[0] = get_internal_image(11022);
            images_enemybikeninjamask_3296_0_4[0] = get_internal_image(8578);
            images_enemybikeninjamask_3296_10_0[0] = get_internal_image(4104);
            images_enemybikeninjamask_3296_10_1[0] = get_internal_image(4421);
            images_enemybikeninjamask_3296_10_2[0] = get_internal_image(4422);
            images_enemybikeninjamask_3296_10_3[0] = get_internal_image(4423);
            images_enemybikeninjamask_3296_10_4[0] = get_internal_image(4425);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 2);
        alterables->values.set(3, -1);
        alterables->values.set(4, 1);
        alterables->values.set(18, 4);
        alterables->values.set(20, -4);
    }
};
FrameObject * create_enemybikeninjamask_3296(int x, int y)
{
    return new (Active::pool.create()) EnemyBikeNinjaMask_3296(x, y);
}
static Image* images_enemybikeninja_3297_0_0[4];
static Direction direction_enemybikeninja_3297_0_0 = {0, 70, 70, 0, -1, images_enemybikeninja_3297_0_0, 4};
static Image* images_enemybikeninja_3297_0_8[8];
static Direction direction_enemybikeninja_3297_0_8 = {8, 70, 70, 0, -1, images_enemybikeninja_3297_0_8, 8};
static Image* images_enemybikeninja_3297_0_16[4];
static Direction direction_enemybikeninja_3297_0_16 = {16, 70, 70, 0, -1, images_enemybikeninja_3297_0_16, 4};
static Animation anim_enemybikeninja_3297_0 = {&direction_enemybikeninja_3297_0_0, &direction_enemybikeninja_3297_0_0, &direction_enemybikeninja_3297_0_0, &direction_enemybikeninja_3297_0_0, NULL, &direction_enemybikeninja_3297_0_8, &direction_enemybikeninja_3297_0_8, &direction_enemybikeninja_3297_0_8, &direction_enemybikeninja_3297_0_8, &direction_enemybikeninja_3297_0_8, &direction_enemybikeninja_3297_0_8, &direction_enemybikeninja_3297_0_8, NULL, &direction_enemybikeninja_3297_0_16, &direction_enemybikeninja_3297_0_16, &direction_enemybikeninja_3297_0_16, &direction_enemybikeninja_3297_0_16, &direction_enemybikeninja_3297_0_16, &direction_enemybikeninja_3297_0_16, &direction_enemybikeninja_3297_0_16, &direction_enemybikeninja_3297_0_16, &direction_enemybikeninja_3297_0_16, &direction_enemybikeninja_3297_0_16, &direction_enemybikeninja_3297_0_16, NULL, &direction_enemybikeninja_3297_0_0, &direction_enemybikeninja_3297_0_0, &direction_enemybikeninja_3297_0_0, &direction_enemybikeninja_3297_0_0, &direction_enemybikeninja_3297_0_0, &direction_enemybikeninja_3297_0_0, &direction_enemybikeninja_3297_0_0};
static Image* images_enemybikeninja_3297_5_0[4];
static Direction direction_enemybikeninja_3297_5_0 = {0, 70, 70, 0, -1, images_enemybikeninja_3297_5_0, 4};
static Image* images_enemybikeninja_3297_5_16[4];
static Direction direction_enemybikeninja_3297_5_16 = {16, 70, 70, 0, -1, images_enemybikeninja_3297_5_16, 4};
static Animation anim_enemybikeninja_3297_5 = {&direction_enemybikeninja_3297_5_0, &direction_enemybikeninja_3297_5_0, &direction_enemybikeninja_3297_5_0, &direction_enemybikeninja_3297_5_0, &direction_enemybikeninja_3297_5_0, &direction_enemybikeninja_3297_5_0, &direction_enemybikeninja_3297_5_0, &direction_enemybikeninja_3297_5_0, NULL, &direction_enemybikeninja_3297_5_16, &direction_enemybikeninja_3297_5_16, &direction_enemybikeninja_3297_5_16, &direction_enemybikeninja_3297_5_16, &direction_enemybikeninja_3297_5_16, &direction_enemybikeninja_3297_5_16, &direction_enemybikeninja_3297_5_16, &direction_enemybikeninja_3297_5_16, &direction_enemybikeninja_3297_5_16, &direction_enemybikeninja_3297_5_16, &direction_enemybikeninja_3297_5_16, &direction_enemybikeninja_3297_5_16, &direction_enemybikeninja_3297_5_16, &direction_enemybikeninja_3297_5_16, &direction_enemybikeninja_3297_5_16, NULL, &direction_enemybikeninja_3297_5_0, &direction_enemybikeninja_3297_5_0, &direction_enemybikeninja_3297_5_0, &direction_enemybikeninja_3297_5_0, &direction_enemybikeninja_3297_5_0, &direction_enemybikeninja_3297_5_0, &direction_enemybikeninja_3297_5_0};
static Image* images_enemybikeninja_3297_7_0[2];
static Direction direction_enemybikeninja_3297_7_0 = {0, 70, 70, 0, -1, images_enemybikeninja_3297_7_0, 2};
static Image* images_enemybikeninja_3297_7_16[2];
static Direction direction_enemybikeninja_3297_7_16 = {16, 70, 70, 0, -1, images_enemybikeninja_3297_7_16, 2};
static Animation anim_enemybikeninja_3297_7 = {&direction_enemybikeninja_3297_7_0, &direction_enemybikeninja_3297_7_0, &direction_enemybikeninja_3297_7_0, &direction_enemybikeninja_3297_7_0, &direction_enemybikeninja_3297_7_0, &direction_enemybikeninja_3297_7_0, &direction_enemybikeninja_3297_7_0, &direction_enemybikeninja_3297_7_0, NULL, &direction_enemybikeninja_3297_7_16, &direction_enemybikeninja_3297_7_16, &direction_enemybikeninja_3297_7_16, &direction_enemybikeninja_3297_7_16, &direction_enemybikeninja_3297_7_16, &direction_enemybikeninja_3297_7_16, &direction_enemybikeninja_3297_7_16, &direction_enemybikeninja_3297_7_16, &direction_enemybikeninja_3297_7_16, &direction_enemybikeninja_3297_7_16, &direction_enemybikeninja_3297_7_16, &direction_enemybikeninja_3297_7_16, &direction_enemybikeninja_3297_7_16, &direction_enemybikeninja_3297_7_16, &direction_enemybikeninja_3297_7_16, NULL, &direction_enemybikeninja_3297_7_0, &direction_enemybikeninja_3297_7_0, &direction_enemybikeninja_3297_7_0, &direction_enemybikeninja_3297_7_0, &direction_enemybikeninja_3297_7_0, &direction_enemybikeninja_3297_7_0, &direction_enemybikeninja_3297_7_0};
static Image* images_enemybikeninja_3297_9_0[6];
static Direction direction_enemybikeninja_3297_9_0 = {0, 25, 25, 0, 1, images_enemybikeninja_3297_9_0, 6};
static Image* images_enemybikeninja_3297_9_16[6];
static Direction direction_enemybikeninja_3297_9_16 = {16, 25, 25, 0, 1, images_enemybikeninja_3297_9_16, 6};
static Animation anim_enemybikeninja_3297_9 = {&direction_enemybikeninja_3297_9_0, &direction_enemybikeninja_3297_9_0, &direction_enemybikeninja_3297_9_0, &direction_enemybikeninja_3297_9_0, &direction_enemybikeninja_3297_9_0, &direction_enemybikeninja_3297_9_0, &direction_enemybikeninja_3297_9_0, &direction_enemybikeninja_3297_9_0, NULL, &direction_enemybikeninja_3297_9_16, &direction_enemybikeninja_3297_9_16, &direction_enemybikeninja_3297_9_16, &direction_enemybikeninja_3297_9_16, &direction_enemybikeninja_3297_9_16, &direction_enemybikeninja_3297_9_16, &direction_enemybikeninja_3297_9_16, &direction_enemybikeninja_3297_9_16, &direction_enemybikeninja_3297_9_16, &direction_enemybikeninja_3297_9_16, &direction_enemybikeninja_3297_9_16, &direction_enemybikeninja_3297_9_16, &direction_enemybikeninja_3297_9_16, &direction_enemybikeninja_3297_9_16, &direction_enemybikeninja_3297_9_16, NULL, &direction_enemybikeninja_3297_9_0, &direction_enemybikeninja_3297_9_0, &direction_enemybikeninja_3297_9_0, &direction_enemybikeninja_3297_9_0, &direction_enemybikeninja_3297_9_0, &direction_enemybikeninja_3297_9_0, &direction_enemybikeninja_3297_9_0};
static Image* images_enemybikeninja_3297_10_0[8];
static Direction direction_enemybikeninja_3297_10_0 = {0, 50, 50, 0, -1, images_enemybikeninja_3297_10_0, 8};
static Image* images_enemybikeninja_3297_10_8[4];
static Direction direction_enemybikeninja_3297_10_8 = {8, 50, 50, 0, 1, images_enemybikeninja_3297_10_8, 4};
static Image* images_enemybikeninja_3297_10_16[8];
static Direction direction_enemybikeninja_3297_10_16 = {16, 50, 50, 0, -1, images_enemybikeninja_3297_10_16, 8};
static Animation anim_enemybikeninja_3297_10 = {&direction_enemybikeninja_3297_10_0, &direction_enemybikeninja_3297_10_0, &direction_enemybikeninja_3297_10_0, &direction_enemybikeninja_3297_10_0, NULL, &direction_enemybikeninja_3297_10_8, &direction_enemybikeninja_3297_10_8, &direction_enemybikeninja_3297_10_8, &direction_enemybikeninja_3297_10_8, &direction_enemybikeninja_3297_10_8, &direction_enemybikeninja_3297_10_8, &direction_enemybikeninja_3297_10_8, NULL, &direction_enemybikeninja_3297_10_16, &direction_enemybikeninja_3297_10_16, &direction_enemybikeninja_3297_10_16, &direction_enemybikeninja_3297_10_16, &direction_enemybikeninja_3297_10_16, &direction_enemybikeninja_3297_10_16, &direction_enemybikeninja_3297_10_16, &direction_enemybikeninja_3297_10_16, &direction_enemybikeninja_3297_10_16, &direction_enemybikeninja_3297_10_16, &direction_enemybikeninja_3297_10_16, NULL, &direction_enemybikeninja_3297_10_0, &direction_enemybikeninja_3297_10_0, &direction_enemybikeninja_3297_10_0, &direction_enemybikeninja_3297_10_0, &direction_enemybikeninja_3297_10_0, &direction_enemybikeninja_3297_10_0, &direction_enemybikeninja_3297_10_0};
static Image* images_enemybikeninja_3297_11_0[8];
static Direction direction_enemybikeninja_3297_11_0 = {0, 25, 25, 0, 1, images_enemybikeninja_3297_11_0, 8};
static Image* images_enemybikeninja_3297_11_16[8];
static Direction direction_enemybikeninja_3297_11_16 = {16, 25, 25, 0, 1, images_enemybikeninja_3297_11_16, 8};
static Animation anim_enemybikeninja_3297_11 = {&direction_enemybikeninja_3297_11_0, &direction_enemybikeninja_3297_11_0, &direction_enemybikeninja_3297_11_0, &direction_enemybikeninja_3297_11_0, &direction_enemybikeninja_3297_11_0, &direction_enemybikeninja_3297_11_0, &direction_enemybikeninja_3297_11_0, &direction_enemybikeninja_3297_11_0, NULL, &direction_enemybikeninja_3297_11_16, &direction_enemybikeninja_3297_11_16, &direction_enemybikeninja_3297_11_16, &direction_enemybikeninja_3297_11_16, &direction_enemybikeninja_3297_11_16, &direction_enemybikeninja_3297_11_16, &direction_enemybikeninja_3297_11_16, &direction_enemybikeninja_3297_11_16, &direction_enemybikeninja_3297_11_16, &direction_enemybikeninja_3297_11_16, &direction_enemybikeninja_3297_11_16, &direction_enemybikeninja_3297_11_16, &direction_enemybikeninja_3297_11_16, &direction_enemybikeninja_3297_11_16, &direction_enemybikeninja_3297_11_16, NULL, &direction_enemybikeninja_3297_11_0, &direction_enemybikeninja_3297_11_0, &direction_enemybikeninja_3297_11_0, &direction_enemybikeninja_3297_11_0, &direction_enemybikeninja_3297_11_0, &direction_enemybikeninja_3297_11_0, &direction_enemybikeninja_3297_11_0};
static Animation * anim_array_enemybikeninja_3297[12] = {&anim_enemybikeninja_3297_0, NULL, NULL, NULL, NULL, &anim_enemybikeninja_3297_5, NULL, &anim_enemybikeninja_3297_7, NULL, &anim_enemybikeninja_3297_9, &anim_enemybikeninja_3297_10, &anim_enemybikeninja_3297_11};
static Animations anim_enemybikeninja_3297 = {12, &anim_array_enemybikeninja_3297[0]};
static bool anim_enemybikeninja_3297_initialized;
class EnemyBikeNinja_3297 : public Active
{
public:
    EnemyBikeNinja_3297(int x, int y) : Active(x, y, EnemyBikeNinja_3297_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_BikeNinja", 15);
#endif
        this->animations = &anim_enemybikeninja_3297;
        if (!anim_enemybikeninja_3297_initialized) {
            anim_enemybikeninja_3297_initialized = true;
            images_enemybikeninja_3297_0_0[0] = get_internal_image(7017);
            images_enemybikeninja_3297_0_0[1] = get_internal_image(11009);
            images_enemybikeninja_3297_0_0[2] = get_internal_image(7021);
            images_enemybikeninja_3297_0_0[3] = get_internal_image(11009);
            images_enemybikeninja_3297_0_8[0] = get_internal_image(7013);
            images_enemybikeninja_3297_0_8[1] = get_internal_image(7005);
            images_enemybikeninja_3297_0_8[2] = get_internal_image(7612);
            images_enemybikeninja_3297_0_8[3] = get_internal_image(7615);
            images_enemybikeninja_3297_0_8[4] = get_internal_image(7018);
            images_enemybikeninja_3297_0_8[5] = get_internal_image(7016);
            images_enemybikeninja_3297_0_8[6] = get_internal_image(7679);
            images_enemybikeninja_3297_0_8[7] = get_internal_image(11020);
            images_enemybikeninja_3297_0_16[0] = get_internal_image(7019);
            images_enemybikeninja_3297_0_16[1] = get_internal_image(11008);
            images_enemybikeninja_3297_0_16[2] = get_internal_image(7562);
            images_enemybikeninja_3297_0_16[3] = get_internal_image(11008);
            images_enemybikeninja_3297_5_0[0] = get_internal_image(11005);
            images_enemybikeninja_3297_5_0[1] = get_internal_image(11010);
            images_enemybikeninja_3297_5_0[2] = get_internal_image(11006);
            images_enemybikeninja_3297_5_0[3] = get_internal_image(11010);
            images_enemybikeninja_3297_5_16[0] = get_internal_image(11012);
            images_enemybikeninja_3297_5_16[1] = get_internal_image(11017);
            images_enemybikeninja_3297_5_16[2] = get_internal_image(11018);
            images_enemybikeninja_3297_5_16[3] = get_internal_image(11017);
            images_enemybikeninja_3297_7_0[0] = get_internal_image(7659);
            images_enemybikeninja_3297_7_0[1] = get_internal_image(7692);
            images_enemybikeninja_3297_7_16[0] = get_internal_image(7693);
            images_enemybikeninja_3297_7_16[1] = get_internal_image(7698);
            images_enemybikeninja_3297_9_0[0] = get_internal_image(14643);
            images_enemybikeninja_3297_9_0[1] = get_internal_image(14643);
            images_enemybikeninja_3297_9_0[2] = get_internal_image(14656);
            images_enemybikeninja_3297_9_0[3] = get_internal_image(13617);
            images_enemybikeninja_3297_9_0[4] = get_internal_image(14642);
            images_enemybikeninja_3297_9_0[5] = get_internal_image(14642);
            images_enemybikeninja_3297_9_16[0] = get_internal_image(14655);
            images_enemybikeninja_3297_9_16[1] = get_internal_image(14655);
            images_enemybikeninja_3297_9_16[2] = get_internal_image(14657);
            images_enemybikeninja_3297_9_16[3] = get_internal_image(14659);
            images_enemybikeninja_3297_9_16[4] = get_internal_image(14660);
            images_enemybikeninja_3297_9_16[5] = get_internal_image(14660);
            images_enemybikeninja_3297_10_0[0] = get_internal_image(6011);
            images_enemybikeninja_3297_10_0[1] = get_internal_image(4870);
            images_enemybikeninja_3297_10_0[2] = get_internal_image(4901);
            images_enemybikeninja_3297_10_0[3] = get_internal_image(6489);
            images_enemybikeninja_3297_10_0[4] = get_internal_image(6013);
            images_enemybikeninja_3297_10_0[5] = get_internal_image(6488);
            images_enemybikeninja_3297_10_0[6] = get_internal_image(13623);
            images_enemybikeninja_3297_10_0[7] = get_internal_image(11217);
            images_enemybikeninja_3297_10_8[0] = get_internal_image(5213);
            images_enemybikeninja_3297_10_8[1] = get_internal_image(7612);
            images_enemybikeninja_3297_10_8[2] = get_internal_image(6272);
            images_enemybikeninja_3297_10_8[3] = get_internal_image(11588);
            images_enemybikeninja_3297_10_16[0] = get_internal_image(4913);
            images_enemybikeninja_3297_10_16[1] = get_internal_image(6555);
            images_enemybikeninja_3297_10_16[2] = get_internal_image(11220);
            images_enemybikeninja_3297_10_16[3] = get_internal_image(11221);
            images_enemybikeninja_3297_10_16[4] = get_internal_image(11223);
            images_enemybikeninja_3297_10_16[5] = get_internal_image(14638);
            images_enemybikeninja_3297_10_16[6] = get_internal_image(14639);
            images_enemybikeninja_3297_10_16[7] = get_internal_image(14640);
            images_enemybikeninja_3297_11_0[0] = get_internal_image(13064);
            images_enemybikeninja_3297_11_0[1] = get_internal_image(13064);
            images_enemybikeninja_3297_11_0[2] = get_internal_image(13064);
            images_enemybikeninja_3297_11_0[3] = get_internal_image(13065);
            images_enemybikeninja_3297_11_0[4] = get_internal_image(13066);
            images_enemybikeninja_3297_11_0[5] = get_internal_image(13067);
            images_enemybikeninja_3297_11_0[6] = get_internal_image(13067);
            images_enemybikeninja_3297_11_0[7] = get_internal_image(13067);
            images_enemybikeninja_3297_11_16[0] = get_internal_image(13068);
            images_enemybikeninja_3297_11_16[1] = get_internal_image(13068);
            images_enemybikeninja_3297_11_16[2] = get_internal_image(13068);
            images_enemybikeninja_3297_11_16[3] = get_internal_image(13069);
            images_enemybikeninja_3297_11_16[4] = get_internal_image(13070);
            images_enemybikeninja_3297_11_16[5] = get_internal_image(13071);
            images_enemybikeninja_3297_11_16[6] = get_internal_image(13071);
            images_enemybikeninja_3297_11_16[7] = get_internal_image(13071);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemybikeninja_3297(int x, int y)
{
    return new (Active::pool.create()) EnemyBikeNinja_3297(x, y);
}
static Image* images_enemyninjastar_3298_0_0[1];
static Direction direction_enemyninjastar_3298_0_0 = {0, 25, 25, 0, -1, images_enemyninjastar_3298_0_0, 1};
static Image* images_enemyninjastar_3298_0_1[2];
static Direction direction_enemyninjastar_3298_0_1 = {1, 50, 50, 0, -1, images_enemyninjastar_3298_0_1, 2};
static Animation anim_enemyninjastar_3298_0 = {&direction_enemyninjastar_3298_0_0, &direction_enemyninjastar_3298_0_1, &direction_enemyninjastar_3298_0_1, &direction_enemyninjastar_3298_0_1, &direction_enemyninjastar_3298_0_1, &direction_enemyninjastar_3298_0_1, &direction_enemyninjastar_3298_0_1, &direction_enemyninjastar_3298_0_1, &direction_enemyninjastar_3298_0_1, &direction_enemyninjastar_3298_0_1, &direction_enemyninjastar_3298_0_1, &direction_enemyninjastar_3298_0_1, &direction_enemyninjastar_3298_0_1, &direction_enemyninjastar_3298_0_1, &direction_enemyninjastar_3298_0_1, &direction_enemyninjastar_3298_0_1, &direction_enemyninjastar_3298_0_1, &direction_enemyninjastar_3298_0_0, &direction_enemyninjastar_3298_0_0, &direction_enemyninjastar_3298_0_0, &direction_enemyninjastar_3298_0_0, &direction_enemyninjastar_3298_0_0, &direction_enemyninjastar_3298_0_0, &direction_enemyninjastar_3298_0_0, &direction_enemyninjastar_3298_0_0, &direction_enemyninjastar_3298_0_0, &direction_enemyninjastar_3298_0_0, &direction_enemyninjastar_3298_0_0, &direction_enemyninjastar_3298_0_0, &direction_enemyninjastar_3298_0_0, &direction_enemyninjastar_3298_0_0, &direction_enemyninjastar_3298_0_0};
static Animation * anim_array_enemyninjastar_3298[1] = {&anim_enemyninjastar_3298_0};
static Animations anim_enemyninjastar_3298 = {1, &anim_array_enemyninjastar_3298[0]};
static bool anim_enemyninjastar_3298_initialized;
class EnemyNinjaStar_3298 : public Active
{
public:
    EnemyNinjaStar_3298(int x, int y) : Active(x, y, EnemyNinjaStar_3298_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_NinjaStar", 15);
#endif
        this->animations = &anim_enemyninjastar_3298;
        if (!anim_enemyninjastar_3298_initialized) {
            anim_enemyninjastar_3298_initialized = true;
            images_enemyninjastar_3298_0_0[0] = get_internal_image(14662);
            images_enemyninjastar_3298_0_1[0] = get_internal_image(11667);
            images_enemyninjastar_3298_0_1[1] = get_internal_image(14661);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 7);
    }
};
FrameObject * create_enemyninjastar_3298(int x, int y)
{
    return new (Active::pool.create()) EnemyNinjaStar_3298(x, y);
}
class LevelParallaxPiece2_3299 : public SystemBox
{
public:
    LevelParallaxPiece2_3299(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_3299_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 200;
        height = 320;
        image = get_internal_image(2736);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_3299(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_3299(x, y);
}
class THBleachers1_3300 : public Backdrop
{
public:
    THBleachers1_3300(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Bleachers1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BLEACHERS1
        manager.frame->back_instances[BACK_ID_TH_BLEACHERS1].push_back(this);
#endif
        image = get_internal_image(13637);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thbleachers1_3300(int x, int y)
{
    return new (Backdrop::pool.create()) THBleachers1_3300(x, y);
}
class THBleachers4_3301 : public Backdrop
{
public:
    THBleachers4_3301(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Bleachers 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BLEACHERS_4
        manager.frame->back_instances[BACK_ID_TH_BLEACHERS_4].push_back(this);
#endif
        image = get_internal_image(4094);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thbleachers4_3301(int x, int y)
{
    return new (Backdrop::pool.create()) THBleachers4_3301(x, y);
}
class THBleachers3_3302 : public Backdrop
{
public:
    THBleachers3_3302(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Bleachers 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BLEACHERS_3
        manager.frame->back_instances[BACK_ID_TH_BLEACHERS_3].push_back(this);
#endif
        image = get_internal_image(13635);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thbleachers3_3302(int x, int y)
{
    return new (Backdrop::pool.create()) THBleachers3_3302(x, y);
}
class THBleachers2_3303 : public Backdrop
{
public:
    THBleachers2_3303(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Bleachers 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BLEACHERS_2
        manager.frame->back_instances[BACK_ID_TH_BLEACHERS_2].push_back(this);
#endif
        image = get_internal_image(13634);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thbleachers2_3303(int x, int y)
{
    return new (Backdrop::pool.create()) THBleachers2_3303(x, y);
}
class THBleachers5_3304 : public Backdrop
{
public:
    THBleachers5_3304(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Bleachers 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BLEACHERS_5
        manager.frame->back_instances[BACK_ID_TH_BLEACHERS_5].push_back(this);
#endif
        image = get_internal_image(5210);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thbleachers5_3304(int x, int y)
{
    return new (Backdrop::pool.create()) THBleachers5_3304(x, y);
}
class THBleachers6_3305 : public Backdrop
{
public:
    THBleachers6_3305(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Bleachers 6", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BLEACHERS_6
        manager.frame->back_instances[BACK_ID_TH_BLEACHERS_6].push_back(this);
#endif
        image = get_internal_image(5211);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thbleachers6_3305(int x, int y)
{
    return new (Backdrop::pool.create()) THBleachers6_3305(x, y);
}
static Image* images_thcrowd_3306_0_0[8];
static Direction direction_thcrowd_3306_0_0 = {0, 14, 14, 0, -1, images_thcrowd_3306_0_0, 8};
static Animation anim_thcrowd_3306_0 = {&direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, NULL, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0, &direction_thcrowd_3306_0_0};
static Animation * anim_array_thcrowd_3306[1] = {&anim_thcrowd_3306_0};
static Animations anim_thcrowd_3306 = {1, &anim_array_thcrowd_3306[0]};
static bool anim_thcrowd_3306_initialized;
class THCrowd_3306 : public Active
{
public:
    THCrowd_3306(int x, int y) : Active(x, y, THCrowd_3306_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TH_Crowd", 8);
#endif
        this->animations = &anim_thcrowd_3306;
        if (!anim_thcrowd_3306_initialized) {
            anim_thcrowd_3306_initialized = true;
            images_thcrowd_3306_0_0[0] = get_internal_image(13647);
            images_thcrowd_3306_0_0[1] = get_internal_image(13646);
            images_thcrowd_3306_0_0[2] = get_internal_image(13649);
            images_thcrowd_3306_0_0[3] = get_internal_image(13646);
            images_thcrowd_3306_0_0[4] = get_internal_image(13647);
            images_thcrowd_3306_0_0[5] = get_internal_image(13648);
            images_thcrowd_3306_0_0[6] = get_internal_image(13650);
            images_thcrowd_3306_0_0[7] = get_internal_image(13648);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_thcrowd_3306(int x, int y)
{
    return new (Active::pool.create()) THCrowd_3306(x, y);
}
static Image* images_bosscrystalbashersegment_3307_0_0[2];
static Direction direction_bosscrystalbashersegment_3307_0_0 = {0, 0, 0, 0, 1, images_bosscrystalbashersegment_3307_0_0, 2};
static Animation anim_bosscrystalbashersegment_3307_0 = {&direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, NULL, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0, &direction_bosscrystalbashersegment_3307_0_0};
static Animation * anim_array_bosscrystalbashersegment_3307[1] = {&anim_bosscrystalbashersegment_3307_0};
static Animations anim_bosscrystalbashersegment_3307 = {1, &anim_array_bosscrystalbashersegment_3307[0]};
static bool anim_bosscrystalbashersegment_3307_initialized;
class BossCrystalBasherSegment_3307 : public Active
{
public:
    BossCrystalBasherSegment_3307(int x, int y) : Active(x, y, BossCrystalBasherSegment_3307_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CrystalBasherSegment", 25);
#endif
        this->animations = &anim_bosscrystalbashersegment_3307;
        if (!anim_bosscrystalbashersegment_3307_initialized) {
            anim_bosscrystalbashersegment_3307_initialized = true;
            images_bosscrystalbashersegment_3307_0_0[0] = get_internal_image(7014);
            images_bosscrystalbashersegment_3307_0_0[1] = get_internal_image(6748);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosscrystalbashersegment_3307(int x, int y)
{
    return new (Active::pool.create()) BossCrystalBasherSegment_3307(x, y);
}
static Image* images_bosscrystalspike_3308_0_0[2];
static Direction direction_bosscrystalspike_3308_0_0 = {0, 0, 0, 0, 1, images_bosscrystalspike_3308_0_0, 2};
static Animation anim_bosscrystalspike_3308_0 = {&direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, NULL, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0, &direction_bosscrystalspike_3308_0_0};
static Animation * anim_array_bosscrystalspike_3308[1] = {&anim_bosscrystalspike_3308_0};
static Animations anim_bosscrystalspike_3308 = {1, &anim_array_bosscrystalspike_3308[0]};
static bool anim_bosscrystalspike_3308_initialized;
class BossCrystalSpike_3308 : public Active
{
public:
    BossCrystalSpike_3308(int x, int y) : Active(x, y, BossCrystalSpike_3308_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CrystalSpike", 17);
#endif
        this->animations = &anim_bosscrystalspike_3308;
        if (!anim_bosscrystalspike_3308_initialized) {
            anim_bosscrystalspike_3308_initialized = true;
            images_bosscrystalspike_3308_0_0[0] = get_internal_image(6937);
            images_bosscrystalspike_3308_0_0[1] = get_internal_image(6947);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosscrystalspike_3308(int x, int y)
{
    return new (Active::pool.create()) BossCrystalSpike_3308(x, y);
}
static Image* images_bosscrystalspike2_3309_0_0[2];
static Direction direction_bosscrystalspike2_3309_0_0 = {0, 0, 0, 0, 1, images_bosscrystalspike2_3309_0_0, 2};
static Animation anim_bosscrystalspike2_3309_0 = {&direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, NULL, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0, &direction_bosscrystalspike2_3309_0_0};
static Animation * anim_array_bosscrystalspike2_3309[1] = {&anim_bosscrystalspike2_3309_0};
static Animations anim_bosscrystalspike2_3309 = {1, &anim_array_bosscrystalspike2_3309[0]};
static bool anim_bosscrystalspike2_3309_initialized;
class BossCrystalSpike2_3309 : public Active
{
public:
    BossCrystalSpike2_3309(int x, int y) : Active(x, y, BossCrystalSpike2_3309_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CrystalSpike 2", 19);
#endif
        this->animations = &anim_bosscrystalspike2_3309;
        if (!anim_bosscrystalspike2_3309_initialized) {
            anim_bosscrystalspike2_3309_initialized = true;
            images_bosscrystalspike2_3309_0_0[0] = get_internal_image(6988);
            images_bosscrystalspike2_3309_0_0[1] = get_internal_image(6990);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosscrystalspike2_3309(int x, int y)
{
    return new (Active::pool.create()) BossCrystalSpike2_3309(x, y);
}
static Image* images_bosscrystalbasherhead_3310_0_0[2];
static Direction direction_bosscrystalbasherhead_3310_0_0 = {0, 0, 0, 0, 1, images_bosscrystalbasherhead_3310_0_0, 2};
static Animation anim_bosscrystalbasherhead_3310_0 = {&direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, NULL, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0, &direction_bosscrystalbasherhead_3310_0_0};
static Animation * anim_array_bosscrystalbasherhead_3310[1] = {&anim_bosscrystalbasherhead_3310_0};
static Animations anim_bosscrystalbasherhead_3310 = {1, &anim_array_bosscrystalbasherhead_3310[0]};
static bool anim_bosscrystalbasherhead_3310_initialized;
class BossCrystalBasherHead_3310 : public Active
{
public:
    BossCrystalBasherHead_3310(int x, int y) : Active(x, y, BossCrystalBasherHead_3310_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CrystalBasherHead", 22);
#endif
        this->animations = &anim_bosscrystalbasherhead_3310;
        if (!anim_bosscrystalbasherhead_3310_initialized) {
            anim_bosscrystalbasherhead_3310_initialized = true;
            images_bosscrystalbasherhead_3310_0_0[0] = get_internal_image(1785);
            images_bosscrystalbasherhead_3310_0_0[1] = get_internal_image(3558);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(3, 5);
        alterables->values.set(4, 180);
    }
};
FrameObject * create_bosscrystalbasherhead_3310(int x, int y)
{
    return new (Active::pool.create()) BossCrystalBasherHead_3310(x, y);
}
class THTire9_3311 : public Backdrop
{
public:
    THTire9_3311(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Tire 9", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TIRE_9
        manager.frame->back_instances[BACK_ID_TH_TIRE_9].push_back(this);
#endif
        image = get_internal_image(6993);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_thtire9_3311(int x, int y)
{
    return new (Backdrop::pool.create()) THTire9_3311(x, y);
}
class THTire8_3312 : public Backdrop
{
public:
    THTire8_3312(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Tire 8", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TIRE_8
        manager.frame->back_instances[BACK_ID_TH_TIRE_8].push_back(this);
#endif
        image = get_internal_image(6992);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_thtire8_3312(int x, int y)
{
    return new (Backdrop::pool.create()) THTire8_3312(x, y);
}
class THTire6_3313 : public Backdrop
{
public:
    THTire6_3313(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Tire 6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TIRE_6
        manager.frame->back_instances[BACK_ID_TH_TIRE_6].push_back(this);
#endif
        image = get_internal_image(6992);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_thtire6_3313(int x, int y)
{
    return new (Backdrop::pool.create()) THTire6_3313(x, y);
}
class THTire7_3314 : public Backdrop
{
public:
    THTire7_3314(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Tire 7", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TIRE_7
        manager.frame->back_instances[BACK_ID_TH_TIRE_7].push_back(this);
#endif
        image = get_internal_image(6993);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_thtire7_3314(int x, int y)
{
    return new (Backdrop::pool.create()) THTire7_3314(x, y);
}
static Image* images_enemyninja_3315_0_0[1];
static Direction direction_enemyninja_3315_0_0 = {0, 50, 50, 0, 1, images_enemyninja_3315_0_0, 1};
static Image* images_enemyninja_3315_0_8[3];
static Direction direction_enemyninja_3315_0_8 = {8, 50, 50, 0, 1, images_enemyninja_3315_0_8, 3};
static Image* images_enemyninja_3315_0_16[1];
static Direction direction_enemyninja_3315_0_16 = {16, 50, 50, 0, 1, images_enemyninja_3315_0_16, 1};
static Animation anim_enemyninja_3315_0 = {&direction_enemyninja_3315_0_0, &direction_enemyninja_3315_0_0, &direction_enemyninja_3315_0_0, &direction_enemyninja_3315_0_0, NULL, &direction_enemyninja_3315_0_8, &direction_enemyninja_3315_0_8, &direction_enemyninja_3315_0_8, &direction_enemyninja_3315_0_8, &direction_enemyninja_3315_0_8, &direction_enemyninja_3315_0_8, &direction_enemyninja_3315_0_8, NULL, &direction_enemyninja_3315_0_16, &direction_enemyninja_3315_0_16, &direction_enemyninja_3315_0_16, &direction_enemyninja_3315_0_16, &direction_enemyninja_3315_0_16, &direction_enemyninja_3315_0_16, &direction_enemyninja_3315_0_16, &direction_enemyninja_3315_0_16, &direction_enemyninja_3315_0_16, &direction_enemyninja_3315_0_16, &direction_enemyninja_3315_0_16, NULL, &direction_enemyninja_3315_0_0, &direction_enemyninja_3315_0_0, &direction_enemyninja_3315_0_0, &direction_enemyninja_3315_0_0, &direction_enemyninja_3315_0_0, &direction_enemyninja_3315_0_0, &direction_enemyninja_3315_0_0};
static Image* images_enemyninja_3315_5_0[2];
static Direction direction_enemyninja_3315_5_0 = {0, 1, 10, 0, -1, images_enemyninja_3315_5_0, 2};
static Animation anim_enemyninja_3315_5 = {&direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, NULL, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0, &direction_enemyninja_3315_5_0};
static Image* images_enemyninja_3315_11_0[8];
static Direction direction_enemyninja_3315_11_0 = {0, 25, 25, 0, 1, images_enemyninja_3315_11_0, 8};
static Image* images_enemyninja_3315_11_16[8];
static Direction direction_enemyninja_3315_11_16 = {16, 25, 25, 0, 1, images_enemyninja_3315_11_16, 8};
static Animation anim_enemyninja_3315_11 = {&direction_enemyninja_3315_11_0, &direction_enemyninja_3315_11_0, &direction_enemyninja_3315_11_0, &direction_enemyninja_3315_11_0, &direction_enemyninja_3315_11_0, &direction_enemyninja_3315_11_0, &direction_enemyninja_3315_11_0, &direction_enemyninja_3315_11_0, NULL, &direction_enemyninja_3315_11_16, &direction_enemyninja_3315_11_16, &direction_enemyninja_3315_11_16, &direction_enemyninja_3315_11_16, &direction_enemyninja_3315_11_16, &direction_enemyninja_3315_11_16, &direction_enemyninja_3315_11_16, &direction_enemyninja_3315_11_16, &direction_enemyninja_3315_11_16, &direction_enemyninja_3315_11_16, &direction_enemyninja_3315_11_16, &direction_enemyninja_3315_11_16, &direction_enemyninja_3315_11_16, &direction_enemyninja_3315_11_16, &direction_enemyninja_3315_11_16, NULL, &direction_enemyninja_3315_11_0, &direction_enemyninja_3315_11_0, &direction_enemyninja_3315_11_0, &direction_enemyninja_3315_11_0, &direction_enemyninja_3315_11_0, &direction_enemyninja_3315_11_0, &direction_enemyninja_3315_11_0};
static Animation * anim_array_enemyninja_3315[12] = {&anim_enemyninja_3315_0, NULL, NULL, NULL, NULL, &anim_enemyninja_3315_5, NULL, NULL, NULL, NULL, NULL, &anim_enemyninja_3315_11};
static Animations anim_enemyninja_3315 = {12, &anim_array_enemyninja_3315[0]};
static bool anim_enemyninja_3315_initialized;
class EnemyNinja_3315 : public Active
{
public:
    EnemyNinja_3315(int x, int y) : Active(x, y, EnemyNinja_3315_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Ninja", 11);
#endif
        set_visible(false);
        this->animations = &anim_enemyninja_3315;
        if (!anim_enemyninja_3315_initialized) {
            anim_enemyninja_3315_initialized = true;
            images_enemyninja_3315_0_0[0] = get_internal_image(13052);
            images_enemyninja_3315_0_8[0] = get_internal_image(13053);
            images_enemyninja_3315_0_8[1] = get_internal_image(13054);
            images_enemyninja_3315_0_8[2] = get_internal_image(13055);
            images_enemyninja_3315_0_16[0] = get_internal_image(13053);
            images_enemyninja_3315_5_0[0] = get_internal_image(6517);
            images_enemyninja_3315_5_0[1] = get_internal_image(3627);
            images_enemyninja_3315_11_0[0] = get_internal_image(13064);
            images_enemyninja_3315_11_0[1] = get_internal_image(13064);
            images_enemyninja_3315_11_0[2] = get_internal_image(13064);
            images_enemyninja_3315_11_0[3] = get_internal_image(13065);
            images_enemyninja_3315_11_0[4] = get_internal_image(13066);
            images_enemyninja_3315_11_0[5] = get_internal_image(13067);
            images_enemyninja_3315_11_0[6] = get_internal_image(13067);
            images_enemyninja_3315_11_0[7] = get_internal_image(13067);
            images_enemyninja_3315_11_16[0] = get_internal_image(13068);
            images_enemyninja_3315_11_16[1] = get_internal_image(13068);
            images_enemyninja_3315_11_16[2] = get_internal_image(13068);
            images_enemyninja_3315_11_16[3] = get_internal_image(13069);
            images_enemyninja_3315_11_16[4] = get_internal_image(13070);
            images_enemyninja_3315_11_16[5] = get_internal_image(13071);
            images_enemyninja_3315_11_16[6] = get_internal_image(13071);
            images_enemyninja_3315_11_16[7] = get_internal_image(13071);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemyninja_3315(int x, int y)
{
    return new (Active::pool.create()) EnemyNinja_3315(x, y);
}
static Image* images_bossdoor_3316_0_0[1];
static Direction direction_bossdoor_3316_0_0 = {0, 50, 50, 0, 1, images_bossdoor_3316_0_0, 1};
static Animation anim_bossdoor_3316_0 = {&direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, NULL, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0, &direction_bossdoor_3316_0_0};
static Animation * anim_array_bossdoor_3316[1] = {&anim_bossdoor_3316_0};
static Animations anim_bossdoor_3316 = {1, &anim_array_bossdoor_3316[0]};
static bool anim_bossdoor_3316_initialized;
class BossDoor_3316 : public Active
{
public:
    BossDoor_3316(int x, int y) : Active(x, y, BossDoor_3316_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BossDoor", 8);
#endif
        this->animations = &anim_bossdoor_3316;
        if (!anim_bossdoor_3316_initialized) {
            anim_bossdoor_3316_initialized = true;
            images_bossdoor_3316_0_0[0] = get_internal_image(6991);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossdoor_3316(int x, int y)
{
    return new (Active::pool.create()) BossDoor_3316(x, y);
}
static Image* images_bosscrystalbasherface_3317_0_0[1];
static Direction direction_bosscrystalbasherface_3317_0_0 = {0, 50, 50, 0, 1, images_bosscrystalbasherface_3317_0_0, 1};
static Animation anim_bosscrystalbasherface_3317_0 = {&direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, NULL, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0, &direction_bosscrystalbasherface_3317_0_0};
static Image* images_bosscrystalbasherface_3317_8_0[5];
static Direction direction_bosscrystalbasherface_3317_8_0 = {0, 100, 100, 0, -1, images_bosscrystalbasherface_3317_8_0, 5};
static Animation anim_bosscrystalbasherface_3317_8 = {&direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, NULL, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0, &direction_bosscrystalbasherface_3317_8_0};
static Animation * anim_array_bosscrystalbasherface_3317[9] = {&anim_bosscrystalbasherface_3317_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosscrystalbasherface_3317_8};
static Animations anim_bosscrystalbasherface_3317 = {9, &anim_array_bosscrystalbasherface_3317[0]};
static bool anim_bosscrystalbasherface_3317_initialized;
class BossCrystalBasherFace_3317 : public Active
{
public:
    BossCrystalBasherFace_3317(int x, int y) : Active(x, y, BossCrystalBasherFace_3317_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_CrystalBasherFace", 22);
#endif
        set_visible(false);
        this->animations = &anim_bosscrystalbasherface_3317;
        if (!anim_bosscrystalbasherface_3317_initialized) {
            anim_bosscrystalbasherface_3317_initialized = true;
            images_bosscrystalbasherface_3317_0_0[0] = get_internal_image(1849);
            images_bosscrystalbasherface_3317_8_0[0] = get_internal_image(7007);
            images_bosscrystalbasherface_3317_8_0[1] = get_internal_image(7009);
            images_bosscrystalbasherface_3317_8_0[2] = get_internal_image(7010);
            images_bosscrystalbasherface_3317_8_0[3] = get_internal_image(7011);
            images_bosscrystalbasherface_3317_8_0[4] = get_internal_image(7012);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 120);
    }
};
FrameObject * create_bosscrystalbasherface_3317(int x, int y)
{
    return new (Active::pool.create()) BossCrystalBasherFace_3317(x, y);
}
static Image* images_bosscrystalbasherbase_3318_0_0[1];
static Direction direction_bosscrystalbasherbase_3318_0_0 = {0, 50, 50, 0, 1, images_bosscrystalbasherbase_3318_0_0, 1};
static Animation anim_bosscrystalbasherbase_3318_0 = {&direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, NULL, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0, &direction_bosscrystalbasherbase_3318_0_0};
static Animation * anim_array_bosscrystalbasherbase_3318[1] = {&anim_bosscrystalbasherbase_3318_0};
static Animations anim_bosscrystalbasherbase_3318 = {1, &anim_array_bosscrystalbasherbase_3318[0]};
static bool anim_bosscrystalbasherbase_3318_initialized;
class BossCrystalBasherBase_3318 : public Active
{
public:
    BossCrystalBasherBase_3318(int x, int y) : Active(x, y, BossCrystalBasherBase_3318_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CrystalBasherBase", 22);
#endif
        this->animations = &anim_bosscrystalbasherbase_3318;
        if (!anim_bosscrystalbasherbase_3318_initialized) {
            anim_bosscrystalbasherbase_3318_initialized = true;
            images_bosscrystalbasherbase_3318_0_0[0] = get_internal_image(7015);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 90);
        alterables->values.set(1, 70);
        alterables->values.set(2, 90);
        alterables->values.set(3, 10);
    }
};
FrameObject * create_bosscrystalbasherbase_3318(int x, int y)
{
    return new (Active::pool.create()) BossCrystalBasherBase_3318(x, y);
}
class GUIEnemiesLeft_3319 : public Counter
{
public:
    GUIEnemiesLeft_3319(int x, int y) : Counter(x, y, GUIEnemiesLeft_3319_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_EnemiesLeft", 15);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        zero_pad = 2;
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
        maximum = 99;
        set(99);
    }
};
FrameObject * create_guienemiesleft_3319(int x, int y)
{
    return new (Counter::pool.create()) GUIEnemiesLeft_3319(x, y);
}
static Image* images_guigoalmessage_3320_0_0[3];
static Direction direction_guigoalmessage_3320_0_0 = {0, 0, 0, 0, 1, images_guigoalmessage_3320_0_0, 3};
static Animation anim_guigoalmessage_3320_0 = {&direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, NULL, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0, &direction_guigoalmessage_3320_0_0};
static Animation * anim_array_guigoalmessage_3320[1] = {&anim_guigoalmessage_3320_0};
static Animations anim_guigoalmessage_3320 = {1, &anim_array_guigoalmessage_3320[0]};
static bool anim_guigoalmessage_3320_initialized;
class GUIGoalMessage_3320 : public Active
{
public:
    GUIGoalMessage_3320(int x, int y) : Active(x, y, GUIGoalMessage_3320_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_GoalMessage", 15);
#endif
        set_visible(false);
        this->animations = &anim_guigoalmessage_3320;
        if (!anim_guigoalmessage_3320_initialized) {
            anim_guigoalmessage_3320_initialized = true;
            images_guigoalmessage_3320_0_0[0] = get_internal_image(11590);
            images_guigoalmessage_3320_0_0[1] = get_internal_image(4900);
            images_guigoalmessage_3320_0_0[2] = get_internal_image(663);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 99);
    }
};
FrameObject * create_guigoalmessage_3320(int x, int y)
{
    return new (Active::pool.create()) GUIGoalMessage_3320(x, y);
}
class DialogData_3321 : public Text
{
public:
    DialogData_3321(int x, int y) : Text(x, y, DialogData_3321_type)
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
        add_line(std::string("04 12 sp_04_01 You're here to ask for help, aren't you\? Couldn't handle that little quest of yours on your own\?", 111));
        add_line(std::string("02 27 ca_26_05 Cram it, Spade!", 30));
        add_line(std::string("03 60 mi_19_01 STOP IT!", 23));
        add_line(std::string("03 24 mi_19_02 You're right... We need your help. Our friends are in trouble!", 77));
        add_line(std::string("04 00 sp_04_02 I'm supposed to care, why\?", 41));
        add_line(std::string("02 75 ca_26_06 The guy who kidnapped them is the one who killed your father.", 76));
        add_line(std::string("02 00 ca_26_07 Face it, buster, we're the only lead you've got.", 63));
        create_alterables();
    }
};
FrameObject * create_dialogdata_3321(int x, int y)
{
    return new (Text::pool.create()) DialogData_3321(x, y);
}
class LevelParallaxPiece0_3322 : public SystemBox
{
public:
    LevelParallaxPiece0_3322(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3322_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 200;
        image = get_internal_image(1024);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3322(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3322(x, y);
}
class LevelParallaxPiece1_3323 : public SystemBox
{
public:
    LevelParallaxPiece1_3323(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3323_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 180;
        image = get_internal_image(1613);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3323(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3323(x, y);
}
class LevelParallaxPiece2_3324 : public SystemBox
{
public:
    LevelParallaxPiece2_3324(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_3324_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 180;
        image = get_internal_image(1611);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_3324(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_3324(x, y);
}
class LevelParallaxPiece5_3325 : public SystemBox
{
public:
    LevelParallaxPiece5_3325(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_3325_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 160;
        image = get_internal_image(1524);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_3325(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_3325(x, y);
}
class LevelParallaxPiece6_3326 : public SystemBox
{
public:
    LevelParallaxPiece6_3326(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_3326_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(1171);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_3326(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_3326(x, y);
}
static Image* images_objectteleblock_3327_0_0[12];
static Direction direction_objectteleblock_3327_0_0 = {0, 25, 25, 0, -1, images_objectteleblock_3327_0_0, 12};
static Animation anim_objectteleblock_3327_0 = {&direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, NULL, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0, &direction_objectteleblock_3327_0_0};
static Animation * anim_array_objectteleblock_3327[1] = {&anim_objectteleblock_3327_0};
static Animations anim_objectteleblock_3327 = {1, &anim_array_objectteleblock_3327[0]};
static bool anim_objectteleblock_3327_initialized;
class ObjectTeleBlock_3327 : public Active
{
public:
    ObjectTeleBlock_3327(int x, int y) : Active(x, y, ObjectTeleBlock_3327_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TeleBlock", 16);
#endif
        set_visible(false);
        this->animations = &anim_objectteleblock_3327;
        if (!anim_objectteleblock_3327_initialized) {
            anim_objectteleblock_3327_initialized = true;
            images_objectteleblock_3327_0_0[0] = get_internal_image(13572);
            images_objectteleblock_3327_0_0[1] = get_internal_image(13576);
            images_objectteleblock_3327_0_0[2] = get_internal_image(13575);
            images_objectteleblock_3327_0_0[3] = get_internal_image(13577);
            images_objectteleblock_3327_0_0[4] = get_internal_image(13565);
            images_objectteleblock_3327_0_0[5] = get_internal_image(13574);
            images_objectteleblock_3327_0_0[6] = get_internal_image(13573);
            images_objectteleblock_3327_0_0[7] = get_internal_image(13578);
            images_objectteleblock_3327_0_0[8] = get_internal_image(13579);
            images_objectteleblock_3327_0_0[9] = get_internal_image(13580);
            images_objectteleblock_3327_0_0[10] = get_internal_image(13581);
            images_objectteleblock_3327_0_0[11] = get_internal_image(13582);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objectteleblock_3327(int x, int y)
{
    return new (Active::pool.create()) ObjectTeleBlock_3327(x, y);
}
class BGSnowDune2_3328 : public Backdrop
{
public:
    BGSnowDune2_3328(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SnowDune 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOWDUNE_2
        manager.frame->back_instances[BACK_ID_BG_SNOWDUNE_2].push_back(this);
#endif
        image = get_internal_image(4787);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgsnowdune2_3328(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnowDune2_3328(x, y);
}
