#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class LevelBackdrop09_943 : public Backdrop
{
public:
    LevelBackdrop09_943(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_09", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_09
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_09].push_back(this);
#endif
        image = get_internal_image(689);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_levelbackdrop09_943(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop09_943(x, y);
}
class DVRockSlope4_944 : public Backdrop
{
public:
    DVRockSlope4_944(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE_4
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE_4].push_back(this);
#endif
        image = get_internal_image(8940);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope4_944(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope4_944(x, y);
}
class DVRockSlope4_945 : public Backdrop
{
public:
    DVRockSlope4_945(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE4
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE4].push_back(this);
#endif
        image = get_internal_image(8105);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope4_945(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope4_945(x, y);
}
class DVRockSlope9_946 : public Backdrop
{
public:
    DVRockSlope9_946(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope9", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE9
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE9].push_back(this);
#endif
        image = get_internal_image(6295);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope9_946(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope9_946(x, y);
}
class DVWall6_947 : public Backdrop
{
public:
    DVWall6_947(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Wall 6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALL_6
        manager.frame->back_instances[BACK_ID_DV_WALL_6].push_back(this);
#endif
        image = get_internal_image(73);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvwall6_947(int x, int y)
{
    return new (Backdrop::pool.create()) DVWall6_947(x, y);
}
class DVRockEdge2_948 : public Backdrop
{
public:
    DVRockEdge2_948(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockEdge2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKEDGE2
        manager.frame->back_instances[BACK_ID_DV_ROCKEDGE2].push_back(this);
#endif
        image = get_internal_image(5730);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvrockedge2_948(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockEdge2_948(x, y);
}
class DVRockEdge1_949 : public Backdrop
{
public:
    DVRockEdge1_949(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockEdge1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKEDGE1
        manager.frame->back_instances[BACK_ID_DV_ROCKEDGE1].push_back(this);
#endif
        image = get_internal_image(2543);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvrockedge1_949(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockEdge1_949(x, y);
}
class DVRockSlope11_950 : public Backdrop
{
public:
    DVRockSlope11_950(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope11", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE11
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE11].push_back(this);
#endif
        image = get_internal_image(4771);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope11_950(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope11_950(x, y);
}
class DVFloorCurveRight_951 : public Backdrop
{
public:
    DVFloorCurveRight_951(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_FloorCurveRight", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_FLOORCURVERIGHT
        manager.frame->back_instances[BACK_ID_DV_FLOORCURVERIGHT].push_back(this);
#endif
        image = get_internal_image(623);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvfloorcurveright_951(int x, int y)
{
    return new (Backdrop::pool.create()) DVFloorCurveRight_951(x, y);
}
class DVRockSlope12_952 : public Backdrop
{
public:
    DVRockSlope12_952(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope12", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE12
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE12].push_back(this);
#endif
        image = get_internal_image(5701);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope12_952(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope12_952(x, y);
}
class DVFloorCurveLeft_953 : public Backdrop
{
public:
    DVFloorCurveLeft_953(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_FloorCurveLeft", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_FLOORCURVELEFT
        manager.frame->back_instances[BACK_ID_DV_FLOORCURVELEFT].push_back(this);
#endif
        image = get_internal_image(594);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvfloorcurveleft_953(int x, int y)
{
    return new (Backdrop::pool.create()) DVFloorCurveLeft_953(x, y);
}
class DVRockSlope2_954 : public Backdrop
{
public:
    DVRockSlope2_954(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE2
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE2].push_back(this);
#endif
        image = get_internal_image(2547);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvrockslope2_954(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope2_954(x, y);
}
class DVRockSlope10_955 : public Backdrop
{
public:
    DVRockSlope10_955(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope10", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE10
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE10].push_back(this);
#endif
        image = get_internal_image(366);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope10_955(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope10_955(x, y);
}
class DVRockSlope5_956 : public Backdrop
{
public:
    DVRockSlope5_956(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE5
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE5].push_back(this);
#endif
        image = get_internal_image(5740);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope5_956(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope5_956(x, y);
}
class DVRockSlope6_957 : public Backdrop
{
public:
    DVRockSlope6_957(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE6
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE6].push_back(this);
#endif
        image = get_internal_image(6673);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope6_957(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope6_957(x, y);
}
class DVLadder_958 : public Backdrop
{
public:
    DVLadder_958(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Ladder", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_LADDER
        manager.frame->back_instances[BACK_ID_DV_LADDER].push_back(this);
#endif
        image = get_internal_image(5270);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_dvladder_958(int x, int y)
{
    return new (Backdrop::pool.create()) DVLadder_958(x, y);
}
class DVCeilingOverlay_959 : public Backdrop
{
public:
    DVCeilingOverlay_959(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Ceiling_Overlay", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CEILING_OVERLAY
        manager.frame->back_instances[BACK_ID_DV_CEILING_OVERLAY].push_back(this);
#endif
        image = get_internal_image(884);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_dvceilingoverlay_959(int x, int y)
{
    return new (Backdrop::pool.create()) DVCeilingOverlay_959(x, y);
}
class DVCeilingOverlay2_960 : public Backdrop
{
public:
    DVCeilingOverlay2_960(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Ceiling_Overlay 2", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CEILING_OVERLAY_2
        manager.frame->back_instances[BACK_ID_DV_CEILING_OVERLAY_2].push_back(this);
#endif
        image = get_internal_image(1301);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_dvceilingoverlay2_960(int x, int y)
{
    return new (Backdrop::pool.create()) DVCeilingOverlay2_960(x, y);
}
class LevelBackdrop7_961 : public Backdrop
{
public:
    LevelBackdrop7_961(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_ 7", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_7
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_7].push_back(this);
#endif
        image = get_internal_image(6382);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_levelbackdrop7_961(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop7_961(x, y);
}
class DVFloorCurveSmallLeft_962 : public Backdrop
{
public:
    DVFloorCurveSmallLeft_962(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_FloorCurveSmallLeft", 22);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_FLOORCURVESMALLLEFT
        manager.frame->back_instances[BACK_ID_DV_FLOORCURVESMALLLEFT].push_back(this);
#endif
        image = get_internal_image(5266);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvfloorcurvesmallleft_962(int x, int y)
{
    return new (Backdrop::pool.create()) DVFloorCurveSmallLeft_962(x, y);
}
class SpiralTunnel1_963 : public Backdrop
{
public:
    SpiralTunnel1_963(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SpiralTunnel 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SPIRALTUNNEL_1
        manager.frame->back_instances[BACK_ID_SPIRALTUNNEL_1].push_back(this);
#endif
        image = get_internal_image(9175);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_spiraltunnel1_963(int x, int y)
{
    return new (Backdrop::pool.create()) SpiralTunnel1_963(x, y);
}
class DVRockSlope8_964 : public Backdrop
{
public:
    DVRockSlope8_964(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope8", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE8
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE8].push_back(this);
#endif
        image = get_internal_image(6674);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope8_964(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope8_964(x, y);
}
class DVGrass8_965 : public Backdrop
{
public:
    DVGrass8_965(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Grass8", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GRASS8
        manager.frame->back_instances[BACK_ID_DV_GRASS8].push_back(this);
#endif
        image = get_internal_image(9347);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvgrass8_965(int x, int y)
{
    return new (Backdrop::pool.create()) DVGrass8_965(x, y);
}
class DVGrass7_966 : public Backdrop
{
public:
    DVGrass7_966(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Grass7", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GRASS7
        manager.frame->back_instances[BACK_ID_DV_GRASS7].push_back(this);
#endif
        image = get_internal_image(9346);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvgrass7_966(int x, int y)
{
    return new (Backdrop::pool.create()) DVGrass7_966(x, y);
}
static Image* images_minibossrailing_967_0_0[1];
static Direction direction_minibossrailing_967_0_0 = {0, 50, 50, 0, 1, images_minibossrailing_967_0_0, 1};
static Animation anim_minibossrailing_967_0 = {&direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, NULL, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0, &direction_minibossrailing_967_0_0};
static Image* images_minibossrailing_967_4_0[6];
static Direction direction_minibossrailing_967_4_0 = {0, 50, 50, 0, 1, images_minibossrailing_967_4_0, 6};
static Animation anim_minibossrailing_967_4 = {&direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, NULL, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0, &direction_minibossrailing_967_4_0};
static Animation * anim_array_minibossrailing_967[5] = {&anim_minibossrailing_967_0, NULL, NULL, NULL, &anim_minibossrailing_967_4};
static Animations anim_minibossrailing_967 = {5, &anim_array_minibossrailing_967[0]};
static bool anim_minibossrailing_967_initialized;
class MinibossRailing_967 : public Active
{
public:
    MinibossRailing_967(int x, int y) : Active(x, y, MinibossRailing_967_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_Railing", 16);
#endif
        this->animations = &anim_minibossrailing_967;
        if (!anim_minibossrailing_967_initialized) {
            anim_minibossrailing_967_initialized = true;
            images_minibossrailing_967_0_0[0] = get_internal_image(590);
            images_minibossrailing_967_4_0[0] = get_internal_image(215);
            images_minibossrailing_967_4_0[1] = get_internal_image(590);
            images_minibossrailing_967_4_0[2] = get_internal_image(215);
            images_minibossrailing_967_4_0[3] = get_internal_image(269);
            images_minibossrailing_967_4_0[4] = get_internal_image(270);
            images_minibossrailing_967_4_0[5] = get_internal_image(274);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossrailing_967(int x, int y)
{
    return new (Active::pool.create()) MinibossRailing_967(x, y);
}
static Image* images_minibossbarrier_968_0_0[1];
static Direction direction_minibossbarrier_968_0_0 = {0, 50, 50, 0, 1, images_minibossbarrier_968_0_0, 1};
static Animation anim_minibossbarrier_968_0 = {&direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, NULL, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0, &direction_minibossbarrier_968_0_0};
static Animation * anim_array_minibossbarrier_968[1] = {&anim_minibossbarrier_968_0};
static Animations anim_minibossbarrier_968 = {1, &anim_array_minibossbarrier_968[0]};
static bool anim_minibossbarrier_968_initialized;
class MinibossBarrier_968 : public Active
{
public:
    MinibossBarrier_968(int x, int y) : Active(x, y, MinibossBarrier_968_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Miniboss_Barrier", 16);
#endif
        set_visible(false);
        this->animations = &anim_minibossbarrier_968;
        if (!anim_minibossbarrier_968_initialized) {
            anim_minibossbarrier_968_initialized = true;
            images_minibossbarrier_968_0_0[0] = get_internal_image(209);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossbarrier_968(int x, int y)
{
    return new (Active::pool.create()) MinibossBarrier_968(x, y);
}
static Image* images_minibosswretchnidrightleg2_969_0_0[1];
static Direction direction_minibosswretchnidrightleg2_969_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidrightleg2_969_0_0, 1};
static Animation anim_minibosswretchnidrightleg2_969_0 = {&direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, NULL, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0, &direction_minibosswretchnidrightleg2_969_0_0};
static Animation * anim_array_minibosswretchnidrightleg2_969[1] = {&anim_minibosswretchnidrightleg2_969_0};
static Animations anim_minibosswretchnidrightleg2_969 = {1, &anim_array_minibosswretchnidrightleg2_969[0]};
static bool anim_minibosswretchnidrightleg2_969_initialized;
class MinibossWretchnidRightLeg2_969 : public Active
{
public:
    MinibossWretchnidRightLeg2_969(int x, int y) : Active(x, y, MinibossWretchnidRightLeg2_969_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidRightLeg 2", 28);
#endif
        this->animations = &anim_minibosswretchnidrightleg2_969;
        if (!anim_minibosswretchnidrightleg2_969_initialized) {
            anim_minibosswretchnidrightleg2_969_initialized = true;
            images_minibosswretchnidrightleg2_969_0_0[0] = get_internal_image(1075);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 270);
    }
};
FrameObject * create_minibosswretchnidrightleg2_969(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidRightLeg2_969(x, y);
}
static Image* images_minibosswretchnidrightleg5_970_0_0[1];
static Direction direction_minibosswretchnidrightleg5_970_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidrightleg5_970_0_0, 1};
static Animation anim_minibosswretchnidrightleg5_970_0 = {&direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, NULL, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0, &direction_minibosswretchnidrightleg5_970_0_0};
static Animation * anim_array_minibosswretchnidrightleg5_970[1] = {&anim_minibosswretchnidrightleg5_970_0};
static Animations anim_minibosswretchnidrightleg5_970 = {1, &anim_array_minibosswretchnidrightleg5_970[0]};
static bool anim_minibosswretchnidrightleg5_970_initialized;
class MinibossWretchnidRightLeg5_970 : public Active
{
public:
    MinibossWretchnidRightLeg5_970(int x, int y) : Active(x, y, MinibossWretchnidRightLeg5_970_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidRightLeg 5", 28);
#endif
        this->animations = &anim_minibosswretchnidrightleg5_970;
        if (!anim_minibosswretchnidrightleg5_970_initialized) {
            anim_minibosswretchnidrightleg5_970_initialized = true;
            images_minibosswretchnidrightleg5_970_0_0[0] = get_internal_image(1075);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 90);
    }
};
FrameObject * create_minibosswretchnidrightleg5_970(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidRightLeg5_970(x, y);
}
static Image* images_minibosswretchnidrightleg3_971_0_0[1];
static Direction direction_minibosswretchnidrightleg3_971_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidrightleg3_971_0_0, 1};
static Animation anim_minibosswretchnidrightleg3_971_0 = {&direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, NULL, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0, &direction_minibosswretchnidrightleg3_971_0_0};
static Animation * anim_array_minibosswretchnidrightleg3_971[1] = {&anim_minibosswretchnidrightleg3_971_0};
static Animations anim_minibosswretchnidrightleg3_971 = {1, &anim_array_minibosswretchnidrightleg3_971[0]};
static bool anim_minibosswretchnidrightleg3_971_initialized;
class MinibossWretchnidRightLeg3_971 : public Active
{
public:
    MinibossWretchnidRightLeg3_971(int x, int y) : Active(x, y, MinibossWretchnidRightLeg3_971_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidRightLeg 3", 28);
#endif
        this->animations = &anim_minibosswretchnidrightleg3_971;
        if (!anim_minibosswretchnidrightleg3_971_initialized) {
            anim_minibosswretchnidrightleg3_971_initialized = true;
            images_minibosswretchnidrightleg3_971_0_0[0] = get_internal_image(9356);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 180);
    }
};
FrameObject * create_minibosswretchnidrightleg3_971(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidRightLeg3_971(x, y);
}
static Image* images_minibosswretchnidrightleg6_972_0_0[1];
static Direction direction_minibosswretchnidrightleg6_972_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidrightleg6_972_0_0, 1};
static Animation anim_minibosswretchnidrightleg6_972_0 = {&direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, NULL, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0, &direction_minibosswretchnidrightleg6_972_0_0};
static Animation * anim_array_minibosswretchnidrightleg6_972[1] = {&anim_minibosswretchnidrightleg6_972_0};
static Animations anim_minibosswretchnidrightleg6_972 = {1, &anim_array_minibosswretchnidrightleg6_972[0]};
static bool anim_minibosswretchnidrightleg6_972_initialized;
class MinibossWretchnidRightLeg6_972 : public Active
{
public:
    MinibossWretchnidRightLeg6_972(int x, int y) : Active(x, y, MinibossWretchnidRightLeg6_972_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidRightLeg 6", 28);
#endif
        this->animations = &anim_minibosswretchnidrightleg6_972;
        if (!anim_minibosswretchnidrightleg6_972_initialized) {
            anim_minibosswretchnidrightleg6_972_initialized = true;
            images_minibosswretchnidrightleg6_972_0_0[0] = get_internal_image(9356);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 180);
    }
};
FrameObject * create_minibosswretchnidrightleg6_972(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidRightLeg6_972(x, y);
}
static Image* images_minibosswretchnidrightleg1_973_0_0[1];
static Direction direction_minibosswretchnidrightleg1_973_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidrightleg1_973_0_0, 1};
static Animation anim_minibosswretchnidrightleg1_973_0 = {&direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, NULL, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0, &direction_minibosswretchnidrightleg1_973_0_0};
static Animation * anim_array_minibosswretchnidrightleg1_973[1] = {&anim_minibosswretchnidrightleg1_973_0};
static Animations anim_minibosswretchnidrightleg1_973 = {1, &anim_array_minibosswretchnidrightleg1_973[0]};
static bool anim_minibosswretchnidrightleg1_973_initialized;
class MinibossWretchnidRightLeg1_973 : public Active
{
public:
    MinibossWretchnidRightLeg1_973(int x, int y) : Active(x, y, MinibossWretchnidRightLeg1_973_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidRightLeg 1", 28);
#endif
        this->animations = &anim_minibosswretchnidrightleg1_973;
        if (!anim_minibosswretchnidrightleg1_973_initialized) {
            anim_minibosswretchnidrightleg1_973_initialized = true;
            images_minibosswretchnidrightleg1_973_0_0[0] = get_internal_image(9354);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 315);
    }
};
FrameObject * create_minibosswretchnidrightleg1_973(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidRightLeg1_973(x, y);
}
static Image* images_minibosswretchnidrightleg4_974_0_0[1];
static Direction direction_minibosswretchnidrightleg4_974_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidrightleg4_974_0_0, 1};
static Animation anim_minibosswretchnidrightleg4_974_0 = {&direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, NULL, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0, &direction_minibosswretchnidrightleg4_974_0_0};
static Animation * anim_array_minibosswretchnidrightleg4_974[1] = {&anim_minibosswretchnidrightleg4_974_0};
static Animations anim_minibosswretchnidrightleg4_974 = {1, &anim_array_minibosswretchnidrightleg4_974[0]};
static bool anim_minibosswretchnidrightleg4_974_initialized;
class MinibossWretchnidRightLeg4_974 : public Active
{
public:
    MinibossWretchnidRightLeg4_974(int x, int y) : Active(x, y, MinibossWretchnidRightLeg4_974_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidRightLeg 4", 28);
#endif
        this->animations = &anim_minibosswretchnidrightleg4_974;
        if (!anim_minibosswretchnidrightleg4_974_initialized) {
            anim_minibosswretchnidrightleg4_974_initialized = true;
            images_minibosswretchnidrightleg4_974_0_0[0] = get_internal_image(9354);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 45);
    }
};
FrameObject * create_minibosswretchnidrightleg4_974(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidRightLeg4_974(x, y);
}
static Image* images_minibosswretchnidleftleg1_975_0_0[1];
static Direction direction_minibosswretchnidleftleg1_975_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidleftleg1_975_0_0, 1};
static Animation anim_minibosswretchnidleftleg1_975_0 = {&direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, NULL, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0, &direction_minibosswretchnidleftleg1_975_0_0};
static Animation * anim_array_minibosswretchnidleftleg1_975[1] = {&anim_minibosswretchnidleftleg1_975_0};
static Animations anim_minibosswretchnidleftleg1_975 = {1, &anim_array_minibosswretchnidleftleg1_975[0]};
static bool anim_minibosswretchnidleftleg1_975_initialized;
class MinibossWretchnidLeftLeg1_975 : public Active
{
public:
    MinibossWretchnidLeftLeg1_975(int x, int y) : Active(x, y, MinibossWretchnidLeftLeg1_975_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidLeftLeg 1", 27);
#endif
        this->animations = &anim_minibosswretchnidleftleg1_975;
        if (!anim_minibosswretchnidleftleg1_975_initialized) {
            anim_minibosswretchnidleftleg1_975_initialized = true;
            images_minibosswretchnidleftleg1_975_0_0[0] = get_internal_image(9354);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 225);
    }
};
FrameObject * create_minibosswretchnidleftleg1_975(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidLeftLeg1_975(x, y);
}
static Image* images_minibosswretchnidleftleg4_976_0_0[1];
static Direction direction_minibosswretchnidleftleg4_976_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidleftleg4_976_0_0, 1};
static Animation anim_minibosswretchnidleftleg4_976_0 = {&direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, NULL, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0, &direction_minibosswretchnidleftleg4_976_0_0};
static Animation * anim_array_minibosswretchnidleftleg4_976[1] = {&anim_minibosswretchnidleftleg4_976_0};
static Animations anim_minibosswretchnidleftleg4_976 = {1, &anim_array_minibosswretchnidleftleg4_976[0]};
static bool anim_minibosswretchnidleftleg4_976_initialized;
class MinibossWretchnidLeftLeg4_976 : public Active
{
public:
    MinibossWretchnidLeftLeg4_976(int x, int y) : Active(x, y, MinibossWretchnidLeftLeg4_976_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidLeftLeg 4", 27);
#endif
        this->animations = &anim_minibosswretchnidleftleg4_976;
        if (!anim_minibosswretchnidleftleg4_976_initialized) {
            anim_minibosswretchnidleftleg4_976_initialized = true;
            images_minibosswretchnidleftleg4_976_0_0[0] = get_internal_image(9354);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 135);
    }
};
FrameObject * create_minibosswretchnidleftleg4_976(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidLeftLeg4_976(x, y);
}
static Image* images_minibosswretchnidleftleg2_977_0_0[1];
static Direction direction_minibosswretchnidleftleg2_977_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidleftleg2_977_0_0, 1};
static Animation anim_minibosswretchnidleftleg2_977_0 = {&direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, NULL, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0, &direction_minibosswretchnidleftleg2_977_0_0};
static Animation * anim_array_minibosswretchnidleftleg2_977[1] = {&anim_minibosswretchnidleftleg2_977_0};
static Animations anim_minibosswretchnidleftleg2_977 = {1, &anim_array_minibosswretchnidleftleg2_977[0]};
static bool anim_minibosswretchnidleftleg2_977_initialized;
class MinibossWretchnidLeftLeg2_977 : public Active
{
public:
    MinibossWretchnidLeftLeg2_977(int x, int y) : Active(x, y, MinibossWretchnidLeftLeg2_977_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidLeftLeg 2", 27);
#endif
        this->animations = &anim_minibosswretchnidleftleg2_977;
        if (!anim_minibosswretchnidleftleg2_977_initialized) {
            anim_minibosswretchnidleftleg2_977_initialized = true;
            images_minibosswretchnidleftleg2_977_0_0[0] = get_internal_image(1075);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 270);
    }
};
FrameObject * create_minibosswretchnidleftleg2_977(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidLeftLeg2_977(x, y);
}
static Image* images_minibosswretchnidleftleg5_978_0_0[1];
static Direction direction_minibosswretchnidleftleg5_978_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidleftleg5_978_0_0, 1};
static Animation anim_minibosswretchnidleftleg5_978_0 = {&direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, NULL, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0, &direction_minibosswretchnidleftleg5_978_0_0};
static Animation * anim_array_minibosswretchnidleftleg5_978[1] = {&anim_minibosswretchnidleftleg5_978_0};
static Animations anim_minibosswretchnidleftleg5_978 = {1, &anim_array_minibosswretchnidleftleg5_978[0]};
static bool anim_minibosswretchnidleftleg5_978_initialized;
class MinibossWretchnidLeftLeg5_978 : public Active
{
public:
    MinibossWretchnidLeftLeg5_978(int x, int y) : Active(x, y, MinibossWretchnidLeftLeg5_978_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidLeftLeg 5", 27);
#endif
        this->animations = &anim_minibosswretchnidleftleg5_978;
        if (!anim_minibosswretchnidleftleg5_978_initialized) {
            anim_minibosswretchnidleftleg5_978_initialized = true;
            images_minibosswretchnidleftleg5_978_0_0[0] = get_internal_image(1075);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 90);
    }
};
FrameObject * create_minibosswretchnidleftleg5_978(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidLeftLeg5_978(x, y);
}
static Image* images_minibosswretchnidleftleg3_979_0_0[1];
static Direction direction_minibosswretchnidleftleg3_979_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidleftleg3_979_0_0, 1};
static Animation anim_minibosswretchnidleftleg3_979_0 = {&direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, NULL, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0, &direction_minibosswretchnidleftleg3_979_0_0};
static Animation * anim_array_minibosswretchnidleftleg3_979[1] = {&anim_minibosswretchnidleftleg3_979_0};
static Animations anim_minibosswretchnidleftleg3_979 = {1, &anim_array_minibosswretchnidleftleg3_979[0]};
static bool anim_minibosswretchnidleftleg3_979_initialized;
class MinibossWretchnidLeftLeg3_979 : public Active
{
public:
    MinibossWretchnidLeftLeg3_979(int x, int y) : Active(x, y, MinibossWretchnidLeftLeg3_979_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidLeftLeg 3", 27);
#endif
        this->animations = &anim_minibosswretchnidleftleg3_979;
        if (!anim_minibosswretchnidleftleg3_979_initialized) {
            anim_minibosswretchnidleftleg3_979_initialized = true;
            images_minibosswretchnidleftleg3_979_0_0[0] = get_internal_image(9356);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibosswretchnidleftleg3_979(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidLeftLeg3_979(x, y);
}
static Image* images_minibosswretchnidleftleg6_980_0_0[1];
static Direction direction_minibosswretchnidleftleg6_980_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidleftleg6_980_0_0, 1};
static Animation anim_minibosswretchnidleftleg6_980_0 = {&direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, NULL, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0, &direction_minibosswretchnidleftleg6_980_0_0};
static Animation * anim_array_minibosswretchnidleftleg6_980[1] = {&anim_minibosswretchnidleftleg6_980_0};
static Animations anim_minibosswretchnidleftleg6_980 = {1, &anim_array_minibosswretchnidleftleg6_980[0]};
static bool anim_minibosswretchnidleftleg6_980_initialized;
class MinibossWretchnidLeftLeg6_980 : public Active
{
public:
    MinibossWretchnidLeftLeg6_980(int x, int y) : Active(x, y, MinibossWretchnidLeftLeg6_980_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidLeftLeg 6", 27);
#endif
        this->animations = &anim_minibosswretchnidleftleg6_980;
        if (!anim_minibosswretchnidleftleg6_980_initialized) {
            anim_minibosswretchnidleftleg6_980_initialized = true;
            images_minibosswretchnidleftleg6_980_0_0[0] = get_internal_image(9356);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibosswretchnidleftleg6_980(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidLeftLeg6_980(x, y);
}
static Image* images_fronttree_981_0_0[1];
static Direction direction_fronttree_981_0_0 = {0, 50, 50, 0, 1, images_fronttree_981_0_0, 1};
static Animation anim_fronttree_981_0 = {&direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, NULL, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0, &direction_fronttree_981_0_0};
static Animation * anim_array_fronttree_981[1] = {&anim_fronttree_981_0};
static Animations anim_fronttree_981 = {1, &anim_array_fronttree_981[0]};
static bool anim_fronttree_981_initialized;
class FrontTree_981 : public Active
{
public:
    FrontTree_981(int x, int y) : Active(x, y, FrontTree_981_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FrontTree", 9);
#endif
        this->animations = &anim_fronttree_981;
        if (!anim_fronttree_981_initialized) {
            anim_fronttree_981_initialized = true;
            images_fronttree_981_0_0[0] = get_internal_image(9336);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fronttree_981(int x, int y)
{
    return new (Active::pool.create()) FrontTree_981(x, y);
}
static Image* images_enemyturretus_985_0_0[8];
static Direction direction_enemyturretus_985_0_0 = {0, 20, 20, 0, -1, images_enemyturretus_985_0_0, 8};
static Image* images_enemyturretus_985_0_16[8];
static Direction direction_enemyturretus_985_0_16 = {16, 20, 20, 0, -1, images_enemyturretus_985_0_16, 8};
static Animation anim_enemyturretus_985_0 = {&direction_enemyturretus_985_0_0, &direction_enemyturretus_985_0_0, &direction_enemyturretus_985_0_0, &direction_enemyturretus_985_0_0, &direction_enemyturretus_985_0_0, &direction_enemyturretus_985_0_0, &direction_enemyturretus_985_0_0, &direction_enemyturretus_985_0_0, NULL, &direction_enemyturretus_985_0_16, &direction_enemyturretus_985_0_16, &direction_enemyturretus_985_0_16, &direction_enemyturretus_985_0_16, &direction_enemyturretus_985_0_16, &direction_enemyturretus_985_0_16, &direction_enemyturretus_985_0_16, &direction_enemyturretus_985_0_16, &direction_enemyturretus_985_0_16, &direction_enemyturretus_985_0_16, &direction_enemyturretus_985_0_16, &direction_enemyturretus_985_0_16, &direction_enemyturretus_985_0_16, &direction_enemyturretus_985_0_16, &direction_enemyturretus_985_0_16, NULL, &direction_enemyturretus_985_0_0, &direction_enemyturretus_985_0_0, &direction_enemyturretus_985_0_0, &direction_enemyturretus_985_0_0, &direction_enemyturretus_985_0_0, &direction_enemyturretus_985_0_0, &direction_enemyturretus_985_0_0};
static Image* images_enemyturretus_985_7_0[15];
static Direction direction_enemyturretus_985_7_0 = {0, 25, 25, 0, 1, images_enemyturretus_985_7_0, 15};
static Image* images_enemyturretus_985_7_16[15];
static Direction direction_enemyturretus_985_7_16 = {16, 25, 25, 0, 1, images_enemyturretus_985_7_16, 15};
static Animation anim_enemyturretus_985_7 = {&direction_enemyturretus_985_7_0, &direction_enemyturretus_985_7_0, &direction_enemyturretus_985_7_0, &direction_enemyturretus_985_7_0, &direction_enemyturretus_985_7_0, &direction_enemyturretus_985_7_0, &direction_enemyturretus_985_7_0, &direction_enemyturretus_985_7_0, NULL, &direction_enemyturretus_985_7_16, &direction_enemyturretus_985_7_16, &direction_enemyturretus_985_7_16, &direction_enemyturretus_985_7_16, &direction_enemyturretus_985_7_16, &direction_enemyturretus_985_7_16, &direction_enemyturretus_985_7_16, &direction_enemyturretus_985_7_16, &direction_enemyturretus_985_7_16, &direction_enemyturretus_985_7_16, &direction_enemyturretus_985_7_16, &direction_enemyturretus_985_7_16, &direction_enemyturretus_985_7_16, &direction_enemyturretus_985_7_16, &direction_enemyturretus_985_7_16, NULL, &direction_enemyturretus_985_7_0, &direction_enemyturretus_985_7_0, &direction_enemyturretus_985_7_0, &direction_enemyturretus_985_7_0, &direction_enemyturretus_985_7_0, &direction_enemyturretus_985_7_0, &direction_enemyturretus_985_7_0};
static Image* images_enemyturretus_985_8_0[1];
static Direction direction_enemyturretus_985_8_0 = {0, 50, 50, 0, -1, images_enemyturretus_985_8_0, 1};
static Image* images_enemyturretus_985_8_16[1];
static Direction direction_enemyturretus_985_8_16 = {16, 50, 50, 0, -1, images_enemyturretus_985_8_16, 1};
static Animation anim_enemyturretus_985_8 = {&direction_enemyturretus_985_8_0, &direction_enemyturretus_985_8_0, &direction_enemyturretus_985_8_0, &direction_enemyturretus_985_8_0, &direction_enemyturretus_985_8_0, &direction_enemyturretus_985_8_0, &direction_enemyturretus_985_8_0, &direction_enemyturretus_985_8_0, NULL, &direction_enemyturretus_985_8_16, &direction_enemyturretus_985_8_16, &direction_enemyturretus_985_8_16, &direction_enemyturretus_985_8_16, &direction_enemyturretus_985_8_16, &direction_enemyturretus_985_8_16, &direction_enemyturretus_985_8_16, &direction_enemyturretus_985_8_16, &direction_enemyturretus_985_8_16, &direction_enemyturretus_985_8_16, &direction_enemyturretus_985_8_16, &direction_enemyturretus_985_8_16, &direction_enemyturretus_985_8_16, &direction_enemyturretus_985_8_16, &direction_enemyturretus_985_8_16, NULL, &direction_enemyturretus_985_8_0, &direction_enemyturretus_985_8_0, &direction_enemyturretus_985_8_0, &direction_enemyturretus_985_8_0, &direction_enemyturretus_985_8_0, &direction_enemyturretus_985_8_0, &direction_enemyturretus_985_8_0};
static Animation * anim_array_enemyturretus_985[9] = {&anim_enemyturretus_985_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyturretus_985_7, &anim_enemyturretus_985_8};
static Animations anim_enemyturretus_985 = {9, &anim_array_enemyturretus_985[0]};
static bool anim_enemyturretus_985_initialized;
class EnemyTurretus_985 : public Active
{
public:
    EnemyTurretus_985(int x, int y) : Active(x, y, EnemyTurretus_985_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Enemy_Turretus", 14);
#endif
        this->animations = &anim_enemyturretus_985;
        if (!anim_enemyturretus_985_initialized) {
            anim_enemyturretus_985_initialized = true;
            images_enemyturretus_985_0_0[0] = get_internal_image(1530);
            images_enemyturretus_985_0_0[1] = get_internal_image(1531);
            images_enemyturretus_985_0_0[2] = get_internal_image(1549);
            images_enemyturretus_985_0_0[3] = get_internal_image(1562);
            images_enemyturretus_985_0_0[4] = get_internal_image(1570);
            images_enemyturretus_985_0_0[5] = get_internal_image(1562);
            images_enemyturretus_985_0_0[6] = get_internal_image(1549);
            images_enemyturretus_985_0_0[7] = get_internal_image(1531);
            images_enemyturretus_985_0_16[0] = get_internal_image(1579);
            images_enemyturretus_985_0_16[1] = get_internal_image(1580);
            images_enemyturretus_985_0_16[2] = get_internal_image(1582);
            images_enemyturretus_985_0_16[3] = get_internal_image(1585);
            images_enemyturretus_985_0_16[4] = get_internal_image(1591);
            images_enemyturretus_985_0_16[5] = get_internal_image(1585);
            images_enemyturretus_985_0_16[6] = get_internal_image(1582);
            images_enemyturretus_985_0_16[7] = get_internal_image(1580);
            images_enemyturretus_985_7_0[0] = get_internal_image(1592);
            images_enemyturretus_985_7_0[1] = get_internal_image(1603);
            images_enemyturretus_985_7_0[2] = get_internal_image(1644);
            images_enemyturretus_985_7_0[3] = get_internal_image(1663);
            images_enemyturretus_985_7_0[4] = get_internal_image(1670);
            images_enemyturretus_985_7_0[5] = get_internal_image(1674);
            images_enemyturretus_985_7_0[6] = get_internal_image(1675);
            images_enemyturretus_985_7_0[7] = get_internal_image(1676);
            images_enemyturretus_985_7_0[8] = get_internal_image(1677);
            images_enemyturretus_985_7_0[9] = get_internal_image(1678);
            images_enemyturretus_985_7_0[10] = get_internal_image(1684);
            images_enemyturretus_985_7_0[11] = get_internal_image(1684);
            images_enemyturretus_985_7_0[12] = get_internal_image(1686);
            images_enemyturretus_985_7_0[13] = get_internal_image(1687);
            images_enemyturretus_985_7_0[14] = get_internal_image(1700);
            images_enemyturretus_985_7_16[0] = get_internal_image(1701);
            images_enemyturretus_985_7_16[1] = get_internal_image(1702);
            images_enemyturretus_985_7_16[2] = get_internal_image(1703);
            images_enemyturretus_985_7_16[3] = get_internal_image(1704);
            images_enemyturretus_985_7_16[4] = get_internal_image(1705);
            images_enemyturretus_985_7_16[5] = get_internal_image(1708);
            images_enemyturretus_985_7_16[6] = get_internal_image(1710);
            images_enemyturretus_985_7_16[7] = get_internal_image(1719);
            images_enemyturretus_985_7_16[8] = get_internal_image(1731);
            images_enemyturretus_985_7_16[9] = get_internal_image(1737);
            images_enemyturretus_985_7_16[10] = get_internal_image(1738);
            images_enemyturretus_985_7_16[11] = get_internal_image(1738);
            images_enemyturretus_985_7_16[12] = get_internal_image(1742);
            images_enemyturretus_985_7_16[13] = get_internal_image(1743);
            images_enemyturretus_985_7_16[14] = get_internal_image(1744);
            images_enemyturretus_985_8_0[0] = get_internal_image(1592);
            images_enemyturretus_985_8_16[0] = get_internal_image(1701);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(14);
        create_alterables();
        alterables->values.set(0, 8);
    }
};
FrameObject * create_enemyturretus_985(int x, int y)
{
    return new (Active::pool.create()) EnemyTurretus_985(x, y);
}
static Image* images_levelvalleyplatform1_986_0_0[1];
static Direction direction_levelvalleyplatform1_986_0_0 = {0, 100, 100, 0, 1, images_levelvalleyplatform1_986_0_0, 1};
static Animation anim_levelvalleyplatform1_986_0 = {&direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, NULL, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0, &direction_levelvalleyplatform1_986_0_0};
static Animation * anim_array_levelvalleyplatform1_986[1] = {&anim_levelvalleyplatform1_986_0};
static Animations anim_levelvalleyplatform1_986 = {1, &anim_array_levelvalleyplatform1_986[0]};
static bool anim_levelvalleyplatform1_986_initialized;
class LevelValleyPlatform1_986 : public Active
{
public:
    LevelValleyPlatform1_986(int x, int y) : Active(x, y, LevelValleyPlatform1_986_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_ValleyPlatform1", 21);
#endif
        this->animations = &anim_levelvalleyplatform1_986;
        if (!anim_levelvalleyplatform1_986_initialized) {
            anim_levelvalleyplatform1_986_initialized = true;
            images_levelvalleyplatform1_986_0_0[0] = get_internal_image(9168);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 1);
        alterables->values.set(6, 10);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelvalleyplatform1_986(int x, int y)
{
    return new (Active::pool.create()) LevelValleyPlatform1_986(x, y);
}
static Image* images_levelmovingplatform2_987_0_0[1];
static Direction direction_levelmovingplatform2_987_0_0 = {0, 50, 50, 0, 1, images_levelmovingplatform2_987_0_0, 1};
static Animation anim_levelmovingplatform2_987_0 = {&direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, NULL, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0, &direction_levelmovingplatform2_987_0_0};
static Animation * anim_array_levelmovingplatform2_987[1] = {&anim_levelmovingplatform2_987_0};
static Animations anim_levelmovingplatform2_987 = {1, &anim_array_levelmovingplatform2_987[0]};
static bool anim_levelmovingplatform2_987_initialized;
class LevelMovingPlatform2_987 : public Active
{
public:
    LevelMovingPlatform2_987(int x, int y) : Active(x, y, LevelMovingPlatform2_987_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_MovingPlatform 2", 22);
#endif
        this->animations = &anim_levelmovingplatform2_987;
        if (!anim_levelmovingplatform2_987_initialized) {
            anim_levelmovingplatform2_987_initialized = true;
            images_levelmovingplatform2_987_0_0[0] = get_internal_image(603);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 120);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelmovingplatform2_987(int x, int y)
{
    return new (Active::pool.create()) LevelMovingPlatform2_987(x, y);
}
static Image* images_halfcorkscrewleft_988_0_0[1];
static Direction direction_halfcorkscrewleft_988_0_0 = {0, 50, 50, 0, 1, images_halfcorkscrewleft_988_0_0, 1};
static Animation anim_halfcorkscrewleft_988_0 = {&direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, NULL, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0, &direction_halfcorkscrewleft_988_0_0};
static Animation * anim_array_halfcorkscrewleft_988[1] = {&anim_halfcorkscrewleft_988_0};
static Animations anim_halfcorkscrewleft_988 = {1, &anim_array_halfcorkscrewleft_988[0]};
static bool anim_halfcorkscrewleft_988_initialized;
class HalfCorkscrewLeft_988 : public Active
{
public:
    HalfCorkscrewLeft_988(int x, int y) : Active(x, y, HalfCorkscrewLeft_988_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("HalfCorkscrew_Left", 18);
#endif
        set_visible(false);
        this->animations = &anim_halfcorkscrewleft_988;
        if (!anim_halfcorkscrewleft_988_initialized) {
            anim_halfcorkscrewleft_988_initialized = true;
            images_halfcorkscrewleft_988_0_0[0] = get_internal_image(231);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 80);
        alterables->values.set(3, 240);
        alterables->values.set(5, 100);
    }
};
FrameObject * create_halfcorkscrewleft_988(int x, int y)
{
    return new (Active::pool.create()) HalfCorkscrewLeft_988(x, y);
}
static Image* images_halfcorkscrewright_989_0_0[1];
static Direction direction_halfcorkscrewright_989_0_0 = {0, 50, 50, 0, 1, images_halfcorkscrewright_989_0_0, 1};
static Animation anim_halfcorkscrewright_989_0 = {&direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, NULL, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0, &direction_halfcorkscrewright_989_0_0};
static Animation * anim_array_halfcorkscrewright_989[1] = {&anim_halfcorkscrewright_989_0};
static Animations anim_halfcorkscrewright_989 = {1, &anim_array_halfcorkscrewright_989[0]};
static bool anim_halfcorkscrewright_989_initialized;
class HalfCorkscrewRight_989 : public Active
{
public:
    HalfCorkscrewRight_989(int x, int y) : Active(x, y, HalfCorkscrewRight_989_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("HalfCorkscrew_Right", 19);
#endif
        set_visible(false);
        this->animations = &anim_halfcorkscrewright_989;
        if (!anim_halfcorkscrewright_989_initialized) {
            anim_halfcorkscrewright_989_initialized = true;
            images_halfcorkscrewright_989_0_0[0] = get_internal_image(932);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 80);
        alterables->values.set(3, 240);
        alterables->values.set(5, 100);
    }
};
FrameObject * create_halfcorkscrewright_989(int x, int y)
{
    return new (Active::pool.create()) HalfCorkscrewRight_989(x, y);
}
static Image* images_enemygansekijr_991_0_0[1];
static Direction direction_enemygansekijr_991_0_0 = {0, 50, 50, 0, 1, images_enemygansekijr_991_0_0, 1};
static Image* images_enemygansekijr_991_0_16[1];
static Direction direction_enemygansekijr_991_0_16 = {16, 50, 50, 0, 1, images_enemygansekijr_991_0_16, 1};
static Animation anim_enemygansekijr_991_0 = {&direction_enemygansekijr_991_0_0, &direction_enemygansekijr_991_0_0, &direction_enemygansekijr_991_0_0, &direction_enemygansekijr_991_0_0, &direction_enemygansekijr_991_0_0, &direction_enemygansekijr_991_0_0, &direction_enemygansekijr_991_0_0, &direction_enemygansekijr_991_0_0, NULL, &direction_enemygansekijr_991_0_16, &direction_enemygansekijr_991_0_16, &direction_enemygansekijr_991_0_16, &direction_enemygansekijr_991_0_16, &direction_enemygansekijr_991_0_16, &direction_enemygansekijr_991_0_16, &direction_enemygansekijr_991_0_16, &direction_enemygansekijr_991_0_16, &direction_enemygansekijr_991_0_16, &direction_enemygansekijr_991_0_16, &direction_enemygansekijr_991_0_16, &direction_enemygansekijr_991_0_16, &direction_enemygansekijr_991_0_16, &direction_enemygansekijr_991_0_16, &direction_enemygansekijr_991_0_16, NULL, &direction_enemygansekijr_991_0_0, &direction_enemygansekijr_991_0_0, &direction_enemygansekijr_991_0_0, &direction_enemygansekijr_991_0_0, &direction_enemygansekijr_991_0_0, &direction_enemygansekijr_991_0_0, &direction_enemygansekijr_991_0_0};
static Image* images_enemygansekijr_991_1_0[4];
static Direction direction_enemygansekijr_991_1_0 = {0, 25, 25, 0, -1, images_enemygansekijr_991_1_0, 4};
static Image* images_enemygansekijr_991_1_16[4];
static Direction direction_enemygansekijr_991_1_16 = {16, 25, 25, 0, -1, images_enemygansekijr_991_1_16, 4};
static Animation anim_enemygansekijr_991_1 = {&direction_enemygansekijr_991_1_0, &direction_enemygansekijr_991_1_0, &direction_enemygansekijr_991_1_0, &direction_enemygansekijr_991_1_0, &direction_enemygansekijr_991_1_0, &direction_enemygansekijr_991_1_0, &direction_enemygansekijr_991_1_0, &direction_enemygansekijr_991_1_0, NULL, &direction_enemygansekijr_991_1_16, &direction_enemygansekijr_991_1_16, &direction_enemygansekijr_991_1_16, &direction_enemygansekijr_991_1_16, &direction_enemygansekijr_991_1_16, &direction_enemygansekijr_991_1_16, &direction_enemygansekijr_991_1_16, &direction_enemygansekijr_991_1_16, &direction_enemygansekijr_991_1_16, &direction_enemygansekijr_991_1_16, &direction_enemygansekijr_991_1_16, &direction_enemygansekijr_991_1_16, &direction_enemygansekijr_991_1_16, &direction_enemygansekijr_991_1_16, &direction_enemygansekijr_991_1_16, NULL, &direction_enemygansekijr_991_1_0, &direction_enemygansekijr_991_1_0, &direction_enemygansekijr_991_1_0, &direction_enemygansekijr_991_1_0, &direction_enemygansekijr_991_1_0, &direction_enemygansekijr_991_1_0, &direction_enemygansekijr_991_1_0};
static Image* images_enemygansekijr_991_8_0[1];
static Direction direction_enemygansekijr_991_8_0 = {0, 50, 50, 0, -1, images_enemygansekijr_991_8_0, 1};
static Image* images_enemygansekijr_991_8_16[1];
static Direction direction_enemygansekijr_991_8_16 = {16, 50, 50, 0, -1, images_enemygansekijr_991_8_16, 1};
static Animation anim_enemygansekijr_991_8 = {&direction_enemygansekijr_991_8_0, &direction_enemygansekijr_991_8_0, &direction_enemygansekijr_991_8_0, &direction_enemygansekijr_991_8_0, &direction_enemygansekijr_991_8_0, &direction_enemygansekijr_991_8_0, &direction_enemygansekijr_991_8_0, &direction_enemygansekijr_991_8_0, NULL, &direction_enemygansekijr_991_8_16, &direction_enemygansekijr_991_8_16, &direction_enemygansekijr_991_8_16, &direction_enemygansekijr_991_8_16, &direction_enemygansekijr_991_8_16, &direction_enemygansekijr_991_8_16, &direction_enemygansekijr_991_8_16, &direction_enemygansekijr_991_8_16, &direction_enemygansekijr_991_8_16, &direction_enemygansekijr_991_8_16, &direction_enemygansekijr_991_8_16, &direction_enemygansekijr_991_8_16, &direction_enemygansekijr_991_8_16, &direction_enemygansekijr_991_8_16, &direction_enemygansekijr_991_8_16, NULL, &direction_enemygansekijr_991_8_0, &direction_enemygansekijr_991_8_0, &direction_enemygansekijr_991_8_0, &direction_enemygansekijr_991_8_0, &direction_enemygansekijr_991_8_0, &direction_enemygansekijr_991_8_0, &direction_enemygansekijr_991_8_0};
static Image* images_enemygansekijr_991_10_0[6];
static Direction direction_enemygansekijr_991_10_0 = {0, 25, 25, 5, 1, images_enemygansekijr_991_10_0, 6};
static Image* images_enemygansekijr_991_10_16[6];
static Direction direction_enemygansekijr_991_10_16 = {16, 25, 25, 5, 1, images_enemygansekijr_991_10_16, 6};
static Animation anim_enemygansekijr_991_10 = {&direction_enemygansekijr_991_10_0, &direction_enemygansekijr_991_10_0, &direction_enemygansekijr_991_10_0, &direction_enemygansekijr_991_10_0, &direction_enemygansekijr_991_10_0, &direction_enemygansekijr_991_10_0, &direction_enemygansekijr_991_10_0, &direction_enemygansekijr_991_10_0, NULL, &direction_enemygansekijr_991_10_16, &direction_enemygansekijr_991_10_16, &direction_enemygansekijr_991_10_16, &direction_enemygansekijr_991_10_16, &direction_enemygansekijr_991_10_16, &direction_enemygansekijr_991_10_16, &direction_enemygansekijr_991_10_16, &direction_enemygansekijr_991_10_16, &direction_enemygansekijr_991_10_16, &direction_enemygansekijr_991_10_16, &direction_enemygansekijr_991_10_16, &direction_enemygansekijr_991_10_16, &direction_enemygansekijr_991_10_16, &direction_enemygansekijr_991_10_16, &direction_enemygansekijr_991_10_16, NULL, &direction_enemygansekijr_991_10_0, &direction_enemygansekijr_991_10_0, &direction_enemygansekijr_991_10_0, &direction_enemygansekijr_991_10_0, &direction_enemygansekijr_991_10_0, &direction_enemygansekijr_991_10_0, &direction_enemygansekijr_991_10_0};
static Image* images_enemygansekijr_991_11_0[7];
static Direction direction_enemygansekijr_991_11_0 = {0, 25, 25, 6, 6, images_enemygansekijr_991_11_0, 7};
static Image* images_enemygansekijr_991_11_16[7];
static Direction direction_enemygansekijr_991_11_16 = {16, 25, 25, 6, 6, images_enemygansekijr_991_11_16, 7};
static Animation anim_enemygansekijr_991_11 = {&direction_enemygansekijr_991_11_0, &direction_enemygansekijr_991_11_0, &direction_enemygansekijr_991_11_0, &direction_enemygansekijr_991_11_0, &direction_enemygansekijr_991_11_0, &direction_enemygansekijr_991_11_0, &direction_enemygansekijr_991_11_0, &direction_enemygansekijr_991_11_0, NULL, &direction_enemygansekijr_991_11_16, &direction_enemygansekijr_991_11_16, &direction_enemygansekijr_991_11_16, &direction_enemygansekijr_991_11_16, &direction_enemygansekijr_991_11_16, &direction_enemygansekijr_991_11_16, &direction_enemygansekijr_991_11_16, &direction_enemygansekijr_991_11_16, &direction_enemygansekijr_991_11_16, &direction_enemygansekijr_991_11_16, &direction_enemygansekijr_991_11_16, &direction_enemygansekijr_991_11_16, &direction_enemygansekijr_991_11_16, &direction_enemygansekijr_991_11_16, &direction_enemygansekijr_991_11_16, NULL, &direction_enemygansekijr_991_11_0, &direction_enemygansekijr_991_11_0, &direction_enemygansekijr_991_11_0, &direction_enemygansekijr_991_11_0, &direction_enemygansekijr_991_11_0, &direction_enemygansekijr_991_11_0, &direction_enemygansekijr_991_11_0};
static Animation * anim_array_enemygansekijr_991[12] = {&anim_enemygansekijr_991_0, &anim_enemygansekijr_991_1, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemygansekijr_991_8, NULL, &anim_enemygansekijr_991_10, &anim_enemygansekijr_991_11};
static Animations anim_enemygansekijr_991 = {12, &anim_array_enemygansekijr_991[0]};
static bool anim_enemygansekijr_991_initialized;
class EnemyGansekiJr_991 : public Active
{
public:
    EnemyGansekiJr_991(int x, int y) : Active(x, y, EnemyGansekiJr_991_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Enemy_GansekiJr", 15);
#endif
        this->animations = &anim_enemygansekijr_991;
        if (!anim_enemygansekijr_991_initialized) {
            anim_enemygansekijr_991_initialized = true;
            images_enemygansekijr_991_0_0[0] = get_internal_image(4998);
            images_enemygansekijr_991_0_16[0] = get_internal_image(5001);
            images_enemygansekijr_991_1_0[0] = get_internal_image(5018);
            images_enemygansekijr_991_1_0[1] = get_internal_image(5014);
            images_enemygansekijr_991_1_0[2] = get_internal_image(5019);
            images_enemygansekijr_991_1_0[3] = get_internal_image(5016);
            images_enemygansekijr_991_1_16[0] = get_internal_image(5017);
            images_enemygansekijr_991_1_16[1] = get_internal_image(5037);
            images_enemygansekijr_991_1_16[2] = get_internal_image(5038);
            images_enemygansekijr_991_1_16[3] = get_internal_image(5039);
            images_enemygansekijr_991_8_0[0] = get_internal_image(5003);
            images_enemygansekijr_991_8_16[0] = get_internal_image(5012);
            images_enemygansekijr_991_10_0[0] = get_internal_image(5009);
            images_enemygansekijr_991_10_0[1] = get_internal_image(5005);
            images_enemygansekijr_991_10_0[2] = get_internal_image(5007);
            images_enemygansekijr_991_10_0[3] = get_internal_image(4998);
            images_enemygansekijr_991_10_0[4] = get_internal_image(5007);
            images_enemygansekijr_991_10_0[5] = get_internal_image(4998);
            images_enemygansekijr_991_10_16[0] = get_internal_image(5011);
            images_enemygansekijr_991_10_16[1] = get_internal_image(5010);
            images_enemygansekijr_991_10_16[2] = get_internal_image(5000);
            images_enemygansekijr_991_10_16[3] = get_internal_image(5001);
            images_enemygansekijr_991_10_16[4] = get_internal_image(5000);
            images_enemygansekijr_991_10_16[5] = get_internal_image(5001);
            images_enemygansekijr_991_11_0[0] = get_internal_image(4998);
            images_enemygansekijr_991_11_0[1] = get_internal_image(5007);
            images_enemygansekijr_991_11_0[2] = get_internal_image(4998);
            images_enemygansekijr_991_11_0[3] = get_internal_image(5007);
            images_enemygansekijr_991_11_0[4] = get_internal_image(5005);
            images_enemygansekijr_991_11_0[5] = get_internal_image(5009);
            images_enemygansekijr_991_11_0[6] = get_internal_image(5003);
            images_enemygansekijr_991_11_16[0] = get_internal_image(5001);
            images_enemygansekijr_991_11_16[1] = get_internal_image(5000);
            images_enemygansekijr_991_11_16[2] = get_internal_image(5001);
            images_enemygansekijr_991_11_16[3] = get_internal_image(5000);
            images_enemygansekijr_991_11_16[4] = get_internal_image(5010);
            images_enemygansekijr_991_11_16[5] = get_internal_image(5011);
            images_enemygansekijr_991_11_16[6] = get_internal_image(5012);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(14);
        create_alterables();
        alterables->values.set(0, 8);
        alterables->values.set(1, 5);
    }
};
FrameObject * create_enemygansekijr_991(int x, int y)
{
    return new (Active::pool.create()) EnemyGansekiJr_991(x, y);
}
static Image* images_enemydragonfly_992_0_0[15];
static Direction direction_enemydragonfly_992_0_0 = {0, 50, 50, 0, -1, images_enemydragonfly_992_0_0, 15};
static Image* images_enemydragonfly_992_0_16[15];
static Direction direction_enemydragonfly_992_0_16 = {16, 50, 50, 0, -1, images_enemydragonfly_992_0_16, 15};
static Animation anim_enemydragonfly_992_0 = {&direction_enemydragonfly_992_0_0, &direction_enemydragonfly_992_0_0, &direction_enemydragonfly_992_0_0, &direction_enemydragonfly_992_0_0, &direction_enemydragonfly_992_0_0, &direction_enemydragonfly_992_0_0, &direction_enemydragonfly_992_0_0, &direction_enemydragonfly_992_0_0, NULL, &direction_enemydragonfly_992_0_16, &direction_enemydragonfly_992_0_16, &direction_enemydragonfly_992_0_16, &direction_enemydragonfly_992_0_16, &direction_enemydragonfly_992_0_16, &direction_enemydragonfly_992_0_16, &direction_enemydragonfly_992_0_16, &direction_enemydragonfly_992_0_16, &direction_enemydragonfly_992_0_16, &direction_enemydragonfly_992_0_16, &direction_enemydragonfly_992_0_16, &direction_enemydragonfly_992_0_16, &direction_enemydragonfly_992_0_16, &direction_enemydragonfly_992_0_16, &direction_enemydragonfly_992_0_16, NULL, &direction_enemydragonfly_992_0_0, &direction_enemydragonfly_992_0_0, &direction_enemydragonfly_992_0_0, &direction_enemydragonfly_992_0_0, &direction_enemydragonfly_992_0_0, &direction_enemydragonfly_992_0_0, &direction_enemydragonfly_992_0_0};
static Image* images_enemydragonfly_992_8_0[1];
static Direction direction_enemydragonfly_992_8_0 = {0, 50, 50, 0, -1, images_enemydragonfly_992_8_0, 1};
static Image* images_enemydragonfly_992_8_16[1];
static Direction direction_enemydragonfly_992_8_16 = {16, 50, 50, 0, -1, images_enemydragonfly_992_8_16, 1};
static Animation anim_enemydragonfly_992_8 = {&direction_enemydragonfly_992_8_0, &direction_enemydragonfly_992_8_0, &direction_enemydragonfly_992_8_0, &direction_enemydragonfly_992_8_0, &direction_enemydragonfly_992_8_0, &direction_enemydragonfly_992_8_0, &direction_enemydragonfly_992_8_0, &direction_enemydragonfly_992_8_0, NULL, &direction_enemydragonfly_992_8_16, &direction_enemydragonfly_992_8_16, &direction_enemydragonfly_992_8_16, &direction_enemydragonfly_992_8_16, &direction_enemydragonfly_992_8_16, &direction_enemydragonfly_992_8_16, &direction_enemydragonfly_992_8_16, &direction_enemydragonfly_992_8_16, &direction_enemydragonfly_992_8_16, &direction_enemydragonfly_992_8_16, &direction_enemydragonfly_992_8_16, &direction_enemydragonfly_992_8_16, &direction_enemydragonfly_992_8_16, &direction_enemydragonfly_992_8_16, &direction_enemydragonfly_992_8_16, NULL, &direction_enemydragonfly_992_8_0, &direction_enemydragonfly_992_8_0, &direction_enemydragonfly_992_8_0, &direction_enemydragonfly_992_8_0, &direction_enemydragonfly_992_8_0, &direction_enemydragonfly_992_8_0, &direction_enemydragonfly_992_8_0};
static Image* images_enemydragonfly_992_9_0[3];
static Direction direction_enemydragonfly_992_9_0 = {0, 50, 50, 0, -1, images_enemydragonfly_992_9_0, 3};
static Image* images_enemydragonfly_992_9_16[3];
static Direction direction_enemydragonfly_992_9_16 = {16, 50, 50, 0, -1, images_enemydragonfly_992_9_16, 3};
static Animation anim_enemydragonfly_992_9 = {&direction_enemydragonfly_992_9_0, &direction_enemydragonfly_992_9_0, &direction_enemydragonfly_992_9_0, &direction_enemydragonfly_992_9_0, &direction_enemydragonfly_992_9_0, &direction_enemydragonfly_992_9_0, &direction_enemydragonfly_992_9_0, &direction_enemydragonfly_992_9_0, NULL, &direction_enemydragonfly_992_9_16, &direction_enemydragonfly_992_9_16, &direction_enemydragonfly_992_9_16, &direction_enemydragonfly_992_9_16, &direction_enemydragonfly_992_9_16, &direction_enemydragonfly_992_9_16, &direction_enemydragonfly_992_9_16, &direction_enemydragonfly_992_9_16, &direction_enemydragonfly_992_9_16, &direction_enemydragonfly_992_9_16, &direction_enemydragonfly_992_9_16, &direction_enemydragonfly_992_9_16, &direction_enemydragonfly_992_9_16, &direction_enemydragonfly_992_9_16, &direction_enemydragonfly_992_9_16, NULL, &direction_enemydragonfly_992_9_0, &direction_enemydragonfly_992_9_0, &direction_enemydragonfly_992_9_0, &direction_enemydragonfly_992_9_0, &direction_enemydragonfly_992_9_0, &direction_enemydragonfly_992_9_0, &direction_enemydragonfly_992_9_0};
static Image* images_enemydragonfly_992_10_0[4];
static Direction direction_enemydragonfly_992_10_0 = {0, 20, 20, 0, 1, images_enemydragonfly_992_10_0, 4};
static Image* images_enemydragonfly_992_10_16[4];
static Direction direction_enemydragonfly_992_10_16 = {16, 20, 20, 0, 1, images_enemydragonfly_992_10_16, 4};
static Animation anim_enemydragonfly_992_10 = {&direction_enemydragonfly_992_10_0, &direction_enemydragonfly_992_10_0, &direction_enemydragonfly_992_10_0, &direction_enemydragonfly_992_10_0, &direction_enemydragonfly_992_10_0, &direction_enemydragonfly_992_10_0, &direction_enemydragonfly_992_10_0, &direction_enemydragonfly_992_10_0, NULL, &direction_enemydragonfly_992_10_16, &direction_enemydragonfly_992_10_16, &direction_enemydragonfly_992_10_16, &direction_enemydragonfly_992_10_16, &direction_enemydragonfly_992_10_16, &direction_enemydragonfly_992_10_16, &direction_enemydragonfly_992_10_16, &direction_enemydragonfly_992_10_16, &direction_enemydragonfly_992_10_16, &direction_enemydragonfly_992_10_16, &direction_enemydragonfly_992_10_16, &direction_enemydragonfly_992_10_16, &direction_enemydragonfly_992_10_16, &direction_enemydragonfly_992_10_16, &direction_enemydragonfly_992_10_16, NULL, &direction_enemydragonfly_992_10_0, &direction_enemydragonfly_992_10_0, &direction_enemydragonfly_992_10_0, &direction_enemydragonfly_992_10_0, &direction_enemydragonfly_992_10_0, &direction_enemydragonfly_992_10_0, &direction_enemydragonfly_992_10_0};
static Image* images_enemydragonfly_992_11_0[3];
static Direction direction_enemydragonfly_992_11_0 = {0, 50, 50, 0, -1, images_enemydragonfly_992_11_0, 3};
static Image* images_enemydragonfly_992_11_16[3];
static Direction direction_enemydragonfly_992_11_16 = {16, 50, 50, 0, -1, images_enemydragonfly_992_11_16, 3};
static Animation anim_enemydragonfly_992_11 = {&direction_enemydragonfly_992_11_0, &direction_enemydragonfly_992_11_0, &direction_enemydragonfly_992_11_0, &direction_enemydragonfly_992_11_0, &direction_enemydragonfly_992_11_0, &direction_enemydragonfly_992_11_0, &direction_enemydragonfly_992_11_0, &direction_enemydragonfly_992_11_0, NULL, &direction_enemydragonfly_992_11_16, &direction_enemydragonfly_992_11_16, &direction_enemydragonfly_992_11_16, &direction_enemydragonfly_992_11_16, &direction_enemydragonfly_992_11_16, &direction_enemydragonfly_992_11_16, &direction_enemydragonfly_992_11_16, &direction_enemydragonfly_992_11_16, &direction_enemydragonfly_992_11_16, &direction_enemydragonfly_992_11_16, &direction_enemydragonfly_992_11_16, &direction_enemydragonfly_992_11_16, &direction_enemydragonfly_992_11_16, &direction_enemydragonfly_992_11_16, &direction_enemydragonfly_992_11_16, NULL, &direction_enemydragonfly_992_11_0, &direction_enemydragonfly_992_11_0, &direction_enemydragonfly_992_11_0, &direction_enemydragonfly_992_11_0, &direction_enemydragonfly_992_11_0, &direction_enemydragonfly_992_11_0, &direction_enemydragonfly_992_11_0};
static Animation * anim_array_enemydragonfly_992[12] = {&anim_enemydragonfly_992_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemydragonfly_992_8, &anim_enemydragonfly_992_9, &anim_enemydragonfly_992_10, &anim_enemydragonfly_992_11};
static Animations anim_enemydragonfly_992 = {12, &anim_array_enemydragonfly_992[0]};
static bool anim_enemydragonfly_992_initialized;
class EnemyDragonfly_992 : public Active
{
public:
    EnemyDragonfly_992(int x, int y) : Active(x, y, EnemyDragonfly_992_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Enemy_Dragonfly", 15);
#endif
        this->animations = &anim_enemydragonfly_992;
        if (!anim_enemydragonfly_992_initialized) {
            anim_enemydragonfly_992_initialized = true;
            images_enemydragonfly_992_0_0[0] = get_internal_image(951);
            images_enemydragonfly_992_0_0[1] = get_internal_image(948);
            images_enemydragonfly_992_0_0[2] = get_internal_image(968);
            images_enemydragonfly_992_0_0[3] = get_internal_image(1117);
            images_enemydragonfly_992_0_0[4] = get_internal_image(1145);
            images_enemydragonfly_992_0_0[5] = get_internal_image(991);
            images_enemydragonfly_992_0_0[6] = get_internal_image(1126);
            images_enemydragonfly_992_0_0[7] = get_internal_image(1118);
            images_enemydragonfly_992_0_0[8] = get_internal_image(1119);
            images_enemydragonfly_992_0_0[9] = get_internal_image(1135);
            images_enemydragonfly_992_0_0[10] = get_internal_image(1131);
            images_enemydragonfly_992_0_0[11] = get_internal_image(1136);
            images_enemydragonfly_992_0_0[12] = get_internal_image(1141);
            images_enemydragonfly_992_0_0[13] = get_internal_image(1140);
            images_enemydragonfly_992_0_0[14] = get_internal_image(1143);
            images_enemydragonfly_992_0_16[0] = get_internal_image(1144);
            images_enemydragonfly_992_0_16[1] = get_internal_image(1147);
            images_enemydragonfly_992_0_16[2] = get_internal_image(1148);
            images_enemydragonfly_992_0_16[3] = get_internal_image(1149);
            images_enemydragonfly_992_0_16[4] = get_internal_image(1154);
            images_enemydragonfly_992_0_16[5] = get_internal_image(1156);
            images_enemydragonfly_992_0_16[6] = get_internal_image(1178);
            images_enemydragonfly_992_0_16[7] = get_internal_image(1193);
            images_enemydragonfly_992_0_16[8] = get_internal_image(1200);
            images_enemydragonfly_992_0_16[9] = get_internal_image(1201);
            images_enemydragonfly_992_0_16[10] = get_internal_image(1232);
            images_enemydragonfly_992_0_16[11] = get_internal_image(1234);
            images_enemydragonfly_992_0_16[12] = get_internal_image(1253);
            images_enemydragonfly_992_0_16[13] = get_internal_image(1255);
            images_enemydragonfly_992_0_16[14] = get_internal_image(1256);
            images_enemydragonfly_992_8_0[0] = get_internal_image(1275);
            images_enemydragonfly_992_8_16[0] = get_internal_image(1273);
            images_enemydragonfly_992_9_0[0] = get_internal_image(1279);
            images_enemydragonfly_992_9_0[1] = get_internal_image(1288);
            images_enemydragonfly_992_9_0[2] = get_internal_image(1297);
            images_enemydragonfly_992_9_16[0] = get_internal_image(1278);
            images_enemydragonfly_992_9_16[1] = get_internal_image(1298);
            images_enemydragonfly_992_9_16[2] = get_internal_image(1299);
            images_enemydragonfly_992_10_0[0] = get_internal_image(1306);
            images_enemydragonfly_992_10_0[1] = get_internal_image(1306);
            images_enemydragonfly_992_10_0[2] = get_internal_image(1308);
            images_enemydragonfly_992_10_0[3] = get_internal_image(1308);
            images_enemydragonfly_992_10_16[0] = get_internal_image(1302);
            images_enemydragonfly_992_10_16[1] = get_internal_image(1302);
            images_enemydragonfly_992_10_16[2] = get_internal_image(1314);
            images_enemydragonfly_992_10_16[3] = get_internal_image(1314);
            images_enemydragonfly_992_11_0[0] = get_internal_image(1330);
            images_enemydragonfly_992_11_0[1] = get_internal_image(1333);
            images_enemydragonfly_992_11_0[2] = get_internal_image(1317);
            images_enemydragonfly_992_11_16[0] = get_internal_image(1315);
            images_enemydragonfly_992_11_16[1] = get_internal_image(1348);
            images_enemydragonfly_992_11_16[2] = get_internal_image(1349);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(4, -2);
    }
};
FrameObject * create_enemydragonfly_992(int x, int y)
{
    return new (Active::pool.create()) EnemyDragonfly_992(x, y);
}
static Image* images_frontrock1_995_0_0[1];
static Direction direction_frontrock1_995_0_0 = {0, 50, 50, 0, 1, images_frontrock1_995_0_0, 1};
static Animation anim_frontrock1_995_0 = {&direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, NULL, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0, &direction_frontrock1_995_0_0};
static Animation * anim_array_frontrock1_995[1] = {&anim_frontrock1_995_0};
static Animations anim_frontrock1_995 = {1, &anim_array_frontrock1_995[0]};
static bool anim_frontrock1_995_initialized;
class FrontRock1_995 : public Active
{
public:
    FrontRock1_995(int x, int y) : Active(x, y, FrontRock1_995_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FrontRock1", 10);
#endif
        this->animations = &anim_frontrock1_995;
        if (!anim_frontrock1_995_initialized) {
            anim_frontrock1_995_initialized = true;
            images_frontrock1_995_0_0[0] = get_internal_image(7639);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_frontrock1_995(int x, int y)
{
    return new (Active::pool.create()) FrontRock1_995(x, y);
}
static Image* images_bossserpentinebody_996_0_0[5];
static Direction direction_bossserpentinebody_996_0_0 = {0, 50, 50, 0, 1, images_bossserpentinebody_996_0_0, 5};
static Animation anim_bossserpentinebody_996_0 = {&direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, NULL, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0, &direction_bossserpentinebody_996_0_0};
static Animation * anim_array_bossserpentinebody_996[1] = {&anim_bossserpentinebody_996_0};
static Animations anim_bossserpentinebody_996 = {1, &anim_array_bossserpentinebody_996[0]};
static bool anim_bossserpentinebody_996_initialized;
class BossSerpentineBody_996 : public Active
{
public:
    BossSerpentineBody_996(int x, int y) : Active(x, y, BossSerpentineBody_996_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SerpentineBody", 19);
#endif
        this->animations = &anim_bossserpentinebody_996;
        if (!anim_bossserpentinebody_996_initialized) {
            anim_bossserpentinebody_996_initialized = true;
            images_bossserpentinebody_996_0_0[0] = get_internal_image(4351);
            images_bossserpentinebody_996_0_0[1] = get_internal_image(4352);
            images_bossserpentinebody_996_0_0[2] = get_internal_image(4353);
            images_bossserpentinebody_996_0_0[3] = get_internal_image(4354);
            images_bossserpentinebody_996_0_0[4] = get_internal_image(4351);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossserpentinebody_996(int x, int y)
{
    return new (Active::pool.create()) BossSerpentineBody_996(x, y);
}
static Image* images_npcserpentine_997_0_0[1];
static Direction direction_npcserpentine_997_0_0 = {0, 50, 50, 0, 1, images_npcserpentine_997_0_0, 1};
static Image* images_npcserpentine_997_0_1[1];
static Direction direction_npcserpentine_997_0_1 = {1, 50, 50, 0, 1, images_npcserpentine_997_0_1, 1};
static Image* images_npcserpentine_997_0_15[1];
static Direction direction_npcserpentine_997_0_15 = {15, 50, 50, 0, -1, images_npcserpentine_997_0_15, 1};
static Image* images_npcserpentine_997_0_16[1];
static Direction direction_npcserpentine_997_0_16 = {16, 50, 50, 0, 1, images_npcserpentine_997_0_16, 1};
static Image* images_npcserpentine_997_0_17[1];
static Direction direction_npcserpentine_997_0_17 = {17, 50, 50, 0, 1, images_npcserpentine_997_0_17, 1};
static Image* images_npcserpentine_997_0_31[1];
static Direction direction_npcserpentine_997_0_31 = {31, 50, 50, 0, -1, images_npcserpentine_997_0_31, 1};
static Animation anim_npcserpentine_997_0 = {&direction_npcserpentine_997_0_0, &direction_npcserpentine_997_0_1, &direction_npcserpentine_997_0_1, &direction_npcserpentine_997_0_1, &direction_npcserpentine_997_0_1, &direction_npcserpentine_997_0_1, &direction_npcserpentine_997_0_1, &direction_npcserpentine_997_0_1, NULL, &direction_npcserpentine_997_0_15, &direction_npcserpentine_997_0_15, &direction_npcserpentine_997_0_15, &direction_npcserpentine_997_0_15, &direction_npcserpentine_997_0_15, &direction_npcserpentine_997_0_15, &direction_npcserpentine_997_0_15, &direction_npcserpentine_997_0_16, &direction_npcserpentine_997_0_17, &direction_npcserpentine_997_0_17, &direction_npcserpentine_997_0_17, &direction_npcserpentine_997_0_17, &direction_npcserpentine_997_0_17, &direction_npcserpentine_997_0_17, &direction_npcserpentine_997_0_17, NULL, &direction_npcserpentine_997_0_31, &direction_npcserpentine_997_0_31, &direction_npcserpentine_997_0_31, &direction_npcserpentine_997_0_31, &direction_npcserpentine_997_0_31, &direction_npcserpentine_997_0_31, &direction_npcserpentine_997_0_31};
static Image* images_npcserpentine_997_1_0[8];
static Direction direction_npcserpentine_997_1_0 = {0, 25, 25, 2, -1, images_npcserpentine_997_1_0, 8};
static Image* images_npcserpentine_997_1_16[8];
static Direction direction_npcserpentine_997_1_16 = {16, 25, 25, 2, -1, images_npcserpentine_997_1_16, 8};
static Animation anim_npcserpentine_997_1 = {&direction_npcserpentine_997_1_0, &direction_npcserpentine_997_1_0, &direction_npcserpentine_997_1_0, &direction_npcserpentine_997_1_0, &direction_npcserpentine_997_1_0, &direction_npcserpentine_997_1_0, &direction_npcserpentine_997_1_0, &direction_npcserpentine_997_1_0, NULL, &direction_npcserpentine_997_1_16, &direction_npcserpentine_997_1_16, &direction_npcserpentine_997_1_16, &direction_npcserpentine_997_1_16, &direction_npcserpentine_997_1_16, &direction_npcserpentine_997_1_16, &direction_npcserpentine_997_1_16, &direction_npcserpentine_997_1_16, &direction_npcserpentine_997_1_16, &direction_npcserpentine_997_1_16, &direction_npcserpentine_997_1_16, &direction_npcserpentine_997_1_16, &direction_npcserpentine_997_1_16, &direction_npcserpentine_997_1_16, &direction_npcserpentine_997_1_16, NULL, &direction_npcserpentine_997_1_0, &direction_npcserpentine_997_1_0, &direction_npcserpentine_997_1_0, &direction_npcserpentine_997_1_0, &direction_npcserpentine_997_1_0, &direction_npcserpentine_997_1_0, &direction_npcserpentine_997_1_0};
static Image* images_npcserpentine_997_5_0[24];
static Direction direction_npcserpentine_997_5_0 = {0, 0, 0, 0, -1, images_npcserpentine_997_5_0, 24};
static Image* images_npcserpentine_997_5_4[2];
static Direction direction_npcserpentine_997_5_4 = {4, 20, 20, 0, -1, images_npcserpentine_997_5_4, 2};
static Image* images_npcserpentine_997_5_5[1];
static Direction direction_npcserpentine_997_5_5 = {5, 20, 20, 0, -1, images_npcserpentine_997_5_5, 1};
static Image* images_npcserpentine_997_5_12[2];
static Direction direction_npcserpentine_997_5_12 = {12, 20, 20, 0, -1, images_npcserpentine_997_5_12, 2};
static Image* images_npcserpentine_997_5_13[2];
static Direction direction_npcserpentine_997_5_13 = {13, 50, 50, 0, 6, images_npcserpentine_997_5_13, 2};
static Image* images_npcserpentine_997_5_14[1];
static Direction direction_npcserpentine_997_5_14 = {14, 20, 20, 0, -1, images_npcserpentine_997_5_14, 1};
static Image* images_npcserpentine_997_5_16[24];
static Direction direction_npcserpentine_997_5_16 = {16, 0, 0, 0, -1, images_npcserpentine_997_5_16, 24};
static Image* images_npcserpentine_997_5_20[2];
static Direction direction_npcserpentine_997_5_20 = {20, 20, 20, 0, -1, images_npcserpentine_997_5_20, 2};
static Image* images_npcserpentine_997_5_21[1];
static Direction direction_npcserpentine_997_5_21 = {21, 20, 20, 0, -1, images_npcserpentine_997_5_21, 1};
static Image* images_npcserpentine_997_5_28[2];
static Direction direction_npcserpentine_997_5_28 = {28, 20, 20, 0, -1, images_npcserpentine_997_5_28, 2};
static Image* images_npcserpentine_997_5_29[2];
static Direction direction_npcserpentine_997_5_29 = {29, 50, 50, 0, 6, images_npcserpentine_997_5_29, 2};
static Image* images_npcserpentine_997_5_30[1];
static Direction direction_npcserpentine_997_5_30 = {30, 20, 20, 0, -1, images_npcserpentine_997_5_30, 1};
static Animation anim_npcserpentine_997_5 = {&direction_npcserpentine_997_5_0, &direction_npcserpentine_997_5_0, NULL, &direction_npcserpentine_997_5_4, &direction_npcserpentine_997_5_4, &direction_npcserpentine_997_5_5, &direction_npcserpentine_997_5_5, &direction_npcserpentine_997_5_5, &direction_npcserpentine_997_5_5, &direction_npcserpentine_997_5_12, &direction_npcserpentine_997_5_12, &direction_npcserpentine_997_5_12, &direction_npcserpentine_997_5_12, &direction_npcserpentine_997_5_13, &direction_npcserpentine_997_5_14, NULL, &direction_npcserpentine_997_5_16, &direction_npcserpentine_997_5_16, NULL, &direction_npcserpentine_997_5_20, &direction_npcserpentine_997_5_20, &direction_npcserpentine_997_5_21, &direction_npcserpentine_997_5_21, &direction_npcserpentine_997_5_21, &direction_npcserpentine_997_5_21, &direction_npcserpentine_997_5_28, &direction_npcserpentine_997_5_28, &direction_npcserpentine_997_5_28, &direction_npcserpentine_997_5_28, &direction_npcserpentine_997_5_29, &direction_npcserpentine_997_5_30, NULL};
static Image* images_npcserpentine_997_6_0[5];
static Direction direction_npcserpentine_997_6_0 = {0, 40, 40, 0, -1, images_npcserpentine_997_6_0, 5};
static Image* images_npcserpentine_997_6_16[5];
static Direction direction_npcserpentine_997_6_16 = {16, 40, 40, 0, -1, images_npcserpentine_997_6_16, 5};
static Animation anim_npcserpentine_997_6 = {&direction_npcserpentine_997_6_0, &direction_npcserpentine_997_6_0, &direction_npcserpentine_997_6_0, &direction_npcserpentine_997_6_0, &direction_npcserpentine_997_6_0, &direction_npcserpentine_997_6_0, &direction_npcserpentine_997_6_0, &direction_npcserpentine_997_6_0, NULL, &direction_npcserpentine_997_6_16, &direction_npcserpentine_997_6_16, &direction_npcserpentine_997_6_16, &direction_npcserpentine_997_6_16, &direction_npcserpentine_997_6_16, &direction_npcserpentine_997_6_16, &direction_npcserpentine_997_6_16, &direction_npcserpentine_997_6_16, &direction_npcserpentine_997_6_16, &direction_npcserpentine_997_6_16, &direction_npcserpentine_997_6_16, &direction_npcserpentine_997_6_16, &direction_npcserpentine_997_6_16, &direction_npcserpentine_997_6_16, &direction_npcserpentine_997_6_16, NULL, &direction_npcserpentine_997_6_0, &direction_npcserpentine_997_6_0, &direction_npcserpentine_997_6_0, &direction_npcserpentine_997_6_0, &direction_npcserpentine_997_6_0, &direction_npcserpentine_997_6_0, &direction_npcserpentine_997_6_0};
static Image* images_npcserpentine_997_7_0[5];
static Direction direction_npcserpentine_997_7_0 = {0, 9, 9, 4, -1, images_npcserpentine_997_7_0, 5};
static Image* images_npcserpentine_997_7_1[5];
static Direction direction_npcserpentine_997_7_1 = {1, 9, 9, 4, -1, images_npcserpentine_997_7_1, 5};
static Image* images_npcserpentine_997_7_16[5];
static Direction direction_npcserpentine_997_7_16 = {16, 9, 9, 4, -1, images_npcserpentine_997_7_16, 5};
static Image* images_npcserpentine_997_7_17[5];
static Direction direction_npcserpentine_997_7_17 = {17, 9, 9, 4, -1, images_npcserpentine_997_7_17, 5};
static Animation anim_npcserpentine_997_7 = {&direction_npcserpentine_997_7_0, &direction_npcserpentine_997_7_1, &direction_npcserpentine_997_7_1, &direction_npcserpentine_997_7_1, &direction_npcserpentine_997_7_1, &direction_npcserpentine_997_7_1, &direction_npcserpentine_997_7_1, &direction_npcserpentine_997_7_1, &direction_npcserpentine_997_7_1, &direction_npcserpentine_997_7_16, &direction_npcserpentine_997_7_16, &direction_npcserpentine_997_7_16, &direction_npcserpentine_997_7_16, &direction_npcserpentine_997_7_16, &direction_npcserpentine_997_7_16, &direction_npcserpentine_997_7_16, &direction_npcserpentine_997_7_16, &direction_npcserpentine_997_7_17, &direction_npcserpentine_997_7_17, &direction_npcserpentine_997_7_17, &direction_npcserpentine_997_7_17, &direction_npcserpentine_997_7_17, &direction_npcserpentine_997_7_17, &direction_npcserpentine_997_7_17, &direction_npcserpentine_997_7_17, &direction_npcserpentine_997_7_0, &direction_npcserpentine_997_7_0, &direction_npcserpentine_997_7_0, &direction_npcserpentine_997_7_0, &direction_npcserpentine_997_7_0, &direction_npcserpentine_997_7_0, &direction_npcserpentine_997_7_0};
static Image* images_npcserpentine_997_8_0[8];
static Direction direction_npcserpentine_997_8_0 = {0, 50, 50, 7, -1, images_npcserpentine_997_8_0, 8};
static Image* images_npcserpentine_997_8_1[8];
static Direction direction_npcserpentine_997_8_1 = {1, 50, 50, 0, -1, images_npcserpentine_997_8_1, 8};
static Image* images_npcserpentine_997_8_16[8];
static Direction direction_npcserpentine_997_8_16 = {16, 50, 50, 7, -1, images_npcserpentine_997_8_16, 8};
static Image* images_npcserpentine_997_8_17[8];
static Direction direction_npcserpentine_997_8_17 = {17, 50, 50, 0, -1, images_npcserpentine_997_8_17, 8};
static Animation anim_npcserpentine_997_8 = {&direction_npcserpentine_997_8_0, &direction_npcserpentine_997_8_1, &direction_npcserpentine_997_8_1, &direction_npcserpentine_997_8_1, &direction_npcserpentine_997_8_1, &direction_npcserpentine_997_8_1, &direction_npcserpentine_997_8_1, &direction_npcserpentine_997_8_1, &direction_npcserpentine_997_8_1, &direction_npcserpentine_997_8_16, &direction_npcserpentine_997_8_16, &direction_npcserpentine_997_8_16, &direction_npcserpentine_997_8_16, &direction_npcserpentine_997_8_16, &direction_npcserpentine_997_8_16, &direction_npcserpentine_997_8_16, &direction_npcserpentine_997_8_16, &direction_npcserpentine_997_8_17, &direction_npcserpentine_997_8_17, &direction_npcserpentine_997_8_17, &direction_npcserpentine_997_8_17, &direction_npcserpentine_997_8_17, &direction_npcserpentine_997_8_17, &direction_npcserpentine_997_8_17, &direction_npcserpentine_997_8_17, &direction_npcserpentine_997_8_0, &direction_npcserpentine_997_8_0, &direction_npcserpentine_997_8_0, &direction_npcserpentine_997_8_0, &direction_npcserpentine_997_8_0, &direction_npcserpentine_997_8_0, &direction_npcserpentine_997_8_0};
static Image* images_npcserpentine_997_9_0[8];
static Direction direction_npcserpentine_997_9_0 = {0, 50, 50, 4, -1, images_npcserpentine_997_9_0, 8};
static Image* images_npcserpentine_997_9_1[8];
static Direction direction_npcserpentine_997_9_1 = {1, 50, 50, 4, -1, images_npcserpentine_997_9_1, 8};
static Image* images_npcserpentine_997_9_8[8];
static Direction direction_npcserpentine_997_9_8 = {8, 50, 50, 4, -1, images_npcserpentine_997_9_8, 8};
static Image* images_npcserpentine_997_9_16[8];
static Direction direction_npcserpentine_997_9_16 = {16, 50, 50, 4, -1, images_npcserpentine_997_9_16, 8};
static Image* images_npcserpentine_997_9_17[8];
static Direction direction_npcserpentine_997_9_17 = {17, 50, 50, 4, -1, images_npcserpentine_997_9_17, 8};
static Animation anim_npcserpentine_997_9 = {&direction_npcserpentine_997_9_0, &direction_npcserpentine_997_9_1, &direction_npcserpentine_997_9_1, &direction_npcserpentine_997_9_1, &direction_npcserpentine_997_9_1, &direction_npcserpentine_997_9_8, &direction_npcserpentine_997_9_8, &direction_npcserpentine_997_9_8, &direction_npcserpentine_997_9_8, &direction_npcserpentine_997_9_8, &direction_npcserpentine_997_9_8, &direction_npcserpentine_997_9_8, NULL, &direction_npcserpentine_997_9_16, &direction_npcserpentine_997_9_16, &direction_npcserpentine_997_9_16, &direction_npcserpentine_997_9_16, &direction_npcserpentine_997_9_17, &direction_npcserpentine_997_9_17, &direction_npcserpentine_997_9_17, &direction_npcserpentine_997_9_17, &direction_npcserpentine_997_9_17, &direction_npcserpentine_997_9_17, &direction_npcserpentine_997_9_17, &direction_npcserpentine_997_9_17, &direction_npcserpentine_997_9_0, &direction_npcserpentine_997_9_0, &direction_npcserpentine_997_9_0, &direction_npcserpentine_997_9_0, &direction_npcserpentine_997_9_0, &direction_npcserpentine_997_9_0, &direction_npcserpentine_997_9_0};
static Image* images_npcserpentine_997_10_0[1];
static Direction direction_npcserpentine_997_10_0 = {0, 50, 50, 0, 1, images_npcserpentine_997_10_0, 1};
static Image* images_npcserpentine_997_10_1[6];
static Direction direction_npcserpentine_997_10_1 = {1, 50, 50, 0, -1, images_npcserpentine_997_10_1, 6};
static Image* images_npcserpentine_997_10_2[1];
static Direction direction_npcserpentine_997_10_2 = {2, 50, 50, 0, -1, images_npcserpentine_997_10_2, 1};
static Image* images_npcserpentine_997_10_16[1];
static Direction direction_npcserpentine_997_10_16 = {16, 50, 50, 0, 1, images_npcserpentine_997_10_16, 1};
static Image* images_npcserpentine_997_10_17[6];
static Direction direction_npcserpentine_997_10_17 = {17, 50, 50, 0, -1, images_npcserpentine_997_10_17, 6};
static Image* images_npcserpentine_997_10_18[1];
static Direction direction_npcserpentine_997_10_18 = {18, 50, 50, 0, -1, images_npcserpentine_997_10_18, 1};
static Animation anim_npcserpentine_997_10 = {&direction_npcserpentine_997_10_0, &direction_npcserpentine_997_10_1, &direction_npcserpentine_997_10_2, &direction_npcserpentine_997_10_2, &direction_npcserpentine_997_10_2, &direction_npcserpentine_997_10_2, &direction_npcserpentine_997_10_2, &direction_npcserpentine_997_10_2, &direction_npcserpentine_997_10_2, NULL, &direction_npcserpentine_997_10_16, &direction_npcserpentine_997_10_16, &direction_npcserpentine_997_10_16, &direction_npcserpentine_997_10_16, &direction_npcserpentine_997_10_16, &direction_npcserpentine_997_10_16, &direction_npcserpentine_997_10_16, &direction_npcserpentine_997_10_17, &direction_npcserpentine_997_10_18, &direction_npcserpentine_997_10_18, &direction_npcserpentine_997_10_18, &direction_npcserpentine_997_10_18, &direction_npcserpentine_997_10_18, &direction_npcserpentine_997_10_18, &direction_npcserpentine_997_10_18, NULL, &direction_npcserpentine_997_10_0, &direction_npcserpentine_997_10_0, &direction_npcserpentine_997_10_0, &direction_npcserpentine_997_10_0, &direction_npcserpentine_997_10_0, &direction_npcserpentine_997_10_0};
static Image* images_npcserpentine_997_11_0[13];
static Direction direction_npcserpentine_997_11_0 = {0, 12, 12, 3, 1, images_npcserpentine_997_11_0, 13};
static Image* images_npcserpentine_997_11_8[1];
static Direction direction_npcserpentine_997_11_8 = {8, 50, 50, 0, 1, images_npcserpentine_997_11_8, 1};
static Image* images_npcserpentine_997_11_16[13];
static Direction direction_npcserpentine_997_11_16 = {16, 12, 12, 3, 1, images_npcserpentine_997_11_16, 13};
static Animation anim_npcserpentine_997_11 = {&direction_npcserpentine_997_11_0, &direction_npcserpentine_997_11_0, &direction_npcserpentine_997_11_0, &direction_npcserpentine_997_11_0, NULL, &direction_npcserpentine_997_11_8, &direction_npcserpentine_997_11_8, &direction_npcserpentine_997_11_8, &direction_npcserpentine_997_11_8, &direction_npcserpentine_997_11_8, &direction_npcserpentine_997_11_8, &direction_npcserpentine_997_11_8, NULL, &direction_npcserpentine_997_11_16, &direction_npcserpentine_997_11_16, &direction_npcserpentine_997_11_16, &direction_npcserpentine_997_11_16, &direction_npcserpentine_997_11_16, &direction_npcserpentine_997_11_16, &direction_npcserpentine_997_11_16, &direction_npcserpentine_997_11_16, &direction_npcserpentine_997_11_16, &direction_npcserpentine_997_11_16, &direction_npcserpentine_997_11_16, NULL, &direction_npcserpentine_997_11_0, &direction_npcserpentine_997_11_0, &direction_npcserpentine_997_11_0, &direction_npcserpentine_997_11_0, &direction_npcserpentine_997_11_0, &direction_npcserpentine_997_11_0, &direction_npcserpentine_997_11_0};
static Image* images_npcserpentine_997_12_0[1];
static Direction direction_npcserpentine_997_12_0 = {0, 100, 100, 0, 8, images_npcserpentine_997_12_0, 1};
static Animation anim_npcserpentine_997_12 = {&direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, NULL, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0, &direction_npcserpentine_997_12_0};
static Image* images_npcserpentine_997_13_0[11];
static Direction direction_npcserpentine_997_13_0 = {0, 100, 100, 5, 15, images_npcserpentine_997_13_0, 11};
static Animation anim_npcserpentine_997_13 = {&direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, NULL, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0, &direction_npcserpentine_997_13_0};
static Image* images_npcserpentine_997_14_1[1];
static Direction direction_npcserpentine_997_14_1 = {1, 50, 50, 0, 8, images_npcserpentine_997_14_1, 1};
static Image* images_npcserpentine_997_14_17[1];
static Direction direction_npcserpentine_997_14_17 = {17, 50, 50, 0, 8, images_npcserpentine_997_14_17, 1};
static Animation anim_npcserpentine_997_14 = {&direction_npcserpentine_997_14_1, &direction_npcserpentine_997_14_1, &direction_npcserpentine_997_14_1, &direction_npcserpentine_997_14_1, &direction_npcserpentine_997_14_1, &direction_npcserpentine_997_14_1, &direction_npcserpentine_997_14_1, &direction_npcserpentine_997_14_1, &direction_npcserpentine_997_14_1, NULL, &direction_npcserpentine_997_14_17, &direction_npcserpentine_997_14_17, &direction_npcserpentine_997_14_17, &direction_npcserpentine_997_14_17, &direction_npcserpentine_997_14_17, &direction_npcserpentine_997_14_17, &direction_npcserpentine_997_14_17, &direction_npcserpentine_997_14_17, &direction_npcserpentine_997_14_17, &direction_npcserpentine_997_14_17, &direction_npcserpentine_997_14_17, &direction_npcserpentine_997_14_17, &direction_npcserpentine_997_14_17, &direction_npcserpentine_997_14_17, &direction_npcserpentine_997_14_17, NULL, &direction_npcserpentine_997_14_1, &direction_npcserpentine_997_14_1, &direction_npcserpentine_997_14_1, &direction_npcserpentine_997_14_1, &direction_npcserpentine_997_14_1, &direction_npcserpentine_997_14_1};
static Image* images_npcserpentine_997_15_0[1];
static Direction direction_npcserpentine_997_15_0 = {0, 50, 50, 0, -1, images_npcserpentine_997_15_0, 1};
static Image* images_npcserpentine_997_15_1[1];
static Direction direction_npcserpentine_997_15_1 = {1, 50, 50, 0, -1, images_npcserpentine_997_15_1, 1};
static Image* images_npcserpentine_997_15_16[1];
static Direction direction_npcserpentine_997_15_16 = {16, 50, 50, 0, -1, images_npcserpentine_997_15_16, 1};
static Image* images_npcserpentine_997_15_17[1];
static Direction direction_npcserpentine_997_15_17 = {17, 50, 50, 0, -1, images_npcserpentine_997_15_17, 1};
static Animation anim_npcserpentine_997_15 = {&direction_npcserpentine_997_15_0, &direction_npcserpentine_997_15_1, &direction_npcserpentine_997_15_1, &direction_npcserpentine_997_15_1, &direction_npcserpentine_997_15_1, &direction_npcserpentine_997_15_1, &direction_npcserpentine_997_15_1, &direction_npcserpentine_997_15_1, &direction_npcserpentine_997_15_1, &direction_npcserpentine_997_15_16, &direction_npcserpentine_997_15_16, &direction_npcserpentine_997_15_16, &direction_npcserpentine_997_15_16, &direction_npcserpentine_997_15_16, &direction_npcserpentine_997_15_16, &direction_npcserpentine_997_15_16, &direction_npcserpentine_997_15_16, &direction_npcserpentine_997_15_17, &direction_npcserpentine_997_15_17, &direction_npcserpentine_997_15_17, &direction_npcserpentine_997_15_17, &direction_npcserpentine_997_15_17, &direction_npcserpentine_997_15_17, &direction_npcserpentine_997_15_17, &direction_npcserpentine_997_15_17, &direction_npcserpentine_997_15_0, &direction_npcserpentine_997_15_0, &direction_npcserpentine_997_15_0, &direction_npcserpentine_997_15_0, &direction_npcserpentine_997_15_0, &direction_npcserpentine_997_15_0, &direction_npcserpentine_997_15_0};
static Image* images_npcserpentine_997_16_0[7];
static Direction direction_npcserpentine_997_16_0 = {0, 14, 14, 0, -1, images_npcserpentine_997_16_0, 7};
static Image* images_npcserpentine_997_16_16[7];
static Direction direction_npcserpentine_997_16_16 = {16, 14, 14, 0, -1, images_npcserpentine_997_16_16, 7};
static Animation anim_npcserpentine_997_16 = {&direction_npcserpentine_997_16_0, &direction_npcserpentine_997_16_0, &direction_npcserpentine_997_16_0, &direction_npcserpentine_997_16_0, &direction_npcserpentine_997_16_0, &direction_npcserpentine_997_16_0, &direction_npcserpentine_997_16_0, &direction_npcserpentine_997_16_0, NULL, &direction_npcserpentine_997_16_16, &direction_npcserpentine_997_16_16, &direction_npcserpentine_997_16_16, &direction_npcserpentine_997_16_16, &direction_npcserpentine_997_16_16, &direction_npcserpentine_997_16_16, &direction_npcserpentine_997_16_16, &direction_npcserpentine_997_16_16, &direction_npcserpentine_997_16_16, &direction_npcserpentine_997_16_16, &direction_npcserpentine_997_16_16, &direction_npcserpentine_997_16_16, &direction_npcserpentine_997_16_16, &direction_npcserpentine_997_16_16, &direction_npcserpentine_997_16_16, NULL, &direction_npcserpentine_997_16_0, &direction_npcserpentine_997_16_0, &direction_npcserpentine_997_16_0, &direction_npcserpentine_997_16_0, &direction_npcserpentine_997_16_0, &direction_npcserpentine_997_16_0, &direction_npcserpentine_997_16_0};
static Image* images_npcserpentine_997_17_0[1];
static Direction direction_npcserpentine_997_17_0 = {0, 50, 50, 0, 1, images_npcserpentine_997_17_0, 1};
static Image* images_npcserpentine_997_17_16[3];
static Direction direction_npcserpentine_997_17_16 = {16, 100, 100, 0, -1, images_npcserpentine_997_17_16, 3};
static Image* images_npcserpentine_997_17_17[5];
static Direction direction_npcserpentine_997_17_17 = {17, 25, 25, 4, -1, images_npcserpentine_997_17_17, 5};
static Animation anim_npcserpentine_997_17 = {&direction_npcserpentine_997_17_0, &direction_npcserpentine_997_17_0, &direction_npcserpentine_997_17_0, &direction_npcserpentine_997_17_0, &direction_npcserpentine_997_17_0, &direction_npcserpentine_997_17_0, &direction_npcserpentine_997_17_0, &direction_npcserpentine_997_17_0, NULL, &direction_npcserpentine_997_17_16, &direction_npcserpentine_997_17_16, &direction_npcserpentine_997_17_16, &direction_npcserpentine_997_17_16, &direction_npcserpentine_997_17_16, &direction_npcserpentine_997_17_16, &direction_npcserpentine_997_17_16, &direction_npcserpentine_997_17_16, &direction_npcserpentine_997_17_17, &direction_npcserpentine_997_17_17, &direction_npcserpentine_997_17_17, &direction_npcserpentine_997_17_17, &direction_npcserpentine_997_17_17, &direction_npcserpentine_997_17_17, &direction_npcserpentine_997_17_17, &direction_npcserpentine_997_17_17, &direction_npcserpentine_997_17_0, &direction_npcserpentine_997_17_0, &direction_npcserpentine_997_17_0, &direction_npcserpentine_997_17_0, &direction_npcserpentine_997_17_0, &direction_npcserpentine_997_17_0, &direction_npcserpentine_997_17_0};
static Animation * anim_array_npcserpentine_997[18] = {&anim_npcserpentine_997_0, &anim_npcserpentine_997_1, NULL, NULL, NULL, &anim_npcserpentine_997_5, &anim_npcserpentine_997_6, &anim_npcserpentine_997_7, &anim_npcserpentine_997_8, &anim_npcserpentine_997_9, &anim_npcserpentine_997_10, &anim_npcserpentine_997_11, &anim_npcserpentine_997_12, &anim_npcserpentine_997_13, &anim_npcserpentine_997_14, &anim_npcserpentine_997_15, &anim_npcserpentine_997_16, &anim_npcserpentine_997_17};
static Animations anim_npcserpentine_997 = {18, &anim_array_npcserpentine_997[0]};
static bool anim_npcserpentine_997_initialized;
class NPCSerpentine_997 : public Active
{
public:
    NPCSerpentine_997(int x, int y) : Active(x, y, NPCSerpentine_997_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Serpentine", 14);
#endif
        set_visible(false);
        this->animations = &anim_npcserpentine_997;
        if (!anim_npcserpentine_997_initialized) {
            anim_npcserpentine_997_initialized = true;
            images_npcserpentine_997_0_0[0] = get_internal_image(3770);
            images_npcserpentine_997_0_1[0] = get_internal_image(16135);
            images_npcserpentine_997_0_15[0] = get_internal_image(16138);
            images_npcserpentine_997_0_16[0] = get_internal_image(3379);
            images_npcserpentine_997_0_17[0] = get_internal_image(16137);
            images_npcserpentine_997_0_31[0] = get_internal_image(16136);
            images_npcserpentine_997_1_0[0] = get_internal_image(3770);
            images_npcserpentine_997_1_0[1] = get_internal_image(14775);
            images_npcserpentine_997_1_0[2] = get_internal_image(14776);
            images_npcserpentine_997_1_0[3] = get_internal_image(14778);
            images_npcserpentine_997_1_0[4] = get_internal_image(14779);
            images_npcserpentine_997_1_0[5] = get_internal_image(14780);
            images_npcserpentine_997_1_0[6] = get_internal_image(14781);
            images_npcserpentine_997_1_0[7] = get_internal_image(14803);
            images_npcserpentine_997_1_16[0] = get_internal_image(3379);
            images_npcserpentine_997_1_16[1] = get_internal_image(14805);
            images_npcserpentine_997_1_16[2] = get_internal_image(14806);
            images_npcserpentine_997_1_16[3] = get_internal_image(14816);
            images_npcserpentine_997_1_16[4] = get_internal_image(14817);
            images_npcserpentine_997_1_16[5] = get_internal_image(14822);
            images_npcserpentine_997_1_16[6] = get_internal_image(15126);
            images_npcserpentine_997_1_16[7] = get_internal_image(15131);
            images_npcserpentine_997_5_0[0] = get_internal_image(3770);
            images_npcserpentine_997_5_0[1] = get_internal_image(4099);
            images_npcserpentine_997_5_0[2] = get_internal_image(12819);
            images_npcserpentine_997_5_0[3] = get_internal_image(16117);
            images_npcserpentine_997_5_0[4] = get_internal_image(16119);
            images_npcserpentine_997_5_0[5] = get_internal_image(16120);
            images_npcserpentine_997_5_0[6] = get_internal_image(16121);
            images_npcserpentine_997_5_0[7] = get_internal_image(16122);
            images_npcserpentine_997_5_0[8] = get_internal_image(16123);
            images_npcserpentine_997_5_0[9] = get_internal_image(16124);
            images_npcserpentine_997_5_0[10] = get_internal_image(16125);
            images_npcserpentine_997_5_0[11] = get_internal_image(16124);
            images_npcserpentine_997_5_0[12] = get_internal_image(16126);
            images_npcserpentine_997_5_0[13] = get_internal_image(16127);
            images_npcserpentine_997_5_0[14] = get_internal_image(16128);
            images_npcserpentine_997_5_0[15] = get_internal_image(16129);
            images_npcserpentine_997_5_0[16] = get_internal_image(16130);
            images_npcserpentine_997_5_0[17] = get_internal_image(16131);
            images_npcserpentine_997_5_0[18] = get_internal_image(7921);
            images_npcserpentine_997_5_0[19] = get_internal_image(7929);
            images_npcserpentine_997_5_0[20] = get_internal_image(7930);
            images_npcserpentine_997_5_0[21] = get_internal_image(7897);
            images_npcserpentine_997_5_0[22] = get_internal_image(7898);
            images_npcserpentine_997_5_0[23] = get_internal_image(7899);
            images_npcserpentine_997_5_4[0] = get_internal_image(7718);
            images_npcserpentine_997_5_4[1] = get_internal_image(7719);
            images_npcserpentine_997_5_5[0] = get_internal_image(15365);
            images_npcserpentine_997_5_12[0] = get_internal_image(7722);
            images_npcserpentine_997_5_12[1] = get_internal_image(7723);
            images_npcserpentine_997_5_13[0] = get_internal_image(15498);
            images_npcserpentine_997_5_13[1] = get_internal_image(15499);
            images_npcserpentine_997_5_14[0] = get_internal_image(15380);
            images_npcserpentine_997_5_16[0] = get_internal_image(3379);
            images_npcserpentine_997_5_16[1] = get_internal_image(16148);
            images_npcserpentine_997_5_16[2] = get_internal_image(16149);
            images_npcserpentine_997_5_16[3] = get_internal_image(16150);
            images_npcserpentine_997_5_16[4] = get_internal_image(16151);
            images_npcserpentine_997_5_16[5] = get_internal_image(16152);
            images_npcserpentine_997_5_16[6] = get_internal_image(16153);
            images_npcserpentine_997_5_16[7] = get_internal_image(16154);
            images_npcserpentine_997_5_16[8] = get_internal_image(16155);
            images_npcserpentine_997_5_16[9] = get_internal_image(16156);
            images_npcserpentine_997_5_16[10] = get_internal_image(16157);
            images_npcserpentine_997_5_16[11] = get_internal_image(16156);
            images_npcserpentine_997_5_16[12] = get_internal_image(16158);
            images_npcserpentine_997_5_16[13] = get_internal_image(16159);
            images_npcserpentine_997_5_16[14] = get_internal_image(16160);
            images_npcserpentine_997_5_16[15] = get_internal_image(16161);
            images_npcserpentine_997_5_16[16] = get_internal_image(16162);
            images_npcserpentine_997_5_16[17] = get_internal_image(16163);
            images_npcserpentine_997_5_16[18] = get_internal_image(7956);
            images_npcserpentine_997_5_16[19] = get_internal_image(7958);
            images_npcserpentine_997_5_16[20] = get_internal_image(8689);
            images_npcserpentine_997_5_16[21] = get_internal_image(1310);
            images_npcserpentine_997_5_16[22] = get_internal_image(1389);
            images_npcserpentine_997_5_16[23] = get_internal_image(3292);
            images_npcserpentine_997_5_20[0] = get_internal_image(7727);
            images_npcserpentine_997_5_20[1] = get_internal_image(7728);
            images_npcserpentine_997_5_21[0] = get_internal_image(15379);
            images_npcserpentine_997_5_28[0] = get_internal_image(7720);
            images_npcserpentine_997_5_28[1] = get_internal_image(7721);
            images_npcserpentine_997_5_29[0] = get_internal_image(15400);
            images_npcserpentine_997_5_29[1] = get_internal_image(15402);
            images_npcserpentine_997_5_30[0] = get_internal_image(15381);
            images_npcserpentine_997_6_0[0] = get_internal_image(15357);
            images_npcserpentine_997_6_0[1] = get_internal_image(15358);
            images_npcserpentine_997_6_0[2] = get_internal_image(15359);
            images_npcserpentine_997_6_0[3] = get_internal_image(15360);
            images_npcserpentine_997_6_0[4] = get_internal_image(16136);
            images_npcserpentine_997_6_16[0] = get_internal_image(15361);
            images_npcserpentine_997_6_16[1] = get_internal_image(15362);
            images_npcserpentine_997_6_16[2] = get_internal_image(15363);
            images_npcserpentine_997_6_16[3] = get_internal_image(15364);
            images_npcserpentine_997_6_16[4] = get_internal_image(16138);
            images_npcserpentine_997_7_0[0] = get_internal_image(8691);
            images_npcserpentine_997_7_0[1] = get_internal_image(8691);
            images_npcserpentine_997_7_0[2] = get_internal_image(11665);
            images_npcserpentine_997_7_0[3] = get_internal_image(11665);
            images_npcserpentine_997_7_0[4] = get_internal_image(14388);
            images_npcserpentine_997_7_1[0] = get_internal_image(15346);
            images_npcserpentine_997_7_1[1] = get_internal_image(15346);
            images_npcserpentine_997_7_1[2] = get_internal_image(15347);
            images_npcserpentine_997_7_1[3] = get_internal_image(15347);
            images_npcserpentine_997_7_1[4] = get_internal_image(15348);
            images_npcserpentine_997_7_16[0] = get_internal_image(11676);
            images_npcserpentine_997_7_16[1] = get_internal_image(11676);
            images_npcserpentine_997_7_16[2] = get_internal_image(14461);
            images_npcserpentine_997_7_16[3] = get_internal_image(14461);
            images_npcserpentine_997_7_16[4] = get_internal_image(14467);
            images_npcserpentine_997_7_17[0] = get_internal_image(14472);
            images_npcserpentine_997_7_17[1] = get_internal_image(14472);
            images_npcserpentine_997_7_17[2] = get_internal_image(14475);
            images_npcserpentine_997_7_17[3] = get_internal_image(14475);
            images_npcserpentine_997_7_17[4] = get_internal_image(14503);
            images_npcserpentine_997_8_0[0] = get_internal_image(238);
            images_npcserpentine_997_8_0[1] = get_internal_image(14504);
            images_npcserpentine_997_8_0[2] = get_internal_image(336);
            images_npcserpentine_997_8_0[3] = get_internal_image(14504);
            images_npcserpentine_997_8_0[4] = get_internal_image(238);
            images_npcserpentine_997_8_0[5] = get_internal_image(14504);
            images_npcserpentine_997_8_0[6] = get_internal_image(336);
            images_npcserpentine_997_8_0[7] = get_internal_image(14504);
            images_npcserpentine_997_8_1[0] = get_internal_image(2633);
            images_npcserpentine_997_8_1[1] = get_internal_image(14772);
            images_npcserpentine_997_8_1[2] = get_internal_image(2635);
            images_npcserpentine_997_8_1[3] = get_internal_image(14772);
            images_npcserpentine_997_8_1[4] = get_internal_image(2633);
            images_npcserpentine_997_8_1[5] = get_internal_image(14772);
            images_npcserpentine_997_8_1[6] = get_internal_image(2635);
            images_npcserpentine_997_8_1[7] = get_internal_image(14772);
            images_npcserpentine_997_8_16[0] = get_internal_image(3041);
            images_npcserpentine_997_8_16[1] = get_internal_image(14773);
            images_npcserpentine_997_8_16[2] = get_internal_image(4959);
            images_npcserpentine_997_8_16[3] = get_internal_image(14773);
            images_npcserpentine_997_8_16[4] = get_internal_image(3041);
            images_npcserpentine_997_8_16[5] = get_internal_image(14773);
            images_npcserpentine_997_8_16[6] = get_internal_image(4959);
            images_npcserpentine_997_8_16[7] = get_internal_image(14773);
            images_npcserpentine_997_8_17[0] = get_internal_image(312);
            images_npcserpentine_997_8_17[1] = get_internal_image(14774);
            images_npcserpentine_997_8_17[2] = get_internal_image(2567);
            images_npcserpentine_997_8_17[3] = get_internal_image(14774);
            images_npcserpentine_997_8_17[4] = get_internal_image(312);
            images_npcserpentine_997_8_17[5] = get_internal_image(14774);
            images_npcserpentine_997_8_17[6] = get_internal_image(2567);
            images_npcserpentine_997_8_17[7] = get_internal_image(14774);
            images_npcserpentine_997_9_0[0] = get_internal_image(8691);
            images_npcserpentine_997_9_0[1] = get_internal_image(8691);
            images_npcserpentine_997_9_0[2] = get_internal_image(8691);
            images_npcserpentine_997_9_0[3] = get_internal_image(8691);
            images_npcserpentine_997_9_0[4] = get_internal_image(15133);
            images_npcserpentine_997_9_0[5] = get_internal_image(15215);
            images_npcserpentine_997_9_0[6] = get_internal_image(15338);
            images_npcserpentine_997_9_0[7] = get_internal_image(15340);
            images_npcserpentine_997_9_1[0] = get_internal_image(15346);
            images_npcserpentine_997_9_1[1] = get_internal_image(15346);
            images_npcserpentine_997_9_1[2] = get_internal_image(15346);
            images_npcserpentine_997_9_1[3] = get_internal_image(15346);
            images_npcserpentine_997_9_1[4] = get_internal_image(15341);
            images_npcserpentine_997_9_1[5] = get_internal_image(15342);
            images_npcserpentine_997_9_1[6] = get_internal_image(15344);
            images_npcserpentine_997_9_1[7] = get_internal_image(15345);
            images_npcserpentine_997_9_8[0] = get_internal_image(3072);
            images_npcserpentine_997_9_8[1] = get_internal_image(3072);
            images_npcserpentine_997_9_8[2] = get_internal_image(3072);
            images_npcserpentine_997_9_8[3] = get_internal_image(3072);
            images_npcserpentine_997_9_8[4] = get_internal_image(3073);
            images_npcserpentine_997_9_8[5] = get_internal_image(3074);
            images_npcserpentine_997_9_8[6] = get_internal_image(3075);
            images_npcserpentine_997_9_8[7] = get_internal_image(3077);
            images_npcserpentine_997_9_16[0] = get_internal_image(11676);
            images_npcserpentine_997_9_16[1] = get_internal_image(11676);
            images_npcserpentine_997_9_16[2] = get_internal_image(11676);
            images_npcserpentine_997_9_16[3] = get_internal_image(11676);
            images_npcserpentine_997_9_16[4] = get_internal_image(15031);
            images_npcserpentine_997_9_16[5] = get_internal_image(15121);
            images_npcserpentine_997_9_16[6] = get_internal_image(15581);
            images_npcserpentine_997_9_16[7] = get_internal_image(15825);
            images_npcserpentine_997_9_17[0] = get_internal_image(14472);
            images_npcserpentine_997_9_17[1] = get_internal_image(14472);
            images_npcserpentine_997_9_17[2] = get_internal_image(14472);
            images_npcserpentine_997_9_17[3] = get_internal_image(14472);
            images_npcserpentine_997_9_17[4] = get_internal_image(15349);
            images_npcserpentine_997_9_17[5] = get_internal_image(15350);
            images_npcserpentine_997_9_17[6] = get_internal_image(15351);
            images_npcserpentine_997_9_17[7] = get_internal_image(15352);
            images_npcserpentine_997_10_0[0] = get_internal_image(15355);
            images_npcserpentine_997_10_1[0] = get_internal_image(10951);
            images_npcserpentine_997_10_1[1] = get_internal_image(10952);
            images_npcserpentine_997_10_1[2] = get_internal_image(13698);
            images_npcserpentine_997_10_1[3] = get_internal_image(13698);
            images_npcserpentine_997_10_1[4] = get_internal_image(10952);
            images_npcserpentine_997_10_1[5] = get_internal_image(10951);
            images_npcserpentine_997_10_2[0] = get_internal_image(15504);
            images_npcserpentine_997_10_16[0] = get_internal_image(15356);
            images_npcserpentine_997_10_17[0] = get_internal_image(14468);
            images_npcserpentine_997_10_17[1] = get_internal_image(14473);
            images_npcserpentine_997_10_17[2] = get_internal_image(14474);
            images_npcserpentine_997_10_17[3] = get_internal_image(14474);
            images_npcserpentine_997_10_17[4] = get_internal_image(14473);
            images_npcserpentine_997_10_17[5] = get_internal_image(14468);
            images_npcserpentine_997_10_18[0] = get_internal_image(15506);
            images_npcserpentine_997_11_0[0] = get_internal_image(3770);
            images_npcserpentine_997_11_0[1] = get_internal_image(7729);
            images_npcserpentine_997_11_0[2] = get_internal_image(7731);
            images_npcserpentine_997_11_0[3] = get_internal_image(7748);
            images_npcserpentine_997_11_0[4] = get_internal_image(7749);
            images_npcserpentine_997_11_0[5] = get_internal_image(7748);
            images_npcserpentine_997_11_0[6] = get_internal_image(7731);
            images_npcserpentine_997_11_0[7] = get_internal_image(7748);
            images_npcserpentine_997_11_0[8] = get_internal_image(7752);
            images_npcserpentine_997_11_0[9] = get_internal_image(7748);
            images_npcserpentine_997_11_0[10] = get_internal_image(7731);
            images_npcserpentine_997_11_0[11] = get_internal_image(7729);
            images_npcserpentine_997_11_0[12] = get_internal_image(3770);
            images_npcserpentine_997_11_8[0] = get_internal_image(592);
            images_npcserpentine_997_11_16[0] = get_internal_image(3379);
            images_npcserpentine_997_11_16[1] = get_internal_image(7753);
            images_npcserpentine_997_11_16[2] = get_internal_image(7758);
            images_npcserpentine_997_11_16[3] = get_internal_image(7759);
            images_npcserpentine_997_11_16[4] = get_internal_image(7760);
            images_npcserpentine_997_11_16[5] = get_internal_image(7759);
            images_npcserpentine_997_11_16[6] = get_internal_image(7758);
            images_npcserpentine_997_11_16[7] = get_internal_image(7759);
            images_npcserpentine_997_11_16[8] = get_internal_image(7761);
            images_npcserpentine_997_11_16[9] = get_internal_image(7759);
            images_npcserpentine_997_11_16[10] = get_internal_image(7758);
            images_npcserpentine_997_11_16[11] = get_internal_image(7753);
            images_npcserpentine_997_11_16[12] = get_internal_image(3379);
            images_npcserpentine_997_12_0[0] = get_internal_image(7770);
            images_npcserpentine_997_13_0[0] = get_internal_image(7657);
            images_npcserpentine_997_13_0[1] = get_internal_image(7657);
            images_npcserpentine_997_13_0[2] = get_internal_image(7657);
            images_npcserpentine_997_13_0[3] = get_internal_image(7657);
            images_npcserpentine_997_13_0[4] = get_internal_image(7660);
            images_npcserpentine_997_13_0[5] = get_internal_image(7662);
            images_npcserpentine_997_13_0[6] = get_internal_image(7674);
            images_npcserpentine_997_13_0[7] = get_internal_image(7678);
            images_npcserpentine_997_13_0[8] = get_internal_image(7680);
            images_npcserpentine_997_13_0[9] = get_internal_image(7681);
            images_npcserpentine_997_13_0[10] = get_internal_image(7682);
            images_npcserpentine_997_14_1[0] = get_internal_image(15353);
            images_npcserpentine_997_14_17[0] = get_internal_image(15354);
            images_npcserpentine_997_15_0[0] = get_internal_image(7762);
            images_npcserpentine_997_15_1[0] = get_internal_image(7764);
            images_npcserpentine_997_15_16[0] = get_internal_image(7765);
            images_npcserpentine_997_15_17[0] = get_internal_image(7763);
            images_npcserpentine_997_16_0[0] = get_internal_image(7683);
            images_npcserpentine_997_16_0[1] = get_internal_image(7684);
            images_npcserpentine_997_16_0[2] = get_internal_image(7686);
            images_npcserpentine_997_16_0[3] = get_internal_image(7686);
            images_npcserpentine_997_16_0[4] = get_internal_image(7686);
            images_npcserpentine_997_16_0[5] = get_internal_image(7684);
            images_npcserpentine_997_16_0[6] = get_internal_image(7683);
            images_npcserpentine_997_16_16[0] = get_internal_image(7687);
            images_npcserpentine_997_16_16[1] = get_internal_image(7716);
            images_npcserpentine_997_16_16[2] = get_internal_image(7717);
            images_npcserpentine_997_16_16[3] = get_internal_image(7717);
            images_npcserpentine_997_16_16[4] = get_internal_image(7717);
            images_npcserpentine_997_16_16[5] = get_internal_image(7716);
            images_npcserpentine_997_16_16[6] = get_internal_image(7687);
            images_npcserpentine_997_17_0[0] = get_internal_image(7161);
            images_npcserpentine_997_17_16[0] = get_internal_image(7771);
            images_npcserpentine_997_17_16[1] = get_internal_image(7780);
            images_npcserpentine_997_17_16[2] = get_internal_image(7781);
            images_npcserpentine_997_17_17[0] = get_internal_image(7771);
            images_npcserpentine_997_17_17[1] = get_internal_image(7896);
            images_npcserpentine_997_17_17[2] = get_internal_image(7895);
            images_npcserpentine_997_17_17[3] = get_internal_image(7894);
            images_npcserpentine_997_17_17[4] = get_internal_image(6306);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 1);
    }
};
FrameObject * create_npcserpentine_997(int x, int y)
{
    return new (Active::pool.create()) NPCSerpentine_997(x, y);
}
static Image* images_bossserpentinehead_998_0_0[5];
static Direction direction_bossserpentinehead_998_0_0 = {0, 8, 8, 0, 1, images_bossserpentinehead_998_0_0, 5};
static Image* images_bossserpentinehead_998_0_8[7];
static Direction direction_bossserpentinehead_998_0_8 = {8, 50, 50, 0, 1, images_bossserpentinehead_998_0_8, 7};
static Image* images_bossserpentinehead_998_0_16[5];
static Direction direction_bossserpentinehead_998_0_16 = {16, 8, 8, 0, 1, images_bossserpentinehead_998_0_16, 5};
static Image* images_bossserpentinehead_998_0_24[1];
static Direction direction_bossserpentinehead_998_0_24 = {24, 50, 50, 0, 1, images_bossserpentinehead_998_0_24, 1};
static Animation anim_bossserpentinehead_998_0 = {&direction_bossserpentinehead_998_0_0, &direction_bossserpentinehead_998_0_0, &direction_bossserpentinehead_998_0_0, &direction_bossserpentinehead_998_0_0, NULL, &direction_bossserpentinehead_998_0_8, &direction_bossserpentinehead_998_0_8, &direction_bossserpentinehead_998_0_8, &direction_bossserpentinehead_998_0_8, &direction_bossserpentinehead_998_0_8, &direction_bossserpentinehead_998_0_8, &direction_bossserpentinehead_998_0_8, NULL, &direction_bossserpentinehead_998_0_16, &direction_bossserpentinehead_998_0_16, &direction_bossserpentinehead_998_0_16, &direction_bossserpentinehead_998_0_16, &direction_bossserpentinehead_998_0_16, &direction_bossserpentinehead_998_0_16, &direction_bossserpentinehead_998_0_16, NULL, &direction_bossserpentinehead_998_0_24, &direction_bossserpentinehead_998_0_24, &direction_bossserpentinehead_998_0_24, &direction_bossserpentinehead_998_0_24, &direction_bossserpentinehead_998_0_24, &direction_bossserpentinehead_998_0_24, &direction_bossserpentinehead_998_0_24, NULL, &direction_bossserpentinehead_998_0_0, &direction_bossserpentinehead_998_0_0, &direction_bossserpentinehead_998_0_0};
static Image* images_bossserpentinehead_998_5_0[1];
static Direction direction_bossserpentinehead_998_5_0 = {0, 50, 50, 0, -1, images_bossserpentinehead_998_5_0, 1};
static Image* images_bossserpentinehead_998_5_16[1];
static Direction direction_bossserpentinehead_998_5_16 = {16, 50, 50, 0, -1, images_bossserpentinehead_998_5_16, 1};
static Animation anim_bossserpentinehead_998_5 = {&direction_bossserpentinehead_998_5_0, &direction_bossserpentinehead_998_5_0, &direction_bossserpentinehead_998_5_0, &direction_bossserpentinehead_998_5_0, &direction_bossserpentinehead_998_5_0, &direction_bossserpentinehead_998_5_0, &direction_bossserpentinehead_998_5_0, &direction_bossserpentinehead_998_5_0, NULL, &direction_bossserpentinehead_998_5_16, &direction_bossserpentinehead_998_5_16, &direction_bossserpentinehead_998_5_16, &direction_bossserpentinehead_998_5_16, &direction_bossserpentinehead_998_5_16, &direction_bossserpentinehead_998_5_16, &direction_bossserpentinehead_998_5_16, &direction_bossserpentinehead_998_5_16, &direction_bossserpentinehead_998_5_16, &direction_bossserpentinehead_998_5_16, &direction_bossserpentinehead_998_5_16, &direction_bossserpentinehead_998_5_16, &direction_bossserpentinehead_998_5_16, &direction_bossserpentinehead_998_5_16, &direction_bossserpentinehead_998_5_16, NULL, &direction_bossserpentinehead_998_5_0, &direction_bossserpentinehead_998_5_0, &direction_bossserpentinehead_998_5_0, &direction_bossserpentinehead_998_5_0, &direction_bossserpentinehead_998_5_0, &direction_bossserpentinehead_998_5_0, &direction_bossserpentinehead_998_5_0};
static Image* images_bossserpentinehead_998_7_0[1];
static Direction direction_bossserpentinehead_998_7_0 = {0, 50, 50, 0, -1, images_bossserpentinehead_998_7_0, 1};
static Image* images_bossserpentinehead_998_7_16[1];
static Direction direction_bossserpentinehead_998_7_16 = {16, 50, 50, 0, -1, images_bossserpentinehead_998_7_16, 1};
static Animation anim_bossserpentinehead_998_7 = {&direction_bossserpentinehead_998_7_0, &direction_bossserpentinehead_998_7_0, &direction_bossserpentinehead_998_7_0, &direction_bossserpentinehead_998_7_0, &direction_bossserpentinehead_998_7_0, &direction_bossserpentinehead_998_7_0, &direction_bossserpentinehead_998_7_0, &direction_bossserpentinehead_998_7_0, NULL, &direction_bossserpentinehead_998_7_16, &direction_bossserpentinehead_998_7_16, &direction_bossserpentinehead_998_7_16, &direction_bossserpentinehead_998_7_16, &direction_bossserpentinehead_998_7_16, &direction_bossserpentinehead_998_7_16, &direction_bossserpentinehead_998_7_16, &direction_bossserpentinehead_998_7_16, &direction_bossserpentinehead_998_7_16, &direction_bossserpentinehead_998_7_16, &direction_bossserpentinehead_998_7_16, &direction_bossserpentinehead_998_7_16, &direction_bossserpentinehead_998_7_16, &direction_bossserpentinehead_998_7_16, &direction_bossserpentinehead_998_7_16, NULL, &direction_bossserpentinehead_998_7_0, &direction_bossserpentinehead_998_7_0, &direction_bossserpentinehead_998_7_0, &direction_bossserpentinehead_998_7_0, &direction_bossserpentinehead_998_7_0, &direction_bossserpentinehead_998_7_0, &direction_bossserpentinehead_998_7_0};
static Image* images_bossserpentinehead_998_8_0[1];
static Direction direction_bossserpentinehead_998_8_0 = {0, 50, 50, 0, -1, images_bossserpentinehead_998_8_0, 1};
static Image* images_bossserpentinehead_998_8_16[1];
static Direction direction_bossserpentinehead_998_8_16 = {16, 50, 50, 0, -1, images_bossserpentinehead_998_8_16, 1};
static Animation anim_bossserpentinehead_998_8 = {&direction_bossserpentinehead_998_8_0, &direction_bossserpentinehead_998_8_0, &direction_bossserpentinehead_998_8_0, &direction_bossserpentinehead_998_8_0, &direction_bossserpentinehead_998_8_0, &direction_bossserpentinehead_998_8_0, &direction_bossserpentinehead_998_8_0, &direction_bossserpentinehead_998_8_0, NULL, &direction_bossserpentinehead_998_8_16, &direction_bossserpentinehead_998_8_16, &direction_bossserpentinehead_998_8_16, &direction_bossserpentinehead_998_8_16, &direction_bossserpentinehead_998_8_16, &direction_bossserpentinehead_998_8_16, &direction_bossserpentinehead_998_8_16, &direction_bossserpentinehead_998_8_16, &direction_bossserpentinehead_998_8_16, &direction_bossserpentinehead_998_8_16, &direction_bossserpentinehead_998_8_16, &direction_bossserpentinehead_998_8_16, &direction_bossserpentinehead_998_8_16, &direction_bossserpentinehead_998_8_16, &direction_bossserpentinehead_998_8_16, NULL, &direction_bossserpentinehead_998_8_0, &direction_bossserpentinehead_998_8_0, &direction_bossserpentinehead_998_8_0, &direction_bossserpentinehead_998_8_0, &direction_bossserpentinehead_998_8_0, &direction_bossserpentinehead_998_8_0, &direction_bossserpentinehead_998_8_0};
static Image* images_bossserpentinehead_998_9_0[3];
static Direction direction_bossserpentinehead_998_9_0 = {0, 50, 50, 0, -1, images_bossserpentinehead_998_9_0, 3};
static Animation anim_bossserpentinehead_998_9 = {&direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, NULL, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0, &direction_bossserpentinehead_998_9_0};
static Image* images_bossserpentinehead_998_10_0[2];
static Direction direction_bossserpentinehead_998_10_0 = {0, 50, 50, 0, -1, images_bossserpentinehead_998_10_0, 2};
static Image* images_bossserpentinehead_998_10_16[2];
static Direction direction_bossserpentinehead_998_10_16 = {16, 50, 50, 0, -1, images_bossserpentinehead_998_10_16, 2};
static Animation anim_bossserpentinehead_998_10 = {&direction_bossserpentinehead_998_10_0, &direction_bossserpentinehead_998_10_0, &direction_bossserpentinehead_998_10_0, &direction_bossserpentinehead_998_10_0, &direction_bossserpentinehead_998_10_0, &direction_bossserpentinehead_998_10_0, &direction_bossserpentinehead_998_10_0, &direction_bossserpentinehead_998_10_0, NULL, &direction_bossserpentinehead_998_10_16, &direction_bossserpentinehead_998_10_16, &direction_bossserpentinehead_998_10_16, &direction_bossserpentinehead_998_10_16, &direction_bossserpentinehead_998_10_16, &direction_bossserpentinehead_998_10_16, &direction_bossserpentinehead_998_10_16, &direction_bossserpentinehead_998_10_16, &direction_bossserpentinehead_998_10_16, &direction_bossserpentinehead_998_10_16, &direction_bossserpentinehead_998_10_16, &direction_bossserpentinehead_998_10_16, &direction_bossserpentinehead_998_10_16, &direction_bossserpentinehead_998_10_16, &direction_bossserpentinehead_998_10_16, NULL, &direction_bossserpentinehead_998_10_0, &direction_bossserpentinehead_998_10_0, &direction_bossserpentinehead_998_10_0, &direction_bossserpentinehead_998_10_0, &direction_bossserpentinehead_998_10_0, &direction_bossserpentinehead_998_10_0, &direction_bossserpentinehead_998_10_0};
static Image* images_bossserpentinehead_998_11_8[3];
static Direction direction_bossserpentinehead_998_11_8 = {8, 50, 50, 0, -1, images_bossserpentinehead_998_11_8, 3};
static Animation anim_bossserpentinehead_998_11 = {&direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, NULL, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8, &direction_bossserpentinehead_998_11_8};
static Image* images_bossserpentinehead_998_12_0[1];
static Direction direction_bossserpentinehead_998_12_0 = {0, 50, 50, 0, -1, images_bossserpentinehead_998_12_0, 1};
static Image* images_bossserpentinehead_998_12_16[1];
static Direction direction_bossserpentinehead_998_12_16 = {16, 50, 50, 0, -1, images_bossserpentinehead_998_12_16, 1};
static Animation anim_bossserpentinehead_998_12 = {&direction_bossserpentinehead_998_12_0, &direction_bossserpentinehead_998_12_0, &direction_bossserpentinehead_998_12_0, &direction_bossserpentinehead_998_12_0, &direction_bossserpentinehead_998_12_0, &direction_bossserpentinehead_998_12_0, &direction_bossserpentinehead_998_12_0, &direction_bossserpentinehead_998_12_0, NULL, &direction_bossserpentinehead_998_12_16, &direction_bossserpentinehead_998_12_16, &direction_bossserpentinehead_998_12_16, &direction_bossserpentinehead_998_12_16, &direction_bossserpentinehead_998_12_16, &direction_bossserpentinehead_998_12_16, &direction_bossserpentinehead_998_12_16, &direction_bossserpentinehead_998_12_16, &direction_bossserpentinehead_998_12_16, &direction_bossserpentinehead_998_12_16, &direction_bossserpentinehead_998_12_16, &direction_bossserpentinehead_998_12_16, &direction_bossserpentinehead_998_12_16, &direction_bossserpentinehead_998_12_16, &direction_bossserpentinehead_998_12_16, NULL, &direction_bossserpentinehead_998_12_0, &direction_bossserpentinehead_998_12_0, &direction_bossserpentinehead_998_12_0, &direction_bossserpentinehead_998_12_0, &direction_bossserpentinehead_998_12_0, &direction_bossserpentinehead_998_12_0, &direction_bossserpentinehead_998_12_0};
static Image* images_bossserpentinehead_998_13_0[10];
static Direction direction_bossserpentinehead_998_13_0 = {0, 25, 25, 0, 1, images_bossserpentinehead_998_13_0, 10};
static Animation anim_bossserpentinehead_998_13 = {&direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, NULL, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0, &direction_bossserpentinehead_998_13_0};
static Animation * anim_array_bossserpentinehead_998[14] = {&anim_bossserpentinehead_998_0, NULL, NULL, NULL, NULL, &anim_bossserpentinehead_998_5, NULL, &anim_bossserpentinehead_998_7, &anim_bossserpentinehead_998_8, &anim_bossserpentinehead_998_9, &anim_bossserpentinehead_998_10, &anim_bossserpentinehead_998_11, &anim_bossserpentinehead_998_12, &anim_bossserpentinehead_998_13};
static Animations anim_bossserpentinehead_998 = {14, &anim_array_bossserpentinehead_998[0]};
static bool anim_bossserpentinehead_998_initialized;
class BossSerpentineHead_998 : public Active
{
public:
    BossSerpentineHead_998(int x, int y) : Active(x, y, BossSerpentineHead_998_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Boss_SerpentineHead", 19);
#endif
        this->animations = &anim_bossserpentinehead_998;
        if (!anim_bossserpentinehead_998_initialized) {
            anim_bossserpentinehead_998_initialized = true;
            images_bossserpentinehead_998_0_0[0] = get_internal_image(3647);
            images_bossserpentinehead_998_0_0[1] = get_internal_image(3681);
            images_bossserpentinehead_998_0_0[2] = get_internal_image(3682);
            images_bossserpentinehead_998_0_0[3] = get_internal_image(3683);
            images_bossserpentinehead_998_0_0[4] = get_internal_image(3684);
            images_bossserpentinehead_998_0_8[0] = get_internal_image(3684);
            images_bossserpentinehead_998_0_8[1] = get_internal_image(3628);
            images_bossserpentinehead_998_0_8[2] = get_internal_image(3647);
            images_bossserpentinehead_998_0_8[3] = get_internal_image(3681);
            images_bossserpentinehead_998_0_8[4] = get_internal_image(3682);
            images_bossserpentinehead_998_0_8[5] = get_internal_image(3683);
            images_bossserpentinehead_998_0_8[6] = get_internal_image(3684);
            images_bossserpentinehead_998_0_16[0] = get_internal_image(3646);
            images_bossserpentinehead_998_0_16[1] = get_internal_image(3685);
            images_bossserpentinehead_998_0_16[2] = get_internal_image(3852);
            images_bossserpentinehead_998_0_16[3] = get_internal_image(3892);
            images_bossserpentinehead_998_0_16[4] = get_internal_image(3896);
            images_bossserpentinehead_998_0_24[0] = get_internal_image(3628);
            images_bossserpentinehead_998_5_0[0] = get_internal_image(3911);
            images_bossserpentinehead_998_5_16[0] = get_internal_image(3916);
            images_bossserpentinehead_998_7_0[0] = get_internal_image(3918);
            images_bossserpentinehead_998_7_16[0] = get_internal_image(3914);
            images_bossserpentinehead_998_8_0[0] = get_internal_image(3935);
            images_bossserpentinehead_998_8_16[0] = get_internal_image(3919);
            images_bossserpentinehead_998_9_0[0] = get_internal_image(1513);
            images_bossserpentinehead_998_9_0[1] = get_internal_image(1510);
            images_bossserpentinehead_998_9_0[2] = get_internal_image(1538);
            images_bossserpentinehead_998_10_0[0] = get_internal_image(3503);
            images_bossserpentinehead_998_10_0[1] = get_internal_image(3635);
            images_bossserpentinehead_998_10_16[0] = get_internal_image(3634);
            images_bossserpentinehead_998_10_16[1] = get_internal_image(3636);
            images_bossserpentinehead_998_11_8[0] = get_internal_image(3504);
            images_bossserpentinehead_998_11_8[1] = get_internal_image(3628);
            images_bossserpentinehead_998_11_8[2] = get_internal_image(3622);
            images_bossserpentinehead_998_12_0[0] = get_internal_image(3644);
            images_bossserpentinehead_998_12_16[0] = get_internal_image(3645);
            images_bossserpentinehead_998_13_0[0] = get_internal_image(346);
            images_bossserpentinehead_998_13_0[1] = get_internal_image(359);
            images_bossserpentinehead_998_13_0[2] = get_internal_image(362);
            images_bossserpentinehead_998_13_0[3] = get_internal_image(363);
            images_bossserpentinehead_998_13_0[4] = get_internal_image(364);
            images_bossserpentinehead_998_13_0[5] = get_internal_image(470);
            images_bossserpentinehead_998_13_0[6] = get_internal_image(477);
            images_bossserpentinehead_998_13_0[7] = get_internal_image(479);
            images_bossserpentinehead_998_13_0[8] = get_internal_image(502);
            images_bossserpentinehead_998_13_0[9] = get_internal_image(502);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, -30);
        alterables->values.set(7, -1);
        alterables->values.set(8, 180);
        alterables->values.set(9, 12);
        alterables->values.set(10, -1);
    }
};
FrameObject * create_bossserpentinehead_998(int x, int y)
{
    return new (Active::pool.create()) BossSerpentineHead_998(x, y);
}
static Image* images_levelmovingplatform3_1001_0_0[1];
static Direction direction_levelmovingplatform3_1001_0_0 = {0, 50, 50, 0, 1, images_levelmovingplatform3_1001_0_0, 1};
static Animation anim_levelmovingplatform3_1001_0 = {&direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, NULL, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0, &direction_levelmovingplatform3_1001_0_0};
static Animation * anim_array_levelmovingplatform3_1001[1] = {&anim_levelmovingplatform3_1001_0};
static Animations anim_levelmovingplatform3_1001 = {1, &anim_array_levelmovingplatform3_1001[0]};
static bool anim_levelmovingplatform3_1001_initialized;
class LevelMovingPlatform3_1001 : public Active
{
public:
    LevelMovingPlatform3_1001(int x, int y) : Active(x, y, LevelMovingPlatform3_1001_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_MovingPlatform 3", 22);
#endif
        this->animations = &anim_levelmovingplatform3_1001;
        if (!anim_levelmovingplatform3_1001_initialized) {
            anim_levelmovingplatform3_1001_initialized = true;
            images_levelmovingplatform3_1001_0_0[0] = get_internal_image(9168);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 1);
        alterables->values.set(6, 100);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelmovingplatform3_1001(int x, int y)
{
    return new (Active::pool.create()) LevelMovingPlatform3_1001(x, y);
}
static Image* images_hazardspikesup_1002_0_0[1];
static Direction direction_hazardspikesup_1002_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup_1002_0_0, 1};
static Animation anim_hazardspikesup_1002_0 = {&direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, NULL, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0, &direction_hazardspikesup_1002_0_0};
static Animation * anim_array_hazardspikesup_1002[1] = {&anim_hazardspikesup_1002_0};
static Animations anim_hazardspikesup_1002 = {1, &anim_array_hazardspikesup_1002[0]};
static bool anim_hazardspikesup_1002_initialized;
class HazardSpikesUp_1002 : public Active
{
public:
    HazardSpikesUp_1002(int x, int y) : Active(x, y, HazardSpikesUp_1002_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up", 16);
#endif
        this->animations = &anim_hazardspikesup_1002;
        if (!anim_hazardspikesup_1002_initialized) {
            anim_hazardspikesup_1002_initialized = true;
            images_hazardspikesup_1002_0_0[0] = get_internal_image(6567);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup_1002(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp_1002(x, y);
}
static Image* images_breakablerock_1003_0_0[1];
static Direction direction_breakablerock_1003_0_0 = {0, 100, 100, 0, 1, images_breakablerock_1003_0_0, 1};
static Animation anim_breakablerock_1003_0 = {&direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, NULL, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0, &direction_breakablerock_1003_0_0};
static Animation * anim_array_breakablerock_1003[1] = {&anim_breakablerock_1003_0};
static Animations anim_breakablerock_1003 = {1, &anim_array_breakablerock_1003[0]};
static bool anim_breakablerock_1003_initialized;
class BreakableRock_1003 : public Active
{
public:
    BreakableRock_1003(int x, int y) : Active(x, y, BreakableRock_1003_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableRock", 13);
#endif
        this->animations = &anim_breakablerock_1003;
        if (!anim_breakablerock_1003_initialized) {
            anim_breakablerock_1003_initialized = true;
            images_breakablerock_1003_0_0[0] = get_internal_image(2410);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakablerock_1003(int x, int y)
{
    return new (Active::pool.create()) BreakableRock_1003(x, y);
}
static Image* images_minibosswretchnidbase_1004_0_0[1];
static Direction direction_minibosswretchnidbase_1004_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidbase_1004_0_0, 1};
static Animation anim_minibosswretchnidbase_1004_0 = {&direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, NULL, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0, &direction_minibosswretchnidbase_1004_0_0};
static Image* images_minibosswretchnidbase_1004_10_0[2];
static Direction direction_minibosswretchnidbase_1004_10_0 = {0, 50, 50, 0, -1, images_minibosswretchnidbase_1004_10_0, 2};
static Animation anim_minibosswretchnidbase_1004_10 = {&direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, NULL, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0, &direction_minibosswretchnidbase_1004_10_0};
static Animation * anim_array_minibosswretchnidbase_1004[11] = {&anim_minibosswretchnidbase_1004_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosswretchnidbase_1004_10};
static Animations anim_minibosswretchnidbase_1004 = {11, &anim_array_minibosswretchnidbase_1004[0]};
static bool anim_minibosswretchnidbase_1004_initialized;
class MinibossWretchnidBase_1004 : public Active
{
public:
    MinibossWretchnidBase_1004(int x, int y) : Active(x, y, MinibossWretchnidBase_1004_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidBase", 22);
#endif
        this->animations = &anim_minibosswretchnidbase_1004;
        if (!anim_minibosswretchnidbase_1004_initialized) {
            anim_minibosswretchnidbase_1004_initialized = true;
            images_minibosswretchnidbase_1004_0_0[0] = get_internal_image(1485);
            images_minibosswretchnidbase_1004_10_0[0] = get_internal_image(1515);
            images_minibosswretchnidbase_1004_10_0[1] = get_internal_image(76);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 25);
        alterables->values.set(4, 1);
        alterables->values.set(5, 270);
    }
};
FrameObject * create_minibosswretchnidbase_1004(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidBase_1004(x, y);
}
static Image* images_minibosswretchnidturret_1005_0_0[1];
static Direction direction_minibosswretchnidturret_1005_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidturret_1005_0_0, 1};
static Animation anim_minibosswretchnidturret_1005_0 = {&direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, NULL, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0, &direction_minibosswretchnidturret_1005_0_0};
static Image* images_minibosswretchnidturret_1005_7_0[3];
static Direction direction_minibosswretchnidturret_1005_7_0 = {0, 50, 50, 0, -1, images_minibosswretchnidturret_1005_7_0, 3};
static Animation anim_minibosswretchnidturret_1005_7 = {&direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, NULL, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0, &direction_minibosswretchnidturret_1005_7_0};
static Animation * anim_array_minibosswretchnidturret_1005[8] = {&anim_minibosswretchnidturret_1005_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosswretchnidturret_1005_7};
static Animations anim_minibosswretchnidturret_1005 = {8, &anim_array_minibosswretchnidturret_1005[0]};
static bool anim_minibosswretchnidturret_1005_initialized;
class MinibossWretchnidTurret_1005 : public Active
{
public:
    MinibossWretchnidTurret_1005(int x, int y) : Active(x, y, MinibossWretchnidTurret_1005_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidTurret", 24);
#endif
        this->animations = &anim_minibosswretchnidturret_1005;
        if (!anim_minibosswretchnidturret_1005_initialized) {
            anim_minibosswretchnidturret_1005_initialized = true;
            images_minibosswretchnidturret_1005_0_0[0] = get_internal_image(1977);
            images_minibosswretchnidturret_1005_7_0[0] = get_internal_image(216);
            images_minibosswretchnidturret_1005_7_0[1] = get_internal_image(232);
            images_minibosswretchnidturret_1005_7_0[2] = get_internal_image(265);
        }
        active_flags |= AUTO_ROTATE;
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibosswretchnidturret_1005(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidTurret_1005(x, y);
}
static Image* images_minibosswretchnidweakspot_1006_0_0[1];
static Direction direction_minibosswretchnidweakspot_1006_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidweakspot_1006_0_0, 1};
static Animation anim_minibosswretchnidweakspot_1006_0 = {&direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, NULL, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0, &direction_minibosswretchnidweakspot_1006_0_0};
static Animation * anim_array_minibosswretchnidweakspot_1006[1] = {&anim_minibosswretchnidweakspot_1006_0};
static Animations anim_minibosswretchnidweakspot_1006 = {1, &anim_array_minibosswretchnidweakspot_1006[0]};
static bool anim_minibosswretchnidweakspot_1006_initialized;
class MinibossWretchnidWeakspot_1006 : public Active
{
public:
    MinibossWretchnidWeakspot_1006(int x, int y) : Active(x, y, MinibossWretchnidWeakspot_1006_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidWeakspot", 26);
#endif
        set_visible(false);
        this->animations = &anim_minibosswretchnidweakspot_1006;
        if (!anim_minibosswretchnidweakspot_1006_initialized) {
            anim_minibosswretchnidweakspot_1006_initialized = true;
            images_minibosswretchnidweakspot_1006_0_0[0] = get_internal_image(169);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
    }
};
FrameObject * create_minibosswretchnidweakspot_1006(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidWeakspot_1006(x, y);
}
static Image* images_spiraltunnelfront_1012_0_0[1];
static Direction direction_spiraltunnelfront_1012_0_0 = {0, 100, 100, 0, 1, images_spiraltunnelfront_1012_0_0, 1};
static Animation anim_spiraltunnelfront_1012_0 = {&direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, NULL, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0, &direction_spiraltunnelfront_1012_0_0};
static Animation * anim_array_spiraltunnelfront_1012[1] = {&anim_spiraltunnelfront_1012_0};
static Animations anim_spiraltunnelfront_1012 = {1, &anim_array_spiraltunnelfront_1012[0]};
static bool anim_spiraltunnelfront_1012_initialized;
class SpiralTunnelFront_1012 : public Active
{
public:
    SpiralTunnelFront_1012(int x, int y) : Active(x, y, SpiralTunnelFront_1012_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SpiralTunnel_Front", 18);
#endif
        set_visible(false);
        this->animations = &anim_spiraltunnelfront_1012;
        if (!anim_spiraltunnelfront_1012_initialized) {
            anim_spiraltunnelfront_1012_initialized = true;
            images_spiraltunnelfront_1012_0_0[0] = get_internal_image(217);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_spiraltunnelfront_1012(int x, int y)
{
    return new (Active::pool.create()) SpiralTunnelFront_1012(x, y);
}
static Image* images_spiraltunneltop_1013_0_0[1];
static Direction direction_spiraltunneltop_1013_0_0 = {0, 50, 50, 0, 1, images_spiraltunneltop_1013_0_0, 1};
static Animation anim_spiraltunneltop_1013_0 = {&direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, NULL, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0, &direction_spiraltunneltop_1013_0_0};
static Animation * anim_array_spiraltunneltop_1013[1] = {&anim_spiraltunneltop_1013_0};
static Animations anim_spiraltunneltop_1013 = {1, &anim_array_spiraltunneltop_1013[0]};
static bool anim_spiraltunneltop_1013_initialized;
class SpiralTunnelTop_1013 : public Active
{
public:
    SpiralTunnelTop_1013(int x, int y) : Active(x, y, SpiralTunnelTop_1013_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SpiralTunnel_Top", 16);
#endif
        set_visible(false);
        this->animations = &anim_spiraltunneltop_1013;
        if (!anim_spiraltunneltop_1013_initialized) {
            anim_spiraltunneltop_1013_initialized = true;
            images_spiraltunneltop_1013_0_0[0] = get_internal_image(707);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_spiraltunneltop_1013(int x, int y)
{
    return new (Active::pool.create()) SpiralTunnelTop_1013(x, y);
}
static Image* images_spiraltunnelbottom_1014_0_0[1];
static Direction direction_spiraltunnelbottom_1014_0_0 = {0, 50, 50, 0, 1, images_spiraltunnelbottom_1014_0_0, 1};
static Animation anim_spiraltunnelbottom_1014_0 = {&direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, NULL, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0, &direction_spiraltunnelbottom_1014_0_0};
static Animation * anim_array_spiraltunnelbottom_1014[1] = {&anim_spiraltunnelbottom_1014_0};
static Animations anim_spiraltunnelbottom_1014 = {1, &anim_array_spiraltunnelbottom_1014[0]};
static bool anim_spiraltunnelbottom_1014_initialized;
class SpiralTunnelBottom_1014 : public Active
{
public:
    SpiralTunnelBottom_1014(int x, int y) : Active(x, y, SpiralTunnelBottom_1014_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SpiralTunnel_Bottom", 19);
#endif
        set_visible(false);
        this->animations = &anim_spiraltunnelbottom_1014;
        if (!anim_spiraltunnelbottom_1014_initialized) {
            anim_spiraltunnelbottom_1014_initialized = true;
            images_spiraltunnelbottom_1014_0_0[0] = get_internal_image(3054);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_spiraltunnelbottom_1014(int x, int y)
{
    return new (Active::pool.create()) SpiralTunnelBottom_1014(x, y);
}
static Image* images_spiraltunnelmask_1015_0_0[1];
static Direction direction_spiraltunnelmask_1015_0_0 = {0, 50, 50, 0, 1, images_spiraltunnelmask_1015_0_0, 1};
static Animation anim_spiraltunnelmask_1015_0 = {&direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, NULL, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0, &direction_spiraltunnelmask_1015_0_0};
static Animation * anim_array_spiraltunnelmask_1015[1] = {&anim_spiraltunnelmask_1015_0};
static Animations anim_spiraltunnelmask_1015 = {1, &anim_array_spiraltunnelmask_1015[0]};
static bool anim_spiraltunnelmask_1015_initialized;
class SpiralTunnelMask_1015 : public Active
{
public:
    SpiralTunnelMask_1015(int x, int y) : Active(x, y, SpiralTunnelMask_1015_type)
    {
        // qualifiers: 14, 98
#ifndef NDEBUG
        name = std::string("SpiralTunnel_Mask", 17);
#endif
        set_visible(false);
        this->animations = &anim_spiraltunnelmask_1015;
        if (!anim_spiraltunnelmask_1015_initialized) {
            anim_spiraltunnelmask_1015_initialized = true;
            images_spiraltunnelmask_1015_0_0[0] = get_internal_image(2895);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 97);
        create_alterables();
    }
};
FrameObject * create_spiraltunnelmask_1015(int x, int y)
{
    return new (Active::pool.create()) SpiralTunnelMask_1015(x, y);
}
static Image* images_hazardspikesleft_1017_0_0[1];
static Direction direction_hazardspikesleft_1017_0_0 = {0, 50, 50, 0, 1, images_hazardspikesleft_1017_0_0, 1};
static Animation anim_hazardspikesleft_1017_0 = {&direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, NULL, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0, &direction_hazardspikesleft_1017_0_0};
static Animation * anim_array_hazardspikesleft_1017[1] = {&anim_hazardspikesleft_1017_0};
static Animations anim_hazardspikesleft_1017 = {1, &anim_array_hazardspikesleft_1017[0]};
static bool anim_hazardspikesleft_1017_initialized;
class HazardSpikesLeft_1017 : public Active
{
public:
    HazardSpikesLeft_1017(int x, int y) : Active(x, y, HazardSpikesLeft_1017_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Left", 18);
#endif
        this->animations = &anim_hazardspikesleft_1017;
        if (!anim_hazardspikesleft_1017_initialized) {
            anim_hazardspikesleft_1017_initialized = true;
            images_hazardspikesleft_1017_0_0[0] = get_internal_image(471);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesleft_1017(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesLeft_1017(x, y);
}
static Image* images_hazardspikesdown_1050_0_0[1];
static Direction direction_hazardspikesdown_1050_0_0 = {0, 50, 50, 0, 1, images_hazardspikesdown_1050_0_0, 1};
static Animation anim_hazardspikesdown_1050_0 = {&direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, NULL, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0, &direction_hazardspikesdown_1050_0_0};
static Animation * anim_array_hazardspikesdown_1050[1] = {&anim_hazardspikesdown_1050_0};
static Animations anim_hazardspikesdown_1050 = {1, &anim_array_hazardspikesdown_1050[0]};
static bool anim_hazardspikesdown_1050_initialized;
class HazardSpikesDown_1050 : public Active
{
public:
    HazardSpikesDown_1050(int x, int y) : Active(x, y, HazardSpikesDown_1050_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Down", 18);
#endif
        this->animations = &anim_hazardspikesdown_1050;
        if (!anim_hazardspikesdown_1050_initialized) {
            anim_hazardspikesdown_1050_initialized = true;
            images_hazardspikesdown_1050_0_0[0] = get_internal_image(2390);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesdown_1050(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesDown_1050(x, y);
}
static Image* images_hazardspikesright_1051_0_0[1];
static Direction direction_hazardspikesright_1051_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright_1051_0_0, 1};
static Animation anim_hazardspikesright_1051_0 = {&direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, NULL, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0, &direction_hazardspikesright_1051_0_0};
static Animation * anim_array_hazardspikesright_1051[1] = {&anim_hazardspikesright_1051_0};
static Animations anim_hazardspikesright_1051 = {1, &anim_array_hazardspikesright_1051[0]};
static bool anim_hazardspikesright_1051_initialized;
class HazardSpikesRight_1051 : public Active
{
public:
    HazardSpikesRight_1051(int x, int y) : Active(x, y, HazardSpikesRight_1051_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right", 19);
#endif
        this->animations = &anim_hazardspikesright_1051;
        if (!anim_hazardspikesright_1051_initialized) {
            anim_hazardspikesright_1051_initialized = true;
            images_hazardspikesright_1051_0_0[0] = get_internal_image(658);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright_1051(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight_1051(x, y);
}
class LevelParallaxPiece8_1078 : public SystemBox
{
public:
    LevelParallaxPiece8_1078(int x, int y) : SystemBox(x, y, LevelParallaxPiece8_1078_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 8", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(5418);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece8_1078(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece8_1078(x, y);
}
class LevelParallaxPiece9_1079 : public SystemBox
{
public:
    LevelParallaxPiece9_1079(int x, int y) : SystemBox(x, y, LevelParallaxPiece9_1079_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 9", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 1080;
        image = get_internal_image(6317);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece9_1079(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece9_1079(x, y);
}
class LevelParallaxPiece10_1080 : public SystemBox
{
public:
    LevelParallaxPiece10_1080(int x, int y) : SystemBox(x, y, LevelParallaxPiece10_1080_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 10", 23);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 160;
        image = get_internal_image(6268);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece10_1080(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece10_1080(x, y);
}
class LevelParallaxPiece7_1081 : public SystemBox
{
public:
    LevelParallaxPiece7_1081(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_1081_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 400;
        image = get_internal_image(3402);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_1081(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_1081(x, y);
}
class LevelParallaxPiece11_1082 : public SystemBox
{
public:
    LevelParallaxPiece11_1082(int x, int y) : SystemBox(x, y, LevelParallaxPiece11_1082_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 11", 23);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 400;
        image = get_internal_image(5118);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece11_1082(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece11_1082(x, y);
}
static Image* images_bossfireball_1083_0_0[5];
static Direction direction_bossfireball_1083_0_0 = {0, 50, 50, 0, -1, images_bossfireball_1083_0_0, 5};
static Animation anim_bossfireball_1083_0 = {&direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, NULL, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0, &direction_bossfireball_1083_0_0};
static Animation * anim_array_bossfireball_1083[1] = {&anim_bossfireball_1083_0};
static Animations anim_bossfireball_1083 = {1, &anim_array_bossfireball_1083[0]};
static bool anim_bossfireball_1083_initialized;
class BossFireball_1083 : public Active
{
public:
    BossFireball_1083(int x, int y) : Active(x, y, BossFireball_1083_type)
    {
        // qualifiers: 6, 29
#ifndef NDEBUG
        name = std::string("Boss_Fireball", 13);
#endif
        this->animations = &anim_bossfireball_1083;
        if (!anim_bossfireball_1083_initialized) {
            anim_bossfireball_1083_initialized = true;
            images_bossfireball_1083_0_0[0] = get_internal_image(50);
            images_bossfireball_1083_0_0[1] = get_internal_image(61);
            images_bossfireball_1083_0_0[2] = get_internal_image(69);
            images_bossfireball_1083_0_0[3] = get_internal_image(192);
            images_bossfireball_1083_0_0[4] = get_internal_image(475);
        }
        active_flags |= AUTO_ROTATE;
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(30);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_bossfireball_1083(int x, int y)
{
    return new (Active::pool.create()) BossFireball_1083(x, y);
}
static Image* images_levelparalaxwatersurface_1084_0_0[2];
static Direction direction_levelparalaxwatersurface_1084_0_0 = {0, 50, 50, 0, -1, images_levelparalaxwatersurface_1084_0_0, 2};
static Animation anim_levelparalaxwatersurface_1084_0 = {&direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, NULL, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0, &direction_levelparalaxwatersurface_1084_0_0};
static Animation * anim_array_levelparalaxwatersurface_1084[1] = {&anim_levelparalaxwatersurface_1084_0};
static Animations anim_levelparalaxwatersurface_1084 = {1, &anim_array_levelparalaxwatersurface_1084[0]};
static bool anim_levelparalaxwatersurface_1084_initialized;
class LevelParalaxWaterSurface_1084 : public Active
{
public:
    LevelParalaxWaterSurface_1084(int x, int y) : Active(x, y, LevelParalaxWaterSurface_1084_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Paralax_WaterSurface", 26);
#endif
        this->animations = &anim_levelparalaxwatersurface_1084;
        if (!anim_levelparalaxwatersurface_1084_initialized) {
            anim_levelparalaxwatersurface_1084_initialized = true;
            images_levelparalaxwatersurface_1084_0_0[0] = get_internal_image(986);
            images_levelparalaxwatersurface_1084_0_0[1] = get_internal_image(1077);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 156);
        create_alterables();
    }
};
FrameObject * create_levelparalaxwatersurface_1084(int x, int y)
{
    return new (Active::pool.create()) LevelParalaxWaterSurface_1084(x, y);
}
static Image* images_enemysporeprojectile_1085_0_0[4];
static Direction direction_enemysporeprojectile_1085_0_0 = {0, 50, 50, 0, -1, images_enemysporeprojectile_1085_0_0, 4};
static Animation anim_enemysporeprojectile_1085_0 = {&direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, NULL, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0, &direction_enemysporeprojectile_1085_0_0};
static Image* images_enemysporeprojectile_1085_7_0[6];
static Direction direction_enemysporeprojectile_1085_7_0 = {0, 25, 25, 0, 1, images_enemysporeprojectile_1085_7_0, 6};
static Animation anim_enemysporeprojectile_1085_7 = {&direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, NULL, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0, &direction_enemysporeprojectile_1085_7_0};
static Animation * anim_array_enemysporeprojectile_1085[8] = {&anim_enemysporeprojectile_1085_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemysporeprojectile_1085_7};
static Animations anim_enemysporeprojectile_1085 = {8, &anim_array_enemysporeprojectile_1085[0]};
static bool anim_enemysporeprojectile_1085_initialized;
class EnemySporeProjectile_1085 : public Active
{
public:
    EnemySporeProjectile_1085(int x, int y) : Active(x, y, EnemySporeProjectile_1085_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_SporeProjectile", 21);
#endif
        this->animations = &anim_enemysporeprojectile_1085;
        if (!anim_enemysporeprojectile_1085_initialized) {
            anim_enemysporeprojectile_1085_initialized = true;
            images_enemysporeprojectile_1085_0_0[0] = get_internal_image(2455);
            images_enemysporeprojectile_1085_0_0[1] = get_internal_image(2457);
            images_enemysporeprojectile_1085_0_0[2] = get_internal_image(2458);
            images_enemysporeprojectile_1085_0_0[3] = get_internal_image(2459);
            images_enemysporeprojectile_1085_7_0[0] = get_internal_image(1320);
            images_enemysporeprojectile_1085_7_0[1] = get_internal_image(1321);
            images_enemysporeprojectile_1085_7_0[2] = get_internal_image(1322);
            images_enemysporeprojectile_1085_7_0[3] = get_internal_image(1328);
            images_enemysporeprojectile_1085_7_0[4] = get_internal_image(1340);
            images_enemysporeprojectile_1085_7_0[5] = get_internal_image(1347);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        movements[0] = new StaticMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_enemysporeprojectile_1085(int x, int y)
{
    return new (Active::pool.create()) EnemySporeProjectile_1085(x, y);
}
static Image* images_effectember_1086_4_0[7];
static Direction direction_effectember_1086_4_0 = {0, 25, 25, 0, 1, images_effectember_1086_4_0, 7};
static Animation anim_effectember_1086_4 = {&direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, NULL, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0, &direction_effectember_1086_4_0};
static Animation * anim_array_effectember_1086[5] = {NULL, NULL, NULL, NULL, &anim_effectember_1086_4};
static Animations anim_effectember_1086 = {5, &anim_array_effectember_1086[0]};
static bool anim_effectember_1086_initialized;
class EffectEmber_1086 : public Active
{
public:
    EffectEmber_1086(int x, int y) : Active(x, y, EffectEmber_1086_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_Ember", 12);
#endif
        this->animations = &anim_effectember_1086;
        if (!anim_effectember_1086_initialized) {
            anim_effectember_1086_initialized = true;
            images_effectember_1086_4_0[0] = get_internal_image(68);
            images_effectember_1086_4_0[1] = get_internal_image(68);
            images_effectember_1086_4_0[2] = get_internal_image(736);
            images_effectember_1086_4_0[3] = get_internal_image(738);
            images_effectember_1086_4_0[4] = get_internal_image(752);
            images_effectember_1086_4_0[5] = get_internal_image(762);
            images_effectember_1086_4_0[6] = get_internal_image(763);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_effectember_1086(int x, int y)
{
    return new (Active::pool.create()) EffectEmber_1086(x, y);
}
class DVSapling_1087 : public Backdrop
{
public:
    DVSapling_1087(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Sapling", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_SAPLING
        manager.frame->back_instances[BACK_ID_DV_SAPLING].push_back(this);
#endif
        image = get_internal_image(2886);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvsapling_1087(int x, int y)
{
    return new (Backdrop::pool.create()) DVSapling_1087(x, y);
}
class DVCoral5_1088 : public Backdrop
{
public:
    DVCoral5_1088(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Coral5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CORAL5
        manager.frame->back_instances[BACK_ID_DV_CORAL5].push_back(this);
#endif
        image = get_internal_image(2137);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvcoral5_1088(int x, int y)
{
    return new (Backdrop::pool.create()) DVCoral5_1088(x, y);
}
class DVCoral6_1089 : public Backdrop
{
public:
    DVCoral6_1089(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Coral6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CORAL6
        manager.frame->back_instances[BACK_ID_DV_CORAL6].push_back(this);
#endif
        image = get_internal_image(2138);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvcoral6_1089(int x, int y)
{
    return new (Backdrop::pool.create()) DVCoral6_1089(x, y);
}
class DVCoral2_1090 : public Backdrop
{
public:
    DVCoral2_1090(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Coral2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CORAL2
        manager.frame->back_instances[BACK_ID_DV_CORAL2].push_back(this);
#endif
        image = get_internal_image(2128);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvcoral2_1090(int x, int y)
{
    return new (Backdrop::pool.create()) DVCoral2_1090(x, y);
}
class DVCoral1_1091 : public Backdrop
{
public:
    DVCoral1_1091(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Coral1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CORAL1
        manager.frame->back_instances[BACK_ID_DV_CORAL1].push_back(this);
#endif
        image = get_internal_image(2126);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvcoral1_1091(int x, int y)
{
    return new (Backdrop::pool.create()) DVCoral1_1091(x, y);
}
class DVCoral3_1092 : public Backdrop
{
public:
    DVCoral3_1092(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Coral3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CORAL3
        manager.frame->back_instances[BACK_ID_DV_CORAL3].push_back(this);
#endif
        image = get_internal_image(2129);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvcoral3_1092(int x, int y)
{
    return new (Backdrop::pool.create()) DVCoral3_1092(x, y);
}
class DVCoral4_1093 : public Backdrop
{
public:
    DVCoral4_1093(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Coral4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CORAL4
        manager.frame->back_instances[BACK_ID_DV_CORAL4].push_back(this);
#endif
        image = get_internal_image(2130);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvcoral4_1093(int x, int y)
{
    return new (Backdrop::pool.create()) DVCoral4_1093(x, y);
}
class DVWallEdge2_1094 : public Backdrop
{
public:
    DVWallEdge2_1094(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_WallEdge2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALLEDGE2
        manager.frame->back_instances[BACK_ID_DV_WALLEDGE2].push_back(this);
#endif
        image = get_internal_image(9181);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvwalledge2_1094(int x, int y)
{
    return new (Backdrop::pool.create()) DVWallEdge2_1094(x, y);
}
class DVCeilingCurveLeft_1095 : public Backdrop
{
public:
    DVCeilingCurveLeft_1095(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_CeilingCurveLeft", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CEILINGCURVELEFT
        manager.frame->back_instances[BACK_ID_DV_CEILINGCURVELEFT].push_back(this);
#endif
        image = get_internal_image(9178);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvceilingcurveleft_1095(int x, int y)
{
    return new (Backdrop::pool.create()) DVCeilingCurveLeft_1095(x, y);
}
class DVGeyserBack_1096 : public Backdrop
{
public:
    DVGeyserBack_1096(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_GeyserBack", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GEYSERBACK
        manager.frame->back_instances[BACK_ID_DV_GEYSERBACK].push_back(this);
#endif
        image = get_internal_image(653);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvgeyserback_1096(int x, int y)
{
    return new (Backdrop::pool.create()) DVGeyserBack_1096(x, y);
}
class DVFlatCeiling_1097 : public Backdrop
{
public:
    DVFlatCeiling_1097(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_FlatCeiling", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_FLATCEILING
        manager.frame->back_instances[BACK_ID_DV_FLATCEILING].push_back(this);
#endif
        image = get_internal_image(1005);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvflatceiling_1097(int x, int y)
{
    return new (Backdrop::pool.create()) DVFlatCeiling_1097(x, y);
}
class DVWall6_1098 : public Backdrop
{
public:
    DVWall6_1098(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Wall 6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALL_6
        manager.frame->back_instances[BACK_ID_DV_WALL_6].push_back(this);
#endif
        image = get_internal_image(1560);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvwall6_1098(int x, int y)
{
    return new (Backdrop::pool.create()) DVWall6_1098(x, y);
}
class LevelBackdrop14_1099 : public Backdrop
{
public:
    LevelBackdrop14_1099(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_14", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_14
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_14].push_back(this);
#endif
        image = get_internal_image(9230);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_levelbackdrop14_1099(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop14_1099(x, y);
}
class DVCeilingCurveRight_1100 : public Backdrop
{
public:
    DVCeilingCurveRight_1100(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_CeilingCurveRight", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CEILINGCURVERIGHT
        manager.frame->back_instances[BACK_ID_DV_CEILINGCURVERIGHT].push_back(this);
#endif
        image = get_internal_image(9180);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvceilingcurveright_1100(int x, int y)
{
    return new (Backdrop::pool.create()) DVCeilingCurveRight_1100(x, y);
}
class DVRockSlope7_1101 : public Backdrop
{
public:
    DVRockSlope7_1101(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE7
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE7].push_back(this);
#endif
        image = get_internal_image(5709);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope7_1101(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope7_1101(x, y);
}
class SwitchBase_1102 : public Backdrop
{
public:
    SwitchBase_1102(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_Base", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_BASE
        manager.frame->back_instances[BACK_ID_SWITCH_BASE].push_back(this);
#endif
        image = get_internal_image(617);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchbase_1102(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchBase_1102(x, y);
}
class GeyserBase2_1103 : public Backdrop
{
public:
    GeyserBase2_1103(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("GeyserBase 2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GEYSERBASE_2
        manager.frame->back_instances[BACK_ID_GEYSERBASE_2].push_back(this);
#endif
        image = get_internal_image(313);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_geyserbase2_1103(int x, int y)
{
    return new (Backdrop::pool.create()) GeyserBase2_1103(x, y);
}
class GeyserBase_1104 : public Backdrop
{
public:
    GeyserBase_1104(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("GeyserBase", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GEYSERBASE
        manager.frame->back_instances[BACK_ID_GEYSERBASE].push_back(this);
#endif
        image = get_internal_image(1589);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_geyserbase_1104(int x, int y)
{
    return new (Backdrop::pool.create()) GeyserBase_1104(x, y);
}
class SpiralTunnel1_1105 : public Backdrop
{
public:
    SpiralTunnel1_1105(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SpiralTunnel 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SPIRALTUNNEL_1
        manager.frame->back_instances[BACK_ID_SPIRALTUNNEL_1].push_back(this);
#endif
        image = get_internal_image(1260);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_spiraltunnel1_1105(int x, int y)
{
    return new (Backdrop::pool.create()) SpiralTunnel1_1105(x, y);
}
static Image* images_enemycacteon_1106_0_0[1];
static Direction direction_enemycacteon_1106_0_0 = {0, 50, 50, 0, 1, images_enemycacteon_1106_0_0, 1};
static Image* images_enemycacteon_1106_0_8[1];
static Direction direction_enemycacteon_1106_0_8 = {8, 50, 50, 0, 1, images_enemycacteon_1106_0_8, 1};
static Image* images_enemycacteon_1106_0_16[1];
static Direction direction_enemycacteon_1106_0_16 = {16, 50, 50, 0, 1, images_enemycacteon_1106_0_16, 1};
static Image* images_enemycacteon_1106_0_24[1];
static Direction direction_enemycacteon_1106_0_24 = {24, 50, 50, 0, 1, images_enemycacteon_1106_0_24, 1};
static Animation anim_enemycacteon_1106_0 = {&direction_enemycacteon_1106_0_0, &direction_enemycacteon_1106_0_0, &direction_enemycacteon_1106_0_0, &direction_enemycacteon_1106_0_0, NULL, &direction_enemycacteon_1106_0_8, &direction_enemycacteon_1106_0_8, &direction_enemycacteon_1106_0_8, &direction_enemycacteon_1106_0_8, &direction_enemycacteon_1106_0_8, &direction_enemycacteon_1106_0_8, &direction_enemycacteon_1106_0_8, NULL, &direction_enemycacteon_1106_0_16, &direction_enemycacteon_1106_0_16, &direction_enemycacteon_1106_0_16, &direction_enemycacteon_1106_0_16, &direction_enemycacteon_1106_0_16, &direction_enemycacteon_1106_0_16, &direction_enemycacteon_1106_0_16, NULL, &direction_enemycacteon_1106_0_24, &direction_enemycacteon_1106_0_24, &direction_enemycacteon_1106_0_24, &direction_enemycacteon_1106_0_24, &direction_enemycacteon_1106_0_24, &direction_enemycacteon_1106_0_24, &direction_enemycacteon_1106_0_24, NULL, &direction_enemycacteon_1106_0_0, &direction_enemycacteon_1106_0_0, &direction_enemycacteon_1106_0_0};
static Image* images_enemycacteon_1106_1_0[6];
static Direction direction_enemycacteon_1106_1_0 = {0, 25, 25, 0, -1, images_enemycacteon_1106_1_0, 6};
static Image* images_enemycacteon_1106_1_8[6];
static Direction direction_enemycacteon_1106_1_8 = {8, 50, 50, 0, 1, images_enemycacteon_1106_1_8, 6};
static Image* images_enemycacteon_1106_1_16[6];
static Direction direction_enemycacteon_1106_1_16 = {16, 25, 25, 0, -1, images_enemycacteon_1106_1_16, 6};
static Image* images_enemycacteon_1106_1_24[6];
static Direction direction_enemycacteon_1106_1_24 = {24, 50, 50, 0, 1, images_enemycacteon_1106_1_24, 6};
static Animation anim_enemycacteon_1106_1 = {&direction_enemycacteon_1106_1_0, &direction_enemycacteon_1106_1_0, &direction_enemycacteon_1106_1_0, &direction_enemycacteon_1106_1_0, NULL, &direction_enemycacteon_1106_1_8, &direction_enemycacteon_1106_1_8, &direction_enemycacteon_1106_1_8, &direction_enemycacteon_1106_1_8, &direction_enemycacteon_1106_1_8, &direction_enemycacteon_1106_1_8, &direction_enemycacteon_1106_1_8, NULL, &direction_enemycacteon_1106_1_16, &direction_enemycacteon_1106_1_16, &direction_enemycacteon_1106_1_16, &direction_enemycacteon_1106_1_16, &direction_enemycacteon_1106_1_16, &direction_enemycacteon_1106_1_16, &direction_enemycacteon_1106_1_16, NULL, &direction_enemycacteon_1106_1_24, &direction_enemycacteon_1106_1_24, &direction_enemycacteon_1106_1_24, &direction_enemycacteon_1106_1_24, &direction_enemycacteon_1106_1_24, &direction_enemycacteon_1106_1_24, &direction_enemycacteon_1106_1_24, NULL, &direction_enemycacteon_1106_1_0, &direction_enemycacteon_1106_1_0, &direction_enemycacteon_1106_1_0};
static Image* images_enemycacteon_1106_7_0[6];
static Direction direction_enemycacteon_1106_7_0 = {0, 35, 35, 5, -1, images_enemycacteon_1106_7_0, 6};
static Image* images_enemycacteon_1106_7_8[6];
static Direction direction_enemycacteon_1106_7_8 = {8, 50, 50, 0, 1, images_enemycacteon_1106_7_8, 6};
static Image* images_enemycacteon_1106_7_16[6];
static Direction direction_enemycacteon_1106_7_16 = {16, 35, 35, 5, -1, images_enemycacteon_1106_7_16, 6};
static Image* images_enemycacteon_1106_7_24[6];
static Direction direction_enemycacteon_1106_7_24 = {24, 50, 50, 0, 1, images_enemycacteon_1106_7_24, 6};
static Animation anim_enemycacteon_1106_7 = {&direction_enemycacteon_1106_7_0, &direction_enemycacteon_1106_7_0, &direction_enemycacteon_1106_7_0, &direction_enemycacteon_1106_7_0, NULL, &direction_enemycacteon_1106_7_8, &direction_enemycacteon_1106_7_8, &direction_enemycacteon_1106_7_8, &direction_enemycacteon_1106_7_8, &direction_enemycacteon_1106_7_8, &direction_enemycacteon_1106_7_8, &direction_enemycacteon_1106_7_8, NULL, &direction_enemycacteon_1106_7_16, &direction_enemycacteon_1106_7_16, &direction_enemycacteon_1106_7_16, &direction_enemycacteon_1106_7_16, &direction_enemycacteon_1106_7_16, &direction_enemycacteon_1106_7_16, &direction_enemycacteon_1106_7_16, NULL, &direction_enemycacteon_1106_7_24, &direction_enemycacteon_1106_7_24, &direction_enemycacteon_1106_7_24, &direction_enemycacteon_1106_7_24, &direction_enemycacteon_1106_7_24, &direction_enemycacteon_1106_7_24, &direction_enemycacteon_1106_7_24, NULL, &direction_enemycacteon_1106_7_0, &direction_enemycacteon_1106_7_0, &direction_enemycacteon_1106_7_0};
static Image* images_enemycacteon_1106_8_0[1];
static Direction direction_enemycacteon_1106_8_0 = {0, 50, 50, 0, -1, images_enemycacteon_1106_8_0, 1};
static Image* images_enemycacteon_1106_8_16[1];
static Direction direction_enemycacteon_1106_8_16 = {16, 50, 50, 0, -1, images_enemycacteon_1106_8_16, 1};
static Animation anim_enemycacteon_1106_8 = {&direction_enemycacteon_1106_8_0, &direction_enemycacteon_1106_8_0, &direction_enemycacteon_1106_8_0, &direction_enemycacteon_1106_8_0, &direction_enemycacteon_1106_8_0, &direction_enemycacteon_1106_8_0, &direction_enemycacteon_1106_8_0, &direction_enemycacteon_1106_8_0, NULL, &direction_enemycacteon_1106_8_16, &direction_enemycacteon_1106_8_16, &direction_enemycacteon_1106_8_16, &direction_enemycacteon_1106_8_16, &direction_enemycacteon_1106_8_16, &direction_enemycacteon_1106_8_16, &direction_enemycacteon_1106_8_16, &direction_enemycacteon_1106_8_16, &direction_enemycacteon_1106_8_16, &direction_enemycacteon_1106_8_16, &direction_enemycacteon_1106_8_16, &direction_enemycacteon_1106_8_16, &direction_enemycacteon_1106_8_16, &direction_enemycacteon_1106_8_16, &direction_enemycacteon_1106_8_16, NULL, &direction_enemycacteon_1106_8_0, &direction_enemycacteon_1106_8_0, &direction_enemycacteon_1106_8_0, &direction_enemycacteon_1106_8_0, &direction_enemycacteon_1106_8_0, &direction_enemycacteon_1106_8_0, &direction_enemycacteon_1106_8_0};
static Image* images_enemycacteon_1106_10_0[5];
static Direction direction_enemycacteon_1106_10_0 = {0, 35, 35, 4, 1, images_enemycacteon_1106_10_0, 5};
static Image* images_enemycacteon_1106_10_8[5];
static Direction direction_enemycacteon_1106_10_8 = {8, 50, 50, 0, 1, images_enemycacteon_1106_10_8, 5};
static Image* images_enemycacteon_1106_10_16[5];
static Direction direction_enemycacteon_1106_10_16 = {16, 35, 35, 4, 1, images_enemycacteon_1106_10_16, 5};
static Image* images_enemycacteon_1106_10_24[5];
static Direction direction_enemycacteon_1106_10_24 = {24, 50, 50, 0, 1, images_enemycacteon_1106_10_24, 5};
static Animation anim_enemycacteon_1106_10 = {&direction_enemycacteon_1106_10_0, &direction_enemycacteon_1106_10_0, &direction_enemycacteon_1106_10_0, &direction_enemycacteon_1106_10_0, NULL, &direction_enemycacteon_1106_10_8, &direction_enemycacteon_1106_10_8, &direction_enemycacteon_1106_10_8, &direction_enemycacteon_1106_10_8, &direction_enemycacteon_1106_10_8, &direction_enemycacteon_1106_10_8, &direction_enemycacteon_1106_10_8, NULL, &direction_enemycacteon_1106_10_16, &direction_enemycacteon_1106_10_16, &direction_enemycacteon_1106_10_16, &direction_enemycacteon_1106_10_16, &direction_enemycacteon_1106_10_16, &direction_enemycacteon_1106_10_16, &direction_enemycacteon_1106_10_16, NULL, &direction_enemycacteon_1106_10_24, &direction_enemycacteon_1106_10_24, &direction_enemycacteon_1106_10_24, &direction_enemycacteon_1106_10_24, &direction_enemycacteon_1106_10_24, &direction_enemycacteon_1106_10_24, &direction_enemycacteon_1106_10_24, NULL, &direction_enemycacteon_1106_10_0, &direction_enemycacteon_1106_10_0, &direction_enemycacteon_1106_10_0};
static Animation * anim_array_enemycacteon_1106[11] = {&anim_enemycacteon_1106_0, &anim_enemycacteon_1106_1, NULL, NULL, NULL, NULL, NULL, &anim_enemycacteon_1106_7, &anim_enemycacteon_1106_8, NULL, &anim_enemycacteon_1106_10};
static Animations anim_enemycacteon_1106 = {11, &anim_array_enemycacteon_1106[0]};
static bool anim_enemycacteon_1106_initialized;
class EnemyCacteon_1106 : public Active
{
public:
    EnemyCacteon_1106(int x, int y) : Active(x, y, EnemyCacteon_1106_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Enemy_Cacteon", 13);
#endif
        this->animations = &anim_enemycacteon_1106;
        if (!anim_enemycacteon_1106_initialized) {
            anim_enemycacteon_1106_initialized = true;
            images_enemycacteon_1106_0_0[0] = get_internal_image(1880);
            images_enemycacteon_1106_0_8[0] = get_internal_image(899);
            images_enemycacteon_1106_0_16[0] = get_internal_image(1911);
            images_enemycacteon_1106_0_24[0] = get_internal_image(1416);
            images_enemycacteon_1106_1_0[0] = get_internal_image(1763);
            images_enemycacteon_1106_1_0[1] = get_internal_image(1765);
            images_enemycacteon_1106_1_0[2] = get_internal_image(1766);
            images_enemycacteon_1106_1_0[3] = get_internal_image(1825);
            images_enemycacteon_1106_1_0[4] = get_internal_image(1844);
            images_enemycacteon_1106_1_0[5] = get_internal_image(1815);
            images_enemycacteon_1106_1_8[0] = get_internal_image(899);
            images_enemycacteon_1106_1_8[1] = get_internal_image(899);
            images_enemycacteon_1106_1_8[2] = get_internal_image(899);
            images_enemycacteon_1106_1_8[3] = get_internal_image(899);
            images_enemycacteon_1106_1_8[4] = get_internal_image(899);
            images_enemycacteon_1106_1_8[5] = get_internal_image(899);
            images_enemycacteon_1106_1_16[0] = get_internal_image(1764);
            images_enemycacteon_1106_1_16[1] = get_internal_image(1871);
            images_enemycacteon_1106_1_16[2] = get_internal_image(1872);
            images_enemycacteon_1106_1_16[3] = get_internal_image(1877);
            images_enemycacteon_1106_1_16[4] = get_internal_image(1878);
            images_enemycacteon_1106_1_16[5] = get_internal_image(1879);
            images_enemycacteon_1106_1_24[0] = get_internal_image(1416);
            images_enemycacteon_1106_1_24[1] = get_internal_image(1416);
            images_enemycacteon_1106_1_24[2] = get_internal_image(1416);
            images_enemycacteon_1106_1_24[3] = get_internal_image(1416);
            images_enemycacteon_1106_1_24[4] = get_internal_image(1416);
            images_enemycacteon_1106_1_24[5] = get_internal_image(1416);
            images_enemycacteon_1106_7_0[0] = get_internal_image(1880);
            images_enemycacteon_1106_7_0[1] = get_internal_image(1894);
            images_enemycacteon_1106_7_0[2] = get_internal_image(1895);
            images_enemycacteon_1106_7_0[3] = get_internal_image(1887);
            images_enemycacteon_1106_7_0[4] = get_internal_image(1896);
            images_enemycacteon_1106_7_0[5] = get_internal_image(1899);
            images_enemycacteon_1106_7_8[0] = get_internal_image(899);
            images_enemycacteon_1106_7_8[1] = get_internal_image(899);
            images_enemycacteon_1106_7_8[2] = get_internal_image(899);
            images_enemycacteon_1106_7_8[3] = get_internal_image(1399);
            images_enemycacteon_1106_7_8[4] = get_internal_image(1400);
            images_enemycacteon_1106_7_8[5] = get_internal_image(1401);
            images_enemycacteon_1106_7_16[0] = get_internal_image(1911);
            images_enemycacteon_1106_7_16[1] = get_internal_image(1955);
            images_enemycacteon_1106_7_16[2] = get_internal_image(1956);
            images_enemycacteon_1106_7_16[3] = get_internal_image(1957);
            images_enemycacteon_1106_7_16[4] = get_internal_image(1958);
            images_enemycacteon_1106_7_16[5] = get_internal_image(1959);
            images_enemycacteon_1106_7_24[0] = get_internal_image(1416);
            images_enemycacteon_1106_7_24[1] = get_internal_image(1416);
            images_enemycacteon_1106_7_24[2] = get_internal_image(1416);
            images_enemycacteon_1106_7_24[3] = get_internal_image(1416);
            images_enemycacteon_1106_7_24[4] = get_internal_image(1416);
            images_enemycacteon_1106_7_24[5] = get_internal_image(1416);
            images_enemycacteon_1106_8_0[0] = get_internal_image(1910);
            images_enemycacteon_1106_8_16[0] = get_internal_image(1904);
            images_enemycacteon_1106_10_0[0] = get_internal_image(1896);
            images_enemycacteon_1106_10_0[1] = get_internal_image(1887);
            images_enemycacteon_1106_10_0[2] = get_internal_image(1895);
            images_enemycacteon_1106_10_0[3] = get_internal_image(1894);
            images_enemycacteon_1106_10_0[4] = get_internal_image(1880);
            images_enemycacteon_1106_10_8[0] = get_internal_image(1400);
            images_enemycacteon_1106_10_8[1] = get_internal_image(1399);
            images_enemycacteon_1106_10_8[2] = get_internal_image(899);
            images_enemycacteon_1106_10_8[3] = get_internal_image(899);
            images_enemycacteon_1106_10_8[4] = get_internal_image(899);
            images_enemycacteon_1106_10_16[0] = get_internal_image(1958);
            images_enemycacteon_1106_10_16[1] = get_internal_image(1957);
            images_enemycacteon_1106_10_16[2] = get_internal_image(1956);
            images_enemycacteon_1106_10_16[3] = get_internal_image(1955);
            images_enemycacteon_1106_10_16[4] = get_internal_image(1911);
            images_enemycacteon_1106_10_24[0] = get_internal_image(1416);
            images_enemycacteon_1106_10_24[1] = get_internal_image(1416);
            images_enemycacteon_1106_10_24[2] = get_internal_image(1416);
            images_enemycacteon_1106_10_24[3] = get_internal_image(1416);
            images_enemycacteon_1106_10_24[4] = get_internal_image(1416);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_enemycacteon_1106(int x, int y)
{
    return new (Active::pool.create()) EnemyCacteon_1106(x, y);
}
static Image* images_switchdoor_1108_0_0[1];
static Direction direction_switchdoor_1108_0_0 = {0, 50, 50, 0, 1, images_switchdoor_1108_0_0, 1};
static Animation anim_switchdoor_1108_0 = {&direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, NULL, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0, &direction_switchdoor_1108_0_0};
static Animation * anim_array_switchdoor_1108[1] = {&anim_switchdoor_1108_0};
static Animations anim_switchdoor_1108 = {1, &anim_array_switchdoor_1108[0]};
static bool anim_switchdoor_1108_initialized;
class SwitchDoor_1108 : public Active
{
public:
    SwitchDoor_1108(int x, int y) : Active(x, y, SwitchDoor_1108_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Switch_Door", 11);
#endif
        this->animations = &anim_switchdoor_1108;
        if (!anim_switchdoor_1108_initialized) {
            anim_switchdoor_1108_initialized = true;
            images_switchdoor_1108_0_0[0] = get_internal_image(6651);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchdoor_1108(int x, int y)
{
    return new (Active::pool.create()) SwitchDoor_1108(x, y);
}
static Image* images_levellayer1loop03_1109_0_0[1];
static Direction direction_levellayer1loop03_1109_0_0 = {0, 50, 50, 0, 1, images_levellayer1loop03_1109_0_0, 1};
static Animation anim_levellayer1loop03_1109_0 = {&direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, NULL, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0, &direction_levellayer1loop03_1109_0_0};
static Animation * anim_array_levellayer1loop03_1109[1] = {&anim_levellayer1loop03_1109_0};
static Animations anim_levellayer1loop03_1109 = {1, &anim_array_levellayer1loop03_1109[0]};
static bool anim_levellayer1loop03_1109_initialized;
class LevelLayer1Loop03_1109 : public Active
{
public:
    LevelLayer1Loop03_1109(int x, int y) : Active(x, y, LevelLayer1Loop03_1109_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_Loop03", 19);
#endif
        this->animations = &anim_levellayer1loop03_1109;
        if (!anim_levellayer1loop03_1109_initialized) {
            anim_levellayer1loop03_1109_initialized = true;
            images_levellayer1loop03_1109_0_0[0] = get_internal_image(2401);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer1loop03_1109(int x, int y)
{
    return new (Active::pool.create()) LevelLayer1Loop03_1109(x, y);
}
static Image* images_levellayer115_1110_0_0[1];
static Direction direction_levellayer115_1110_0_0 = {0, 50, 50, 0, 1, images_levellayer115_1110_0_0, 1};
static Animation anim_levellayer115_1110_0 = {&direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, NULL, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0, &direction_levellayer115_1110_0_0};
static Animation * anim_array_levellayer115_1110[1] = {&anim_levellayer115_1110_0};
static Animations anim_levellayer115_1110 = {1, &anim_array_levellayer115_1110[0]};
static bool anim_levellayer115_1110_initialized;
class LevelLayer115_1110 : public Active
{
public:
    LevelLayer115_1110(int x, int y) : Active(x, y, LevelLayer115_1110_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_15", 15);
#endif
        this->animations = &anim_levellayer115_1110;
        if (!anim_levellayer115_1110_initialized) {
            anim_levellayer115_1110_initialized = true;
            images_levellayer115_1110_0_0[0] = get_internal_image(2893);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer115_1110(int x, int y)
{
    return new (Active::pool.create()) LevelLayer115_1110(x, y);
}
static Image* images_bosssnakebody_1111_0_0[5];
static Direction direction_bosssnakebody_1111_0_0 = {0, 50, 50, 0, 1, images_bosssnakebody_1111_0_0, 5};
static Image* images_bosssnakebody_1111_0_8[5];
static Direction direction_bosssnakebody_1111_0_8 = {8, 50, 50, 0, 1, images_bosssnakebody_1111_0_8, 5};
static Animation anim_bosssnakebody_1111_0 = {&direction_bosssnakebody_1111_0_0, &direction_bosssnakebody_1111_0_0, &direction_bosssnakebody_1111_0_0, &direction_bosssnakebody_1111_0_0, NULL, &direction_bosssnakebody_1111_0_8, &direction_bosssnakebody_1111_0_8, &direction_bosssnakebody_1111_0_8, &direction_bosssnakebody_1111_0_8, &direction_bosssnakebody_1111_0_8, &direction_bosssnakebody_1111_0_8, &direction_bosssnakebody_1111_0_8, &direction_bosssnakebody_1111_0_8, &direction_bosssnakebody_1111_0_8, &direction_bosssnakebody_1111_0_8, &direction_bosssnakebody_1111_0_8, &direction_bosssnakebody_1111_0_8, &direction_bosssnakebody_1111_0_8, &direction_bosssnakebody_1111_0_8, &direction_bosssnakebody_1111_0_8, NULL, &direction_bosssnakebody_1111_0_0, &direction_bosssnakebody_1111_0_0, &direction_bosssnakebody_1111_0_0, &direction_bosssnakebody_1111_0_0, &direction_bosssnakebody_1111_0_0, &direction_bosssnakebody_1111_0_0, &direction_bosssnakebody_1111_0_0, &direction_bosssnakebody_1111_0_0, &direction_bosssnakebody_1111_0_0, &direction_bosssnakebody_1111_0_0, &direction_bosssnakebody_1111_0_0};
static Image* images_bosssnakebody_1111_7_0[5];
static Direction direction_bosssnakebody_1111_7_0 = {0, 25, 25, 0, -1, images_bosssnakebody_1111_7_0, 5};
static Animation anim_bosssnakebody_1111_7 = {&direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, NULL, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0, &direction_bosssnakebody_1111_7_0};
static Image* images_bosssnakebody_1111_8_0[5];
static Direction direction_bosssnakebody_1111_8_0 = {0, 25, 25, 0, -1, images_bosssnakebody_1111_8_0, 5};
static Animation anim_bosssnakebody_1111_8 = {&direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, NULL, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0, &direction_bosssnakebody_1111_8_0};
static Animation * anim_array_bosssnakebody_1111[9] = {&anim_bosssnakebody_1111_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssnakebody_1111_7, &anim_bosssnakebody_1111_8};
static Animations anim_bosssnakebody_1111 = {9, &anim_array_bosssnakebody_1111[0]};
static bool anim_bosssnakebody_1111_initialized;
class BossSnakeBody_1111 : public Active
{
public:
    BossSnakeBody_1111(int x, int y) : Active(x, y, BossSnakeBody_1111_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Boss_SnakeBody", 14);
#endif
        this->animations = &anim_bosssnakebody_1111;
        if (!anim_bosssnakebody_1111_initialized) {
            anim_bosssnakebody_1111_initialized = true;
            images_bosssnakebody_1111_0_0[0] = get_internal_image(4351);
            images_bosssnakebody_1111_0_0[1] = get_internal_image(4352);
            images_bosssnakebody_1111_0_0[2] = get_internal_image(4353);
            images_bosssnakebody_1111_0_0[3] = get_internal_image(4354);
            images_bosssnakebody_1111_0_0[4] = get_internal_image(4351);
            images_bosssnakebody_1111_0_8[0] = get_internal_image(4370);
            images_bosssnakebody_1111_0_8[1] = get_internal_image(4368);
            images_bosssnakebody_1111_0_8[2] = get_internal_image(4369);
            images_bosssnakebody_1111_0_8[3] = get_internal_image(4371);
            images_bosssnakebody_1111_0_8[4] = get_internal_image(4370);
            images_bosssnakebody_1111_7_0[0] = get_internal_image(4247);
            images_bosssnakebody_1111_7_0[1] = get_internal_image(4355);
            images_bosssnakebody_1111_7_0[2] = get_internal_image(4372);
            images_bosssnakebody_1111_7_0[3] = get_internal_image(4373);
            images_bosssnakebody_1111_7_0[4] = get_internal_image(4247);
            images_bosssnakebody_1111_8_0[0] = get_internal_image(4370);
            images_bosssnakebody_1111_8_0[1] = get_internal_image(4368);
            images_bosssnakebody_1111_8_0[2] = get_internal_image(4369);
            images_bosssnakebody_1111_8_0[3] = get_internal_image(4371);
            images_bosssnakebody_1111_8_0[4] = get_internal_image(4370);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        movements[0] = new StaticMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        movements[1] = new VectorMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
        alterables->values.set(0, 8);
    }
};
FrameObject * create_bosssnakebody_1111(int x, int y)
{
    return new (Active::pool.create()) BossSnakeBody_1111(x, y);
}
static Image* images_levellayer016_1114_0_0[1];
static Direction direction_levellayer016_1114_0_0 = {0, 50, 50, 0, 1, images_levellayer016_1114_0_0, 1};
static Animation anim_levellayer016_1114_0 = {&direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, NULL, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0, &direction_levellayer016_1114_0_0};
static Animation * anim_array_levellayer016_1114[1] = {&anim_levellayer016_1114_0};
static Animations anim_levellayer016_1114 = {1, &anim_array_levellayer016_1114[0]};
static bool anim_levellayer016_1114_initialized;
class LevelLayer016_1114 : public Active
{
public:
    LevelLayer016_1114(int x, int y) : Active(x, y, LevelLayer016_1114_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_16", 15);
#endif
        this->animations = &anim_levellayer016_1114;
        if (!anim_levellayer016_1114_initialized) {
            anim_levellayer016_1114_initialized = true;
            images_levellayer016_1114_0_0[0] = get_internal_image(2958);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer016_1114(int x, int y)
{
    return new (Active::pool.create()) LevelLayer016_1114(x, y);
}
static Image* images_levellayer0loop04_1115_0_0[1];
static Direction direction_levellayer0loop04_1115_0_0 = {0, 50, 50, 0, 1, images_levellayer0loop04_1115_0_0, 1};
static Animation anim_levellayer0loop04_1115_0 = {&direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, NULL, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0, &direction_levellayer0loop04_1115_0_0};
static Animation * anim_array_levellayer0loop04_1115[1] = {&anim_levellayer0loop04_1115_0};
static Animations anim_levellayer0loop04_1115 = {1, &anim_array_levellayer0loop04_1115[0]};
static bool anim_levellayer0loop04_1115_initialized;
class LevelLayer0Loop04_1115 : public Active
{
public:
    LevelLayer0Loop04_1115(int x, int y) : Active(x, y, LevelLayer0Loop04_1115_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_Loop04", 19);
#endif
        this->animations = &anim_levellayer0loop04_1115;
        if (!anim_levellayer0loop04_1115_initialized) {
            anim_levellayer0loop04_1115_initialized = true;
            images_levellayer0loop04_1115_0_0[0] = get_internal_image(2851);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer0loop04_1115(int x, int y)
{
    return new (Active::pool.create()) LevelLayer0Loop04_1115(x, y);
}
static Image* images_levelgeyserplate_1118_0_0[1];
static Direction direction_levelgeyserplate_1118_0_0 = {0, 50, 50, 0, 1, images_levelgeyserplate_1118_0_0, 1};
static Animation anim_levelgeyserplate_1118_0 = {&direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, NULL, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0, &direction_levelgeyserplate_1118_0_0};
static Animation * anim_array_levelgeyserplate_1118[1] = {&anim_levelgeyserplate_1118_0};
static Animations anim_levelgeyserplate_1118 = {1, &anim_array_levelgeyserplate_1118[0]};
static bool anim_levelgeyserplate_1118_initialized;
class LevelGeyserPlate_1118 : public Active
{
public:
    LevelGeyserPlate_1118(int x, int y) : Active(x, y, LevelGeyserPlate_1118_type)
    {
        // qualifiers: 20
#ifndef NDEBUG
        name = std::string("Level_GeyserPlate", 17);
#endif
        set_visible(false);
        this->animations = &anim_levelgeyserplate_1118;
        if (!anim_levelgeyserplate_1118_initialized) {
            anim_levelgeyserplate_1118_initialized = true;
            images_levelgeyserplate_1118_0_0[0] = get_internal_image(595);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 240);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelgeyserplate_1118(int x, int y)
{
    return new (Active::pool.create()) LevelGeyserPlate_1118(x, y);
}
static Image* images_bosssnakehitbox_1121_0_0[5];
static Direction direction_bosssnakehitbox_1121_0_0 = {0, 8, 8, 0, 1, images_bosssnakehitbox_1121_0_0, 5};
static Image* images_bosssnakehitbox_1121_0_8[7];
static Direction direction_bosssnakehitbox_1121_0_8 = {8, 50, 50, 0, 1, images_bosssnakehitbox_1121_0_8, 7};
static Image* images_bosssnakehitbox_1121_0_16[5];
static Direction direction_bosssnakehitbox_1121_0_16 = {16, 8, 8, 0, 1, images_bosssnakehitbox_1121_0_16, 5};
static Image* images_bosssnakehitbox_1121_0_24[1];
static Direction direction_bosssnakehitbox_1121_0_24 = {24, 50, 50, 0, 1, images_bosssnakehitbox_1121_0_24, 1};
static Animation anim_bosssnakehitbox_1121_0 = {&direction_bosssnakehitbox_1121_0_0, &direction_bosssnakehitbox_1121_0_0, &direction_bosssnakehitbox_1121_0_0, &direction_bosssnakehitbox_1121_0_0, NULL, &direction_bosssnakehitbox_1121_0_8, &direction_bosssnakehitbox_1121_0_8, &direction_bosssnakehitbox_1121_0_8, &direction_bosssnakehitbox_1121_0_8, &direction_bosssnakehitbox_1121_0_8, &direction_bosssnakehitbox_1121_0_8, &direction_bosssnakehitbox_1121_0_8, NULL, &direction_bosssnakehitbox_1121_0_16, &direction_bosssnakehitbox_1121_0_16, &direction_bosssnakehitbox_1121_0_16, &direction_bosssnakehitbox_1121_0_16, &direction_bosssnakehitbox_1121_0_16, &direction_bosssnakehitbox_1121_0_16, &direction_bosssnakehitbox_1121_0_16, NULL, &direction_bosssnakehitbox_1121_0_24, &direction_bosssnakehitbox_1121_0_24, &direction_bosssnakehitbox_1121_0_24, &direction_bosssnakehitbox_1121_0_24, &direction_bosssnakehitbox_1121_0_24, &direction_bosssnakehitbox_1121_0_24, &direction_bosssnakehitbox_1121_0_24, NULL, &direction_bosssnakehitbox_1121_0_0, &direction_bosssnakehitbox_1121_0_0, &direction_bosssnakehitbox_1121_0_0};
static Image* images_bosssnakehitbox_1121_7_0[1];
static Direction direction_bosssnakehitbox_1121_7_0 = {0, 50, 50, 0, -1, images_bosssnakehitbox_1121_7_0, 1};
static Image* images_bosssnakehitbox_1121_7_16[1];
static Direction direction_bosssnakehitbox_1121_7_16 = {16, 50, 50, 0, -1, images_bosssnakehitbox_1121_7_16, 1};
static Animation anim_bosssnakehitbox_1121_7 = {&direction_bosssnakehitbox_1121_7_0, &direction_bosssnakehitbox_1121_7_0, &direction_bosssnakehitbox_1121_7_0, &direction_bosssnakehitbox_1121_7_0, &direction_bosssnakehitbox_1121_7_0, &direction_bosssnakehitbox_1121_7_0, &direction_bosssnakehitbox_1121_7_0, &direction_bosssnakehitbox_1121_7_0, NULL, &direction_bosssnakehitbox_1121_7_16, &direction_bosssnakehitbox_1121_7_16, &direction_bosssnakehitbox_1121_7_16, &direction_bosssnakehitbox_1121_7_16, &direction_bosssnakehitbox_1121_7_16, &direction_bosssnakehitbox_1121_7_16, &direction_bosssnakehitbox_1121_7_16, &direction_bosssnakehitbox_1121_7_16, &direction_bosssnakehitbox_1121_7_16, &direction_bosssnakehitbox_1121_7_16, &direction_bosssnakehitbox_1121_7_16, &direction_bosssnakehitbox_1121_7_16, &direction_bosssnakehitbox_1121_7_16, &direction_bosssnakehitbox_1121_7_16, &direction_bosssnakehitbox_1121_7_16, NULL, &direction_bosssnakehitbox_1121_7_0, &direction_bosssnakehitbox_1121_7_0, &direction_bosssnakehitbox_1121_7_0, &direction_bosssnakehitbox_1121_7_0, &direction_bosssnakehitbox_1121_7_0, &direction_bosssnakehitbox_1121_7_0, &direction_bosssnakehitbox_1121_7_0};
static Image* images_bosssnakehitbox_1121_8_0[1];
static Direction direction_bosssnakehitbox_1121_8_0 = {0, 50, 50, 0, -1, images_bosssnakehitbox_1121_8_0, 1};
static Image* images_bosssnakehitbox_1121_8_16[1];
static Direction direction_bosssnakehitbox_1121_8_16 = {16, 50, 50, 0, -1, images_bosssnakehitbox_1121_8_16, 1};
static Animation anim_bosssnakehitbox_1121_8 = {&direction_bosssnakehitbox_1121_8_0, &direction_bosssnakehitbox_1121_8_0, &direction_bosssnakehitbox_1121_8_0, &direction_bosssnakehitbox_1121_8_0, &direction_bosssnakehitbox_1121_8_0, &direction_bosssnakehitbox_1121_8_0, &direction_bosssnakehitbox_1121_8_0, &direction_bosssnakehitbox_1121_8_0, NULL, &direction_bosssnakehitbox_1121_8_16, &direction_bosssnakehitbox_1121_8_16, &direction_bosssnakehitbox_1121_8_16, &direction_bosssnakehitbox_1121_8_16, &direction_bosssnakehitbox_1121_8_16, &direction_bosssnakehitbox_1121_8_16, &direction_bosssnakehitbox_1121_8_16, &direction_bosssnakehitbox_1121_8_16, &direction_bosssnakehitbox_1121_8_16, &direction_bosssnakehitbox_1121_8_16, &direction_bosssnakehitbox_1121_8_16, &direction_bosssnakehitbox_1121_8_16, &direction_bosssnakehitbox_1121_8_16, &direction_bosssnakehitbox_1121_8_16, &direction_bosssnakehitbox_1121_8_16, NULL, &direction_bosssnakehitbox_1121_8_0, &direction_bosssnakehitbox_1121_8_0, &direction_bosssnakehitbox_1121_8_0, &direction_bosssnakehitbox_1121_8_0, &direction_bosssnakehitbox_1121_8_0, &direction_bosssnakehitbox_1121_8_0, &direction_bosssnakehitbox_1121_8_0};
static Image* images_bosssnakehitbox_1121_10_0[1];
static Direction direction_bosssnakehitbox_1121_10_0 = {0, 50, 50, 0, -1, images_bosssnakehitbox_1121_10_0, 1};
static Image* images_bosssnakehitbox_1121_10_16[1];
static Direction direction_bosssnakehitbox_1121_10_16 = {16, 50, 50, 0, -1, images_bosssnakehitbox_1121_10_16, 1};
static Animation anim_bosssnakehitbox_1121_10 = {&direction_bosssnakehitbox_1121_10_0, &direction_bosssnakehitbox_1121_10_0, &direction_bosssnakehitbox_1121_10_0, &direction_bosssnakehitbox_1121_10_0, &direction_bosssnakehitbox_1121_10_0, &direction_bosssnakehitbox_1121_10_0, &direction_bosssnakehitbox_1121_10_0, &direction_bosssnakehitbox_1121_10_0, NULL, &direction_bosssnakehitbox_1121_10_16, &direction_bosssnakehitbox_1121_10_16, &direction_bosssnakehitbox_1121_10_16, &direction_bosssnakehitbox_1121_10_16, &direction_bosssnakehitbox_1121_10_16, &direction_bosssnakehitbox_1121_10_16, &direction_bosssnakehitbox_1121_10_16, &direction_bosssnakehitbox_1121_10_16, &direction_bosssnakehitbox_1121_10_16, &direction_bosssnakehitbox_1121_10_16, &direction_bosssnakehitbox_1121_10_16, &direction_bosssnakehitbox_1121_10_16, &direction_bosssnakehitbox_1121_10_16, &direction_bosssnakehitbox_1121_10_16, &direction_bosssnakehitbox_1121_10_16, NULL, &direction_bosssnakehitbox_1121_10_0, &direction_bosssnakehitbox_1121_10_0, &direction_bosssnakehitbox_1121_10_0, &direction_bosssnakehitbox_1121_10_0, &direction_bosssnakehitbox_1121_10_0, &direction_bosssnakehitbox_1121_10_0, &direction_bosssnakehitbox_1121_10_0};
static Image* images_bosssnakehitbox_1121_11_8[3];
static Direction direction_bosssnakehitbox_1121_11_8 = {8, 50, 50, 0, -1, images_bosssnakehitbox_1121_11_8, 3};
static Animation anim_bosssnakehitbox_1121_11 = {&direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, NULL, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8, &direction_bosssnakehitbox_1121_11_8};
static Animation * anim_array_bosssnakehitbox_1121[12] = {&anim_bosssnakehitbox_1121_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssnakehitbox_1121_7, &anim_bosssnakehitbox_1121_8, NULL, &anim_bosssnakehitbox_1121_10, &anim_bosssnakehitbox_1121_11};
static Animations anim_bosssnakehitbox_1121 = {12, &anim_array_bosssnakehitbox_1121[0]};
static bool anim_bosssnakehitbox_1121_initialized;
class BossSnakeHitbox_1121 : public Active
{
public:
    BossSnakeHitbox_1121(int x, int y) : Active(x, y, BossSnakeHitbox_1121_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Boss_SnakeHitbox", 16);
#endif
        set_visible(false);
        this->animations = &anim_bosssnakehitbox_1121;
        if (!anim_bosssnakehitbox_1121_initialized) {
            anim_bosssnakehitbox_1121_initialized = true;
            images_bosssnakehitbox_1121_0_0[0] = get_internal_image(3939);
            images_bosssnakehitbox_1121_0_0[1] = get_internal_image(3681);
            images_bosssnakehitbox_1121_0_0[2] = get_internal_image(3682);
            images_bosssnakehitbox_1121_0_0[3] = get_internal_image(3975);
            images_bosssnakehitbox_1121_0_0[4] = get_internal_image(3684);
            images_bosssnakehitbox_1121_0_8[0] = get_internal_image(4008);
            images_bosssnakehitbox_1121_0_8[1] = get_internal_image(3979);
            images_bosssnakehitbox_1121_0_8[2] = get_internal_image(3939);
            images_bosssnakehitbox_1121_0_8[3] = get_internal_image(3681);
            images_bosssnakehitbox_1121_0_8[4] = get_internal_image(3682);
            images_bosssnakehitbox_1121_0_8[5] = get_internal_image(3975);
            images_bosssnakehitbox_1121_0_8[6] = get_internal_image(3684);
            images_bosssnakehitbox_1121_0_16[0] = get_internal_image(3972);
            images_bosssnakehitbox_1121_0_16[1] = get_internal_image(3685);
            images_bosssnakehitbox_1121_0_16[2] = get_internal_image(3852);
            images_bosssnakehitbox_1121_0_16[3] = get_internal_image(3976);
            images_bosssnakehitbox_1121_0_16[4] = get_internal_image(3896);
            images_bosssnakehitbox_1121_0_24[0] = get_internal_image(3979);
            images_bosssnakehitbox_1121_7_0[0] = get_internal_image(4009);
            images_bosssnakehitbox_1121_7_16[0] = get_internal_image(3980);
            images_bosssnakehitbox_1121_8_0[0] = get_internal_image(4010);
            images_bosssnakehitbox_1121_8_16[0] = get_internal_image(4031);
            images_bosssnakehitbox_1121_10_0[0] = get_internal_image(4152);
            images_bosssnakehitbox_1121_10_16[0] = get_internal_image(4214);
            images_bosssnakehitbox_1121_11_8[0] = get_internal_image(4213);
            images_bosssnakehitbox_1121_11_8[1] = get_internal_image(3979);
            images_bosssnakehitbox_1121_11_8[2] = get_internal_image(4248);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_bosssnakehitbox_1121(int x, int y)
{
    return new (Active::pool.create()) BossSnakeHitbox_1121(x, y);
}
