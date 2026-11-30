#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class Dirt4_615 : public Backdrop
{
public:
    Dirt4_615(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dirt 4", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DIRT_4
        manager.frame->back_instances[BACK_ID_DIRT_4].push_back(this);
#endif
        image = get_internal_image(974);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dirt4_615(int x, int y)
{
    return new (Backdrop::pool.create()) Dirt4_615(x, y);
}
class RMGrass5_616 : public Backdrop
{
public:
    RMGrass5_616(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS5
        manager.frame->back_instances[BACK_ID_RM_GRASS5].push_back(this);
#endif
        image = get_internal_image(1476);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmgrass5_616(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass5_616(x, y);
}
class DVRockSlope4_617 : public Backdrop
{
public:
    DVRockSlope4_617(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE_4
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE_4].push_back(this);
#endif
        image = get_internal_image(6681);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope4_617(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope4_617(x, y);
}
class TreehouseBenchNight_618 : public Backdrop
{
public:
    TreehouseBenchNight_618(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Treehouse_BenchNight", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TREEHOUSE_BENCHNIGHT
        manager.frame->back_instances[BACK_ID_TREEHOUSE_BENCHNIGHT].push_back(this);
#endif
        image = get_internal_image(4424);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_treehousebenchnight_618(int x, int y)
{
    return new (Backdrop::pool.create()) TreehouseBenchNight_618(x, y);
}
class JCGrass5_619 : public Backdrop
{
public:
    JCGrass5_619(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_5
        manager.frame->back_instances[BACK_ID_JC_GRASS_5].push_back(this);
#endif
        image = get_internal_image(2871);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcgrass5_619(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass5_619(x, y);
}
class LTNightGround3_620 : public Backdrop
{
public:
    LTNightGround3_620(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("LT_NightGround 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LT_NIGHTGROUND_3
        manager.frame->back_instances[BACK_ID_LT_NIGHTGROUND_3].push_back(this);
#endif
        image = get_internal_image(3025);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_ltnightground3_620(int x, int y)
{
    return new (Backdrop::pool.create()) LTNightGround3_620(x, y);
}
class Backdrop3_621 : public Backdrop
{
public:
    Backdrop3_621(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_3
        manager.frame->back_instances[BACK_ID_BACKDROP_3].push_back(this);
#endif
        image = get_internal_image(14435);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop3_621(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop3_621(x, y);
}
class HouseCeiling_622 : public Backdrop
{
public:
    HouseCeiling_622(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Ceiling", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_CEILING
        manager.frame->back_instances[BACK_ID_HOUSE_CEILING].push_back(this);
#endif
        image = get_internal_image(14427);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_houseceiling_622(int x, int y)
{
    return new (Backdrop::pool.create()) HouseCeiling_622(x, y);
}
class Backdrop2_623 : public Backdrop
{
public:
    Backdrop2_623(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_2
        manager.frame->back_instances[BACK_ID_BACKDROP_2].push_back(this);
#endif
        image = get_internal_image(14425);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop2_623(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop2_623(x, y);
}
class TreehouseSolidBlack_624 : public QuickBackdrop
{
public:
    TreehouseSolidBlack_624(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Treehouse_SolidBlack", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 56;
        height = 128;
        color = Color(0, 0, 8, 255);
        gradient_type = NONE_GRADIENT;
        outline = 0;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_treehousesolidblack_624(int x, int y)
{
    return new (QuickBackdrop::pool.create()) TreehouseSolidBlack_624(x, y);
}
class HouseWallleft_625 : public Backdrop
{
public:
    HouseWallleft_625(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Wallleft", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_WALLLEFT
        manager.frame->back_instances[BACK_ID_HOUSE_WALLLEFT].push_back(this);
#endif
        image = get_internal_image(14428);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_housewallleft_625(int x, int y)
{
    return new (Backdrop::pool.create()) HouseWallleft_625(x, y);
}
class LTNightGround2_626 : public Backdrop
{
public:
    LTNightGround2_626(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("LT_NightGround 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LT_NIGHTGROUND_2
        manager.frame->back_instances[BACK_ID_LT_NIGHTGROUND_2].push_back(this);
#endif
        image = get_internal_image(3023);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_ltnightground2_626(int x, int y)
{
    return new (Backdrop::pool.create()) LTNightGround2_626(x, y);
}
class LTNightGround4_627 : public Backdrop
{
public:
    LTNightGround4_627(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("LT_NightGround 4", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LT_NIGHTGROUND_4
        manager.frame->back_instances[BACK_ID_LT_NIGHTGROUND_4].push_back(this);
#endif
        image = get_internal_image(6179);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_ltnightground4_627(int x, int y)
{
    return new (Backdrop::pool.create()) LTNightGround4_627(x, y);
}
class HeartTank_628 : public Backdrop
{
public:
    HeartTank_628(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Heart tank", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HEART_TANK
        manager.frame->back_instances[BACK_ID_HEART_TANK].push_back(this);
#endif
        image = get_internal_image(11904);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hearttank_628(int x, int y)
{
    return new (Backdrop::pool.create()) HeartTank_628(x, y);
}
class Backdrop12_629 : public Backdrop
{
public:
    Backdrop12_629(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 12", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_12
        manager.frame->back_instances[BACK_ID_BACKDROP_12].push_back(this);
#endif
        image = get_internal_image(14430);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop12_629(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop12_629(x, y);
}
class TentFloorFadeLeft_630 : public Backdrop
{
public:
    TentFloorFadeLeft_630(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Tent_FloorFadeLeft", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TENT_FLOORFADELEFT
        manager.frame->back_instances[BACK_ID_TENT_FLOORFADELEFT].push_back(this);
#endif
        image = get_internal_image(1624);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tentfloorfadeleft_630(int x, int y)
{
    return new (Backdrop::pool.create()) TentFloorFadeLeft_630(x, y);
}
class TentFloorFadeRight_631 : public Backdrop
{
public:
    TentFloorFadeRight_631(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Tent_FloorFadeRight", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TENT_FLOORFADERIGHT
        manager.frame->back_instances[BACK_ID_TENT_FLOORFADERIGHT].push_back(this);
#endif
        image = get_internal_image(1628);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tentfloorfaderight_631(int x, int y)
{
    return new (Backdrop::pool.create()) TentFloorFadeRight_631(x, y);
}
static Image* images_furniturefloor9_632_0_0[2];
static Direction direction_furniturefloor9_632_0_0 = {0, 0, 0, 0, 1, images_furniturefloor9_632_0_0, 2};
static Animation anim_furniturefloor9_632_0 = {&direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, NULL, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0, &direction_furniturefloor9_632_0_0};
static Animation * anim_array_furniturefloor9_632[1] = {&anim_furniturefloor9_632_0};
static Animations anim_furniturefloor9_632 = {1, &anim_array_furniturefloor9_632[0]};
static bool anim_furniturefloor9_632_initialized;
class FurnitureFloor9_632 : public Active
{
public:
    FurnitureFloor9_632(int x, int y) : Active(x, y, FurnitureFloor9_632_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 9", 17);
#endif
        this->animations = &anim_furniturefloor9_632;
        if (!anim_furniturefloor9_632_initialized) {
            anim_furniturefloor9_632_initialized = true;
            images_furniturefloor9_632_0_0[0] = get_internal_image(13738);
            images_furniturefloor9_632_0_0[1] = get_internal_image(13740);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor9_632(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor9_632(x, y);
}
static Image* images_torqueshell_633_0_0[2];
static Direction direction_torqueshell_633_0_0 = {0, 0, 0, 0, 1, images_torqueshell_633_0_0, 2};
static Animation anim_torqueshell_633_0 = {&direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, NULL, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0, &direction_torqueshell_633_0_0};
static Animation * anim_array_torqueshell_633[1] = {&anim_torqueshell_633_0};
static Animations anim_torqueshell_633 = {1, &anim_array_torqueshell_633[0]};
static bool anim_torqueshell_633_initialized;
class TorqueShell_633 : public Active
{
public:
    TorqueShell_633(int x, int y) : Active(x, y, TorqueShell_633_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TorqueShell", 11);
#endif
        set_visible(false);
        this->animations = &anim_torqueshell_633;
        if (!anim_torqueshell_633_initialized) {
            anim_torqueshell_633_initialized = true;
            images_torqueshell_633_0_0[0] = get_internal_image(16210);
            images_torqueshell_633_0_0[1] = get_internal_image(16209);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_torqueshell_633(int x, int y)
{
    return new (Active::pool.create()) TorqueShell_633(x, y);
}
static Image* images_tentlight_634_0_0[6];
static Direction direction_tentlight_634_0_0 = {0, 14, 14, 0, -1, images_tentlight_634_0_0, 6};
static Image* images_tentlight_634_0_8[1];
static Direction direction_tentlight_634_0_8 = {8, 50, 50, 0, 1, images_tentlight_634_0_8, 1};
static Animation anim_tentlight_634_0 = {&direction_tentlight_634_0_0, &direction_tentlight_634_0_0, &direction_tentlight_634_0_0, &direction_tentlight_634_0_0, NULL, &direction_tentlight_634_0_8, &direction_tentlight_634_0_8, &direction_tentlight_634_0_8, &direction_tentlight_634_0_8, &direction_tentlight_634_0_8, &direction_tentlight_634_0_8, &direction_tentlight_634_0_8, &direction_tentlight_634_0_8, &direction_tentlight_634_0_8, &direction_tentlight_634_0_8, &direction_tentlight_634_0_8, &direction_tentlight_634_0_8, &direction_tentlight_634_0_8, &direction_tentlight_634_0_8, &direction_tentlight_634_0_8, NULL, &direction_tentlight_634_0_0, &direction_tentlight_634_0_0, &direction_tentlight_634_0_0, &direction_tentlight_634_0_0, &direction_tentlight_634_0_0, &direction_tentlight_634_0_0, &direction_tentlight_634_0_0, &direction_tentlight_634_0_0, &direction_tentlight_634_0_0, &direction_tentlight_634_0_0, &direction_tentlight_634_0_0};
static Image* images_tentlight_634_7_0[2];
static Direction direction_tentlight_634_7_0 = {0, 50, 50, 0, -1, images_tentlight_634_7_0, 2};
static Animation anim_tentlight_634_7 = {&direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, NULL, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0, &direction_tentlight_634_7_0};
static Animation * anim_array_tentlight_634[8] = {&anim_tentlight_634_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_tentlight_634_7};
static Animations anim_tentlight_634 = {8, &anim_array_tentlight_634[0]};
static bool anim_tentlight_634_initialized;
class TentLight_634 : public Active
{
public:
    TentLight_634(int x, int y) : Active(x, y, TentLight_634_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TentLight", 9);
#endif
        this->animations = &anim_tentlight_634;
        if (!anim_tentlight_634_initialized) {
            anim_tentlight_634_initialized = true;
            images_tentlight_634_0_0[0] = get_internal_image(13432);
            images_tentlight_634_0_0[1] = get_internal_image(13430);
            images_tentlight_634_0_0[2] = get_internal_image(13433);
            images_tentlight_634_0_0[3] = get_internal_image(13434);
            images_tentlight_634_0_0[4] = get_internal_image(13433);
            images_tentlight_634_0_0[5] = get_internal_image(13430);
            images_tentlight_634_0_8[0] = get_internal_image(13413);
            images_tentlight_634_7_0[0] = get_internal_image(13432);
            images_tentlight_634_7_0[1] = get_internal_image(13434);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tentlight_634(int x, int y)
{
    return new (Active::pool.create()) TentLight_634(x, y);
}
static Image* images_furniturewall3_635_0_0[8];
static Direction direction_furniturewall3_635_0_0 = {0, 0, 0, 0, 1, images_furniturewall3_635_0_0, 8};
static Animation anim_furniturewall3_635_0 = {&direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, NULL, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0, &direction_furniturewall3_635_0_0};
static Animation * anim_array_furniturewall3_635[1] = {&anim_furniturewall3_635_0};
static Animations anim_furniturewall3_635 = {1, &anim_array_furniturewall3_635[0]};
static bool anim_furniturewall3_635_initialized;
class FurnitureWall3_635 : public Active
{
public:
    FurnitureWall3_635(int x, int y) : Active(x, y, FurnitureWall3_635_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Wall 3", 16);
#endif
        this->animations = &anim_furniturewall3_635;
        if (!anim_furniturewall3_635_initialized) {
            anim_furniturewall3_635_initialized = true;
            images_furniturewall3_635_0_0[0] = get_internal_image(13380);
            images_furniturewall3_635_0_0[1] = get_internal_image(13378);
            images_furniturewall3_635_0_0[2] = get_internal_image(13363);
            images_furniturewall3_635_0_0[3] = get_internal_image(13375);
            images_furniturewall3_635_0_0[4] = get_internal_image(13361);
            images_furniturewall3_635_0_0[5] = get_internal_image(13369);
            images_furniturewall3_635_0_0[6] = get_internal_image(13374);
            images_furniturewall3_635_0_0[7] = get_internal_image(13365);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_furniturewall3_635(int x, int y)
{
    return new (Active::pool.create()) FurnitureWall3_635(x, y);
}
static Image* images_furniturefloor4_636_0_0[1];
static Direction direction_furniturefloor4_636_0_0 = {0, 0, 0, 0, 1, images_furniturefloor4_636_0_0, 1};
static Animation anim_furniturefloor4_636_0 = {&direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, NULL, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0, &direction_furniturefloor4_636_0_0};
static Animation * anim_array_furniturefloor4_636[1] = {&anim_furniturefloor4_636_0};
static Animations anim_furniturefloor4_636 = {1, &anim_array_furniturefloor4_636[0]};
static bool anim_furniturefloor4_636_initialized;
class FurnitureFloor4_636 : public Active
{
public:
    FurnitureFloor4_636(int x, int y) : Active(x, y, FurnitureFloor4_636_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 4", 17);
#endif
        this->animations = &anim_furniturefloor4_636;
        if (!anim_furniturefloor4_636_initialized) {
            anim_furniturefloor4_636_initialized = true;
            images_furniturefloor4_636_0_0[0] = get_internal_image(14448);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor4_636(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor4_636(x, y);
}
static Image* images_furniturefloor8_637_0_0[1];
static Direction direction_furniturefloor8_637_0_0 = {0, 0, 0, 0, 1, images_furniturefloor8_637_0_0, 1};
static Animation anim_furniturefloor8_637_0 = {&direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, NULL, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0, &direction_furniturefloor8_637_0_0};
static Animation * anim_array_furniturefloor8_637[1] = {&anim_furniturefloor8_637_0};
static Animations anim_furniturefloor8_637 = {1, &anim_array_furniturefloor8_637[0]};
static bool anim_furniturefloor8_637_initialized;
class FurnitureFloor8_637 : public Active
{
public:
    FurnitureFloor8_637(int x, int y) : Active(x, y, FurnitureFloor8_637_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 8", 17);
#endif
        this->animations = &anim_furniturefloor8_637;
        if (!anim_furniturefloor8_637_initialized) {
            anim_furniturefloor8_637_initialized = true;
            images_furniturefloor8_637_0_0[0] = get_internal_image(13731);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor8_637(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor8_637(x, y);
}
static Image* images_furniturefloor10_638_0_0[2];
static Direction direction_furniturefloor10_638_0_0 = {0, 0, 0, 0, 1, images_furniturefloor10_638_0_0, 2};
static Animation anim_furniturefloor10_638_0 = {&direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, NULL, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0, &direction_furniturefloor10_638_0_0};
static Animation * anim_array_furniturefloor10_638[1] = {&anim_furniturefloor10_638_0};
static Animations anim_furniturefloor10_638 = {1, &anim_array_furniturefloor10_638[0]};
static bool anim_furniturefloor10_638_initialized;
class FurnitureFloor10_638 : public Active
{
public:
    FurnitureFloor10_638(int x, int y) : Active(x, y, FurnitureFloor10_638_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 10", 18);
#endif
        this->animations = &anim_furniturefloor10_638;
        if (!anim_furniturefloor10_638_initialized) {
            anim_furniturefloor10_638_initialized = true;
            images_furniturefloor10_638_0_0[0] = get_internal_image(14419);
            images_furniturefloor10_638_0_0[1] = get_internal_image(14417);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor10_638(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor10_638(x, y);
}
static Image* images_furniturefloor5_639_0_0[1];
static Direction direction_furniturefloor5_639_0_0 = {0, 0, 0, 0, 1, images_furniturefloor5_639_0_0, 1};
static Animation anim_furniturefloor5_639_0 = {&direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, NULL, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0, &direction_furniturefloor5_639_0_0};
static Animation * anim_array_furniturefloor5_639[1] = {&anim_furniturefloor5_639_0};
static Animations anim_furniturefloor5_639 = {1, &anim_array_furniturefloor5_639[0]};
static bool anim_furniturefloor5_639_initialized;
class FurnitureFloor5_639 : public Active
{
public:
    FurnitureFloor5_639(int x, int y) : Active(x, y, FurnitureFloor5_639_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 5", 17);
#endif
        this->animations = &anim_furniturefloor5_639;
        if (!anim_furniturefloor5_639_initialized) {
            anim_furniturefloor5_639_initialized = true;
            images_furniturefloor5_639_0_0[0] = get_internal_image(13377);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor5_639(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor5_639(x, y);
}
static Image* images_treehousedoor2_640_0_0[1];
static Direction direction_treehousedoor2_640_0_0 = {0, 50, 50, 0, 1, images_treehousedoor2_640_0_0, 1};
static Animation anim_treehousedoor2_640_0 = {&direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, NULL, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0, &direction_treehousedoor2_640_0_0};
static Animation * anim_array_treehousedoor2_640[1] = {&anim_treehousedoor2_640_0};
static Animations anim_treehousedoor2_640 = {1, &anim_array_treehousedoor2_640[0]};
static bool anim_treehousedoor2_640_initialized;
class TreehouseDoor2_640 : public Active
{
public:
    TreehouseDoor2_640(int x, int y) : Active(x, y, TreehouseDoor2_640_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Treehouse_door 2", 16);
#endif
        this->animations = &anim_treehousedoor2_640;
        if (!anim_treehousedoor2_640_initialized) {
            anim_treehousedoor2_640_initialized = true;
            images_treehousedoor2_640_0_0[0] = get_internal_image(12408);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_treehousedoor2_640(int x, int y)
{
    return new (Active::pool.create()) TreehouseDoor2_640(x, y);
}
static Image* images_furniturewall_641_0_0[1];
static Direction direction_furniturewall_641_0_0 = {0, 0, 0, 0, 1, images_furniturewall_641_0_0, 1};
static Animation anim_furniturewall_641_0 = {&direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, NULL, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0, &direction_furniturewall_641_0_0};
static Animation * anim_array_furniturewall_641[1] = {&anim_furniturewall_641_0};
static Animations anim_furniturewall_641 = {1, &anim_array_furniturewall_641[0]};
static bool anim_furniturewall_641_initialized;
class FurnitureWall_641 : public Active
{
public:
    FurnitureWall_641(int x, int y) : Active(x, y, FurnitureWall_641_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Wall", 14);
#endif
        this->animations = &anim_furniturewall_641;
        if (!anim_furniturewall_641_initialized) {
            anim_furniturewall_641_initialized = true;
            images_furniturewall_641_0_0[0] = get_internal_image(14437);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_furniturewall_641(int x, int y)
{
    return new (Active::pool.create()) FurnitureWall_641(x, y);
}
static Image* images_furniturewall2_642_0_0[1];
static Direction direction_furniturewall2_642_0_0 = {0, 50, 50, 0, 1, images_furniturewall2_642_0_0, 1};
static Animation anim_furniturewall2_642_0 = {&direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, NULL, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0, &direction_furniturewall2_642_0_0};
static Animation * anim_array_furniturewall2_642[1] = {&anim_furniturewall2_642_0};
static Animations anim_furniturewall2_642 = {1, &anim_array_furniturewall2_642[0]};
static bool anim_furniturewall2_642_initialized;
class FurnitureWall2_642 : public Active
{
public:
    FurnitureWall2_642(int x, int y) : Active(x, y, FurnitureWall2_642_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Wall 2", 16);
#endif
        this->animations = &anim_furniturewall2_642;
        if (!anim_furniturewall2_642_initialized) {
            anim_furniturewall2_642_initialized = true;
            images_furniturewall2_642_0_0[0] = get_internal_image(14449);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturewall2_642(int x, int y)
{
    return new (Active::pool.create()) FurnitureWall2_642(x, y);
}
static Image* images_furniturefloor_643_0_0[2];
static Direction direction_furniturefloor_643_0_0 = {0, 0, 0, 0, 1, images_furniturefloor_643_0_0, 2};
static Animation anim_furniturefloor_643_0 = {&direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, NULL, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0, &direction_furniturefloor_643_0_0};
static Animation * anim_array_furniturefloor_643[1] = {&anim_furniturefloor_643_0};
static Animations anim_furniturefloor_643 = {1, &anim_array_furniturefloor_643[0]};
static bool anim_furniturefloor_643_initialized;
class FurnitureFloor_643 : public Active
{
public:
    FurnitureFloor_643(int x, int y) : Active(x, y, FurnitureFloor_643_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor", 15);
#endif
        this->animations = &anim_furniturefloor_643;
        if (!anim_furniturefloor_643_initialized) {
            anim_furniturefloor_643_initialized = true;
            images_furniturefloor_643_0_0[0] = get_internal_image(11547);
            images_furniturefloor_643_0_0[1] = get_internal_image(7791);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor_643(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor_643(x, y);
}
static Image* images_furniturefloor2_644_0_0[2];
static Direction direction_furniturefloor2_644_0_0 = {0, 0, 0, 0, 1, images_furniturefloor2_644_0_0, 2};
static Image* images_furniturefloor2_644_0_8[1];
static Direction direction_furniturefloor2_644_0_8 = {8, 50, 50, 0, 1, images_furniturefloor2_644_0_8, 1};
static Animation anim_furniturefloor2_644_0 = {&direction_furniturefloor2_644_0_0, &direction_furniturefloor2_644_0_0, &direction_furniturefloor2_644_0_0, &direction_furniturefloor2_644_0_0, NULL, &direction_furniturefloor2_644_0_8, &direction_furniturefloor2_644_0_8, &direction_furniturefloor2_644_0_8, &direction_furniturefloor2_644_0_8, &direction_furniturefloor2_644_0_8, &direction_furniturefloor2_644_0_8, &direction_furniturefloor2_644_0_8, &direction_furniturefloor2_644_0_8, &direction_furniturefloor2_644_0_8, &direction_furniturefloor2_644_0_8, &direction_furniturefloor2_644_0_8, &direction_furniturefloor2_644_0_8, &direction_furniturefloor2_644_0_8, &direction_furniturefloor2_644_0_8, &direction_furniturefloor2_644_0_8, NULL, &direction_furniturefloor2_644_0_0, &direction_furniturefloor2_644_0_0, &direction_furniturefloor2_644_0_0, &direction_furniturefloor2_644_0_0, &direction_furniturefloor2_644_0_0, &direction_furniturefloor2_644_0_0, &direction_furniturefloor2_644_0_0, &direction_furniturefloor2_644_0_0, &direction_furniturefloor2_644_0_0, &direction_furniturefloor2_644_0_0, &direction_furniturefloor2_644_0_0};
static Animation * anim_array_furniturefloor2_644[1] = {&anim_furniturefloor2_644_0};
static Animations anim_furniturefloor2_644 = {1, &anim_array_furniturefloor2_644[0]};
static bool anim_furniturefloor2_644_initialized;
class FurnitureFloor2_644 : public Active
{
public:
    FurnitureFloor2_644(int x, int y) : Active(x, y, FurnitureFloor2_644_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 2", 17);
#endif
        this->animations = &anim_furniturefloor2_644;
        if (!anim_furniturefloor2_644_initialized) {
            anim_furniturefloor2_644_initialized = true;
            images_furniturefloor2_644_0_0[0] = get_internal_image(10541);
            images_furniturefloor2_644_0_0[1] = get_internal_image(7792);
            images_furniturefloor2_644_0_8[0] = get_internal_image(3018);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor2_644(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor2_644(x, y);
}
static Image* images_chips_645_0_0[1];
static Direction direction_chips_645_0_0 = {0, 50, 50, 0, 1, images_chips_645_0_0, 1};
static Image* images_chips_645_0_1[1];
static Direction direction_chips_645_0_1 = {1, 50, 50, 0, 1, images_chips_645_0_1, 1};
static Animation anim_chips_645_0 = {&direction_chips_645_0_0, &direction_chips_645_0_1, &direction_chips_645_0_1, &direction_chips_645_0_1, &direction_chips_645_0_1, &direction_chips_645_0_1, &direction_chips_645_0_1, &direction_chips_645_0_1, &direction_chips_645_0_1, &direction_chips_645_0_1, &direction_chips_645_0_1, &direction_chips_645_0_1, &direction_chips_645_0_1, &direction_chips_645_0_1, &direction_chips_645_0_1, &direction_chips_645_0_1, &direction_chips_645_0_1, &direction_chips_645_0_0, &direction_chips_645_0_0, &direction_chips_645_0_0, &direction_chips_645_0_0, &direction_chips_645_0_0, &direction_chips_645_0_0, &direction_chips_645_0_0, &direction_chips_645_0_0, &direction_chips_645_0_0, &direction_chips_645_0_0, &direction_chips_645_0_0, &direction_chips_645_0_0, &direction_chips_645_0_0, &direction_chips_645_0_0, &direction_chips_645_0_0};
static Animation * anim_array_chips_645[1] = {&anim_chips_645_0};
static Animations anim_chips_645 = {1, &anim_array_chips_645[0]};
static bool anim_chips_645_initialized;
class Chips_645 : public Active
{
public:
    Chips_645(int x, int y) : Active(x, y, Chips_645_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("chips", 5);
#endif
        set_visible(false);
        this->animations = &anim_chips_645;
        if (!anim_chips_645_initialized) {
            anim_chips_645_initialized = true;
            images_chips_645_0_0[0] = get_internal_image(13381);
            images_chips_645_0_1[0] = get_internal_image(13383);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_chips_645(int x, int y)
{
    return new (Active::pool.create()) Chips_645(x, y);
}
static Image* images_npccouchcarol_646_0_0[9];
static Direction direction_npccouchcarol_646_0_0 = {0, 0, 0, 0, -1, images_npccouchcarol_646_0_0, 9};
static Image* images_npccouchcarol_646_0_1[5];
static Direction direction_npccouchcarol_646_0_1 = {1, 30, 30, 0, -1, images_npccouchcarol_646_0_1, 5};
static Image* images_npccouchcarol_646_0_8[2];
static Direction direction_npccouchcarol_646_0_8 = {8, 50, 50, 0, 1, images_npccouchcarol_646_0_8, 2};
static Animation anim_npccouchcarol_646_0 = {&direction_npccouchcarol_646_0_0, &direction_npccouchcarol_646_0_1, &direction_npccouchcarol_646_0_1, &direction_npccouchcarol_646_0_1, &direction_npccouchcarol_646_0_1, &direction_npccouchcarol_646_0_8, &direction_npccouchcarol_646_0_8, &direction_npccouchcarol_646_0_8, &direction_npccouchcarol_646_0_8, &direction_npccouchcarol_646_0_8, &direction_npccouchcarol_646_0_8, &direction_npccouchcarol_646_0_8, &direction_npccouchcarol_646_0_8, &direction_npccouchcarol_646_0_8, &direction_npccouchcarol_646_0_8, &direction_npccouchcarol_646_0_8, &direction_npccouchcarol_646_0_8, &direction_npccouchcarol_646_0_8, &direction_npccouchcarol_646_0_8, &direction_npccouchcarol_646_0_8, NULL, &direction_npccouchcarol_646_0_0, &direction_npccouchcarol_646_0_0, &direction_npccouchcarol_646_0_0, &direction_npccouchcarol_646_0_0, &direction_npccouchcarol_646_0_0, &direction_npccouchcarol_646_0_0, &direction_npccouchcarol_646_0_0, &direction_npccouchcarol_646_0_0, &direction_npccouchcarol_646_0_0, &direction_npccouchcarol_646_0_0, &direction_npccouchcarol_646_0_0};
static Image* images_npccouchcarol_646_5_0[2];
static Direction direction_npccouchcarol_646_5_0 = {0, 12, 12, 0, -1, images_npccouchcarol_646_5_0, 2};
static Animation anim_npccouchcarol_646_5 = {&direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, NULL, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0, &direction_npccouchcarol_646_5_0};
static Image* images_npccouchcarol_646_7_0[9];
static Direction direction_npccouchcarol_646_7_0 = {0, 16, 16, 0, 1, images_npccouchcarol_646_7_0, 9};
static Animation anim_npccouchcarol_646_7 = {&direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, NULL, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0, &direction_npccouchcarol_646_7_0};
static Image* images_npccouchcarol_646_8_0[8];
static Direction direction_npccouchcarol_646_8_0 = {0, 9, 9, 0, -1, images_npccouchcarol_646_8_0, 8};
static Animation anim_npccouchcarol_646_8 = {&direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, NULL, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0, &direction_npccouchcarol_646_8_0};
static Image* images_npccouchcarol_646_9_0[3];
static Direction direction_npccouchcarol_646_9_0 = {0, 5, 5, 0, 1, images_npccouchcarol_646_9_0, 3};
static Animation anim_npccouchcarol_646_9 = {&direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, NULL, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0, &direction_npccouchcarol_646_9_0};
static Animation * anim_array_npccouchcarol_646[10] = {&anim_npccouchcarol_646_0, NULL, NULL, NULL, NULL, &anim_npccouchcarol_646_5, NULL, &anim_npccouchcarol_646_7, &anim_npccouchcarol_646_8, &anim_npccouchcarol_646_9};
static Animations anim_npccouchcarol_646 = {10, &anim_array_npccouchcarol_646[0]};
static bool anim_npccouchcarol_646_initialized;
class NPCCouchCarol_646 : public Active
{
public:
    NPCCouchCarol_646(int x, int y) : Active(x, y, NPCCouchCarol_646_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_CouchCarol", 14);
#endif
        set_visible(false);
        this->animations = &anim_npccouchcarol_646;
        if (!anim_npccouchcarol_646_initialized) {
            anim_npccouchcarol_646_initialized = true;
            images_npccouchcarol_646_0_0[0] = get_internal_image(5124);
            images_npccouchcarol_646_0_0[1] = get_internal_image(13248);
            images_npccouchcarol_646_0_0[2] = get_internal_image(13263);
            images_npccouchcarol_646_0_0[3] = get_internal_image(11607);
            images_npccouchcarol_646_0_0[4] = get_internal_image(13267);
            images_npccouchcarol_646_0_0[5] = get_internal_image(13269);
            images_npccouchcarol_646_0_0[6] = get_internal_image(13266);
            images_npccouchcarol_646_0_0[7] = get_internal_image(13275);
            images_npccouchcarol_646_0_0[8] = get_internal_image(13281);
            images_npccouchcarol_646_0_1[0] = get_internal_image(11607);
            images_npccouchcarol_646_0_1[1] = get_internal_image(11561);
            images_npccouchcarol_646_0_1[2] = get_internal_image(11604);
            images_npccouchcarol_646_0_1[3] = get_internal_image(6280);
            images_npccouchcarol_646_0_1[4] = get_internal_image(11605);
            images_npccouchcarol_646_0_8[0] = get_internal_image(5124);
            images_npccouchcarol_646_0_8[1] = get_internal_image(4178);
            images_npccouchcarol_646_5_0[0] = get_internal_image(13334);
            images_npccouchcarol_646_5_0[1] = get_internal_image(13276);
            images_npccouchcarol_646_7_0[0] = get_internal_image(5124);
            images_npccouchcarol_646_7_0[1] = get_internal_image(11907);
            images_npccouchcarol_646_7_0[2] = get_internal_image(11580);
            images_npccouchcarol_646_7_0[3] = get_internal_image(11902);
            images_npccouchcarol_646_7_0[4] = get_internal_image(13246);
            images_npccouchcarol_646_7_0[5] = get_internal_image(13247);
            images_npccouchcarol_646_7_0[6] = get_internal_image(13249);
            images_npccouchcarol_646_7_0[7] = get_internal_image(13250);
            images_npccouchcarol_646_7_0[8] = get_internal_image(13251);
            images_npccouchcarol_646_8_0[0] = get_internal_image(14577);
            images_npccouchcarol_646_8_0[1] = get_internal_image(14577);
            images_npccouchcarol_646_8_0[2] = get_internal_image(14581);
            images_npccouchcarol_646_8_0[3] = get_internal_image(14579);
            images_npccouchcarol_646_8_0[4] = get_internal_image(14578);
            images_npccouchcarol_646_8_0[5] = get_internal_image(14578);
            images_npccouchcarol_646_8_0[6] = get_internal_image(14579);
            images_npccouchcarol_646_8_0[7] = get_internal_image(14581);
            images_npccouchcarol_646_9_0[0] = get_internal_image(14573);
            images_npccouchcarol_646_9_0[1] = get_internal_image(14575);
            images_npccouchcarol_646_9_0[2] = get_internal_image(14576);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npccouchcarol_646(int x, int y)
{
    return new (Active::pool.create()) NPCCouchCarol_646(x, y);
}
static Image* images_tentplatform_647_0_0[1];
static Direction direction_tentplatform_647_0_0 = {0, 50, 50, 0, 1, images_tentplatform_647_0_0, 1};
static Animation anim_tentplatform_647_0 = {&direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, NULL, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0, &direction_tentplatform_647_0_0};
static Animation * anim_array_tentplatform_647[1] = {&anim_tentplatform_647_0};
static Animations anim_tentplatform_647 = {1, &anim_array_tentplatform_647[0]};
static bool anim_tentplatform_647_initialized;
class TentPlatform_647 : public Active
{
public:
    TentPlatform_647(int x, int y) : Active(x, y, TentPlatform_647_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TentPlatform", 12);
#endif
        this->animations = &anim_tentplatform_647;
        if (!anim_tentplatform_647_initialized) {
            anim_tentplatform_647_initialized = true;
            images_tentplatform_647_0_0[0] = get_internal_image(7293);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tentplatform_647(int x, int y)
{
    return new (Active::pool.create()) TentPlatform_647(x, y);
}
static Image* images_furniturephone_648_0_0[1];
static Direction direction_furniturephone_648_0_0 = {0, 0, 0, 0, 1, images_furniturephone_648_0_0, 1};
static Animation anim_furniturephone_648_0 = {&direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, NULL, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0, &direction_furniturephone_648_0_0};
static Animation * anim_array_furniturephone_648[1] = {&anim_furniturephone_648_0};
static Animations anim_furniturephone_648 = {1, &anim_array_furniturephone_648[0]};
static bool anim_furniturephone_648_initialized;
class FurniturePhone_648 : public Active
{
public:
    FurniturePhone_648(int x, int y) : Active(x, y, FurniturePhone_648_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Phone", 15);
#endif
        this->animations = &anim_furniturephone_648;
        if (!anim_furniturephone_648_initialized) {
            anim_furniturephone_648_initialized = true;
            images_furniturephone_648_0_0[0] = get_internal_image(14081);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_furniturephone_648(int x, int y)
{
    return new (Active::pool.create()) FurniturePhone_648(x, y);
}
static Image* images_torquerocket_649_0_0[1];
static Direction direction_torquerocket_649_0_0 = {0, 50, 50, 0, 1, images_torquerocket_649_0_0, 1};
static Animation anim_torquerocket_649_0 = {&direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, NULL, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0, &direction_torquerocket_649_0_0};
static Animation * anim_array_torquerocket_649[1] = {&anim_torquerocket_649_0};
static Animations anim_torquerocket_649 = {1, &anim_array_torquerocket_649[0]};
static bool anim_torquerocket_649_initialized;
class TorqueRocket_649 : public Active
{
public:
    TorqueRocket_649(int x, int y) : Active(x, y, TorqueRocket_649_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TorqueRocket", 12);
#endif
        set_visible(false);
        this->animations = &anim_torquerocket_649;
        if (!anim_torquerocket_649_initialized) {
            anim_torquerocket_649_initialized = true;
            images_torquerocket_649_0_0[0] = get_internal_image(2949);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_torquerocket_649(int x, int y)
{
    return new (Active::pool.create()) TorqueRocket_649(x, y);
}
static Image* images_gongshield_650_0_0[1];
static Direction direction_gongshield_650_0_0 = {0, 50, 50, 0, 1, images_gongshield_650_0_0, 1};
static Image* images_gongshield_650_0_16[1];
static Direction direction_gongshield_650_0_16 = {16, 50, 50, 0, 1, images_gongshield_650_0_16, 1};
static Animation anim_gongshield_650_0 = {&direction_gongshield_650_0_0, &direction_gongshield_650_0_0, &direction_gongshield_650_0_0, &direction_gongshield_650_0_0, &direction_gongshield_650_0_0, &direction_gongshield_650_0_0, &direction_gongshield_650_0_0, &direction_gongshield_650_0_0, NULL, &direction_gongshield_650_0_16, &direction_gongshield_650_0_16, &direction_gongshield_650_0_16, &direction_gongshield_650_0_16, &direction_gongshield_650_0_16, &direction_gongshield_650_0_16, &direction_gongshield_650_0_16, &direction_gongshield_650_0_16, &direction_gongshield_650_0_16, &direction_gongshield_650_0_16, &direction_gongshield_650_0_16, &direction_gongshield_650_0_16, &direction_gongshield_650_0_16, &direction_gongshield_650_0_16, &direction_gongshield_650_0_16, NULL, &direction_gongshield_650_0_0, &direction_gongshield_650_0_0, &direction_gongshield_650_0_0, &direction_gongshield_650_0_0, &direction_gongshield_650_0_0, &direction_gongshield_650_0_0, &direction_gongshield_650_0_0};
static Animation * anim_array_gongshield_650[1] = {&anim_gongshield_650_0};
static Animations anim_gongshield_650 = {1, &anim_array_gongshield_650[0]};
static bool anim_gongshield_650_initialized;
class GongShield_650 : public Active
{
public:
    GongShield_650(int x, int y) : Active(x, y, GongShield_650_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GongShield", 10);
#endif
        this->animations = &anim_gongshield_650;
        if (!anim_gongshield_650_initialized) {
            anim_gongshield_650_initialized = true;
            images_gongshield_650_0_0[0] = get_internal_image(6847);
            images_gongshield_650_0_16[0] = get_internal_image(5428);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gongshield_650(int x, int y)
{
    return new (Active::pool.create()) GongShield_650(x, y);
}
static Image* images_npcgong_651_0_0[1];
static Direction direction_npcgong_651_0_0 = {0, 50, 50, 0, 1, images_npcgong_651_0_0, 1};
static Image* images_npcgong_651_0_16[1];
static Direction direction_npcgong_651_0_16 = {16, 50, 50, 0, 1, images_npcgong_651_0_16, 1};
static Animation anim_npcgong_651_0 = {&direction_npcgong_651_0_0, &direction_npcgong_651_0_0, &direction_npcgong_651_0_0, &direction_npcgong_651_0_0, &direction_npcgong_651_0_0, &direction_npcgong_651_0_0, &direction_npcgong_651_0_0, &direction_npcgong_651_0_0, NULL, &direction_npcgong_651_0_16, &direction_npcgong_651_0_16, &direction_npcgong_651_0_16, &direction_npcgong_651_0_16, &direction_npcgong_651_0_16, &direction_npcgong_651_0_16, &direction_npcgong_651_0_16, &direction_npcgong_651_0_16, &direction_npcgong_651_0_16, &direction_npcgong_651_0_16, &direction_npcgong_651_0_16, &direction_npcgong_651_0_16, &direction_npcgong_651_0_16, &direction_npcgong_651_0_16, &direction_npcgong_651_0_16, NULL, &direction_npcgong_651_0_0, &direction_npcgong_651_0_0, &direction_npcgong_651_0_0, &direction_npcgong_651_0_0, &direction_npcgong_651_0_0, &direction_npcgong_651_0_0, &direction_npcgong_651_0_0};
static Image* images_npcgong_651_1_0[8];
static Direction direction_npcgong_651_1_0 = {0, 20, 20, 0, -1, images_npcgong_651_1_0, 8};
static Image* images_npcgong_651_1_16[8];
static Direction direction_npcgong_651_1_16 = {16, 20, 20, 0, -1, images_npcgong_651_1_16, 8};
static Animation anim_npcgong_651_1 = {&direction_npcgong_651_1_0, &direction_npcgong_651_1_0, &direction_npcgong_651_1_0, &direction_npcgong_651_1_0, &direction_npcgong_651_1_0, &direction_npcgong_651_1_0, &direction_npcgong_651_1_0, &direction_npcgong_651_1_0, NULL, &direction_npcgong_651_1_16, &direction_npcgong_651_1_16, &direction_npcgong_651_1_16, &direction_npcgong_651_1_16, &direction_npcgong_651_1_16, &direction_npcgong_651_1_16, &direction_npcgong_651_1_16, &direction_npcgong_651_1_16, &direction_npcgong_651_1_16, &direction_npcgong_651_1_16, &direction_npcgong_651_1_16, &direction_npcgong_651_1_16, &direction_npcgong_651_1_16, &direction_npcgong_651_1_16, &direction_npcgong_651_1_16, NULL, &direction_npcgong_651_1_0, &direction_npcgong_651_1_0, &direction_npcgong_651_1_0, &direction_npcgong_651_1_0, &direction_npcgong_651_1_0, &direction_npcgong_651_1_0, &direction_npcgong_651_1_0};
static Image* images_npcgong_651_5_0[30];
static Direction direction_npcgong_651_5_0 = {0, 50, 50, 0, 1, images_npcgong_651_5_0, 30};
static Image* images_npcgong_651_5_1[1];
static Direction direction_npcgong_651_5_1 = {1, 50, 50, 0, -1, images_npcgong_651_5_1, 1};
static Image* images_npcgong_651_5_16[30];
static Direction direction_npcgong_651_5_16 = {16, 50, 50, 0, 1, images_npcgong_651_5_16, 30};
static Image* images_npcgong_651_5_17[1];
static Direction direction_npcgong_651_5_17 = {17, 50, 50, 0, 1, images_npcgong_651_5_17, 1};
static Animation anim_npcgong_651_5 = {&direction_npcgong_651_5_0, &direction_npcgong_651_5_1, &direction_npcgong_651_5_1, &direction_npcgong_651_5_1, &direction_npcgong_651_5_1, &direction_npcgong_651_5_1, &direction_npcgong_651_5_1, &direction_npcgong_651_5_1, &direction_npcgong_651_5_1, &direction_npcgong_651_5_16, &direction_npcgong_651_5_16, &direction_npcgong_651_5_16, &direction_npcgong_651_5_16, &direction_npcgong_651_5_16, &direction_npcgong_651_5_16, &direction_npcgong_651_5_16, &direction_npcgong_651_5_16, &direction_npcgong_651_5_17, &direction_npcgong_651_5_17, &direction_npcgong_651_5_17, &direction_npcgong_651_5_17, &direction_npcgong_651_5_17, &direction_npcgong_651_5_17, &direction_npcgong_651_5_17, &direction_npcgong_651_5_17, &direction_npcgong_651_5_0, &direction_npcgong_651_5_0, &direction_npcgong_651_5_0, &direction_npcgong_651_5_0, &direction_npcgong_651_5_0, &direction_npcgong_651_5_0, &direction_npcgong_651_5_0};
static Animation * anim_array_npcgong_651[6] = {&anim_npcgong_651_0, &anim_npcgong_651_1, NULL, NULL, NULL, &anim_npcgong_651_5};
static Animations anim_npcgong_651 = {6, &anim_array_npcgong_651[0]};
static bool anim_npcgong_651_initialized;
class NPCGong_651 : public Active
{
public:
    NPCGong_651(int x, int y) : Active(x, y, NPCGong_651_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Gong", 8);
#endif
        this->animations = &anim_npcgong_651;
        if (!anim_npcgong_651_initialized) {
            anim_npcgong_651_initialized = true;
            images_npcgong_651_0_0[0] = get_internal_image(7777);
            images_npcgong_651_0_16[0] = get_internal_image(14348);
            images_npcgong_651_1_0[0] = get_internal_image(11905);
            images_npcgong_651_1_0[1] = get_internal_image(11951);
            images_npcgong_651_1_0[2] = get_internal_image(11952);
            images_npcgong_651_1_0[3] = get_internal_image(13320);
            images_npcgong_651_1_0[4] = get_internal_image(14830);
            images_npcgong_651_1_0[5] = get_internal_image(14831);
            images_npcgong_651_1_0[6] = get_internal_image(14832);
            images_npcgong_651_1_0[7] = get_internal_image(14833);
            images_npcgong_651_1_16[0] = get_internal_image(14834);
            images_npcgong_651_1_16[1] = get_internal_image(14838);
            images_npcgong_651_1_16[2] = get_internal_image(14839);
            images_npcgong_651_1_16[3] = get_internal_image(14840);
            images_npcgong_651_1_16[4] = get_internal_image(14923);
            images_npcgong_651_1_16[5] = get_internal_image(14930);
            images_npcgong_651_1_16[6] = get_internal_image(15029);
            images_npcgong_651_1_16[7] = get_internal_image(15030);
            images_npcgong_651_5_0[0] = get_internal_image(7777);
            images_npcgong_651_5_0[1] = get_internal_image(13949);
            images_npcgong_651_5_0[2] = get_internal_image(13950);
            images_npcgong_651_5_0[3] = get_internal_image(13322);
            images_npcgong_651_5_0[4] = get_internal_image(13321);
            images_npcgong_651_5_0[5] = get_internal_image(13323);
            images_npcgong_651_5_0[6] = get_internal_image(13329);
            images_npcgong_651_5_0[7] = get_internal_image(13327);
            images_npcgong_651_5_0[8] = get_internal_image(13194);
            images_npcgong_651_5_0[9] = get_internal_image(13951);
            images_npcgong_651_5_0[10] = get_internal_image(13998);
            images_npcgong_651_5_0[11] = get_internal_image(13993);
            images_npcgong_651_5_0[12] = get_internal_image(14001);
            images_npcgong_651_5_0[13] = get_internal_image(14017);
            images_npcgong_651_5_0[14] = get_internal_image(14343);
            images_npcgong_651_5_0[15] = get_internal_image(14018);
            images_npcgong_651_5_0[16] = get_internal_image(14085);
            images_npcgong_651_5_0[17] = get_internal_image(14086);
            images_npcgong_651_5_0[18] = get_internal_image(14087);
            images_npcgong_651_5_0[19] = get_internal_image(14088);
            images_npcgong_651_5_0[20] = get_internal_image(14089);
            images_npcgong_651_5_0[21] = get_internal_image(14090);
            images_npcgong_651_5_0[22] = get_internal_image(14091);
            images_npcgong_651_5_0[23] = get_internal_image(14092);
            images_npcgong_651_5_0[24] = get_internal_image(14093);
            images_npcgong_651_5_0[25] = get_internal_image(14094);
            images_npcgong_651_5_0[26] = get_internal_image(14097);
            images_npcgong_651_5_0[27] = get_internal_image(14344);
            images_npcgong_651_5_0[28] = get_internal_image(14346);
            images_npcgong_651_5_0[29] = get_internal_image(14345);
            images_npcgong_651_5_1[0] = get_internal_image(13985);
            images_npcgong_651_5_16[0] = get_internal_image(14348);
            images_npcgong_651_5_16[1] = get_internal_image(11732);
            images_npcgong_651_5_16[2] = get_internal_image(11903);
            images_npcgong_651_5_16[3] = get_internal_image(13328);
            images_npcgong_651_5_16[4] = get_internal_image(13330);
            images_npcgong_651_5_16[5] = get_internal_image(13331);
            images_npcgong_651_5_16[6] = get_internal_image(13332);
            images_npcgong_651_5_16[7] = get_internal_image(13333);
            images_npcgong_651_5_16[8] = get_internal_image(13947);
            images_npcgong_651_5_16[9] = get_internal_image(13702);
            images_npcgong_651_5_16[10] = get_internal_image(14350);
            images_npcgong_651_5_16[11] = get_internal_image(14390);
            images_npcgong_651_5_16[12] = get_internal_image(14391);
            images_npcgong_651_5_16[13] = get_internal_image(14534);
            images_npcgong_651_5_16[14] = get_internal_image(14545);
            images_npcgong_651_5_16[15] = get_internal_image(14546);
            images_npcgong_651_5_16[16] = get_internal_image(14547);
            images_npcgong_651_5_16[17] = get_internal_image(14548);
            images_npcgong_651_5_16[18] = get_internal_image(14549);
            images_npcgong_651_5_16[19] = get_internal_image(14550);
            images_npcgong_651_5_16[20] = get_internal_image(14766);
            images_npcgong_651_5_16[21] = get_internal_image(14791);
            images_npcgong_651_5_16[22] = get_internal_image(14809);
            images_npcgong_651_5_16[23] = get_internal_image(14823);
            images_npcgong_651_5_16[24] = get_internal_image(14824);
            images_npcgong_651_5_16[25] = get_internal_image(14825);
            images_npcgong_651_5_16[26] = get_internal_image(14826);
            images_npcgong_651_5_16[27] = get_internal_image(14827);
            images_npcgong_651_5_16[28] = get_internal_image(14828);
            images_npcgong_651_5_16[29] = get_internal_image(14829);
            images_npcgong_651_5_17[0] = get_internal_image(14347);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcgong_651(int x, int y)
{
    return new (Active::pool.create()) NPCGong_651(x, y);
}
class HouseWallrightFront_652 : public Backdrop
{
public:
    HouseWallrightFront_652(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Wallright front", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_WALLRIGHT_FRONT
        manager.frame->back_instances[BACK_ID_HOUSE_WALLRIGHT_FRONT].push_back(this);
#endif
        image = get_internal_image(14429);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_housewallrightfront_652(int x, int y)
{
    return new (Backdrop::pool.create()) HouseWallrightFront_652(x, y);
}
class TreehouseSolidBlack2_653 : public QuickBackdrop
{
public:
    TreehouseSolidBlack2_653(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Treehouse_SolidBlack 2", 22);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 128;
        height = 128;
        color = Color(0, 0, 8, 255);
        gradient_type = NONE_GRADIENT;
        outline = 0;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_treehousesolidblack2_653(int x, int y)
{
    return new (QuickBackdrop::pool.create()) TreehouseSolidBlack2_653(x, y);
}
static Image* images_furniturefloor6_654_0_0[1];
static Direction direction_furniturefloor6_654_0_0 = {0, 0, 0, 0, 1, images_furniturefloor6_654_0_0, 1};
static Image* images_furniturefloor6_654_0_1[2];
static Direction direction_furniturefloor6_654_0_1 = {1, 14, 14, 0, -1, images_furniturefloor6_654_0_1, 2};
static Animation anim_furniturefloor6_654_0 = {&direction_furniturefloor6_654_0_0, &direction_furniturefloor6_654_0_1, &direction_furniturefloor6_654_0_1, &direction_furniturefloor6_654_0_1, &direction_furniturefloor6_654_0_1, &direction_furniturefloor6_654_0_1, &direction_furniturefloor6_654_0_1, &direction_furniturefloor6_654_0_1, &direction_furniturefloor6_654_0_1, &direction_furniturefloor6_654_0_1, &direction_furniturefloor6_654_0_1, &direction_furniturefloor6_654_0_1, &direction_furniturefloor6_654_0_1, &direction_furniturefloor6_654_0_1, &direction_furniturefloor6_654_0_1, &direction_furniturefloor6_654_0_1, &direction_furniturefloor6_654_0_1, &direction_furniturefloor6_654_0_0, &direction_furniturefloor6_654_0_0, &direction_furniturefloor6_654_0_0, &direction_furniturefloor6_654_0_0, &direction_furniturefloor6_654_0_0, &direction_furniturefloor6_654_0_0, &direction_furniturefloor6_654_0_0, &direction_furniturefloor6_654_0_0, &direction_furniturefloor6_654_0_0, &direction_furniturefloor6_654_0_0, &direction_furniturefloor6_654_0_0, &direction_furniturefloor6_654_0_0, &direction_furniturefloor6_654_0_0, &direction_furniturefloor6_654_0_0, &direction_furniturefloor6_654_0_0};
static Animation * anim_array_furniturefloor6_654[1] = {&anim_furniturefloor6_654_0};
static Animations anim_furniturefloor6_654 = {1, &anim_array_furniturefloor6_654[0]};
static bool anim_furniturefloor6_654_initialized;
class FurnitureFloor6_654 : public Active
{
public:
    FurnitureFloor6_654(int x, int y) : Active(x, y, FurnitureFloor6_654_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 6", 17);
#endif
        this->animations = &anim_furniturefloor6_654;
        if (!anim_furniturefloor6_654_initialized) {
            anim_furniturefloor6_654_initialized = true;
            images_furniturefloor6_654_0_0[0] = get_internal_image(14438);
            images_furniturefloor6_654_0_1[0] = get_internal_image(2298);
            images_furniturefloor6_654_0_1[1] = get_internal_image(2596);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_furniturefloor6_654(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor6_654(x, y);
}
static Image* images_objecttententrance_655_0_0[1];
static Direction direction_objecttententrance_655_0_0 = {0, 50, 50, 0, 1, images_objecttententrance_655_0_0, 1};
static Animation anim_objecttententrance_655_0 = {&direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, NULL, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0, &direction_objecttententrance_655_0_0};
static Animation * anim_array_objecttententrance_655[1] = {&anim_objecttententrance_655_0};
static Animations anim_objecttententrance_655 = {1, &anim_array_objecttententrance_655[0]};
static bool anim_objecttententrance_655_initialized;
class ObjectTentEntrance_655 : public Active
{
public:
    ObjectTentEntrance_655(int x, int y) : Active(x, y, ObjectTentEntrance_655_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TentEntrance", 19);
#endif
        set_visible(false);
        this->animations = &anim_objecttententrance_655;
        if (!anim_objecttententrance_655_initialized) {
            anim_objecttententrance_655_initialized = true;
            images_objecttententrance_655_0_0[0] = get_internal_image(6775);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objecttententrance_655(int x, int y)
{
    return new (Active::pool.create()) ObjectTentEntrance_655(x, y);
}
static Image* images_furniturefloor7_656_0_0[1];
static Direction direction_furniturefloor7_656_0_0 = {0, 0, 0, 0, 1, images_furniturefloor7_656_0_0, 1};
static Animation anim_furniturefloor7_656_0 = {&direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, NULL, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0, &direction_furniturefloor7_656_0_0};
static Animation * anim_array_furniturefloor7_656[1] = {&anim_furniturefloor7_656_0};
static Animations anim_furniturefloor7_656 = {1, &anim_array_furniturefloor7_656[0]};
static bool anim_furniturefloor7_656_initialized;
class FurnitureFloor7_656 : public Active
{
public:
    FurnitureFloor7_656(int x, int y) : Active(x, y, FurnitureFloor7_656_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 7", 17);
#endif
        this->animations = &anim_furniturefloor7_656;
        if (!anim_furniturefloor7_656_initialized) {
            anim_furniturefloor7_656_initialized = true;
            images_furniturefloor7_656_0_0[0] = get_internal_image(13376);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor7_656(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor7_656(x, y);
}
static Image* images_torquerocket3_657_0_0[1];
static Direction direction_torquerocket3_657_0_0 = {0, 50, 50, 0, 1, images_torquerocket3_657_0_0, 1};
static Animation anim_torquerocket3_657_0 = {&direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, NULL, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0, &direction_torquerocket3_657_0_0};
static Animation * anim_array_torquerocket3_657[1] = {&anim_torquerocket3_657_0};
static Animations anim_torquerocket3_657 = {1, &anim_array_torquerocket3_657[0]};
static bool anim_torquerocket3_657_initialized;
class TorqueRocket3_657 : public Active
{
public:
    TorqueRocket3_657(int x, int y) : Active(x, y, TorqueRocket3_657_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TorqueRocket 3", 14);
#endif
        set_visible(false);
        this->animations = &anim_torquerocket3_657;
        if (!anim_torquerocket3_657_initialized) {
            anim_torquerocket3_657_initialized = true;
            images_torquerocket3_657_0_0[0] = get_internal_image(139);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_torquerocket3_657(int x, int y)
{
    return new (Active::pool.create()) TorqueRocket3_657(x, y);
}
static Image* images_torquerocket2_658_0_0[1];
static Direction direction_torquerocket2_658_0_0 = {0, 50, 50, 0, 1, images_torquerocket2_658_0_0, 1};
static Image* images_torquerocket2_658_0_1[11];
static Direction direction_torquerocket2_658_0_1 = {1, 100, 100, 0, 1, images_torquerocket2_658_0_1, 11};
static Animation anim_torquerocket2_658_0 = {&direction_torquerocket2_658_0_0, &direction_torquerocket2_658_0_1, &direction_torquerocket2_658_0_1, &direction_torquerocket2_658_0_1, &direction_torquerocket2_658_0_1, &direction_torquerocket2_658_0_1, &direction_torquerocket2_658_0_1, &direction_torquerocket2_658_0_1, &direction_torquerocket2_658_0_1, &direction_torquerocket2_658_0_1, &direction_torquerocket2_658_0_1, &direction_torquerocket2_658_0_1, &direction_torquerocket2_658_0_1, &direction_torquerocket2_658_0_1, &direction_torquerocket2_658_0_1, &direction_torquerocket2_658_0_1, &direction_torquerocket2_658_0_1, &direction_torquerocket2_658_0_0, &direction_torquerocket2_658_0_0, &direction_torquerocket2_658_0_0, &direction_torquerocket2_658_0_0, &direction_torquerocket2_658_0_0, &direction_torquerocket2_658_0_0, &direction_torquerocket2_658_0_0, &direction_torquerocket2_658_0_0, &direction_torquerocket2_658_0_0, &direction_torquerocket2_658_0_0, &direction_torquerocket2_658_0_0, &direction_torquerocket2_658_0_0, &direction_torquerocket2_658_0_0, &direction_torquerocket2_658_0_0, &direction_torquerocket2_658_0_0};
static Animation * anim_array_torquerocket2_658[1] = {&anim_torquerocket2_658_0};
static Animations anim_torquerocket2_658 = {1, &anim_array_torquerocket2_658[0]};
static bool anim_torquerocket2_658_initialized;
class TorqueRocket2_658 : public Active
{
public:
    TorqueRocket2_658(int x, int y) : Active(x, y, TorqueRocket2_658_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TorqueRocket 2", 14);
#endif
        set_visible(false);
        this->animations = &anim_torquerocket2_658;
        if (!anim_torquerocket2_658_initialized) {
            anim_torquerocket2_658_initialized = true;
            images_torquerocket2_658_0_0[0] = get_internal_image(1500);
            images_torquerocket2_658_0_1[0] = get_internal_image(1500);
            images_torquerocket2_658_0_1[1] = get_internal_image(2947);
            images_torquerocket2_658_0_1[2] = get_internal_image(5869);
            images_torquerocket2_658_0_1[3] = get_internal_image(5305);
            images_torquerocket2_658_0_1[4] = get_internal_image(3056);
            images_torquerocket2_658_0_1[5] = get_internal_image(3058);
            images_torquerocket2_658_0_1[6] = get_internal_image(6142);
            images_torquerocket2_658_0_1[7] = get_internal_image(3092);
            images_torquerocket2_658_0_1[8] = get_internal_image(5588);
            images_torquerocket2_658_0_1[9] = get_internal_image(5870);
            images_torquerocket2_658_0_1[10] = get_internal_image(1500);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_torquerocket2_658(int x, int y)
{
    return new (Active::pool.create()) TorqueRocket2_658(x, y);
}
class Backdrop9_659 : public Backdrop
{
public:
    Backdrop9_659(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 9", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_9
        manager.frame->back_instances[BACK_ID_BACKDROP_9].push_back(this);
#endif
        image = get_internal_image(7793);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop9_659(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop9_659(x, y);
}
class Backdrop10_660 : public Backdrop
{
public:
    Backdrop10_660(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 10", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_10
        manager.frame->back_instances[BACK_ID_BACKDROP_10].push_back(this);
#endif
        image = get_internal_image(3854);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop10_660(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop10_660(x, y);
}
class Backdrop11_661 : public Backdrop
{
public:
    Backdrop11_661(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 11", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_11
        manager.frame->back_instances[BACK_ID_BACKDROP_11].push_back(this);
#endif
        image = get_internal_image(3881);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop11_661(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop11_661(x, y);
}
class DialogData_662 : public Text
{
public:
    DialogData_662(int x, int y) : Text(x, y, DialogData_662_type)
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
        add_line(std::string("05 00 to_02_01 Are you sure it's okay for me to set up a tent here\?", 67));
        add_line(std::string("01 39 li_06_01 It's the least we can do after what happened today...", 68));
        add_line(std::string("05 00 to_02_02 Eh, don't blame yourself. You did everything you could. I'll get the stone back somehow.", 103));
        add_line(std::string("01 03 li_06_02 You sure you don't wanna hang out with us\?", 57));
        add_line(std::string("05 00 to_02_03 Thanks, but, I have a lot of work to do. I'm gonna try and fix my gadgets.", 89));
        add_line(std::string("01 27 li_06_03 Fair enough. Just shout if you need anything.", 60));
        add_line(std::string("05 00 to_02_04 Alright. What are you gonna be up to\?", 52));
        add_line(std::string("01 27 li_06_04 Oh, we should have plenty of things to do. Especially with the new girl around.", 94));
        add_line(std::string("02 51 ca_07_01 I'm booorrred...", 31));
        add_line(std::string("01 03 li_06_05 How 'bout a movie\?", 33));
        add_line(std::string("03 21 mi_03_01 Sure!", 20));
        add_line(std::string("02 51 ca_07_02 Mh, why not.", 27));
        add_line(std::string("01 69 li_06_06 What kind of movies do you like, Milla\?", 54));
        add_line(std::string("03 03 mi_03_02 I like being surprised!", 38));
        add_line(std::string("01 69 li_06_07 Alright. I think I have just the thing!", 54));
        add_line(std::string("02 03 ca_07_03 Hey Lilac\?", 25));
        add_line(std::string("01 00 li_06_08 Hm\?", 18));
        add_line(std::string("02 03 ca_07_04 How come Torque doesn't wanna hang out with us\?", 62));
        add_line(std::string("01 00 li_06_09 He said he had some work to do.", 46));
        add_line(std::string("02 06 ca_07_05 Ehh, he's probably just scared of getting cooties.", 65));
        add_line(std::string("01 63 li_06_11 Can I ask you something\?", 39));
        add_line(std::string("02 00 ca_07_06 Like what\?", 25));
        add_line(std::string("01 60 li_06_12 Well... Do you ever think about your family\? I mean, about seeing them again someday\?", 100));
        add_line(std::string("02 00 ca_07_07 I think about my big sister sometimes. I dunno... It's not like I can go back there anytime soon.", 112));
        add_line(std::string("01 63 li_06_13 Yeah...", 22));
        add_line(std::string("03 36 mi_03_04 I wish I had a sister, but nothing's happened yet. I tried shooting stars, crystal balls, chewing grass...", 121));
        add_line(std::string("02 00 ca_07_08 How 'bout rubbing your ears\? I did that when I was little.", 73));
        add_line(std::string("01 45 li_06_14 You know what\? Carol and I can be your sisters!", 62));
        add_line(std::string("03 33 mi_03_06 You can DO THAT\?\?", 32));
        add_line(std::string("01 45 li_06_15 Sure, why not\?", 29));
        add_line(std::string("03 03 mi_03_07 I guess that works afterall! Thanks Carol!", 57));
        add_line(std::string("04 00 sp_01r01 Not like a couple of traitors like yourselves would care...", 74));
        add_line(std::string("02 00 ca_08_01 Lilac! Lilac!", 28));
        add_line(std::string("01 00 li_07_01 ......", 21));
        add_line(std::string("02 00 ca_08_02 Torque's a, I mean I went down there and and he said I mean his-", 79));
        add_line(std::string("01 06 li_07_02 Calm down. What is it\?", 37));
        add_line(std::string("02 03 ca_08_03 Torque turned into an alien or something!!", 57));
        add_line(std::string("01 06 li_07_03 What\?", 20));
        add_line(std::string("02 03 ca_08_04 Just come with me! Come on!", 42));
        add_line(std::string("01 00 li_07_04 Nrrrhh... you probably had a bad dream.", 54));
        add_line(std::string("02 03 ca_08_05 I'm serious! Get up! Come on! GET UP GET UPPPP!", 62));
        add_line(std::string("01 03 li_07_05 Alright! Let me get my shoes on!", 47));
        add_line(std::string("01 18 li_07_07 Torque\?!", 23));
        add_line(std::string("05 06 to_03_02 It's not what it looks like!", 43));
        add_line(std::string("02 27 ca_08_06 What are you\?! Give us answers buddy!", 52));
        add_line(std::string("05 03 to_03_03 Okay okay, I'll tell you! But you have to promise to keep it to yourselves.", 90));
        add_line(std::string("01 00 li_07_08 We promise... Right, Carol\?", 42));
        add_line(std::string("02 00 ca_08_07 Right. Pinky swear.", 34));
        add_line(std::string("05 00 to_03_04 Alright. Take a seat.", 36));
        add_line(std::string("05 00 to_03_05 Everything I've told you so far is true.", 55));
        add_line(std::string("05 00 to_03_b5 It's just that... well... remember when I said that I'm not from around here\?", 92));
        add_line(std::string("01 72 li_07_09 Yeah, and\?", 25));
        add_line(std::string("05 00 to_03_06 I'm from another world. Actually, I'm part of an alliance between many different worlds. We're called Chasers.", 125));
        add_line(std::string("05 00 xx_xx_xx Chasers.", 23));
        add_line(std::string("01 72 li_07_10 So, you're an alien then\?", 40));
        add_line(std::string("05 00 to_03_07 Pretty much, yeah.", 33));
        add_line(std::string("02 48 ca_08_08 Space cooties!", 29));
        add_line(std::string("05 00 to_03_08 You don't believe me.", 36));
        add_line(std::string("01 72 li_07_12 Actually, I do.", 30));
        add_line(std::string("05 00 to_03_09 Really\?", 22));
        add_line(std::string("01 72 li_07_13 They say that a long time ago, dragons came to Avalice and mixed with our ancestors.", 99));
        add_line(std::string("02 21 ca_08_09 And not just ones like Lilac. Huge ones, like in the movies!", 75));
        add_line(std::string("01 78 li_07_14 So I guess it's not much of a stretch for other things to be out there too.", 90));
        add_line(std::string("05 00 to_03_10 I see...", 23));
        add_line(std::string("02 36 ca_08_10 So why do a bunch of aliens care about our planet\?", 65));
        add_line(std::string("05 00 to_03_11 The man that wants your Kingdom Stone isn't from around here either. He calls himself Lord Brevon.", 113));
        add_line(std::string("01 75 li_07_15 Lord\?", 20));
        add_line(std::string("05 00 to_03_12 Well, he didn't get that name selling cookies. He's dangerous with a capital D.", 94));
        add_line(std::string("05 00 to_03_13 Brevon is the most powerful enemy we've ever faced. Hundreds of worlds destroyed, thousands of heroes killed", 123));
        add_line(std::string("05 xx to_xx_xx or corrupted, enormous amounts of weapon energy stolen... and that's just the tip of the iceberg.", 112));
        add_line(std::string("05 00 to_03_16 I didn't tell you anything because I don't want you on his crosshairs. This guy wiped out my entire crew.", 120));
        add_line(std::string("05 00 to_03_17 I'll try and convince your leaders of his existence, but if I can't get them to help me... If Brevon gets his", 124));
        add_line(std::string("05 xx to_xx_xx hands on the Kingdom Stone... then I'll have no choice. I'll have to destroy it.", 95));
        add_line(std::string("01 09 li_07_16 Destroy it\?! You can't be serious!", 49));
        add_line(std::string("05 15 to_03_18 I'll only destroy it if I have no other choice. I swore to my Captain on his dying breath that I would not let Brevon get that stone!", 148));
        add_line(std::string("05 15 xx_xx_xx not let Brevon get that stone!", 45));
        add_line(std::string("01 09 li_07_17 I'm sorry about your Captain, but... you can't destroy it!", 73));
        add_line(std::string("01 24 li_07_18 In fact, you won't even have to think about it, because I'm going to help you get it back!", 105));
        add_line(std::string("01 24 li_07_19 I don't care how dangerous it is! It's gonna take a lot more than robots and aliens to slow a dragon down!", 121));
        add_line(std::string("01 24 xx_xx_xx dragon down!", 27));
        add_line(std::string("02 60 ca_08_12 If she's gonna go for it, then I am too! If we can beat up a giant praying mantis thing together, then who knows what else we can do\?", 148));
        add_line(std::string("03 21 mi_04_02 Ummm... I wanna come too!", 40));
        add_line(std::string("01 27 li_07_20 I guess we could let you save Carol's life a few more times.", 75));
        add_line(std::string("02 15 ca_08_13 Hey...", 21));
        add_line(std::string("03 03 mi_04_03 Yay!", 19));
        add_line(std::string("05 00 to_03_19 So the three of you are really gonna help me stop him\?", 69));
        add_line(std::string("02 09 ca_08_14 Say no more! Team Lilac's got your back!", 55));
        add_line(std::string("02 00 ca_08_15 We'll talk about the name later, 'kay\?", 53));
        add_line(std::string("05 09 to_03_20 I'd be lying if I said I was comfortable with this, but... I honestly could use your help.", 105));
        add_line(std::string("05 00 to_03_21 You know this world better than I do.", 52));
        add_line(std::string("02 24 ca_08_16 Soooo it's official, right\?", 42));
        add_line(std::string("05 00 to_03_22 Moreorless. Welcome aboard, ladies.", 50));
        add_line(std::string("05 00 to_03_23 Just remember something really important... Don't talk about our mission unless I say so.", 104));
        add_line(std::string("05 00 to_03_24 We do not want the whole world thinking we're crazy.", 67));
        add_line(std::string("01 24 li_07_22 Understood.", 26));
        add_line(std::string("02 00 ca_08_18 I dunno about you guys, but I'm exhausted.", 57));
        add_line(std::string("01 00 li_07_23 Yeah, we better get some shut-eye. We've got a big day ahead of us.", 82));
        add_line(std::string("05 00 to_03_25 Lilac...", 23));
        add_line(std::string("05 00 to_03_26 Thank you.", 25));
        add_line(std::string("05 00 to_31_02 I never got to properly thank you all for helping me.", 68));
        add_line(std::string("02 18 ca_44_01 Hey, we're buds! That's what buddies do.", 55));
        add_line(std::string("05 21 to_31_03 Well, on behalf of the Coalition of Planets, you have our sincerest gratitude.", 93));
        add_line(std::string("01 57 li_52_02 Pssh, c'mere, you!", 33));
        add_line(std::string("05 18 to_31_04 Thank you.", 25));
        add_line(std::string("01 00 li_52_01 So I guess this is it, huh\?", 42));
        add_line(std::string("03 00 mi_31_01 I'm gonna miss you...", 36));
        add_line(std::string("02 00 ca_44_02 Me too...", 24));
        add_line(std::string("05 00 to_31_05 Well, who knows\? I could be coming back sooner than you think. Until then, just take care of yourselves. The world needs you.", 140));
        add_line(std::string("07 00 go_09_01 See ya around, spaceman!", 39));
        add_line(std::string("03 03 mi_31_02 Goodbye Torque!", 30));
        add_line(std::string("02 33 ca_44_03 Bye Torque!", 26));
        add_line(std::string("01 57 li_52_03 See you soon!", 28));
        add_line(std::string("01 00 li_52_04 Aww, don't worry girls. We'll get Space Cooties back here someday.", 81));
        add_line(std::string("02 00 ca_44_04 Yeah.", 20));
        create_alterables();
    }
};
FrameObject * create_dialogdata_662(int x, int y)
{
    return new (Text::pool.create()) DialogData_662(x, y);
}
static Image* images_no_663_0_0[1];
static Direction direction_no_663_0_0 = {0, 50, 50, 0, 1, images_no_663_0_0, 1};
static Animation anim_no_663_0 = {&direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, NULL, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0, &direction_no_663_0_0};
static Animation * anim_array_no_663[1] = {&anim_no_663_0};
static Animations anim_no_663 = {1, &anim_array_no_663[0]};
static bool anim_no_663_initialized;
class No_663 : public Active
{
public:
    No_663(int x, int y) : Active(x, y, No_663_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("No", 2);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_no_663;
        if (!anim_no_663_initialized) {
            anim_no_663_initialized = true;
            images_no_663_0_0[0] = get_internal_image(2391);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_no_663(int x, int y)
{
    return new (Active::pool.create()) No_663(x, y);
}
static Image* images_yes_664_0_0[1];
static Direction direction_yes_664_0_0 = {0, 50, 50, 0, 1, images_yes_664_0_0, 1};
static Animation anim_yes_664_0 = {&direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, NULL, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0, &direction_yes_664_0_0};
static Animation * anim_array_yes_664[1] = {&anim_yes_664_0};
static Animations anim_yes_664 = {1, &anim_array_yes_664[0]};
static bool anim_yes_664_initialized;
class Yes_664 : public Active
{
public:
    Yes_664(int x, int y) : Active(x, y, Yes_664_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Yes", 3);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_yes_664;
        if (!anim_yes_664_initialized) {
            anim_yes_664_initialized = true;
            images_yes_664_0_0[0] = get_internal_image(3410);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_yes_664(int x, int y)
{
    return new (Active::pool.create()) Yes_664(x, y);
}
class LevelParallaxPiece6_665 : public SystemBox
{
public:
    LevelParallaxPiece6_665(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_665_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 800;
        image = get_internal_image(2531);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_665(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_665(x, y);
}
class LevelParallaxPiece2_666 : public SystemBox
{
public:
    LevelParallaxPiece2_666(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_666_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 156;
        height = 960;
        image = get_internal_image(2428);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_666(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_666(x, y);
}
class LevelParallaxPiece5_667 : public SystemBox
{
public:
    LevelParallaxPiece5_667(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_667_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 312;
        height = 1105;
        image = get_internal_image(7120);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_667(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_667(x, y);
}
static Image* images_breakableaquabrickpiece_668_0_0[1];
static Direction direction_breakableaquabrickpiece_668_0_0 = {0, 50, 50, 0, 1, images_breakableaquabrickpiece_668_0_0, 1};
static Animation anim_breakableaquabrickpiece_668_0 = {&direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, NULL, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0, &direction_breakableaquabrickpiece_668_0_0};
static Animation * anim_array_breakableaquabrickpiece_668[1] = {&anim_breakableaquabrickpiece_668_0};
static Animations anim_breakableaquabrickpiece_668 = {1, &anim_array_breakableaquabrickpiece_668[0]};
static bool anim_breakableaquabrickpiece_668_initialized;
class BreakableAquaBrickPiece_668 : public Active
{
public:
    BreakableAquaBrickPiece_668(int x, int y) : Active(x, y, BreakableAquaBrickPiece_668_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableAquaBrick_piece", 24);
#endif
        this->animations = &anim_breakableaquabrickpiece_668;
        if (!anim_breakableaquabrickpiece_668_initialized) {
            anim_breakableaquabrickpiece_668_initialized = true;
            images_breakableaquabrickpiece_668_0_0[0] = get_internal_image(4893);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakableaquabrickpiece_668(int x, int y)
{
    return new (Active::pool.create()) BreakableAquaBrickPiece_668(x, y);
}
static Image* images_enemyslimeburst_669_0_0[2];
static Direction direction_enemyslimeburst_669_0_0 = {0, 15, 15, 0, -1, images_enemyslimeburst_669_0_0, 2};
static Animation anim_enemyslimeburst_669_0 = {&direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, NULL, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0, &direction_enemyslimeburst_669_0_0};
static Image* images_enemyslimeburst_669_7_0[4];
static Direction direction_enemyslimeburst_669_7_0 = {0, 50, 50, 0, 3, images_enemyslimeburst_669_7_0, 4};
static Animation anim_enemyslimeburst_669_7 = {&direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, NULL, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0, &direction_enemyslimeburst_669_7_0};
static Animation * anim_array_enemyslimeburst_669[8] = {&anim_enemyslimeburst_669_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyslimeburst_669_7};
static Animations anim_enemyslimeburst_669 = {8, &anim_array_enemyslimeburst_669[0]};
static bool anim_enemyslimeburst_669_initialized;
class EnemySlimeburst_669 : public Active
{
public:
    EnemySlimeburst_669(int x, int y) : Active(x, y, EnemySlimeburst_669_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Slimeburst", 16);
#endif
        this->animations = &anim_enemyslimeburst_669;
        if (!anim_enemyslimeburst_669_initialized) {
            anim_enemyslimeburst_669_initialized = true;
            images_enemyslimeburst_669_0_0[0] = get_internal_image(7138);
            images_enemyslimeburst_669_0_0[1] = get_internal_image(7142);
            images_enemyslimeburst_669_7_0[0] = get_internal_image(7147);
            images_enemyslimeburst_669_7_0[1] = get_internal_image(7148);
            images_enemyslimeburst_669_7_0[2] = get_internal_image(7149);
            images_enemyslimeburst_669_7_0[3] = get_internal_image(7116);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemyslimeburst_669(int x, int y)
{
    return new (Active::pool.create()) EnemySlimeburst_669(x, y);
}
static Image* images_levelaxelplatform1_670_0_0[7];
static Direction direction_levelaxelplatform1_670_0_0 = {0, 25, 25, 0, -1, images_levelaxelplatform1_670_0_0, 7};
static Animation anim_levelaxelplatform1_670_0 = {&direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, NULL, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0, &direction_levelaxelplatform1_670_0_0};
static Animation * anim_array_levelaxelplatform1_670[1] = {&anim_levelaxelplatform1_670_0};
static Animations anim_levelaxelplatform1_670 = {1, &anim_array_levelaxelplatform1_670[0]};
static bool anim_levelaxelplatform1_670_initialized;
class LevelAxelPlatform1_670 : public Active
{
public:
    LevelAxelPlatform1_670(int x, int y) : Active(x, y, LevelAxelPlatform1_670_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_AxelPlatform 1", 20);
#endif
        this->animations = &anim_levelaxelplatform1_670;
        if (!anim_levelaxelplatform1_670_initialized) {
            anim_levelaxelplatform1_670_initialized = true;
            images_levelaxelplatform1_670_0_0[0] = get_internal_image(4840);
            images_levelaxelplatform1_670_0_0[1] = get_internal_image(4835);
            images_levelaxelplatform1_670_0_0[2] = get_internal_image(4831);
            images_levelaxelplatform1_670_0_0[3] = get_internal_image(4832);
            images_levelaxelplatform1_670_0_0[4] = get_internal_image(4833);
            images_levelaxelplatform1_670_0_0[5] = get_internal_image(4834);
            images_levelaxelplatform1_670_0_0[6] = get_internal_image(4830);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 3);
        alterables->values.set(2, 64);
    }
};
FrameObject * create_levelaxelplatform1_670(int x, int y)
{
    return new (Active::pool.create()) LevelAxelPlatform1_670(x, y);
}
static Image* images_levelaxelplatform2_671_0_0[7];
static Direction direction_levelaxelplatform2_671_0_0 = {0, 25, 25, 0, -1, images_levelaxelplatform2_671_0_0, 7};
static Animation anim_levelaxelplatform2_671_0 = {&direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, NULL, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0, &direction_levelaxelplatform2_671_0_0};
static Animation * anim_array_levelaxelplatform2_671[1] = {&anim_levelaxelplatform2_671_0};
static Animations anim_levelaxelplatform2_671 = {1, &anim_array_levelaxelplatform2_671[0]};
static bool anim_levelaxelplatform2_671_initialized;
class LevelAxelPlatform2_671 : public Active
{
public:
    LevelAxelPlatform2_671(int x, int y) : Active(x, y, LevelAxelPlatform2_671_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_AxelPlatform 2", 20);
#endif
        this->animations = &anim_levelaxelplatform2_671;
        if (!anim_levelaxelplatform2_671_initialized) {
            anim_levelaxelplatform2_671_initialized = true;
            images_levelaxelplatform2_671_0_0[0] = get_internal_image(4766);
            images_levelaxelplatform2_671_0_0[1] = get_internal_image(4767);
            images_levelaxelplatform2_671_0_0[2] = get_internal_image(4829);
            images_levelaxelplatform2_671_0_0[3] = get_internal_image(4587);
            images_levelaxelplatform2_671_0_0[4] = get_internal_image(4769);
            images_levelaxelplatform2_671_0_0[5] = get_internal_image(4768);
            images_levelaxelplatform2_671_0_0[6] = get_internal_image(4823);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 3);
        alterables->values.set(2, 64);
    }
};
FrameObject * create_levelaxelplatform2_671(int x, int y)
{
    return new (Active::pool.create()) LevelAxelPlatform2_671(x, y);
}
static Image* images_effectswaterhit_672_4_0[5];
static Direction direction_effectswaterhit_672_4_0 = {0, 50, 50, 0, 1, images_effectswaterhit_672_4_0, 5};
static Animation anim_effectswaterhit_672_4 = {&direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, NULL, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0, &direction_effectswaterhit_672_4_0};
static Animation * anim_array_effectswaterhit_672[5] = {NULL, NULL, NULL, NULL, &anim_effectswaterhit_672_4};
static Animations anim_effectswaterhit_672 = {5, &anim_array_effectswaterhit_672[0]};
static bool anim_effectswaterhit_672_initialized;
class EffectsWaterHit_672 : public Active
{
public:
    EffectsWaterHit_672(int x, int y) : Active(x, y, EffectsWaterHit_672_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_WaterHit", 16);
#endif
        this->animations = &anim_effectswaterhit_672;
        if (!anim_effectswaterhit_672_initialized) {
            anim_effectswaterhit_672_initialized = true;
            images_effectswaterhit_672_4_0[0] = get_internal_image(1508);
            images_effectswaterhit_672_4_0[1] = get_internal_image(1509);
            images_effectswaterhit_672_4_0[2] = get_internal_image(1511);
            images_effectswaterhit_672_4_0[3] = get_internal_image(1512);
            images_effectswaterhit_672_4_0[4] = get_internal_image(1668);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 192);
        create_alterables();
    }
};
FrameObject * create_effectswaterhit_672(int x, int y)
{
    return new (Active::pool.create()) EffectsWaterHit_672(x, y);
}
static Image* images_effectwhisp_673_0_0[1];
static Direction direction_effectwhisp_673_0_0 = {0, 50, 50, 0, 1, images_effectwhisp_673_0_0, 1};
static Animation anim_effectwhisp_673_0 = {&direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, NULL, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0, &direction_effectwhisp_673_0_0};
static Animation * anim_array_effectwhisp_673[1] = {&anim_effectwhisp_673_0};
static Animations anim_effectwhisp_673 = {1, &anim_array_effectwhisp_673[0]};
static bool anim_effectwhisp_673_initialized;
class EffectWhisp_673 : public Active
{
public:
    EffectWhisp_673(int x, int y) : Active(x, y, EffectWhisp_673_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_Whisp", 12);
#endif
        this->animations = &anim_effectwhisp_673;
        if (!anim_effectwhisp_673_initialized) {
            anim_effectwhisp_673_initialized = true;
            images_effectwhisp_673_0_0[0] = get_internal_image(8620);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(10);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_effectwhisp_673(int x, int y)
{
    return new (Active::pool.create()) EffectWhisp_673(x, y);
}
static Image* images_enemyrock_674_0_0[1];
static Direction direction_enemyrock_674_0_0 = {0, 50, 50, 0, 1, images_enemyrock_674_0_0, 1};
static Animation anim_enemyrock_674_0 = {&direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, NULL, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0, &direction_enemyrock_674_0_0};
static Image* images_enemyrock_674_7_0[6];
static Direction direction_enemyrock_674_7_0 = {0, 25, 25, 0, 1, images_enemyrock_674_7_0, 6};
static Animation anim_enemyrock_674_7 = {&direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, NULL, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0, &direction_enemyrock_674_7_0};
static Animation * anim_array_enemyrock_674[8] = {&anim_enemyrock_674_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyrock_674_7};
static Animations anim_enemyrock_674 = {8, &anim_array_enemyrock_674[0]};
static bool anim_enemyrock_674_initialized;
class EnemyRock_674 : public Active
{
public:
    EnemyRock_674(int x, int y) : Active(x, y, EnemyRock_674_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Rock", 10);
#endif
        this->animations = &anim_enemyrock_674;
        if (!anim_enemyrock_674_initialized) {
            anim_enemyrock_674_initialized = true;
            images_enemyrock_674_0_0[0] = get_internal_image(8662);
            images_enemyrock_674_7_0[0] = get_internal_image(1320);
            images_enemyrock_674_7_0[1] = get_internal_image(1321);
            images_enemyrock_674_7_0[2] = get_internal_image(1322);
            images_enemyrock_674_7_0[3] = get_internal_image(1328);
            images_enemyrock_674_7_0[4] = get_internal_image(1340);
            images_enemyrock_674_7_0[5] = get_internal_image(1347);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(pick_random(8, 3, 4, 5, 6, 10, 11, 12, 13));
        set_direction(pick_random(8, 3, 4, 5, 6, 10, 11, 12, 13));
        movements[0] = new PinballMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movements[0])->set_max_speed(50);
        ((PinballMovement*)movements[0])->set_deceleration(0);
        ((PinballMovement*)movements[0])->set_gravity(30);
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_enemyrock_674(int x, int y)
{
    return new (Active::pool.create()) EnemyRock_674(x, y);
}
static Image* images_minibossacid_675_0_0[1];
static Direction direction_minibossacid_675_0_0 = {0, 100, 100, 0, 1, images_minibossacid_675_0_0, 1};
static Animation anim_minibossacid_675_0 = {&direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, NULL, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0, &direction_minibossacid_675_0_0};
static Image* images_minibossacid_675_10_0[8];
static Direction direction_minibossacid_675_10_0 = {0, 50, 50, 0, 1, images_minibossacid_675_10_0, 8};
static Animation anim_minibossacid_675_10 = {&direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, NULL, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0, &direction_minibossacid_675_10_0};
static Animation * anim_array_minibossacid_675[11] = {&anim_minibossacid_675_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossacid_675_10};
static Animations anim_minibossacid_675 = {11, &anim_array_minibossacid_675[0]};
static bool anim_minibossacid_675_initialized;
class MinibossAcid_675 : public Active
{
public:
    MinibossAcid_675(int x, int y) : Active(x, y, MinibossAcid_675_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_Acid", 13);
#endif
        this->animations = &anim_minibossacid_675;
        if (!anim_minibossacid_675_initialized) {
            anim_minibossacid_675_initialized = true;
            images_minibossacid_675_0_0[0] = get_internal_image(8652);
            images_minibossacid_675_10_0[0] = get_internal_image(8653);
            images_minibossacid_675_10_0[1] = get_internal_image(8654);
            images_minibossacid_675_10_0[2] = get_internal_image(8655);
            images_minibossacid_675_10_0[3] = get_internal_image(8656);
            images_minibossacid_675_10_0[4] = get_internal_image(8657);
            images_minibossacid_675_10_0[5] = get_internal_image(8658);
            images_minibossacid_675_10_0[6] = get_internal_image(8659);
            images_minibossacid_675_10_0[7] = get_internal_image(8660);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
        alterables->values.set(0, 3);
        alterables->values.set(3, 5);
    }
};
FrameObject * create_minibossacid_675(int x, int y)
{
    return new (Active::pool.create()) MinibossAcid_675(x, y);
}
class LightRay1_676 : public Backdrop
{
public:
    LightRay1_676(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("LightRay 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LIGHTRAY_1
        manager.frame->back_instances[BACK_ID_LIGHTRAY_1].push_back(this);
#endif
        image = get_internal_image(8382);
        width = image->width;
        height = image->height;
        set_shader(Render::ADDITIVE);
    }
};
FrameObject * create_lightray1_676(int x, int y)
{
    return new (Backdrop::pool.create()) LightRay1_676(x, y);
}
class AquaBrickBack6_677 : public Backdrop
{
public:
    AquaBrickBack6_677(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickBack 6", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKBACK_6
        manager.frame->back_instances[BACK_ID_AQUABRICKBACK_6].push_back(this);
#endif
        image = get_internal_image(2992);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickback6_677(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickBack6_677(x, y);
}
class AquaBrickBack1_678 : public Backdrop
{
public:
    AquaBrickBack1_678(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickBack 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKBACK_1
        manager.frame->back_instances[BACK_ID_AQUABRICKBACK_1].push_back(this);
#endif
        image = get_internal_image(8392);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickback1_678(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickBack1_678(x, y);
}
class AquaBrickBack7_679 : public Backdrop
{
public:
    AquaBrickBack7_679(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickBack 7", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKBACK_7
        manager.frame->back_instances[BACK_ID_AQUABRICKBACK_7].push_back(this);
#endif
        image = get_internal_image(8489);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickback7_679(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickBack7_679(x, y);
}
class AquaBrickBack8_680 : public Backdrop
{
public:
    AquaBrickBack8_680(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickBack 8", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKBACK_8
        manager.frame->back_instances[BACK_ID_AQUABRICKBACK_8].push_back(this);
#endif
        image = get_internal_image(8399);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickback8_680(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickBack8_680(x, y);
}
class AquaBrickBack10_681 : public Backdrop
{
public:
    AquaBrickBack10_681(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickBack 10", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKBACK_10
        manager.frame->back_instances[BACK_ID_AQUABRICKBACK_10].push_back(this);
#endif
        image = get_internal_image(7084);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickback10_681(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickBack10_681(x, y);
}
class AquaBrickBack9_682 : public Backdrop
{
public:
    AquaBrickBack9_682(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickBack 9", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKBACK_9
        manager.frame->back_instances[BACK_ID_AQUABRICKBACK_9].push_back(this);
#endif
        image = get_internal_image(4588);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickback9_682(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickBack9_682(x, y);
}
class LightRay2_683 : public Backdrop
{
public:
    LightRay2_683(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("LightRay 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LIGHTRAY_2
        manager.frame->back_instances[BACK_ID_LIGHTRAY_2].push_back(this);
#endif
        image = get_internal_image(8389);
        width = image->width;
        height = image->height;
        set_shader(Render::ADDITIVE);
    }
};
FrameObject * create_lightray2_683(int x, int y)
{
    return new (Backdrop::pool.create()) LightRay2_683(x, y);
}
static Image* images_gimmickcollapsingplatformleftbrick02_684_0_0[1];
static Direction direction_gimmickcollapsingplatformleftbrick02_684_0_0 = {0, 50, 50, 0, 1, images_gimmickcollapsingplatformleftbrick02_684_0_0, 1};
static Animation anim_gimmickcollapsingplatformleftbrick02_684_0 = {&direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, NULL, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0, &direction_gimmickcollapsingplatformleftbrick02_684_0_0};
static Animation * anim_array_gimmickcollapsingplatformleftbrick02_684[1] = {&anim_gimmickcollapsingplatformleftbrick02_684_0};
static Animations anim_gimmickcollapsingplatformleftbrick02_684 = {1, &anim_array_gimmickcollapsingplatformleftbrick02_684[0]};
static bool anim_gimmickcollapsingplatformleftbrick02_684_initialized;
class GimmickCollapsingPlatformLeftBrick02_684 : public Active
{
public:
    GimmickCollapsingPlatformLeftBrick02_684(int x, int y) : Active(x, y, GimmickCollapsingPlatformLeftBrick02_684_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_CollapsingPlatform_Left_Brick02", 39);
#endif
        this->animations = &anim_gimmickcollapsingplatformleftbrick02_684;
        if (!anim_gimmickcollapsingplatformleftbrick02_684_initialized) {
            anim_gimmickcollapsingplatformleftbrick02_684_initialized = true;
            images_gimmickcollapsingplatformleftbrick02_684_0_0[0] = get_internal_image(0);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 120);
    }
};
FrameObject * create_gimmickcollapsingplatformleftbrick02_684(int x, int y)
{
    return new (Active::pool.create()) GimmickCollapsingPlatformLeftBrick02_684(x, y);
}
class ATSewerPipe9_685 : public Backdrop
{
public:
    ATSewerPipe9_685(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe9", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE9
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE9].push_back(this);
#endif
        image = get_internal_image(4052);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe9_685(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe9_685(x, y);
}
class AquaBrickArch1_686 : public Backdrop
{
public:
    AquaBrickArch1_686(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickArch 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKARCH_1
        manager.frame->back_instances[BACK_ID_AQUABRICKARCH_1].push_back(this);
#endif
        image = get_internal_image(8408);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickarch1_686(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickArch1_686(x, y);
}
class AquaPlant1_687 : public Backdrop
{
public:
    AquaPlant1_687(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaPlant 1", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUAPLANT_1
        manager.frame->back_instances[BACK_ID_AQUAPLANT_1].push_back(this);
#endif
        image = get_internal_image(3486);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquaplant1_687(int x, int y)
{
    return new (Backdrop::pool.create()) AquaPlant1_687(x, y);
}
class ATSewerPipe1_688 : public Backdrop
{
public:
    ATSewerPipe1_688(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE1
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE1].push_back(this);
#endif
        image = get_internal_image(4688);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe1_688(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe1_688(x, y);
}
class ATSewerPipe6_689 : public Backdrop
{
public:
    ATSewerPipe6_689(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE6
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE6].push_back(this);
#endif
        image = get_internal_image(8508);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe6_689(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe6_689(x, y);
}
static Image* images_waterjetright_690_0_0[1];
static Direction direction_waterjetright_690_0_0 = {0, 100, 100, 0, -1, images_waterjetright_690_0_0, 1};
static Animation anim_waterjetright_690_0 = {&direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, NULL, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0, &direction_waterjetright_690_0_0};
static Animation * anim_array_waterjetright_690[1] = {&anim_waterjetright_690_0};
static Animations anim_waterjetright_690 = {1, &anim_array_waterjetright_690[0]};
static bool anim_waterjetright_690_initialized;
class WaterJetRight_690 : public Active
{
public:
    WaterJetRight_690(int x, int y) : Active(x, y, WaterJetRight_690_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterJet_Right", 14);
#endif
        this->animations = &anim_waterjetright_690;
        if (!anim_waterjetright_690_initialized) {
            anim_waterjetright_690_initialized = true;
            images_waterjetright_690_0_0[0] = get_internal_image(8618);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_waterjetright_690(int x, int y)
{
    return new (Active::pool.create()) WaterJetRight_690(x, y);
}
static Image* images_minibossironwormsegment_691_0_0[1];
static Direction direction_minibossironwormsegment_691_0_0 = {0, 50, 50, 0, 1, images_minibossironwormsegment_691_0_0, 1};
static Image* images_minibossironwormsegment_691_0_16[1];
static Direction direction_minibossironwormsegment_691_0_16 = {16, 50, 50, 0, 1, images_minibossironwormsegment_691_0_16, 1};
static Animation anim_minibossironwormsegment_691_0 = {&direction_minibossironwormsegment_691_0_0, &direction_minibossironwormsegment_691_0_0, &direction_minibossironwormsegment_691_0_0, &direction_minibossironwormsegment_691_0_0, &direction_minibossironwormsegment_691_0_0, &direction_minibossironwormsegment_691_0_0, &direction_minibossironwormsegment_691_0_0, &direction_minibossironwormsegment_691_0_0, NULL, &direction_minibossironwormsegment_691_0_16, &direction_minibossironwormsegment_691_0_16, &direction_minibossironwormsegment_691_0_16, &direction_minibossironwormsegment_691_0_16, &direction_minibossironwormsegment_691_0_16, &direction_minibossironwormsegment_691_0_16, &direction_minibossironwormsegment_691_0_16, &direction_minibossironwormsegment_691_0_16, &direction_minibossironwormsegment_691_0_16, &direction_minibossironwormsegment_691_0_16, &direction_minibossironwormsegment_691_0_16, &direction_minibossironwormsegment_691_0_16, &direction_minibossironwormsegment_691_0_16, &direction_minibossironwormsegment_691_0_16, &direction_minibossironwormsegment_691_0_16, NULL, &direction_minibossironwormsegment_691_0_0, &direction_minibossironwormsegment_691_0_0, &direction_minibossironwormsegment_691_0_0, &direction_minibossironwormsegment_691_0_0, &direction_minibossironwormsegment_691_0_0, &direction_minibossironwormsegment_691_0_0, &direction_minibossironwormsegment_691_0_0};
static Image* images_minibossironwormsegment_691_10_0[2];
static Direction direction_minibossironwormsegment_691_10_0 = {0, 50, 50, 0, -1, images_minibossironwormsegment_691_10_0, 2};
static Image* images_minibossironwormsegment_691_10_16[2];
static Direction direction_minibossironwormsegment_691_10_16 = {16, 50, 50, 0, -1, images_minibossironwormsegment_691_10_16, 2};
static Animation anim_minibossironwormsegment_691_10 = {&direction_minibossironwormsegment_691_10_0, &direction_minibossironwormsegment_691_10_0, &direction_minibossironwormsegment_691_10_0, &direction_minibossironwormsegment_691_10_0, &direction_minibossironwormsegment_691_10_0, &direction_minibossironwormsegment_691_10_0, &direction_minibossironwormsegment_691_10_0, &direction_minibossironwormsegment_691_10_0, NULL, &direction_minibossironwormsegment_691_10_16, &direction_minibossironwormsegment_691_10_16, &direction_minibossironwormsegment_691_10_16, &direction_minibossironwormsegment_691_10_16, &direction_minibossironwormsegment_691_10_16, &direction_minibossironwormsegment_691_10_16, &direction_minibossironwormsegment_691_10_16, &direction_minibossironwormsegment_691_10_16, &direction_minibossironwormsegment_691_10_16, &direction_minibossironwormsegment_691_10_16, &direction_minibossironwormsegment_691_10_16, &direction_minibossironwormsegment_691_10_16, &direction_minibossironwormsegment_691_10_16, &direction_minibossironwormsegment_691_10_16, &direction_minibossironwormsegment_691_10_16, NULL, &direction_minibossironwormsegment_691_10_0, &direction_minibossironwormsegment_691_10_0, &direction_minibossironwormsegment_691_10_0, &direction_minibossironwormsegment_691_10_0, &direction_minibossironwormsegment_691_10_0, &direction_minibossironwormsegment_691_10_0, &direction_minibossironwormsegment_691_10_0};
static Animation * anim_array_minibossironwormsegment_691[11] = {&anim_minibossironwormsegment_691_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossironwormsegment_691_10};
static Animations anim_minibossironwormsegment_691 = {11, &anim_array_minibossironwormsegment_691[0]};
static bool anim_minibossironwormsegment_691_initialized;
class MinibossIronWormSegment_691 : public Active
{
public:
    MinibossIronWormSegment_691(int x, int y) : Active(x, y, MinibossIronWormSegment_691_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_IronWormSegment", 24);
#endif
        this->animations = &anim_minibossironwormsegment_691;
        if (!anim_minibossironwormsegment_691_initialized) {
            anim_minibossironwormsegment_691_initialized = true;
            images_minibossironwormsegment_691_0_0[0] = get_internal_image(8628);
            images_minibossironwormsegment_691_0_16[0] = get_internal_image(8629);
            images_minibossironwormsegment_691_10_0[0] = get_internal_image(8630);
            images_minibossironwormsegment_691_10_0[1] = get_internal_image(8628);
            images_minibossironwormsegment_691_10_16[0] = get_internal_image(8631);
            images_minibossironwormsegment_691_10_16[1] = get_internal_image(8629);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
    }
};
FrameObject * create_minibossironwormsegment_691(int x, int y)
{
    return new (Active::pool.create()) MinibossIronWormSegment_691(x, y);
}
static Image* images_minibossironworm_692_0_0[1];
static Direction direction_minibossironworm_692_0_0 = {0, 50, 50, 0, 1, images_minibossironworm_692_0_0, 1};
static Image* images_minibossironworm_692_0_8[4];
static Direction direction_minibossironworm_692_0_8 = {8, 50, 50, 0, 1, images_minibossironworm_692_0_8, 4};
static Image* images_minibossironworm_692_0_16[1];
static Direction direction_minibossironworm_692_0_16 = {16, 50, 50, 0, 1, images_minibossironworm_692_0_16, 1};
static Animation anim_minibossironworm_692_0 = {&direction_minibossironworm_692_0_0, &direction_minibossironworm_692_0_0, &direction_minibossironworm_692_0_0, &direction_minibossironworm_692_0_0, NULL, &direction_minibossironworm_692_0_8, &direction_minibossironworm_692_0_8, &direction_minibossironworm_692_0_8, &direction_minibossironworm_692_0_8, &direction_minibossironworm_692_0_8, &direction_minibossironworm_692_0_8, &direction_minibossironworm_692_0_8, NULL, &direction_minibossironworm_692_0_16, &direction_minibossironworm_692_0_16, &direction_minibossironworm_692_0_16, &direction_minibossironworm_692_0_16, &direction_minibossironworm_692_0_16, &direction_minibossironworm_692_0_16, &direction_minibossironworm_692_0_16, &direction_minibossironworm_692_0_16, &direction_minibossironworm_692_0_16, &direction_minibossironworm_692_0_16, &direction_minibossironworm_692_0_16, NULL, &direction_minibossironworm_692_0_0, &direction_minibossironworm_692_0_0, &direction_minibossironworm_692_0_0, &direction_minibossironworm_692_0_0, &direction_minibossironworm_692_0_0, &direction_minibossironworm_692_0_0, &direction_minibossironworm_692_0_0};
static Image* images_minibossironworm_692_7_0[5];
static Direction direction_minibossironworm_692_7_0 = {0, 50, 50, 4, -1, images_minibossironworm_692_7_0, 5};
static Image* images_minibossironworm_692_7_16[5];
static Direction direction_minibossironworm_692_7_16 = {16, 50, 50, 4, -1, images_minibossironworm_692_7_16, 5};
static Animation anim_minibossironworm_692_7 = {&direction_minibossironworm_692_7_0, &direction_minibossironworm_692_7_0, &direction_minibossironworm_692_7_0, &direction_minibossironworm_692_7_0, &direction_minibossironworm_692_7_0, &direction_minibossironworm_692_7_0, &direction_minibossironworm_692_7_0, &direction_minibossironworm_692_7_0, NULL, &direction_minibossironworm_692_7_16, &direction_minibossironworm_692_7_16, &direction_minibossironworm_692_7_16, &direction_minibossironworm_692_7_16, &direction_minibossironworm_692_7_16, &direction_minibossironworm_692_7_16, &direction_minibossironworm_692_7_16, &direction_minibossironworm_692_7_16, &direction_minibossironworm_692_7_16, &direction_minibossironworm_692_7_16, &direction_minibossironworm_692_7_16, &direction_minibossironworm_692_7_16, &direction_minibossironworm_692_7_16, &direction_minibossironworm_692_7_16, &direction_minibossironworm_692_7_16, NULL, &direction_minibossironworm_692_7_0, &direction_minibossironworm_692_7_0, &direction_minibossironworm_692_7_0, &direction_minibossironworm_692_7_0, &direction_minibossironworm_692_7_0, &direction_minibossironworm_692_7_0, &direction_minibossironworm_692_7_0};
static Image* images_minibossironworm_692_8_0[5];
static Direction direction_minibossironworm_692_8_0 = {0, 50, 50, 4, 1, images_minibossironworm_692_8_0, 5};
static Image* images_minibossironworm_692_8_16[5];
static Direction direction_minibossironworm_692_8_16 = {16, 50, 50, 4, 1, images_minibossironworm_692_8_16, 5};
static Animation anim_minibossironworm_692_8 = {&direction_minibossironworm_692_8_0, &direction_minibossironworm_692_8_0, &direction_minibossironworm_692_8_0, &direction_minibossironworm_692_8_0, &direction_minibossironworm_692_8_0, &direction_minibossironworm_692_8_0, &direction_minibossironworm_692_8_0, &direction_minibossironworm_692_8_0, NULL, &direction_minibossironworm_692_8_16, &direction_minibossironworm_692_8_16, &direction_minibossironworm_692_8_16, &direction_minibossironworm_692_8_16, &direction_minibossironworm_692_8_16, &direction_minibossironworm_692_8_16, &direction_minibossironworm_692_8_16, &direction_minibossironworm_692_8_16, &direction_minibossironworm_692_8_16, &direction_minibossironworm_692_8_16, &direction_minibossironworm_692_8_16, &direction_minibossironworm_692_8_16, &direction_minibossironworm_692_8_16, &direction_minibossironworm_692_8_16, &direction_minibossironworm_692_8_16, NULL, &direction_minibossironworm_692_8_0, &direction_minibossironworm_692_8_0, &direction_minibossironworm_692_8_0, &direction_minibossironworm_692_8_0, &direction_minibossironworm_692_8_0, &direction_minibossironworm_692_8_0, &direction_minibossironworm_692_8_0};
static Image* images_minibossironworm_692_10_0[2];
static Direction direction_minibossironworm_692_10_0 = {0, 50, 50, 0, -1, images_minibossironworm_692_10_0, 2};
static Image* images_minibossironworm_692_10_16[2];
static Direction direction_minibossironworm_692_10_16 = {16, 50, 50, 0, -1, images_minibossironworm_692_10_16, 2};
static Animation anim_minibossironworm_692_10 = {&direction_minibossironworm_692_10_0, &direction_minibossironworm_692_10_0, &direction_minibossironworm_692_10_0, &direction_minibossironworm_692_10_0, &direction_minibossironworm_692_10_0, &direction_minibossironworm_692_10_0, &direction_minibossironworm_692_10_0, &direction_minibossironworm_692_10_0, NULL, &direction_minibossironworm_692_10_16, &direction_minibossironworm_692_10_16, &direction_minibossironworm_692_10_16, &direction_minibossironworm_692_10_16, &direction_minibossironworm_692_10_16, &direction_minibossironworm_692_10_16, &direction_minibossironworm_692_10_16, &direction_minibossironworm_692_10_16, &direction_minibossironworm_692_10_16, &direction_minibossironworm_692_10_16, &direction_minibossironworm_692_10_16, &direction_minibossironworm_692_10_16, &direction_minibossironworm_692_10_16, &direction_minibossironworm_692_10_16, &direction_minibossironworm_692_10_16, NULL, &direction_minibossironworm_692_10_0, &direction_minibossironworm_692_10_0, &direction_minibossironworm_692_10_0, &direction_minibossironworm_692_10_0, &direction_minibossironworm_692_10_0, &direction_minibossironworm_692_10_0, &direction_minibossironworm_692_10_0};
static Animation * anim_array_minibossironworm_692[11] = {&anim_minibossironworm_692_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossironworm_692_7, &anim_minibossironworm_692_8, NULL, &anim_minibossironworm_692_10};
static Animations anim_minibossironworm_692 = {11, &anim_array_minibossironworm_692[0]};
static bool anim_minibossironworm_692_initialized;
class MinibossIronWorm_692 : public Active
{
public:
    MinibossIronWorm_692(int x, int y) : Active(x, y, MinibossIronWorm_692_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_IronWorm", 17);
#endif
        this->animations = &anim_minibossironworm_692;
        if (!anim_minibossironworm_692_initialized) {
            anim_minibossironworm_692_initialized = true;
            images_minibossironworm_692_0_0[0] = get_internal_image(8632);
            images_minibossironworm_692_0_8[0] = get_internal_image(8633);
            images_minibossironworm_692_0_8[1] = get_internal_image(8636);
            images_minibossironworm_692_0_8[2] = get_internal_image(8637);
            images_minibossironworm_692_0_8[3] = get_internal_image(8638);
            images_minibossironworm_692_0_16[0] = get_internal_image(8639);
            images_minibossironworm_692_7_0[0] = get_internal_image(8640);
            images_minibossironworm_692_7_0[1] = get_internal_image(8641);
            images_minibossironworm_692_7_0[2] = get_internal_image(8642);
            images_minibossironworm_692_7_0[3] = get_internal_image(8643);
            images_minibossironworm_692_7_0[4] = get_internal_image(8644);
            images_minibossironworm_692_7_16[0] = get_internal_image(8645);
            images_minibossironworm_692_7_16[1] = get_internal_image(8646);
            images_minibossironworm_692_7_16[2] = get_internal_image(8647);
            images_minibossironworm_692_7_16[3] = get_internal_image(8648);
            images_minibossironworm_692_7_16[4] = get_internal_image(8649);
            images_minibossironworm_692_8_0[0] = get_internal_image(8644);
            images_minibossironworm_692_8_0[1] = get_internal_image(8643);
            images_minibossironworm_692_8_0[2] = get_internal_image(8642);
            images_minibossironworm_692_8_0[3] = get_internal_image(8641);
            images_minibossironworm_692_8_0[4] = get_internal_image(8640);
            images_minibossironworm_692_8_16[0] = get_internal_image(8649);
            images_minibossironworm_692_8_16[1] = get_internal_image(8648);
            images_minibossironworm_692_8_16[2] = get_internal_image(8647);
            images_minibossironworm_692_8_16[3] = get_internal_image(8646);
            images_minibossironworm_692_8_16[4] = get_internal_image(8645);
            images_minibossironworm_692_10_0[0] = get_internal_image(8650);
            images_minibossironworm_692_10_0[1] = get_internal_image(8632);
            images_minibossironworm_692_10_16[0] = get_internal_image(8651);
            images_minibossironworm_692_10_16[1] = get_internal_image(8639);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 50);
        alterables->values.set(3, 6);
        alterables->values.set(4, -10);
        alterables->values.set(6, 10);
        alterables->values.set(7, -3);
        alterables->values.set(9, -1);
    }
};
FrameObject * create_minibossironworm_692(int x, int y)
{
    return new (Active::pool.create()) MinibossIronWorm_692(x, y);
}
class AquaBrick1_693 : public Backdrop
{
public:
    AquaBrick1_693(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 1", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_1
        manager.frame->back_instances[BACK_ID_AQUABRICK_1].push_back(this);
#endif
        image = get_internal_image(4493);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick1_693(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick1_693(x, y);
}
class AquaBrick10_694 : public Backdrop
{
public:
    AquaBrick10_694(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 10", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_10
        manager.frame->back_instances[BACK_ID_AQUABRICK_10].push_back(this);
#endif
        image = get_internal_image(4496);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick10_694(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick10_694(x, y);
}
class AquaDirt6_695 : public Backdrop
{
public:
    AquaDirt6_695(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaDirt 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUADIRT_6
        manager.frame->back_instances[BACK_ID_AQUADIRT_6].push_back(this);
#endif
        image = get_internal_image(4683);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquadirt6_695(int x, int y)
{
    return new (Backdrop::pool.create()) AquaDirt6_695(x, y);
}
class ATSewerPipe11_696 : public Backdrop
{
public:
    ATSewerPipe11_696(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe11", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE11
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE11].push_back(this);
#endif
        image = get_internal_image(4729);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe11_696(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe11_696(x, y);
}
class ATSewerPipe8_697 : public Backdrop
{
public:
    ATSewerPipe8_697(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe8", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE8
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE8].push_back(this);
#endif
        image = get_internal_image(4876);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe8_697(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe8_697(x, y);
}
class ATWaterFaucet3_698 : public Backdrop
{
public:
    ATWaterFaucet3_698(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_WaterFaucet3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_WATERFAUCET3
        manager.frame->back_instances[BACK_ID_AT_WATERFAUCET3].push_back(this);
#endif
        image = get_internal_image(724);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atwaterfaucet3_698(int x, int y)
{
    return new (Backdrop::pool.create()) ATWaterFaucet3_698(x, y);
}
class AquaBrick5_699 : public Backdrop
{
public:
    AquaBrick5_699(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 5", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_5
        manager.frame->back_instances[BACK_ID_AQUABRICK_5].push_back(this);
#endif
        image = get_internal_image(4583);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick5_699(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick5_699(x, y);
}
class AquaBrick21_700 : public Backdrop
{
public:
    AquaBrick21_700(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 21", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_21
        manager.frame->back_instances[BACK_ID_AQUABRICK_21].push_back(this);
#endif
        image = get_internal_image(4540);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick21_700(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick21_700(x, y);
}
class AquaBrick16_701 : public Backdrop
{
public:
    AquaBrick16_701(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 16", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_16
        manager.frame->back_instances[BACK_ID_AQUABRICK_16].push_back(this);
#endif
        image = get_internal_image(4524);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick16_701(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick16_701(x, y);
}
class AquaBrick15_702 : public Backdrop
{
public:
    AquaBrick15_702(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 15", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_15
        manager.frame->back_instances[BACK_ID_AQUABRICK_15].push_back(this);
#endif
        image = get_internal_image(4523);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick15_702(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick15_702(x, y);
}
class AquaTree2_703 : public Backdrop
{
public:
    AquaTree2_703(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaTree 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUATREE_2
        manager.frame->back_instances[BACK_ID_AQUATREE_2].push_back(this);
#endif
        image = get_internal_image(3763);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquatree2_703(int x, int y)
{
    return new (Backdrop::pool.create()) AquaTree2_703(x, y);
}
class SwitchBase_704 : public Backdrop
{
public:
    SwitchBase_704(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_Base", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_BASE
        manager.frame->back_instances[BACK_ID_SWITCH_BASE].push_back(this);
#endif
        image = get_internal_image(4741);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchbase_704(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchBase_704(x, y);
}
class AquaBrick11_705 : public Backdrop
{
public:
    AquaBrick11_705(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 11", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_11
        manager.frame->back_instances[BACK_ID_AQUABRICK_11].push_back(this);
#endif
        image = get_internal_image(4498);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick11_705(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick11_705(x, y);
}
class AquaDirt_706 : public Backdrop
{
public:
    AquaDirt_706(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaDirt", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUADIRT
        manager.frame->back_instances[BACK_ID_AQUADIRT].push_back(this);
#endif
        image = get_internal_image(4681);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquadirt_706(int x, int y)
{
    return new (Backdrop::pool.create()) AquaDirt_706(x, y);
}
class AquaBrickArch2_707 : public Backdrop
{
public:
    AquaBrickArch2_707(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickArch 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKARCH_2
        manager.frame->back_instances[BACK_ID_AQUABRICKARCH_2].push_back(this);
#endif
        image = get_internal_image(8405);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickarch2_707(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickArch2_707(x, y);
}
class AquaBrick3_708 : public Backdrop
{
public:
    AquaBrick3_708(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 3", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_3
        manager.frame->back_instances[BACK_ID_AQUABRICK_3].push_back(this);
#endif
        image = get_internal_image(4580);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick3_708(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick3_708(x, y);
}
class AquaDirt2_709 : public Backdrop
{
public:
    AquaDirt2_709(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaDirt 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUADIRT_2
        manager.frame->back_instances[BACK_ID_AQUADIRT_2].push_back(this);
#endif
        image = get_internal_image(3641);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquadirt2_709(int x, int y)
{
    return new (Backdrop::pool.create()) AquaDirt2_709(x, y);
}
class AquaBrick14_710 : public Backdrop
{
public:
    AquaBrick14_710(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 14", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_14
        manager.frame->back_instances[BACK_ID_AQUABRICK_14].push_back(this);
#endif
        image = get_internal_image(4522);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick14_710(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick14_710(x, y);
}
class AquaPlant2_711 : public Backdrop
{
public:
    AquaPlant2_711(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaPlant 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUAPLANT_2
        manager.frame->back_instances[BACK_ID_AQUAPLANT_2].push_back(this);
#endif
        image = get_internal_image(3520);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquaplant2_711(int x, int y)
{
    return new (Backdrop::pool.create()) AquaPlant2_711(x, y);
}
class AquaDirt5_712 : public Backdrop
{
public:
    AquaDirt5_712(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaDirt 5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUADIRT_5
        manager.frame->back_instances[BACK_ID_AQUADIRT_5].push_back(this);
#endif
        image = get_internal_image(4686);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquadirt5_712(int x, int y)
{
    return new (Backdrop::pool.create()) AquaDirt5_712(x, y);
}
class ATWaterFaucet5_713 : public Backdrop
{
public:
    ATWaterFaucet5_713(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_WaterFaucet5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_WATERFAUCET5
        manager.frame->back_instances[BACK_ID_AT_WATERFAUCET5].push_back(this);
#endif
        image = get_internal_image(4672);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_atwaterfaucet5_713(int x, int y)
{
    return new (Backdrop::pool.create()) ATWaterFaucet5_713(x, y);
}
class AquaBrickSlope1_714 : public Backdrop
{
public:
    AquaBrickSlope1_714(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickSlope 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKSLOPE_1
        manager.frame->back_instances[BACK_ID_AQUABRICKSLOPE_1].push_back(this);
#endif
        image = get_internal_image(3843);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrickslope1_714(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickSlope1_714(x, y);
}
