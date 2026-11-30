#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_gimmickpickaxehandle_1524_0_0[1];
static Direction direction_gimmickpickaxehandle_1524_0_0 = {0, 50, 50, 0, 1, images_gimmickpickaxehandle_1524_0_0, 1};
static Animation anim_gimmickpickaxehandle_1524_0 = {&direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, NULL, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0, &direction_gimmickpickaxehandle_1524_0_0};
static Animation * anim_array_gimmickpickaxehandle_1524[1] = {&anim_gimmickpickaxehandle_1524_0};
static Animations anim_gimmickpickaxehandle_1524 = {1, &anim_array_gimmickpickaxehandle_1524[0]};
static bool anim_gimmickpickaxehandle_1524_initialized;
class GimmickPickaxeHandle_1524 : public Active
{
public:
    GimmickPickaxeHandle_1524(int x, int y) : Active(x, y, GimmickPickaxeHandle_1524_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_PickaxeHandle", 21);
#endif
        this->animations = &anim_gimmickpickaxehandle_1524;
        if (!anim_gimmickpickaxehandle_1524_initialized) {
            anim_gimmickpickaxehandle_1524_initialized = true;
            images_gimmickpickaxehandle_1524_0_0[0] = get_internal_image(1458);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_gimmickpickaxehandle_1524(int x, int y)
{
    return new (Active::pool.create()) GimmickPickaxeHandle_1524(x, y);
}
static Image* images_gimmickpickaxebase_1525_0_0[1];
static Direction direction_gimmickpickaxebase_1525_0_0 = {0, 50, 50, 0, 1, images_gimmickpickaxebase_1525_0_0, 1};
static Image* images_gimmickpickaxebase_1525_0_1[2];
static Direction direction_gimmickpickaxebase_1525_0_1 = {1, 40, 40, 0, -1, images_gimmickpickaxebase_1525_0_1, 2};
static Animation anim_gimmickpickaxebase_1525_0 = {&direction_gimmickpickaxebase_1525_0_0, &direction_gimmickpickaxebase_1525_0_1, &direction_gimmickpickaxebase_1525_0_1, &direction_gimmickpickaxebase_1525_0_1, &direction_gimmickpickaxebase_1525_0_1, &direction_gimmickpickaxebase_1525_0_1, &direction_gimmickpickaxebase_1525_0_1, &direction_gimmickpickaxebase_1525_0_1, &direction_gimmickpickaxebase_1525_0_1, &direction_gimmickpickaxebase_1525_0_1, &direction_gimmickpickaxebase_1525_0_1, &direction_gimmickpickaxebase_1525_0_1, &direction_gimmickpickaxebase_1525_0_1, &direction_gimmickpickaxebase_1525_0_1, &direction_gimmickpickaxebase_1525_0_1, &direction_gimmickpickaxebase_1525_0_1, &direction_gimmickpickaxebase_1525_0_1, &direction_gimmickpickaxebase_1525_0_0, &direction_gimmickpickaxebase_1525_0_0, &direction_gimmickpickaxebase_1525_0_0, &direction_gimmickpickaxebase_1525_0_0, &direction_gimmickpickaxebase_1525_0_0, &direction_gimmickpickaxebase_1525_0_0, &direction_gimmickpickaxebase_1525_0_0, &direction_gimmickpickaxebase_1525_0_0, &direction_gimmickpickaxebase_1525_0_0, &direction_gimmickpickaxebase_1525_0_0, &direction_gimmickpickaxebase_1525_0_0, &direction_gimmickpickaxebase_1525_0_0, &direction_gimmickpickaxebase_1525_0_0, &direction_gimmickpickaxebase_1525_0_0, &direction_gimmickpickaxebase_1525_0_0};
static Animation * anim_array_gimmickpickaxebase_1525[1] = {&anim_gimmickpickaxebase_1525_0};
static Animations anim_gimmickpickaxebase_1525 = {1, &anim_array_gimmickpickaxebase_1525[0]};
static bool anim_gimmickpickaxebase_1525_initialized;
class GimmickPickaxeBase_1525 : public Active
{
public:
    GimmickPickaxeBase_1525(int x, int y) : Active(x, y, GimmickPickaxeBase_1525_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_PickaxeBase", 19);
#endif
        this->animations = &anim_gimmickpickaxebase_1525;
        if (!anim_gimmickpickaxebase_1525_initialized) {
            anim_gimmickpickaxebase_1525_initialized = true;
            images_gimmickpickaxebase_1525_0_0[0] = get_internal_image(4004);
            images_gimmickpickaxebase_1525_0_1[0] = get_internal_image(4083);
            images_gimmickpickaxebase_1525_0_1[1] = get_internal_image(4004);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_gimmickpickaxebase_1525(int x, int y)
{
    return new (Active::pool.create()) GimmickPickaxeBase_1525(x, y);
}
static Image* images_gimmickpickaxe_1526_0_0[1];
static Direction direction_gimmickpickaxe_1526_0_0 = {0, 50, 50, 0, 1, images_gimmickpickaxe_1526_0_0, 1};
static Image* images_gimmickpickaxe_1526_0_1[2];
static Direction direction_gimmickpickaxe_1526_0_1 = {1, 50, 50, 0, -1, images_gimmickpickaxe_1526_0_1, 2};
static Animation anim_gimmickpickaxe_1526_0 = {&direction_gimmickpickaxe_1526_0_0, &direction_gimmickpickaxe_1526_0_1, &direction_gimmickpickaxe_1526_0_1, &direction_gimmickpickaxe_1526_0_1, &direction_gimmickpickaxe_1526_0_1, &direction_gimmickpickaxe_1526_0_1, &direction_gimmickpickaxe_1526_0_1, &direction_gimmickpickaxe_1526_0_1, &direction_gimmickpickaxe_1526_0_1, &direction_gimmickpickaxe_1526_0_1, &direction_gimmickpickaxe_1526_0_1, &direction_gimmickpickaxe_1526_0_1, &direction_gimmickpickaxe_1526_0_1, &direction_gimmickpickaxe_1526_0_1, &direction_gimmickpickaxe_1526_0_1, &direction_gimmickpickaxe_1526_0_1, &direction_gimmickpickaxe_1526_0_1, &direction_gimmickpickaxe_1526_0_0, &direction_gimmickpickaxe_1526_0_0, &direction_gimmickpickaxe_1526_0_0, &direction_gimmickpickaxe_1526_0_0, &direction_gimmickpickaxe_1526_0_0, &direction_gimmickpickaxe_1526_0_0, &direction_gimmickpickaxe_1526_0_0, &direction_gimmickpickaxe_1526_0_0, &direction_gimmickpickaxe_1526_0_0, &direction_gimmickpickaxe_1526_0_0, &direction_gimmickpickaxe_1526_0_0, &direction_gimmickpickaxe_1526_0_0, &direction_gimmickpickaxe_1526_0_0, &direction_gimmickpickaxe_1526_0_0, &direction_gimmickpickaxe_1526_0_0};
static Animation * anim_array_gimmickpickaxe_1526[1] = {&anim_gimmickpickaxe_1526_0};
static Animations anim_gimmickpickaxe_1526 = {1, &anim_array_gimmickpickaxe_1526[0]};
static bool anim_gimmickpickaxe_1526_initialized;
class GimmickPickaxe_1526 : public Active
{
public:
    GimmickPickaxe_1526(int x, int y) : Active(x, y, GimmickPickaxe_1526_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Pickaxe", 15);
#endif
        this->animations = &anim_gimmickpickaxe_1526;
        if (!anim_gimmickpickaxe_1526_initialized) {
            anim_gimmickpickaxe_1526_initialized = true;
            images_gimmickpickaxe_1526_0_0[0] = get_internal_image(3746);
            images_gimmickpickaxe_1526_0_1[0] = get_internal_image(3444);
            images_gimmickpickaxe_1526_0_1[1] = get_internal_image(3746);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_gimmickpickaxe_1526(int x, int y)
{
    return new (Active::pool.create()) GimmickPickaxe_1526(x, y);
}
static Image* images_gimmickpickaxebase2_1527_0_0[1];
static Direction direction_gimmickpickaxebase2_1527_0_0 = {0, 50, 50, 0, 1, images_gimmickpickaxebase2_1527_0_0, 1};
static Image* images_gimmickpickaxebase2_1527_0_1[2];
static Direction direction_gimmickpickaxebase2_1527_0_1 = {1, 50, 50, 0, -1, images_gimmickpickaxebase2_1527_0_1, 2};
static Animation anim_gimmickpickaxebase2_1527_0 = {&direction_gimmickpickaxebase2_1527_0_0, &direction_gimmickpickaxebase2_1527_0_1, &direction_gimmickpickaxebase2_1527_0_1, &direction_gimmickpickaxebase2_1527_0_1, &direction_gimmickpickaxebase2_1527_0_1, &direction_gimmickpickaxebase2_1527_0_1, &direction_gimmickpickaxebase2_1527_0_1, &direction_gimmickpickaxebase2_1527_0_1, &direction_gimmickpickaxebase2_1527_0_1, &direction_gimmickpickaxebase2_1527_0_1, &direction_gimmickpickaxebase2_1527_0_1, &direction_gimmickpickaxebase2_1527_0_1, &direction_gimmickpickaxebase2_1527_0_1, &direction_gimmickpickaxebase2_1527_0_1, &direction_gimmickpickaxebase2_1527_0_1, &direction_gimmickpickaxebase2_1527_0_1, &direction_gimmickpickaxebase2_1527_0_1, &direction_gimmickpickaxebase2_1527_0_0, &direction_gimmickpickaxebase2_1527_0_0, &direction_gimmickpickaxebase2_1527_0_0, &direction_gimmickpickaxebase2_1527_0_0, &direction_gimmickpickaxebase2_1527_0_0, &direction_gimmickpickaxebase2_1527_0_0, &direction_gimmickpickaxebase2_1527_0_0, &direction_gimmickpickaxebase2_1527_0_0, &direction_gimmickpickaxebase2_1527_0_0, &direction_gimmickpickaxebase2_1527_0_0, &direction_gimmickpickaxebase2_1527_0_0, &direction_gimmickpickaxebase2_1527_0_0, &direction_gimmickpickaxebase2_1527_0_0, &direction_gimmickpickaxebase2_1527_0_0, &direction_gimmickpickaxebase2_1527_0_0};
static Animation * anim_array_gimmickpickaxebase2_1527[1] = {&anim_gimmickpickaxebase2_1527_0};
static Animations anim_gimmickpickaxebase2_1527 = {1, &anim_array_gimmickpickaxebase2_1527[0]};
static bool anim_gimmickpickaxebase2_1527_initialized;
class GimmickPickaxeBase2_1527 : public Active
{
public:
    GimmickPickaxeBase2_1527(int x, int y) : Active(x, y, GimmickPickaxeBase2_1527_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_PickaxeBase 2", 21);
#endif
        this->animations = &anim_gimmickpickaxebase2_1527;
        if (!anim_gimmickpickaxebase2_1527_initialized) {
            anim_gimmickpickaxebase2_1527_initialized = true;
            images_gimmickpickaxebase2_1527_0_0[0] = get_internal_image(3564);
            images_gimmickpickaxebase2_1527_0_1[0] = get_internal_image(3572);
            images_gimmickpickaxebase2_1527_0_1[1] = get_internal_image(3564);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_gimmickpickaxebase2_1527(int x, int y)
{
    return new (Active::pool.create()) GimmickPickaxeBase2_1527(x, y);
}
static Image* images_levelmovingplatform01_1528_0_0[1];
static Direction direction_levelmovingplatform01_1528_0_0 = {0, 50, 50, 0, 1, images_levelmovingplatform01_1528_0_0, 1};
static Animation anim_levelmovingplatform01_1528_0 = {&direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, NULL, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0, &direction_levelmovingplatform01_1528_0_0};
static Animation * anim_array_levelmovingplatform01_1528[1] = {&anim_levelmovingplatform01_1528_0};
static Animations anim_levelmovingplatform01_1528 = {1, &anim_array_levelmovingplatform01_1528[0]};
static bool anim_levelmovingplatform01_1528_initialized;
class LevelMovingPlatform01_1528 : public Active
{
public:
    LevelMovingPlatform01_1528(int x, int y) : Active(x, y, LevelMovingPlatform01_1528_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_MovingPlatform01", 22);
#endif
        this->animations = &anim_levelmovingplatform01_1528;
        if (!anim_levelmovingplatform01_1528_initialized) {
            anim_levelmovingplatform01_1528_initialized = true;
            images_levelmovingplatform01_1528_0_0[0] = get_internal_image(10821);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 2);
        alterables->values.set(2, -40);
        alterables->values.set(5, 2);
        alterables->values.set(6, 40);
    }
};
FrameObject * create_levelmovingplatform01_1528(int x, int y)
{
    return new (Active::pool.create()) LevelMovingPlatform01_1528(x, y);
}
static Image* images_gimmickrisingswing_1529_0_0[1];
static Direction direction_gimmickrisingswing_1529_0_0 = {0, 50, 50, 0, 1, images_gimmickrisingswing_1529_0_0, 1};
static Animation anim_gimmickrisingswing_1529_0 = {&direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, NULL, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0, &direction_gimmickrisingswing_1529_0_0};
static Animation * anim_array_gimmickrisingswing_1529[1] = {&anim_gimmickrisingswing_1529_0};
static Animations anim_gimmickrisingswing_1529 = {1, &anim_array_gimmickrisingswing_1529[0]};
static bool anim_gimmickrisingswing_1529_initialized;
class GimmickRisingSwing_1529 : public Active
{
public:
    GimmickRisingSwing_1529(int x, int y) : Active(x, y, GimmickRisingSwing_1529_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Gimmick_RisingSwing", 19);
#endif
        this->animations = &anim_gimmickrisingswing_1529;
        if (!anim_gimmickrisingswing_1529_initialized) {
            anim_gimmickrisingswing_1529_initialized = true;
            images_gimmickrisingswing_1529_0_0[0] = get_internal_image(7589);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, -96);
        alterables->values.set(3, 1);
        alterables->values.set(6, 96);
    }
};
FrameObject * create_gimmickrisingswing_1529(int x, int y)
{
    return new (Active::pool.create()) GimmickRisingSwing_1529(x, y);
}
static Image* images_gimmickrisingswingpiece_1530_0_0[1];
static Direction direction_gimmickrisingswingpiece_1530_0_0 = {0, 50, 50, 0, 1, images_gimmickrisingswingpiece_1530_0_0, 1};
static Animation anim_gimmickrisingswingpiece_1530_0 = {&direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, NULL, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0, &direction_gimmickrisingswingpiece_1530_0_0};
static Animation * anim_array_gimmickrisingswingpiece_1530[1] = {&anim_gimmickrisingswingpiece_1530_0};
static Animations anim_gimmickrisingswingpiece_1530 = {1, &anim_array_gimmickrisingswingpiece_1530[0]};
static bool anim_gimmickrisingswingpiece_1530_initialized;
class GimmickRisingSwingPiece_1530 : public Active
{
public:
    GimmickRisingSwingPiece_1530(int x, int y) : Active(x, y, GimmickRisingSwingPiece_1530_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RisingSwingPiece", 24);
#endif
        this->animations = &anim_gimmickrisingswingpiece_1530;
        if (!anim_gimmickrisingswingpiece_1530_initialized) {
            anim_gimmickrisingswingpiece_1530_initialized = true;
            images_gimmickrisingswingpiece_1530_0_0[0] = get_internal_image(7425);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrisingswingpiece_1530(int x, int y)
{
    return new (Active::pool.create()) GimmickRisingSwingPiece_1530(x, y);
}
static Image* images_gimmickmovingpillar1_1531_0_0[1];
static Direction direction_gimmickmovingpillar1_1531_0_0 = {0, 50, 50, 0, 1, images_gimmickmovingpillar1_1531_0_0, 1};
static Animation anim_gimmickmovingpillar1_1531_0 = {&direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, NULL, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0, &direction_gimmickmovingpillar1_1531_0_0};
static Animation * anim_array_gimmickmovingpillar1_1531[1] = {&anim_gimmickmovingpillar1_1531_0};
static Animations anim_gimmickmovingpillar1_1531 = {1, &anim_array_gimmickmovingpillar1_1531[0]};
static bool anim_gimmickmovingpillar1_1531_initialized;
class GimmickMovingPillar1_1531 : public Active
{
public:
    GimmickMovingPillar1_1531(int x, int y) : Active(x, y, GimmickMovingPillar1_1531_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_MovingPillar 1", 22);
#endif
        this->animations = &anim_gimmickmovingpillar1_1531;
        if (!anim_gimmickmovingpillar1_1531_initialized) {
            anim_gimmickmovingpillar1_1531_initialized = true;
            images_gimmickmovingpillar1_1531_0_0[0] = get_internal_image(10793);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickmovingpillar1_1531(int x, int y)
{
    return new (Active::pool.create()) GimmickMovingPillar1_1531(x, y);
}
static Image* images_gimmickmovingpillar2_1532_0_0[1];
static Direction direction_gimmickmovingpillar2_1532_0_0 = {0, 50, 50, 0, 1, images_gimmickmovingpillar2_1532_0_0, 1};
static Animation anim_gimmickmovingpillar2_1532_0 = {&direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, NULL, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0, &direction_gimmickmovingpillar2_1532_0_0};
static Animation * anim_array_gimmickmovingpillar2_1532[1] = {&anim_gimmickmovingpillar2_1532_0};
static Animations anim_gimmickmovingpillar2_1532 = {1, &anim_array_gimmickmovingpillar2_1532[0]};
static bool anim_gimmickmovingpillar2_1532_initialized;
class GimmickMovingPillar2_1532 : public Active
{
public:
    GimmickMovingPillar2_1532(int x, int y) : Active(x, y, GimmickMovingPillar2_1532_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_MovingPillar 2", 22);
#endif
        this->animations = &anim_gimmickmovingpillar2_1532;
        if (!anim_gimmickmovingpillar2_1532_initialized) {
            anim_gimmickmovingpillar2_1532_initialized = true;
            images_gimmickmovingpillar2_1532_0_0[0] = get_internal_image(10780);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickmovingpillar2_1532(int x, int y)
{
    return new (Active::pool.create()) GimmickMovingPillar2_1532(x, y);
}
static Image* images_gimmickmovingpillar3_1533_0_0[1];
static Direction direction_gimmickmovingpillar3_1533_0_0 = {0, 50, 50, 0, 1, images_gimmickmovingpillar3_1533_0_0, 1};
static Animation anim_gimmickmovingpillar3_1533_0 = {&direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, NULL, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0, &direction_gimmickmovingpillar3_1533_0_0};
static Animation * anim_array_gimmickmovingpillar3_1533[1] = {&anim_gimmickmovingpillar3_1533_0};
static Animations anim_gimmickmovingpillar3_1533 = {1, &anim_array_gimmickmovingpillar3_1533[0]};
static bool anim_gimmickmovingpillar3_1533_initialized;
class GimmickMovingPillar3_1533 : public Active
{
public:
    GimmickMovingPillar3_1533(int x, int y) : Active(x, y, GimmickMovingPillar3_1533_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_MovingPillar 3", 22);
#endif
        this->animations = &anim_gimmickmovingpillar3_1533;
        if (!anim_gimmickmovingpillar3_1533_initialized) {
            anim_gimmickmovingpillar3_1533_initialized = true;
            images_gimmickmovingpillar3_1533_0_0[0] = get_internal_image(10782);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickmovingpillar3_1533(int x, int y)
{
    return new (Active::pool.create()) GimmickMovingPillar3_1533(x, y);
}
static Image* images_cavesoilcraterfront_1534_0_0[1];
static Direction direction_cavesoilcraterfront_1534_0_0 = {0, 50, 50, 0, 1, images_cavesoilcraterfront_1534_0_0, 1};
static Animation anim_cavesoilcraterfront_1534_0 = {&direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, NULL, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0, &direction_cavesoilcraterfront_1534_0_0};
static Animation * anim_array_cavesoilcraterfront_1534[1] = {&anim_cavesoilcraterfront_1534_0};
static Animations anim_cavesoilcraterfront_1534 = {1, &anim_array_cavesoilcraterfront_1534[0]};
static bool anim_cavesoilcraterfront_1534_initialized;
class CaveSoilCraterFront_1534 : public Active
{
public:
    CaveSoilCraterFront_1534(int x, int y) : Active(x, y, CaveSoilCraterFront_1534_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Cave Soil crater front", 22);
#endif
        this->animations = &anim_cavesoilcraterfront_1534;
        if (!anim_cavesoilcraterfront_1534_initialized) {
            anim_cavesoilcraterfront_1534_initialized = true;
            images_cavesoilcraterfront_1534_0_0[0] = get_internal_image(58);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_cavesoilcraterfront_1534(int x, int y)
{
    return new (Active::pool.create()) CaveSoilCraterFront_1534(x, y);
}
static Image* images_cavesoilcraterfront2_1535_0_0[1];
static Direction direction_cavesoilcraterfront2_1535_0_0 = {0, 50, 50, 0, 1, images_cavesoilcraterfront2_1535_0_0, 1};
static Animation anim_cavesoilcraterfront2_1535_0 = {&direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, NULL, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0, &direction_cavesoilcraterfront2_1535_0_0};
static Animation * anim_array_cavesoilcraterfront2_1535[1] = {&anim_cavesoilcraterfront2_1535_0};
static Animations anim_cavesoilcraterfront2_1535 = {1, &anim_array_cavesoilcraterfront2_1535[0]};
static bool anim_cavesoilcraterfront2_1535_initialized;
class CaveSoilCraterFront2_1535 : public Active
{
public:
    CaveSoilCraterFront2_1535(int x, int y) : Active(x, y, CaveSoilCraterFront2_1535_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Cave Soil crater front 2", 24);
#endif
        this->animations = &anim_cavesoilcraterfront2_1535;
        if (!anim_cavesoilcraterfront2_1535_initialized) {
            anim_cavesoilcraterfront2_1535_initialized = true;
            images_cavesoilcraterfront2_1535_0_0[0] = get_internal_image(3567);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_cavesoilcraterfront2_1535(int x, int y)
{
    return new (Active::pool.create()) CaveSoilCraterFront2_1535(x, y);
}
static Image* images_levelfloatingplatform3_1536_0_0[1];
static Direction direction_levelfloatingplatform3_1536_0_0 = {0, 50, 50, 0, 1, images_levelfloatingplatform3_1536_0_0, 1};
static Animation anim_levelfloatingplatform3_1536_0 = {&direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, NULL, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0, &direction_levelfloatingplatform3_1536_0_0};
static Animation * anim_array_levelfloatingplatform3_1536[1] = {&anim_levelfloatingplatform3_1536_0};
static Animations anim_levelfloatingplatform3_1536 = {1, &anim_array_levelfloatingplatform3_1536[0]};
static bool anim_levelfloatingplatform3_1536_initialized;
class LevelFloatingPlatform3_1536 : public Active
{
public:
    LevelFloatingPlatform3_1536(int x, int y) : Active(x, y, LevelFloatingPlatform3_1536_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Level_FloatingPlatform 3", 24);
#endif
        set_visible(false);
        this->animations = &anim_levelfloatingplatform3_1536;
        if (!anim_levelfloatingplatform3_1536_initialized) {
            anim_levelfloatingplatform3_1536_initialized = true;
            images_levelfloatingplatform3_1536_0_0[0] = get_internal_image(4775);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelfloatingplatform3_1536(int x, int y)
{
    return new (Active::pool.create()) LevelFloatingPlatform3_1536(x, y);
}
static Image* images_levelminetrackswitch_1537_0_0[1];
static Direction direction_levelminetrackswitch_1537_0_0 = {0, 50, 50, 0, 1, images_levelminetrackswitch_1537_0_0, 1};
static Animation anim_levelminetrackswitch_1537_0 = {&direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, NULL, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0, &direction_levelminetrackswitch_1537_0_0};
static Animation * anim_array_levelminetrackswitch_1537[1] = {&anim_levelminetrackswitch_1537_0};
static Animations anim_levelminetrackswitch_1537 = {1, &anim_array_levelminetrackswitch_1537[0]};
static bool anim_levelminetrackswitch_1537_initialized;
class LevelMinetrackSwitch_1537 : public Active
{
public:
    LevelMinetrackSwitch_1537(int x, int y) : Active(x, y, LevelMinetrackSwitch_1537_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_MinetrackSwitch", 21);
#endif
        this->animations = &anim_levelminetrackswitch_1537;
        if (!anim_levelminetrackswitch_1537_initialized) {
            anim_levelminetrackswitch_1537_initialized = true;
            images_levelminetrackswitch_1537_0_0[0] = get_internal_image(9374);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, -1);
    }
};
FrameObject * create_levelminetrackswitch_1537(int x, int y)
{
    return new (Active::pool.create()) LevelMinetrackSwitch_1537(x, y);
}
static Image* images_levelhandcarhandle_1538_0_0[1];
static Direction direction_levelhandcarhandle_1538_0_0 = {0, 50, 50, 0, 1, images_levelhandcarhandle_1538_0_0, 1};
static Animation anim_levelhandcarhandle_1538_0 = {&direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, NULL, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0, &direction_levelhandcarhandle_1538_0_0};
static Animation * anim_array_levelhandcarhandle_1538[1] = {&anim_levelhandcarhandle_1538_0};
static Animations anim_levelhandcarhandle_1538 = {1, &anim_array_levelhandcarhandle_1538[0]};
static bool anim_levelhandcarhandle_1538_initialized;
class LevelHandcarHandle_1538 : public Active
{
public:
    LevelHandcarHandle_1538(int x, int y) : Active(x, y, LevelHandcarHandle_1538_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_HandcarHandle", 19);
#endif
        this->animations = &anim_levelhandcarhandle_1538;
        if (!anim_levelhandcarhandle_1538_initialized) {
            anim_levelhandcarhandle_1538_initialized = true;
            images_levelhandcarhandle_1538_0_0[0] = get_internal_image(9366);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelhandcarhandle_1538(int x, int y)
{
    return new (Active::pool.create()) LevelHandcarHandle_1538(x, y);
}
static Image* images_levelhandcar_1539_0_0[1];
static Direction direction_levelhandcar_1539_0_0 = {0, 50, 50, 0, 1, images_levelhandcar_1539_0_0, 1};
static Animation anim_levelhandcar_1539_0 = {&direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, NULL, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0, &direction_levelhandcar_1539_0_0};
static Animation * anim_array_levelhandcar_1539[1] = {&anim_levelhandcar_1539_0};
static Animations anim_levelhandcar_1539 = {1, &anim_array_levelhandcar_1539[0]};
static bool anim_levelhandcar_1539_initialized;
class LevelHandcar_1539 : public Active
{
public:
    LevelHandcar_1539(int x, int y) : Active(x, y, LevelHandcar_1539_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Level_Handcar", 13);
#endif
        this->animations = &anim_levelhandcar_1539;
        if (!anim_levelhandcar_1539_initialized) {
            anim_levelhandcar_1539_initialized = true;
            images_levelhandcar_1539_0_0[0] = get_internal_image(9367);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelhandcar_1539(int x, int y)
{
    return new (Active::pool.create()) LevelHandcar_1539(x, y);
}
static Image* images_levelhandcartop_1540_0_0[1];
static Direction direction_levelhandcartop_1540_0_0 = {0, 50, 50, 0, 1, images_levelhandcartop_1540_0_0, 1};
static Animation anim_levelhandcartop_1540_0 = {&direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, NULL, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0, &direction_levelhandcartop_1540_0_0};
static Animation * anim_array_levelhandcartop_1540[1] = {&anim_levelhandcartop_1540_0};
static Animations anim_levelhandcartop_1540 = {1, &anim_array_levelhandcartop_1540[0]};
static bool anim_levelhandcartop_1540_initialized;
class LevelHandcarTop_1540 : public Active
{
public:
    LevelHandcarTop_1540(int x, int y) : Active(x, y, LevelHandcarTop_1540_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_HandcarTop", 16);
#endif
        this->animations = &anim_levelhandcartop_1540;
        if (!anim_levelhandcartop_1540_initialized) {
            anim_levelhandcartop_1540_initialized = true;
            images_levelhandcartop_1540_0_0[0] = get_internal_image(9368);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelhandcartop_1540(int x, int y)
{
    return new (Active::pool.create()) LevelHandcarTop_1540(x, y);
}
static Image* images_levelhandcarfloor1_1541_0_0[1];
static Direction direction_levelhandcarfloor1_1541_0_0 = {0, 50, 50, 0, 1, images_levelhandcarfloor1_1541_0_0, 1};
static Animation anim_levelhandcarfloor1_1541_0 = {&direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, NULL, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0, &direction_levelhandcarfloor1_1541_0_0};
static Animation * anim_array_levelhandcarfloor1_1541[1] = {&anim_levelhandcarfloor1_1541_0};
static Animations anim_levelhandcarfloor1_1541 = {1, &anim_array_levelhandcarfloor1_1541[0]};
static bool anim_levelhandcarfloor1_1541_initialized;
class LevelHandcarFloor1_1541 : public Active
{
public:
    LevelHandcarFloor1_1541(int x, int y) : Active(x, y, LevelHandcarFloor1_1541_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_HandcarFloor 1", 20);
#endif
        set_visible(false);
        this->animations = &anim_levelhandcarfloor1_1541;
        if (!anim_levelhandcarfloor1_1541_initialized) {
            anim_levelhandcarfloor1_1541_initialized = true;
            images_levelhandcarfloor1_1541_0_0[0] = get_internal_image(9369);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelhandcarfloor1_1541(int x, int y)
{
    return new (Active::pool.create()) LevelHandcarFloor1_1541(x, y);
}
static Image* images_levelhandcarfloor2_1542_0_0[1];
static Direction direction_levelhandcarfloor2_1542_0_0 = {0, 50, 50, 0, 1, images_levelhandcarfloor2_1542_0_0, 1};
static Animation anim_levelhandcarfloor2_1542_0 = {&direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, NULL, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0, &direction_levelhandcarfloor2_1542_0_0};
static Animation * anim_array_levelhandcarfloor2_1542[1] = {&anim_levelhandcarfloor2_1542_0};
static Animations anim_levelhandcarfloor2_1542 = {1, &anim_array_levelhandcarfloor2_1542[0]};
static bool anim_levelhandcarfloor2_1542_initialized;
class LevelHandcarFloor2_1542 : public Active
{
public:
    LevelHandcarFloor2_1542(int x, int y) : Active(x, y, LevelHandcarFloor2_1542_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_HandcarFloor 2", 20);
#endif
        set_visible(false);
        this->animations = &anim_levelhandcarfloor2_1542;
        if (!anim_levelhandcarfloor2_1542_initialized) {
            anim_levelhandcarfloor2_1542_initialized = true;
            images_levelhandcarfloor2_1542_0_0[0] = get_internal_image(9370);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelhandcarfloor2_1542(int x, int y)
{
    return new (Active::pool.create()) LevelHandcarFloor2_1542(x, y);
}
static Image* images_levelhandcarfloor3_1543_0_0[1];
static Direction direction_levelhandcarfloor3_1543_0_0 = {0, 50, 50, 0, 1, images_levelhandcarfloor3_1543_0_0, 1};
static Animation anim_levelhandcarfloor3_1543_0 = {&direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, NULL, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0, &direction_levelhandcarfloor3_1543_0_0};
static Animation * anim_array_levelhandcarfloor3_1543[1] = {&anim_levelhandcarfloor3_1543_0};
static Animations anim_levelhandcarfloor3_1543 = {1, &anim_array_levelhandcarfloor3_1543[0]};
static bool anim_levelhandcarfloor3_1543_initialized;
class LevelHandcarFloor3_1543 : public Active
{
public:
    LevelHandcarFloor3_1543(int x, int y) : Active(x, y, LevelHandcarFloor3_1543_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_HandcarFloor 3", 20);
#endif
        set_visible(false);
        this->animations = &anim_levelhandcarfloor3_1543;
        if (!anim_levelhandcarfloor3_1543_initialized) {
            anim_levelhandcarfloor3_1543_initialized = true;
            images_levelhandcarfloor3_1543_0_0[0] = get_internal_image(9371);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelhandcarfloor3_1543(int x, int y)
{
    return new (Active::pool.create()) LevelHandcarFloor3_1543(x, y);
}
static Image* images_rmalternatepath_1544_0_0[1];
static Direction direction_rmalternatepath_1544_0_0 = {0, 50, 50, 0, 1, images_rmalternatepath_1544_0_0, 1};
static Animation anim_rmalternatepath_1544_0 = {&direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, NULL, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0, &direction_rmalternatepath_1544_0_0};
static Animation * anim_array_rmalternatepath_1544[1] = {&anim_rmalternatepath_1544_0};
static Animations anim_rmalternatepath_1544 = {1, &anim_array_rmalternatepath_1544[0]};
static bool anim_rmalternatepath_1544_initialized;
class RMAlternatePath_1544 : public Active
{
public:
    RMAlternatePath_1544(int x, int y) : Active(x, y, RMAlternatePath_1544_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("RM_AlternatePath", 16);
#endif
        this->animations = &anim_rmalternatepath_1544;
        if (!anim_rmalternatepath_1544_initialized) {
            anim_rmalternatepath_1544_initialized = true;
            images_rmalternatepath_1544_0_0[0] = get_internal_image(7831);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_rmalternatepath_1544(int x, int y)
{
    return new (Active::pool.create()) RMAlternatePath_1544(x, y);
}
static Image* images_switchwallplate2_1545_0_0[1];
static Direction direction_switchwallplate2_1545_0_0 = {0, 50, 50, 0, 1, images_switchwallplate2_1545_0_0, 1};
static Animation anim_switchwallplate2_1545_0 = {&direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, NULL, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0, &direction_switchwallplate2_1545_0_0};
static Animation * anim_array_switchwallplate2_1545[1] = {&anim_switchwallplate2_1545_0};
static Animations anim_switchwallplate2_1545 = {1, &anim_array_switchwallplate2_1545[0]};
static bool anim_switchwallplate2_1545_initialized;
class SwitchWallPlate2_1545 : public Active
{
public:
    SwitchWallPlate2_1545(int x, int y) : Active(x, y, SwitchWallPlate2_1545_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_WallPlate 2", 18);
#endif
        this->animations = &anim_switchwallplate2_1545;
        if (!anim_switchwallplate2_1545_initialized) {
            anim_switchwallplate2_1545_initialized = true;
            images_switchwallplate2_1545_0_0[0] = get_internal_image(9378);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchwallplate2_1545(int x, int y)
{
    return new (Active::pool.create()) SwitchWallPlate2_1545(x, y);
}
class LevelParallaxPiece5_1546 : public SystemBox
{
public:
    LevelParallaxPiece5_1546(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_1546_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 264;
        image = get_internal_image(12372);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_1546(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_1546(x, y);
}
class GimmickSpinnyCupAxle_1547 : public Backdrop
{
public:
    GimmickSpinnyCupAxle_1547(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Gimmick_SpinnyCupAxle", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GIMMICK_SPINNYCUPAXLE
        manager.frame->back_instances[BACK_ID_GIMMICK_SPINNYCUPAXLE].push_back(this);
#endif
        image = get_internal_image(10834);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_gimmickspinnycupaxle_1547(int x, int y)
{
    return new (Backdrop::pool.create()) GimmickSpinnyCupAxle_1547(x, y);
}
class CaravanPlatform15_1548 : public Backdrop
{
public:
    CaravanPlatform15_1548(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 15", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_15
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_15].push_back(this);
#endif
        image = get_internal_image(16491);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform15_1548(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform15_1548(x, y);
}
class LevelParallaxPiece6_1549 : public SystemBox
{
public:
    LevelParallaxPiece6_1549(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_1549_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(3381);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_1549(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_1549(x, y);
}
class LevelParallaxPiece7_1550 : public SystemBox
{
public:
    LevelParallaxPiece7_1550(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_1550_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(3424);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_1550(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_1550(x, y);
}
class LevelParallaxPiece9_1551 : public SystemBox
{
public:
    LevelParallaxPiece9_1551(int x, int y) : SystemBox(x, y, LevelParallaxPiece9_1551_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 9", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(1988);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece9_1551(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece9_1551(x, y);
}
static Image* images_breakableruinspiece_1552_0_0[1];
static Direction direction_breakableruinspiece_1552_0_0 = {0, 50, 50, 0, 1, images_breakableruinspiece_1552_0_0, 1};
static Animation anim_breakableruinspiece_1552_0 = {&direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, NULL, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0, &direction_breakableruinspiece_1552_0_0};
static Animation * anim_array_breakableruinspiece_1552[1] = {&anim_breakableruinspiece_1552_0};
static Animations anim_breakableruinspiece_1552 = {1, &anim_array_breakableruinspiece_1552[0]};
static bool anim_breakableruinspiece_1552_initialized;
class BreakableRuinsPiece_1552 : public Active
{
public:
    BreakableRuinsPiece_1552(int x, int y) : Active(x, y, BreakableRuinsPiece_1552_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableRuins_piece", 20);
#endif
        this->animations = &anim_breakableruinspiece_1552;
        if (!anim_breakableruinspiece_1552_initialized) {
            anim_breakableruinspiece_1552_initialized = true;
            images_breakableruinspiece_1552_0_0[0] = get_internal_image(2753);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakableruinspiece_1552(int x, int y)
{
    return new (Active::pool.create()) BreakableRuinsPiece_1552(x, y);
}
static Image* images_enemysentinelspike_1553_0_0[4];
static Direction direction_enemysentinelspike_1553_0_0 = {0, 50, 50, 0, -1, images_enemysentinelspike_1553_0_0, 4};
static Animation anim_enemysentinelspike_1553_0 = {&direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, NULL, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0, &direction_enemysentinelspike_1553_0_0};
static Animation * anim_array_enemysentinelspike_1553[1] = {&anim_enemysentinelspike_1553_0};
static Animations anim_enemysentinelspike_1553 = {1, &anim_array_enemysentinelspike_1553[0]};
static bool anim_enemysentinelspike_1553_initialized;
class EnemySentinelSpike_1553 : public Active
{
public:
    EnemySentinelSpike_1553(int x, int y) : Active(x, y, EnemySentinelSpike_1553_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_SentinelSpike", 19);
#endif
        this->animations = &anim_enemysentinelspike_1553;
        if (!anim_enemysentinelspike_1553_initialized) {
            anim_enemysentinelspike_1553_initialized = true;
            images_enemysentinelspike_1553_0_0[0] = get_internal_image(3122);
            images_enemysentinelspike_1553_0_0[1] = get_internal_image(3123);
            images_enemysentinelspike_1553_0_0[2] = get_internal_image(3124);
            images_enemysentinelspike_1553_0_0[3] = get_internal_image(3125);
        }
        active_flags |= AUTO_ROTATE;
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(pick_random(4, 4, 12, 20, 28));
        movements[0] = new BallMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movements[0])->set_max_speed(70);
        ((BallMovement*)movements[0])->set_deceleration(50);
        ((BallMovement*)movements[0])->randomizer = 0;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_enemysentinelspike_1553(int x, int y)
{
    return new (Active::pool.create()) EnemySentinelSpike_1553(x, y);
}
static Image* images_minibossgansekidebris_1554_0_0[4];
static Direction direction_minibossgansekidebris_1554_0_0 = {0, 0, 0, 0, 1, images_minibossgansekidebris_1554_0_0, 4};
static Animation anim_minibossgansekidebris_1554_0 = {&direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, NULL, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0, &direction_minibossgansekidebris_1554_0_0};
static Animation * anim_array_minibossgansekidebris_1554[1] = {&anim_minibossgansekidebris_1554_0};
static Animations anim_minibossgansekidebris_1554 = {1, &anim_array_minibossgansekidebris_1554[0]};
static bool anim_minibossgansekidebris_1554_initialized;
class MinibossGansekiDebris_1554 : public Active
{
public:
    MinibossGansekiDebris_1554(int x, int y) : Active(x, y, MinibossGansekiDebris_1554_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_GansekiDebris", 22);
#endif
        this->animations = &anim_minibossgansekidebris_1554;
        if (!anim_minibossgansekidebris_1554_initialized) {
            anim_minibossgansekidebris_1554_initialized = true;
            images_minibossgansekidebris_1554_0_0[0] = get_internal_image(2746);
            images_minibossgansekidebris_1554_0_0[1] = get_internal_image(3749);
            images_minibossgansekidebris_1554_0_0[2] = get_internal_image(2743);
            images_minibossgansekidebris_1554_0_0[3] = get_internal_image(2763);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(pick_random(8, 3, 4, 5, 6, 10, 11, 12, 13));
        set_direction(pick_random(8, 3, 4, 5, 6, 10, 11, 12, 13));
        movement = new PinballMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movement)->set_max_speed(50);
        ((PinballMovement*)movement)->set_deceleration(0);
        ((PinballMovement*)movement)->set_gravity(25);
        ((PinballMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_minibossgansekidebris_1554(int x, int y)
{
    return new (Active::pool.create()) MinibossGansekiDebris_1554(x, y);
}
class CaveColumn3_1555 : public Backdrop
{
public:
    CaveColumn3_1555(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave column 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_COLUMN_3
        manager.frame->back_instances[BACK_ID_CAVE_COLUMN_3].push_back(this);
#endif
        image = get_internal_image(3151);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_cavecolumn3_1555(int x, int y)
{
    return new (Backdrop::pool.create()) CaveColumn3_1555(x, y);
}
class CaveColumn4_1556 : public Backdrop
{
public:
    CaveColumn4_1556(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave column 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_COLUMN_4
        manager.frame->back_instances[BACK_ID_CAVE_COLUMN_4].push_back(this);
#endif
        image = get_internal_image(3152);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_cavecolumn4_1556(int x, int y)
{
    return new (Backdrop::pool.create()) CaveColumn4_1556(x, y);
}
class Stalactites2_1557 : public Backdrop
{
public:
    Stalactites2_1557(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("stalactites 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_STALACTITES_2
        manager.frame->back_instances[BACK_ID_STALACTITES_2].push_back(this);
#endif
        image = get_internal_image(1026);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_stalactites2_1557(int x, int y)
{
    return new (Backdrop::pool.create()) Stalactites2_1557(x, y);
}
class RMCaveBrick4_1558 : public Backdrop
{
public:
    RMCaveBrick4_1558(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK4
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK4].push_back(this);
#endif
        image = get_internal_image(375);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmcavebrick4_1558(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick4_1558(x, y);
}
class RMScaleyPillar_1559 : public Backdrop
{
public:
    RMScaleyPillar_1559(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_ScaleyPillar", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_SCALEYPILLAR
        manager.frame->back_instances[BACK_ID_RM_SCALEYPILLAR].push_back(this);
#endif
        image = get_internal_image(10824);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmscaleypillar_1559(int x, int y)
{
    return new (Backdrop::pool.create()) RMScaleyPillar_1559(x, y);
}
class RMCaveBrick6_1560 : public Backdrop
{
public:
    RMCaveBrick6_1560(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK6
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK6].push_back(this);
#endif
        image = get_internal_image(10800);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick6_1560(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick6_1560(x, y);
}
class RMCaveBrick8_1561 : public Backdrop
{
public:
    RMCaveBrick8_1561(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick8", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK8
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK8].push_back(this);
#endif
        image = get_internal_image(10803);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmcavebrick8_1561(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick8_1561(x, y);
}
class Stalactites_1562 : public Backdrop
{
public:
    Stalactites_1562(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("stalactites", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_STALACTITES
        manager.frame->back_instances[BACK_ID_STALACTITES].push_back(this);
#endif
        image = get_internal_image(1036);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_stalactites_1562(int x, int y)
{
    return new (Backdrop::pool.create()) Stalactites_1562(x, y);
}
class Gateway_1563 : public Backdrop
{
public:
    Gateway_1563(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Gateway", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GATEWAY
        manager.frame->back_instances[BACK_ID_GATEWAY].push_back(this);
#endif
        image = get_internal_image(939);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_gateway_1563(int x, int y)
{
    return new (Backdrop::pool.create()) Gateway_1563(x, y);
}
class RMCaveBrick3_1564 : public Backdrop
{
public:
    RMCaveBrick3_1564(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK3
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK3].push_back(this);
#endif
        image = get_internal_image(10787);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick3_1564(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick3_1564(x, y);
}
class CaveBrick11_1565 : public Backdrop
{
public:
    CaveBrick11_1565(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Brick 11", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_BRICK_11
        manager.frame->back_instances[BACK_ID_CAVE_BRICK_11].push_back(this);
#endif
        image = get_internal_image(379);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavebrick11_1565(int x, int y)
{
    return new (Backdrop::pool.create()) CaveBrick11_1565(x, y);
}
class RMCaveBrick14_1566 : public Backdrop
{
public:
    RMCaveBrick14_1566(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick14", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK14
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK14].push_back(this);
#endif
        image = get_internal_image(10808);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick14_1566(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick14_1566(x, y);
}
class RMCaveBrick13_1567 : public Backdrop
{
public:
    RMCaveBrick13_1567(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick13", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK13
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK13].push_back(this);
#endif
        image = get_internal_image(10804);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick13_1567(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick13_1567(x, y);
}
class SwitchBase_1568 : public Backdrop
{
public:
    SwitchBase_1568(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_Base", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_BASE
        manager.frame->back_instances[BACK_ID_SWITCH_BASE].push_back(this);
#endif
        image = get_internal_image(941);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchbase_1568(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchBase_1568(x, y);
}
class RMCaveBrick2_1569 : public Backdrop
{
public:
    RMCaveBrick2_1569(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK2
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK2].push_back(this);
#endif
        image = get_internal_image(10792);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick2_1569(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick2_1569(x, y);
}
class RMCaveBrick7_1570 : public Backdrop
{
public:
    RMCaveBrick7_1570(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK7
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK7].push_back(this);
#endif
        image = get_internal_image(10790);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick7_1570(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick7_1570(x, y);
}
class CaveSoil33_1571 : public Backdrop
{
public:
    CaveSoil33_1571(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 33", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_33
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_33].push_back(this);
#endif
        image = get_internal_image(12545);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil33_1571(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil33_1571(x, y);
}
class RMCaveBrick5_1572 : public Backdrop
{
public:
    RMCaveBrick5_1572(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK5
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK5].push_back(this);
#endif
        image = get_internal_image(397);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmcavebrick5_1572(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick5_1572(x, y);
}
class RMCaveBrick1_1573 : public Backdrop
{
public:
    RMCaveBrick1_1573(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK1
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK1].push_back(this);
#endif
        image = get_internal_image(10791);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick1_1573(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick1_1573(x, y);
}
class CaveSoil36_1574 : public Backdrop
{
public:
    CaveSoil36_1574(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 36", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_36
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_36].push_back(this);
#endif
        image = get_internal_image(4074);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil36_1574(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil36_1574(x, y);
}
class RMCaveBrick10_1575 : public Backdrop
{
public:
    RMCaveBrick10_1575(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick10", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK10
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK10].push_back(this);
#endif
        image = get_internal_image(10801);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick10_1575(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick10_1575(x, y);
}
class Loop7Back_1576 : public Backdrop
{
public:
    Loop7Back_1576(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 7 back", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_7_BACK
        manager.frame->back_instances[BACK_ID_LOOP_7_BACK].push_back(this);
#endif
        image = get_internal_image(3743);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_loop7back_1576(int x, int y)
{
    return new (Backdrop::pool.create()) Loop7Back_1576(x, y);
}
class LevelLayer116Back_1577 : public Backdrop
{
public:
    LevelLayer116Back_1577(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Layer1_16 back", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_LAYER1_16_BACK
        manager.frame->back_instances[BACK_ID_LEVEL_LAYER1_16_BACK].push_back(this);
#endif
        image = get_internal_image(2748);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_levellayer116back_1577(int x, int y)
{
    return new (Backdrop::pool.create()) LevelLayer116Back_1577(x, y);
}
class CaveSoil8_1578 : public Backdrop
{
public:
    CaveSoil8_1578(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 8", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_8
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_8].push_back(this);
#endif
        image = get_internal_image(10778);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil8_1578(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil8_1578(x, y);
}
class RMCaveBrick9_1579 : public Backdrop
{
public:
    RMCaveBrick9_1579(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick9", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK9
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK9].push_back(this);
#endif
        image = get_internal_image(10802);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmcavebrick9_1579(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick9_1579(x, y);
}
class CaveSoil13_1580 : public Backdrop
{
public:
    CaveSoil13_1580(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 13", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_13
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_13].push_back(this);
#endif
        image = get_internal_image(12500);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil13_1580(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil13_1580(x, y);
}
class CaveSoil10_1581 : public Backdrop
{
public:
    CaveSoil10_1581(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 10", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_10
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_10].push_back(this);
#endif
        image = get_internal_image(3460);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil10_1581(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil10_1581(x, y);
}
class RMUCurveCave_1582 : public Backdrop
{
public:
    RMUCurveCave_1582(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_UCurveCave", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_UCURVECAVE
        manager.frame->back_instances[BACK_ID_RM_UCURVECAVE].push_back(this);
#endif
        image = get_internal_image(7829);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmucurvecave_1582(int x, int y)
{
    return new (Backdrop::pool.create()) RMUCurveCave_1582(x, y);
}
class SignpostBack_1583 : public Backdrop
{
public:
    SignpostBack_1583(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Signpost_back", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SIGNPOST_BACK
        manager.frame->back_instances[BACK_ID_SIGNPOST_BACK].push_back(this);
#endif
        image = get_internal_image(3555);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_signpostback_1583(int x, int y)
{
    return new (Backdrop::pool.create()) SignpostBack_1583(x, y);
}
class CaveSoil19_1584 : public Backdrop
{
public:
    CaveSoil19_1584(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 19", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_19
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_19].push_back(this);
#endif
        image = get_internal_image(10734);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil19_1584(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil19_1584(x, y);
}
class CaveSoil28_1585 : public Backdrop
{
public:
    CaveSoil28_1585(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 28", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_28
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_28].push_back(this);
#endif
        image = get_internal_image(10789);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil28_1585(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil28_1585(x, y);
}
class CaveSoil30_1586 : public Backdrop
{
public:
    CaveSoil30_1586(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 30", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_30
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_30].push_back(this);
#endif
        image = get_internal_image(12504);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil30_1586(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil30_1586(x, y);
}
class CaveSoil31_1587 : public Backdrop
{
public:
    CaveSoil31_1587(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 31", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_31
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_31].push_back(this);
#endif
        image = get_internal_image(12506);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil31_1587(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil31_1587(x, y);
}
class CaveSoil20_1588 : public Backdrop
{
public:
    CaveSoil20_1588(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 20", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_20
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_20].push_back(this);
#endif
        image = get_internal_image(10731);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil20_1588(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil20_1588(x, y);
}
class CaveSoil29_1589 : public Backdrop
{
public:
    CaveSoil29_1589(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 29", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_29
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_29].push_back(this);
#endif
        image = get_internal_image(10788);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil29_1589(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil29_1589(x, y);
}
class Loop1_1590 : public Backdrop
{
public:
    Loop1_1590(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 1", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_1
        manager.frame->back_instances[BACK_ID_LOOP_1].push_back(this);
#endif
        image = get_internal_image(3150);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop1_1590(int x, int y)
{
    return new (Backdrop::pool.create()) Loop1_1590(x, y);
}
class Loop3_1591 : public Backdrop
{
public:
    Loop3_1591(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 3", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_3
        manager.frame->back_instances[BACK_ID_LOOP_3].push_back(this);
#endif
        image = get_internal_image(597);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop3_1591(int x, int y)
{
    return new (Backdrop::pool.create()) Loop3_1591(x, y);
}
class Loop5Back_1592 : public Backdrop
{
public:
    Loop5Back_1592(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 5 back", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_5_BACK
        manager.frame->back_instances[BACK_ID_LOOP_5_BACK].push_back(this);
#endif
        image = get_internal_image(926);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_loop5back_1592(int x, int y)
{
    return new (Backdrop::pool.create()) Loop5Back_1592(x, y);
}
class Loop2_1593 : public Backdrop
{
public:
    Loop2_1593(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 2", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_2
        manager.frame->back_instances[BACK_ID_LOOP_2].push_back(this);
#endif
        image = get_internal_image(3745);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop2_1593(int x, int y)
{
    return new (Backdrop::pool.create()) Loop2_1593(x, y);
}
class Loop4_1594 : public Backdrop
{
public:
    Loop4_1594(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 4", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_4
        manager.frame->back_instances[BACK_ID_LOOP_4].push_back(this);
#endif
        image = get_internal_image(924);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop4_1594(int x, int y)
{
    return new (Backdrop::pool.create()) Loop4_1594(x, y);
}
class Loop6Down_1595 : public Backdrop
{
public:
    Loop6Down_1595(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 6 down", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_6_DOWN
        manager.frame->back_instances[BACK_ID_LOOP_6_DOWN].push_back(this);
#endif
        image = get_internal_image(4078);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop6down_1595(int x, int y)
{
    return new (Backdrop::pool.create()) Loop6Down_1595(x, y);
}
class CaveSoil32_1596 : public Backdrop
{
public:
    CaveSoil32_1596(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 32", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_32
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_32].push_back(this);
#endif
        image = get_internal_image(10786);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil32_1596(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil32_1596(x, y);
}
class CaveSoil34_1597 : public Backdrop
{
public:
    CaveSoil34_1597(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 34", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_34
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_34].push_back(this);
#endif
        image = get_internal_image(10797);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil34_1597(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil34_1597(x, y);
}
class CaveElbowCurve1_1598 : public Backdrop
{
public:
    CaveElbowCurve1_1598(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave elbow curve 1", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_ELBOW_CURVE_1
        manager.frame->back_instances[BACK_ID_CAVE_ELBOW_CURVE_1].push_back(this);
#endif
        image = get_internal_image(584);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_caveelbowcurve1_1598(int x, int y)
{
    return new (Backdrop::pool.create()) CaveElbowCurve1_1598(x, y);
}
class CaveElbowCurve2_1599 : public Backdrop
{
public:
    CaveElbowCurve2_1599(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave elbow curve 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_ELBOW_CURVE_2
        manager.frame->back_instances[BACK_ID_CAVE_ELBOW_CURVE_2].push_back(this);
#endif
        image = get_internal_image(440);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_caveelbowcurve2_1599(int x, int y)
{
    return new (Backdrop::pool.create()) CaveElbowCurve2_1599(x, y);
}
class CaveElbowCurve3_1600 : public Backdrop
{
public:
    CaveElbowCurve3_1600(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave elbow curve 3", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_ELBOW_CURVE_3
        manager.frame->back_instances[BACK_ID_CAVE_ELBOW_CURVE_3].push_back(this);
#endif
        image = get_internal_image(608);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_caveelbowcurve3_1600(int x, int y)
{
    return new (Backdrop::pool.create()) CaveElbowCurve3_1600(x, y);
}
class CaveElbowCurve4_1601 : public Backdrop
{
public:
    CaveElbowCurve4_1601(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave elbow curve 4", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_ELBOW_CURVE_4
        manager.frame->back_instances[BACK_ID_CAVE_ELBOW_CURVE_4].push_back(this);
#endif
        image = get_internal_image(529);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_caveelbowcurve4_1601(int x, int y)
{
    return new (Backdrop::pool.create()) CaveElbowCurve4_1601(x, y);
}
class Backdrop4_1602 : public Backdrop
{
public:
    Backdrop4_1602(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_4
        manager.frame->back_instances[BACK_ID_BACKDROP_4].push_back(this);
#endif
        image = get_internal_image(12852);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop4_1602(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop4_1602(x, y);
}
class Loop6_1603 : public Backdrop
{
public:
    Loop6_1603(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 6", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_6
        manager.frame->back_instances[BACK_ID_LOOP_6].push_back(this);
#endif
        image = get_internal_image(2751);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop6_1603(int x, int y)
{
    return new (Backdrop::pool.create()) Loop6_1603(x, y);
}
class Loop7_1604 : public Backdrop
{
public:
    Loop7_1604(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 7", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_7
        manager.frame->back_instances[BACK_ID_LOOP_7].push_back(this);
#endif
        image = get_internal_image(945);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop7_1604(int x, int y)
{
    return new (Backdrop::pool.create()) Loop7_1604(x, y);
}
class RMCaveBrick15_1605 : public Backdrop
{
public:
    RMCaveBrick15_1605(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick15", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK15
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK15].push_back(this);
#endif
        image = get_internal_image(10809);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick15_1605(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick15_1605(x, y);
}
class CaveSoil35_1606 : public Backdrop
{
public:
    CaveSoil35_1606(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 35", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_35
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_35].push_back(this);
#endif
        image = get_internal_image(1456);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil35_1606(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil35_1606(x, y);
}
class CaveSoil38_1607 : public Backdrop
{
public:
    CaveSoil38_1607(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 38", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_38
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_38].push_back(this);
#endif
        image = get_internal_image(225);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil38_1607(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil38_1607(x, y);
}
class CaveSoil37_1608 : public Backdrop
{
public:
    CaveSoil37_1608(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 37", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_37
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_37].push_back(this);
#endif
        image = get_internal_image(715);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil37_1608(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil37_1608(x, y);
}
class Backdrop6_1609 : public Backdrop
{
public:
    Backdrop6_1609(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_6
        manager.frame->back_instances[BACK_ID_BACKDROP_6].push_back(this);
#endif
        image = get_internal_image(4082);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_backdrop6_1609(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop6_1609(x, y);
}
class SwitchWallBase_1610 : public Backdrop
{
public:
    SwitchWallBase_1610(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_WallBase", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_WALLBASE
        manager.frame->back_instances[BACK_ID_SWITCH_WALLBASE].push_back(this);
#endif
        image = get_internal_image(390);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchwallbase_1610(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchWallBase_1610(x, y);
}
static Image* images_levellayer117_1611_0_0[1];
static Direction direction_levellayer117_1611_0_0 = {0, 50, 50, 0, 1, images_levellayer117_1611_0_0, 1};
static Animation anim_levellayer117_1611_0 = {&direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, NULL, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0, &direction_levellayer117_1611_0_0};
static Animation * anim_array_levellayer117_1611[1] = {&anim_levellayer117_1611_0};
static Animations anim_levellayer117_1611 = {1, &anim_array_levellayer117_1611[0]};
static bool anim_levellayer117_1611_initialized;
class LevelLayer117_1611 : public Active
{
public:
    LevelLayer117_1611(int x, int y) : Active(x, y, LevelLayer117_1611_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_ 17", 16);
#endif
        this->animations = &anim_levellayer117_1611;
        if (!anim_levellayer117_1611_initialized) {
            anim_levellayer117_1611_initialized = true;
            images_levellayer117_1611_0_0[0] = get_internal_image(10795);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer117_1611(int x, int y)
{
    return new (Active::pool.create()) LevelLayer117_1611(x, y);
}
static Image* images_gimmickrollingplatformcave2_1612_0_0[1];
static Direction direction_gimmickrollingplatformcave2_1612_0_0 = {0, 50, 50, 0, 1, images_gimmickrollingplatformcave2_1612_0_0, 1};
static Animation anim_gimmickrollingplatformcave2_1612_0 = {&direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, NULL, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0, &direction_gimmickrollingplatformcave2_1612_0_0};
static Animation * anim_array_gimmickrollingplatformcave2_1612[1] = {&anim_gimmickrollingplatformcave2_1612_0};
static Animations anim_gimmickrollingplatformcave2_1612 = {1, &anim_array_gimmickrollingplatformcave2_1612[0]};
static bool anim_gimmickrollingplatformcave2_1612_initialized;
class GimmickRollingPlatformCave2_1612 : public Active
{
public:
    GimmickRollingPlatformCave2_1612(int x, int y) : Active(x, y, GimmickRollingPlatformCave2_1612_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RollingPlatformCave 2", 29);
#endif
        this->animations = &anim_gimmickrollingplatformcave2_1612;
        if (!anim_gimmickrollingplatformcave2_1612_initialized) {
            anim_gimmickrollingplatformcave2_1612_initialized = true;
            images_gimmickrollingplatformcave2_1612_0_0[0] = get_internal_image(7802);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrollingplatformcave2_1612(int x, int y)
{
    return new (Active::pool.create()) GimmickRollingPlatformCave2_1612(x, y);
}
static Image* images_breakableruins_1613_0_0[1];
static Direction direction_breakableruins_1613_0_0 = {0, 50, 50, 0, 1, images_breakableruins_1613_0_0, 1};
static Animation anim_breakableruins_1613_0 = {&direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, NULL, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0, &direction_breakableruins_1613_0_0};
static Animation * anim_array_breakableruins_1613[1] = {&anim_breakableruins_1613_0};
static Animations anim_breakableruins_1613 = {1, &anim_array_breakableruins_1613[0]};
static bool anim_breakableruins_1613_initialized;
class BreakableRuins_1613 : public Active
{
public:
    BreakableRuins_1613(int x, int y) : Active(x, y, BreakableRuins_1613_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableRuins", 14);
#endif
        this->animations = &anim_breakableruins_1613;
        if (!anim_breakableruins_1613_initialized) {
            anim_breakableruins_1613_initialized = true;
            images_breakableruins_1613_0_0[0] = get_internal_image(12501);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakableruins_1613(int x, int y)
{
    return new (Active::pool.create()) BreakableRuins_1613(x, y);
}
static Image* images_minibossganseki_1614_0_0[3];
static Direction direction_minibossganseki_1614_0_0 = {0, 50, 50, 0, -1, images_minibossganseki_1614_0_0, 3};
static Animation anim_minibossganseki_1614_0 = {&direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, NULL, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0, &direction_minibossganseki_1614_0_0};
static Image* images_minibossganseki_1614_7_0[23];
static Direction direction_minibossganseki_1614_7_0 = {0, 50, 50, 21, 1, images_minibossganseki_1614_7_0, 23};
static Animation anim_minibossganseki_1614_7 = {&direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, NULL, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0, &direction_minibossganseki_1614_7_0};
static Image* images_minibossganseki_1614_8_0[2];
static Direction direction_minibossganseki_1614_8_0 = {0, 50, 50, 0, -1, images_minibossganseki_1614_8_0, 2};
static Animation anim_minibossganseki_1614_8 = {&direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, NULL, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0, &direction_minibossganseki_1614_8_0};
static Image* images_minibossganseki_1614_10_0[9];
static Direction direction_minibossganseki_1614_10_0 = {0, 100, 100, 8, -1, images_minibossganseki_1614_10_0, 9};
static Animation anim_minibossganseki_1614_10 = {&direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, NULL, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0, &direction_minibossganseki_1614_10_0};
static Image* images_minibossganseki_1614_11_0[8];
static Direction direction_minibossganseki_1614_11_0 = {0, 50, 50, 7, 1, images_minibossganseki_1614_11_0, 8};
static Animation anim_minibossganseki_1614_11 = {&direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, NULL, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0, &direction_minibossganseki_1614_11_0};
static Animation * anim_array_minibossganseki_1614[12] = {&anim_minibossganseki_1614_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossganseki_1614_7, &anim_minibossganseki_1614_8, NULL, &anim_minibossganseki_1614_10, &anim_minibossganseki_1614_11};
static Animations anim_minibossganseki_1614 = {12, &anim_array_minibossganseki_1614[0]};
static bool anim_minibossganseki_1614_initialized;
class MinibossGanseki_1614 : public Active
{
public:
    MinibossGanseki_1614(int x, int y) : Active(x, y, MinibossGanseki_1614_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_Ganseki", 16);
#endif
        this->animations = &anim_minibossganseki_1614;
        if (!anim_minibossganseki_1614_initialized) {
            anim_minibossganseki_1614_initialized = true;
            images_minibossganseki_1614_0_0[0] = get_internal_image(13108);
            images_minibossganseki_1614_0_0[1] = get_internal_image(13109);
            images_minibossganseki_1614_0_0[2] = get_internal_image(13110);
            images_minibossganseki_1614_7_0[0] = get_internal_image(13114);
            images_minibossganseki_1614_7_0[1] = get_internal_image(13125);
            images_minibossganseki_1614_7_0[2] = get_internal_image(13127);
            images_minibossganseki_1614_7_0[3] = get_internal_image(13128);
            images_minibossganseki_1614_7_0[4] = get_internal_image(13130);
            images_minibossganseki_1614_7_0[5] = get_internal_image(13127);
            images_minibossganseki_1614_7_0[6] = get_internal_image(13114);
            images_minibossganseki_1614_7_0[7] = get_internal_image(13129);
            images_minibossganseki_1614_7_0[8] = get_internal_image(13132);
            images_minibossganseki_1614_7_0[9] = get_internal_image(13133);
            images_minibossganseki_1614_7_0[10] = get_internal_image(13132);
            images_minibossganseki_1614_7_0[11] = get_internal_image(13129);
            images_minibossganseki_1614_7_0[12] = get_internal_image(13131);
            images_minibossganseki_1614_7_0[13] = get_internal_image(13114);
            images_minibossganseki_1614_7_0[14] = get_internal_image(13114);
            images_minibossganseki_1614_7_0[15] = get_internal_image(13115);
            images_minibossganseki_1614_7_0[16] = get_internal_image(13116);
            images_minibossganseki_1614_7_0[17] = get_internal_image(13117);
            images_minibossganseki_1614_7_0[18] = get_internal_image(13114);
            images_minibossganseki_1614_7_0[19] = get_internal_image(13115);
            images_minibossganseki_1614_7_0[20] = get_internal_image(13116);
            images_minibossganseki_1614_7_0[21] = get_internal_image(13117);
            images_minibossganseki_1614_7_0[22] = get_internal_image(13114);
            images_minibossganseki_1614_8_0[0] = get_internal_image(13118);
            images_minibossganseki_1614_8_0[1] = get_internal_image(13120);
            images_minibossganseki_1614_10_0[0] = get_internal_image(13108);
            images_minibossganseki_1614_10_0[1] = get_internal_image(13123);
            images_minibossganseki_1614_10_0[2] = get_internal_image(13121);
            images_minibossganseki_1614_10_0[3] = get_internal_image(13122);
            images_minibossganseki_1614_10_0[4] = get_internal_image(13119);
            images_minibossganseki_1614_10_0[5] = get_internal_image(13126);
            images_minibossganseki_1614_10_0[6] = get_internal_image(13124);
            images_minibossganseki_1614_10_0[7] = get_internal_image(13111);
            images_minibossganseki_1614_10_0[8] = get_internal_image(13114);
            images_minibossganseki_1614_11_0[0] = get_internal_image(13111);
            images_minibossganseki_1614_11_0[1] = get_internal_image(13124);
            images_minibossganseki_1614_11_0[2] = get_internal_image(13126);
            images_minibossganseki_1614_11_0[3] = get_internal_image(13119);
            images_minibossganseki_1614_11_0[4] = get_internal_image(13122);
            images_minibossganseki_1614_11_0[5] = get_internal_image(13121);
            images_minibossganseki_1614_11_0[6] = get_internal_image(13123);
            images_minibossganseki_1614_11_0[7] = get_internal_image(13108);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 7);
        alterables->values.set(9, -1);
        alterables->values.set(14, 1);
        alterables->values.set(18, 20);
    }
};
FrameObject * create_minibossganseki_1614(int x, int y)
{
    return new (Active::pool.create()) MinibossGanseki_1614(x, y);
}
static Image* images_minibossgansekicap_1615_0_0[1];
static Direction direction_minibossgansekicap_1615_0_0 = {0, 50, 50, 0, 1, images_minibossgansekicap_1615_0_0, 1};
static Animation anim_minibossgansekicap_1615_0 = {&direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, NULL, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0, &direction_minibossgansekicap_1615_0_0};
static Image* images_minibossgansekicap_1615_7_0[4];
static Direction direction_minibossgansekicap_1615_7_0 = {0, 50, 50, 0, 2, images_minibossgansekicap_1615_7_0, 4};
static Animation anim_minibossgansekicap_1615_7 = {&direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, NULL, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0, &direction_minibossgansekicap_1615_7_0};
static Animation * anim_array_minibossgansekicap_1615[8] = {&anim_minibossgansekicap_1615_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossgansekicap_1615_7};
static Animations anim_minibossgansekicap_1615 = {8, &anim_array_minibossgansekicap_1615[0]};
static bool anim_minibossgansekicap_1615_initialized;
class MinibossGansekiCap_1615 : public Active
{
public:
    MinibossGansekiCap_1615(int x, int y) : Active(x, y, MinibossGansekiCap_1615_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_GansekiCap", 19);
#endif
        set_visible(false);
        this->animations = &anim_minibossgansekicap_1615;
        if (!anim_minibossgansekicap_1615_initialized) {
            anim_minibossgansekicap_1615_initialized = true;
            images_minibossgansekicap_1615_0_0[0] = get_internal_image(13111);
            images_minibossgansekicap_1615_7_0[0] = get_internal_image(13134);
            images_minibossgansekicap_1615_7_0[1] = get_internal_image(13135);
            images_minibossgansekicap_1615_7_0[2] = get_internal_image(13136);
            images_minibossgansekicap_1615_7_0[3] = get_internal_image(13137);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossgansekicap_1615(int x, int y)
{
    return new (Active::pool.create()) MinibossGansekiCap_1615(x, y);
}
static Image* images_minibossgansekispike1_1616_0_0[1];
static Direction direction_minibossgansekispike1_1616_0_0 = {0, 50, 50, 0, 1, images_minibossgansekispike1_1616_0_0, 1};
static Animation anim_minibossgansekispike1_1616_0 = {&direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, NULL, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0, &direction_minibossgansekispike1_1616_0_0};
static Animation * anim_array_minibossgansekispike1_1616[1] = {&anim_minibossgansekispike1_1616_0};
static Animations anim_minibossgansekispike1_1616 = {1, &anim_array_minibossgansekispike1_1616[0]};
static bool anim_minibossgansekispike1_1616_initialized;
class MinibossGansekiSpike1_1616 : public Active
{
public:
    MinibossGansekiSpike1_1616(int x, int y) : Active(x, y, MinibossGansekiSpike1_1616_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_GansekiSpike 1", 23);
#endif
        this->animations = &anim_minibossgansekispike1_1616;
        if (!anim_minibossgansekispike1_1616_initialized) {
            anim_minibossgansekispike1_1616_initialized = true;
            images_minibossgansekispike1_1616_0_0[0] = get_internal_image(13112);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossgansekispike1_1616(int x, int y)
{
    return new (Active::pool.create()) MinibossGansekiSpike1_1616(x, y);
}
static Image* images_minibossgansekispike2_1617_0_0[1];
static Direction direction_minibossgansekispike2_1617_0_0 = {0, 50, 50, 0, 1, images_minibossgansekispike2_1617_0_0, 1};
static Animation anim_minibossgansekispike2_1617_0 = {&direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, NULL, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0, &direction_minibossgansekispike2_1617_0_0};
static Animation * anim_array_minibossgansekispike2_1617[1] = {&anim_minibossgansekispike2_1617_0};
static Animations anim_minibossgansekispike2_1617 = {1, &anim_array_minibossgansekispike2_1617[0]};
static bool anim_minibossgansekispike2_1617_initialized;
class MinibossGansekiSpike2_1617 : public Active
{
public:
    MinibossGansekiSpike2_1617(int x, int y) : Active(x, y, MinibossGansekiSpike2_1617_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_GansekiSpike 2", 23);
#endif
        this->animations = &anim_minibossgansekispike2_1617;
        if (!anim_minibossgansekispike2_1617_initialized) {
            anim_minibossgansekispike2_1617_initialized = true;
            images_minibossgansekispike2_1617_0_0[0] = get_internal_image(13113);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossgansekispike2_1617(int x, int y)
{
    return new (Active::pool.create()) MinibossGansekiSpike2_1617(x, y);
}
static Image* images_minibossgansekispike3_1618_0_0[1];
static Direction direction_minibossgansekispike3_1618_0_0 = {0, 50, 50, 0, 1, images_minibossgansekispike3_1618_0_0, 1};
static Animation anim_minibossgansekispike3_1618_0 = {&direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, NULL, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0, &direction_minibossgansekispike3_1618_0_0};
static Animation * anim_array_minibossgansekispike3_1618[1] = {&anim_minibossgansekispike3_1618_0};
static Animations anim_minibossgansekispike3_1618 = {1, &anim_array_minibossgansekispike3_1618[0]};
static bool anim_minibossgansekispike3_1618_initialized;
class MinibossGansekiSpike3_1618 : public Active
{
public:
    MinibossGansekiSpike3_1618(int x, int y) : Active(x, y, MinibossGansekiSpike3_1618_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_GansekiSpike 3", 23);
#endif
        this->animations = &anim_minibossgansekispike3_1618;
        if (!anim_minibossgansekispike3_1618_initialized) {
            anim_minibossgansekispike3_1618_initialized = true;
            images_minibossgansekispike3_1618_0_0[0] = get_internal_image(13113);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossgansekispike3_1618(int x, int y)
{
    return new (Active::pool.create()) MinibossGansekiSpike3_1618(x, y);
}
static Image* images_minibossgansekispike4_1619_0_0[1];
static Direction direction_minibossgansekispike4_1619_0_0 = {0, 50, 50, 0, 1, images_minibossgansekispike4_1619_0_0, 1};
static Animation anim_minibossgansekispike4_1619_0 = {&direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, NULL, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0, &direction_minibossgansekispike4_1619_0_0};
static Animation * anim_array_minibossgansekispike4_1619[1] = {&anim_minibossgansekispike4_1619_0};
static Animations anim_minibossgansekispike4_1619 = {1, &anim_array_minibossgansekispike4_1619[0]};
static bool anim_minibossgansekispike4_1619_initialized;
class MinibossGansekiSpike4_1619 : public Active
{
public:
    MinibossGansekiSpike4_1619(int x, int y) : Active(x, y, MinibossGansekiSpike4_1619_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_GansekiSpike 4", 23);
#endif
        this->animations = &anim_minibossgansekispike4_1619;
        if (!anim_minibossgansekispike4_1619_initialized) {
            anim_minibossgansekispike4_1619_initialized = true;
            images_minibossgansekispike4_1619_0_0[0] = get_internal_image(13112);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossgansekispike4_1619(int x, int y)
{
    return new (Active::pool.create()) MinibossGansekiSpike4_1619(x, y);
}
static Image* images_enemysentinel_1620_0_0[8];
static Direction direction_enemysentinel_1620_0_0 = {0, 20, 20, 0, -1, images_enemysentinel_1620_0_0, 8};
static Animation anim_enemysentinel_1620_0 = {&direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, NULL, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0, &direction_enemysentinel_1620_0_0};
static Image* images_enemysentinel_1620_7_0[2];
static Direction direction_enemysentinel_1620_7_0 = {0, 50, 50, 0, -1, images_enemysentinel_1620_7_0, 2};
static Image* images_enemysentinel_1620_7_8[2];
static Direction direction_enemysentinel_1620_7_8 = {8, 50, 50, 0, -1, images_enemysentinel_1620_7_8, 2};
static Image* images_enemysentinel_1620_7_16[2];
static Direction direction_enemysentinel_1620_7_16 = {16, 50, 50, 0, -1, images_enemysentinel_1620_7_16, 2};
static Image* images_enemysentinel_1620_7_24[2];
static Direction direction_enemysentinel_1620_7_24 = {24, 50, 50, 0, -1, images_enemysentinel_1620_7_24, 2};
static Animation anim_enemysentinel_1620_7 = {&direction_enemysentinel_1620_7_0, &direction_enemysentinel_1620_7_0, &direction_enemysentinel_1620_7_0, &direction_enemysentinel_1620_7_0, NULL, &direction_enemysentinel_1620_7_8, &direction_enemysentinel_1620_7_8, &direction_enemysentinel_1620_7_8, &direction_enemysentinel_1620_7_8, &direction_enemysentinel_1620_7_8, &direction_enemysentinel_1620_7_8, &direction_enemysentinel_1620_7_8, NULL, &direction_enemysentinel_1620_7_16, &direction_enemysentinel_1620_7_16, &direction_enemysentinel_1620_7_16, &direction_enemysentinel_1620_7_16, &direction_enemysentinel_1620_7_16, &direction_enemysentinel_1620_7_16, &direction_enemysentinel_1620_7_16, NULL, &direction_enemysentinel_1620_7_24, &direction_enemysentinel_1620_7_24, &direction_enemysentinel_1620_7_24, &direction_enemysentinel_1620_7_24, &direction_enemysentinel_1620_7_24, &direction_enemysentinel_1620_7_24, &direction_enemysentinel_1620_7_24, NULL, &direction_enemysentinel_1620_7_0, &direction_enemysentinel_1620_7_0, &direction_enemysentinel_1620_7_0};
static Animation * anim_array_enemysentinel_1620[8] = {&anim_enemysentinel_1620_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemysentinel_1620_7};
static Animations anim_enemysentinel_1620 = {8, &anim_array_enemysentinel_1620[0]};
static bool anim_enemysentinel_1620_initialized;
class EnemySentinel_1620 : public Active
{
public:
    EnemySentinel_1620(int x, int y) : Active(x, y, EnemySentinel_1620_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Sentinel", 14);
#endif
        this->animations = &anim_enemysentinel_1620;
        if (!anim_enemysentinel_1620_initialized) {
            anim_enemysentinel_1620_initialized = true;
            images_enemysentinel_1620_0_0[0] = get_internal_image(13182);
            images_enemysentinel_1620_0_0[1] = get_internal_image(13183);
            images_enemysentinel_1620_0_0[2] = get_internal_image(13184);
            images_enemysentinel_1620_0_0[3] = get_internal_image(13185);
            images_enemysentinel_1620_0_0[4] = get_internal_image(13186);
            images_enemysentinel_1620_0_0[5] = get_internal_image(13187);
            images_enemysentinel_1620_0_0[6] = get_internal_image(13188);
            images_enemysentinel_1620_0_0[7] = get_internal_image(13189);
            images_enemysentinel_1620_7_0[0] = get_internal_image(13191);
            images_enemysentinel_1620_7_0[1] = get_internal_image(13182);
            images_enemysentinel_1620_7_8[0] = get_internal_image(13192);
            images_enemysentinel_1620_7_8[1] = get_internal_image(13184);
            images_enemysentinel_1620_7_16[0] = get_internal_image(13190);
            images_enemysentinel_1620_7_16[1] = get_internal_image(13186);
            images_enemysentinel_1620_7_24[0] = get_internal_image(13193);
            images_enemysentinel_1620_7_24[1] = get_internal_image(13188);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_enemysentinel_1620(int x, int y)
{
    return new (Active::pool.create()) EnemySentinel_1620(x, y);
}
static Image* images_gimmickrollingplatformcave_1621_0_0[1];
static Direction direction_gimmickrollingplatformcave_1621_0_0 = {0, 50, 50, 0, 1, images_gimmickrollingplatformcave_1621_0_0, 1};
static Animation anim_gimmickrollingplatformcave_1621_0 = {&direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, NULL, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0, &direction_gimmickrollingplatformcave_1621_0_0};
static Animation * anim_array_gimmickrollingplatformcave_1621[1] = {&anim_gimmickrollingplatformcave_1621_0};
static Animations anim_gimmickrollingplatformcave_1621 = {1, &anim_array_gimmickrollingplatformcave_1621[0]};
static bool anim_gimmickrollingplatformcave_1621_initialized;
class GimmickRollingPlatformCave_1621 : public Active
{
public:
    GimmickRollingPlatformCave_1621(int x, int y) : Active(x, y, GimmickRollingPlatformCave_1621_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Gimmick_RollingPlatformCave", 27);
#endif
        this->animations = &anim_gimmickrollingplatformcave_1621;
        if (!anim_gimmickrollingplatformcave_1621_initialized) {
            anim_gimmickrollingplatformcave_1621_initialized = true;
            images_gimmickrollingplatformcave_1621_0_0[0] = get_internal_image(7410);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 180);
        alterables->values.set(2, 192);
        alterables->values.set(4, 180);
        alterables->values.set(6, -192);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickrollingplatformcave_1621(int x, int y)
{
    return new (Active::pool.create()) GimmickRollingPlatformCave_1621(x, y);
}
static Image* images_levellayer115_1622_0_0[1];
static Direction direction_levellayer115_1622_0_0 = {0, 50, 50, 0, 1, images_levellayer115_1622_0_0, 1};
static Animation anim_levellayer115_1622_0 = {&direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, NULL, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0, &direction_levellayer115_1622_0_0};
static Animation * anim_array_levellayer115_1622[1] = {&anim_levellayer115_1622_0};
static Animations anim_levellayer115_1622 = {1, &anim_array_levellayer115_1622[0]};
static bool anim_levellayer115_1622_initialized;
class LevelLayer115_1622 : public Active
{
public:
    LevelLayer115_1622(int x, int y) : Active(x, y, LevelLayer115_1622_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_15", 15);
#endif
        this->animations = &anim_levellayer115_1622;
        if (!anim_levellayer115_1622_initialized) {
            anim_levellayer115_1622_initialized = true;
            images_levellayer115_1622_0_0[0] = get_internal_image(3108);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellayer115_1622(int x, int y)
{
    return new (Active::pool.create()) LevelLayer115_1622(x, y);
}
static Image* images_levellayer002_1623_0_0[1];
static Direction direction_levellayer002_1623_0_0 = {0, 50, 50, 0, 1, images_levellayer002_1623_0_0, 1};
static Animation anim_levellayer002_1623_0 = {&direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, NULL, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0, &direction_levellayer002_1623_0_0};
static Animation * anim_array_levellayer002_1623[1] = {&anim_levellayer002_1623_0};
static Animations anim_levellayer002_1623 = {1, &anim_array_levellayer002_1623[0]};
static bool anim_levellayer002_1623_initialized;
class LevelLayer002_1623 : public Active
{
public:
    LevelLayer002_1623(int x, int y) : Active(x, y, LevelLayer002_1623_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_02", 15);
#endif
        this->animations = &anim_levellayer002_1623;
        if (!anim_levellayer002_1623_initialized) {
            anim_levellayer002_1623_initialized = true;
            images_levellayer002_1623_0_0[0] = get_internal_image(644);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellayer002_1623(int x, int y)
{
    return new (Active::pool.create()) LevelLayer002_1623(x, y);
}
