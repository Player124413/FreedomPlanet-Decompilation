#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class Trunk8_515 : public Backdrop
{
public:
    Trunk8_515(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Trunk 8", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TRUNK_8
        manager.frame->back_instances[BACK_ID_TRUNK_8].push_back(this);
#endif
        image = get_internal_image(14563);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_trunk8_515(int x, int y)
{
    return new (Backdrop::pool.create()) Trunk8_515(x, y);
}
class Trunk10_516 : public Backdrop
{
public:
    Trunk10_516(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Trunk 10", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TRUNK_10
        manager.frame->back_instances[BACK_ID_TRUNK_10].push_back(this);
#endif
        image = get_internal_image(14561);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_trunk10_516(int x, int y)
{
    return new (Backdrop::pool.create()) Trunk10_516(x, y);
}
class EdgeOverlay3_517 : public Backdrop
{
public:
    EdgeOverlay3_517(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Edge_Overlay 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_EDGE_OVERLAY_3
        manager.frame->back_instances[BACK_ID_EDGE_OVERLAY_3].push_back(this);
#endif
        image = get_internal_image(2634);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_edgeoverlay3_517(int x, int y)
{
    return new (Backdrop::pool.create()) EdgeOverlay3_517(x, y);
}
class DVRockSlope4_518 : public Backdrop
{
public:
    DVRockSlope4_518(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE4
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE4].push_back(this);
#endif
        image = get_internal_image(6557);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope4_518(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope4_518(x, y);
}
class DVRockSlope3_519 : public Backdrop
{
public:
    DVRockSlope3_519(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE3
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE3].push_back(this);
#endif
        image = get_internal_image(6681);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope3_519(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope3_519(x, y);
}
class TreehouseBench_520 : public Backdrop
{
public:
    TreehouseBench_520(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Treehouse_Bench", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TREEHOUSE_BENCH
        manager.frame->back_instances[BACK_ID_TREEHOUSE_BENCH].push_back(this);
#endif
        image = get_internal_image(4424);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_treehousebench_520(int x, int y)
{
    return new (Backdrop::pool.create()) TreehouseBench_520(x, y);
}
class DVGrass6_521 : public Backdrop
{
public:
    DVGrass6_521(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Grass6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GRASS6
        manager.frame->back_instances[BACK_ID_DV_GRASS6].push_back(this);
#endif
        image = get_internal_image(9345);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvgrass6_521(int x, int y)
{
    return new (Backdrop::pool.create()) DVGrass6_521(x, y);
}
class DVGrass3_522 : public Backdrop
{
public:
    DVGrass3_522(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Grass3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GRASS3
        manager.frame->back_instances[BACK_ID_DV_GRASS3].push_back(this);
#endif
        image = get_internal_image(9342);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvgrass3_522(int x, int y)
{
    return new (Backdrop::pool.create()) DVGrass3_522(x, y);
}
class DVGrass4_523 : public Backdrop
{
public:
    DVGrass4_523(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Grass4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GRASS4
        manager.frame->back_instances[BACK_ID_DV_GRASS4].push_back(this);
#endif
        image = get_internal_image(9343);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvgrass4_523(int x, int y)
{
    return new (Backdrop::pool.create()) DVGrass4_523(x, y);
}
class DVGrass1_524 : public Backdrop
{
public:
    DVGrass1_524(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Grass1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GRASS1
        manager.frame->back_instances[BACK_ID_DV_GRASS1].push_back(this);
#endif
        image = get_internal_image(9340);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvgrass1_524(int x, int y)
{
    return new (Backdrop::pool.create()) DVGrass1_524(x, y);
}
class DVGrass2_525 : public Backdrop
{
public:
    DVGrass2_525(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Grass2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GRASS2
        manager.frame->back_instances[BACK_ID_DV_GRASS2].push_back(this);
#endif
        image = get_internal_image(9341);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvgrass2_525(int x, int y)
{
    return new (Backdrop::pool.create()) DVGrass2_525(x, y);
}
class DVGrass5_526 : public Backdrop
{
public:
    DVGrass5_526(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Grass5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GRASS5
        manager.frame->back_instances[BACK_ID_DV_GRASS5].push_back(this);
#endif
        image = get_internal_image(9344);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvgrass5_526(int x, int y)
{
    return new (Backdrop::pool.create()) DVGrass5_526(x, y);
}
class LevelParallaxPiece5_527 : public SystemBox
{
public:
    LevelParallaxPiece5_527(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_527_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 184;
        image = get_internal_image(3027);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_527(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_527(x, y);
}
class LevelParallaxPiece6_528 : public SystemBox
{
public:
    LevelParallaxPiece6_528(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_528_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 136;
        height = 80;
        image = get_internal_image(7675);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_528(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_528(x, y);
}
class HouseFloor_529 : public Backdrop
{
public:
    HouseFloor_529(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Floor", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_FLOOR
        manager.frame->back_instances[BACK_ID_HOUSE_FLOOR].push_back(this);
#endif
        image = get_internal_image(10030);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_housefloor_529(int x, int y)
{
    return new (Backdrop::pool.create()) HouseFloor_529(x, y);
}
class TreehouseFloor_530 : public Backdrop
{
public:
    TreehouseFloor_530(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Treehouse_Floor", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TREEHOUSE_FLOOR
        manager.frame->back_instances[BACK_ID_TREEHOUSE_FLOOR].push_back(this);
#endif
        image = get_internal_image(5130);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_treehousefloor_530(int x, int y)
{
    return new (Backdrop::pool.create()) TreehouseFloor_530(x, y);
}
class HouseCeiling_531 : public Backdrop
{
public:
    HouseCeiling_531(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Ceiling", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_CEILING
        manager.frame->back_instances[BACK_ID_HOUSE_CEILING].push_back(this);
#endif
        image = get_internal_image(14434);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_houseceiling_531(int x, int y)
{
    return new (Backdrop::pool.create()) HouseCeiling_531(x, y);
}
class TreehouseInside_532 : public Backdrop
{
public:
    TreehouseInside_532(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Treehouse_Inside", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TREEHOUSE_INSIDE
        manager.frame->back_instances[BACK_ID_TREEHOUSE_INSIDE].push_back(this);
#endif
        image = get_internal_image(14432);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_treehouseinside_532(int x, int y)
{
    return new (Backdrop::pool.create()) TreehouseInside_532(x, y);
}
class HouseWallright_533 : public Backdrop
{
public:
    HouseWallright_533(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Wallright", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_WALLRIGHT
        manager.frame->back_instances[BACK_ID_HOUSE_WALLRIGHT].push_back(this);
#endif
        image = get_internal_image(2870);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_housewallright_533(int x, int y)
{
    return new (Backdrop::pool.create()) HouseWallright_533(x, y);
}
class TreehouseSolidBlack_534 : public QuickBackdrop
{
public:
    TreehouseSolidBlack_534(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Treehouse_SolidBlack", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 56;
        height = 128;
        color = Color(8, 0, 0, 255);
        gradient_type = NONE_GRADIENT;
        outline = 0;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_treehousesolidblack_534(int x, int y)
{
    return new (QuickBackdrop::pool.create()) TreehouseSolidBlack_534(x, y);
}
class HouseWallleft_535 : public Backdrop
{
public:
    HouseWallleft_535(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Wallleft", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_WALLLEFT
        manager.frame->back_instances[BACK_ID_HOUSE_WALLLEFT].push_back(this);
#endif
        image = get_internal_image(14431);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_housewallleft_535(int x, int y)
{
    return new (Backdrop::pool.create()) HouseWallleft_535(x, y);
}
class Backdrop12_536 : public Backdrop
{
public:
    Backdrop12_536(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 12", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_12
        manager.frame->back_instances[BACK_ID_BACKDROP_12].push_back(this);
#endif
        image = get_internal_image(6274);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop12_536(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop12_536(x, y);
}
static Image* images_furniturewall3_537_0_0[1];
static Direction direction_furniturewall3_537_0_0 = {0, 0, 0, 0, 1, images_furniturewall3_537_0_0, 1};
static Animation anim_furniturewall3_537_0 = {&direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, NULL, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0, &direction_furniturewall3_537_0_0};
static Animation * anim_array_furniturewall3_537[1] = {&anim_furniturewall3_537_0};
static Animations anim_furniturewall3_537 = {1, &anim_array_furniturewall3_537[0]};
static bool anim_furniturewall3_537_initialized;
class FurnitureWall3_537 : public Active
{
public:
    FurnitureWall3_537(int x, int y) : Active(x, y, FurnitureWall3_537_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Wall 3", 16);
#endif
        this->animations = &anim_furniturewall3_537;
        if (!anim_furniturewall3_537_initialized) {
            anim_furniturewall3_537_initialized = true;
            images_furniturewall3_537_0_0[0] = get_internal_image(14790);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_furniturewall3_537(int x, int y)
{
    return new (Active::pool.create()) FurnitureWall3_537(x, y);
}
static Image* images_furniturefloor9_538_0_0[1];
static Direction direction_furniturefloor9_538_0_0 = {0, 0, 0, 0, 1, images_furniturefloor9_538_0_0, 1};
static Animation anim_furniturefloor9_538_0 = {&direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, NULL, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0, &direction_furniturefloor9_538_0_0};
static Animation * anim_array_furniturefloor9_538[1] = {&anim_furniturefloor9_538_0};
static Animations anim_furniturefloor9_538 = {1, &anim_array_furniturefloor9_538[0]};
static bool anim_furniturefloor9_538_initialized;
class FurnitureFloor9_538 : public Active
{
public:
    FurnitureFloor9_538(int x, int y) : Active(x, y, FurnitureFloor9_538_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 9", 17);
#endif
        this->animations = &anim_furniturefloor9_538;
        if (!anim_furniturefloor9_538_initialized) {
            anim_furniturefloor9_538_initialized = true;
            images_furniturefloor9_538_0_0[0] = get_internal_image(13740);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor9_538(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor9_538(x, y);
}
static Image* images_objectchair_539_0_0[1];
static Direction direction_objectchair_539_0_0 = {0, 50, 50, 0, 1, images_objectchair_539_0_0, 1};
static Animation anim_objectchair_539_0 = {&direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, NULL, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0, &direction_objectchair_539_0_0};
static Animation * anim_array_objectchair_539[1] = {&anim_objectchair_539_0};
static Animations anim_objectchair_539 = {1, &anim_array_objectchair_539[0]};
static bool anim_objectchair_539_initialized;
class ObjectChair_539 : public Active
{
public:
    ObjectChair_539(int x, int y) : Active(x, y, ObjectChair_539_type)
    {
        // qualifiers: 88
#ifndef NDEBUG
        name = std::string("Object_Chair", 12);
#endif
        this->animations = &anim_objectchair_539;
        if (!anim_objectchair_539_initialized) {
            anim_objectchair_539_initialized = true;
            images_objectchair_539_0_0[0] = get_internal_image(4424);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectchair_539(int x, int y)
{
    return new (Active::pool.create()) ObjectChair_539(x, y);
}
static Image* images_levelfloatingplatform_540_0_0[1];
static Direction direction_levelfloatingplatform_540_0_0 = {0, 50, 50, 0, 1, images_levelfloatingplatform_540_0_0, 1};
static Animation anim_levelfloatingplatform_540_0 = {&direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, NULL, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0, &direction_levelfloatingplatform_540_0_0};
static Animation * anim_array_levelfloatingplatform_540[1] = {&anim_levelfloatingplatform_540_0};
static Animations anim_levelfloatingplatform_540 = {1, &anim_array_levelfloatingplatform_540[0]};
static bool anim_levelfloatingplatform_540_initialized;
class LevelFloatingPlatform_540 : public Active
{
public:
    LevelFloatingPlatform_540(int x, int y) : Active(x, y, LevelFloatingPlatform_540_type)
    {
        // qualifiers: 15, 16, 19
#ifndef NDEBUG
        name = std::string("Level_FloatingPlatform", 22);
#endif
        this->animations = &anim_levelfloatingplatform_540;
        if (!anim_levelfloatingplatform_540_initialized) {
            anim_levelfloatingplatform_540_initialized = true;
            images_levelfloatingplatform_540_0_0[0] = get_internal_image(356);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelfloatingplatform_540(int x, int y)
{
    return new (Active::pool.create()) LevelFloatingPlatform_540(x, y);
}
static Image* images_treehousedoor2_541_0_0[1];
static Direction direction_treehousedoor2_541_0_0 = {0, 50, 50, 0, 1, images_treehousedoor2_541_0_0, 1};
static Animation anim_treehousedoor2_541_0 = {&direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, NULL, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0, &direction_treehousedoor2_541_0_0};
static Animation * anim_array_treehousedoor2_541[1] = {&anim_treehousedoor2_541_0};
static Animations anim_treehousedoor2_541 = {1, &anim_array_treehousedoor2_541[0]};
static bool anim_treehousedoor2_541_initialized;
class TreehouseDoor2_541 : public Active
{
public:
    TreehouseDoor2_541(int x, int y) : Active(x, y, TreehouseDoor2_541_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Treehouse_door 2", 16);
#endif
        this->animations = &anim_treehousedoor2_541;
        if (!anim_treehousedoor2_541_initialized) {
            anim_treehousedoor2_541_initialized = true;
            images_treehousedoor2_541_0_0[0] = get_internal_image(12406);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_treehousedoor2_541(int x, int y)
{
    return new (Active::pool.create()) TreehouseDoor2_541(x, y);
}
static Image* images_treehousedoor_542_0_0[1];
static Direction direction_treehousedoor_542_0_0 = {0, 50, 50, 0, 1, images_treehousedoor_542_0_0, 1};
static Animation anim_treehousedoor_542_0 = {&direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, NULL, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0, &direction_treehousedoor_542_0_0};
static Animation * anim_array_treehousedoor_542[1] = {&anim_treehousedoor_542_0};
static Animations anim_treehousedoor_542 = {1, &anim_array_treehousedoor_542[0]};
static bool anim_treehousedoor_542_initialized;
class TreehouseDoor_542 : public Active
{
public:
    TreehouseDoor_542(int x, int y) : Active(x, y, TreehouseDoor_542_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Treehouse_door", 14);
#endif
        this->animations = &anim_treehousedoor_542;
        if (!anim_treehousedoor_542_initialized) {
            anim_treehousedoor_542_initialized = true;
            images_treehousedoor_542_0_0[0] = get_internal_image(12408);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_treehousedoor_542(int x, int y)
{
    return new (Active::pool.create()) TreehouseDoor_542(x, y);
}
static Image* images_treehouseentrancetrigger_543_0_0[1];
static Direction direction_treehouseentrancetrigger_543_0_0 = {0, 50, 50, 0, 1, images_treehouseentrancetrigger_543_0_0, 1};
static Animation anim_treehouseentrancetrigger_543_0 = {&direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, NULL, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0, &direction_treehouseentrancetrigger_543_0_0};
static Animation * anim_array_treehouseentrancetrigger_543[1] = {&anim_treehouseentrancetrigger_543_0};
static Animations anim_treehouseentrancetrigger_543 = {1, &anim_array_treehouseentrancetrigger_543[0]};
static bool anim_treehouseentrancetrigger_543_initialized;
class TreehouseEntranceTrigger_543 : public Active
{
public:
    TreehouseEntranceTrigger_543(int x, int y) : Active(x, y, TreehouseEntranceTrigger_543_type)
    {
        // qualifiers: 88
#ifndef NDEBUG
        name = std::string("Treehouse_EntranceTrigger", 25);
#endif
        set_visible(false);
        this->animations = &anim_treehouseentrancetrigger_543;
        if (!anim_treehouseentrancetrigger_543_initialized) {
            anim_treehouseentrancetrigger_543_initialized = true;
            images_treehouseentrancetrigger_543_0_0[0] = get_internal_image(11539);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_treehouseentrancetrigger_543(int x, int y)
{
    return new (Active::pool.create()) TreehouseEntranceTrigger_543(x, y);
}
static Image* images_paperlantern_544_0_0[4];
static Direction direction_paperlantern_544_0_0 = {0, 14, 14, 0, -1, images_paperlantern_544_0_0, 4};
static Animation anim_paperlantern_544_0 = {&direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, NULL, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0, &direction_paperlantern_544_0_0};
static Animation * anim_array_paperlantern_544[1] = {&anim_paperlantern_544_0};
static Animations anim_paperlantern_544 = {1, &anim_array_paperlantern_544[0]};
static bool anim_paperlantern_544_initialized;
class PaperLantern_544 : public Active
{
public:
    PaperLantern_544(int x, int y) : Active(x, y, PaperLantern_544_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Paper Lantern", 13);
#endif
        this->animations = &anim_paperlantern_544;
        if (!anim_paperlantern_544_initialized) {
            anim_paperlantern_544_initialized = true;
            images_paperlantern_544_0_0[0] = get_internal_image(8440);
            images_paperlantern_544_0_0[1] = get_internal_image(8593);
            images_paperlantern_544_0_0[2] = get_internal_image(8592);
            images_paperlantern_544_0_0[3] = get_internal_image(8593);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_paperlantern_544(int x, int y)
{
    return new (Active::pool.create()) PaperLantern_544(x, y);
}
static Image* images_objectfuel_545_0_0[7];
static Direction direction_objectfuel_545_0_0 = {0, 14, 14, 0, -1, images_objectfuel_545_0_0, 7};
static Animation anim_objectfuel_545_0 = {&direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, NULL, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0, &direction_objectfuel_545_0_0};
static Animation * anim_array_objectfuel_545[1] = {&anim_objectfuel_545_0};
static Animations anim_objectfuel_545 = {1, &anim_array_objectfuel_545[0]};
static bool anim_objectfuel_545_initialized;
class ObjectFuel_545 : public Active
{
public:
    ObjectFuel_545(int x, int y) : Active(x, y, ObjectFuel_545_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Object_Fuel", 11);
#endif
        this->animations = &anim_objectfuel_545;
        if (!anim_objectfuel_545_initialized) {
            anim_objectfuel_545_initialized = true;
            images_objectfuel_545_0_0[0] = get_internal_image(6111);
            images_objectfuel_545_0_0[1] = get_internal_image(6109);
            images_objectfuel_545_0_0[2] = get_internal_image(6108);
            images_objectfuel_545_0_0[3] = get_internal_image(6040);
            images_objectfuel_545_0_0[4] = get_internal_image(6091);
            images_objectfuel_545_0_0[5] = get_internal_image(6068);
            images_objectfuel_545_0_0[6] = get_internal_image(6089);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_objectfuel_545(int x, int y)
{
    return new (Active::pool.create()) ObjectFuel_545(x, y);
}
static Image* images_npclilac_546_0_0[15];
static Direction direction_npclilac_546_0_0 = {0, 14, 14, 0, -1, images_npclilac_546_0_0, 15};
static Image* images_npclilac_546_0_1[5];
static Direction direction_npclilac_546_0_1 = {1, 0, 0, 0, -1, images_npclilac_546_0_1, 5};
static Image* images_npclilac_546_0_2[5];
static Direction direction_npclilac_546_0_2 = {2, 0, 0, 0, -1, images_npclilac_546_0_2, 5};
static Animation anim_npclilac_546_0 = {&direction_npclilac_546_0_0, &direction_npclilac_546_0_1, &direction_npclilac_546_0_2, &direction_npclilac_546_0_2, &direction_npclilac_546_0_2, &direction_npclilac_546_0_2, &direction_npclilac_546_0_2, &direction_npclilac_546_0_2, &direction_npclilac_546_0_2, &direction_npclilac_546_0_2, &direction_npclilac_546_0_2, &direction_npclilac_546_0_2, &direction_npclilac_546_0_2, &direction_npclilac_546_0_2, &direction_npclilac_546_0_2, &direction_npclilac_546_0_2, &direction_npclilac_546_0_2, NULL, &direction_npclilac_546_0_0, &direction_npclilac_546_0_0, &direction_npclilac_546_0_0, &direction_npclilac_546_0_0, &direction_npclilac_546_0_0, &direction_npclilac_546_0_0, &direction_npclilac_546_0_0, &direction_npclilac_546_0_0, &direction_npclilac_546_0_0, &direction_npclilac_546_0_0, &direction_npclilac_546_0_0, &direction_npclilac_546_0_0, &direction_npclilac_546_0_0, &direction_npclilac_546_0_0};
static Animation * anim_array_npclilac_546[1] = {&anim_npclilac_546_0};
static Animations anim_npclilac_546 = {1, &anim_array_npclilac_546[0]};
static bool anim_npclilac_546_initialized;
class NPCLilac_546 : public Active
{
public:
    NPCLilac_546(int x, int y) : Active(x, y, NPCLilac_546_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Lilac", 9);
#endif
        set_visible(false);
        this->animations = &anim_npclilac_546;
        if (!anim_npclilac_546_initialized) {
            anim_npclilac_546_initialized = true;
            images_npclilac_546_0_0[0] = get_internal_image(9573);
            images_npclilac_546_0_0[1] = get_internal_image(9574);
            images_npclilac_546_0_0[2] = get_internal_image(9575);
            images_npclilac_546_0_0[3] = get_internal_image(9576);
            images_npclilac_546_0_0[4] = get_internal_image(9638);
            images_npclilac_546_0_0[5] = get_internal_image(9573);
            images_npclilac_546_0_0[6] = get_internal_image(9574);
            images_npclilac_546_0_0[7] = get_internal_image(9653);
            images_npclilac_546_0_0[8] = get_internal_image(9648);
            images_npclilac_546_0_0[9] = get_internal_image(9638);
            images_npclilac_546_0_0[10] = get_internal_image(9573);
            images_npclilac_546_0_0[11] = get_internal_image(9574);
            images_npclilac_546_0_0[12] = get_internal_image(9575);
            images_npclilac_546_0_0[13] = get_internal_image(9576);
            images_npclilac_546_0_0[14] = get_internal_image(9638);
            images_npclilac_546_0_1[0] = get_internal_image(2774);
            images_npclilac_546_0_1[1] = get_internal_image(2856);
            images_npclilac_546_0_1[2] = get_internal_image(2865);
            images_npclilac_546_0_1[3] = get_internal_image(2774);
            images_npclilac_546_0_1[4] = get_internal_image(2856);
            images_npclilac_546_0_2[0] = get_internal_image(419);
            images_npclilac_546_0_2[1] = get_internal_image(214);
            images_npclilac_546_0_2[2] = get_internal_image(513);
            images_npclilac_546_0_2[3] = get_internal_image(419);
            images_npclilac_546_0_2[4] = get_internal_image(214);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npclilac_546(int x, int y)
{
    return new (Active::pool.create()) NPCLilac_546(x, y);
}
static Image* images_objectjumppad_547_0_0[1];
static Direction direction_objectjumppad_547_0_0 = {0, 25, 25, 0, -1, images_objectjumppad_547_0_0, 1};
static Image* images_objectjumppad_547_0_1[4];
static Direction direction_objectjumppad_547_0_1 = {1, 25, 25, 0, -1, images_objectjumppad_547_0_1, 4};
static Image* images_objectjumppad_547_0_2[1];
static Direction direction_objectjumppad_547_0_2 = {2, 25, 25, 0, -1, images_objectjumppad_547_0_2, 1};
static Animation anim_objectjumppad_547_0 = {&direction_objectjumppad_547_0_0, &direction_objectjumppad_547_0_1, &direction_objectjumppad_547_0_2, &direction_objectjumppad_547_0_2, &direction_objectjumppad_547_0_2, &direction_objectjumppad_547_0_2, &direction_objectjumppad_547_0_2, &direction_objectjumppad_547_0_2, &direction_objectjumppad_547_0_2, &direction_objectjumppad_547_0_2, &direction_objectjumppad_547_0_2, &direction_objectjumppad_547_0_2, &direction_objectjumppad_547_0_2, &direction_objectjumppad_547_0_2, &direction_objectjumppad_547_0_2, &direction_objectjumppad_547_0_2, &direction_objectjumppad_547_0_2, NULL, &direction_objectjumppad_547_0_0, &direction_objectjumppad_547_0_0, &direction_objectjumppad_547_0_0, &direction_objectjumppad_547_0_0, &direction_objectjumppad_547_0_0, &direction_objectjumppad_547_0_0, &direction_objectjumppad_547_0_0, &direction_objectjumppad_547_0_0, &direction_objectjumppad_547_0_0, &direction_objectjumppad_547_0_0, &direction_objectjumppad_547_0_0, &direction_objectjumppad_547_0_0, &direction_objectjumppad_547_0_0, &direction_objectjumppad_547_0_0};
static Animation * anim_array_objectjumppad_547[1] = {&anim_objectjumppad_547_0};
static Animations anim_objectjumppad_547 = {1, &anim_array_objectjumppad_547[0]};
static bool anim_objectjumppad_547_initialized;
class ObjectJumppad_547 : public Active
{
public:
    ObjectJumppad_547(int x, int y) : Active(x, y, ObjectJumppad_547_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Jumppad", 14);
#endif
        this->animations = &anim_objectjumppad_547;
        if (!anim_objectjumppad_547_initialized) {
            anim_objectjumppad_547_initialized = true;
            images_objectjumppad_547_0_0[0] = get_internal_image(2369);
            images_objectjumppad_547_0_1[0] = get_internal_image(3880);
            images_objectjumppad_547_0_1[1] = get_internal_image(1769);
            images_objectjumppad_547_0_1[2] = get_internal_image(4908);
            images_objectjumppad_547_0_1[3] = get_internal_image(4907);
            images_objectjumppad_547_0_2[0] = get_internal_image(2369);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectjumppad_547(int x, int y)
{
    return new (Active::pool.create()) ObjectJumppad_547(x, y);
}
static Image* images_pushableblock1_548_0_0[1];
static Direction direction_pushableblock1_548_0_0 = {0, 100, 100, 0, 1, images_pushableblock1_548_0_0, 1};
static Animation anim_pushableblock1_548_0 = {&direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, NULL, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0, &direction_pushableblock1_548_0_0};
static Animation * anim_array_pushableblock1_548[1] = {&anim_pushableblock1_548_0};
static Animations anim_pushableblock1_548 = {1, &anim_array_pushableblock1_548[0]};
static bool anim_pushableblock1_548_initialized;
class PushableBlock1_548 : public Active
{
public:
    PushableBlock1_548(int x, int y) : Active(x, y, PushableBlock1_548_type)
    {
        // qualifiers: 14, 16, 21
#ifndef NDEBUG
        name = std::string("PushableBlock 1", 15);
#endif
        this->animations = &anim_pushableblock1_548;
        if (!anim_pushableblock1_548_initialized) {
            anim_pushableblock1_548_initialized = true;
            images_pushableblock1_548_0_0[0] = get_internal_image(8257);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_pushableblock1_548(int x, int y)
{
    return new (Active::pool.create()) PushableBlock1_548(x, y);
}
static Image* images_objecttaostone_549_0_0[10];
static Direction direction_objecttaostone_549_0_0 = {0, 25, 25, 0, -1, images_objecttaostone_549_0_0, 10};
static Animation anim_objecttaostone_549_0 = {&direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, NULL, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0, &direction_objecttaostone_549_0_0};
static Animation * anim_array_objecttaostone_549[1] = {&anim_objecttaostone_549_0};
static Animations anim_objecttaostone_549 = {1, &anim_array_objecttaostone_549[0]};
static bool anim_objecttaostone_549_initialized;
class ObjectTaoStone_549 : public Active
{
public:
    ObjectTaoStone_549(int x, int y) : Active(x, y, ObjectTaoStone_549_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TaoStone", 15);
#endif
        this->animations = &anim_objecttaostone_549;
        if (!anim_objecttaostone_549_initialized) {
            anim_objecttaostone_549_initialized = true;
            images_objecttaostone_549_0_0[0] = get_internal_image(15651);
            images_objecttaostone_549_0_0[1] = get_internal_image(15656);
            images_objecttaostone_549_0_0[2] = get_internal_image(15654);
            images_objecttaostone_549_0_0[3] = get_internal_image(15689);
            images_objecttaostone_549_0_0[4] = get_internal_image(15690);
            images_objecttaostone_549_0_0[5] = get_internal_image(15649);
            images_objecttaostone_549_0_0[6] = get_internal_image(15688);
            images_objecttaostone_549_0_0[7] = get_internal_image(15691);
            images_objecttaostone_549_0_0[8] = get_internal_image(15726);
            images_objecttaostone_549_0_0[9] = get_internal_image(15694);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objecttaostone_549(int x, int y)
{
    return new (Active::pool.create()) ObjectTaoStone_549(x, y);
}
static Image* images_npcshellduck_550_0_0[1];
static Direction direction_npcshellduck_550_0_0 = {0, 50, 50, 0, 1, images_npcshellduck_550_0_0, 1};
static Image* images_npcshellduck_550_0_16[1];
static Direction direction_npcshellduck_550_0_16 = {16, 50, 50, 0, 1, images_npcshellduck_550_0_16, 1};
static Animation anim_npcshellduck_550_0 = {&direction_npcshellduck_550_0_0, &direction_npcshellduck_550_0_0, &direction_npcshellduck_550_0_0, &direction_npcshellduck_550_0_0, &direction_npcshellduck_550_0_0, &direction_npcshellduck_550_0_0, &direction_npcshellduck_550_0_0, &direction_npcshellduck_550_0_0, NULL, &direction_npcshellduck_550_0_16, &direction_npcshellduck_550_0_16, &direction_npcshellduck_550_0_16, &direction_npcshellduck_550_0_16, &direction_npcshellduck_550_0_16, &direction_npcshellduck_550_0_16, &direction_npcshellduck_550_0_16, &direction_npcshellduck_550_0_16, &direction_npcshellduck_550_0_16, &direction_npcshellduck_550_0_16, &direction_npcshellduck_550_0_16, &direction_npcshellduck_550_0_16, &direction_npcshellduck_550_0_16, &direction_npcshellduck_550_0_16, &direction_npcshellduck_550_0_16, NULL, &direction_npcshellduck_550_0_0, &direction_npcshellduck_550_0_0, &direction_npcshellduck_550_0_0, &direction_npcshellduck_550_0_0, &direction_npcshellduck_550_0_0, &direction_npcshellduck_550_0_0, &direction_npcshellduck_550_0_0};
static Image* images_npcshellduck_550_1_0[10];
static Direction direction_npcshellduck_550_1_0 = {0, 30, 30, 0, -1, images_npcshellduck_550_1_0, 10};
static Image* images_npcshellduck_550_1_16[10];
static Direction direction_npcshellduck_550_1_16 = {16, 30, 30, 0, -1, images_npcshellduck_550_1_16, 10};
static Animation anim_npcshellduck_550_1 = {&direction_npcshellduck_550_1_0, &direction_npcshellduck_550_1_0, &direction_npcshellduck_550_1_0, &direction_npcshellduck_550_1_0, &direction_npcshellduck_550_1_0, &direction_npcshellduck_550_1_0, &direction_npcshellduck_550_1_0, &direction_npcshellduck_550_1_0, NULL, &direction_npcshellduck_550_1_16, &direction_npcshellduck_550_1_16, &direction_npcshellduck_550_1_16, &direction_npcshellduck_550_1_16, &direction_npcshellduck_550_1_16, &direction_npcshellduck_550_1_16, &direction_npcshellduck_550_1_16, &direction_npcshellduck_550_1_16, &direction_npcshellduck_550_1_16, &direction_npcshellduck_550_1_16, &direction_npcshellduck_550_1_16, &direction_npcshellduck_550_1_16, &direction_npcshellduck_550_1_16, &direction_npcshellduck_550_1_16, &direction_npcshellduck_550_1_16, NULL, &direction_npcshellduck_550_1_0, &direction_npcshellduck_550_1_0, &direction_npcshellduck_550_1_0, &direction_npcshellduck_550_1_0, &direction_npcshellduck_550_1_0, &direction_npcshellduck_550_1_0, &direction_npcshellduck_550_1_0};
static Image* images_npcshellduck_550_2_0[10];
static Direction direction_npcshellduck_550_2_0 = {0, 30, 30, 0, -1, images_npcshellduck_550_2_0, 10};
static Image* images_npcshellduck_550_2_16[10];
static Direction direction_npcshellduck_550_2_16 = {16, 30, 30, 0, -1, images_npcshellduck_550_2_16, 10};
static Animation anim_npcshellduck_550_2 = {&direction_npcshellduck_550_2_0, &direction_npcshellduck_550_2_0, &direction_npcshellduck_550_2_0, &direction_npcshellduck_550_2_0, &direction_npcshellduck_550_2_0, &direction_npcshellduck_550_2_0, &direction_npcshellduck_550_2_0, &direction_npcshellduck_550_2_0, NULL, &direction_npcshellduck_550_2_16, &direction_npcshellduck_550_2_16, &direction_npcshellduck_550_2_16, &direction_npcshellduck_550_2_16, &direction_npcshellduck_550_2_16, &direction_npcshellduck_550_2_16, &direction_npcshellduck_550_2_16, &direction_npcshellduck_550_2_16, &direction_npcshellduck_550_2_16, &direction_npcshellduck_550_2_16, &direction_npcshellduck_550_2_16, &direction_npcshellduck_550_2_16, &direction_npcshellduck_550_2_16, &direction_npcshellduck_550_2_16, &direction_npcshellduck_550_2_16, NULL, &direction_npcshellduck_550_2_0, &direction_npcshellduck_550_2_0, &direction_npcshellduck_550_2_0, &direction_npcshellduck_550_2_0, &direction_npcshellduck_550_2_0, &direction_npcshellduck_550_2_0, &direction_npcshellduck_550_2_0};
static Image* images_npcshellduck_550_5_0[27];
static Direction direction_npcshellduck_550_5_0 = {0, 0, 0, 0, -1, images_npcshellduck_550_5_0, 27};
static Image* images_npcshellduck_550_5_1[5];
static Direction direction_npcshellduck_550_5_1 = {1, 18, 18, 0, -1, images_npcshellduck_550_5_1, 5};
static Image* images_npcshellduck_550_5_2[1];
static Direction direction_npcshellduck_550_5_2 = {2, 50, 50, 0, -1, images_npcshellduck_550_5_2, 1};
static Image* images_npcshellduck_550_5_8[1];
static Direction direction_npcshellduck_550_5_8 = {8, 50, 50, 0, 1, images_npcshellduck_550_5_8, 1};
static Image* images_npcshellduck_550_5_16[27];
static Direction direction_npcshellduck_550_5_16 = {16, 0, 0, 0, -1, images_npcshellduck_550_5_16, 27};
static Image* images_npcshellduck_550_5_17[5];
static Direction direction_npcshellduck_550_5_17 = {17, 18, 18, 0, -1, images_npcshellduck_550_5_17, 5};
static Image* images_npcshellduck_550_5_18[1];
static Direction direction_npcshellduck_550_5_18 = {18, 50, 50, 0, -1, images_npcshellduck_550_5_18, 1};
static Animation anim_npcshellduck_550_5 = {&direction_npcshellduck_550_5_0, &direction_npcshellduck_550_5_1, &direction_npcshellduck_550_5_2, &direction_npcshellduck_550_5_2, &direction_npcshellduck_550_5_2, NULL, &direction_npcshellduck_550_5_8, &direction_npcshellduck_550_5_8, &direction_npcshellduck_550_5_8, &direction_npcshellduck_550_5_8, &direction_npcshellduck_550_5_8, &direction_npcshellduck_550_5_8, NULL, &direction_npcshellduck_550_5_16, &direction_npcshellduck_550_5_16, &direction_npcshellduck_550_5_16, &direction_npcshellduck_550_5_16, &direction_npcshellduck_550_5_17, &direction_npcshellduck_550_5_18, &direction_npcshellduck_550_5_18, &direction_npcshellduck_550_5_18, &direction_npcshellduck_550_5_18, &direction_npcshellduck_550_5_18, &direction_npcshellduck_550_5_18, &direction_npcshellduck_550_5_18, NULL, &direction_npcshellduck_550_5_0, &direction_npcshellduck_550_5_0, &direction_npcshellduck_550_5_0, &direction_npcshellduck_550_5_0, &direction_npcshellduck_550_5_0, &direction_npcshellduck_550_5_0};
static Image* images_npcshellduck_550_7_0[6];
static Direction direction_npcshellduck_550_7_0 = {0, 20, 20, 5, -1, images_npcshellduck_550_7_0, 6};
static Image* images_npcshellduck_550_7_16[6];
static Direction direction_npcshellduck_550_7_16 = {16, 20, 20, 5, -1, images_npcshellduck_550_7_16, 6};
static Animation anim_npcshellduck_550_7 = {&direction_npcshellduck_550_7_0, &direction_npcshellduck_550_7_0, &direction_npcshellduck_550_7_0, &direction_npcshellduck_550_7_0, &direction_npcshellduck_550_7_0, &direction_npcshellduck_550_7_0, &direction_npcshellduck_550_7_0, &direction_npcshellduck_550_7_0, NULL, &direction_npcshellduck_550_7_16, &direction_npcshellduck_550_7_16, &direction_npcshellduck_550_7_16, &direction_npcshellduck_550_7_16, &direction_npcshellduck_550_7_16, &direction_npcshellduck_550_7_16, &direction_npcshellduck_550_7_16, &direction_npcshellduck_550_7_16, &direction_npcshellduck_550_7_16, &direction_npcshellduck_550_7_16, &direction_npcshellduck_550_7_16, &direction_npcshellduck_550_7_16, &direction_npcshellduck_550_7_16, &direction_npcshellduck_550_7_16, &direction_npcshellduck_550_7_16, NULL, &direction_npcshellduck_550_7_0, &direction_npcshellduck_550_7_0, &direction_npcshellduck_550_7_0, &direction_npcshellduck_550_7_0, &direction_npcshellduck_550_7_0, &direction_npcshellduck_550_7_0, &direction_npcshellduck_550_7_0};
static Image* images_npcshellduck_550_9_0[4];
static Direction direction_npcshellduck_550_9_0 = {0, 9, 9, 0, -1, images_npcshellduck_550_9_0, 4};
static Animation anim_npcshellduck_550_9 = {&direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, NULL, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0, &direction_npcshellduck_550_9_0};
static Image* images_npcshellduck_550_10_0[1];
static Direction direction_npcshellduck_550_10_0 = {0, 50, 50, 0, -1, images_npcshellduck_550_10_0, 1};
static Image* images_npcshellduck_550_10_16[1];
static Direction direction_npcshellduck_550_10_16 = {16, 50, 50, 0, -1, images_npcshellduck_550_10_16, 1};
static Animation anim_npcshellduck_550_10 = {&direction_npcshellduck_550_10_0, &direction_npcshellduck_550_10_0, &direction_npcshellduck_550_10_0, &direction_npcshellduck_550_10_0, &direction_npcshellduck_550_10_0, &direction_npcshellduck_550_10_0, &direction_npcshellduck_550_10_0, &direction_npcshellduck_550_10_0, NULL, &direction_npcshellduck_550_10_16, &direction_npcshellduck_550_10_16, &direction_npcshellduck_550_10_16, &direction_npcshellduck_550_10_16, &direction_npcshellduck_550_10_16, &direction_npcshellduck_550_10_16, &direction_npcshellduck_550_10_16, &direction_npcshellduck_550_10_16, &direction_npcshellduck_550_10_16, &direction_npcshellduck_550_10_16, &direction_npcshellduck_550_10_16, &direction_npcshellduck_550_10_16, &direction_npcshellduck_550_10_16, &direction_npcshellduck_550_10_16, &direction_npcshellduck_550_10_16, NULL, &direction_npcshellduck_550_10_0, &direction_npcshellduck_550_10_0, &direction_npcshellduck_550_10_0, &direction_npcshellduck_550_10_0, &direction_npcshellduck_550_10_0, &direction_npcshellduck_550_10_0, &direction_npcshellduck_550_10_0};
static Animation * anim_array_npcshellduck_550[11] = {&anim_npcshellduck_550_0, &anim_npcshellduck_550_1, &anim_npcshellduck_550_2, NULL, NULL, &anim_npcshellduck_550_5, NULL, &anim_npcshellduck_550_7, NULL, &anim_npcshellduck_550_9, &anim_npcshellduck_550_10};
static Animations anim_npcshellduck_550 = {11, &anim_array_npcshellduck_550[0]};
static bool anim_npcshellduck_550_initialized;
class NPCShellduck_550 : public Active
{
public:
    NPCShellduck_550(int x, int y) : Active(x, y, NPCShellduck_550_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Shellduck", 13);
#endif
        this->animations = &anim_npcshellduck_550;
        if (!anim_npcshellduck_550_initialized) {
            anim_npcshellduck_550_initialized = true;
            images_npcshellduck_550_0_0[0] = get_internal_image(15557);
            images_npcshellduck_550_0_16[0] = get_internal_image(15563);
            images_npcshellduck_550_1_0[0] = get_internal_image(11838);
            images_npcshellduck_550_1_0[1] = get_internal_image(11808);
            images_npcshellduck_550_1_0[2] = get_internal_image(11792);
            images_npcshellduck_550_1_0[3] = get_internal_image(11810);
            images_npcshellduck_550_1_0[4] = get_internal_image(11811);
            images_npcshellduck_550_1_0[5] = get_internal_image(11812);
            images_npcshellduck_550_1_0[6] = get_internal_image(11813);
            images_npcshellduck_550_1_0[7] = get_internal_image(11809);
            images_npcshellduck_550_1_0[8] = get_internal_image(11823);
            images_npcshellduck_550_1_0[9] = get_internal_image(11837);
            images_npcshellduck_550_1_16[0] = get_internal_image(197);
            images_npcshellduck_550_1_16[1] = get_internal_image(2552);
            images_npcshellduck_550_1_16[2] = get_internal_image(2591);
            images_npcshellduck_550_1_16[3] = get_internal_image(2592);
            images_npcshellduck_550_1_16[4] = get_internal_image(7223);
            images_npcshellduck_550_1_16[5] = get_internal_image(7309);
            images_npcshellduck_550_1_16[6] = get_internal_image(7310);
            images_npcshellduck_550_1_16[7] = get_internal_image(7772);
            images_npcshellduck_550_1_16[8] = get_internal_image(7775);
            images_npcshellduck_550_1_16[9] = get_internal_image(7776);
            images_npcshellduck_550_2_0[0] = get_internal_image(11838);
            images_npcshellduck_550_2_0[1] = get_internal_image(11808);
            images_npcshellduck_550_2_0[2] = get_internal_image(11792);
            images_npcshellduck_550_2_0[3] = get_internal_image(11810);
            images_npcshellduck_550_2_0[4] = get_internal_image(11811);
            images_npcshellduck_550_2_0[5] = get_internal_image(11812);
            images_npcshellduck_550_2_0[6] = get_internal_image(11813);
            images_npcshellduck_550_2_0[7] = get_internal_image(11809);
            images_npcshellduck_550_2_0[8] = get_internal_image(11823);
            images_npcshellduck_550_2_0[9] = get_internal_image(11837);
            images_npcshellduck_550_2_16[0] = get_internal_image(197);
            images_npcshellduck_550_2_16[1] = get_internal_image(2552);
            images_npcshellduck_550_2_16[2] = get_internal_image(2591);
            images_npcshellduck_550_2_16[3] = get_internal_image(2592);
            images_npcshellduck_550_2_16[4] = get_internal_image(7223);
            images_npcshellduck_550_2_16[5] = get_internal_image(7309);
            images_npcshellduck_550_2_16[6] = get_internal_image(7310);
            images_npcshellduck_550_2_16[7] = get_internal_image(7772);
            images_npcshellduck_550_2_16[8] = get_internal_image(7775);
            images_npcshellduck_550_2_16[9] = get_internal_image(7776);
            images_npcshellduck_550_5_0[0] = get_internal_image(15557);
            images_npcshellduck_550_5_0[1] = get_internal_image(14782);
            images_npcshellduck_550_5_0[2] = get_internal_image(15580);
            images_npcshellduck_550_5_0[3] = get_internal_image(15579);
            images_npcshellduck_550_5_0[4] = get_internal_image(15585);
            images_npcshellduck_550_5_0[5] = get_internal_image(15586);
            images_npcshellduck_550_5_0[6] = get_internal_image(8113);
            images_npcshellduck_550_5_0[7] = get_internal_image(4575);
            images_npcshellduck_550_5_0[8] = get_internal_image(8128);
            images_npcshellduck_550_5_0[9] = get_internal_image(8133);
            images_npcshellduck_550_5_0[10] = get_internal_image(8132);
            images_npcshellduck_550_5_0[11] = get_internal_image(11777);
            images_npcshellduck_550_5_0[12] = get_internal_image(4573);
            images_npcshellduck_550_5_0[13] = get_internal_image(4576);
            images_npcshellduck_550_5_0[14] = get_internal_image(8100);
            images_npcshellduck_550_5_0[15] = get_internal_image(1436);
            images_npcshellduck_550_5_0[16] = get_internal_image(11788);
            images_npcshellduck_550_5_0[17] = get_internal_image(11791);
            images_npcshellduck_550_5_0[18] = get_internal_image(4102);
            images_npcshellduck_550_5_0[19] = get_internal_image(4562);
            images_npcshellduck_550_5_0[20] = get_internal_image(4661);
            images_npcshellduck_550_5_0[21] = get_internal_image(2101);
            images_npcshellduck_550_5_0[22] = get_internal_image(1664);
            images_npcshellduck_550_5_0[23] = get_internal_image(1665);
            images_npcshellduck_550_5_0[24] = get_internal_image(1461);
            images_npcshellduck_550_5_0[25] = get_internal_image(1074);
            images_npcshellduck_550_5_0[26] = get_internal_image(1014);
            images_npcshellduck_550_5_1[0] = get_internal_image(15664);
            images_npcshellduck_550_5_1[1] = get_internal_image(15660);
            images_npcshellduck_550_5_1[2] = get_internal_image(15661);
            images_npcshellduck_550_5_1[3] = get_internal_image(15662);
            images_npcshellduck_550_5_1[4] = get_internal_image(15664);
            images_npcshellduck_550_5_2[0] = get_internal_image(15641);
            images_npcshellduck_550_5_8[0] = get_internal_image(423);
            images_npcshellduck_550_5_16[0] = get_internal_image(15563);
            images_npcshellduck_550_5_16[1] = get_internal_image(15587);
            images_npcshellduck_550_5_16[2] = get_internal_image(15642);
            images_npcshellduck_550_5_16[3] = get_internal_image(15643);
            images_npcshellduck_550_5_16[4] = get_internal_image(15644);
            images_npcshellduck_550_5_16[5] = get_internal_image(15645);
            images_npcshellduck_550_5_16[6] = get_internal_image(11778);
            images_npcshellduck_550_5_16[7] = get_internal_image(11779);
            images_npcshellduck_550_5_16[8] = get_internal_image(11780);
            images_npcshellduck_550_5_16[9] = get_internal_image(11781);
            images_npcshellduck_550_5_16[10] = get_internal_image(11782);
            images_npcshellduck_550_5_16[11] = get_internal_image(11783);
            images_npcshellduck_550_5_16[12] = get_internal_image(11784);
            images_npcshellduck_550_5_16[13] = get_internal_image(11785);
            images_npcshellduck_550_5_16[14] = get_internal_image(11786);
            images_npcshellduck_550_5_16[15] = get_internal_image(568);
            images_npcshellduck_550_5_16[16] = get_internal_image(713);
            images_npcshellduck_550_5_16[17] = get_internal_image(981);
            images_npcshellduck_550_5_16[18] = get_internal_image(3754);
            images_npcshellduck_550_5_16[19] = get_internal_image(4841);
            images_npcshellduck_550_5_16[20] = get_internal_image(4956);
            images_npcshellduck_550_5_16[21] = get_internal_image(1586);
            images_npcshellduck_550_5_16[22] = get_internal_image(2174);
            images_npcshellduck_550_5_16[23] = get_internal_image(2199);
            images_npcshellduck_550_5_16[24] = get_internal_image(1376);
            images_npcshellduck_550_5_16[25] = get_internal_image(1514);
            images_npcshellduck_550_5_16[26] = get_internal_image(1535);
            images_npcshellduck_550_5_17[0] = get_internal_image(15659);
            images_npcshellduck_550_5_17[1] = get_internal_image(15663);
            images_npcshellduck_550_5_17[2] = get_internal_image(15665);
            images_npcshellduck_550_5_17[3] = get_internal_image(15666);
            images_npcshellduck_550_5_17[4] = get_internal_image(15659);
            images_npcshellduck_550_5_18[0] = get_internal_image(15658);
            images_npcshellduck_550_7_0[0] = get_internal_image(15668);
            images_npcshellduck_550_7_0[1] = get_internal_image(15668);
            images_npcshellduck_550_7_0[2] = get_internal_image(15668);
            images_npcshellduck_550_7_0[3] = get_internal_image(15669);
            images_npcshellduck_550_7_0[4] = get_internal_image(15670);
            images_npcshellduck_550_7_0[5] = get_internal_image(15671);
            images_npcshellduck_550_7_16[0] = get_internal_image(15667);
            images_npcshellduck_550_7_16[1] = get_internal_image(15667);
            images_npcshellduck_550_7_16[2] = get_internal_image(15667);
            images_npcshellduck_550_7_16[3] = get_internal_image(15672);
            images_npcshellduck_550_7_16[4] = get_internal_image(15673);
            images_npcshellduck_550_7_16[5] = get_internal_image(15674);
            images_npcshellduck_550_9_0[0] = get_internal_image(5386);
            images_npcshellduck_550_9_0[1] = get_internal_image(5384);
            images_npcshellduck_550_9_0[2] = get_internal_image(6906);
            images_npcshellduck_550_9_0[3] = get_internal_image(5384);
            images_npcshellduck_550_10_0[0] = get_internal_image(1461);
            images_npcshellduck_550_10_16[0] = get_internal_image(1376);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcshellduck_550(int x, int y)
{
    return new (Active::pool.create()) NPCShellduck_550(x, y);
}
static Image* images_objectcatface_551_0_0[1];
static Direction direction_objectcatface_551_0_0 = {0, 50, 50, 0, 1, images_objectcatface_551_0_0, 1};
static Animation anim_objectcatface_551_0 = {&direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, NULL, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0, &direction_objectcatface_551_0_0};
static Animation * anim_array_objectcatface_551[1] = {&anim_objectcatface_551_0};
static Animations anim_objectcatface_551 = {1, &anim_array_objectcatface_551[0]};
static bool anim_objectcatface_551_initialized;
class ObjectCatFace_551 : public Active
{
public:
    ObjectCatFace_551(int x, int y) : Active(x, y, ObjectCatFace_551_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_CatFace", 14);
#endif
        this->animations = &anim_objectcatface_551;
        if (!anim_objectcatface_551_initialized) {
            anim_objectcatface_551_initialized = true;
            images_objectcatface_551_0_0[0] = get_internal_image(5951);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectcatface_551(int x, int y)
{
    return new (Active::pool.create()) ObjectCatFace_551(x, y);
}
static Image* images_furniturewall_552_0_0[2];
static Direction direction_furniturewall_552_0_0 = {0, 0, 0, 0, 1, images_furniturewall_552_0_0, 2};
static Animation anim_furniturewall_552_0 = {&direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, NULL, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0, &direction_furniturewall_552_0_0};
static Animation * anim_array_furniturewall_552[1] = {&anim_furniturewall_552_0};
static Animations anim_furniturewall_552 = {1, &anim_array_furniturewall_552[0]};
static bool anim_furniturewall_552_initialized;
class FurnitureWall_552 : public Active
{
public:
    FurnitureWall_552(int x, int y) : Active(x, y, FurnitureWall_552_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Wall", 14);
#endif
        this->animations = &anim_furniturewall_552;
        if (!anim_furniturewall_552_initialized) {
            anim_furniturewall_552_initialized = true;
            images_furniturewall_552_0_0[0] = get_internal_image(5098);
            images_furniturewall_552_0_0[1] = get_internal_image(10078);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_furniturewall_552(int x, int y)
{
    return new (Active::pool.create()) FurnitureWall_552(x, y);
}
static Image* images_furniturewall2_553_0_0[1];
static Direction direction_furniturewall2_553_0_0 = {0, 50, 50, 0, 1, images_furniturewall2_553_0_0, 1};
static Animation anim_furniturewall2_553_0 = {&direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, NULL, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0, &direction_furniturewall2_553_0_0};
static Animation * anim_array_furniturewall2_553[1] = {&anim_furniturewall2_553_0};
static Animations anim_furniturewall2_553 = {1, &anim_array_furniturewall2_553[0]};
static bool anim_furniturewall2_553_initialized;
class FurnitureWall2_553 : public Active
{
public:
    FurnitureWall2_553(int x, int y) : Active(x, y, FurnitureWall2_553_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Wall 2", 16);
#endif
        this->animations = &anim_furniturewall2_553;
        if (!anim_furniturewall2_553_initialized) {
            anim_furniturewall2_553_initialized = true;
            images_furniturewall2_553_0_0[0] = get_internal_image(10033);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturewall2_553(int x, int y)
{
    return new (Active::pool.create()) FurnitureWall2_553(x, y);
}
static Image* images_furniturefloor_554_0_0[1];
static Direction direction_furniturefloor_554_0_0 = {0, 50, 50, 0, 1, images_furniturefloor_554_0_0, 1};
static Animation anim_furniturefloor_554_0 = {&direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, NULL, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0, &direction_furniturefloor_554_0_0};
static Animation * anim_array_furniturefloor_554[1] = {&anim_furniturefloor_554_0};
static Animations anim_furniturefloor_554 = {1, &anim_array_furniturefloor_554[0]};
static bool anim_furniturefloor_554_initialized;
class FurnitureFloor_554 : public Active
{
public:
    FurnitureFloor_554(int x, int y) : Active(x, y, FurnitureFloor_554_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor", 15);
#endif
        this->animations = &anim_furniturefloor_554;
        if (!anim_furniturefloor_554_initialized) {
            anim_furniturefloor_554_initialized = true;
            images_furniturefloor_554_0_0[0] = get_internal_image(10036);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor_554(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor_554(x, y);
}
static Image* images_furniturefloor3_555_0_0[1];
static Direction direction_furniturefloor3_555_0_0 = {0, 0, 0, 0, 1, images_furniturefloor3_555_0_0, 1};
static Animation anim_furniturefloor3_555_0 = {&direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, NULL, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0, &direction_furniturefloor3_555_0_0};
static Animation * anim_array_furniturefloor3_555[1] = {&anim_furniturefloor3_555_0};
static Animations anim_furniturefloor3_555 = {1, &anim_array_furniturefloor3_555[0]};
static bool anim_furniturefloor3_555_initialized;
class FurnitureFloor3_555 : public Active
{
public:
    FurnitureFloor3_555(int x, int y) : Active(x, y, FurnitureFloor3_555_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 3", 17);
#endif
        this->animations = &anim_furniturefloor3_555;
        if (!anim_furniturefloor3_555_initialized) {
            anim_furniturefloor3_555_initialized = true;
            images_furniturefloor3_555_0_0[0] = get_internal_image(10032);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor3_555(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor3_555(x, y);
}
static Image* images_furniturefloor2_556_0_0[1];
static Direction direction_furniturefloor2_556_0_0 = {0, 0, 0, 0, 1, images_furniturefloor2_556_0_0, 1};
static Image* images_furniturefloor2_556_0_8[1];
static Direction direction_furniturefloor2_556_0_8 = {8, 50, 50, 0, 1, images_furniturefloor2_556_0_8, 1};
static Animation anim_furniturefloor2_556_0 = {&direction_furniturefloor2_556_0_0, &direction_furniturefloor2_556_0_0, &direction_furniturefloor2_556_0_0, &direction_furniturefloor2_556_0_0, NULL, &direction_furniturefloor2_556_0_8, &direction_furniturefloor2_556_0_8, &direction_furniturefloor2_556_0_8, &direction_furniturefloor2_556_0_8, &direction_furniturefloor2_556_0_8, &direction_furniturefloor2_556_0_8, &direction_furniturefloor2_556_0_8, &direction_furniturefloor2_556_0_8, &direction_furniturefloor2_556_0_8, &direction_furniturefloor2_556_0_8, &direction_furniturefloor2_556_0_8, &direction_furniturefloor2_556_0_8, &direction_furniturefloor2_556_0_8, &direction_furniturefloor2_556_0_8, &direction_furniturefloor2_556_0_8, NULL, &direction_furniturefloor2_556_0_0, &direction_furniturefloor2_556_0_0, &direction_furniturefloor2_556_0_0, &direction_furniturefloor2_556_0_0, &direction_furniturefloor2_556_0_0, &direction_furniturefloor2_556_0_0, &direction_furniturefloor2_556_0_0, &direction_furniturefloor2_556_0_0, &direction_furniturefloor2_556_0_0, &direction_furniturefloor2_556_0_0, &direction_furniturefloor2_556_0_0};
static Animation * anim_array_furniturefloor2_556[1] = {&anim_furniturefloor2_556_0};
static Animations anim_furniturefloor2_556 = {1, &anim_array_furniturefloor2_556[0]};
static bool anim_furniturefloor2_556_initialized;
class FurnitureFloor2_556 : public Active
{
public:
    FurnitureFloor2_556(int x, int y) : Active(x, y, FurnitureFloor2_556_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 2", 17);
#endif
        this->animations = &anim_furniturefloor2_556;
        if (!anim_furniturefloor2_556_initialized) {
            anim_furniturefloor2_556_initialized = true;
            images_furniturefloor2_556_0_0[0] = get_internal_image(10034);
            images_furniturefloor2_556_0_8[0] = get_internal_image(3018);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor2_556(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor2_556(x, y);
}
static Image* images_furniturefloor4_557_0_0[1];
static Direction direction_furniturefloor4_557_0_0 = {0, 0, 0, 0, 1, images_furniturefloor4_557_0_0, 1};
static Image* images_furniturefloor4_557_0_1[8];
static Direction direction_furniturefloor4_557_0_1 = {1, 30, 30, 0, 1, images_furniturefloor4_557_0_1, 8};
static Animation anim_furniturefloor4_557_0 = {&direction_furniturefloor4_557_0_0, &direction_furniturefloor4_557_0_1, &direction_furniturefloor4_557_0_1, &direction_furniturefloor4_557_0_1, &direction_furniturefloor4_557_0_1, &direction_furniturefloor4_557_0_1, &direction_furniturefloor4_557_0_1, &direction_furniturefloor4_557_0_1, &direction_furniturefloor4_557_0_1, &direction_furniturefloor4_557_0_1, &direction_furniturefloor4_557_0_1, &direction_furniturefloor4_557_0_1, &direction_furniturefloor4_557_0_1, &direction_furniturefloor4_557_0_1, &direction_furniturefloor4_557_0_1, &direction_furniturefloor4_557_0_1, &direction_furniturefloor4_557_0_1, &direction_furniturefloor4_557_0_0, &direction_furniturefloor4_557_0_0, &direction_furniturefloor4_557_0_0, &direction_furniturefloor4_557_0_0, &direction_furniturefloor4_557_0_0, &direction_furniturefloor4_557_0_0, &direction_furniturefloor4_557_0_0, &direction_furniturefloor4_557_0_0, &direction_furniturefloor4_557_0_0, &direction_furniturefloor4_557_0_0, &direction_furniturefloor4_557_0_0, &direction_furniturefloor4_557_0_0, &direction_furniturefloor4_557_0_0, &direction_furniturefloor4_557_0_0, &direction_furniturefloor4_557_0_0};
static Animation * anim_array_furniturefloor4_557[1] = {&anim_furniturefloor4_557_0};
static Animations anim_furniturefloor4_557 = {1, &anim_array_furniturefloor4_557[0]};
static bool anim_furniturefloor4_557_initialized;
class FurnitureFloor4_557 : public Active
{
public:
    FurnitureFloor4_557(int x, int y) : Active(x, y, FurnitureFloor4_557_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 4", 17);
#endif
        this->animations = &anim_furniturefloor4_557;
        if (!anim_furniturefloor4_557_initialized) {
            anim_furniturefloor4_557_initialized = true;
            images_furniturefloor4_557_0_0[0] = get_internal_image(10035);
            images_furniturefloor4_557_0_1[0] = get_internal_image(10035);
            images_furniturefloor4_557_0_1[1] = get_internal_image(14564);
            images_furniturefloor4_557_0_1[2] = get_internal_image(14562);
            images_furniturefloor4_557_0_1[3] = get_internal_image(14560);
            images_furniturefloor4_557_0_1[4] = get_internal_image(14559);
            images_furniturefloor4_557_0_1[5] = get_internal_image(14557);
            images_furniturefloor4_557_0_1[6] = get_internal_image(14558);
            images_furniturefloor4_557_0_1[7] = get_internal_image(5686);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor4_557(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor4_557(x, y);
}
static Image* images_furniturephone_558_0_0[1];
static Direction direction_furniturephone_558_0_0 = {0, 0, 0, 0, 1, images_furniturephone_558_0_0, 1};
static Image* images_furniturephone_558_0_1[5];
static Direction direction_furniturephone_558_0_1 = {1, 50, 50, 0, -1, images_furniturephone_558_0_1, 5};
static Image* images_furniturephone_558_0_2[1];
static Direction direction_furniturephone_558_0_2 = {2, 50, 50, 0, 1, images_furniturephone_558_0_2, 1};
static Animation anim_furniturephone_558_0 = {&direction_furniturephone_558_0_0, &direction_furniturephone_558_0_1, &direction_furniturephone_558_0_2, &direction_furniturephone_558_0_2, &direction_furniturephone_558_0_2, &direction_furniturephone_558_0_2, &direction_furniturephone_558_0_2, &direction_furniturephone_558_0_2, &direction_furniturephone_558_0_2, &direction_furniturephone_558_0_2, &direction_furniturephone_558_0_2, &direction_furniturephone_558_0_2, &direction_furniturephone_558_0_2, &direction_furniturephone_558_0_2, &direction_furniturephone_558_0_2, &direction_furniturephone_558_0_2, &direction_furniturephone_558_0_2, NULL, &direction_furniturephone_558_0_0, &direction_furniturephone_558_0_0, &direction_furniturephone_558_0_0, &direction_furniturephone_558_0_0, &direction_furniturephone_558_0_0, &direction_furniturephone_558_0_0, &direction_furniturephone_558_0_0, &direction_furniturephone_558_0_0, &direction_furniturephone_558_0_0, &direction_furniturephone_558_0_0, &direction_furniturephone_558_0_0, &direction_furniturephone_558_0_0, &direction_furniturephone_558_0_0, &direction_furniturephone_558_0_0};
static Animation * anim_array_furniturephone_558[1] = {&anim_furniturephone_558_0};
static Animations anim_furniturephone_558 = {1, &anim_array_furniturephone_558[0]};
static bool anim_furniturephone_558_initialized;
class FurniturePhone_558 : public Active
{
public:
    FurniturePhone_558(int x, int y) : Active(x, y, FurniturePhone_558_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Phone", 15);
#endif
        this->animations = &anim_furniturephone_558;
        if (!anim_furniturephone_558_initialized) {
            anim_furniturephone_558_initialized = true;
            images_furniturephone_558_0_0[0] = get_internal_image(10544);
            images_furniturephone_558_0_1[0] = get_internal_image(10544);
            images_furniturephone_558_0_1[1] = get_internal_image(13656);
            images_furniturephone_558_0_1[2] = get_internal_image(14518);
            images_furniturephone_558_0_1[3] = get_internal_image(10542);
            images_furniturephone_558_0_1[4] = get_internal_image(14552);
            images_furniturephone_558_0_2[0] = get_internal_image(14517);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_furniturephone_558(int x, int y)
{
    return new (Active::pool.create()) FurniturePhone_558(x, y);
}
static Image* images_objectcouchspot_559_0_0[1];
static Direction direction_objectcouchspot_559_0_0 = {0, 50, 50, 0, 1, images_objectcouchspot_559_0_0, 1};
static Animation anim_objectcouchspot_559_0 = {&direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, NULL, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0, &direction_objectcouchspot_559_0_0};
static Animation * anim_array_objectcouchspot_559[1] = {&anim_objectcouchspot_559_0};
static Animations anim_objectcouchspot_559 = {1, &anim_array_objectcouchspot_559[0]};
static bool anim_objectcouchspot_559_initialized;
class ObjectCouchSpot_559 : public Active
{
public:
    ObjectCouchSpot_559(int x, int y) : Active(x, y, ObjectCouchSpot_559_type)
    {
        // qualifiers: 88
#ifndef NDEBUG
        name = std::string("Object_CouchSpot", 16);
#endif
        set_visible(false);
        this->animations = &anim_objectcouchspot_559;
        if (!anim_objectcouchspot_559_initialized) {
            anim_objectcouchspot_559_initialized = true;
            images_objectcouchspot_559_0_0[0] = get_internal_image(3019);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectcouchspot_559(int x, int y)
{
    return new (Active::pool.create()) ObjectCouchSpot_559(x, y);
}
static Image* images_furniturefloor8_560_0_0[1];
static Direction direction_furniturefloor8_560_0_0 = {0, 0, 0, 0, 1, images_furniturefloor8_560_0_0, 1};
static Animation anim_furniturefloor8_560_0 = {&direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, NULL, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0, &direction_furniturefloor8_560_0_0};
static Animation * anim_array_furniturefloor8_560[1] = {&anim_furniturefloor8_560_0};
static Animations anim_furniturefloor8_560 = {1, &anim_array_furniturefloor8_560[0]};
static bool anim_furniturefloor8_560_initialized;
class FurnitureFloor8_560 : public Active
{
public:
    FurnitureFloor8_560(int x, int y) : Active(x, y, FurnitureFloor8_560_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 8", 17);
#endif
        this->animations = &anim_furniturefloor8_560;
        if (!anim_furniturefloor8_560_initialized) {
            anim_furniturefloor8_560_initialized = true;
            images_furniturefloor8_560_0_0[0] = get_internal_image(14080);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor8_560(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor8_560(x, y);
}
static Image* images_furniturefloor5_561_0_0[1];
static Direction direction_furniturefloor5_561_0_0 = {0, 0, 0, 0, 1, images_furniturefloor5_561_0_0, 1};
static Animation anim_furniturefloor5_561_0 = {&direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, NULL, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0, &direction_furniturefloor5_561_0_0};
static Animation * anim_array_furniturefloor5_561[1] = {&anim_furniturefloor5_561_0};
static Animations anim_furniturefloor5_561 = {1, &anim_array_furniturefloor5_561[0]};
static bool anim_furniturefloor5_561_initialized;
class FurnitureFloor5_561 : public Active
{
public:
    FurnitureFloor5_561(int x, int y) : Active(x, y, FurnitureFloor5_561_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 5", 17);
#endif
        this->animations = &anim_furniturefloor5_561;
        if (!anim_furniturefloor5_561_initialized) {
            anim_furniturefloor5_561_initialized = true;
            images_furniturefloor5_561_0_0[0] = get_internal_image(14499);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor5_561(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor5_561(x, y);
}
static Image* images_npccouchlilac_562_0_0[9];
static Direction direction_npccouchlilac_562_0_0 = {0, 14, 14, 0, -1, images_npccouchlilac_562_0_0, 9};
static Image* images_npccouchlilac_562_0_1[6];
static Direction direction_npccouchlilac_562_0_1 = {1, 14, 14, 0, -1, images_npccouchlilac_562_0_1, 6};
static Image* images_npccouchlilac_562_0_2[6];
static Direction direction_npccouchlilac_562_0_2 = {2, 14, 14, 0, -1, images_npccouchlilac_562_0_2, 6};
static Image* images_npccouchlilac_562_0_3[6];
static Direction direction_npccouchlilac_562_0_3 = {3, 14, 14, 0, -1, images_npccouchlilac_562_0_3, 6};
static Image* images_npccouchlilac_562_0_8[13];
static Direction direction_npccouchlilac_562_0_8 = {8, 50, 50, 0, 1, images_npccouchlilac_562_0_8, 13};
static Animation anim_npccouchlilac_562_0 = {&direction_npccouchlilac_562_0_0, &direction_npccouchlilac_562_0_1, &direction_npccouchlilac_562_0_2, &direction_npccouchlilac_562_0_3, &direction_npccouchlilac_562_0_3, &direction_npccouchlilac_562_0_3, &direction_npccouchlilac_562_0_8, &direction_npccouchlilac_562_0_8, &direction_npccouchlilac_562_0_8, &direction_npccouchlilac_562_0_8, &direction_npccouchlilac_562_0_8, &direction_npccouchlilac_562_0_8, &direction_npccouchlilac_562_0_8, &direction_npccouchlilac_562_0_8, &direction_npccouchlilac_562_0_8, &direction_npccouchlilac_562_0_8, &direction_npccouchlilac_562_0_8, &direction_npccouchlilac_562_0_8, &direction_npccouchlilac_562_0_8, &direction_npccouchlilac_562_0_8, NULL, &direction_npccouchlilac_562_0_0, &direction_npccouchlilac_562_0_0, &direction_npccouchlilac_562_0_0, &direction_npccouchlilac_562_0_0, &direction_npccouchlilac_562_0_0, &direction_npccouchlilac_562_0_0, &direction_npccouchlilac_562_0_0, &direction_npccouchlilac_562_0_0, &direction_npccouchlilac_562_0_0, &direction_npccouchlilac_562_0_0, &direction_npccouchlilac_562_0_0};
static Image* images_npccouchlilac_562_5_0[2];
static Direction direction_npccouchlilac_562_5_0 = {0, 12, 12, 0, -1, images_npccouchlilac_562_5_0, 2};
static Image* images_npccouchlilac_562_5_1[1];
static Direction direction_npccouchlilac_562_5_1 = {1, 50, 50, 0, 1, images_npccouchlilac_562_5_1, 1};
static Animation anim_npccouchlilac_562_5 = {&direction_npccouchlilac_562_5_0, &direction_npccouchlilac_562_5_1, &direction_npccouchlilac_562_5_1, &direction_npccouchlilac_562_5_1, &direction_npccouchlilac_562_5_1, &direction_npccouchlilac_562_5_1, &direction_npccouchlilac_562_5_1, &direction_npccouchlilac_562_5_1, &direction_npccouchlilac_562_5_1, &direction_npccouchlilac_562_5_1, &direction_npccouchlilac_562_5_1, &direction_npccouchlilac_562_5_1, &direction_npccouchlilac_562_5_1, &direction_npccouchlilac_562_5_1, &direction_npccouchlilac_562_5_1, &direction_npccouchlilac_562_5_1, &direction_npccouchlilac_562_5_1, &direction_npccouchlilac_562_5_0, &direction_npccouchlilac_562_5_0, &direction_npccouchlilac_562_5_0, &direction_npccouchlilac_562_5_0, &direction_npccouchlilac_562_5_0, &direction_npccouchlilac_562_5_0, &direction_npccouchlilac_562_5_0, &direction_npccouchlilac_562_5_0, &direction_npccouchlilac_562_5_0, &direction_npccouchlilac_562_5_0, &direction_npccouchlilac_562_5_0, &direction_npccouchlilac_562_5_0, &direction_npccouchlilac_562_5_0, &direction_npccouchlilac_562_5_0, &direction_npccouchlilac_562_5_0};
static Image* images_npccouchlilac_562_7_0[12];
static Direction direction_npccouchlilac_562_7_0 = {0, 0, 0, 0, -1, images_npccouchlilac_562_7_0, 12};
static Image* images_npccouchlilac_562_7_1[3];
static Direction direction_npccouchlilac_562_7_1 = {1, 8, 8, 2, -1, images_npccouchlilac_562_7_1, 3};
static Image* images_npccouchlilac_562_7_2[9];
static Direction direction_npccouchlilac_562_7_2 = {2, 16, 16, 8, -1, images_npccouchlilac_562_7_2, 9};
static Image* images_npccouchlilac_562_7_3[5];
static Direction direction_npccouchlilac_562_7_3 = {3, 13, 13, 4, -1, images_npccouchlilac_562_7_3, 5};
static Image* images_npccouchlilac_562_7_4[4];
static Direction direction_npccouchlilac_562_7_4 = {4, 11, 11, 3, -1, images_npccouchlilac_562_7_4, 4};
static Image* images_npccouchlilac_562_7_5[4];
static Direction direction_npccouchlilac_562_7_5 = {5, 0, 0, 0, 1, images_npccouchlilac_562_7_5, 4};
static Animation anim_npccouchlilac_562_7 = {&direction_npccouchlilac_562_7_0, &direction_npccouchlilac_562_7_1, &direction_npccouchlilac_562_7_2, &direction_npccouchlilac_562_7_3, &direction_npccouchlilac_562_7_4, &direction_npccouchlilac_562_7_5, &direction_npccouchlilac_562_7_5, &direction_npccouchlilac_562_7_5, &direction_npccouchlilac_562_7_5, &direction_npccouchlilac_562_7_5, &direction_npccouchlilac_562_7_5, &direction_npccouchlilac_562_7_5, &direction_npccouchlilac_562_7_5, &direction_npccouchlilac_562_7_5, &direction_npccouchlilac_562_7_5, &direction_npccouchlilac_562_7_5, &direction_npccouchlilac_562_7_5, &direction_npccouchlilac_562_7_5, &direction_npccouchlilac_562_7_5, &direction_npccouchlilac_562_7_0, &direction_npccouchlilac_562_7_0, &direction_npccouchlilac_562_7_0, &direction_npccouchlilac_562_7_0, &direction_npccouchlilac_562_7_0, &direction_npccouchlilac_562_7_0, &direction_npccouchlilac_562_7_0, &direction_npccouchlilac_562_7_0, &direction_npccouchlilac_562_7_0, &direction_npccouchlilac_562_7_0, &direction_npccouchlilac_562_7_0, &direction_npccouchlilac_562_7_0, &direction_npccouchlilac_562_7_0};
static Image* images_npccouchlilac_562_8_0[1];
static Direction direction_npccouchlilac_562_8_0 = {0, 50, 50, 0, -1, images_npccouchlilac_562_8_0, 1};
static Animation anim_npccouchlilac_562_8 = {&direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, NULL, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0, &direction_npccouchlilac_562_8_0};
static Animation * anim_array_npccouchlilac_562[9] = {&anim_npccouchlilac_562_0, NULL, NULL, NULL, NULL, &anim_npccouchlilac_562_5, NULL, &anim_npccouchlilac_562_7, &anim_npccouchlilac_562_8};
static Animations anim_npccouchlilac_562 = {9, &anim_array_npccouchlilac_562[0]};
static bool anim_npccouchlilac_562_initialized;
class NPCCouchLilac_562 : public Active
{
public:
    NPCCouchLilac_562(int x, int y) : Active(x, y, NPCCouchLilac_562_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_CouchLilac", 14);
#endif
        set_visible(false);
        this->animations = &anim_npccouchlilac_562;
        if (!anim_npccouchlilac_562_initialized) {
            anim_npccouchlilac_562_initialized = true;
            images_npccouchlilac_562_0_0[0] = get_internal_image(12416);
            images_npccouchlilac_562_0_0[1] = get_internal_image(12023);
            images_npccouchlilac_562_0_0[2] = get_internal_image(12410);
            images_npccouchlilac_562_0_0[3] = get_internal_image(12413);
            images_npccouchlilac_562_0_0[4] = get_internal_image(12414);
            images_npccouchlilac_562_0_0[5] = get_internal_image(12410);
            images_npccouchlilac_562_0_0[6] = get_internal_image(12416);
            images_npccouchlilac_562_0_0[7] = get_internal_image(12023);
            images_npccouchlilac_562_0_0[8] = get_internal_image(12410);
            images_npccouchlilac_562_0_1[0] = get_internal_image(12419);
            images_npccouchlilac_562_0_1[1] = get_internal_image(13354);
            images_npccouchlilac_562_0_1[2] = get_internal_image(13355);
            images_npccouchlilac_562_0_1[3] = get_internal_image(13356);
            images_npccouchlilac_562_0_1[4] = get_internal_image(13357);
            images_npccouchlilac_562_0_1[5] = get_internal_image(13355);
            images_npccouchlilac_562_0_2[0] = get_internal_image(12024);
            images_npccouchlilac_562_0_2[1] = get_internal_image(5613);
            images_npccouchlilac_562_0_2[2] = get_internal_image(9790);
            images_npccouchlilac_562_0_2[3] = get_internal_image(12010);
            images_npccouchlilac_562_0_2[4] = get_internal_image(12409);
            images_npccouchlilac_562_0_2[5] = get_internal_image(9790);
            images_npccouchlilac_562_0_3[0] = get_internal_image(12025);
            images_npccouchlilac_562_0_3[1] = get_internal_image(5620);
            images_npccouchlilac_562_0_3[2] = get_internal_image(10516);
            images_npccouchlilac_562_0_3[3] = get_internal_image(12011);
            images_npccouchlilac_562_0_3[4] = get_internal_image(12025);
            images_npccouchlilac_562_0_3[5] = get_internal_image(10516);
            images_npccouchlilac_562_0_8[0] = get_internal_image(12014);
            images_npccouchlilac_562_0_8[1] = get_internal_image(12018);
            images_npccouchlilac_562_0_8[2] = get_internal_image(12021);
            images_npccouchlilac_562_0_8[3] = get_internal_image(12018);
            images_npccouchlilac_562_0_8[4] = get_internal_image(12014);
            images_npccouchlilac_562_0_8[5] = get_internal_image(12022);
            images_npccouchlilac_562_0_8[6] = get_internal_image(11916);
            images_npccouchlilac_562_0_8[7] = get_internal_image(12012);
            images_npccouchlilac_562_0_8[8] = get_internal_image(12013);
            images_npccouchlilac_562_0_8[9] = get_internal_image(12012);
            images_npccouchlilac_562_0_8[10] = get_internal_image(11916);
            images_npccouchlilac_562_0_8[11] = get_internal_image(12016);
            images_npccouchlilac_562_0_8[12] = get_internal_image(13392);
            images_npccouchlilac_562_5_0[0] = get_internal_image(13351);
            images_npccouchlilac_562_5_0[1] = get_internal_image(5096);
            images_npccouchlilac_562_5_1[0] = get_internal_image(13352);
            images_npccouchlilac_562_7_0[0] = get_internal_image(13466);
            images_npccouchlilac_562_7_0[1] = get_internal_image(13467);
            images_npccouchlilac_562_7_0[2] = get_internal_image(13468);
            images_npccouchlilac_562_7_0[3] = get_internal_image(13469);
            images_npccouchlilac_562_7_0[4] = get_internal_image(13470);
            images_npccouchlilac_562_7_0[5] = get_internal_image(13471);
            images_npccouchlilac_562_7_0[6] = get_internal_image(13472);
            images_npccouchlilac_562_7_0[7] = get_internal_image(13473);
            images_npccouchlilac_562_7_0[8] = get_internal_image(13474);
            images_npccouchlilac_562_7_0[9] = get_internal_image(13475);
            images_npccouchlilac_562_7_0[10] = get_internal_image(13476);
            images_npccouchlilac_562_7_0[11] = get_internal_image(13477);
            images_npccouchlilac_562_7_1[0] = get_internal_image(13466);
            images_npccouchlilac_562_7_1[1] = get_internal_image(13478);
            images_npccouchlilac_562_7_1[2] = get_internal_image(13469);
            images_npccouchlilac_562_7_2[0] = get_internal_image(13472);
            images_npccouchlilac_562_7_2[1] = get_internal_image(13479);
            images_npccouchlilac_562_7_2[2] = get_internal_image(13480);
            images_npccouchlilac_562_7_2[3] = get_internal_image(13481);
            images_npccouchlilac_562_7_2[4] = get_internal_image(13481);
            images_npccouchlilac_562_7_2[5] = get_internal_image(13481);
            images_npccouchlilac_562_7_2[6] = get_internal_image(13480);
            images_npccouchlilac_562_7_2[7] = get_internal_image(13479);
            images_npccouchlilac_562_7_2[8] = get_internal_image(13472);
            images_npccouchlilac_562_7_3[0] = get_internal_image(13482);
            images_npccouchlilac_562_7_3[1] = get_internal_image(13483);
            images_npccouchlilac_562_7_3[2] = get_internal_image(13484);
            images_npccouchlilac_562_7_3[3] = get_internal_image(13483);
            images_npccouchlilac_562_7_3[4] = get_internal_image(13482);
            images_npccouchlilac_562_7_4[0] = get_internal_image(13485);
            images_npccouchlilac_562_7_4[1] = get_internal_image(13486);
            images_npccouchlilac_562_7_4[2] = get_internal_image(13487);
            images_npccouchlilac_562_7_4[3] = get_internal_image(13488);
            images_npccouchlilac_562_7_5[0] = get_internal_image(9225);
            images_npccouchlilac_562_7_5[1] = get_internal_image(9226);
            images_npccouchlilac_562_7_5[2] = get_internal_image(9227);
            images_npccouchlilac_562_7_5[3] = get_internal_image(2342);
            images_npccouchlilac_562_8_0[0] = get_internal_image(14555);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npccouchlilac_562(int x, int y)
{
    return new (Active::pool.create()) NPCCouchLilac_562(x, y);
}
class Trunk5_563 : public Backdrop
{
public:
    Trunk5_563(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Trunk 5", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TRUNK_5
        manager.frame->back_instances[BACK_ID_TRUNK_5].push_back(this);
#endif
        image = get_internal_image(4116);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_trunk5_563(int x, int y)
{
    return new (Backdrop::pool.create()) Trunk5_563(x, y);
}
class Trunk9_564 : public Backdrop
{
public:
    Trunk9_564(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Trunk 9", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TRUNK_9
        manager.frame->back_instances[BACK_ID_TRUNK_9].push_back(this);
#endif
        image = get_internal_image(3729);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_trunk9_564(int x, int y)
{
    return new (Backdrop::pool.create()) Trunk9_564(x, y);
}
class Trunk7_565 : public Backdrop
{
public:
    Trunk7_565(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Trunk 7", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TRUNK_7
        manager.frame->back_instances[BACK_ID_TRUNK_7].push_back(this);
#endif
        image = get_internal_image(4117);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_trunk7_565(int x, int y)
{
    return new (Backdrop::pool.create()) Trunk7_565(x, y);
}
class HouseWallrightFront_566 : public Backdrop
{
public:
    HouseWallrightFront_566(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Wallright front", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_WALLRIGHT_FRONT
        manager.frame->back_instances[BACK_ID_HOUSE_WALLRIGHT_FRONT].push_back(this);
#endif
        image = get_internal_image(14433);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_housewallrightfront_566(int x, int y)
{
    return new (Backdrop::pool.create()) HouseWallrightFront_566(x, y);
}
static Image* images_furniturefloor6_567_0_0[1];
static Direction direction_furniturefloor6_567_0_0 = {0, 0, 0, 0, 1, images_furniturefloor6_567_0_0, 1};
static Image* images_furniturefloor6_567_0_1[2];
static Direction direction_furniturefloor6_567_0_1 = {1, 14, 14, 0, -1, images_furniturefloor6_567_0_1, 2};
static Animation anim_furniturefloor6_567_0 = {&direction_furniturefloor6_567_0_0, &direction_furniturefloor6_567_0_1, &direction_furniturefloor6_567_0_1, &direction_furniturefloor6_567_0_1, &direction_furniturefloor6_567_0_1, &direction_furniturefloor6_567_0_1, &direction_furniturefloor6_567_0_1, &direction_furniturefloor6_567_0_1, &direction_furniturefloor6_567_0_1, &direction_furniturefloor6_567_0_1, &direction_furniturefloor6_567_0_1, &direction_furniturefloor6_567_0_1, &direction_furniturefloor6_567_0_1, &direction_furniturefloor6_567_0_1, &direction_furniturefloor6_567_0_1, &direction_furniturefloor6_567_0_1, &direction_furniturefloor6_567_0_1, &direction_furniturefloor6_567_0_0, &direction_furniturefloor6_567_0_0, &direction_furniturefloor6_567_0_0, &direction_furniturefloor6_567_0_0, &direction_furniturefloor6_567_0_0, &direction_furniturefloor6_567_0_0, &direction_furniturefloor6_567_0_0, &direction_furniturefloor6_567_0_0, &direction_furniturefloor6_567_0_0, &direction_furniturefloor6_567_0_0, &direction_furniturefloor6_567_0_0, &direction_furniturefloor6_567_0_0, &direction_furniturefloor6_567_0_0, &direction_furniturefloor6_567_0_0, &direction_furniturefloor6_567_0_0};
static Animation * anim_array_furniturefloor6_567[1] = {&anim_furniturefloor6_567_0};
static Animations anim_furniturefloor6_567 = {1, &anim_array_furniturefloor6_567[0]};
static bool anim_furniturefloor6_567_initialized;
class FurnitureFloor6_567 : public Active
{
public:
    FurnitureFloor6_567(int x, int y) : Active(x, y, FurnitureFloor6_567_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 6", 17);
#endif
        this->animations = &anim_furniturefloor6_567;
        if (!anim_furniturefloor6_567_initialized) {
            anim_furniturefloor6_567_initialized = true;
            images_furniturefloor6_567_0_0[0] = get_internal_image(10079);
            images_furniturefloor6_567_0_1[0] = get_internal_image(14442);
            images_furniturefloor6_567_0_1[1] = get_internal_image(14440);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_furniturefloor6_567(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor6_567(x, y);
}
static Image* images_objecttententrance_568_0_0[1];
static Direction direction_objecttententrance_568_0_0 = {0, 50, 50, 0, 1, images_objecttententrance_568_0_0, 1};
static Animation anim_objecttententrance_568_0 = {&direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, NULL, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0, &direction_objecttententrance_568_0_0};
static Animation * anim_array_objecttententrance_568[1] = {&anim_objecttententrance_568_0};
static Animations anim_objecttententrance_568 = {1, &anim_array_objecttententrance_568[0]};
static bool anim_objecttententrance_568_initialized;
class ObjectTentEntrance_568 : public Active
{
public:
    ObjectTentEntrance_568(int x, int y) : Active(x, y, ObjectTentEntrance_568_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TentEntrance", 19);
#endif
        set_visible(false);
        this->animations = &anim_objecttententrance_568;
        if (!anim_objecttententrance_568_initialized) {
            anim_objecttententrance_568_initialized = true;
            images_objecttententrance_568_0_0[0] = get_internal_image(14523);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objecttententrance_568(int x, int y)
{
    return new (Active::pool.create()) ObjectTentEntrance_568(x, y);
}
static Image* images_furniturefloor10_569_0_0[1];
static Direction direction_furniturefloor10_569_0_0 = {0, 0, 0, 0, 1, images_furniturefloor10_569_0_0, 1};
static Animation anim_furniturefloor10_569_0 = {&direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, NULL, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0, &direction_furniturefloor10_569_0_0};
static Animation * anim_array_furniturefloor10_569[1] = {&anim_furniturefloor10_569_0};
static Animations anim_furniturefloor10_569 = {1, &anim_array_furniturefloor10_569[0]};
static bool anim_furniturefloor10_569_initialized;
class FurnitureFloor10_569 : public Active
{
public:
    FurnitureFloor10_569(int x, int y) : Active(x, y, FurnitureFloor10_569_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 10", 18);
#endif
        this->animations = &anim_furniturefloor10_569;
        if (!anim_furniturefloor10_569_initialized) {
            anim_furniturefloor10_569_initialized = true;
            images_furniturefloor10_569_0_0[0] = get_internal_image(14417);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor10_569(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor10_569(x, y);
}
static Image* images_furniturefloor7_570_0_0[1];
static Direction direction_furniturefloor7_570_0_0 = {0, 0, 0, 0, 1, images_furniturefloor7_570_0_0, 1};
static Animation anim_furniturefloor7_570_0 = {&direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, NULL, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0, &direction_furniturefloor7_570_0_0};
static Animation * anim_array_furniturefloor7_570[1] = {&anim_furniturefloor7_570_0};
static Animations anim_furniturefloor7_570 = {1, &anim_array_furniturefloor7_570[0]};
static bool anim_furniturefloor7_570_initialized;
class FurnitureFloor7_570 : public Active
{
public:
    FurnitureFloor7_570(int x, int y) : Active(x, y, FurnitureFloor7_570_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 7", 17);
#endif
        this->animations = &anim_furniturefloor7_570;
        if (!anim_furniturefloor7_570_initialized) {
            anim_furniturefloor7_570_initialized = true;
            images_furniturefloor7_570_0_0[0] = get_internal_image(13655);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor7_570(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor7_570(x, y);
}
static Image* images_npccouchmilla_571_0_0[6];
static Direction direction_npccouchmilla_571_0_0 = {0, 4, 4, 0, -1, images_npccouchmilla_571_0_0, 6};
static Image* images_npccouchmilla_571_0_1[1];
static Direction direction_npccouchmilla_571_0_1 = {1, 50, 50, 0, 1, images_npccouchmilla_571_0_1, 1};
static Animation anim_npccouchmilla_571_0 = {&direction_npccouchmilla_571_0_0, &direction_npccouchmilla_571_0_1, &direction_npccouchmilla_571_0_1, &direction_npccouchmilla_571_0_1, &direction_npccouchmilla_571_0_1, &direction_npccouchmilla_571_0_1, &direction_npccouchmilla_571_0_1, &direction_npccouchmilla_571_0_1, &direction_npccouchmilla_571_0_1, &direction_npccouchmilla_571_0_1, &direction_npccouchmilla_571_0_1, &direction_npccouchmilla_571_0_1, &direction_npccouchmilla_571_0_1, &direction_npccouchmilla_571_0_1, &direction_npccouchmilla_571_0_1, &direction_npccouchmilla_571_0_1, &direction_npccouchmilla_571_0_1, &direction_npccouchmilla_571_0_0, &direction_npccouchmilla_571_0_0, &direction_npccouchmilla_571_0_0, &direction_npccouchmilla_571_0_0, &direction_npccouchmilla_571_0_0, &direction_npccouchmilla_571_0_0, &direction_npccouchmilla_571_0_0, &direction_npccouchmilla_571_0_0, &direction_npccouchmilla_571_0_0, &direction_npccouchmilla_571_0_0, &direction_npccouchmilla_571_0_0, &direction_npccouchmilla_571_0_0, &direction_npccouchmilla_571_0_0, &direction_npccouchmilla_571_0_0, &direction_npccouchmilla_571_0_0};
static Animation * anim_array_npccouchmilla_571[1] = {&anim_npccouchmilla_571_0};
static Animations anim_npccouchmilla_571 = {1, &anim_array_npccouchmilla_571[0]};
static bool anim_npccouchmilla_571_initialized;
class NPCCouchMilla_571 : public Active
{
public:
    NPCCouchMilla_571(int x, int y) : Active(x, y, NPCCouchMilla_571_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_CouchMilla", 14);
#endif
        this->animations = &anim_npccouchmilla_571;
        if (!anim_npccouchmilla_571_initialized) {
            anim_npccouchmilla_571_initialized = true;
            images_npccouchmilla_571_0_0[0] = get_internal_image(13362);
            images_npccouchmilla_571_0_0[1] = get_internal_image(13362);
            images_npccouchmilla_571_0_0[2] = get_internal_image(13389);
            images_npccouchmilla_571_0_0[3] = get_internal_image(13390);
            images_npccouchmilla_571_0_0[4] = get_internal_image(13390);
            images_npccouchmilla_571_0_0[5] = get_internal_image(13389);
            images_npccouchmilla_571_0_1[0] = get_internal_image(14588);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npccouchmilla_571(int x, int y)
{
    return new (Active::pool.create()) NPCCouchMilla_571(x, y);
}
static Image* images_npccouchcarol_572_0_0[9];
static Direction direction_npccouchcarol_572_0_0 = {0, 0, 0, 0, -1, images_npccouchcarol_572_0_0, 9};
static Image* images_npccouchcarol_572_0_1[5];
static Direction direction_npccouchcarol_572_0_1 = {1, 30, 30, 0, -1, images_npccouchcarol_572_0_1, 5};
static Image* images_npccouchcarol_572_0_8[2];
static Direction direction_npccouchcarol_572_0_8 = {8, 50, 50, 0, 1, images_npccouchcarol_572_0_8, 2};
static Animation anim_npccouchcarol_572_0 = {&direction_npccouchcarol_572_0_0, &direction_npccouchcarol_572_0_1, &direction_npccouchcarol_572_0_1, &direction_npccouchcarol_572_0_1, &direction_npccouchcarol_572_0_1, &direction_npccouchcarol_572_0_8, &direction_npccouchcarol_572_0_8, &direction_npccouchcarol_572_0_8, &direction_npccouchcarol_572_0_8, &direction_npccouchcarol_572_0_8, &direction_npccouchcarol_572_0_8, &direction_npccouchcarol_572_0_8, &direction_npccouchcarol_572_0_8, &direction_npccouchcarol_572_0_8, &direction_npccouchcarol_572_0_8, &direction_npccouchcarol_572_0_8, &direction_npccouchcarol_572_0_8, &direction_npccouchcarol_572_0_8, &direction_npccouchcarol_572_0_8, &direction_npccouchcarol_572_0_8, NULL, &direction_npccouchcarol_572_0_0, &direction_npccouchcarol_572_0_0, &direction_npccouchcarol_572_0_0, &direction_npccouchcarol_572_0_0, &direction_npccouchcarol_572_0_0, &direction_npccouchcarol_572_0_0, &direction_npccouchcarol_572_0_0, &direction_npccouchcarol_572_0_0, &direction_npccouchcarol_572_0_0, &direction_npccouchcarol_572_0_0, &direction_npccouchcarol_572_0_0};
static Image* images_npccouchcarol_572_5_0[2];
static Direction direction_npccouchcarol_572_5_0 = {0, 12, 12, 0, -1, images_npccouchcarol_572_5_0, 2};
static Animation anim_npccouchcarol_572_5 = {&direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, NULL, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0, &direction_npccouchcarol_572_5_0};
static Image* images_npccouchcarol_572_7_0[9];
static Direction direction_npccouchcarol_572_7_0 = {0, 16, 16, 0, 1, images_npccouchcarol_572_7_0, 9};
static Animation anim_npccouchcarol_572_7 = {&direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, NULL, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0, &direction_npccouchcarol_572_7_0};
static Image* images_npccouchcarol_572_8_0[8];
static Direction direction_npccouchcarol_572_8_0 = {0, 9, 9, 0, -1, images_npccouchcarol_572_8_0, 8};
static Animation anim_npccouchcarol_572_8 = {&direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, NULL, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0, &direction_npccouchcarol_572_8_0};
static Image* images_npccouchcarol_572_9_0[3];
static Direction direction_npccouchcarol_572_9_0 = {0, 5, 5, 2, -1, images_npccouchcarol_572_9_0, 3};
static Animation anim_npccouchcarol_572_9 = {&direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, NULL, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0, &direction_npccouchcarol_572_9_0};
static Image* images_npccouchcarol_572_10_0[8];
static Direction direction_npccouchcarol_572_10_0 = {0, 50, 50, 0, -1, images_npccouchcarol_572_10_0, 8};
static Animation anim_npccouchcarol_572_10 = {&direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, NULL, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0, &direction_npccouchcarol_572_10_0};
static Animation * anim_array_npccouchcarol_572[11] = {&anim_npccouchcarol_572_0, NULL, NULL, NULL, NULL, &anim_npccouchcarol_572_5, NULL, &anim_npccouchcarol_572_7, &anim_npccouchcarol_572_8, &anim_npccouchcarol_572_9, &anim_npccouchcarol_572_10};
static Animations anim_npccouchcarol_572 = {11, &anim_array_npccouchcarol_572[0]};
static bool anim_npccouchcarol_572_initialized;
class NPCCouchCarol_572 : public Active
{
public:
    NPCCouchCarol_572(int x, int y) : Active(x, y, NPCCouchCarol_572_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_CouchCarol", 14);
#endif
        set_visible(false);
        this->animations = &anim_npccouchcarol_572;
        if (!anim_npccouchcarol_572_initialized) {
            anim_npccouchcarol_572_initialized = true;
            images_npccouchcarol_572_0_0[0] = get_internal_image(5124);
            images_npccouchcarol_572_0_0[1] = get_internal_image(13248);
            images_npccouchcarol_572_0_0[2] = get_internal_image(13263);
            images_npccouchcarol_572_0_0[3] = get_internal_image(11607);
            images_npccouchcarol_572_0_0[4] = get_internal_image(13267);
            images_npccouchcarol_572_0_0[5] = get_internal_image(13269);
            images_npccouchcarol_572_0_0[6] = get_internal_image(13266);
            images_npccouchcarol_572_0_0[7] = get_internal_image(13275);
            images_npccouchcarol_572_0_0[8] = get_internal_image(13281);
            images_npccouchcarol_572_0_1[0] = get_internal_image(11607);
            images_npccouchcarol_572_0_1[1] = get_internal_image(11561);
            images_npccouchcarol_572_0_1[2] = get_internal_image(11604);
            images_npccouchcarol_572_0_1[3] = get_internal_image(6280);
            images_npccouchcarol_572_0_1[4] = get_internal_image(11605);
            images_npccouchcarol_572_0_8[0] = get_internal_image(5124);
            images_npccouchcarol_572_0_8[1] = get_internal_image(4178);
            images_npccouchcarol_572_5_0[0] = get_internal_image(13334);
            images_npccouchcarol_572_5_0[1] = get_internal_image(13276);
            images_npccouchcarol_572_7_0[0] = get_internal_image(5124);
            images_npccouchcarol_572_7_0[1] = get_internal_image(11907);
            images_npccouchcarol_572_7_0[2] = get_internal_image(11580);
            images_npccouchcarol_572_7_0[3] = get_internal_image(11902);
            images_npccouchcarol_572_7_0[4] = get_internal_image(13246);
            images_npccouchcarol_572_7_0[5] = get_internal_image(13247);
            images_npccouchcarol_572_7_0[6] = get_internal_image(13249);
            images_npccouchcarol_572_7_0[7] = get_internal_image(13250);
            images_npccouchcarol_572_7_0[8] = get_internal_image(13251);
            images_npccouchcarol_572_8_0[0] = get_internal_image(14577);
            images_npccouchcarol_572_8_0[1] = get_internal_image(14577);
            images_npccouchcarol_572_8_0[2] = get_internal_image(14581);
            images_npccouchcarol_572_8_0[3] = get_internal_image(14579);
            images_npccouchcarol_572_8_0[4] = get_internal_image(14578);
            images_npccouchcarol_572_8_0[5] = get_internal_image(14578);
            images_npccouchcarol_572_8_0[6] = get_internal_image(14579);
            images_npccouchcarol_572_8_0[7] = get_internal_image(14581);
            images_npccouchcarol_572_9_0[0] = get_internal_image(14573);
            images_npccouchcarol_572_9_0[1] = get_internal_image(14575);
            images_npccouchcarol_572_9_0[2] = get_internal_image(14576);
            images_npccouchcarol_572_10_0[0] = get_internal_image(14593);
            images_npccouchcarol_572_10_0[1] = get_internal_image(14594);
            images_npccouchcarol_572_10_0[2] = get_internal_image(14574);
            images_npccouchcarol_572_10_0[3] = get_internal_image(14589);
            images_npccouchcarol_572_10_0[4] = get_internal_image(14591);
            images_npccouchcarol_572_10_0[5] = get_internal_image(14590);
            images_npccouchcarol_572_10_0[6] = get_internal_image(14595);
            images_npccouchcarol_572_10_0[7] = get_internal_image(14592);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npccouchcarol_572(int x, int y)
{
    return new (Active::pool.create()) NPCCouchCarol_572(x, y);
}
class SeparatorSpikes_573 : public Backdrop
{
public:
    SeparatorSpikes_573(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Separator_Spikes", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SEPARATOR_SPIKES
        manager.frame->back_instances[BACK_ID_SEPARATOR_SPIKES].push_back(this);
#endif
        image = get_internal_image(626);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_separatorspikes_573(int x, int y)
{
    return new (Backdrop::pool.create()) SeparatorSpikes_573(x, y);
}
static Image* images_playercharactersensor_574_0_0[1];
static Direction direction_playercharactersensor_574_0_0 = {0, 50, 50, 0, 1, images_playercharactersensor_574_0_0, 1};
static Image* images_playercharactersensor_574_0_1[1];
static Direction direction_playercharactersensor_574_0_1 = {1, 50, 50, 0, 1, images_playercharactersensor_574_0_1, 1};
static Image* images_playercharactersensor_574_0_2[1];
static Direction direction_playercharactersensor_574_0_2 = {2, 50, 50, 0, 1, images_playercharactersensor_574_0_2, 1};
static Image* images_playercharactersensor_574_0_3[1];
static Direction direction_playercharactersensor_574_0_3 = {3, 50, 50, 0, 1, images_playercharactersensor_574_0_3, 1};
static Image* images_playercharactersensor_574_0_4[1];
static Direction direction_playercharactersensor_574_0_4 = {4, 50, 50, 0, 1, images_playercharactersensor_574_0_4, 1};
static Image* images_playercharactersensor_574_0_5[1];
static Direction direction_playercharactersensor_574_0_5 = {5, 50, 50, 0, 1, images_playercharactersensor_574_0_5, 1};
static Image* images_playercharactersensor_574_0_6[1];
static Direction direction_playercharactersensor_574_0_6 = {6, 50, 50, 0, 1, images_playercharactersensor_574_0_6, 1};
static Image* images_playercharactersensor_574_0_7[1];
static Direction direction_playercharactersensor_574_0_7 = {7, 50, 50, 0, 1, images_playercharactersensor_574_0_7, 1};
static Image* images_playercharactersensor_574_0_8[1];
static Direction direction_playercharactersensor_574_0_8 = {8, 50, 50, 0, 1, images_playercharactersensor_574_0_8, 1};
static Image* images_playercharactersensor_574_0_9[1];
static Direction direction_playercharactersensor_574_0_9 = {9, 50, 50, 0, 1, images_playercharactersensor_574_0_9, 1};
static Image* images_playercharactersensor_574_0_10[1];
static Direction direction_playercharactersensor_574_0_10 = {10, 50, 50, 0, 1, images_playercharactersensor_574_0_10, 1};
static Image* images_playercharactersensor_574_0_11[1];
static Direction direction_playercharactersensor_574_0_11 = {11, 50, 50, 0, 1, images_playercharactersensor_574_0_11, 1};
static Image* images_playercharactersensor_574_0_12[1];
static Direction direction_playercharactersensor_574_0_12 = {12, 50, 50, 0, 1, images_playercharactersensor_574_0_12, 1};
static Image* images_playercharactersensor_574_0_13[1];
static Direction direction_playercharactersensor_574_0_13 = {13, 50, 50, 0, 1, images_playercharactersensor_574_0_13, 1};
static Image* images_playercharactersensor_574_0_14[1];
static Direction direction_playercharactersensor_574_0_14 = {14, 50, 50, 0, 1, images_playercharactersensor_574_0_14, 1};
static Image* images_playercharactersensor_574_0_15[1];
static Direction direction_playercharactersensor_574_0_15 = {15, 50, 50, 0, 1, images_playercharactersensor_574_0_15, 1};
static Image* images_playercharactersensor_574_0_16[1];
static Direction direction_playercharactersensor_574_0_16 = {16, 50, 50, 0, 1, images_playercharactersensor_574_0_16, 1};
static Image* images_playercharactersensor_574_0_17[1];
static Direction direction_playercharactersensor_574_0_17 = {17, 50, 50, 0, 1, images_playercharactersensor_574_0_17, 1};
static Image* images_playercharactersensor_574_0_18[1];
static Direction direction_playercharactersensor_574_0_18 = {18, 50, 50, 0, 1, images_playercharactersensor_574_0_18, 1};
static Image* images_playercharactersensor_574_0_19[1];
static Direction direction_playercharactersensor_574_0_19 = {19, 50, 50, 0, 1, images_playercharactersensor_574_0_19, 1};
static Image* images_playercharactersensor_574_0_20[1];
static Direction direction_playercharactersensor_574_0_20 = {20, 50, 50, 0, 1, images_playercharactersensor_574_0_20, 1};
static Image* images_playercharactersensor_574_0_21[1];
static Direction direction_playercharactersensor_574_0_21 = {21, 50, 50, 0, 1, images_playercharactersensor_574_0_21, 1};
static Image* images_playercharactersensor_574_0_22[1];
static Direction direction_playercharactersensor_574_0_22 = {22, 50, 50, 0, 1, images_playercharactersensor_574_0_22, 1};
static Image* images_playercharactersensor_574_0_23[1];
static Direction direction_playercharactersensor_574_0_23 = {23, 50, 50, 0, 1, images_playercharactersensor_574_0_23, 1};
static Image* images_playercharactersensor_574_0_24[1];
static Direction direction_playercharactersensor_574_0_24 = {24, 50, 50, 0, 1, images_playercharactersensor_574_0_24, 1};
static Image* images_playercharactersensor_574_0_25[1];
static Direction direction_playercharactersensor_574_0_25 = {25, 50, 50, 0, 1, images_playercharactersensor_574_0_25, 1};
static Image* images_playercharactersensor_574_0_26[1];
static Direction direction_playercharactersensor_574_0_26 = {26, 50, 50, 0, 1, images_playercharactersensor_574_0_26, 1};
static Image* images_playercharactersensor_574_0_27[1];
static Direction direction_playercharactersensor_574_0_27 = {27, 50, 50, 0, 1, images_playercharactersensor_574_0_27, 1};
static Image* images_playercharactersensor_574_0_28[1];
static Direction direction_playercharactersensor_574_0_28 = {28, 50, 50, 0, 1, images_playercharactersensor_574_0_28, 1};
static Image* images_playercharactersensor_574_0_29[1];
static Direction direction_playercharactersensor_574_0_29 = {29, 50, 50, 0, 1, images_playercharactersensor_574_0_29, 1};
static Image* images_playercharactersensor_574_0_30[1];
static Direction direction_playercharactersensor_574_0_30 = {30, 50, 50, 0, 1, images_playercharactersensor_574_0_30, 1};
static Image* images_playercharactersensor_574_0_31[1];
static Direction direction_playercharactersensor_574_0_31 = {31, 50, 50, 0, 1, images_playercharactersensor_574_0_31, 1};
static Animation anim_playercharactersensor_574_0 = {&direction_playercharactersensor_574_0_0, &direction_playercharactersensor_574_0_1, &direction_playercharactersensor_574_0_2, &direction_playercharactersensor_574_0_3, &direction_playercharactersensor_574_0_4, &direction_playercharactersensor_574_0_5, &direction_playercharactersensor_574_0_6, &direction_playercharactersensor_574_0_7, &direction_playercharactersensor_574_0_8, &direction_playercharactersensor_574_0_9, &direction_playercharactersensor_574_0_10, &direction_playercharactersensor_574_0_11, &direction_playercharactersensor_574_0_12, &direction_playercharactersensor_574_0_13, &direction_playercharactersensor_574_0_14, &direction_playercharactersensor_574_0_15, &direction_playercharactersensor_574_0_16, &direction_playercharactersensor_574_0_17, &direction_playercharactersensor_574_0_18, &direction_playercharactersensor_574_0_19, &direction_playercharactersensor_574_0_20, &direction_playercharactersensor_574_0_21, &direction_playercharactersensor_574_0_22, &direction_playercharactersensor_574_0_23, &direction_playercharactersensor_574_0_24, &direction_playercharactersensor_574_0_25, &direction_playercharactersensor_574_0_26, &direction_playercharactersensor_574_0_27, &direction_playercharactersensor_574_0_28, &direction_playercharactersensor_574_0_29, &direction_playercharactersensor_574_0_30, &direction_playercharactersensor_574_0_31};
static Image* images_playercharactersensor_574_1_0[1];
static Direction direction_playercharactersensor_574_1_0 = {0, 50, 50, 0, 1, images_playercharactersensor_574_1_0, 1};
static Image* images_playercharactersensor_574_1_1[1];
static Direction direction_playercharactersensor_574_1_1 = {1, 50, 50, 0, 1, images_playercharactersensor_574_1_1, 1};
static Image* images_playercharactersensor_574_1_2[1];
static Direction direction_playercharactersensor_574_1_2 = {2, 50, 50, 0, 1, images_playercharactersensor_574_1_2, 1};
static Image* images_playercharactersensor_574_1_3[1];
static Direction direction_playercharactersensor_574_1_3 = {3, 50, 50, 0, 1, images_playercharactersensor_574_1_3, 1};
static Image* images_playercharactersensor_574_1_4[1];
static Direction direction_playercharactersensor_574_1_4 = {4, 50, 50, 0, 1, images_playercharactersensor_574_1_4, 1};
static Image* images_playercharactersensor_574_1_5[1];
static Direction direction_playercharactersensor_574_1_5 = {5, 50, 50, 0, 1, images_playercharactersensor_574_1_5, 1};
static Image* images_playercharactersensor_574_1_6[1];
static Direction direction_playercharactersensor_574_1_6 = {6, 50, 50, 0, 1, images_playercharactersensor_574_1_6, 1};
static Image* images_playercharactersensor_574_1_7[1];
static Direction direction_playercharactersensor_574_1_7 = {7, 50, 50, 0, 1, images_playercharactersensor_574_1_7, 1};
static Image* images_playercharactersensor_574_1_8[1];
static Direction direction_playercharactersensor_574_1_8 = {8, 50, 50, 0, 1, images_playercharactersensor_574_1_8, 1};
static Image* images_playercharactersensor_574_1_9[1];
static Direction direction_playercharactersensor_574_1_9 = {9, 50, 50, 0, 1, images_playercharactersensor_574_1_9, 1};
static Image* images_playercharactersensor_574_1_10[1];
static Direction direction_playercharactersensor_574_1_10 = {10, 50, 50, 0, 1, images_playercharactersensor_574_1_10, 1};
static Image* images_playercharactersensor_574_1_11[1];
static Direction direction_playercharactersensor_574_1_11 = {11, 50, 50, 0, 1, images_playercharactersensor_574_1_11, 1};
static Image* images_playercharactersensor_574_1_12[1];
static Direction direction_playercharactersensor_574_1_12 = {12, 50, 50, 0, 1, images_playercharactersensor_574_1_12, 1};
static Image* images_playercharactersensor_574_1_13[1];
static Direction direction_playercharactersensor_574_1_13 = {13, 50, 50, 0, 1, images_playercharactersensor_574_1_13, 1};
static Image* images_playercharactersensor_574_1_14[1];
static Direction direction_playercharactersensor_574_1_14 = {14, 50, 50, 0, 1, images_playercharactersensor_574_1_14, 1};
static Image* images_playercharactersensor_574_1_15[1];
static Direction direction_playercharactersensor_574_1_15 = {15, 50, 50, 0, 1, images_playercharactersensor_574_1_15, 1};
static Image* images_playercharactersensor_574_1_16[1];
static Direction direction_playercharactersensor_574_1_16 = {16, 50, 50, 0, 1, images_playercharactersensor_574_1_16, 1};
static Image* images_playercharactersensor_574_1_17[1];
static Direction direction_playercharactersensor_574_1_17 = {17, 50, 50, 0, 1, images_playercharactersensor_574_1_17, 1};
static Image* images_playercharactersensor_574_1_18[1];
static Direction direction_playercharactersensor_574_1_18 = {18, 50, 50, 0, 1, images_playercharactersensor_574_1_18, 1};
static Image* images_playercharactersensor_574_1_19[1];
static Direction direction_playercharactersensor_574_1_19 = {19, 50, 50, 0, 1, images_playercharactersensor_574_1_19, 1};
static Image* images_playercharactersensor_574_1_20[1];
static Direction direction_playercharactersensor_574_1_20 = {20, 50, 50, 0, 1, images_playercharactersensor_574_1_20, 1};
static Image* images_playercharactersensor_574_1_21[1];
static Direction direction_playercharactersensor_574_1_21 = {21, 50, 50, 0, 1, images_playercharactersensor_574_1_21, 1};
static Image* images_playercharactersensor_574_1_22[1];
static Direction direction_playercharactersensor_574_1_22 = {22, 50, 50, 0, 1, images_playercharactersensor_574_1_22, 1};
static Image* images_playercharactersensor_574_1_23[1];
static Direction direction_playercharactersensor_574_1_23 = {23, 50, 50, 0, 1, images_playercharactersensor_574_1_23, 1};
static Image* images_playercharactersensor_574_1_24[1];
static Direction direction_playercharactersensor_574_1_24 = {24, 50, 50, 0, 1, images_playercharactersensor_574_1_24, 1};
static Image* images_playercharactersensor_574_1_25[1];
static Direction direction_playercharactersensor_574_1_25 = {25, 50, 50, 0, 1, images_playercharactersensor_574_1_25, 1};
static Image* images_playercharactersensor_574_1_26[1];
static Direction direction_playercharactersensor_574_1_26 = {26, 50, 50, 0, 1, images_playercharactersensor_574_1_26, 1};
static Image* images_playercharactersensor_574_1_27[1];
static Direction direction_playercharactersensor_574_1_27 = {27, 50, 50, 0, 1, images_playercharactersensor_574_1_27, 1};
static Image* images_playercharactersensor_574_1_28[1];
static Direction direction_playercharactersensor_574_1_28 = {28, 50, 50, 0, 1, images_playercharactersensor_574_1_28, 1};
static Image* images_playercharactersensor_574_1_29[1];
static Direction direction_playercharactersensor_574_1_29 = {29, 50, 50, 0, 1, images_playercharactersensor_574_1_29, 1};
static Image* images_playercharactersensor_574_1_30[1];
static Direction direction_playercharactersensor_574_1_30 = {30, 50, 50, 0, 1, images_playercharactersensor_574_1_30, 1};
static Image* images_playercharactersensor_574_1_31[1];
static Direction direction_playercharactersensor_574_1_31 = {31, 50, 50, 0, 1, images_playercharactersensor_574_1_31, 1};
static Animation anim_playercharactersensor_574_1 = {&direction_playercharactersensor_574_1_0, &direction_playercharactersensor_574_1_1, &direction_playercharactersensor_574_1_2, &direction_playercharactersensor_574_1_3, &direction_playercharactersensor_574_1_4, &direction_playercharactersensor_574_1_5, &direction_playercharactersensor_574_1_6, &direction_playercharactersensor_574_1_7, &direction_playercharactersensor_574_1_8, &direction_playercharactersensor_574_1_9, &direction_playercharactersensor_574_1_10, &direction_playercharactersensor_574_1_11, &direction_playercharactersensor_574_1_12, &direction_playercharactersensor_574_1_13, &direction_playercharactersensor_574_1_14, &direction_playercharactersensor_574_1_15, &direction_playercharactersensor_574_1_16, &direction_playercharactersensor_574_1_17, &direction_playercharactersensor_574_1_18, &direction_playercharactersensor_574_1_19, &direction_playercharactersensor_574_1_20, &direction_playercharactersensor_574_1_21, &direction_playercharactersensor_574_1_22, &direction_playercharactersensor_574_1_23, &direction_playercharactersensor_574_1_24, &direction_playercharactersensor_574_1_25, &direction_playercharactersensor_574_1_26, &direction_playercharactersensor_574_1_27, &direction_playercharactersensor_574_1_28, &direction_playercharactersensor_574_1_29, &direction_playercharactersensor_574_1_30, &direction_playercharactersensor_574_1_31};
static Animation * anim_array_playercharactersensor_574[2] = {&anim_playercharactersensor_574_0, &anim_playercharactersensor_574_1};
static Animations anim_playercharactersensor_574 = {2, &anim_array_playercharactersensor_574[0]};
static bool anim_playercharactersensor_574_initialized;
class PlayerCharacterSensor_574 : public Active
{
public:
    PlayerCharacterSensor_574(int x, int y) : Active(x, y, PlayerCharacterSensor_574_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_CharacterSensor", 22);
#endif
        set_visible(false);
        this->animations = &anim_playercharactersensor_574;
        if (!anim_playercharactersensor_574_initialized) {
            anim_playercharactersensor_574_initialized = true;
            images_playercharactersensor_574_0_0[0] = get_internal_image(8199);
            images_playercharactersensor_574_0_1[0] = get_internal_image(8198);
            images_playercharactersensor_574_0_2[0] = get_internal_image(8200);
            images_playercharactersensor_574_0_3[0] = get_internal_image(8201);
            images_playercharactersensor_574_0_4[0] = get_internal_image(8202);
            images_playercharactersensor_574_0_5[0] = get_internal_image(8203);
            images_playercharactersensor_574_0_6[0] = get_internal_image(8204);
            images_playercharactersensor_574_0_7[0] = get_internal_image(8205);
            images_playercharactersensor_574_0_8[0] = get_internal_image(8206);
            images_playercharactersensor_574_0_9[0] = get_internal_image(8329);
            images_playercharactersensor_574_0_10[0] = get_internal_image(8331);
            images_playercharactersensor_574_0_11[0] = get_internal_image(8333);
            images_playercharactersensor_574_0_12[0] = get_internal_image(8334);
            images_playercharactersensor_574_0_13[0] = get_internal_image(8335);
            images_playercharactersensor_574_0_14[0] = get_internal_image(8340);
            images_playercharactersensor_574_0_15[0] = get_internal_image(8341);
            images_playercharactersensor_574_0_16[0] = get_internal_image(8342);
            images_playercharactersensor_574_0_17[0] = get_internal_image(8343);
            images_playercharactersensor_574_0_18[0] = get_internal_image(8344);
            images_playercharactersensor_574_0_19[0] = get_internal_image(8345);
            images_playercharactersensor_574_0_20[0] = get_internal_image(8346);
            images_playercharactersensor_574_0_21[0] = get_internal_image(8347);
            images_playercharactersensor_574_0_22[0] = get_internal_image(8348);
            images_playercharactersensor_574_0_23[0] = get_internal_image(8349);
            images_playercharactersensor_574_0_24[0] = get_internal_image(8222);
            images_playercharactersensor_574_0_25[0] = get_internal_image(8223);
            images_playercharactersensor_574_0_26[0] = get_internal_image(8224);
            images_playercharactersensor_574_0_27[0] = get_internal_image(8225);
            images_playercharactersensor_574_0_28[0] = get_internal_image(8226);
            images_playercharactersensor_574_0_29[0] = get_internal_image(8227);
            images_playercharactersensor_574_0_30[0] = get_internal_image(8228);
            images_playercharactersensor_574_0_31[0] = get_internal_image(8229);
            images_playercharactersensor_574_1_0[0] = get_internal_image(1518);
            images_playercharactersensor_574_1_1[0] = get_internal_image(717);
            images_playercharactersensor_574_1_2[0] = get_internal_image(1519);
            images_playercharactersensor_574_1_3[0] = get_internal_image(1520);
            images_playercharactersensor_574_1_4[0] = get_internal_image(1643);
            images_playercharactersensor_574_1_5[0] = get_internal_image(1646);
            images_playercharactersensor_574_1_6[0] = get_internal_image(1656);
            images_playercharactersensor_574_1_7[0] = get_internal_image(1672);
            images_playercharactersensor_574_1_8[0] = get_internal_image(1673);
            images_playercharactersensor_574_1_9[0] = get_internal_image(1689);
            images_playercharactersensor_574_1_10[0] = get_internal_image(1690);
            images_playercharactersensor_574_1_11[0] = get_internal_image(1691);
            images_playercharactersensor_574_1_12[0] = get_internal_image(1692);
            images_playercharactersensor_574_1_13[0] = get_internal_image(1693);
            images_playercharactersensor_574_1_14[0] = get_internal_image(1695);
            images_playercharactersensor_574_1_15[0] = get_internal_image(1696);
            images_playercharactersensor_574_1_16[0] = get_internal_image(1697);
            images_playercharactersensor_574_1_17[0] = get_internal_image(717);
            images_playercharactersensor_574_1_18[0] = get_internal_image(1519);
            images_playercharactersensor_574_1_19[0] = get_internal_image(1520);
            images_playercharactersensor_574_1_20[0] = get_internal_image(1643);
            images_playercharactersensor_574_1_21[0] = get_internal_image(1646);
            images_playercharactersensor_574_1_22[0] = get_internal_image(1656);
            images_playercharactersensor_574_1_23[0] = get_internal_image(1672);
            images_playercharactersensor_574_1_24[0] = get_internal_image(1673);
            images_playercharactersensor_574_1_25[0] = get_internal_image(1689);
            images_playercharactersensor_574_1_26[0] = get_internal_image(1690);
            images_playercharactersensor_574_1_27[0] = get_internal_image(1691);
            images_playercharactersensor_574_1_28[0] = get_internal_image(1692);
            images_playercharactersensor_574_1_29[0] = get_internal_image(1693);
            images_playercharactersensor_574_1_30[0] = get_internal_image(1695);
            images_playercharactersensor_574_1_31[0] = get_internal_image(1696);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playercharactersensor_574(int x, int y)
{
    return new (Active::pool.create()) PlayerCharacterSensor_574(x, y);
}
static Image* images_hazardspikesup_575_0_0[1];
static Direction direction_hazardspikesup_575_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup_575_0_0, 1};
static Animation anim_hazardspikesup_575_0 = {&direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, NULL, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0, &direction_hazardspikesup_575_0_0};
static Animation * anim_array_hazardspikesup_575[1] = {&anim_hazardspikesup_575_0};
static Animations anim_hazardspikesup_575 = {1, &anim_array_hazardspikesup_575[0]};
static bool anim_hazardspikesup_575_initialized;
class HazardSpikesUp_575 : public Active
{
public:
    HazardSpikesUp_575(int x, int y) : Active(x, y, HazardSpikesUp_575_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up", 16);
#endif
        this->animations = &anim_hazardspikesup_575;
        if (!anim_hazardspikesup_575_initialized) {
            anim_hazardspikesup_575_initialized = true;
            images_hazardspikesup_575_0_0[0] = get_internal_image(120);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup_575(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp_575(x, y);
}
static Image* images_hazardspikesdown_576_0_0[1];
static Direction direction_hazardspikesdown_576_0_0 = {0, 50, 50, 0, 1, images_hazardspikesdown_576_0_0, 1};
static Animation anim_hazardspikesdown_576_0 = {&direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, NULL, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0, &direction_hazardspikesdown_576_0_0};
static Animation * anim_array_hazardspikesdown_576[1] = {&anim_hazardspikesdown_576_0};
static Animations anim_hazardspikesdown_576 = {1, &anim_array_hazardspikesdown_576[0]};
static bool anim_hazardspikesdown_576_initialized;
class HazardSpikesDown_576 : public Active
{
public:
    HazardSpikesDown_576(int x, int y) : Active(x, y, HazardSpikesDown_576_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Down", 18);
#endif
        this->animations = &anim_hazardspikesdown_576;
        if (!anim_hazardspikesdown_576_initialized) {
            anim_hazardspikesdown_576_initialized = true;
            images_hazardspikesdown_576_0_0[0] = get_internal_image(122);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesdown_576(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesDown_576(x, y);
}
static Image* images_hazardspikesleft_577_0_0[1];
static Direction direction_hazardspikesleft_577_0_0 = {0, 50, 50, 0, 1, images_hazardspikesleft_577_0_0, 1};
static Animation anim_hazardspikesleft_577_0 = {&direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, NULL, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0, &direction_hazardspikesleft_577_0_0};
static Animation * anim_array_hazardspikesleft_577[1] = {&anim_hazardspikesleft_577_0};
static Animations anim_hazardspikesleft_577 = {1, &anim_array_hazardspikesleft_577[0]};
static bool anim_hazardspikesleft_577_initialized;
class HazardSpikesLeft_577 : public Active
{
public:
    HazardSpikesLeft_577(int x, int y) : Active(x, y, HazardSpikesLeft_577_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Left", 18);
#endif
        this->animations = &anim_hazardspikesleft_577;
        if (!anim_hazardspikesleft_577_initialized) {
            anim_hazardspikesleft_577_initialized = true;
            images_hazardspikesleft_577_0_0[0] = get_internal_image(107);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesleft_577(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesLeft_577(x, y);
}
static Image* images_hazardspikesright_578_0_0[1];
static Direction direction_hazardspikesright_578_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright_578_0_0, 1};
static Animation anim_hazardspikesright_578_0 = {&direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, NULL, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0, &direction_hazardspikesright_578_0_0};
static Animation * anim_array_hazardspikesright_578[1] = {&anim_hazardspikesright_578_0};
static Animations anim_hazardspikesright_578 = {1, &anim_array_hazardspikesright_578[0]};
static bool anim_hazardspikesright_578_initialized;
class HazardSpikesRight_578 : public Active
{
public:
    HazardSpikesRight_578(int x, int y) : Active(x, y, HazardSpikesRight_578_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right", 19);
#endif
        this->animations = &anim_hazardspikesright_578;
        if (!anim_hazardspikesright_578_initialized) {
            anim_hazardspikesright_578_initialized = true;
            images_hazardspikesright_578_0_0[0] = get_internal_image(127);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright_578(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight_578(x, y);
}
static Image* images_monitorkeystone_579_0_0[8];
static Direction direction_monitorkeystone_579_0_0 = {0, 50, 50, 0, 1, images_monitorkeystone_579_0_0, 8};
static Image* images_monitorkeystone_579_0_1[8];
static Direction direction_monitorkeystone_579_0_1 = {1, 50, 50, 0, 1, images_monitorkeystone_579_0_1, 8};
static Image* images_monitorkeystone_579_0_2[8];
static Direction direction_monitorkeystone_579_0_2 = {2, 50, 50, 0, 1, images_monitorkeystone_579_0_2, 8};
static Image* images_monitorkeystone_579_0_3[8];
static Direction direction_monitorkeystone_579_0_3 = {3, 50, 50, 0, 1, images_monitorkeystone_579_0_3, 8};
static Image* images_monitorkeystone_579_0_4[8];
static Direction direction_monitorkeystone_579_0_4 = {4, 50, 50, 0, 1, images_monitorkeystone_579_0_4, 8};
static Animation anim_monitorkeystone_579_0 = {&direction_monitorkeystone_579_0_0, &direction_monitorkeystone_579_0_1, &direction_monitorkeystone_579_0_2, &direction_monitorkeystone_579_0_3, &direction_monitorkeystone_579_0_4, &direction_monitorkeystone_579_0_4, &direction_monitorkeystone_579_0_4, &direction_monitorkeystone_579_0_4, &direction_monitorkeystone_579_0_4, &direction_monitorkeystone_579_0_4, &direction_monitorkeystone_579_0_4, &direction_monitorkeystone_579_0_4, &direction_monitorkeystone_579_0_4, &direction_monitorkeystone_579_0_4, &direction_monitorkeystone_579_0_4, &direction_monitorkeystone_579_0_4, &direction_monitorkeystone_579_0_4, &direction_monitorkeystone_579_0_4, NULL, &direction_monitorkeystone_579_0_0, &direction_monitorkeystone_579_0_0, &direction_monitorkeystone_579_0_0, &direction_monitorkeystone_579_0_0, &direction_monitorkeystone_579_0_0, &direction_monitorkeystone_579_0_0, &direction_monitorkeystone_579_0_0, &direction_monitorkeystone_579_0_0, &direction_monitorkeystone_579_0_0, &direction_monitorkeystone_579_0_0, &direction_monitorkeystone_579_0_0, &direction_monitorkeystone_579_0_0, &direction_monitorkeystone_579_0_0};
static Animation * anim_array_monitorkeystone_579[1] = {&anim_monitorkeystone_579_0};
static Animations anim_monitorkeystone_579 = {1, &anim_array_monitorkeystone_579[0]};
static bool anim_monitorkeystone_579_initialized;
class MonitorKeystone_579 : public Active
{
public:
    MonitorKeystone_579(int x, int y) : Active(x, y, MonitorKeystone_579_type)
    {
        // qualifiers: 14, 16, 24, 29
#ifndef NDEBUG
        name = std::string("Monitor_Keystone", 16);
#endif
        this->animations = &anim_monitorkeystone_579;
        if (!anim_monitorkeystone_579_initialized) {
            anim_monitorkeystone_579_initialized = true;
            images_monitorkeystone_579_0_0[0] = get_internal_image(27);
            images_monitorkeystone_579_0_0[1] = get_internal_image(271);
            images_monitorkeystone_579_0_0[2] = get_internal_image(287);
            images_monitorkeystone_579_0_0[3] = get_internal_image(421);
            images_monitorkeystone_579_0_0[4] = get_internal_image(422);
            images_monitorkeystone_579_0_0[5] = get_internal_image(443);
            images_monitorkeystone_579_0_0[6] = get_internal_image(572);
            images_monitorkeystone_579_0_0[7] = get_internal_image(27);
            images_monitorkeystone_579_0_1[0] = get_internal_image(2966);
            images_monitorkeystone_579_0_1[1] = get_internal_image(2079);
            images_monitorkeystone_579_0_1[2] = get_internal_image(2968);
            images_monitorkeystone_579_0_1[3] = get_internal_image(3032);
            images_monitorkeystone_579_0_1[4] = get_internal_image(3090);
            images_monitorkeystone_579_0_1[5] = get_internal_image(3526);
            images_monitorkeystone_579_0_1[6] = get_internal_image(3829);
            images_monitorkeystone_579_0_1[7] = get_internal_image(2966);
            images_monitorkeystone_579_0_2[0] = get_internal_image(3836);
            images_monitorkeystone_579_0_2[1] = get_internal_image(6110);
            images_monitorkeystone_579_0_2[2] = get_internal_image(6116);
            images_monitorkeystone_579_0_2[3] = get_internal_image(7321);
            images_monitorkeystone_579_0_2[4] = get_internal_image(7477);
            images_monitorkeystone_579_0_2[5] = get_internal_image(11587);
            images_monitorkeystone_579_0_2[6] = get_internal_image(11754);
            images_monitorkeystone_579_0_2[7] = get_internal_image(3836);
            images_monitorkeystone_579_0_3[0] = get_internal_image(11756);
            images_monitorkeystone_579_0_3[1] = get_internal_image(11755);
            images_monitorkeystone_579_0_3[2] = get_internal_image(11757);
            images_monitorkeystone_579_0_3[3] = get_internal_image(11758);
            images_monitorkeystone_579_0_3[4] = get_internal_image(11759);
            images_monitorkeystone_579_0_3[5] = get_internal_image(11760);
            images_monitorkeystone_579_0_3[6] = get_internal_image(11761);
            images_monitorkeystone_579_0_3[7] = get_internal_image(11756);
            images_monitorkeystone_579_0_4[0] = get_internal_image(11762);
            images_monitorkeystone_579_0_4[1] = get_internal_image(11763);
            images_monitorkeystone_579_0_4[2] = get_internal_image(11764);
            images_monitorkeystone_579_0_4[3] = get_internal_image(11765);
            images_monitorkeystone_579_0_4[4] = get_internal_image(11766);
            images_monitorkeystone_579_0_4[5] = get_internal_image(11767);
            images_monitorkeystone_579_0_4[6] = get_internal_image(11768);
            images_monitorkeystone_579_0_4[7] = get_internal_image(11762);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 12);
        alterables->values.set(3, 2);
    }
};
FrameObject * create_monitorkeystone_579(int x, int y)
{
    return new (Active::pool.create()) MonitorKeystone_579(x, y);
}
static Image* images_monitorbomb_580_0_0[1];
static Direction direction_monitorbomb_580_0_0 = {0, 15, 15, 0, -1, images_monitorbomb_580_0_0, 1};
static Animation anim_monitorbomb_580_0 = {&direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, NULL, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0, &direction_monitorbomb_580_0_0};
static Image* images_monitorbomb_580_7_0[5];
static Direction direction_monitorbomb_580_7_0 = {0, 25, 25, 0, -1, images_monitorbomb_580_7_0, 5};
static Animation anim_monitorbomb_580_7 = {&direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, NULL, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0, &direction_monitorbomb_580_7_0};
static Animation * anim_array_monitorbomb_580[8] = {&anim_monitorbomb_580_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_monitorbomb_580_7};
static Animations anim_monitorbomb_580 = {8, &anim_array_monitorbomb_580[0]};
static bool anim_monitorbomb_580_initialized;
class MonitorBomb_580 : public Active
{
public:
    MonitorBomb_580(int x, int y) : Active(x, y, MonitorBomb_580_type)
    {
        // qualifiers: 14, 16, 24, 29
#ifndef NDEBUG
        name = std::string("Monitor_Bomb", 12);
#endif
        this->animations = &anim_monitorbomb_580;
        if (!anim_monitorbomb_580_initialized) {
            anim_monitorbomb_580_initialized = true;
            images_monitorbomb_580_0_0[0] = get_internal_image(9702);
            images_monitorbomb_580_7_0[0] = get_internal_image(9702);
            images_monitorbomb_580_7_0[1] = get_internal_image(9711);
            images_monitorbomb_580_7_0[2] = get_internal_image(10212);
            images_monitorbomb_580_7_0[3] = get_internal_image(9702);
            images_monitorbomb_580_7_0[4] = get_internal_image(9702);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 9);
        alterables->values.set(3, -3);
    }
};
FrameObject * create_monitorbomb_580(int x, int y)
{
    return new (Active::pool.create()) MonitorBomb_580(x, y);
}
static Image* images_guitimer_581_0_0[8];
static Direction direction_guitimer_581_0_0 = {0, 0, 0, 0, -1, images_guitimer_581_0_0, 8};
static Image* images_guitimer_581_0_1[1];
static Direction direction_guitimer_581_0_1 = {1, 0, 0, 0, -1, images_guitimer_581_0_1, 1};
static Image* images_guitimer_581_0_2[1];
static Direction direction_guitimer_581_0_2 = {2, 50, 50, 0, 1, images_guitimer_581_0_2, 1};
static Image* images_guitimer_581_0_3[1];
static Direction direction_guitimer_581_0_3 = {3, 50, 50, 0, 1, images_guitimer_581_0_3, 1};
static Animation anim_guitimer_581_0 = {&direction_guitimer_581_0_0, &direction_guitimer_581_0_1, &direction_guitimer_581_0_2, &direction_guitimer_581_0_3, &direction_guitimer_581_0_3, &direction_guitimer_581_0_3, &direction_guitimer_581_0_3, &direction_guitimer_581_0_3, &direction_guitimer_581_0_3, &direction_guitimer_581_0_3, &direction_guitimer_581_0_3, &direction_guitimer_581_0_3, &direction_guitimer_581_0_3, &direction_guitimer_581_0_3, &direction_guitimer_581_0_3, &direction_guitimer_581_0_3, &direction_guitimer_581_0_3, &direction_guitimer_581_0_3, &direction_guitimer_581_0_0, &direction_guitimer_581_0_0, &direction_guitimer_581_0_0, &direction_guitimer_581_0_0, &direction_guitimer_581_0_0, &direction_guitimer_581_0_0, &direction_guitimer_581_0_0, &direction_guitimer_581_0_0, &direction_guitimer_581_0_0, &direction_guitimer_581_0_0, &direction_guitimer_581_0_0, &direction_guitimer_581_0_0, &direction_guitimer_581_0_0, &direction_guitimer_581_0_0};
static Animation * anim_array_guitimer_581[1] = {&anim_guitimer_581_0};
static Animations anim_guitimer_581 = {1, &anim_array_guitimer_581[0]};
static bool anim_guitimer_581_initialized;
class GUITimer_581 : public Active
{
public:
    GUITimer_581(int x, int y) : Active(x, y, GUITimer_581_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Timer", 9);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_guitimer_581;
        if (!anim_guitimer_581_initialized) {
            anim_guitimer_581_initialized = true;
            images_guitimer_581_0_0[0] = get_internal_image(4556);
            images_guitimer_581_0_0[1] = get_internal_image(5036);
            images_guitimer_581_0_0[2] = get_internal_image(5033);
            images_guitimer_581_0_0[3] = get_internal_image(5035);
            images_guitimer_581_0_0[4] = get_internal_image(4633);
            images_guitimer_581_0_0[5] = get_internal_image(5032);
            images_guitimer_581_0_0[6] = get_internal_image(5021);
            images_guitimer_581_0_0[7] = get_internal_image(4982);
            images_guitimer_581_0_1[0] = get_internal_image(4634);
            images_guitimer_581_0_2[0] = get_internal_image(586);
            images_guitimer_581_0_3[0] = get_internal_image(307);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_guitimer_581(int x, int y)
{
    return new (Active::pool.create()) GUITimer_581(x, y);
}
class DialogData_582 : public Text
{
public:
    DialogData_582(int x, int y) : Text(x, y, DialogData_582_type)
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
        add_line(std::string("01 00 li_02_07 So what are you doing out here\? The skies haven't been safe for days.", 84));
        add_line(std::string("05 00 to_01_10 Someone is about to steal the Kingdom Stone, and I have to stop them.", 84));
        add_line(std::string("01 00 li_02_08 The Kingdom Stone\? That's impossible!", 52));
        add_line(std::string("02 18 ca_02_07 Yeah, only I could steal it!", 43));
        add_line(std::string("01 06 li_02_09 Pff, you wish.", 29));
        add_line(std::string("05 00 to_01_11 It's already happening. Mayor Zao is sending troops in disguise to the ancient temple. I have to warn them!", 122));
        add_line(std::string("01 27 li_02_10 Carol and I are pretty fast. We could run over there for you.", 76));
        add_line(std::string("05 00 to_01_12 Seriously\?", 25));
        add_line(std::string("02 09 ca_02_08 Yep! I've got a motorcycle! And she's a dragon! They're like, super fast!", 88));
        add_line(std::string("01 57 li_02_11 Darn straight!", 29));
        add_line(std::string("05 00 to_01_13 Well... It's worth a shot! Hurry over there, before it's too late!", 81));
        add_line(std::string("02 36 ca_02_09 What about you\?", 30));
        add_line(std::string("05 00 to_01_14 I'll catch up with you as soon as I find all my stuff.", 69));
        add_line(std::string("01 27 li_02_12 Right! C'mon Carol!", 34));
        add_line(std::string("01 39 li_02_13 I'm sorry about running off on you back there...", 63));
        add_line(std::string("02 42 ca_02_10 Yeah, well, it happens...", 40));
        add_line(std::string("02 36 ca_02_11 We can trust this guy, right\?", 44));
        add_line(std::string("01 39 li_02_14 Well, what if he's telling the truth\? What if the stone really can be taken\? You know what'll happen then, right\?", 128));
        add_line(std::string("02 00 ca_02_12 No more Charge-ups\?", 34));
        add_line(std::string("01 00 li_02_15 Exactly.", 23));
        add_line(std::string("01 27 li_02b10 Carol and I are pretty fast. We could run right", 62));
        add_line(std::string("01 00 li_08_01 Hello\?", 21));
        add_line(std::string("07 xx go_03_00 Hello. Uh... This is General Gong.", 49));
        add_line(std::string("01 57 li_08_02 Hey! Up and at 'em! We've got adventuring to do!", 63));
        add_line(std::string("02 51 ca_09_01 Five more minutes...", 35));
        add_line(std::string("03 03 mi_05_02 Good morning Carol!", 34));
        add_line(std::string("05 00 to_04_01 I was wondering when you'd be awake.", 51));
        add_line(std::string("01 03 li_08_04 You can blame Carol for that. She sleeps for like, half a day.", 77));
        add_line(std::string("02 21 ca_09_03 Totally worth it!", 32));
        add_line(std::string("01 03 li_08_05 Well anyway, I got a call from that big panda guy I told you about. He's gonna help us.", 102));
        add_line(std::string("05 00 to_04_02 When is he coming\?", 33));
        add_line(std::string("01 03 li_08_06 Actually, we have to go meet him. He'll be waiting for us north of here.", 87));
        add_line(std::string("05 00 to_04_03 Perfect. I fixed my radar last night, so we can use it to find the meeting point.", 96));
        add_line(std::string("01 27 li_08_07 Great! Ready, girls\?", 35));
        add_line(std::string("02 12 ca_09_04 Aye aye, Captain!", 32));
        add_line(std::string("03 42 mi_05_03 To adventure!", 28));
        add_line(std::string("01 03 li_08b05 Well anyway, I got a big call from that big panda guy I told y", 77));
        create_alterables();
    }
};
FrameObject * create_dialogdata_582(int x, int y)
{
    return new (Text::pool.create()) DialogData_582(x, y);
}
static Image* images_dialogbox_583_0_0[5];
static Direction direction_dialogbox_583_0_0 = {0, 0, 0, 0, 1, images_dialogbox_583_0_0, 5};
static Animation anim_dialogbox_583_0 = {&direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, NULL, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0, &direction_dialogbox_583_0_0};
static Animation * anim_array_dialogbox_583[1] = {&anim_dialogbox_583_0};
static Animations anim_dialogbox_583 = {1, &anim_array_dialogbox_583[0]};
static bool anim_dialogbox_583_initialized;
class DialogBox_583 : public Active
{
public:
    DialogBox_583(int x, int y) : Active(x, y, DialogBox_583_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Dialog_Box", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_dialogbox_583;
        if (!anim_dialogbox_583_initialized) {
            anim_dialogbox_583_initialized = true;
            images_dialogbox_583_0_0[0] = get_internal_image(2505);
            images_dialogbox_583_0_0[1] = get_internal_image(2603);
            images_dialogbox_583_0_0[2] = get_internal_image(3848);
            images_dialogbox_583_0_0[3] = get_internal_image(12856);
            images_dialogbox_583_0_0[4] = get_internal_image(5128);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 172);
    }
};
FrameObject * create_dialogbox_583(int x, int y)
{
    return new (Active::pool.create()) DialogBox_583(x, y);
}
static Image* images_dialogbox2_584_0_0[15];
static Direction direction_dialogbox2_584_0_0 = {0, 0, 0, 0, 1, images_dialogbox2_584_0_0, 15};
static Animation anim_dialogbox2_584_0 = {&direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, NULL, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0, &direction_dialogbox2_584_0_0};
static Animation * anim_array_dialogbox2_584[1] = {&anim_dialogbox2_584_0};
static Animations anim_dialogbox2_584 = {1, &anim_array_dialogbox2_584[0]};
static bool anim_dialogbox2_584_initialized;
class DialogBox2_584 : public Active
{
public:
    DialogBox2_584(int x, int y) : Active(x, y, DialogBox2_584_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Dialog_Box 2", 12);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_dialogbox2_584;
        if (!anim_dialogbox2_584_initialized) {
            anim_dialogbox2_584_initialized = true;
            images_dialogbox2_584_0_0[0] = get_internal_image(15925);
            images_dialogbox2_584_0_0[1] = get_internal_image(15910);
            images_dialogbox2_584_0_0[2] = get_internal_image(15912);
            images_dialogbox2_584_0_0[3] = get_internal_image(15913);
            images_dialogbox2_584_0_0[4] = get_internal_image(15914);
            images_dialogbox2_584_0_0[5] = get_internal_image(15915);
            images_dialogbox2_584_0_0[6] = get_internal_image(15916);
            images_dialogbox2_584_0_0[7] = get_internal_image(15917);
            images_dialogbox2_584_0_0[8] = get_internal_image(15918);
            images_dialogbox2_584_0_0[9] = get_internal_image(15919);
            images_dialogbox2_584_0_0[10] = get_internal_image(15920);
            images_dialogbox2_584_0_0[11] = get_internal_image(15921);
            images_dialogbox2_584_0_0[12] = get_internal_image(15922);
            images_dialogbox2_584_0_0[13] = get_internal_image(15923);
            images_dialogbox2_584_0_0[14] = get_internal_image(15924);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_dialogbox2_584(int x, int y)
{
    return new (Active::pool.create()) DialogBox2_584(x, y);
}
static Image* images_dialogarrow_585_0_0[3];
static Direction direction_dialogarrow_585_0_0 = {0, 8, 8, 0, -1, images_dialogarrow_585_0_0, 3};
static Image* images_dialogarrow_585_0_8[1];
static Direction direction_dialogarrow_585_0_8 = {8, 50, 50, 0, 1, images_dialogarrow_585_0_8, 1};
static Animation anim_dialogarrow_585_0 = {&direction_dialogarrow_585_0_0, &direction_dialogarrow_585_0_0, &direction_dialogarrow_585_0_0, &direction_dialogarrow_585_0_0, NULL, &direction_dialogarrow_585_0_8, &direction_dialogarrow_585_0_8, &direction_dialogarrow_585_0_8, &direction_dialogarrow_585_0_8, &direction_dialogarrow_585_0_8, &direction_dialogarrow_585_0_8, &direction_dialogarrow_585_0_8, &direction_dialogarrow_585_0_8, &direction_dialogarrow_585_0_8, &direction_dialogarrow_585_0_8, &direction_dialogarrow_585_0_8, &direction_dialogarrow_585_0_8, &direction_dialogarrow_585_0_8, &direction_dialogarrow_585_0_8, &direction_dialogarrow_585_0_8, NULL, &direction_dialogarrow_585_0_0, &direction_dialogarrow_585_0_0, &direction_dialogarrow_585_0_0, &direction_dialogarrow_585_0_0, &direction_dialogarrow_585_0_0, &direction_dialogarrow_585_0_0, &direction_dialogarrow_585_0_0, &direction_dialogarrow_585_0_0, &direction_dialogarrow_585_0_0, &direction_dialogarrow_585_0_0, &direction_dialogarrow_585_0_0};
static Animation * anim_array_dialogarrow_585[1] = {&anim_dialogarrow_585_0};
static Animations anim_dialogarrow_585 = {1, &anim_array_dialogarrow_585[0]};
static bool anim_dialogarrow_585_initialized;
class DialogArrow_585 : public Active
{
public:
    DialogArrow_585(int x, int y) : Active(x, y, DialogArrow_585_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Dialog_Arrow", 12);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_dialogarrow_585;
        if (!anim_dialogarrow_585_initialized) {
            anim_dialogarrow_585_initialized = true;
            images_dialogarrow_585_0_0[0] = get_internal_image(13370);
            images_dialogarrow_585_0_0[1] = get_internal_image(13371);
            images_dialogarrow_585_0_0[2] = get_internal_image(13373);
            images_dialogarrow_585_0_8[0] = get_internal_image(2339);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_dialogarrow_585(int x, int y)
{
    return new (Active::pool.create()) DialogArrow_585(x, y);
}
class DialogText_586 : public TextBlitter
{
public:
    DialogText_586(int x, int y) : TextBlitter(x, y, DialogText_586_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Dialog_Text", 11);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 296;
        height = 61;
        char_width = 8;
        char_height = 20;
        x_spacing = 0;
        y_spacing = 0;
        char_offset = 0;
        x_off = 0;
        y_off = 0;
        image = get_internal_image(5259);
        image_width = 256;
        alignment = ALIGN_LEFT | ALIGN_TOP;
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
        set_text(std::string("...", 3));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_dialogtext_586(int x, int y)
{
    return new (TextBlitter::pool.create()) DialogText_586(x, y);
}
class LocationName_587 : public TextBlitter
{
public:
    LocationName_587(int x, int y) : TextBlitter(x, y, LocationName_587_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Location name", 13);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 240;
        height = 40;
        char_width = 8;
        char_height = 20;
        x_spacing = 0;
        y_spacing = 0;
        char_offset = 0;
        x_off = 0;
        y_off = 0;
        image = get_internal_image(5259);
        image_width = 256;
        alignment = ALIGN_LEFT | ALIGN_TOP;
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
        set_text(std::string());
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_locationname_587(int x, int y)
{
    return new (TextBlitter::pool.create()) LocationName_587(x, y);
}
static Image* images_dialogbox_588_0_0[1];
static Direction direction_dialogbox_588_0_0 = {0, 50, 50, 0, 1, images_dialogbox_588_0_0, 1};
static Animation anim_dialogbox_588_0 = {&direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, NULL, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0, &direction_dialogbox_588_0_0};
static Image* images_dialogbox_588_5_0[2];
static Direction direction_dialogbox_588_5_0 = {0, 50, 50, 0, 1, images_dialogbox_588_5_0, 2};
static Animation anim_dialogbox_588_5 = {&direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, NULL, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0, &direction_dialogbox_588_5_0};
static Animation * anim_array_dialogbox_588[6] = {&anim_dialogbox_588_0, NULL, NULL, NULL, NULL, &anim_dialogbox_588_5};
static Animations anim_dialogbox_588 = {6, &anim_array_dialogbox_588[0]};
static bool anim_dialogbox_588_initialized;
class DialogBox_588 : public Active
{
public:
    DialogBox_588(int x, int y) : Active(x, y, DialogBox_588_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("DialogBox", 9);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_dialogbox_588;
        if (!anim_dialogbox_588_initialized) {
            anim_dialogbox_588_initialized = true;
            images_dialogbox_588_0_0[0] = get_internal_image(2853);
            images_dialogbox_588_5_0[0] = get_internal_image(2854);
            images_dialogbox_588_5_0[1] = get_internal_image(2855);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_dialogbox_588(int x, int y)
{
    return new (Active::pool.create()) DialogBox_588(x, y);
}
class DialogText_589 : public Text
{
public:
    DialogText_589(int x, int y) : Text(x, y, DialogText_589_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("DialogText", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 320;
        height = 40;
        blend_color = Color(255, 255, 255);
        bold = false;
        italic = false;
        font_name = std::string("Comic Sans MS", 13);
        font = get_font(10, 0);
        alignment = ALIGN_HCENTER | ALIGN_VCENTER;
        add_line(std::string("Text", 4));
        create_alterables();
    }
};
FrameObject * create_dialogtext_589(int x, int y)
{
    return new (Text::pool.create()) DialogText_589(x, y);
}
class LevelParallaxPiece0_590 : public SystemBox
{
public:
    LevelParallaxPiece0_590(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_590_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(789);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_590(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_590(x, y);
}
class LevelParallaxPiece1_591 : public SystemBox
{
public:
    LevelParallaxPiece1_591(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_591_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 1", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 128;
        image = get_internal_image(784);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_591(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_591(x, y);
}
class LevelParallaxPiece2_592 : public SystemBox
{
public:
    LevelParallaxPiece2_592(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_592_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(782);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_592(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_592(x, y);
}
static Image* images_brevonimage_593_0_0[1];
static Direction direction_brevonimage_593_0_0 = {0, 50, 50, 0, 1, images_brevonimage_593_0_0, 1};
static Animation anim_brevonimage_593_0 = {&direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, NULL, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0, &direction_brevonimage_593_0_0};
static Animation * anim_array_brevonimage_593[1] = {&anim_brevonimage_593_0};
static Animations anim_brevonimage_593 = {1, &anim_array_brevonimage_593[0]};
static bool anim_brevonimage_593_initialized;
class BrevonImage_593 : public Active
{
public:
    BrevonImage_593(int x, int y) : Active(x, y, BrevonImage_593_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Image", 12);
#endif
        this->animations = &anim_brevonimage_593;
        if (!anim_brevonimage_593_initialized) {
            anim_brevonimage_593_initialized = true;
            images_brevonimage_593_0_0[0] = get_internal_image(10693);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonimage_593(int x, int y)
{
    return new (Active::pool.create()) BrevonImage_593(x, y);
}
static Image* images_lightspark2_594_0_0[1];
static Direction direction_lightspark2_594_0_0 = {0, 50, 50, 0, 1, images_lightspark2_594_0_0, 1};
static Animation anim_lightspark2_594_0 = {&direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, NULL, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0, &direction_lightspark2_594_0_0};
static Animation * anim_array_lightspark2_594[1] = {&anim_lightspark2_594_0};
static Animations anim_lightspark2_594 = {1, &anim_array_lightspark2_594[0]};
static bool anim_lightspark2_594_initialized;
class LightSpark2_594 : public Active
{
public:
    LightSpark2_594(int x, int y) : Active(x, y, LightSpark2_594_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Light spark 2", 13);
#endif
        this->animations = &anim_lightspark2_594;
        if (!anim_lightspark2_594_initialized) {
            anim_lightspark2_594_initialized = true;
            images_lightspark2_594_0_0[0] = get_internal_image(1188);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        set_direction(8);
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
        alterables->values.set(0, 128);
    }
};
FrameObject * create_lightspark2_594(int x, int y)
{
    return new (Active::pool.create()) LightSpark2_594(x, y);
}
static Image* images_endingsparkle_595_0_0[22];
static Direction direction_endingsparkle_595_0_0 = {0, 50, 50, 0, -1, images_endingsparkle_595_0_0, 22};
static Animation anim_endingsparkle_595_0 = {&direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, NULL, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0, &direction_endingsparkle_595_0_0};
static Animation * anim_array_endingsparkle_595[1] = {&anim_endingsparkle_595_0};
static Animations anim_endingsparkle_595 = {1, &anim_array_endingsparkle_595[0]};
static bool anim_endingsparkle_595_initialized;
class EndingSparkle_595 : public Active
{
public:
    EndingSparkle_595(int x, int y) : Active(x, y, EndingSparkle_595_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("EndingSparkle", 13);
#endif
        this->animations = &anim_endingsparkle_595;
        if (!anim_endingsparkle_595_initialized) {
            anim_endingsparkle_595_initialized = true;
            images_endingsparkle_595_0_0[0] = get_internal_image(7954);
            images_endingsparkle_595_0_0[1] = get_internal_image(3730);
            images_endingsparkle_595_0_0[2] = get_internal_image(3731);
            images_endingsparkle_595_0_0[3] = get_internal_image(3730);
            images_endingsparkle_595_0_0[4] = get_internal_image(381);
            images_endingsparkle_595_0_0[5] = get_internal_image(3171);
            images_endingsparkle_595_0_0[6] = get_internal_image(3522);
            images_endingsparkle_595_0_0[7] = get_internal_image(3177);
            images_endingsparkle_595_0_0[8] = get_internal_image(3706);
            images_endingsparkle_595_0_0[9] = get_internal_image(3707);
            images_endingsparkle_595_0_0[10] = get_internal_image(3708);
            images_endingsparkle_595_0_0[11] = get_internal_image(3727);
            images_endingsparkle_595_0_0[12] = get_internal_image(3728);
            images_endingsparkle_595_0_0[13] = get_internal_image(3728);
            images_endingsparkle_595_0_0[14] = get_internal_image(3727);
            images_endingsparkle_595_0_0[15] = get_internal_image(3708);
            images_endingsparkle_595_0_0[16] = get_internal_image(3707);
            images_endingsparkle_595_0_0[17] = get_internal_image(3706);
            images_endingsparkle_595_0_0[18] = get_internal_image(3177);
            images_endingsparkle_595_0_0[19] = get_internal_image(3522);
            images_endingsparkle_595_0_0[20] = get_internal_image(3171);
            images_endingsparkle_595_0_0[21] = get_internal_image(381);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(4, 10);
    }
};
FrameObject * create_endingsparkle_595(int x, int y)
{
    return new (Active::pool.create()) EndingSparkle_595(x, y);
}
static Image* images_creditstorquerocket_596_0_0[1];
static Direction direction_creditstorquerocket_596_0_0 = {0, 50, 50, 0, 1, images_creditstorquerocket_596_0_0, 1};
static Animation anim_creditstorquerocket_596_0 = {&direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, NULL, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0, &direction_creditstorquerocket_596_0_0};
static Animation * anim_array_creditstorquerocket_596[1] = {&anim_creditstorquerocket_596_0};
static Animations anim_creditstorquerocket_596 = {1, &anim_array_creditstorquerocket_596[0]};
static bool anim_creditstorquerocket_596_initialized;
class CreditsTorqueRocket_596 : public Active
{
public:
    CreditsTorqueRocket_596(int x, int y) : Active(x, y, CreditsTorqueRocket_596_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Credits_TorqueRocket", 20);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_creditstorquerocket_596;
        if (!anim_creditstorquerocket_596_initialized) {
            anim_creditstorquerocket_596_initialized = true;
            images_creditstorquerocket_596_0_0[0] = get_internal_image(181);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_creditstorquerocket_596(int x, int y)
{
    return new (Active::pool.create()) CreditsTorqueRocket_596(x, y);
}
class LevelParallaxPiece3_597 : public SystemBox
{
public:
    LevelParallaxPiece3_597(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_597_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 446;
        image = get_internal_image(779);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_597(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_597(x, y);
}
class LevelParallaxPiece4_598 : public SystemBox
{
public:
    LevelParallaxPiece4_598(int x, int y) : SystemBox(x, y, LevelParallaxPiece4_598_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 4", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 175;
        image = get_internal_image(778);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece4_598(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece4_598(x, y);
}
class Backdrop4_599 : public Backdrop
{
public:
    Backdrop4_599(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_4
        manager.frame->back_instances[BACK_ID_BACKDROP_4].push_back(this);
#endif
        image = get_internal_image(13359);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop4_599(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop4_599(x, y);
}
static Image* images_objecttent_600_0_0[1];
static Direction direction_objecttent_600_0_0 = {0, 0, 0, 0, 1, images_objecttent_600_0_0, 1};
static Animation anim_objecttent_600_0 = {&direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, NULL, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0, &direction_objecttent_600_0_0};
static Animation * anim_array_objecttent_600[1] = {&anim_objecttent_600_0};
static Animations anim_objecttent_600 = {1, &anim_array_objecttent_600[0]};
static bool anim_objecttent_600_initialized;
class ObjectTent_600 : public Active
{
public:
    ObjectTent_600(int x, int y) : Active(x, y, ObjectTent_600_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Tent", 11);
#endif
        this->animations = &anim_objecttent_600;
        if (!anim_objecttent_600_initialized) {
            anim_objecttent_600_initialized = true;
            images_objecttent_600_0_0[0] = get_internal_image(6774);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objecttent_600(int x, int y)
{
    return new (Active::pool.create()) ObjectTent_600(x, y);
}
static Image* images_objecttentlight_601_0_0[1];
static Direction direction_objecttentlight_601_0_0 = {0, 0, 0, 0, 1, images_objecttentlight_601_0_0, 1};
static Animation anim_objecttentlight_601_0 = {&direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, NULL, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0, &direction_objecttentlight_601_0_0};
static Animation * anim_array_objecttentlight_601[1] = {&anim_objecttentlight_601_0};
static Animations anim_objecttentlight_601 = {1, &anim_array_objecttentlight_601[0]};
static bool anim_objecttentlight_601_initialized;
class ObjectTentLight_601 : public Active
{
public:
    ObjectTentLight_601(int x, int y) : Active(x, y, ObjectTentLight_601_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TentLight", 16);
#endif
        this->animations = &anim_objecttentlight_601;
        if (!anim_objecttentlight_601_initialized) {
            anim_objecttentlight_601_initialized = true;
            images_objecttentlight_601_0_0[0] = get_internal_image(8263);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objecttentlight_601(int x, int y)
{
    return new (Active::pool.create()) ObjectTentLight_601(x, y);
}
static Image* images_objecttent2_602_0_0[1];
static Direction direction_objecttent2_602_0_0 = {0, 50, 50, 0, 1, images_objecttent2_602_0_0, 1};
static Animation anim_objecttent2_602_0 = {&direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, NULL, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0, &direction_objecttent2_602_0_0};
static Animation * anim_array_objecttent2_602[1] = {&anim_objecttent2_602_0};
static Animations anim_objecttent2_602 = {1, &anim_array_objecttent2_602[0]};
static bool anim_objecttent2_602_initialized;
class ObjectTent2_602 : public Active
{
public:
    ObjectTent2_602(int x, int y) : Active(x, y, ObjectTent2_602_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Tent 2", 13);
#endif
        this->animations = &anim_objecttent2_602;
        if (!anim_objecttent2_602_initialized) {
            anim_objecttent2_602_initialized = true;
            images_objecttent2_602_0_0[0] = get_internal_image(6771);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objecttent2_602(int x, int y)
{
    return new (Active::pool.create()) ObjectTent2_602(x, y);
}
class HouseFloor_603 : public Backdrop
{
public:
    HouseFloor_603(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Floor", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_FLOOR
        manager.frame->back_instances[BACK_ID_HOUSE_FLOOR].push_back(this);
#endif
        image = get_internal_image(14436);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_housefloor_603(int x, int y)
{
    return new (Backdrop::pool.create()) HouseFloor_603(x, y);
}
class LevelParallaxPiece5_604 : public SystemBox
{
public:
    LevelParallaxPiece5_604(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_604_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 184;
        image = get_internal_image(3020);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_604(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_604(x, y);
}
class LevelParallaxPiece6_605 : public SystemBox
{
public:
    LevelParallaxPiece6_605(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_605_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 136;
        height = 80;
        image = get_internal_image(3021);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_605(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_605(x, y);
}
class Backdrop6_606 : public Backdrop
{
public:
    Backdrop6_606(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_6
        manager.frame->back_instances[BACK_ID_BACKDROP_6].push_back(this);
#endif
        image = get_internal_image(3773);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop6_606(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop6_606(x, y);
}
class Backdrop7_607 : public Backdrop
{
public:
    Backdrop7_607(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_7
        manager.frame->back_instances[BACK_ID_BACKDROP_7].push_back(this);
#endif
        image = get_internal_image(3847);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop7_607(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop7_607(x, y);
}
class Backdrop8_608 : public Backdrop
{
public:
    Backdrop8_608(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_8
        manager.frame->back_instances[BACK_ID_BACKDROP_8].push_back(this);
#endif
        image = get_internal_image(3868);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop8_608(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop8_608(x, y);
}
class Backdrop_609 : public Backdrop
{
public:
    Backdrop_609(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(14358);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_609(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_609(x, y);
}
class Backdrop13_610 : public Backdrop
{
public:
    Backdrop13_610(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 13", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_13
        manager.frame->back_instances[BACK_ID_BACKDROP_13].push_back(this);
#endif
        image = get_internal_image(14360);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop13_610(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop13_610(x, y);
}
class JCDirt1_611 : public Backdrop
{
public:
    JCDirt1_611(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT1
        manager.frame->back_instances[BACK_ID_JC_DIRT1].push_back(this);
#endif
        image = get_internal_image(9216);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcdirt1_611(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt1_611(x, y);
}
class Dirt2_612 : public Backdrop
{
public:
    Dirt2_612(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dirt 2", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DIRT_2
        manager.frame->back_instances[BACK_ID_DIRT_2].push_back(this);
#endif
        image = get_internal_image(104);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dirt2_612(int x, int y)
{
    return new (Backdrop::pool.create()) Dirt2_612(x, y);
}
class RMGrass6_613 : public Backdrop
{
public:
    RMGrass6_613(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS6
        manager.frame->back_instances[BACK_ID_RM_GRASS6].push_back(this);
#endif
        image = get_internal_image(3009);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmgrass6_613(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass6_613(x, y);
}
class Dirt3_614 : public Backdrop
{
public:
    Dirt3_614(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dirt 3", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DIRT_3
        manager.frame->back_instances[BACK_ID_DIRT_3].push_back(this);
#endif
        image = get_internal_image(975);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dirt3_614(int x, int y)
{
    return new (Backdrop::pool.create()) Dirt3_614(x, y);
}
