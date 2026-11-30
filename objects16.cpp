#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_levellayer001_1624_0_0[1];
static Direction direction_levellayer001_1624_0_0 = {0, 50, 50, 0, 1, images_levellayer001_1624_0_0, 1};
static Animation anim_levellayer001_1624_0 = {&direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, NULL, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0, &direction_levellayer001_1624_0_0};
static Animation * anim_array_levellayer001_1624[1] = {&anim_levellayer001_1624_0};
static Animations anim_levellayer001_1624 = {1, &anim_array_levellayer001_1624[0]};
static bool anim_levellayer001_1624_initialized;
class LevelLayer001_1624 : public Active
{
public:
    LevelLayer001_1624(int x, int y) : Active(x, y, LevelLayer001_1624_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_01", 15);
#endif
        this->animations = &anim_levellayer001_1624;
        if (!anim_levellayer001_1624_initialized) {
            anim_levellayer001_1624_initialized = true;
            images_levellayer001_1624_0_0[0] = get_internal_image(3434);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellayer001_1624(int x, int y)
{
    return new (Active::pool.create()) LevelLayer001_1624(x, y);
}
static Image* images_levellayer02_1625_0_0[1];
static Direction direction_levellayer02_1625_0_0 = {0, 50, 50, 0, 1, images_levellayer02_1625_0_0, 1};
static Animation anim_levellayer02_1625_0 = {&direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, NULL, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0, &direction_levellayer02_1625_0_0};
static Animation * anim_array_levellayer02_1625[1] = {&anim_levellayer02_1625_0};
static Animations anim_levellayer02_1625 = {1, &anim_array_levellayer02_1625[0]};
static bool anim_levellayer02_1625_initialized;
class LevelLayer02_1625 : public Active
{
public:
    LevelLayer02_1625(int x, int y) : Active(x, y, LevelLayer02_1625_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_ 2", 15);
#endif
        this->animations = &anim_levellayer02_1625;
        if (!anim_levellayer02_1625_initialized) {
            anim_levellayer02_1625_initialized = true;
            images_levellayer02_1625_0_0[0] = get_internal_image(1989);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellayer02_1625(int x, int y)
{
    return new (Active::pool.create()) LevelLayer02_1625(x, y);
}
static Image* images_levellayer015_1626_0_0[1];
static Direction direction_levellayer015_1626_0_0 = {0, 50, 50, 0, 1, images_levellayer015_1626_0_0, 1};
static Animation anim_levellayer015_1626_0 = {&direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, NULL, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0, &direction_levellayer015_1626_0_0};
static Animation * anim_array_levellayer015_1626[1] = {&anim_levellayer015_1626_0};
static Animations anim_levellayer015_1626 = {1, &anim_array_levellayer015_1626[0]};
static bool anim_levellayer015_1626_initialized;
class LevelLayer015_1626 : public Active
{
public:
    LevelLayer015_1626(int x, int y) : Active(x, y, LevelLayer015_1626_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_15", 15);
#endif
        this->animations = &anim_levellayer015_1626;
        if (!anim_levellayer015_1626_initialized) {
            anim_levellayer015_1626_initialized = true;
            images_levellayer015_1626_0_0[0] = get_internal_image(904);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer015_1626(int x, int y)
{
    return new (Active::pool.create()) LevelLayer015_1626(x, y);
}
static Image* images_gimmickdrillplatform_1627_0_0[4];
static Direction direction_gimmickdrillplatform_1627_0_0 = {0, 100, 100, 0, -1, images_gimmickdrillplatform_1627_0_0, 4};
static Image* images_gimmickdrillplatform_1627_0_8[2];
static Direction direction_gimmickdrillplatform_1627_0_8 = {8, 50, 50, 0, 1, images_gimmickdrillplatform_1627_0_8, 2};
static Image* images_gimmickdrillplatform_1627_0_24[1];
static Direction direction_gimmickdrillplatform_1627_0_24 = {24, 50, 50, 0, 1, images_gimmickdrillplatform_1627_0_24, 1};
static Animation anim_gimmickdrillplatform_1627_0 = {&direction_gimmickdrillplatform_1627_0_0, &direction_gimmickdrillplatform_1627_0_0, &direction_gimmickdrillplatform_1627_0_0, &direction_gimmickdrillplatform_1627_0_0, NULL, &direction_gimmickdrillplatform_1627_0_8, &direction_gimmickdrillplatform_1627_0_8, &direction_gimmickdrillplatform_1627_0_8, &direction_gimmickdrillplatform_1627_0_8, &direction_gimmickdrillplatform_1627_0_8, &direction_gimmickdrillplatform_1627_0_8, &direction_gimmickdrillplatform_1627_0_8, &direction_gimmickdrillplatform_1627_0_8, &direction_gimmickdrillplatform_1627_0_8, &direction_gimmickdrillplatform_1627_0_8, &direction_gimmickdrillplatform_1627_0_8, NULL, &direction_gimmickdrillplatform_1627_0_24, &direction_gimmickdrillplatform_1627_0_24, &direction_gimmickdrillplatform_1627_0_24, &direction_gimmickdrillplatform_1627_0_24, &direction_gimmickdrillplatform_1627_0_24, &direction_gimmickdrillplatform_1627_0_24, &direction_gimmickdrillplatform_1627_0_24, &direction_gimmickdrillplatform_1627_0_24, &direction_gimmickdrillplatform_1627_0_24, &direction_gimmickdrillplatform_1627_0_24, &direction_gimmickdrillplatform_1627_0_24, NULL, &direction_gimmickdrillplatform_1627_0_0, &direction_gimmickdrillplatform_1627_0_0, &direction_gimmickdrillplatform_1627_0_0};
static Animation * anim_array_gimmickdrillplatform_1627[1] = {&anim_gimmickdrillplatform_1627_0};
static Animations anim_gimmickdrillplatform_1627 = {1, &anim_array_gimmickdrillplatform_1627[0]};
static bool anim_gimmickdrillplatform_1627_initialized;
class GimmickDrillPlatform_1627 : public Active
{
public:
    GimmickDrillPlatform_1627(int x, int y) : Active(x, y, GimmickDrillPlatform_1627_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_DrillPlatform", 21);
#endif
        this->animations = &anim_gimmickdrillplatform_1627;
        if (!anim_gimmickdrillplatform_1627_initialized) {
            anim_gimmickdrillplatform_1627_initialized = true;
            images_gimmickdrillplatform_1627_0_0[0] = get_internal_image(7354);
            images_gimmickdrillplatform_1627_0_0[1] = get_internal_image(7476);
            images_gimmickdrillplatform_1627_0_0[2] = get_internal_image(7475);
            images_gimmickdrillplatform_1627_0_0[3] = get_internal_image(7462);
            images_gimmickdrillplatform_1627_0_8[0] = get_internal_image(3173);
            images_gimmickdrillplatform_1627_0_8[1] = get_internal_image(3515);
            images_gimmickdrillplatform_1627_0_24[0] = get_internal_image(7349);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickdrillplatform_1627(int x, int y)
{
    return new (Active::pool.create()) GimmickDrillPlatform_1627(x, y);
}
static Image* images_levellayer1loop2_1628_0_0[1];
static Direction direction_levellayer1loop2_1628_0_0 = {0, 50, 50, 0, 1, images_levellayer1loop2_1628_0_0, 1};
static Animation anim_levellayer1loop2_1628_0 = {&direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, NULL, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0, &direction_levellayer1loop2_1628_0_0};
static Animation * anim_array_levellayer1loop2_1628[1] = {&anim_levellayer1loop2_1628_0};
static Animations anim_levellayer1loop2_1628 = {1, &anim_array_levellayer1loop2_1628[0]};
static bool anim_levellayer1loop2_1628_initialized;
class LevelLayer1Loop2_1628 : public Active
{
public:
    LevelLayer1Loop2_1628(int x, int y) : Active(x, y, LevelLayer1Loop2_1628_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_Loop 2", 19);
#endif
        this->animations = &anim_levellayer1loop2_1628;
        if (!anim_levellayer1loop2_1628_initialized) {
            anim_levellayer1loop2_1628_initialized = true;
            images_levellayer1loop2_1628_0_0[0] = get_internal_image(4082);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer1loop2_1628(int x, int y)
{
    return new (Active::pool.create()) LevelLayer1Loop2_1628(x, y);
}
static Image* images_levellayer03_1629_0_0[1];
static Direction direction_levellayer03_1629_0_0 = {0, 50, 50, 0, 1, images_levellayer03_1629_0_0, 1};
static Animation anim_levellayer03_1629_0 = {&direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, NULL, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0, &direction_levellayer03_1629_0_0};
static Animation * anim_array_levellayer03_1629[1] = {&anim_levellayer03_1629_0};
static Animations anim_levellayer03_1629 = {1, &anim_array_levellayer03_1629[0]};
static bool anim_levellayer03_1629_initialized;
class LevelLayer03_1629 : public Active
{
public:
    LevelLayer03_1629(int x, int y) : Active(x, y, LevelLayer03_1629_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_ 3", 15);
#endif
        this->animations = &anim_levellayer03_1629;
        if (!anim_levellayer03_1629_initialized) {
            anim_levellayer03_1629_initialized = true;
            images_levellayer03_1629_0_0[0] = get_internal_image(3741);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellayer03_1629(int x, int y)
{
    return new (Active::pool.create()) LevelLayer03_1629(x, y);
}
static Image* images_levelrmplatform_1630_0_0[1];
static Direction direction_levelrmplatform_1630_0_0 = {0, 50, 50, 0, 1, images_levelrmplatform_1630_0_0, 1};
static Animation anim_levelrmplatform_1630_0 = {&direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, NULL, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0, &direction_levelrmplatform_1630_0_0};
static Animation * anim_array_levelrmplatform_1630[1] = {&anim_levelrmplatform_1630_0};
static Animations anim_levelrmplatform_1630 = {1, &anim_array_levelrmplatform_1630[0]};
static bool anim_levelrmplatform_1630_initialized;
class LevelRMPlatform_1630 : public Active
{
public:
    LevelRMPlatform_1630(int x, int y) : Active(x, y, LevelRMPlatform_1630_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Level_RMPlatform", 16);
#endif
        this->animations = &anim_levelrmplatform_1630;
        if (!anim_levelrmplatform_1630_initialized) {
            anim_levelrmplatform_1630_initialized = true;
            images_levelrmplatform_1630_0_0[0] = get_internal_image(10787);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelrmplatform_1630(int x, int y)
{
    return new (Active::pool.create()) LevelRMPlatform_1630(x, y);
}
static Image* images_switchpressureplate_1631_0_0[1];
static Direction direction_switchpressureplate_1631_0_0 = {0, 50, 50, 0, 1, images_switchpressureplate_1631_0_0, 1};
static Animation anim_switchpressureplate_1631_0 = {&direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, NULL, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0, &direction_switchpressureplate_1631_0_0};
static Animation * anim_array_switchpressureplate_1631[1] = {&anim_switchpressureplate_1631_0};
static Animations anim_switchpressureplate_1631 = {1, &anim_array_switchpressureplate_1631[0]};
static bool anim_switchpressureplate_1631_initialized;
class SwitchPressurePlate_1631 : public Active
{
public:
    SwitchPressurePlate_1631(int x, int y) : Active(x, y, SwitchPressurePlate_1631_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_PressurePlate", 20);
#endif
        this->animations = &anim_switchpressureplate_1631;
        if (!anim_switchpressureplate_1631_initialized) {
            anim_switchpressureplate_1631_initialized = true;
            images_switchpressureplate_1631_0_0[0] = get_internal_image(1096);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchpressureplate_1631(int x, int y)
{
    return new (Active::pool.create()) SwitchPressurePlate_1631(x, y);
}
static Image* images_switchdoor_1632_0_0[1];
static Direction direction_switchdoor_1632_0_0 = {0, 50, 50, 0, 1, images_switchdoor_1632_0_0, 1};
static Animation anim_switchdoor_1632_0 = {&direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, NULL, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0, &direction_switchdoor_1632_0_0};
static Animation * anim_array_switchdoor_1632[1] = {&anim_switchdoor_1632_0};
static Animations anim_switchdoor_1632 = {1, &anim_array_switchdoor_1632[0]};
static bool anim_switchdoor_1632_initialized;
class SwitchDoor_1632 : public Active
{
public:
    SwitchDoor_1632(int x, int y) : Active(x, y, SwitchDoor_1632_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Switch_Door", 11);
#endif
        this->animations = &anim_switchdoor_1632;
        if (!anim_switchdoor_1632_initialized) {
            anim_switchdoor_1632_initialized = true;
            images_switchdoor_1632_0_0[0] = get_internal_image(13181);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchdoor_1632(int x, int y)
{
    return new (Active::pool.create()) SwitchDoor_1632(x, y);
}
static Image* images_gatewayfront2_1633_0_0[1];
static Direction direction_gatewayfront2_1633_0_0 = {0, 50, 50, 0, 1, images_gatewayfront2_1633_0_0, 1};
static Animation anim_gatewayfront2_1633_0 = {&direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, NULL, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0, &direction_gatewayfront2_1633_0_0};
static Animation * anim_array_gatewayfront2_1633[1] = {&anim_gatewayfront2_1633_0};
static Animations anim_gatewayfront2_1633 = {1, &anim_array_gatewayfront2_1633[0]};
static bool anim_gatewayfront2_1633_initialized;
class GatewayFront2_1633 : public Active
{
public:
    GatewayFront2_1633(int x, int y) : Active(x, y, GatewayFront2_1633_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gateway front 2", 15);
#endif
        this->animations = &anim_gatewayfront2_1633;
        if (!anim_gatewayfront2_1633_initialized) {
            anim_gatewayfront2_1633_initialized = true;
            images_gatewayfront2_1633_0_0[0] = get_internal_image(506);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gatewayfront2_1633(int x, int y)
{
    return new (Active::pool.create()) GatewayFront2_1633(x, y);
}
static Image* images_objectjumppad_1634_0_0[1];
static Direction direction_objectjumppad_1634_0_0 = {0, 25, 25, 0, -1, images_objectjumppad_1634_0_0, 1};
static Image* images_objectjumppad_1634_0_1[4];
static Direction direction_objectjumppad_1634_0_1 = {1, 25, 25, 0, -1, images_objectjumppad_1634_0_1, 4};
static Image* images_objectjumppad_1634_0_2[1];
static Direction direction_objectjumppad_1634_0_2 = {2, 25, 25, 0, -1, images_objectjumppad_1634_0_2, 1};
static Animation anim_objectjumppad_1634_0 = {&direction_objectjumppad_1634_0_0, &direction_objectjumppad_1634_0_1, &direction_objectjumppad_1634_0_2, &direction_objectjumppad_1634_0_2, &direction_objectjumppad_1634_0_2, &direction_objectjumppad_1634_0_2, &direction_objectjumppad_1634_0_2, &direction_objectjumppad_1634_0_2, &direction_objectjumppad_1634_0_2, &direction_objectjumppad_1634_0_2, &direction_objectjumppad_1634_0_2, &direction_objectjumppad_1634_0_2, &direction_objectjumppad_1634_0_2, &direction_objectjumppad_1634_0_2, &direction_objectjumppad_1634_0_2, &direction_objectjumppad_1634_0_2, &direction_objectjumppad_1634_0_2, NULL, &direction_objectjumppad_1634_0_0, &direction_objectjumppad_1634_0_0, &direction_objectjumppad_1634_0_0, &direction_objectjumppad_1634_0_0, &direction_objectjumppad_1634_0_0, &direction_objectjumppad_1634_0_0, &direction_objectjumppad_1634_0_0, &direction_objectjumppad_1634_0_0, &direction_objectjumppad_1634_0_0, &direction_objectjumppad_1634_0_0, &direction_objectjumppad_1634_0_0, &direction_objectjumppad_1634_0_0, &direction_objectjumppad_1634_0_0, &direction_objectjumppad_1634_0_0};
static Animation * anim_array_objectjumppad_1634[1] = {&anim_objectjumppad_1634_0};
static Animations anim_objectjumppad_1634 = {1, &anim_array_objectjumppad_1634[0]};
static bool anim_objectjumppad_1634_initialized;
class ObjectJumppad_1634 : public Active
{
public:
    ObjectJumppad_1634(int x, int y) : Active(x, y, ObjectJumppad_1634_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Jumppad", 14);
#endif
        this->animations = &anim_objectjumppad_1634;
        if (!anim_objectjumppad_1634_initialized) {
            anim_objectjumppad_1634_initialized = true;
            images_objectjumppad_1634_0_0[0] = get_internal_image(4939);
            images_objectjumppad_1634_0_1[0] = get_internal_image(4938);
            images_objectjumppad_1634_0_1[1] = get_internal_image(4940);
            images_objectjumppad_1634_0_1[2] = get_internal_image(4943);
            images_objectjumppad_1634_0_1[3] = get_internal_image(4945);
            images_objectjumppad_1634_0_2[0] = get_internal_image(4939);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectjumppad_1634(int x, int y)
{
    return new (Active::pool.create()) ObjectJumppad_1634(x, y);
}
static Image* images_gatewayfront_1635_0_0[1];
static Direction direction_gatewayfront_1635_0_0 = {0, 50, 50, 0, 1, images_gatewayfront_1635_0_0, 1};
static Animation anim_gatewayfront_1635_0 = {&direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, NULL, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0, &direction_gatewayfront_1635_0_0};
static Animation * anim_array_gatewayfront_1635[1] = {&anim_gatewayfront_1635_0};
static Animations anim_gatewayfront_1635 = {1, &anim_array_gatewayfront_1635[0]};
static bool anim_gatewayfront_1635_initialized;
class GatewayFront_1635 : public Active
{
public:
    GatewayFront_1635(int x, int y) : Active(x, y, GatewayFront_1635_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gateway front", 13);
#endif
        this->animations = &anim_gatewayfront_1635;
        if (!anim_gatewayfront_1635_initialized) {
            anim_gatewayfront_1635_initialized = true;
            images_gatewayfront_1635_0_0[0] = get_internal_image(436);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gatewayfront_1635(int x, int y)
{
    return new (Active::pool.create()) GatewayFront_1635(x, y);
}
static Image* images_switchwallplate_1636_0_0[1];
static Direction direction_switchwallplate_1636_0_0 = {0, 50, 50, 0, 1, images_switchwallplate_1636_0_0, 1};
static Animation anim_switchwallplate_1636_0 = {&direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, NULL, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0, &direction_switchwallplate_1636_0_0};
static Animation * anim_array_switchwallplate_1636[1] = {&anim_switchwallplate_1636_0};
static Animations anim_switchwallplate_1636 = {1, &anim_array_switchwallplate_1636[0]};
static bool anim_switchwallplate_1636_initialized;
class SwitchWallPlate_1636 : public Active
{
public:
    SwitchWallPlate_1636(int x, int y) : Active(x, y, SwitchWallPlate_1636_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_WallPlate", 16);
#endif
        this->animations = &anim_switchwallplate_1636;
        if (!anim_switchwallplate_1636_initialized) {
            anim_switchwallplate_1636_initialized = true;
            images_switchwallplate_1636_0_0[0] = get_internal_image(583);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchwallplate_1636(int x, int y)
{
    return new (Active::pool.create()) SwitchWallPlate_1636(x, y);
}
static Image* images_effectwarning_1637_0_0[3];
static Direction direction_effectwarning_1637_0_0 = {0, 50, 50, 0, -1, images_effectwarning_1637_0_0, 3};
static Animation anim_effectwarning_1637_0 = {&direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, NULL, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0, &direction_effectwarning_1637_0_0};
static Animation * anim_array_effectwarning_1637[1] = {&anim_effectwarning_1637_0};
static Animations anim_effectwarning_1637 = {1, &anim_array_effectwarning_1637[0]};
static bool anim_effectwarning_1637_initialized;
class EffectWarning_1637 : public Active
{
public:
    EffectWarning_1637(int x, int y) : Active(x, y, EffectWarning_1637_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_Warning", 14);
#endif
        set_visible(false);
        this->animations = &anim_effectwarning_1637;
        if (!anim_effectwarning_1637_initialized) {
            anim_effectwarning_1637_initialized = true;
            images_effectwarning_1637_0_0[0] = get_internal_image(11980);
            images_effectwarning_1637_0_0[1] = get_internal_image(11981);
            images_effectwarning_1637_0_0[2] = get_internal_image(11982);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectwarning_1637(int x, int y)
{
    return new (Active::pool.create()) EffectWarning_1637(x, y);
}
class CaveColumn1_1638 : public Backdrop
{
public:
    CaveColumn1_1638(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave column 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_COLUMN_1
        manager.frame->back_instances[BACK_ID_CAVE_COLUMN_1].push_back(this);
#endif
        image = get_internal_image(961);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_cavecolumn1_1638(int x, int y)
{
    return new (Backdrop::pool.create()) CaveColumn1_1638(x, y);
}
class CaveColumn2_1639 : public Backdrop
{
public:
    CaveColumn2_1639(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave column 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_COLUMN_2
        manager.frame->back_instances[BACK_ID_CAVE_COLUMN_2].push_back(this);
#endif
        image = get_internal_image(457);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_cavecolumn2_1639(int x, int y)
{
    return new (Backdrop::pool.create()) CaveColumn2_1639(x, y);
}
class LevelParallaxPiece6_1640 : public SystemBox
{
public:
    LevelParallaxPiece6_1640(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_1640_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 360;
        image = get_internal_image(2056);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_1640(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_1640(x, y);
}
class LevelParallaxPiece7_1641 : public SystemBox
{
public:
    LevelParallaxPiece7_1641(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_1641_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(1600);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_1641(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_1641(x, y);
}
class LevelParallaxPiece9_1642 : public SystemBox
{
public:
    LevelParallaxPiece9_1642(int x, int y) : SystemBox(x, y, LevelParallaxPiece9_1642_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 9", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(989);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece9_1642(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece9_1642(x, y);
}
class RMPurpleBrickBack_1643 : public QuickBackdrop
{
public:
    RMPurpleBrickBack_1643(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_PurpleBrickBack", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1920;
        height = 2048;
        image = get_internal_image(289);
        outline = 0;
    }
};
FrameObject * create_rmpurplebrickback_1643(int x, int y)
{
    return new (QuickBackdrop::pool.create()) RMPurpleBrickBack_1643(x, y);
}
class RMBookshelf3_1644 : public Backdrop
{
public:
    RMBookshelf3_1644(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Bookshelf 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BOOKSHELF_3
        manager.frame->back_instances[BACK_ID_RM_BOOKSHELF_3].push_back(this);
#endif
        image = get_internal_image(1454);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbookshelf3_1644(int x, int y)
{
    return new (Backdrop::pool.create()) RMBookshelf3_1644(x, y);
}
class RMBookshelf_1645 : public Backdrop
{
public:
    RMBookshelf_1645(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Bookshelf", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BOOKSHELF
        manager.frame->back_instances[BACK_ID_RM_BOOKSHELF].push_back(this);
#endif
        image = get_internal_image(1451);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbookshelf_1645(int x, int y)
{
    return new (Backdrop::pool.create()) RMBookshelf_1645(x, y);
}
class RMBookshelf2_1646 : public Backdrop
{
public:
    RMBookshelf2_1646(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Bookshelf 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BOOKSHELF_2
        manager.frame->back_instances[BACK_ID_RM_BOOKSHELF_2].push_back(this);
#endif
        image = get_internal_image(1455);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbookshelf2_1646(int x, int y)
{
    return new (Backdrop::pool.create()) RMBookshelf2_1646(x, y);
}
static Image* images_minibossgansekidebris_1647_0_0[4];
static Direction direction_minibossgansekidebris_1647_0_0 = {0, 0, 0, 0, 1, images_minibossgansekidebris_1647_0_0, 4};
static Animation anim_minibossgansekidebris_1647_0 = {&direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, NULL, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0, &direction_minibossgansekidebris_1647_0_0};
static Animation * anim_array_minibossgansekidebris_1647[1] = {&anim_minibossgansekidebris_1647_0};
static Animations anim_minibossgansekidebris_1647 = {1, &anim_array_minibossgansekidebris_1647[0]};
static bool anim_minibossgansekidebris_1647_initialized;
class MinibossGansekiDebris_1647 : public Active
{
public:
    MinibossGansekiDebris_1647(int x, int y) : Active(x, y, MinibossGansekiDebris_1647_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_GansekiDebris", 22);
#endif
        this->animations = &anim_minibossgansekidebris_1647;
        if (!anim_minibossgansekidebris_1647_initialized) {
            anim_minibossgansekidebris_1647_initialized = true;
            images_minibossgansekidebris_1647_0_0[0] = get_internal_image(2746);
            images_minibossgansekidebris_1647_0_0[1] = get_internal_image(3749);
            images_minibossgansekidebris_1647_0_0[2] = get_internal_image(2743);
            images_minibossgansekidebris_1647_0_0[3] = get_internal_image(2763);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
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
FrameObject * create_minibossgansekidebris_1647(int x, int y)
{
    return new (Active::pool.create()) MinibossGansekiDebris_1647(x, y);
}
static Image* images_hazardshockwave_1648_0_0[3];
static Direction direction_hazardshockwave_1648_0_0 = {0, 80, 80, 0, -1, images_hazardshockwave_1648_0_0, 3};
static Image* images_hazardshockwave_1648_0_16[3];
static Direction direction_hazardshockwave_1648_0_16 = {16, 80, 80, 0, -1, images_hazardshockwave_1648_0_16, 3};
static Animation anim_hazardshockwave_1648_0 = {&direction_hazardshockwave_1648_0_0, &direction_hazardshockwave_1648_0_0, &direction_hazardshockwave_1648_0_0, &direction_hazardshockwave_1648_0_0, &direction_hazardshockwave_1648_0_0, &direction_hazardshockwave_1648_0_0, &direction_hazardshockwave_1648_0_0, &direction_hazardshockwave_1648_0_0, NULL, &direction_hazardshockwave_1648_0_16, &direction_hazardshockwave_1648_0_16, &direction_hazardshockwave_1648_0_16, &direction_hazardshockwave_1648_0_16, &direction_hazardshockwave_1648_0_16, &direction_hazardshockwave_1648_0_16, &direction_hazardshockwave_1648_0_16, &direction_hazardshockwave_1648_0_16, &direction_hazardshockwave_1648_0_16, &direction_hazardshockwave_1648_0_16, &direction_hazardshockwave_1648_0_16, &direction_hazardshockwave_1648_0_16, &direction_hazardshockwave_1648_0_16, &direction_hazardshockwave_1648_0_16, &direction_hazardshockwave_1648_0_16, NULL, &direction_hazardshockwave_1648_0_0, &direction_hazardshockwave_1648_0_0, &direction_hazardshockwave_1648_0_0, &direction_hazardshockwave_1648_0_0, &direction_hazardshockwave_1648_0_0, &direction_hazardshockwave_1648_0_0, &direction_hazardshockwave_1648_0_0};
static Image* images_hazardshockwave_1648_4_0[3];
static Direction direction_hazardshockwave_1648_4_0 = {0, 25, 25, 0, 1, images_hazardshockwave_1648_4_0, 3};
static Image* images_hazardshockwave_1648_4_16[3];
static Direction direction_hazardshockwave_1648_4_16 = {16, 25, 25, 0, 1, images_hazardshockwave_1648_4_16, 3};
static Animation anim_hazardshockwave_1648_4 = {&direction_hazardshockwave_1648_4_0, &direction_hazardshockwave_1648_4_0, &direction_hazardshockwave_1648_4_0, &direction_hazardshockwave_1648_4_0, &direction_hazardshockwave_1648_4_0, &direction_hazardshockwave_1648_4_0, &direction_hazardshockwave_1648_4_0, &direction_hazardshockwave_1648_4_0, NULL, &direction_hazardshockwave_1648_4_16, &direction_hazardshockwave_1648_4_16, &direction_hazardshockwave_1648_4_16, &direction_hazardshockwave_1648_4_16, &direction_hazardshockwave_1648_4_16, &direction_hazardshockwave_1648_4_16, &direction_hazardshockwave_1648_4_16, &direction_hazardshockwave_1648_4_16, &direction_hazardshockwave_1648_4_16, &direction_hazardshockwave_1648_4_16, &direction_hazardshockwave_1648_4_16, &direction_hazardshockwave_1648_4_16, &direction_hazardshockwave_1648_4_16, &direction_hazardshockwave_1648_4_16, &direction_hazardshockwave_1648_4_16, NULL, &direction_hazardshockwave_1648_4_0, &direction_hazardshockwave_1648_4_0, &direction_hazardshockwave_1648_4_0, &direction_hazardshockwave_1648_4_0, &direction_hazardshockwave_1648_4_0, &direction_hazardshockwave_1648_4_0, &direction_hazardshockwave_1648_4_0};
static Animation * anim_array_hazardshockwave_1648[5] = {&anim_hazardshockwave_1648_0, NULL, NULL, NULL, &anim_hazardshockwave_1648_4};
static Animations anim_hazardshockwave_1648 = {5, &anim_array_hazardshockwave_1648[0]};
static bool anim_hazardshockwave_1648_initialized;
class HazardShockwave_1648 : public Active
{
public:
    HazardShockwave_1648(int x, int y) : Active(x, y, HazardShockwave_1648_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_Shockwave", 16);
#endif
        this->animations = &anim_hazardshockwave_1648;
        if (!anim_hazardshockwave_1648_initialized) {
            anim_hazardshockwave_1648_initialized = true;
            images_hazardshockwave_1648_0_0[0] = get_internal_image(5173);
            images_hazardshockwave_1648_0_0[1] = get_internal_image(5174);
            images_hazardshockwave_1648_0_0[2] = get_internal_image(5175);
            images_hazardshockwave_1648_0_16[0] = get_internal_image(5176);
            images_hazardshockwave_1648_0_16[1] = get_internal_image(5177);
            images_hazardshockwave_1648_0_16[2] = get_internal_image(5178);
            images_hazardshockwave_1648_4_0[0] = get_internal_image(5175);
            images_hazardshockwave_1648_4_0[1] = get_internal_image(5179);
            images_hazardshockwave_1648_4_0[2] = get_internal_image(5180);
            images_hazardshockwave_1648_4_16[0] = get_internal_image(5178);
            images_hazardshockwave_1648_4_16[1] = get_internal_image(5182);
            images_hazardshockwave_1648_4_16[2] = get_internal_image(5198);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        movements[0] = new BallMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movements[0])->set_max_speed(50);
        ((BallMovement*)movements[0])->set_deceleration(0);
        ((BallMovement*)movements[0])->randomizer = 20;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_hazardshockwave_1648(int x, int y)
{
    return new (Active::pool.create()) HazardShockwave_1648(x, y);
}
static Image* images_ksprojectile1_1649_0_0[1];
static Direction direction_ksprojectile1_1649_0_0 = {0, 100, 100, 0, -1, images_ksprojectile1_1649_0_0, 1};
static Image* images_ksprojectile1_1649_0_8[4];
static Direction direction_ksprojectile1_1649_0_8 = {8, 100, 100, 0, -1, images_ksprojectile1_1649_0_8, 4};
static Animation anim_ksprojectile1_1649_0 = {&direction_ksprojectile1_1649_0_0, &direction_ksprojectile1_1649_0_0, &direction_ksprojectile1_1649_0_0, &direction_ksprojectile1_1649_0_0, NULL, &direction_ksprojectile1_1649_0_8, &direction_ksprojectile1_1649_0_8, &direction_ksprojectile1_1649_0_8, &direction_ksprojectile1_1649_0_8, &direction_ksprojectile1_1649_0_8, &direction_ksprojectile1_1649_0_8, &direction_ksprojectile1_1649_0_8, &direction_ksprojectile1_1649_0_8, &direction_ksprojectile1_1649_0_8, &direction_ksprojectile1_1649_0_8, &direction_ksprojectile1_1649_0_8, &direction_ksprojectile1_1649_0_8, &direction_ksprojectile1_1649_0_8, &direction_ksprojectile1_1649_0_8, &direction_ksprojectile1_1649_0_8, NULL, &direction_ksprojectile1_1649_0_0, &direction_ksprojectile1_1649_0_0, &direction_ksprojectile1_1649_0_0, &direction_ksprojectile1_1649_0_0, &direction_ksprojectile1_1649_0_0, &direction_ksprojectile1_1649_0_0, &direction_ksprojectile1_1649_0_0, &direction_ksprojectile1_1649_0_0, &direction_ksprojectile1_1649_0_0, &direction_ksprojectile1_1649_0_0, &direction_ksprojectile1_1649_0_0};
static Animation * anim_array_ksprojectile1_1649[1] = {&anim_ksprojectile1_1649_0};
static Animations anim_ksprojectile1_1649 = {1, &anim_array_ksprojectile1_1649[0]};
static bool anim_ksprojectile1_1649_initialized;
class KSProjectile1_1649 : public Active
{
public:
    KSProjectile1_1649(int x, int y) : Active(x, y, KSProjectile1_1649_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("KS_Projectile 1", 15);
#endif
        set_visible(false);
        this->animations = &anim_ksprojectile1_1649;
        if (!anim_ksprojectile1_1649_initialized) {
            anim_ksprojectile1_1649_initialized = true;
            images_ksprojectile1_1649_0_0[0] = get_internal_image(946);
            images_ksprojectile1_1649_0_8[0] = get_internal_image(3079);
            images_ksprojectile1_1649_0_8[1] = get_internal_image(3225);
            images_ksprojectile1_1649_0_8[2] = get_internal_image(3224);
            images_ksprojectile1_1649_0_8[3] = get_internal_image(3227);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_ksprojectile1_1649(int x, int y)
{
    return new (Active::pool.create()) KSProjectile1_1649(x, y);
}
static Image* images_bosschomp_1650_4_0[6];
static Direction direction_bosschomp_1650_4_0 = {0, 100, 100, 0, 1, images_bosschomp_1650_4_0, 6};
static Animation anim_bosschomp_1650_4 = {&direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, NULL, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0, &direction_bosschomp_1650_4_0};
static Animation * anim_array_bosschomp_1650[5] = {NULL, NULL, NULL, NULL, &anim_bosschomp_1650_4};
static Animations anim_bosschomp_1650 = {5, &anim_array_bosschomp_1650[0]};
static bool anim_bosschomp_1650_initialized;
class BossChomp_1650 : public Active
{
public:
    BossChomp_1650(int x, int y) : Active(x, y, BossChomp_1650_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Chomp", 10);
#endif
        this->animations = &anim_bosschomp_1650;
        if (!anim_bosschomp_1650_initialized) {
            anim_bosschomp_1650_initialized = true;
            images_bosschomp_1650_4_0[0] = get_internal_image(4638);
            images_bosschomp_1650_4_0[1] = get_internal_image(4638);
            images_bosschomp_1650_4_0[2] = get_internal_image(4639);
            images_bosschomp_1650_4_0[3] = get_internal_image(4640);
            images_bosschomp_1650_4_0[4] = get_internal_image(4641);
            images_bosschomp_1650_4_0[5] = get_internal_image(4642);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosschomp_1650(int x, int y)
{
    return new (Active::pool.create()) BossChomp_1650(x, y);
}
static Image* images_bossslash_1651_0_0[8];
static Direction direction_bossslash_1651_0_0 = {0, 100, 100, 0, -1, images_bossslash_1651_0_0, 8};
static Animation anim_bossslash_1651_0 = {&direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, NULL, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0, &direction_bossslash_1651_0_0};
static Animation * anim_array_bossslash_1651[1] = {&anim_bossslash_1651_0};
static Animations anim_bossslash_1651 = {1, &anim_array_bossslash_1651[0]};
static bool anim_bossslash_1651_initialized;
class BossSlash_1651 : public Active
{
public:
    BossSlash_1651(int x, int y) : Active(x, y, BossSlash_1651_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Slash", 10);
#endif
        this->animations = &anim_bossslash_1651;
        if (!anim_bossslash_1651_initialized) {
            anim_bossslash_1651_initialized = true;
            images_bossslash_1651_0_0[0] = get_internal_image(1539);
            images_bossslash_1651_0_0[1] = get_internal_image(4627);
            images_bossslash_1651_0_0[2] = get_internal_image(4628);
            images_bossslash_1651_0_0[3] = get_internal_image(4630);
            images_bossslash_1651_0_0[4] = get_internal_image(4631);
            images_bossslash_1651_0_0[5] = get_internal_image(4635);
            images_bossslash_1651_0_0[6] = get_internal_image(4636);
            images_bossslash_1651_0_0[7] = get_internal_image(4637);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossslash_1651(int x, int y)
{
    return new (Active::pool.create()) BossSlash_1651(x, y);
}
static Image* images_bossmantalithleg1_1652_0_0[1];
static Direction direction_bossmantalithleg1_1652_0_0 = {0, 50, 50, 0, 1, images_bossmantalithleg1_1652_0_0, 1};
static Image* images_bossmantalithleg1_1652_0_1[1];
static Direction direction_bossmantalithleg1_1652_0_1 = {1, 50, 50, 0, 1, images_bossmantalithleg1_1652_0_1, 1};
static Image* images_bossmantalithleg1_1652_0_2[1];
static Direction direction_bossmantalithleg1_1652_0_2 = {2, 50, 50, 0, 1, images_bossmantalithleg1_1652_0_2, 1};
static Image* images_bossmantalithleg1_1652_0_3[1];
static Direction direction_bossmantalithleg1_1652_0_3 = {3, 50, 50, 0, 1, images_bossmantalithleg1_1652_0_3, 1};
static Image* images_bossmantalithleg1_1652_0_31[8];
static Direction direction_bossmantalithleg1_1652_0_31 = {31, 14, 14, 0, -1, images_bossmantalithleg1_1652_0_31, 8};
static Animation anim_bossmantalithleg1_1652_0 = {&direction_bossmantalithleg1_1652_0_0, &direction_bossmantalithleg1_1652_0_1, &direction_bossmantalithleg1_1652_0_2, &direction_bossmantalithleg1_1652_0_3, &direction_bossmantalithleg1_1652_0_3, &direction_bossmantalithleg1_1652_0_3, &direction_bossmantalithleg1_1652_0_3, &direction_bossmantalithleg1_1652_0_3, &direction_bossmantalithleg1_1652_0_3, &direction_bossmantalithleg1_1652_0_3, &direction_bossmantalithleg1_1652_0_3, &direction_bossmantalithleg1_1652_0_3, &direction_bossmantalithleg1_1652_0_3, &direction_bossmantalithleg1_1652_0_3, &direction_bossmantalithleg1_1652_0_3, &direction_bossmantalithleg1_1652_0_3, &direction_bossmantalithleg1_1652_0_3, NULL, &direction_bossmantalithleg1_1652_0_31, &direction_bossmantalithleg1_1652_0_31, &direction_bossmantalithleg1_1652_0_31, &direction_bossmantalithleg1_1652_0_31, &direction_bossmantalithleg1_1652_0_31, &direction_bossmantalithleg1_1652_0_31, &direction_bossmantalithleg1_1652_0_31, &direction_bossmantalithleg1_1652_0_31, &direction_bossmantalithleg1_1652_0_31, &direction_bossmantalithleg1_1652_0_31, &direction_bossmantalithleg1_1652_0_31, &direction_bossmantalithleg1_1652_0_31, &direction_bossmantalithleg1_1652_0_31, &direction_bossmantalithleg1_1652_0_31};
static Animation * anim_array_bossmantalithleg1_1652[1] = {&anim_bossmantalithleg1_1652_0};
static Animations anim_bossmantalithleg1_1652 = {1, &anim_array_bossmantalithleg1_1652[0]};
static bool anim_bossmantalithleg1_1652_initialized;
class BossMantalithLeg1_1652 : public Active
{
public:
    BossMantalithLeg1_1652(int x, int y) : Active(x, y, BossMantalithLeg1_1652_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithLeg 1", 19);
#endif
        this->animations = &anim_bossmantalithleg1_1652;
        if (!anim_bossmantalithleg1_1652_initialized) {
            anim_bossmantalithleg1_1652_initialized = true;
            images_bossmantalithleg1_1652_0_0[0] = get_internal_image(7467);
            images_bossmantalithleg1_1652_0_1[0] = get_internal_image(7494);
            images_bossmantalithleg1_1652_0_2[0] = get_internal_image(7495);
            images_bossmantalithleg1_1652_0_3[0] = get_internal_image(7493);
            images_bossmantalithleg1_1652_0_31[0] = get_internal_image(5722);
            images_bossmantalithleg1_1652_0_31[1] = get_internal_image(5721);
            images_bossmantalithleg1_1652_0_31[2] = get_internal_image(5728);
            images_bossmantalithleg1_1652_0_31[3] = get_internal_image(5731);
            images_bossmantalithleg1_1652_0_31[4] = get_internal_image(5733);
            images_bossmantalithleg1_1652_0_31[5] = get_internal_image(5734);
            images_bossmantalithleg1_1652_0_31[6] = get_internal_image(5735);
            images_bossmantalithleg1_1652_0_31[7] = get_internal_image(5736);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithleg1_1652(int x, int y)
{
    return new (Active::pool.create()) BossMantalithLeg1_1652(x, y);
}
static Image* images_bossmantalithbody_1653_0_0[1];
static Direction direction_bossmantalithbody_1653_0_0 = {0, 50, 50, 0, 1, images_bossmantalithbody_1653_0_0, 1};
static Image* images_bossmantalithbody_1653_0_8[1];
static Direction direction_bossmantalithbody_1653_0_8 = {8, 50, 50, 0, 1, images_bossmantalithbody_1653_0_8, 1};
static Animation anim_bossmantalithbody_1653_0 = {&direction_bossmantalithbody_1653_0_0, &direction_bossmantalithbody_1653_0_0, &direction_bossmantalithbody_1653_0_0, &direction_bossmantalithbody_1653_0_0, NULL, &direction_bossmantalithbody_1653_0_8, &direction_bossmantalithbody_1653_0_8, &direction_bossmantalithbody_1653_0_8, &direction_bossmantalithbody_1653_0_8, &direction_bossmantalithbody_1653_0_8, &direction_bossmantalithbody_1653_0_8, &direction_bossmantalithbody_1653_0_8, &direction_bossmantalithbody_1653_0_8, &direction_bossmantalithbody_1653_0_8, &direction_bossmantalithbody_1653_0_8, &direction_bossmantalithbody_1653_0_8, &direction_bossmantalithbody_1653_0_8, &direction_bossmantalithbody_1653_0_8, &direction_bossmantalithbody_1653_0_8, &direction_bossmantalithbody_1653_0_8, NULL, &direction_bossmantalithbody_1653_0_0, &direction_bossmantalithbody_1653_0_0, &direction_bossmantalithbody_1653_0_0, &direction_bossmantalithbody_1653_0_0, &direction_bossmantalithbody_1653_0_0, &direction_bossmantalithbody_1653_0_0, &direction_bossmantalithbody_1653_0_0, &direction_bossmantalithbody_1653_0_0, &direction_bossmantalithbody_1653_0_0, &direction_bossmantalithbody_1653_0_0, &direction_bossmantalithbody_1653_0_0};
static Animation * anim_array_bossmantalithbody_1653[1] = {&anim_bossmantalithbody_1653_0};
static Animations anim_bossmantalithbody_1653 = {1, &anim_array_bossmantalithbody_1653[0]};
static bool anim_bossmantalithbody_1653_initialized;
class BossMantalithBody_1653 : public Active
{
public:
    BossMantalithBody_1653(int x, int y) : Active(x, y, BossMantalithBody_1653_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithBody", 18);
#endif
        this->animations = &anim_bossmantalithbody_1653;
        if (!anim_bossmantalithbody_1653_initialized) {
            anim_bossmantalithbody_1653_initialized = true;
            images_bossmantalithbody_1653_0_0[0] = get_internal_image(4701);
            images_bossmantalithbody_1653_0_8[0] = get_internal_image(4717);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(8, 260);
        alterables->values.set(9, 200);
        alterables->values.set(13, 8);
    }
};
FrameObject * create_bossmantalithbody_1653(int x, int y)
{
    return new (Active::pool.create()) BossMantalithBody_1653(x, y);
}
static Image* images_bossmantalithneck4_1654_0_0[1];
static Direction direction_bossmantalithneck4_1654_0_0 = {0, 50, 50, 0, 1, images_bossmantalithneck4_1654_0_0, 1};
static Animation anim_bossmantalithneck4_1654_0 = {&direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, NULL, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0, &direction_bossmantalithneck4_1654_0_0};
static Animation * anim_array_bossmantalithneck4_1654[1] = {&anim_bossmantalithneck4_1654_0};
static Animations anim_bossmantalithneck4_1654 = {1, &anim_array_bossmantalithneck4_1654[0]};
static bool anim_bossmantalithneck4_1654_initialized;
class BossMantalithNeck4_1654 : public Active
{
public:
    BossMantalithNeck4_1654(int x, int y) : Active(x, y, BossMantalithNeck4_1654_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithNeck 4", 20);
#endif
        this->animations = &anim_bossmantalithneck4_1654;
        if (!anim_bossmantalithneck4_1654_initialized) {
            anim_bossmantalithneck4_1654_initialized = true;
            images_bossmantalithneck4_1654_0_0[0] = get_internal_image(4743);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithneck4_1654(int x, int y)
{
    return new (Active::pool.create()) BossMantalithNeck4_1654(x, y);
}
static Image* images_bossmantalithneck3_1655_0_0[1];
static Direction direction_bossmantalithneck3_1655_0_0 = {0, 50, 50, 0, 1, images_bossmantalithneck3_1655_0_0, 1};
static Animation anim_bossmantalithneck3_1655_0 = {&direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, NULL, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0, &direction_bossmantalithneck3_1655_0_0};
static Animation * anim_array_bossmantalithneck3_1655[1] = {&anim_bossmantalithneck3_1655_0};
static Animations anim_bossmantalithneck3_1655 = {1, &anim_array_bossmantalithneck3_1655[0]};
static bool anim_bossmantalithneck3_1655_initialized;
class BossMantalithNeck3_1655 : public Active
{
public:
    BossMantalithNeck3_1655(int x, int y) : Active(x, y, BossMantalithNeck3_1655_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithNeck 3", 20);
#endif
        this->animations = &anim_bossmantalithneck3_1655;
        if (!anim_bossmantalithneck3_1655_initialized) {
            anim_bossmantalithneck3_1655_initialized = true;
            images_bossmantalithneck3_1655_0_0[0] = get_internal_image(5787);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithneck3_1655(int x, int y)
{
    return new (Active::pool.create()) BossMantalithNeck3_1655(x, y);
}
static Image* images_bossmantalithleftknee_1656_0_0[1];
static Direction direction_bossmantalithleftknee_1656_0_0 = {0, 50, 50, 0, 1, images_bossmantalithleftknee_1656_0_0, 1};
static Animation anim_bossmantalithleftknee_1656_0 = {&direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, NULL, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0, &direction_bossmantalithleftknee_1656_0_0};
static Animation * anim_array_bossmantalithleftknee_1656[1] = {&anim_bossmantalithleftknee_1656_0};
static Animations anim_bossmantalithleftknee_1656 = {1, &anim_array_bossmantalithleftknee_1656[0]};
static bool anim_bossmantalithleftknee_1656_initialized;
class BossMantalithLeftKnee_1656 : public Active
{
public:
    BossMantalithLeftKnee_1656(int x, int y) : Active(x, y, BossMantalithLeftKnee_1656_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithLeftKnee", 22);
#endif
        this->animations = &anim_bossmantalithleftknee_1656;
        if (!anim_bossmantalithleftknee_1656_initialized) {
            anim_bossmantalithleftknee_1656_initialized = true;
            images_bossmantalithleftknee_1656_0_0[0] = get_internal_image(4702);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithleftknee_1656(int x, int y)
{
    return new (Active::pool.create()) BossMantalithLeftKnee_1656(x, y);
}
static Image* images_bossmantalithrightknee_1657_0_0[1];
static Direction direction_bossmantalithrightknee_1657_0_0 = {0, 50, 50, 0, 1, images_bossmantalithrightknee_1657_0_0, 1};
static Animation anim_bossmantalithrightknee_1657_0 = {&direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, NULL, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0, &direction_bossmantalithrightknee_1657_0_0};
static Animation * anim_array_bossmantalithrightknee_1657[1] = {&anim_bossmantalithrightknee_1657_0};
static Animations anim_bossmantalithrightknee_1657 = {1, &anim_array_bossmantalithrightknee_1657[0]};
static bool anim_bossmantalithrightknee_1657_initialized;
class BossMantalithRightKnee_1657 : public Active
{
public:
    BossMantalithRightKnee_1657(int x, int y) : Active(x, y, BossMantalithRightKnee_1657_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithRightKnee", 23);
#endif
        this->animations = &anim_bossmantalithrightknee_1657;
        if (!anim_bossmantalithrightknee_1657_initialized) {
            anim_bossmantalithrightknee_1657_initialized = true;
            images_bossmantalithrightknee_1657_0_0[0] = get_internal_image(4702);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithrightknee_1657(int x, int y)
{
    return new (Active::pool.create()) BossMantalithRightKnee_1657(x, y);
}
static Image* images_bossmantalithleg3_1658_0_0[1];
static Direction direction_bossmantalithleg3_1658_0_0 = {0, 50, 50, 0, 1, images_bossmantalithleg3_1658_0_0, 1};
static Animation anim_bossmantalithleg3_1658_0 = {&direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, NULL, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0, &direction_bossmantalithleg3_1658_0_0};
static Animation * anim_array_bossmantalithleg3_1658[1] = {&anim_bossmantalithleg3_1658_0};
static Animations anim_bossmantalithleg3_1658 = {1, &anim_array_bossmantalithleg3_1658[0]};
static bool anim_bossmantalithleg3_1658_initialized;
class BossMantalithLeg3_1658 : public Active
{
public:
    BossMantalithLeg3_1658(int x, int y) : Active(x, y, BossMantalithLeg3_1658_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithLeg 3", 19);
#endif
        this->animations = &anim_bossmantalithleg3_1658;
        if (!anim_bossmantalithleg3_1658_initialized) {
            anim_bossmantalithleg3_1658_initialized = true;
            images_bossmantalithleg3_1658_0_0[0] = get_internal_image(6794);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithleg3_1658(int x, int y)
{
    return new (Active::pool.create()) BossMantalithLeg3_1658(x, y);
}
static Image* images_bossmantalithleg2_1659_0_0[1];
static Direction direction_bossmantalithleg2_1659_0_0 = {0, 50, 50, 0, 1, images_bossmantalithleg2_1659_0_0, 1};
static Animation anim_bossmantalithleg2_1659_0 = {&direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, NULL, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0, &direction_bossmantalithleg2_1659_0_0};
static Animation * anim_array_bossmantalithleg2_1659[1] = {&anim_bossmantalithleg2_1659_0};
static Animations anim_bossmantalithleg2_1659 = {1, &anim_array_bossmantalithleg2_1659[0]};
static bool anim_bossmantalithleg2_1659_initialized;
class BossMantalithLeg2_1659 : public Active
{
public:
    BossMantalithLeg2_1659(int x, int y) : Active(x, y, BossMantalithLeg2_1659_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithLeg 2", 19);
#endif
        this->animations = &anim_bossmantalithleg2_1659;
        if (!anim_bossmantalithleg2_1659_initialized) {
            anim_bossmantalithleg2_1659_initialized = true;
            images_bossmantalithleg2_1659_0_0[0] = get_internal_image(6792);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithleg2_1659(int x, int y)
{
    return new (Active::pool.create()) BossMantalithLeg2_1659(x, y);
}
static Image* images_bossmantalithneck2_1660_0_0[1];
static Direction direction_bossmantalithneck2_1660_0_0 = {0, 50, 50, 0, 1, images_bossmantalithneck2_1660_0_0, 1};
static Animation anim_bossmantalithneck2_1660_0 = {&direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, NULL, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0, &direction_bossmantalithneck2_1660_0_0};
static Animation * anim_array_bossmantalithneck2_1660[1] = {&anim_bossmantalithneck2_1660_0};
static Animations anim_bossmantalithneck2_1660 = {1, &anim_array_bossmantalithneck2_1660[0]};
static bool anim_bossmantalithneck2_1660_initialized;
class BossMantalithNeck2_1660 : public Active
{
public:
    BossMantalithNeck2_1660(int x, int y) : Active(x, y, BossMantalithNeck2_1660_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithNeck 2", 20);
#endif
        this->animations = &anim_bossmantalithneck2_1660;
        if (!anim_bossmantalithneck2_1660_initialized) {
            anim_bossmantalithneck2_1660_initialized = true;
            images_bossmantalithneck2_1660_0_0[0] = get_internal_image(6552);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithneck2_1660(int x, int y)
{
    return new (Active::pool.create()) BossMantalithNeck2_1660(x, y);
}
static Image* images_bossmantalithneck1_1661_0_0[1];
static Direction direction_bossmantalithneck1_1661_0_0 = {0, 50, 50, 0, 1, images_bossmantalithneck1_1661_0_0, 1};
static Animation anim_bossmantalithneck1_1661_0 = {&direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, NULL, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0, &direction_bossmantalithneck1_1661_0_0};
static Animation * anim_array_bossmantalithneck1_1661[1] = {&anim_bossmantalithneck1_1661_0};
static Animations anim_bossmantalithneck1_1661 = {1, &anim_array_bossmantalithneck1_1661[0]};
static bool anim_bossmantalithneck1_1661_initialized;
class BossMantalithNeck1_1661 : public Active
{
public:
    BossMantalithNeck1_1661(int x, int y) : Active(x, y, BossMantalithNeck1_1661_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithNeck 1", 20);
#endif
        this->animations = &anim_bossmantalithneck1_1661;
        if (!anim_bossmantalithneck1_1661_initialized) {
            anim_bossmantalithneck1_1661_initialized = true;
            images_bossmantalithneck1_1661_0_0[0] = get_internal_image(7473);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithneck1_1661(int x, int y)
{
    return new (Active::pool.create()) BossMantalithNeck1_1661(x, y);
}
class Shrine1_1662 : public Backdrop
{
public:
    Shrine1_1662(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Shrine 1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHRINE_1
        manager.frame->back_instances[BACK_ID_SHRINE_1].push_back(this);
#endif
        image = get_internal_image(9364);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shrine1_1662(int x, int y)
{
    return new (Backdrop::pool.create()) Shrine1_1662(x, y);
}
class RMBossCorpse3_1663 : public Backdrop
{
public:
    RMBossCorpse3_1663(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BossCorpse 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BOSSCORPSE_3
        manager.frame->back_instances[BACK_ID_RM_BOSSCORPSE_3].push_back(this);
#endif
        image = get_internal_image(4414);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbosscorpse3_1663(int x, int y)
{
    return new (Backdrop::pool.create()) RMBossCorpse3_1663(x, y);
}
class RMBossCorpse1_1664 : public Backdrop
{
public:
    RMBossCorpse1_1664(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BossCorpse 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BOSSCORPSE_1
        manager.frame->back_instances[BACK_ID_RM_BOSSCORPSE_1].push_back(this);
#endif
        image = get_internal_image(14469);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbosscorpse1_1664(int x, int y)
{
    return new (Backdrop::pool.create()) RMBossCorpse1_1664(x, y);
}
class RMBossCorpse2_1665 : public Backdrop
{
public:
    RMBossCorpse2_1665(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BossCorpse 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BOSSCORPSE_2
        manager.frame->back_instances[BACK_ID_RM_BOSSCORPSE_2].push_back(this);
#endif
        image = get_internal_image(14470);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbosscorpse2_1665(int x, int y)
{
    return new (Backdrop::pool.create()) RMBossCorpse2_1665(x, y);
}
class RMCaveBrick20_1666 : public Backdrop
{
public:
    RMCaveBrick20_1666(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick20", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK20
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK20].push_back(this);
#endif
        image = get_internal_image(3828);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmcavebrick20_1666(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick20_1666(x, y);
}
class RMPurpleCrystal3_1667 : public Backdrop
{
public:
    RMPurpleCrystal3_1667(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_PurpleCrystal 3", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_PURPLECRYSTAL_3
        manager.frame->back_instances[BACK_ID_RM_PURPLECRYSTAL_3].push_back(this);
#endif
        image = get_internal_image(10819);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmpurplecrystal3_1667(int x, int y)
{
    return new (Backdrop::pool.create()) RMPurpleCrystal3_1667(x, y);
}
class RMPurpleCrystal1_1668 : public Backdrop
{
public:
    RMPurpleCrystal1_1668(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_PurpleCrystal 1", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_PURPLECRYSTAL_1
        manager.frame->back_instances[BACK_ID_RM_PURPLECRYSTAL_1].push_back(this);
#endif
        image = get_internal_image(10818);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmpurplecrystal1_1668(int x, int y)
{
    return new (Backdrop::pool.create()) RMPurpleCrystal1_1668(x, y);
}
class RMPurpleCrystal2_1669 : public Backdrop
{
public:
    RMPurpleCrystal2_1669(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_PurpleCrystal 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_PURPLECRYSTAL_2
        manager.frame->back_instances[BACK_ID_RM_PURPLECRYSTAL_2].push_back(this);
#endif
        image = get_internal_image(906);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmpurplecrystal2_1669(int x, int y)
{
    return new (Backdrop::pool.create()) RMPurpleCrystal2_1669(x, y);
}
class RMPurpleCrystal4_1670 : public Backdrop
{
public:
    RMPurpleCrystal4_1670(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_PurpleCrystal 4", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_PURPLECRYSTAL_4
        manager.frame->back_instances[BACK_ID_RM_PURPLECRYSTAL_4].push_back(this);
#endif
        image = get_internal_image(10820);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmpurplecrystal4_1670(int x, int y)
{
    return new (Backdrop::pool.create()) RMPurpleCrystal4_1670(x, y);
}
class RMCaveBrick12_1671 : public Backdrop
{
public:
    RMCaveBrick12_1671(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick12", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK12
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK12].push_back(this);
#endif
        image = get_internal_image(10805);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick12_1671(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick12_1671(x, y);
}
class RMCaveBrick8_1672 : public Backdrop
{
public:
    RMCaveBrick8_1672(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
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
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick8_1672(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick8_1672(x, y);
}
class RMCaveBrick9_1673 : public Backdrop
{
public:
    RMCaveBrick9_1673(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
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
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick9_1673(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick9_1673(x, y);
}
class RMBookshelf6_1674 : public Backdrop
{
public:
    RMBookshelf6_1674(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Bookshelf 6", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BOOKSHELF_6
        manager.frame->back_instances[BACK_ID_RM_BOOKSHELF_6].push_back(this);
#endif
        image = get_internal_image(2618);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbookshelf6_1674(int x, int y)
{
    return new (Backdrop::pool.create()) RMBookshelf6_1674(x, y);
}
class RMBookshelf4_1675 : public Backdrop
{
public:
    RMBookshelf4_1675(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Bookshelf 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BOOKSHELF_4
        manager.frame->back_instances[BACK_ID_RM_BOOKSHELF_4].push_back(this);
#endif
        image = get_internal_image(1565);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbookshelf4_1675(int x, int y)
{
    return new (Backdrop::pool.create()) RMBookshelf4_1675(x, y);
}
class RMBookshelf5_1676 : public Backdrop
{
public:
    RMBookshelf5_1676(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Bookshelf 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BOOKSHELF_5
        manager.frame->back_instances[BACK_ID_RM_BOOKSHELF_5].push_back(this);
#endif
        image = get_internal_image(10806);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbookshelf5_1676(int x, int y)
{
    return new (Backdrop::pool.create()) RMBookshelf5_1676(x, y);
}
class RMBlueEntrywayRight_1677 : public Backdrop
{
public:
    RMBlueEntrywayRight_1677(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BlueEntrywayRight", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BLUEENTRYWAYRIGHT
        manager.frame->back_instances[BACK_ID_RM_BLUEENTRYWAYRIGHT].push_back(this);
#endif
        image = get_internal_image(10826);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmblueentrywayright_1677(int x, int y)
{
    return new (Backdrop::pool.create()) RMBlueEntrywayRight_1677(x, y);
}
class RMBlueEntrywayRight2_1678 : public Backdrop
{
public:
    RMBlueEntrywayRight2_1678(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BlueEntrywayRight2", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BLUEENTRYWAYRIGHT2
        manager.frame->back_instances[BACK_ID_RM_BLUEENTRYWAYRIGHT2].push_back(this);
#endif
        image = get_internal_image(10828);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmblueentrywayright2_1678(int x, int y)
{
    return new (Backdrop::pool.create()) RMBlueEntrywayRight2_1678(x, y);
}
class RMBlueEntrywayLeft_1679 : public Backdrop
{
public:
    RMBlueEntrywayLeft_1679(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BlueEntrywayLeft", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BLUEENTRYWAYLEFT
        manager.frame->back_instances[BACK_ID_RM_BLUEENTRYWAYLEFT].push_back(this);
#endif
        image = get_internal_image(10825);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmblueentrywayleft_1679(int x, int y)
{
    return new (Backdrop::pool.create()) RMBlueEntrywayLeft_1679(x, y);
}
class RMBlueEntrywayLeft2_1680 : public Backdrop
{
public:
    RMBlueEntrywayLeft2_1680(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BlueEntrywayLeft2", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BLUEENTRYWAYLEFT2
        manager.frame->back_instances[BACK_ID_RM_BLUEENTRYWAYLEFT2].push_back(this);
#endif
        image = get_internal_image(10827);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmblueentrywayleft2_1680(int x, int y)
{
    return new (Backdrop::pool.create()) RMBlueEntrywayLeft2_1680(x, y);
}
class RMCaveBrick16_1681 : public Backdrop
{
public:
    RMCaveBrick16_1681(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick16", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK16
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK16].push_back(this);
#endif
        image = get_internal_image(10822);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick16_1681(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick16_1681(x, y);
}
class RMCaveBrick17_1682 : public Backdrop
{
public:
    RMCaveBrick17_1682(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick17", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK17
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK17].push_back(this);
#endif
        image = get_internal_image(10823);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick17_1682(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick17_1682(x, y);
}
class RMCaveBrick19_1683 : public Backdrop
{
public:
    RMCaveBrick19_1683(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick19", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK19
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK19].push_back(this);
#endif
        image = get_internal_image(10807);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmcavebrick19_1683(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick19_1683(x, y);
}
class RMCaveBrick18_1684 : public Backdrop
{
public:
    RMCaveBrick18_1684(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick18", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK18
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK18].push_back(this);
#endif
        image = get_internal_image(2749);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmcavebrick18_1684(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick18_1684(x, y);
}
class Loop7Back_1685 : public Backdrop
{
public:
    Loop7Back_1685(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 7 back", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_7_BACK
        manager.frame->back_instances[BACK_ID_LOOP_7_BACK].push_back(this);
#endif
        image = get_internal_image(2560);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_loop7back_1685(int x, int y)
{
    return new (Backdrop::pool.create()) Loop7Back_1685(x, y);
}
class RMCaveBrickWall_1686 : public Backdrop
{
public:
    RMCaveBrickWall_1686(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrickWall", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICKWALL
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICKWALL].push_back(this);
#endif
        image = get_internal_image(10795);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmcavebrickwall_1686(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrickWall_1686(x, y);
}
class SwitchWallBase_1687 : public Backdrop
{
public:
    SwitchWallBase_1687(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_WallBase", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_WALLBASE
        manager.frame->back_instances[BACK_ID_SWITCH_WALLBASE].push_back(this);
#endif
        image = get_internal_image(2770);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchwallbase_1687(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchWallBase_1687(x, y);
}
class SwitchWallBase2_1688 : public Backdrop
{
public:
    SwitchWallBase2_1688(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_WallBase 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_WALLBASE_2
        manager.frame->back_instances[BACK_ID_SWITCH_WALLBASE_2].push_back(this);
#endif
        image = get_internal_image(5202);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchwallbase2_1688(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchWallBase2_1688(x, y);
}
static Image* images_objectbluepot_1689_0_0[1];
static Direction direction_objectbluepot_1689_0_0 = {0, 50, 50, 0, -1, images_objectbluepot_1689_0_0, 1};
static Image* images_objectbluepot_1689_0_8[1];
static Direction direction_objectbluepot_1689_0_8 = {8, 50, 50, 0, -1, images_objectbluepot_1689_0_8, 1};
static Animation anim_objectbluepot_1689_0 = {&direction_objectbluepot_1689_0_0, &direction_objectbluepot_1689_0_0, &direction_objectbluepot_1689_0_0, &direction_objectbluepot_1689_0_0, NULL, &direction_objectbluepot_1689_0_8, &direction_objectbluepot_1689_0_8, &direction_objectbluepot_1689_0_8, &direction_objectbluepot_1689_0_8, &direction_objectbluepot_1689_0_8, &direction_objectbluepot_1689_0_8, &direction_objectbluepot_1689_0_8, &direction_objectbluepot_1689_0_8, &direction_objectbluepot_1689_0_8, &direction_objectbluepot_1689_0_8, &direction_objectbluepot_1689_0_8, &direction_objectbluepot_1689_0_8, &direction_objectbluepot_1689_0_8, &direction_objectbluepot_1689_0_8, &direction_objectbluepot_1689_0_8, NULL, &direction_objectbluepot_1689_0_0, &direction_objectbluepot_1689_0_0, &direction_objectbluepot_1689_0_0, &direction_objectbluepot_1689_0_0, &direction_objectbluepot_1689_0_0, &direction_objectbluepot_1689_0_0, &direction_objectbluepot_1689_0_0, &direction_objectbluepot_1689_0_0, &direction_objectbluepot_1689_0_0, &direction_objectbluepot_1689_0_0, &direction_objectbluepot_1689_0_0};
static Animation * anim_array_objectbluepot_1689[1] = {&anim_objectbluepot_1689_0};
static Animations anim_objectbluepot_1689 = {1, &anim_array_objectbluepot_1689[0]};
static bool anim_objectbluepot_1689_initialized;
class ObjectBluePot_1689 : public Active
{
public:
    ObjectBluePot_1689(int x, int y) : Active(x, y, ObjectBluePot_1689_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Object_BluePot", 14);
#endif
        this->animations = &anim_objectbluepot_1689;
        if (!anim_objectbluepot_1689_initialized) {
            anim_objectbluepot_1689_initialized = true;
            images_objectbluepot_1689_0_0[0] = get_internal_image(3037);
            images_objectbluepot_1689_0_8[0] = get_internal_image(2933);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_objectbluepot_1689(int x, int y)
{
    return new (Active::pool.create()) ObjectBluePot_1689(x, y);
}
static Image* images_gimmickhangingmovingsensor_1690_0_0[1];
static Direction direction_gimmickhangingmovingsensor_1690_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingmovingsensor_1690_0_0, 1};
static Animation anim_gimmickhangingmovingsensor_1690_0 = {&direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, NULL, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0, &direction_gimmickhangingmovingsensor_1690_0_0};
static Animation * anim_array_gimmickhangingmovingsensor_1690[1] = {&anim_gimmickhangingmovingsensor_1690_0};
static Animations anim_gimmickhangingmovingsensor_1690 = {1, &anim_array_gimmickhangingmovingsensor_1690[0]};
static bool anim_gimmickhangingmovingsensor_1690_initialized;
class GimmickHangingMovingSensor_1690 : public Active
{
public:
    GimmickHangingMovingSensor_1690(int x, int y) : Active(x, y, GimmickHangingMovingSensor_1690_type)
    {
        // qualifiers: 20, 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Sensor", 28);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingmovingsensor_1690;
        if (!anim_gimmickhangingmovingsensor_1690_initialized) {
            anim_gimmickhangingmovingsensor_1690_initialized = true;
            images_gimmickhangingmovingsensor_1690_0_0[0] = get_internal_image(38);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 1);
        alterables->values.set(2, 100);
        alterables->values.set(5, 1);
        alterables->values.set(6, 150);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickhangingmovingsensor_1690(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingSensor_1690(x, y);
}
static Image* images_gimmickhangingswitch_1691_0_0[1];
static Direction direction_gimmickhangingswitch_1691_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingswitch_1691_0_0, 1};
static Animation anim_gimmickhangingswitch_1691_0 = {&direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, NULL, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0, &direction_gimmickhangingswitch_1691_0_0};
static Animation * anim_array_gimmickhangingswitch_1691[1] = {&anim_gimmickhangingswitch_1691_0};
static Animations anim_gimmickhangingswitch_1691 = {1, &anim_array_gimmickhangingswitch_1691[0]};
static bool anim_gimmickhangingswitch_1691_initialized;
class GimmickHangingSwitch_1691 : public Active
{
public:
    GimmickHangingSwitch_1691(int x, int y) : Active(x, y, GimmickHangingSwitch_1691_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingSwitch", 21);
#endif
        this->animations = &anim_gimmickhangingswitch_1691;
        if (!anim_gimmickhangingswitch_1691_initialized) {
            anim_gimmickhangingswitch_1691_initialized = true;
            images_gimmickhangingswitch_1691_0_0[0] = get_internal_image(157);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingswitch_1691(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingSwitch_1691(x, y);
}
static Image* images_spikeceiling_1692_0_0[1];
static Direction direction_spikeceiling_1692_0_0 = {0, 50, 50, 0, 1, images_spikeceiling_1692_0_0, 1};
static Image* images_spikeceiling_1692_0_1[1];
static Direction direction_spikeceiling_1692_0_1 = {1, 50, 50, 0, 1, images_spikeceiling_1692_0_1, 1};
static Image* images_spikeceiling_1692_0_2[1];
static Direction direction_spikeceiling_1692_0_2 = {2, 50, 50, 0, 1, images_spikeceiling_1692_0_2, 1};
static Image* images_spikeceiling_1692_0_3[1];
static Direction direction_spikeceiling_1692_0_3 = {3, 50, 50, 0, 1, images_spikeceiling_1692_0_3, 1};
static Image* images_spikeceiling_1692_0_4[1];
static Direction direction_spikeceiling_1692_0_4 = {4, 50, 50, 0, 1, images_spikeceiling_1692_0_4, 1};
static Animation anim_spikeceiling_1692_0 = {&direction_spikeceiling_1692_0_0, &direction_spikeceiling_1692_0_1, &direction_spikeceiling_1692_0_2, &direction_spikeceiling_1692_0_3, &direction_spikeceiling_1692_0_4, &direction_spikeceiling_1692_0_4, &direction_spikeceiling_1692_0_4, &direction_spikeceiling_1692_0_4, &direction_spikeceiling_1692_0_4, &direction_spikeceiling_1692_0_4, &direction_spikeceiling_1692_0_4, &direction_spikeceiling_1692_0_4, &direction_spikeceiling_1692_0_4, &direction_spikeceiling_1692_0_4, &direction_spikeceiling_1692_0_4, &direction_spikeceiling_1692_0_4, &direction_spikeceiling_1692_0_4, &direction_spikeceiling_1692_0_4, NULL, &direction_spikeceiling_1692_0_0, &direction_spikeceiling_1692_0_0, &direction_spikeceiling_1692_0_0, &direction_spikeceiling_1692_0_0, &direction_spikeceiling_1692_0_0, &direction_spikeceiling_1692_0_0, &direction_spikeceiling_1692_0_0, &direction_spikeceiling_1692_0_0, &direction_spikeceiling_1692_0_0, &direction_spikeceiling_1692_0_0, &direction_spikeceiling_1692_0_0, &direction_spikeceiling_1692_0_0, &direction_spikeceiling_1692_0_0};
static Animation * anim_array_spikeceiling_1692[1] = {&anim_spikeceiling_1692_0};
static Animations anim_spikeceiling_1692 = {1, &anim_array_spikeceiling_1692[0]};
static bool anim_spikeceiling_1692_initialized;
class SpikeCeiling_1692 : public Active
{
public:
    SpikeCeiling_1692(int x, int y) : Active(x, y, SpikeCeiling_1692_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Spike ceiling", 13);
#endif
        this->animations = &anim_spikeceiling_1692;
        if (!anim_spikeceiling_1692_initialized) {
            anim_spikeceiling_1692_initialized = true;
            images_spikeceiling_1692_0_0[0] = get_internal_image(7960);
            images_spikeceiling_1692_0_1[0] = get_internal_image(7964);
            images_spikeceiling_1692_0_2[0] = get_internal_image(7924);
            images_spikeceiling_1692_0_3[0] = get_internal_image(7961);
            images_spikeceiling_1692_0_4[0] = get_internal_image(7962);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_spikeceiling_1692(int x, int y)
{
    return new (Active::pool.create()) SpikeCeiling_1692(x, y);
}
static Image* images_lightstonebase_1693_0_0[1];
static Direction direction_lightstonebase_1693_0_0 = {0, 50, 50, 0, 1, images_lightstonebase_1693_0_0, 1};
static Image* images_lightstonebase_1693_0_5[1];
static Direction direction_lightstonebase_1693_0_5 = {5, 50, 50, 0, 1, images_lightstonebase_1693_0_5, 1};
static Animation anim_lightstonebase_1693_0 = {&direction_lightstonebase_1693_0_0, &direction_lightstonebase_1693_0_0, &direction_lightstonebase_1693_0_0, &direction_lightstonebase_1693_0_5, &direction_lightstonebase_1693_0_5, &direction_lightstonebase_1693_0_5, &direction_lightstonebase_1693_0_5, &direction_lightstonebase_1693_0_5, &direction_lightstonebase_1693_0_5, &direction_lightstonebase_1693_0_5, &direction_lightstonebase_1693_0_5, &direction_lightstonebase_1693_0_5, &direction_lightstonebase_1693_0_5, &direction_lightstonebase_1693_0_5, &direction_lightstonebase_1693_0_5, &direction_lightstonebase_1693_0_5, &direction_lightstonebase_1693_0_5, &direction_lightstonebase_1693_0_5, &direction_lightstonebase_1693_0_5, &direction_lightstonebase_1693_0_0, &direction_lightstonebase_1693_0_0, &direction_lightstonebase_1693_0_0, &direction_lightstonebase_1693_0_0, &direction_lightstonebase_1693_0_0, &direction_lightstonebase_1693_0_0, &direction_lightstonebase_1693_0_0, &direction_lightstonebase_1693_0_0, &direction_lightstonebase_1693_0_0, &direction_lightstonebase_1693_0_0, &direction_lightstonebase_1693_0_0, &direction_lightstonebase_1693_0_0, &direction_lightstonebase_1693_0_0};
static Image* images_lightstonebase_1693_7_0[2];
static Direction direction_lightstonebase_1693_7_0 = {0, 50, 50, 0, -1, images_lightstonebase_1693_7_0, 2};
static Image* images_lightstonebase_1693_7_1[2];
static Direction direction_lightstonebase_1693_7_1 = {1, 50, 50, 0, -1, images_lightstonebase_1693_7_1, 2};
static Image* images_lightstonebase_1693_7_2[2];
static Direction direction_lightstonebase_1693_7_2 = {2, 50, 50, 0, -1, images_lightstonebase_1693_7_2, 2};
static Image* images_lightstonebase_1693_7_3[2];
static Direction direction_lightstonebase_1693_7_3 = {3, 50, 50, 0, -1, images_lightstonebase_1693_7_3, 2};
static Image* images_lightstonebase_1693_7_4[2];
static Direction direction_lightstonebase_1693_7_4 = {4, 50, 50, 0, -1, images_lightstonebase_1693_7_4, 2};
static Image* images_lightstonebase_1693_7_5[2];
static Direction direction_lightstonebase_1693_7_5 = {5, 50, 50, 0, -1, images_lightstonebase_1693_7_5, 2};
static Animation anim_lightstonebase_1693_7 = {&direction_lightstonebase_1693_7_0, &direction_lightstonebase_1693_7_1, &direction_lightstonebase_1693_7_2, &direction_lightstonebase_1693_7_3, &direction_lightstonebase_1693_7_4, &direction_lightstonebase_1693_7_5, &direction_lightstonebase_1693_7_5, &direction_lightstonebase_1693_7_5, &direction_lightstonebase_1693_7_5, &direction_lightstonebase_1693_7_5, &direction_lightstonebase_1693_7_5, &direction_lightstonebase_1693_7_5, &direction_lightstonebase_1693_7_5, &direction_lightstonebase_1693_7_5, &direction_lightstonebase_1693_7_5, &direction_lightstonebase_1693_7_5, &direction_lightstonebase_1693_7_5, &direction_lightstonebase_1693_7_5, &direction_lightstonebase_1693_7_5, &direction_lightstonebase_1693_7_0, &direction_lightstonebase_1693_7_0, &direction_lightstonebase_1693_7_0, &direction_lightstonebase_1693_7_0, &direction_lightstonebase_1693_7_0, &direction_lightstonebase_1693_7_0, &direction_lightstonebase_1693_7_0, &direction_lightstonebase_1693_7_0, &direction_lightstonebase_1693_7_0, &direction_lightstonebase_1693_7_0, &direction_lightstonebase_1693_7_0, &direction_lightstonebase_1693_7_0, &direction_lightstonebase_1693_7_0};
static Animation * anim_array_lightstonebase_1693[8] = {&anim_lightstonebase_1693_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_lightstonebase_1693_7};
static Animations anim_lightstonebase_1693 = {8, &anim_array_lightstonebase_1693[0]};
static bool anim_lightstonebase_1693_initialized;
class LightstoneBase_1693 : public Active
{
public:
    LightstoneBase_1693(int x, int y) : Active(x, y, LightstoneBase_1693_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Lightstone_base", 15);
#endif
        this->animations = &anim_lightstonebase_1693;
        if (!anim_lightstonebase_1693_initialized) {
            anim_lightstonebase_1693_initialized = true;
            images_lightstonebase_1693_0_0[0] = get_internal_image(13138);
            images_lightstonebase_1693_0_5[0] = get_internal_image(13140);
            images_lightstonebase_1693_7_0[0] = get_internal_image(13139);
            images_lightstonebase_1693_7_0[1] = get_internal_image(13138);
            images_lightstonebase_1693_7_1[0] = get_internal_image(13145);
            images_lightstonebase_1693_7_1[1] = get_internal_image(13138);
            images_lightstonebase_1693_7_2[0] = get_internal_image(13144);
            images_lightstonebase_1693_7_2[1] = get_internal_image(13138);
            images_lightstonebase_1693_7_3[0] = get_internal_image(13143);
            images_lightstonebase_1693_7_3[1] = get_internal_image(13138);
            images_lightstonebase_1693_7_4[0] = get_internal_image(13142);
            images_lightstonebase_1693_7_4[1] = get_internal_image(13138);
            images_lightstonebase_1693_7_5[0] = get_internal_image(13141);
            images_lightstonebase_1693_7_5[1] = get_internal_image(13138);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_lightstonebase_1693(int x, int y)
{
    return new (Active::pool.create()) LightstoneBase_1693(x, y);
}
static Image* images_lightstonebase2_1694_0_0[1];
static Direction direction_lightstonebase2_1694_0_0 = {0, 50, 50, 0, 1, images_lightstonebase2_1694_0_0, 1};
static Image* images_lightstonebase2_1694_0_5[1];
static Direction direction_lightstonebase2_1694_0_5 = {5, 50, 50, 0, 1, images_lightstonebase2_1694_0_5, 1};
static Animation anim_lightstonebase2_1694_0 = {&direction_lightstonebase2_1694_0_0, &direction_lightstonebase2_1694_0_0, &direction_lightstonebase2_1694_0_0, &direction_lightstonebase2_1694_0_5, &direction_lightstonebase2_1694_0_5, &direction_lightstonebase2_1694_0_5, &direction_lightstonebase2_1694_0_5, &direction_lightstonebase2_1694_0_5, &direction_lightstonebase2_1694_0_5, &direction_lightstonebase2_1694_0_5, &direction_lightstonebase2_1694_0_5, &direction_lightstonebase2_1694_0_5, &direction_lightstonebase2_1694_0_5, &direction_lightstonebase2_1694_0_5, &direction_lightstonebase2_1694_0_5, &direction_lightstonebase2_1694_0_5, &direction_lightstonebase2_1694_0_5, &direction_lightstonebase2_1694_0_5, &direction_lightstonebase2_1694_0_5, &direction_lightstonebase2_1694_0_0, &direction_lightstonebase2_1694_0_0, &direction_lightstonebase2_1694_0_0, &direction_lightstonebase2_1694_0_0, &direction_lightstonebase2_1694_0_0, &direction_lightstonebase2_1694_0_0, &direction_lightstonebase2_1694_0_0, &direction_lightstonebase2_1694_0_0, &direction_lightstonebase2_1694_0_0, &direction_lightstonebase2_1694_0_0, &direction_lightstonebase2_1694_0_0, &direction_lightstonebase2_1694_0_0, &direction_lightstonebase2_1694_0_0};
static Image* images_lightstonebase2_1694_7_0[2];
static Direction direction_lightstonebase2_1694_7_0 = {0, 50, 50, 0, -1, images_lightstonebase2_1694_7_0, 2};
static Image* images_lightstonebase2_1694_7_1[2];
static Direction direction_lightstonebase2_1694_7_1 = {1, 50, 50, 0, -1, images_lightstonebase2_1694_7_1, 2};
static Image* images_lightstonebase2_1694_7_2[2];
static Direction direction_lightstonebase2_1694_7_2 = {2, 50, 50, 0, -1, images_lightstonebase2_1694_7_2, 2};
static Image* images_lightstonebase2_1694_7_3[2];
static Direction direction_lightstonebase2_1694_7_3 = {3, 50, 50, 0, -1, images_lightstonebase2_1694_7_3, 2};
static Image* images_lightstonebase2_1694_7_4[2];
static Direction direction_lightstonebase2_1694_7_4 = {4, 50, 50, 0, -1, images_lightstonebase2_1694_7_4, 2};
static Image* images_lightstonebase2_1694_7_5[2];
static Direction direction_lightstonebase2_1694_7_5 = {5, 50, 50, 0, -1, images_lightstonebase2_1694_7_5, 2};
static Animation anim_lightstonebase2_1694_7 = {&direction_lightstonebase2_1694_7_0, &direction_lightstonebase2_1694_7_1, &direction_lightstonebase2_1694_7_2, &direction_lightstonebase2_1694_7_3, &direction_lightstonebase2_1694_7_4, &direction_lightstonebase2_1694_7_5, &direction_lightstonebase2_1694_7_5, &direction_lightstonebase2_1694_7_5, &direction_lightstonebase2_1694_7_5, &direction_lightstonebase2_1694_7_5, &direction_lightstonebase2_1694_7_5, &direction_lightstonebase2_1694_7_5, &direction_lightstonebase2_1694_7_5, &direction_lightstonebase2_1694_7_5, &direction_lightstonebase2_1694_7_5, &direction_lightstonebase2_1694_7_5, &direction_lightstonebase2_1694_7_5, &direction_lightstonebase2_1694_7_5, &direction_lightstonebase2_1694_7_5, &direction_lightstonebase2_1694_7_0, &direction_lightstonebase2_1694_7_0, &direction_lightstonebase2_1694_7_0, &direction_lightstonebase2_1694_7_0, &direction_lightstonebase2_1694_7_0, &direction_lightstonebase2_1694_7_0, &direction_lightstonebase2_1694_7_0, &direction_lightstonebase2_1694_7_0, &direction_lightstonebase2_1694_7_0, &direction_lightstonebase2_1694_7_0, &direction_lightstonebase2_1694_7_0, &direction_lightstonebase2_1694_7_0, &direction_lightstonebase2_1694_7_0};
static Animation * anim_array_lightstonebase2_1694[8] = {&anim_lightstonebase2_1694_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_lightstonebase2_1694_7};
static Animations anim_lightstonebase2_1694 = {8, &anim_array_lightstonebase2_1694[0]};
static bool anim_lightstonebase2_1694_initialized;
class LightstoneBase2_1694 : public Active
{
public:
    LightstoneBase2_1694(int x, int y) : Active(x, y, LightstoneBase2_1694_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Lightstone_base 2", 17);
#endif
        this->animations = &anim_lightstonebase2_1694;
        if (!anim_lightstonebase2_1694_initialized) {
            anim_lightstonebase2_1694_initialized = true;
            images_lightstonebase2_1694_0_0[0] = get_internal_image(13146);
            images_lightstonebase2_1694_0_5[0] = get_internal_image(13153);
            images_lightstonebase2_1694_7_0[0] = get_internal_image(13152);
            images_lightstonebase2_1694_7_0[1] = get_internal_image(13146);
            images_lightstonebase2_1694_7_1[0] = get_internal_image(13151);
            images_lightstonebase2_1694_7_1[1] = get_internal_image(13146);
            images_lightstonebase2_1694_7_2[0] = get_internal_image(13150);
            images_lightstonebase2_1694_7_2[1] = get_internal_image(13146);
            images_lightstonebase2_1694_7_3[0] = get_internal_image(13149);
            images_lightstonebase2_1694_7_3[1] = get_internal_image(13146);
            images_lightstonebase2_1694_7_4[0] = get_internal_image(13148);
            images_lightstonebase2_1694_7_4[1] = get_internal_image(13146);
            images_lightstonebase2_1694_7_5[0] = get_internal_image(13147);
            images_lightstonebase2_1694_7_5[1] = get_internal_image(13146);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_lightstonebase2_1694(int x, int y)
{
    return new (Active::pool.create()) LightstoneBase2_1694(x, y);
}
static Image* images_lightstonetop_1695_0_0[1];
static Direction direction_lightstonetop_1695_0_0 = {0, 50, 50, 0, -1, images_lightstonetop_1695_0_0, 1};
static Image* images_lightstonetop_1695_0_8[1];
static Direction direction_lightstonetop_1695_0_8 = {8, 50, 50, 0, 1, images_lightstonetop_1695_0_8, 1};
static Animation anim_lightstonetop_1695_0 = {&direction_lightstonetop_1695_0_0, &direction_lightstonetop_1695_0_0, &direction_lightstonetop_1695_0_0, &direction_lightstonetop_1695_0_0, NULL, &direction_lightstonetop_1695_0_8, &direction_lightstonetop_1695_0_8, &direction_lightstonetop_1695_0_8, &direction_lightstonetop_1695_0_8, &direction_lightstonetop_1695_0_8, &direction_lightstonetop_1695_0_8, &direction_lightstonetop_1695_0_8, &direction_lightstonetop_1695_0_8, &direction_lightstonetop_1695_0_8, &direction_lightstonetop_1695_0_8, &direction_lightstonetop_1695_0_8, &direction_lightstonetop_1695_0_8, &direction_lightstonetop_1695_0_8, &direction_lightstonetop_1695_0_8, &direction_lightstonetop_1695_0_8, NULL, &direction_lightstonetop_1695_0_0, &direction_lightstonetop_1695_0_0, &direction_lightstonetop_1695_0_0, &direction_lightstonetop_1695_0_0, &direction_lightstonetop_1695_0_0, &direction_lightstonetop_1695_0_0, &direction_lightstonetop_1695_0_0, &direction_lightstonetop_1695_0_0, &direction_lightstonetop_1695_0_0, &direction_lightstonetop_1695_0_0, &direction_lightstonetop_1695_0_0};
static Animation * anim_array_lightstonetop_1695[1] = {&anim_lightstonetop_1695_0};
static Animations anim_lightstonetop_1695 = {1, &anim_array_lightstonetop_1695[0]};
static bool anim_lightstonetop_1695_initialized;
class LightstoneTop_1695 : public Active
{
public:
    LightstoneTop_1695(int x, int y) : Active(x, y, LightstoneTop_1695_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Lightstone_top", 14);
#endif
        this->animations = &anim_lightstonetop_1695;
        if (!anim_lightstonetop_1695_initialized) {
            anim_lightstonetop_1695_initialized = true;
            images_lightstonetop_1695_0_0[0] = get_internal_image(2987);
            images_lightstonetop_1695_0_8[0] = get_internal_image(10832);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_lightstonetop_1695(int x, int y)
{
    return new (Active::pool.create()) LightstoneTop_1695(x, y);
}
static Image* images_switchwallplate_1696_0_0[1];
static Direction direction_switchwallplate_1696_0_0 = {0, 50, 50, 0, 1, images_switchwallplate_1696_0_0, 1};
static Animation anim_switchwallplate_1696_0 = {&direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, NULL, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0, &direction_switchwallplate_1696_0_0};
static Animation * anim_array_switchwallplate_1696[1] = {&anim_switchwallplate_1696_0};
static Animations anim_switchwallplate_1696 = {1, &anim_array_switchwallplate_1696[0]};
static bool anim_switchwallplate_1696_initialized;
class SwitchWallPlate_1696 : public Active
{
public:
    SwitchWallPlate_1696(int x, int y) : Active(x, y, SwitchWallPlate_1696_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_WallPlate", 16);
#endif
        this->animations = &anim_switchwallplate_1696;
        if (!anim_switchwallplate_1696_initialized) {
            anim_switchwallplate_1696_initialized = true;
            images_switchwallplate_1696_0_0[0] = get_internal_image(3291);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchwallplate_1696(int x, int y)
{
    return new (Active::pool.create()) SwitchWallPlate_1696(x, y);
}
static Image* images_switchwallplate2_1697_0_0[1];
static Direction direction_switchwallplate2_1697_0_0 = {0, 50, 50, 0, 1, images_switchwallplate2_1697_0_0, 1};
static Animation anim_switchwallplate2_1697_0 = {&direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, NULL, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0, &direction_switchwallplate2_1697_0_0};
static Animation * anim_array_switchwallplate2_1697[1] = {&anim_switchwallplate2_1697_0};
static Animations anim_switchwallplate2_1697 = {1, &anim_array_switchwallplate2_1697[0]};
static bool anim_switchwallplate2_1697_initialized;
class SwitchWallPlate2_1697 : public Active
{
public:
    SwitchWallPlate2_1697(int x, int y) : Active(x, y, SwitchWallPlate2_1697_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_WallPlate 2", 18);
#endif
        this->animations = &anim_switchwallplate2_1697;
        if (!anim_switchwallplate2_1697_initialized) {
            anim_switchwallplate2_1697_initialized = true;
            images_switchwallplate2_1697_0_0[0] = get_internal_image(583);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchwallplate2_1697(int x, int y)
{
    return new (Active::pool.create()) SwitchWallPlate2_1697(x, y);
}
static Image* images_lightstonetop2_1698_0_0[1];
static Direction direction_lightstonetop2_1698_0_0 = {0, 50, 50, 0, -1, images_lightstonetop2_1698_0_0, 1};
static Image* images_lightstonetop2_1698_0_8[1];
static Direction direction_lightstonetop2_1698_0_8 = {8, 50, 50, 0, 1, images_lightstonetop2_1698_0_8, 1};
static Animation anim_lightstonetop2_1698_0 = {&direction_lightstonetop2_1698_0_0, &direction_lightstonetop2_1698_0_0, &direction_lightstonetop2_1698_0_0, &direction_lightstonetop2_1698_0_0, NULL, &direction_lightstonetop2_1698_0_8, &direction_lightstonetop2_1698_0_8, &direction_lightstonetop2_1698_0_8, &direction_lightstonetop2_1698_0_8, &direction_lightstonetop2_1698_0_8, &direction_lightstonetop2_1698_0_8, &direction_lightstonetop2_1698_0_8, &direction_lightstonetop2_1698_0_8, &direction_lightstonetop2_1698_0_8, &direction_lightstonetop2_1698_0_8, &direction_lightstonetop2_1698_0_8, &direction_lightstonetop2_1698_0_8, &direction_lightstonetop2_1698_0_8, &direction_lightstonetop2_1698_0_8, &direction_lightstonetop2_1698_0_8, NULL, &direction_lightstonetop2_1698_0_0, &direction_lightstonetop2_1698_0_0, &direction_lightstonetop2_1698_0_0, &direction_lightstonetop2_1698_0_0, &direction_lightstonetop2_1698_0_0, &direction_lightstonetop2_1698_0_0, &direction_lightstonetop2_1698_0_0, &direction_lightstonetop2_1698_0_0, &direction_lightstonetop2_1698_0_0, &direction_lightstonetop2_1698_0_0, &direction_lightstonetop2_1698_0_0};
static Animation * anim_array_lightstonetop2_1698[1] = {&anim_lightstonetop2_1698_0};
static Animations anim_lightstonetop2_1698 = {1, &anim_array_lightstonetop2_1698[0]};
static bool anim_lightstonetop2_1698_initialized;
class LightstoneTop2_1698 : public Active
{
public:
    LightstoneTop2_1698(int x, int y) : Active(x, y, LightstoneTop2_1698_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Lightstone_top 2", 16);
#endif
        this->animations = &anim_lightstonetop2_1698;
        if (!anim_lightstonetop2_1698_initialized) {
            anim_lightstonetop2_1698_initialized = true;
            images_lightstonetop2_1698_0_0[0] = get_internal_image(4072);
            images_lightstonetop2_1698_0_8[0] = get_internal_image(10831);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_lightstonetop2_1698(int x, int y)
{
    return new (Active::pool.create()) LightstoneTop2_1698(x, y);
}
static Image* images_minibossbonegolempiece3_1699_0_0[1];
static Direction direction_minibossbonegolempiece3_1699_0_0 = {0, 7, 7, 0, -1, images_minibossbonegolempiece3_1699_0_0, 1};
static Image* images_minibossbonegolempiece3_1699_0_16[1];
static Direction direction_minibossbonegolempiece3_1699_0_16 = {16, 7, 7, 0, -1, images_minibossbonegolempiece3_1699_0_16, 1};
static Animation anim_minibossbonegolempiece3_1699_0 = {&direction_minibossbonegolempiece3_1699_0_0, &direction_minibossbonegolempiece3_1699_0_0, &direction_minibossbonegolempiece3_1699_0_0, &direction_minibossbonegolempiece3_1699_0_0, &direction_minibossbonegolempiece3_1699_0_0, &direction_minibossbonegolempiece3_1699_0_0, &direction_minibossbonegolempiece3_1699_0_0, &direction_minibossbonegolempiece3_1699_0_0, NULL, &direction_minibossbonegolempiece3_1699_0_16, &direction_minibossbonegolempiece3_1699_0_16, &direction_minibossbonegolempiece3_1699_0_16, &direction_minibossbonegolempiece3_1699_0_16, &direction_minibossbonegolempiece3_1699_0_16, &direction_minibossbonegolempiece3_1699_0_16, &direction_minibossbonegolempiece3_1699_0_16, &direction_minibossbonegolempiece3_1699_0_16, &direction_minibossbonegolempiece3_1699_0_16, &direction_minibossbonegolempiece3_1699_0_16, &direction_minibossbonegolempiece3_1699_0_16, &direction_minibossbonegolempiece3_1699_0_16, &direction_minibossbonegolempiece3_1699_0_16, &direction_minibossbonegolempiece3_1699_0_16, &direction_minibossbonegolempiece3_1699_0_16, NULL, &direction_minibossbonegolempiece3_1699_0_0, &direction_minibossbonegolempiece3_1699_0_0, &direction_minibossbonegolempiece3_1699_0_0, &direction_minibossbonegolempiece3_1699_0_0, &direction_minibossbonegolempiece3_1699_0_0, &direction_minibossbonegolempiece3_1699_0_0, &direction_minibossbonegolempiece3_1699_0_0};
static Animation * anim_array_minibossbonegolempiece3_1699[1] = {&anim_minibossbonegolempiece3_1699_0};
static Animations anim_minibossbonegolempiece3_1699 = {1, &anim_array_minibossbonegolempiece3_1699[0]};
static bool anim_minibossbonegolempiece3_1699_initialized;
class MinibossBoneGolemPiece3_1699 : public Active
{
public:
    MinibossBoneGolemPiece3_1699(int x, int y) : Active(x, y, MinibossBoneGolemPiece3_1699_type)
    {
        // qualifiers: 33
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolemPiece 3", 25);
#endif
        this->animations = &anim_minibossbonegolempiece3_1699;
        if (!anim_minibossbonegolempiece3_1699_initialized) {
            anim_minibossbonegolempiece3_1699_initialized = true;
            images_minibossbonegolempiece3_1699_0_0[0] = get_internal_image(13158);
            images_minibossbonegolempiece3_1699_0_16[0] = get_internal_image(13165);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossbonegolempiece3_1699(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolemPiece3_1699(x, y);
}
static Image* images_minibossbonegolem_1700_0_0[8];
static Direction direction_minibossbonegolem_1700_0_0 = {0, 14, 14, 0, -1, images_minibossbonegolem_1700_0_0, 8};
static Animation anim_minibossbonegolem_1700_0 = {&direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, NULL, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0, &direction_minibossbonegolem_1700_0_0};
static Animation * anim_array_minibossbonegolem_1700[1] = {&anim_minibossbonegolem_1700_0};
static Animations anim_minibossbonegolem_1700 = {1, &anim_array_minibossbonegolem_1700[0]};
static bool anim_minibossbonegolem_1700_initialized;
class MinibossBoneGolem_1700 : public Active
{
public:
    MinibossBoneGolem_1700(int x, int y) : Active(x, y, MinibossBoneGolem_1700_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolem", 18);
#endif
        this->animations = &anim_minibossbonegolem_1700;
        if (!anim_minibossbonegolem_1700_initialized) {
            anim_minibossbonegolem_1700_initialized = true;
            images_minibossbonegolem_1700_0_0[0] = get_internal_image(13176);
            images_minibossbonegolem_1700_0_0[1] = get_internal_image(13169);
            images_minibossbonegolem_1700_0_0[2] = get_internal_image(13170);
            images_minibossbonegolem_1700_0_0[3] = get_internal_image(13171);
            images_minibossbonegolem_1700_0_0[4] = get_internal_image(13172);
            images_minibossbonegolem_1700_0_0[5] = get_internal_image(13173);
            images_minibossbonegolem_1700_0_0[6] = get_internal_image(13175);
            images_minibossbonegolem_1700_0_0[7] = get_internal_image(13174);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 70);
    }
};
FrameObject * create_minibossbonegolem_1700(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolem_1700(x, y);
}
static Image* images_minibossbonegolempiece_1701_0_0[1];
static Direction direction_minibossbonegolempiece_1701_0_0 = {0, 7, 7, 0, -1, images_minibossbonegolempiece_1701_0_0, 1};
static Image* images_minibossbonegolempiece_1701_0_8[2];
static Direction direction_minibossbonegolempiece_1701_0_8 = {8, 50, 50, 0, 1, images_minibossbonegolempiece_1701_0_8, 2};
static Image* images_minibossbonegolempiece_1701_0_16[1];
static Direction direction_minibossbonegolempiece_1701_0_16 = {16, 7, 7, 0, -1, images_minibossbonegolempiece_1701_0_16, 1};
static Animation anim_minibossbonegolempiece_1701_0 = {&direction_minibossbonegolempiece_1701_0_0, &direction_minibossbonegolempiece_1701_0_0, &direction_minibossbonegolempiece_1701_0_0, &direction_minibossbonegolempiece_1701_0_0, NULL, &direction_minibossbonegolempiece_1701_0_8, &direction_minibossbonegolempiece_1701_0_8, &direction_minibossbonegolempiece_1701_0_8, &direction_minibossbonegolempiece_1701_0_8, &direction_minibossbonegolempiece_1701_0_8, &direction_minibossbonegolempiece_1701_0_8, &direction_minibossbonegolempiece_1701_0_8, NULL, &direction_minibossbonegolempiece_1701_0_16, &direction_minibossbonegolempiece_1701_0_16, &direction_minibossbonegolempiece_1701_0_16, &direction_minibossbonegolempiece_1701_0_16, &direction_minibossbonegolempiece_1701_0_16, &direction_minibossbonegolempiece_1701_0_16, &direction_minibossbonegolempiece_1701_0_16, &direction_minibossbonegolempiece_1701_0_16, &direction_minibossbonegolempiece_1701_0_16, &direction_minibossbonegolempiece_1701_0_16, &direction_minibossbonegolempiece_1701_0_16, NULL, &direction_minibossbonegolempiece_1701_0_0, &direction_minibossbonegolempiece_1701_0_0, &direction_minibossbonegolempiece_1701_0_0, &direction_minibossbonegolempiece_1701_0_0, &direction_minibossbonegolempiece_1701_0_0, &direction_minibossbonegolempiece_1701_0_0, &direction_minibossbonegolempiece_1701_0_0};
static Animation * anim_array_minibossbonegolempiece_1701[1] = {&anim_minibossbonegolempiece_1701_0};
static Animations anim_minibossbonegolempiece_1701 = {1, &anim_array_minibossbonegolempiece_1701[0]};
static bool anim_minibossbonegolempiece_1701_initialized;
class MinibossBoneGolemPiece_1701 : public Active
{
public:
    MinibossBoneGolemPiece_1701(int x, int y) : Active(x, y, MinibossBoneGolemPiece_1701_type)
    {
        // qualifiers: 33
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolemPiece", 23);
#endif
        this->animations = &anim_minibossbonegolempiece_1701;
        if (!anim_minibossbonegolempiece_1701_initialized) {
            anim_minibossbonegolempiece_1701_initialized = true;
            images_minibossbonegolempiece_1701_0_0[0] = get_internal_image(13157);
            images_minibossbonegolempiece_1701_0_8[0] = get_internal_image(1881);
            images_minibossbonegolempiece_1701_0_8[1] = get_internal_image(4932);
            images_minibossbonegolempiece_1701_0_16[0] = get_internal_image(13166);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossbonegolempiece_1701(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolemPiece_1701(x, y);
}
static Image* images_minibossbonegolempiece6_1702_0_0[1];
static Direction direction_minibossbonegolempiece6_1702_0_0 = {0, 7, 7, 0, -1, images_minibossbonegolempiece6_1702_0_0, 1};
static Image* images_minibossbonegolempiece6_1702_0_16[1];
static Direction direction_minibossbonegolempiece6_1702_0_16 = {16, 7, 7, 0, -1, images_minibossbonegolempiece6_1702_0_16, 1};
static Image* images_minibossbonegolempiece6_1702_0_24[1];
static Direction direction_minibossbonegolempiece6_1702_0_24 = {24, 7, 7, 0, -1, images_minibossbonegolempiece6_1702_0_24, 1};
static Animation anim_minibossbonegolempiece6_1702_0 = {&direction_minibossbonegolempiece6_1702_0_0, &direction_minibossbonegolempiece6_1702_0_0, &direction_minibossbonegolempiece6_1702_0_0, &direction_minibossbonegolempiece6_1702_0_0, &direction_minibossbonegolempiece6_1702_0_0, &direction_minibossbonegolempiece6_1702_0_0, &direction_minibossbonegolempiece6_1702_0_0, &direction_minibossbonegolempiece6_1702_0_0, NULL, &direction_minibossbonegolempiece6_1702_0_16, &direction_minibossbonegolempiece6_1702_0_16, &direction_minibossbonegolempiece6_1702_0_16, &direction_minibossbonegolempiece6_1702_0_16, &direction_minibossbonegolempiece6_1702_0_16, &direction_minibossbonegolempiece6_1702_0_16, &direction_minibossbonegolempiece6_1702_0_16, &direction_minibossbonegolempiece6_1702_0_16, &direction_minibossbonegolempiece6_1702_0_16, &direction_minibossbonegolempiece6_1702_0_16, &direction_minibossbonegolempiece6_1702_0_16, NULL, &direction_minibossbonegolempiece6_1702_0_24, &direction_minibossbonegolempiece6_1702_0_24, &direction_minibossbonegolempiece6_1702_0_24, &direction_minibossbonegolempiece6_1702_0_24, &direction_minibossbonegolempiece6_1702_0_24, &direction_minibossbonegolempiece6_1702_0_24, &direction_minibossbonegolempiece6_1702_0_24, NULL, &direction_minibossbonegolempiece6_1702_0_0, &direction_minibossbonegolempiece6_1702_0_0, &direction_minibossbonegolempiece6_1702_0_0};
static Animation * anim_array_minibossbonegolempiece6_1702[1] = {&anim_minibossbonegolempiece6_1702_0};
static Animations anim_minibossbonegolempiece6_1702 = {1, &anim_array_minibossbonegolempiece6_1702[0]};
static bool anim_minibossbonegolempiece6_1702_initialized;
class MinibossBoneGolemPiece6_1702 : public Active
{
public:
    MinibossBoneGolemPiece6_1702(int x, int y) : Active(x, y, MinibossBoneGolemPiece6_1702_type)
    {
        // qualifiers: 33
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolemPiece 6", 25);
#endif
        this->animations = &anim_minibossbonegolempiece6_1702;
        if (!anim_minibossbonegolempiece6_1702_initialized) {
            anim_minibossbonegolempiece6_1702_initialized = true;
            images_minibossbonegolempiece6_1702_0_0[0] = get_internal_image(13160);
            images_minibossbonegolempiece6_1702_0_16[0] = get_internal_image(13161);
            images_minibossbonegolempiece6_1702_0_24[0] = get_internal_image(13163);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossbonegolempiece6_1702(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolemPiece6_1702(x, y);
}
static Image* images_minibossbonegolempiece5_1703_0_0[1];
static Direction direction_minibossbonegolempiece5_1703_0_0 = {0, 50, 50, 0, 1, images_minibossbonegolempiece5_1703_0_0, 1};
static Image* images_minibossbonegolempiece5_1703_0_16[1];
static Direction direction_minibossbonegolempiece5_1703_0_16 = {16, 50, 50, 0, 1, images_minibossbonegolempiece5_1703_0_16, 1};
static Image* images_minibossbonegolempiece5_1703_0_24[1];
static Direction direction_minibossbonegolempiece5_1703_0_24 = {24, 50, 50, 0, 1, images_minibossbonegolempiece5_1703_0_24, 1};
static Animation anim_minibossbonegolempiece5_1703_0 = {&direction_minibossbonegolempiece5_1703_0_0, &direction_minibossbonegolempiece5_1703_0_0, &direction_minibossbonegolempiece5_1703_0_0, &direction_minibossbonegolempiece5_1703_0_0, &direction_minibossbonegolempiece5_1703_0_0, &direction_minibossbonegolempiece5_1703_0_0, &direction_minibossbonegolempiece5_1703_0_0, &direction_minibossbonegolempiece5_1703_0_0, NULL, &direction_minibossbonegolempiece5_1703_0_16, &direction_minibossbonegolempiece5_1703_0_16, &direction_minibossbonegolempiece5_1703_0_16, &direction_minibossbonegolempiece5_1703_0_16, &direction_minibossbonegolempiece5_1703_0_16, &direction_minibossbonegolempiece5_1703_0_16, &direction_minibossbonegolempiece5_1703_0_16, &direction_minibossbonegolempiece5_1703_0_16, &direction_minibossbonegolempiece5_1703_0_16, &direction_minibossbonegolempiece5_1703_0_16, &direction_minibossbonegolempiece5_1703_0_16, NULL, &direction_minibossbonegolempiece5_1703_0_24, &direction_minibossbonegolempiece5_1703_0_24, &direction_minibossbonegolempiece5_1703_0_24, &direction_minibossbonegolempiece5_1703_0_24, &direction_minibossbonegolempiece5_1703_0_24, &direction_minibossbonegolempiece5_1703_0_24, &direction_minibossbonegolempiece5_1703_0_24, NULL, &direction_minibossbonegolempiece5_1703_0_0, &direction_minibossbonegolempiece5_1703_0_0, &direction_minibossbonegolempiece5_1703_0_0};
static Animation * anim_array_minibossbonegolempiece5_1703[1] = {&anim_minibossbonegolempiece5_1703_0};
static Animations anim_minibossbonegolempiece5_1703 = {1, &anim_array_minibossbonegolempiece5_1703[0]};
static bool anim_minibossbonegolempiece5_1703_initialized;
class MinibossBoneGolemPiece5_1703 : public Active
{
public:
    MinibossBoneGolemPiece5_1703(int x, int y) : Active(x, y, MinibossBoneGolemPiece5_1703_type)
    {
        // qualifiers: 15, 16, 33
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolemPiece 5", 25);
#endif
        this->animations = &anim_minibossbonegolempiece5_1703;
        if (!anim_minibossbonegolempiece5_1703_initialized) {
            anim_minibossbonegolempiece5_1703_initialized = true;
            images_minibossbonegolempiece5_1703_0_0[0] = get_internal_image(13159);
            images_minibossbonegolempiece5_1703_0_16[0] = get_internal_image(13162);
            images_minibossbonegolempiece5_1703_0_24[0] = get_internal_image(13164);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 1);
        alterables->values.set(4, 256);
        alterables->values.set(5, 800);
        alterables->values.set(6, 1);
    }
};
FrameObject * create_minibossbonegolempiece5_1703(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolemPiece5_1703(x, y);
}
static Image* images_minibossbonegolemneck1_1704_0_0[1];
static Direction direction_minibossbonegolemneck1_1704_0_0 = {0, 7, 7, 0, -1, images_minibossbonegolemneck1_1704_0_0, 1};
static Animation anim_minibossbonegolemneck1_1704_0 = {&direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, NULL, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0, &direction_minibossbonegolemneck1_1704_0_0};
static Animation * anim_array_minibossbonegolemneck1_1704[1] = {&anim_minibossbonegolemneck1_1704_0};
static Animations anim_minibossbonegolemneck1_1704 = {1, &anim_array_minibossbonegolemneck1_1704[0]};
static bool anim_minibossbonegolemneck1_1704_initialized;
class MinibossBoneGolemNeck1_1704 : public Active
{
public:
    MinibossBoneGolemNeck1_1704(int x, int y) : Active(x, y, MinibossBoneGolemNeck1_1704_type)
    {
        // qualifiers: 33
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolemNeck 1", 24);
#endif
        this->animations = &anim_minibossbonegolemneck1_1704;
        if (!anim_minibossbonegolemneck1_1704_initialized) {
            anim_minibossbonegolemneck1_1704_initialized = true;
            images_minibossbonegolemneck1_1704_0_0[0] = get_internal_image(13155);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 30);
    }
};
FrameObject * create_minibossbonegolemneck1_1704(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolemNeck1_1704(x, y);
}
static Image* images_minibossbonegolemneck2_1705_0_0[1];
static Direction direction_minibossbonegolemneck2_1705_0_0 = {0, 7, 7, 0, -1, images_minibossbonegolemneck2_1705_0_0, 1};
static Animation anim_minibossbonegolemneck2_1705_0 = {&direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, NULL, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0, &direction_minibossbonegolemneck2_1705_0_0};
static Animation * anim_array_minibossbonegolemneck2_1705[1] = {&anim_minibossbonegolemneck2_1705_0};
static Animations anim_minibossbonegolemneck2_1705 = {1, &anim_array_minibossbonegolemneck2_1705[0]};
static bool anim_minibossbonegolemneck2_1705_initialized;
class MinibossBoneGolemNeck2_1705 : public Active
{
public:
    MinibossBoneGolemNeck2_1705(int x, int y) : Active(x, y, MinibossBoneGolemNeck2_1705_type)
    {
        // qualifiers: 33
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolemNeck 2", 24);
#endif
        this->animations = &anim_minibossbonegolemneck2_1705;
        if (!anim_minibossbonegolemneck2_1705_initialized) {
            anim_minibossbonegolemneck2_1705_initialized = true;
            images_minibossbonegolemneck2_1705_0_0[0] = get_internal_image(13155);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 60);
    }
};
FrameObject * create_minibossbonegolemneck2_1705(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolemNeck2_1705(x, y);
}
static Image* images_minibossbonegolemneck3_1706_0_0[1];
static Direction direction_minibossbonegolemneck3_1706_0_0 = {0, 7, 7, 0, -1, images_minibossbonegolemneck3_1706_0_0, 1};
static Animation anim_minibossbonegolemneck3_1706_0 = {&direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, NULL, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0, &direction_minibossbonegolemneck3_1706_0_0};
static Animation * anim_array_minibossbonegolemneck3_1706[1] = {&anim_minibossbonegolemneck3_1706_0};
static Animations anim_minibossbonegolemneck3_1706 = {1, &anim_array_minibossbonegolemneck3_1706[0]};
static bool anim_minibossbonegolemneck3_1706_initialized;
class MinibossBoneGolemNeck3_1706 : public Active
{
public:
    MinibossBoneGolemNeck3_1706(int x, int y) : Active(x, y, MinibossBoneGolemNeck3_1706_type)
    {
        // qualifiers: 33
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolemNeck 3", 24);
#endif
        this->animations = &anim_minibossbonegolemneck3_1706;
        if (!anim_minibossbonegolemneck3_1706_initialized) {
            anim_minibossbonegolemneck3_1706_initialized = true;
            images_minibossbonegolemneck3_1706_0_0[0] = get_internal_image(13155);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 100);
    }
};
FrameObject * create_minibossbonegolemneck3_1706(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolemNeck3_1706(x, y);
}
static Image* images_minibossbonegolemneck4_1707_0_0[1];
static Direction direction_minibossbonegolemneck4_1707_0_0 = {0, 7, 7, 0, -1, images_minibossbonegolemneck4_1707_0_0, 1};
static Image* images_minibossbonegolemneck4_1707_0_16[1];
static Direction direction_minibossbonegolemneck4_1707_0_16 = {16, 7, 7, 0, -1, images_minibossbonegolemneck4_1707_0_16, 1};
static Animation anim_minibossbonegolemneck4_1707_0 = {&direction_minibossbonegolemneck4_1707_0_0, &direction_minibossbonegolemneck4_1707_0_0, &direction_minibossbonegolemneck4_1707_0_0, &direction_minibossbonegolemneck4_1707_0_0, &direction_minibossbonegolemneck4_1707_0_0, &direction_minibossbonegolemneck4_1707_0_0, &direction_minibossbonegolemneck4_1707_0_0, &direction_minibossbonegolemneck4_1707_0_0, NULL, &direction_minibossbonegolemneck4_1707_0_16, &direction_minibossbonegolemneck4_1707_0_16, &direction_minibossbonegolemneck4_1707_0_16, &direction_minibossbonegolemneck4_1707_0_16, &direction_minibossbonegolemneck4_1707_0_16, &direction_minibossbonegolemneck4_1707_0_16, &direction_minibossbonegolemneck4_1707_0_16, &direction_minibossbonegolemneck4_1707_0_16, &direction_minibossbonegolemneck4_1707_0_16, &direction_minibossbonegolemneck4_1707_0_16, &direction_minibossbonegolemneck4_1707_0_16, &direction_minibossbonegolemneck4_1707_0_16, &direction_minibossbonegolemneck4_1707_0_16, &direction_minibossbonegolemneck4_1707_0_16, &direction_minibossbonegolemneck4_1707_0_16, NULL, &direction_minibossbonegolemneck4_1707_0_0, &direction_minibossbonegolemneck4_1707_0_0, &direction_minibossbonegolemneck4_1707_0_0, &direction_minibossbonegolemneck4_1707_0_0, &direction_minibossbonegolemneck4_1707_0_0, &direction_minibossbonegolemneck4_1707_0_0, &direction_minibossbonegolemneck4_1707_0_0};
static Animation * anim_array_minibossbonegolemneck4_1707[1] = {&anim_minibossbonegolemneck4_1707_0};
static Animations anim_minibossbonegolemneck4_1707 = {1, &anim_array_minibossbonegolemneck4_1707[0]};
static bool anim_minibossbonegolemneck4_1707_initialized;
class MinibossBoneGolemNeck4_1707 : public Active
{
public:
    MinibossBoneGolemNeck4_1707(int x, int y) : Active(x, y, MinibossBoneGolemNeck4_1707_type)
    {
        // qualifiers: 33
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolemNeck 4", 24);
#endif
        this->animations = &anim_minibossbonegolemneck4_1707;
        if (!anim_minibossbonegolemneck4_1707_initialized) {
            anim_minibossbonegolemneck4_1707_initialized = true;
            images_minibossbonegolemneck4_1707_0_0[0] = get_internal_image(13156);
            images_minibossbonegolemneck4_1707_0_16[0] = get_internal_image(13167);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 80);
    }
};
FrameObject * create_minibossbonegolemneck4_1707(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolemNeck4_1707(x, y);
}
static Image* images_minibossbonegolemhead_1708_0_0[1];
static Direction direction_minibossbonegolemhead_1708_0_0 = {0, 7, 7, 0, -1, images_minibossbonegolemhead_1708_0_0, 1};
static Image* images_minibossbonegolemhead_1708_0_16[1];
static Direction direction_minibossbonegolemhead_1708_0_16 = {16, 7, 7, 0, -1, images_minibossbonegolemhead_1708_0_16, 1};
static Animation anim_minibossbonegolemhead_1708_0 = {&direction_minibossbonegolemhead_1708_0_0, &direction_minibossbonegolemhead_1708_0_0, &direction_minibossbonegolemhead_1708_0_0, &direction_minibossbonegolemhead_1708_0_0, &direction_minibossbonegolemhead_1708_0_0, &direction_minibossbonegolemhead_1708_0_0, &direction_minibossbonegolemhead_1708_0_0, &direction_minibossbonegolemhead_1708_0_0, NULL, &direction_minibossbonegolemhead_1708_0_16, &direction_minibossbonegolemhead_1708_0_16, &direction_minibossbonegolemhead_1708_0_16, &direction_minibossbonegolemhead_1708_0_16, &direction_minibossbonegolemhead_1708_0_16, &direction_minibossbonegolemhead_1708_0_16, &direction_minibossbonegolemhead_1708_0_16, &direction_minibossbonegolemhead_1708_0_16, &direction_minibossbonegolemhead_1708_0_16, &direction_minibossbonegolemhead_1708_0_16, &direction_minibossbonegolemhead_1708_0_16, &direction_minibossbonegolemhead_1708_0_16, &direction_minibossbonegolemhead_1708_0_16, &direction_minibossbonegolemhead_1708_0_16, &direction_minibossbonegolemhead_1708_0_16, NULL, &direction_minibossbonegolemhead_1708_0_0, &direction_minibossbonegolemhead_1708_0_0, &direction_minibossbonegolemhead_1708_0_0, &direction_minibossbonegolemhead_1708_0_0, &direction_minibossbonegolemhead_1708_0_0, &direction_minibossbonegolemhead_1708_0_0, &direction_minibossbonegolemhead_1708_0_0};
static Animation * anim_array_minibossbonegolemhead_1708[1] = {&anim_minibossbonegolemhead_1708_0};
static Animations anim_minibossbonegolemhead_1708 = {1, &anim_array_minibossbonegolemhead_1708[0]};
static bool anim_minibossbonegolemhead_1708_initialized;
class MinibossBoneGolemHead_1708 : public Active
{
public:
    MinibossBoneGolemHead_1708(int x, int y) : Active(x, y, MinibossBoneGolemHead_1708_type)
    {
        // qualifiers: 33
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolemHead", 22);
#endif
        this->animations = &anim_minibossbonegolemhead_1708;
        if (!anim_minibossbonegolemhead_1708_initialized) {
            anim_minibossbonegolemhead_1708_initialized = true;
            images_minibossbonegolemhead_1708_0_0[0] = get_internal_image(13154);
            images_minibossbonegolemhead_1708_0_16[0] = get_internal_image(13168);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossbonegolemhead_1708(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolemHead_1708(x, y);
}
static Image* images_lightstonedoor1_1709_0_0[1];
static Direction direction_lightstonedoor1_1709_0_0 = {0, 50, 50, 0, 1, images_lightstonedoor1_1709_0_0, 1};
static Animation anim_lightstonedoor1_1709_0 = {&direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, NULL, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0, &direction_lightstonedoor1_1709_0_0};
static Animation * anim_array_lightstonedoor1_1709[1] = {&anim_lightstonedoor1_1709_0};
static Animations anim_lightstonedoor1_1709 = {1, &anim_array_lightstonedoor1_1709[0]};
static bool anim_lightstonedoor1_1709_initialized;
class LightstoneDoor1_1709 : public Active
{
public:
    LightstoneDoor1_1709(int x, int y) : Active(x, y, LightstoneDoor1_1709_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Lightstone door 1", 17);
#endif
        this->animations = &anim_lightstonedoor1_1709;
        if (!anim_lightstonedoor1_1709_initialized) {
            anim_lightstonedoor1_1709_initialized = true;
            images_lightstonedoor1_1709_0_0[0] = get_internal_image(10810);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_lightstonedoor1_1709(int x, int y)
{
    return new (Active::pool.create()) LightstoneDoor1_1709(x, y);
}
static Image* images_lightstonedoor2_1710_0_0[1];
static Direction direction_lightstonedoor2_1710_0_0 = {0, 50, 50, 0, 1, images_lightstonedoor2_1710_0_0, 1};
static Animation anim_lightstonedoor2_1710_0 = {&direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, NULL, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0, &direction_lightstonedoor2_1710_0_0};
static Animation * anim_array_lightstonedoor2_1710[1] = {&anim_lightstonedoor2_1710_0};
static Animations anim_lightstonedoor2_1710 = {1, &anim_array_lightstonedoor2_1710[0]};
static bool anim_lightstonedoor2_1710_initialized;
class LightstoneDoor2_1710 : public Active
{
public:
    LightstoneDoor2_1710(int x, int y) : Active(x, y, LightstoneDoor2_1710_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Lightstone door 2", 17);
#endif
        this->animations = &anim_lightstonedoor2_1710;
        if (!anim_lightstonedoor2_1710_initialized) {
            anim_lightstonedoor2_1710_initialized = true;
            images_lightstonedoor2_1710_0_0[0] = get_internal_image(10811);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_lightstonedoor2_1710(int x, int y)
{
    return new (Active::pool.create()) LightstoneDoor2_1710(x, y);
}
static Image* images_kingdomstone_1711_0_0[4];
static Direction direction_kingdomstone_1711_0_0 = {0, 0, 0, 0, -1, images_kingdomstone_1711_0_0, 4};
static Animation anim_kingdomstone_1711_0 = {&direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, NULL, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0, &direction_kingdomstone_1711_0_0};
static Animation * anim_array_kingdomstone_1711[1] = {&anim_kingdomstone_1711_0};
static Animations anim_kingdomstone_1711 = {1, &anim_array_kingdomstone_1711[0]};
static bool anim_kingdomstone_1711_initialized;
class KingdomStone_1711 : public Active
{
public:
    KingdomStone_1711(int x, int y) : Active(x, y, KingdomStone_1711_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Kingdom Stone", 13);
#endif
        this->animations = &anim_kingdomstone_1711;
        if (!anim_kingdomstone_1711_initialized) {
            anim_kingdomstone_1711_initialized = true;
            images_kingdomstone_1711_0_0[0] = get_internal_image(5746);
            images_kingdomstone_1711_0_0[1] = get_internal_image(1620);
            images_kingdomstone_1711_0_0[2] = get_internal_image(493);
            images_kingdomstone_1711_0_0[3] = get_internal_image(641);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_kingdomstone_1711(int x, int y)
{
    return new (Active::pool.create()) KingdomStone_1711(x, y);
}
static Image* images_placeholdercharacter_1712_0_0[1];
static Direction direction_placeholdercharacter_1712_0_0 = {0, 0, 0, 0, 1, images_placeholdercharacter_1712_0_0, 1};
static Image* images_placeholdercharacter_1712_0_1[1];
static Direction direction_placeholdercharacter_1712_0_1 = {1, 50, 50, 0, 1, images_placeholdercharacter_1712_0_1, 1};
static Animation anim_placeholdercharacter_1712_0 = {&direction_placeholdercharacter_1712_0_0, &direction_placeholdercharacter_1712_0_1, &direction_placeholdercharacter_1712_0_1, &direction_placeholdercharacter_1712_0_1, &direction_placeholdercharacter_1712_0_1, &direction_placeholdercharacter_1712_0_1, &direction_placeholdercharacter_1712_0_1, &direction_placeholdercharacter_1712_0_1, &direction_placeholdercharacter_1712_0_1, &direction_placeholdercharacter_1712_0_1, &direction_placeholdercharacter_1712_0_1, &direction_placeholdercharacter_1712_0_1, &direction_placeholdercharacter_1712_0_1, &direction_placeholdercharacter_1712_0_1, &direction_placeholdercharacter_1712_0_1, &direction_placeholdercharacter_1712_0_1, &direction_placeholdercharacter_1712_0_1, &direction_placeholdercharacter_1712_0_0, &direction_placeholdercharacter_1712_0_0, &direction_placeholdercharacter_1712_0_0, &direction_placeholdercharacter_1712_0_0, &direction_placeholdercharacter_1712_0_0, &direction_placeholdercharacter_1712_0_0, &direction_placeholdercharacter_1712_0_0, &direction_placeholdercharacter_1712_0_0, &direction_placeholdercharacter_1712_0_0, &direction_placeholdercharacter_1712_0_0, &direction_placeholdercharacter_1712_0_0, &direction_placeholdercharacter_1712_0_0, &direction_placeholdercharacter_1712_0_0, &direction_placeholdercharacter_1712_0_0, &direction_placeholdercharacter_1712_0_0};
static Image* images_placeholdercharacter_1712_7_0[9];
static Direction direction_placeholdercharacter_1712_7_0 = {0, 20, 20, 8, -1, images_placeholdercharacter_1712_7_0, 9};
static Image* images_placeholdercharacter_1712_7_16[9];
static Direction direction_placeholdercharacter_1712_7_16 = {16, 20, 20, 8, -1, images_placeholdercharacter_1712_7_16, 9};
static Image* images_placeholdercharacter_1712_7_24[8];
static Direction direction_placeholdercharacter_1712_7_24 = {24, 50, 50, 0, -1, images_placeholdercharacter_1712_7_24, 8};
static Animation anim_placeholdercharacter_1712_7 = {&direction_placeholdercharacter_1712_7_0, &direction_placeholdercharacter_1712_7_0, &direction_placeholdercharacter_1712_7_0, &direction_placeholdercharacter_1712_7_0, &direction_placeholdercharacter_1712_7_0, &direction_placeholdercharacter_1712_7_0, &direction_placeholdercharacter_1712_7_0, &direction_placeholdercharacter_1712_7_0, NULL, &direction_placeholdercharacter_1712_7_16, &direction_placeholdercharacter_1712_7_16, &direction_placeholdercharacter_1712_7_16, &direction_placeholdercharacter_1712_7_16, &direction_placeholdercharacter_1712_7_16, &direction_placeholdercharacter_1712_7_16, &direction_placeholdercharacter_1712_7_16, &direction_placeholdercharacter_1712_7_16, &direction_placeholdercharacter_1712_7_16, &direction_placeholdercharacter_1712_7_16, &direction_placeholdercharacter_1712_7_16, NULL, &direction_placeholdercharacter_1712_7_24, &direction_placeholdercharacter_1712_7_24, &direction_placeholdercharacter_1712_7_24, &direction_placeholdercharacter_1712_7_24, &direction_placeholdercharacter_1712_7_24, &direction_placeholdercharacter_1712_7_24, &direction_placeholdercharacter_1712_7_24, NULL, &direction_placeholdercharacter_1712_7_0, &direction_placeholdercharacter_1712_7_0, &direction_placeholdercharacter_1712_7_0};
static Animation * anim_array_placeholdercharacter_1712[8] = {&anim_placeholdercharacter_1712_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_placeholdercharacter_1712_7};
static Animations anim_placeholdercharacter_1712 = {8, &anim_array_placeholdercharacter_1712[0]};
static bool anim_placeholdercharacter_1712_initialized;
class PlaceholderCharacter_1712 : public Active
{
public:
    PlaceholderCharacter_1712(int x, int y) : Active(x, y, PlaceholderCharacter_1712_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("PlaceholderCharacter", 20);
#endif
        this->animations = &anim_placeholdercharacter_1712;
        if (!anim_placeholdercharacter_1712_initialized) {
            anim_placeholdercharacter_1712_initialized = true;
            images_placeholdercharacter_1712_0_0[0] = get_internal_image(14238);
            images_placeholdercharacter_1712_0_1[0] = get_internal_image(4391);
            images_placeholdercharacter_1712_7_0[0] = get_internal_image(14268);
            images_placeholdercharacter_1712_7_0[1] = get_internal_image(14268);
            images_placeholdercharacter_1712_7_0[2] = get_internal_image(14268);
            images_placeholdercharacter_1712_7_0[3] = get_internal_image(14268);
            images_placeholdercharacter_1712_7_0[4] = get_internal_image(14268);
            images_placeholdercharacter_1712_7_0[5] = get_internal_image(14267);
            images_placeholdercharacter_1712_7_0[6] = get_internal_image(14269);
            images_placeholdercharacter_1712_7_0[7] = get_internal_image(14270);
            images_placeholdercharacter_1712_7_0[8] = get_internal_image(14270);
            images_placeholdercharacter_1712_7_16[0] = get_internal_image(14271);
            images_placeholdercharacter_1712_7_16[1] = get_internal_image(14271);
            images_placeholdercharacter_1712_7_16[2] = get_internal_image(14271);
            images_placeholdercharacter_1712_7_16[3] = get_internal_image(14271);
            images_placeholdercharacter_1712_7_16[4] = get_internal_image(14271);
            images_placeholdercharacter_1712_7_16[5] = get_internal_image(14272);
            images_placeholdercharacter_1712_7_16[6] = get_internal_image(14273);
            images_placeholdercharacter_1712_7_16[7] = get_internal_image(14274);
            images_placeholdercharacter_1712_7_16[8] = get_internal_image(14274);
            images_placeholdercharacter_1712_7_24[0] = get_internal_image(5237);
            images_placeholdercharacter_1712_7_24[1] = get_internal_image(5237);
            images_placeholdercharacter_1712_7_24[2] = get_internal_image(5477);
            images_placeholdercharacter_1712_7_24[3] = get_internal_image(5478);
            images_placeholdercharacter_1712_7_24[4] = get_internal_image(5479);
            images_placeholdercharacter_1712_7_24[5] = get_internal_image(5479);
            images_placeholdercharacter_1712_7_24[6] = get_internal_image(5481);
            images_placeholdercharacter_1712_7_24[7] = get_internal_image(6678);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_placeholdercharacter_1712(int x, int y)
{
    return new (Active::pool.create()) PlaceholderCharacter_1712(x, y);
}
static Image* images_lightray_1713_0_0[6];
static Direction direction_lightray_1713_0_0 = {0, 12, 12, 0, -1, images_lightray_1713_0_0, 6};
static Animation anim_lightray_1713_0 = {&direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, NULL, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0, &direction_lightray_1713_0_0};
static Animation * anim_array_lightray_1713[1] = {&anim_lightray_1713_0};
static Animations anim_lightray_1713 = {1, &anim_array_lightray_1713[0]};
static bool anim_lightray_1713_initialized;
class LightRay_1713 : public Active
{
public:
    LightRay_1713(int x, int y) : Active(x, y, LightRay_1713_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Light ray", 9);
#endif
        this->animations = &anim_lightray_1713;
        if (!anim_lightray_1713_initialized) {
            anim_lightray_1713_initialized = true;
            images_lightray_1713_0_0[0] = get_internal_image(1615);
            images_lightray_1713_0_0[1] = get_internal_image(1846);
            images_lightray_1713_0_0[2] = get_internal_image(1868);
            images_lightray_1713_0_0[3] = get_internal_image(1869);
            images_lightray_1713_0_0[4] = get_internal_image(1870);
            images_lightray_1713_0_0[5] = get_internal_image(1868);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_lightray_1713(int x, int y)
{
    return new (Active::pool.create()) LightRay_1713(x, y);
}
static Image* images_lightray2_1714_0_0[6];
static Direction direction_lightray2_1714_0_0 = {0, 12, 12, 0, -1, images_lightray2_1714_0_0, 6};
static Animation anim_lightray2_1714_0 = {&direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, NULL, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0, &direction_lightray2_1714_0_0};
static Animation * anim_array_lightray2_1714[1] = {&anim_lightray2_1714_0};
static Animations anim_lightray2_1714 = {1, &anim_array_lightray2_1714[0]};
static bool anim_lightray2_1714_initialized;
class LightRay2_1714 : public Active
{
public:
    LightRay2_1714(int x, int y) : Active(x, y, LightRay2_1714_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Light ray 2", 11);
#endif
        this->animations = &anim_lightray2_1714;
        if (!anim_lightray2_1714_initialized) {
            anim_lightray2_1714_initialized = true;
            images_lightray2_1714_0_0[0] = get_internal_image(1615);
            images_lightray2_1714_0_0[1] = get_internal_image(1846);
            images_lightray2_1714_0_0[2] = get_internal_image(1868);
            images_lightray2_1714_0_0[3] = get_internal_image(1869);
            images_lightray2_1714_0_0[4] = get_internal_image(1870);
            images_lightray2_1714_0_0[5] = get_internal_image(1868);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_lightray2_1714(int x, int y)
{
    return new (Active::pool.create()) LightRay2_1714(x, y);
}
static Image* images_shrine2_1715_0_0[1];
static Direction direction_shrine2_1715_0_0 = {0, 50, 50, 0, 1, images_shrine2_1715_0_0, 1};
static Animation anim_shrine2_1715_0 = {&direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, NULL, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0, &direction_shrine2_1715_0_0};
static Animation * anim_array_shrine2_1715[1] = {&anim_shrine2_1715_0};
static Animations anim_shrine2_1715 = {1, &anim_array_shrine2_1715[0]};
static bool anim_shrine2_1715_initialized;
class Shrine2_1715 : public Active
{
public:
    Shrine2_1715(int x, int y) : Active(x, y, Shrine2_1715_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Shrine 2", 8);
#endif
        this->animations = &anim_shrine2_1715;
        if (!anim_shrine2_1715_initialized) {
            anim_shrine2_1715_initialized = true;
            images_shrine2_1715_0_0[0] = get_internal_image(9365);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_shrine2_1715(int x, int y)
{
    return new (Active::pool.create()) Shrine2_1715(x, y);
}
static Image* images_objectchair_1716_0_0[1];
static Direction direction_objectchair_1716_0_0 = {0, 50, 50, 0, 1, images_objectchair_1716_0_0, 1};
static Animation anim_objectchair_1716_0 = {&direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, NULL, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0, &direction_objectchair_1716_0_0};
static Animation * anim_array_objectchair_1716[1] = {&anim_objectchair_1716_0};
static Animations anim_objectchair_1716 = {1, &anim_array_objectchair_1716[0]};
static bool anim_objectchair_1716_initialized;
class ObjectChair_1716 : public Active
{
public:
    ObjectChair_1716(int x, int y) : Active(x, y, ObjectChair_1716_type)
    {
        // qualifiers: 88
#ifndef NDEBUG
        name = std::string("Object_Chair", 12);
#endif
        this->animations = &anim_objectchair_1716;
        if (!anim_objectchair_1716_initialized) {
            anim_objectchair_1716_initialized = true;
            images_objectchair_1716_0_0[0] = get_internal_image(10833);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectchair_1716(int x, int y)
{
    return new (Active::pool.create()) ObjectChair_1716(x, y);
}
static Image* images_bossanimationdata_1717_0_0[1];
static Direction direction_bossanimationdata_1717_0_0 = {0, 50, 50, 0, 1, images_bossanimationdata_1717_0_0, 1};
static Animation anim_bossanimationdata_1717_0 = {&direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, NULL, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0, &direction_bossanimationdata_1717_0_0};
static Animation * anim_array_bossanimationdata_1717[1] = {&anim_bossanimationdata_1717_0};
static Animations anim_bossanimationdata_1717 = {1, &anim_array_bossanimationdata_1717[0]};
static bool anim_bossanimationdata_1717_initialized;
class BossAnimationData_1717 : public Active
{
public:
    BossAnimationData_1717(int x, int y) : Active(x, y, BossAnimationData_1717_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_AnimationData", 18);
#endif
        set_visible(false);
        this->animations = &anim_bossanimationdata_1717;
        if (!anim_bossanimationdata_1717_initialized) {
            anim_bossanimationdata_1717_initialized = true;
            images_bossanimationdata_1717_0_0[0] = get_internal_image(940);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(5, -16);
        alterables->values.set(6, 40);
        alterables->values.set(7, -24);
        alterables->values.set(8, -40);
        alterables->values.set(9, 16);
        alterables->values.set(10, 40);
        alterables->values.set(11, 24);
        alterables->values.set(12, -40);
        alterables->values.set(14, -40);
        alterables->values.set(15, 24);
        alterables->values.set(16, 340);
        alterables->values.set(18, 40);
        alterables->values.set(19, 24);
        alterables->values.set(20, 20);
    }
};
FrameObject * create_bossanimationdata_1717(int x, int y)
{
    return new (Active::pool.create()) BossAnimationData_1717(x, y);
}
static Image* images_bossgroundcut1_1718_0_0[1];
static Direction direction_bossgroundcut1_1718_0_0 = {0, 50, 50, 0, 1, images_bossgroundcut1_1718_0_0, 1};
static Animation anim_bossgroundcut1_1718_0 = {&direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, NULL, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0, &direction_bossgroundcut1_1718_0_0};
static Animation * anim_array_bossgroundcut1_1718[1] = {&anim_bossgroundcut1_1718_0};
static Animations anim_bossgroundcut1_1718 = {1, &anim_array_bossgroundcut1_1718[0]};
static bool anim_bossgroundcut1_1718_initialized;
class BossGroundcut1_1718 : public Active
{
public:
    BossGroundcut1_1718(int x, int y) : Active(x, y, BossGroundcut1_1718_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_groundcut 1", 16);
#endif
        this->animations = &anim_bossgroundcut1_1718;
        if (!anim_bossgroundcut1_1718_initialized) {
            anim_bossgroundcut1_1718_initialized = true;
            images_bossgroundcut1_1718_0_0[0] = get_internal_image(4643);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgroundcut1_1718(int x, int y)
{
    return new (Active::pool.create()) BossGroundcut1_1718(x, y);
}
static Image* images_bossgroundcut2_1719_0_0[1];
static Direction direction_bossgroundcut2_1719_0_0 = {0, 50, 50, 0, 1, images_bossgroundcut2_1719_0_0, 1};
static Animation anim_bossgroundcut2_1719_0 = {&direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, NULL, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0, &direction_bossgroundcut2_1719_0_0};
static Animation * anim_array_bossgroundcut2_1719[1] = {&anim_bossgroundcut2_1719_0};
static Animations anim_bossgroundcut2_1719 = {1, &anim_array_bossgroundcut2_1719[0]};
static bool anim_bossgroundcut2_1719_initialized;
class BossGroundcut2_1719 : public Active
{
public:
    BossGroundcut2_1719(int x, int y) : Active(x, y, BossGroundcut2_1719_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_groundcut 2", 16);
#endif
        this->animations = &anim_bossgroundcut2_1719;
        if (!anim_bossgroundcut2_1719_initialized) {
            anim_bossgroundcut2_1719_initialized = true;
            images_bossgroundcut2_1719_0_0[0] = get_internal_image(4643);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgroundcut2_1719(int x, int y)
{
    return new (Active::pool.create()) BossGroundcut2_1719(x, y);
}
static Image* images_bossmantalithhead3_1720_0_0[1];
static Direction direction_bossmantalithhead3_1720_0_0 = {0, 50, 50, 0, 1, images_bossmantalithhead3_1720_0_0, 1};
static Animation anim_bossmantalithhead3_1720_0 = {&direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, NULL, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0, &direction_bossmantalithhead3_1720_0_0};
static Image* images_bossmantalithhead3_1720_8_0[2];
static Direction direction_bossmantalithhead3_1720_8_0 = {0, 50, 50, 0, -1, images_bossmantalithhead3_1720_8_0, 2};
static Animation anim_bossmantalithhead3_1720_8 = {&direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, NULL, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0, &direction_bossmantalithhead3_1720_8_0};
static Animation * anim_array_bossmantalithhead3_1720[9] = {&anim_bossmantalithhead3_1720_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmantalithhead3_1720_8};
static Animations anim_bossmantalithhead3_1720 = {9, &anim_array_bossmantalithhead3_1720[0]};
static bool anim_bossmantalithhead3_1720_initialized;
class BossMantalithHead3_1720 : public Active
{
public:
    BossMantalithHead3_1720(int x, int y) : Active(x, y, BossMantalithHead3_1720_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithHead 3", 20);
#endif
        this->animations = &anim_bossmantalithhead3_1720;
        if (!anim_bossmantalithhead3_1720_initialized) {
            anim_bossmantalithhead3_1720_initialized = true;
            images_bossmantalithhead3_1720_0_0[0] = get_internal_image(4691);
            images_bossmantalithhead3_1720_8_0[0] = get_internal_image(4691);
            images_bossmantalithhead3_1720_8_0[1] = get_internal_image(4754);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithhead3_1720(int x, int y)
{
    return new (Active::pool.create()) BossMantalithHead3_1720(x, y);
}
static Image* images_bossmantalithhead2_1721_0_0[1];
static Direction direction_bossmantalithhead2_1721_0_0 = {0, 50, 50, 0, 1, images_bossmantalithhead2_1721_0_0, 1};
static Animation anim_bossmantalithhead2_1721_0 = {&direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, NULL, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0, &direction_bossmantalithhead2_1721_0_0};
static Image* images_bossmantalithhead2_1721_8_0[2];
static Direction direction_bossmantalithhead2_1721_8_0 = {0, 50, 50, 0, -1, images_bossmantalithhead2_1721_8_0, 2};
static Animation anim_bossmantalithhead2_1721_8 = {&direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, NULL, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0, &direction_bossmantalithhead2_1721_8_0};
static Animation * anim_array_bossmantalithhead2_1721[9] = {&anim_bossmantalithhead2_1721_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmantalithhead2_1721_8};
static Animations anim_bossmantalithhead2_1721 = {9, &anim_array_bossmantalithhead2_1721[0]};
static bool anim_bossmantalithhead2_1721_initialized;
class BossMantalithHead2_1721 : public Active
{
public:
    BossMantalithHead2_1721(int x, int y) : Active(x, y, BossMantalithHead2_1721_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithHead 2", 20);
#endif
        this->animations = &anim_bossmantalithhead2_1721;
        if (!anim_bossmantalithhead2_1721_initialized) {
            anim_bossmantalithhead2_1721_initialized = true;
            images_bossmantalithhead2_1721_0_0[0] = get_internal_image(4700);
            images_bossmantalithhead2_1721_8_0[0] = get_internal_image(4700);
            images_bossmantalithhead2_1721_8_0[1] = get_internal_image(4760);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithhead2_1721(int x, int y)
{
    return new (Active::pool.create()) BossMantalithHead2_1721(x, y);
}
static Image* images_bossmantalithhead_1722_0_0[3];
static Direction direction_bossmantalithhead_1722_0_0 = {0, 0, 0, 0, -1, images_bossmantalithhead_1722_0_0, 3};
static Image* images_bossmantalithhead_1722_0_1[3];
static Direction direction_bossmantalithhead_1722_0_1 = {1, 0, 0, 0, -1, images_bossmantalithhead_1722_0_1, 3};
static Image* images_bossmantalithhead_1722_0_2[3];
static Direction direction_bossmantalithhead_1722_0_2 = {2, 0, 0, 0, -1, images_bossmantalithhead_1722_0_2, 3};
static Animation anim_bossmantalithhead_1722_0 = {&direction_bossmantalithhead_1722_0_0, &direction_bossmantalithhead_1722_0_1, &direction_bossmantalithhead_1722_0_2, &direction_bossmantalithhead_1722_0_2, &direction_bossmantalithhead_1722_0_2, &direction_bossmantalithhead_1722_0_2, &direction_bossmantalithhead_1722_0_2, &direction_bossmantalithhead_1722_0_2, &direction_bossmantalithhead_1722_0_2, &direction_bossmantalithhead_1722_0_2, &direction_bossmantalithhead_1722_0_2, &direction_bossmantalithhead_1722_0_2, &direction_bossmantalithhead_1722_0_2, &direction_bossmantalithhead_1722_0_2, &direction_bossmantalithhead_1722_0_2, &direction_bossmantalithhead_1722_0_2, &direction_bossmantalithhead_1722_0_2, NULL, &direction_bossmantalithhead_1722_0_0, &direction_bossmantalithhead_1722_0_0, &direction_bossmantalithhead_1722_0_0, &direction_bossmantalithhead_1722_0_0, &direction_bossmantalithhead_1722_0_0, &direction_bossmantalithhead_1722_0_0, &direction_bossmantalithhead_1722_0_0, &direction_bossmantalithhead_1722_0_0, &direction_bossmantalithhead_1722_0_0, &direction_bossmantalithhead_1722_0_0, &direction_bossmantalithhead_1722_0_0, &direction_bossmantalithhead_1722_0_0, &direction_bossmantalithhead_1722_0_0, &direction_bossmantalithhead_1722_0_0};
static Image* images_bossmantalithhead_1722_7_0[3];
static Direction direction_bossmantalithhead_1722_7_0 = {0, 0, 0, 0, -1, images_bossmantalithhead_1722_7_0, 3};
static Image* images_bossmantalithhead_1722_7_1[3];
static Direction direction_bossmantalithhead_1722_7_1 = {1, 0, 0, 0, -1, images_bossmantalithhead_1722_7_1, 3};
static Image* images_bossmantalithhead_1722_7_2[3];
static Direction direction_bossmantalithhead_1722_7_2 = {2, 0, 0, 0, -1, images_bossmantalithhead_1722_7_2, 3};
static Animation anim_bossmantalithhead_1722_7 = {&direction_bossmantalithhead_1722_7_0, &direction_bossmantalithhead_1722_7_1, &direction_bossmantalithhead_1722_7_2, &direction_bossmantalithhead_1722_7_2, &direction_bossmantalithhead_1722_7_2, &direction_bossmantalithhead_1722_7_2, &direction_bossmantalithhead_1722_7_2, &direction_bossmantalithhead_1722_7_2, &direction_bossmantalithhead_1722_7_2, &direction_bossmantalithhead_1722_7_2, &direction_bossmantalithhead_1722_7_2, &direction_bossmantalithhead_1722_7_2, &direction_bossmantalithhead_1722_7_2, &direction_bossmantalithhead_1722_7_2, &direction_bossmantalithhead_1722_7_2, &direction_bossmantalithhead_1722_7_2, &direction_bossmantalithhead_1722_7_2, NULL, &direction_bossmantalithhead_1722_7_0, &direction_bossmantalithhead_1722_7_0, &direction_bossmantalithhead_1722_7_0, &direction_bossmantalithhead_1722_7_0, &direction_bossmantalithhead_1722_7_0, &direction_bossmantalithhead_1722_7_0, &direction_bossmantalithhead_1722_7_0, &direction_bossmantalithhead_1722_7_0, &direction_bossmantalithhead_1722_7_0, &direction_bossmantalithhead_1722_7_0, &direction_bossmantalithhead_1722_7_0, &direction_bossmantalithhead_1722_7_0, &direction_bossmantalithhead_1722_7_0, &direction_bossmantalithhead_1722_7_0};
static Image* images_bossmantalithhead_1722_8_0[2];
static Direction direction_bossmantalithhead_1722_8_0 = {0, 50, 50, 0, -1, images_bossmantalithhead_1722_8_0, 2};
static Animation anim_bossmantalithhead_1722_8 = {&direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, NULL, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0, &direction_bossmantalithhead_1722_8_0};
static Animation * anim_array_bossmantalithhead_1722[9] = {&anim_bossmantalithhead_1722_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmantalithhead_1722_7, &anim_bossmantalithhead_1722_8};
static Animations anim_bossmantalithhead_1722 = {9, &anim_array_bossmantalithhead_1722[0]};
static bool anim_bossmantalithhead_1722_initialized;
class BossMantalithHead_1722 : public Active
{
public:
    BossMantalithHead_1722(int x, int y) : Active(x, y, BossMantalithHead_1722_type)
    {
        // qualifiers: 26, 97
#ifndef NDEBUG
        name = std::string("Boss_MantalithHead", 18);
#endif
        this->animations = &anim_bossmantalithhead_1722;
        if (!anim_bossmantalithhead_1722_initialized) {
            anim_bossmantalithhead_1722_initialized = true;
            images_bossmantalithhead_1722_0_0[0] = get_internal_image(286);
            images_bossmantalithhead_1722_0_0[1] = get_internal_image(6798);
            images_bossmantalithhead_1722_0_0[2] = get_internal_image(6799);
            images_bossmantalithhead_1722_0_1[0] = get_internal_image(6795);
            images_bossmantalithhead_1722_0_1[1] = get_internal_image(6796);
            images_bossmantalithhead_1722_0_1[2] = get_internal_image(6797);
            images_bossmantalithhead_1722_0_2[0] = get_internal_image(6800);
            images_bossmantalithhead_1722_0_2[1] = get_internal_image(6801);
            images_bossmantalithhead_1722_0_2[2] = get_internal_image(6924);
            images_bossmantalithhead_1722_7_0[0] = get_internal_image(4713);
            images_bossmantalithhead_1722_7_0[1] = get_internal_image(4722);
            images_bossmantalithhead_1722_7_0[2] = get_internal_image(4730);
            images_bossmantalithhead_1722_7_1[0] = get_internal_image(4731);
            images_bossmantalithhead_1722_7_1[1] = get_internal_image(4732);
            images_bossmantalithhead_1722_7_1[2] = get_internal_image(4733);
            images_bossmantalithhead_1722_7_2[0] = get_internal_image(4735);
            images_bossmantalithhead_1722_7_2[1] = get_internal_image(4744);
            images_bossmantalithhead_1722_7_2[2] = get_internal_image(4745);
            images_bossmantalithhead_1722_8_0[0] = get_internal_image(4755);
            images_bossmantalithhead_1722_8_0[1] = get_internal_image(6800);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_bossmantalithhead_1722(int x, int y)
{
    return new (Active::pool.create()) BossMantalithHead_1722(x, y);
}
static Image* images_bossmantalitharm6_1723_0_0[1];
static Direction direction_bossmantalitharm6_1723_0_0 = {0, 50, 50, 0, 1, images_bossmantalitharm6_1723_0_0, 1};
static Image* images_bossmantalitharm6_1723_0_4[1];
static Direction direction_bossmantalitharm6_1723_0_4 = {4, 50, 50, 0, 1, images_bossmantalitharm6_1723_0_4, 1};
static Image* images_bossmantalitharm6_1723_0_8[1];
static Direction direction_bossmantalitharm6_1723_0_8 = {8, 50, 50, 0, 1, images_bossmantalitharm6_1723_0_8, 1};
static Animation anim_bossmantalitharm6_1723_0 = {&direction_bossmantalitharm6_1723_0_0, &direction_bossmantalitharm6_1723_0_0, NULL, &direction_bossmantalitharm6_1723_0_4, &direction_bossmantalitharm6_1723_0_4, &direction_bossmantalitharm6_1723_0_4, NULL, &direction_bossmantalitharm6_1723_0_8, &direction_bossmantalitharm6_1723_0_8, &direction_bossmantalitharm6_1723_0_8, &direction_bossmantalitharm6_1723_0_8, &direction_bossmantalitharm6_1723_0_8, &direction_bossmantalitharm6_1723_0_8, &direction_bossmantalitharm6_1723_0_8, &direction_bossmantalitharm6_1723_0_8, &direction_bossmantalitharm6_1723_0_8, &direction_bossmantalitharm6_1723_0_8, &direction_bossmantalitharm6_1723_0_8, &direction_bossmantalitharm6_1723_0_8, &direction_bossmantalitharm6_1723_0_8, NULL, &direction_bossmantalitharm6_1723_0_0, &direction_bossmantalitharm6_1723_0_0, &direction_bossmantalitharm6_1723_0_0, &direction_bossmantalitharm6_1723_0_0, &direction_bossmantalitharm6_1723_0_0, &direction_bossmantalitharm6_1723_0_0, &direction_bossmantalitharm6_1723_0_0, &direction_bossmantalitharm6_1723_0_0, &direction_bossmantalitharm6_1723_0_0, &direction_bossmantalitharm6_1723_0_0, &direction_bossmantalitharm6_1723_0_0};
static Image* images_bossmantalitharm6_1723_7_0[10];
static Direction direction_bossmantalitharm6_1723_7_0 = {0, 100, 100, 0, 1, images_bossmantalitharm6_1723_7_0, 10};
static Animation anim_bossmantalitharm6_1723_7 = {&direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, NULL, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0, &direction_bossmantalitharm6_1723_7_0};
static Animation * anim_array_bossmantalitharm6_1723[8] = {&anim_bossmantalitharm6_1723_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmantalitharm6_1723_7};
static Animations anim_bossmantalitharm6_1723 = {8, &anim_array_bossmantalitharm6_1723[0]};
static bool anim_bossmantalitharm6_1723_initialized;
class BossMantalithArm6_1723 : public Active
{
public:
    BossMantalithArm6_1723(int x, int y) : Active(x, y, BossMantalithArm6_1723_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithArm 6", 19);
#endif
        this->animations = &anim_bossmantalitharm6_1723;
        if (!anim_bossmantalitharm6_1723_initialized) {
            anim_bossmantalitharm6_1723_initialized = true;
            images_bossmantalitharm6_1723_0_0[0] = get_internal_image(7416);
            images_bossmantalitharm6_1723_0_4[0] = get_internal_image(7459);
            images_bossmantalitharm6_1723_0_8[0] = get_internal_image(7466);
            images_bossmantalitharm6_1723_7_0[0] = get_internal_image(4884);
            images_bossmantalitharm6_1723_7_0[1] = get_internal_image(4919);
            images_bossmantalitharm6_1723_7_0[2] = get_internal_image(4920);
            images_bossmantalitharm6_1723_7_0[3] = get_internal_image(4921);
            images_bossmantalitharm6_1723_7_0[4] = get_internal_image(6793);
            images_bossmantalitharm6_1723_7_0[5] = get_internal_image(6925);
            images_bossmantalitharm6_1723_7_0[6] = get_internal_image(6926);
            images_bossmantalitharm6_1723_7_0[7] = get_internal_image(6928);
            images_bossmantalitharm6_1723_7_0[8] = get_internal_image(6929);
            images_bossmantalitharm6_1723_7_0[9] = get_internal_image(7356);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 99);
    }
};
FrameObject * create_bossmantalitharm6_1723(int x, int y)
{
    return new (Active::pool.create()) BossMantalithArm6_1723(x, y);
}
