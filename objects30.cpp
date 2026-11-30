#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class PLGrass_3029 : public Backdrop
{
public:
    PLGrass_3029(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Grass", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GRASS
        manager.frame->back_instances[BACK_ID_PL_GRASS].push_back(this);
#endif
        image = get_internal_image(5690);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plgrass_3029(int x, int y)
{
    return new (Backdrop::pool.create()) PLGrass_3029(x, y);
}
class PLBackwall3_3030 : public Backdrop
{
public:
    PLBackwall3_3030(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Backwall 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BACKWALL_3
        manager.frame->back_instances[BACK_ID_PL_BACKWALL_3].push_back(this);
#endif
        image = get_internal_image(12726);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plbackwall3_3030(int x, int y)
{
    return new (Backdrop::pool.create()) PLBackwall3_3030(x, y);
}
class PLRuins4_3031 : public Backdrop
{
public:
    PLRuins4_3031(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ruins 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUINS_4
        manager.frame->back_instances[BACK_ID_PL_RUINS_4].push_back(this);
#endif
        image = get_internal_image(13587);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plruins4_3031(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuins4_3031(x, y);
}
class PLRuins2_3032 : public Backdrop
{
public:
    PLRuins2_3032(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ruins 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUINS_2
        manager.frame->back_instances[BACK_ID_PL_RUINS_2].push_back(this);
#endif
        image = get_internal_image(13588);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plruins2_3032(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuins2_3032(x, y);
}
class PLRuins1_3033 : public Backdrop
{
public:
    PLRuins1_3033(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ruins 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUINS_1
        manager.frame->back_instances[BACK_ID_PL_RUINS_1].push_back(this);
#endif
        image = get_internal_image(12723);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plruins1_3033(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuins1_3033(x, y);
}
class PLRuins7_3034 : public Backdrop
{
public:
    PLRuins7_3034(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ruins 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUINS_7
        manager.frame->back_instances[BACK_ID_PL_RUINS_7].push_back(this);
#endif
        image = get_internal_image(12707);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plruins7_3034(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuins7_3034(x, y);
}
class PLRuins6_3035 : public Backdrop
{
public:
    PLRuins6_3035(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ruins 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUINS_6
        manager.frame->back_instances[BACK_ID_PL_RUINS_6].push_back(this);
#endif
        image = get_internal_image(12722);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plruins6_3035(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuins6_3035(x, y);
}
class PLRuins8_3036 : public Backdrop
{
public:
    PLRuins8_3036(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ruins 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUINS_8
        manager.frame->back_instances[BACK_ID_PL_RUINS_8].push_back(this);
#endif
        image = get_internal_image(12732);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plruins8_3036(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuins8_3036(x, y);
}
class PLStonewall6_3037 : public Backdrop
{
public:
    PLStonewall6_3037(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 6", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_6
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_6].push_back(this);
#endif
        image = get_internal_image(12649);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall6_3037(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall6_3037(x, y);
}
class PLStonewall1_3038 : public Backdrop
{
public:
    PLStonewall1_3038(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_1
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_1].push_back(this);
#endif
        image = get_internal_image(12615);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall1_3038(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall1_3038(x, y);
}
class PLStonewall12_3039 : public Backdrop
{
public:
    PLStonewall12_3039(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 12", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_12
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_12].push_back(this);
#endif
        image = get_internal_image(1206);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall12_3039(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall12_3039(x, y);
}
class PLStonewall13_3040 : public Backdrop
{
public:
    PLStonewall13_3040(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 13", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_13
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_13].push_back(this);
#endif
        image = get_internal_image(6648);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall13_3040(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall13_3040(x, y);
}
class PLSignUp_3041 : public Backdrop
{
public:
    PLSignUp_3041(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_SignUp", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_SIGNUP
        manager.frame->back_instances[BACK_ID_PL_SIGNUP].push_back(this);
#endif
        image = get_internal_image(12764);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plsignup_3041(int x, int y)
{
    return new (Backdrop::pool.create()) PLSignUp_3041(x, y);
}
class PLSignUp2_3042 : public Backdrop
{
public:
    PLSignUp2_3042(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_SignUp 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_SIGNUP_2
        manager.frame->back_instances[BACK_ID_PL_SIGNUP_2].push_back(this);
#endif
        image = get_internal_image(12754);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plsignup2_3042(int x, int y)
{
    return new (Backdrop::pool.create()) PLSignUp2_3042(x, y);
}
class PLBrickWall1_3043 : public Backdrop
{
public:
    PLBrickWall1_3043(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_BrickWall 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BRICKWALL_1
        manager.frame->back_instances[BACK_ID_PL_BRICKWALL_1].push_back(this);
#endif
        image = get_internal_image(102);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plbrickwall1_3043(int x, int y)
{
    return new (Backdrop::pool.create()) PLBrickWall1_3043(x, y);
}
class PLBrickWall2_3044 : public Backdrop
{
public:
    PLBrickWall2_3044(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_BrickWall 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BRICKWALL_2
        manager.frame->back_instances[BACK_ID_PL_BRICKWALL_2].push_back(this);
#endif
        image = get_internal_image(12757);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plbrickwall2_3044(int x, int y)
{
    return new (Backdrop::pool.create()) PLBrickWall2_3044(x, y);
}
class PLPinwheelStalk_3045 : public Backdrop
{
public:
    PLPinwheelStalk_3045(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_PinwheelStalk", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_PINWHEELSTALK
        manager.frame->back_instances[BACK_ID_PL_PINWHEELSTALK].push_back(this);
#endif
        image = get_internal_image(13570);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plpinwheelstalk_3045(int x, int y)
{
    return new (Backdrop::pool.create()) PLPinwheelStalk_3045(x, y);
}
class PLBrickWall5_3046 : public Backdrop
{
public:
    PLBrickWall5_3046(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_BrickWall 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BRICKWALL_5
        manager.frame->back_instances[BACK_ID_PL_BRICKWALL_5].push_back(this);
#endif
        image = get_internal_image(12761);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plbrickwall5_3046(int x, int y)
{
    return new (Backdrop::pool.create()) PLBrickWall5_3046(x, y);
}
class PLPlant3_3047 : public Backdrop
{
public:
    PLPlant3_3047(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Plant 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_PLANT_3
        manager.frame->back_instances[BACK_ID_PL_PLANT_3].push_back(this);
#endif
        image = get_internal_image(12680);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plplant3_3047(int x, int y)
{
    return new (Backdrop::pool.create()) PLPlant3_3047(x, y);
}
class PLBrickWall3_3048 : public Backdrop
{
public:
    PLBrickWall3_3048(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_BrickWall 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BRICKWALL_3
        manager.frame->back_instances[BACK_ID_PL_BRICKWALL_3].push_back(this);
#endif
        image = get_internal_image(12756);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plbrickwall3_3048(int x, int y)
{
    return new (Backdrop::pool.create()) PLBrickWall3_3048(x, y);
}
class PLStonewall11_3049 : public Backdrop
{
public:
    PLStonewall11_3049(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 11", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_11
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_11].push_back(this);
#endif
        image = get_internal_image(12697);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall11_3049(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall11_3049(x, y);
}
class PLGround8_3050 : public Backdrop
{
public:
    PLGround8_3050(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 8", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_8
        manager.frame->back_instances[BACK_ID_PL_GROUND_8].push_back(this);
#endif
        image = get_internal_image(13594);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plground8_3050(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround8_3050(x, y);
}
class PLStonewall3_3051 : public Backdrop
{
public:
    PLStonewall3_3051(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_3
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_3].push_back(this);
#endif
        image = get_internal_image(12648);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall3_3051(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall3_3051(x, y);
}
class PLStonewall8_3052 : public Backdrop
{
public:
    PLStonewall8_3052(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 8", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_8
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_8].push_back(this);
#endif
        image = get_internal_image(12306);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall8_3052(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall8_3052(x, y);
}
class PLStonewall9_3053 : public Backdrop
{
public:
    PLStonewall9_3053(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 9", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_9
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_9].push_back(this);
#endif
        image = get_internal_image(12308);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall9_3053(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall9_3053(x, y);
}
class PLStonewall22_3054 : public Backdrop
{
public:
    PLStonewall22_3054(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 22", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_22
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_22].push_back(this);
#endif
        image = get_internal_image(12749);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall22_3054(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall22_3054(x, y);
}
class PLStonewall20_3055 : public Backdrop
{
public:
    PLStonewall20_3055(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 20", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_20
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_20].push_back(this);
#endif
        image = get_internal_image(12746);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall20_3055(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall20_3055(x, y);
}
class PLGround4_3056 : public Backdrop
{
public:
    PLGround4_3056(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 4", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_4
        manager.frame->back_instances[BACK_ID_PL_GROUND_4].push_back(this);
#endif
        image = get_internal_image(13566);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plground4_3056(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround4_3056(x, y);
}
class PLStonewall5_3057 : public Backdrop
{
public:
    PLStonewall5_3057(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_5
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_5].push_back(this);
#endif
        image = get_internal_image(12650);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall5_3057(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall5_3057(x, y);
}
class PLStonewall16_3058 : public Backdrop
{
public:
    PLStonewall16_3058(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 16", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_16
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_16].push_back(this);
#endif
        image = get_internal_image(12743);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall16_3058(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall16_3058(x, y);
}
class PLStonewall14_3059 : public Backdrop
{
public:
    PLStonewall14_3059(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 14", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_14
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_14].push_back(this);
#endif
        image = get_internal_image(12731);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall14_3059(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall14_3059(x, y);
}
class PLGround9_3060 : public Backdrop
{
public:
    PLGround9_3060(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 9", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_9
        manager.frame->back_instances[BACK_ID_PL_GROUND_9].push_back(this);
#endif
        image = get_internal_image(13592);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plground9_3060(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround9_3060(x, y);
}
class PLGround13_3061 : public Backdrop
{
public:
    PLGround13_3061(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 13", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_13
        manager.frame->back_instances[BACK_ID_PL_GROUND_13].push_back(this);
#endif
        image = get_internal_image(13593);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plground13_3061(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround13_3061(x, y);
}
class PLStonewall4_3062 : public Backdrop
{
public:
    PLStonewall4_3062(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_4
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_4].push_back(this);
#endif
        image = get_internal_image(12647);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall4_3062(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall4_3062(x, y);
}
class PLVine1_3063 : public Backdrop
{
public:
    PLVine1_3063(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Vine 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_VINE_1
        manager.frame->back_instances[BACK_ID_PL_VINE_1].push_back(this);
#endif
        image = get_internal_image(12863);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_plvine1_3063(int x, int y)
{
    return new (Backdrop::pool.create()) PLVine1_3063(x, y);
}
class PLGround3_3064 : public Backdrop
{
public:
    PLGround3_3064(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 3", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_3
        manager.frame->back_instances[BACK_ID_PL_GROUND_3].push_back(this);
#endif
        image = get_internal_image(13564);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plground3_3064(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround3_3064(x, y);
}
class PLStonewall10_3065 : public Backdrop
{
public:
    PLStonewall10_3065(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 10", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_10
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_10].push_back(this);
#endif
        image = get_internal_image(12708);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall10_3065(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall10_3065(x, y);
}
class PLVine2_3066 : public Backdrop
{
public:
    PLVine2_3066(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Vine 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_VINE_2
        manager.frame->back_instances[BACK_ID_PL_VINE_2].push_back(this);
#endif
        image = get_internal_image(12864);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_plvine2_3066(int x, int y)
{
    return new (Backdrop::pool.create()) PLVine2_3066(x, y);
}
class PLStonewall15_3067 : public Backdrop
{
public:
    PLStonewall15_3067(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 15", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_15
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_15].push_back(this);
#endif
        image = get_internal_image(12730);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall15_3067(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall15_3067(x, y);
}
class PLGround1_3068 : public Backdrop
{
public:
    PLGround1_3068(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND1
        manager.frame->back_instances[BACK_ID_PL_GROUND1].push_back(this);
#endif
        image = get_internal_image(13559);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plground1_3068(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround1_3068(x, y);
}
class PLGround2_3069 : public Backdrop
{
public:
    PLGround2_3069(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_2
        manager.frame->back_instances[BACK_ID_PL_GROUND_2].push_back(this);
#endif
        image = get_internal_image(13563);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plground2_3069(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround2_3069(x, y);
}
class PLGround5_3070 : public Backdrop
{
public:
    PLGround5_3070(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 5", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_5
        manager.frame->back_instances[BACK_ID_PL_GROUND_5].push_back(this);
#endif
        image = get_internal_image(13569);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plground5_3070(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround5_3070(x, y);
}
class PLGround6_3071 : public Backdrop
{
public:
    PLGround6_3071(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 6", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_6
        manager.frame->back_instances[BACK_ID_PL_GROUND_6].push_back(this);
#endif
        image = get_internal_image(13568);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plground6_3071(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround6_3071(x, y);
}
class PLStonewall7_3072 : public Backdrop
{
public:
    PLStonewall7_3072(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 7", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_7
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_7].push_back(this);
#endif
        image = get_internal_image(13567);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall7_3072(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall7_3072(x, y);
}
class PLGround10_3073 : public Backdrop
{
public:
    PLGround10_3073(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 10", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_10
        manager.frame->back_instances[BACK_ID_PL_GROUND_10].push_back(this);
#endif
        image = get_internal_image(13596);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plground10_3073(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround10_3073(x, y);
}
class PLGround12_3074 : public Backdrop
{
public:
    PLGround12_3074(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 12", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_12
        manager.frame->back_instances[BACK_ID_PL_GROUND_12].push_back(this);
#endif
        image = get_internal_image(13591);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plground12_3074(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround12_3074(x, y);
}
class PLGround11_3075 : public Backdrop
{
public:
    PLGround11_3075(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 11", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_11
        manager.frame->back_instances[BACK_ID_PL_GROUND_11].push_back(this);
#endif
        image = get_internal_image(13597);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plground11_3075(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround11_3075(x, y);
}
class PLGround7_3076 : public Backdrop
{
public:
    PLGround7_3076(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 7", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_7
        manager.frame->back_instances[BACK_ID_PL_GROUND_7].push_back(this);
#endif
        image = get_internal_image(13595);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plground7_3076(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround7_3076(x, y);
}
class PLStonewall21_3077 : public Backdrop
{
public:
    PLStonewall21_3077(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 21", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_21
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_21].push_back(this);
#endif
        image = get_internal_image(12747);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall21_3077(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall21_3077(x, y);
}
class PLBrickWall4_3078 : public Backdrop
{
public:
    PLBrickWall4_3078(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_BrickWall 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BRICKWALL_4
        manager.frame->back_instances[BACK_ID_PL_BRICKWALL_4].push_back(this);
#endif
        image = get_internal_image(12758);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plbrickwall4_3078(int x, int y)
{
    return new (Backdrop::pool.create()) PLBrickWall4_3078(x, y);
}
class PLBrickWall6_3079 : public Backdrop
{
public:
    PLBrickWall6_3079(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_BrickWall 6", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BRICKWALL_6
        manager.frame->back_instances[BACK_ID_PL_BRICKWALL_6].push_back(this);
#endif
        image = get_internal_image(12759);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plbrickwall6_3079(int x, int y)
{
    return new (Backdrop::pool.create()) PLBrickWall6_3079(x, y);
}
class PLStonewall19_3080 : public Backdrop
{
public:
    PLStonewall19_3080(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 19", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_19
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_19].push_back(this);
#endif
        image = get_internal_image(12744);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall19_3080(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall19_3080(x, y);
}
static Image* images_objectpinwheel_3081_0_0[1];
static Direction direction_objectpinwheel_3081_0_0 = {0, 50, 50, 0, 1, images_objectpinwheel_3081_0_0, 1};
static Animation anim_objectpinwheel_3081_0 = {&direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, NULL, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0, &direction_objectpinwheel_3081_0_0};
static Animation * anim_array_objectpinwheel_3081[1] = {&anim_objectpinwheel_3081_0};
static Animations anim_objectpinwheel_3081 = {1, &anim_array_objectpinwheel_3081[0]};
static bool anim_objectpinwheel_3081_initialized;
class ObjectPinwheel_3081 : public Active
{
public:
    ObjectPinwheel_3081(int x, int y) : Active(x, y, ObjectPinwheel_3081_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Pinwheel", 15);
#endif
        this->animations = &anim_objectpinwheel_3081;
        if (!anim_objectpinwheel_3081_initialized) {
            anim_objectpinwheel_3081_initialized = true;
            images_objectpinwheel_3081_0_0[0] = get_internal_image(13571);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 3);
    }
};
FrameObject * create_objectpinwheel_3081(int x, int y)
{
    return new (Active::pool.create()) ObjectPinwheel_3081(x, y);
}
static Image* images_pllayer11_3082_0_0[1];
static Direction direction_pllayer11_3082_0_0 = {0, 50, 50, 0, 1, images_pllayer11_3082_0_0, 1};
static Animation anim_pllayer11_3082_0 = {&direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, NULL, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0, &direction_pllayer11_3082_0_0};
static Animation * anim_array_pllayer11_3082[1] = {&anim_pllayer11_3082_0};
static Animations anim_pllayer11_3082 = {1, &anim_array_pllayer11_3082[0]};
static bool anim_pllayer11_3082_initialized;
class PLLayer11_3082 : public Active
{
public:
    PLLayer11_3082(int x, int y) : Active(x, y, PLLayer11_3082_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("PL_Layer1 1", 11);
#endif
        this->animations = &anim_pllayer11_3082;
        if (!anim_pllayer11_3082_initialized) {
            anim_pllayer11_3082_initialized = true;
            images_pllayer11_3082_0_0[0] = get_internal_image(13591);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_pllayer11_3082(int x, int y)
{
    return new (Active::pool.create()) PLLayer11_3082(x, y);
}
static Image* images_pllayer01_3083_0_0[1];
static Direction direction_pllayer01_3083_0_0 = {0, 50, 50, 0, 1, images_pllayer01_3083_0_0, 1};
static Animation anim_pllayer01_3083_0 = {&direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, NULL, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0, &direction_pllayer01_3083_0_0};
static Animation * anim_array_pllayer01_3083[1] = {&anim_pllayer01_3083_0};
static Animations anim_pllayer01_3083 = {1, &anim_array_pllayer01_3083[0]};
static bool anim_pllayer01_3083_initialized;
class PLLayer01_3083 : public Active
{
public:
    PLLayer01_3083(int x, int y) : Active(x, y, PLLayer01_3083_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("PL_Layer0 1", 11);
#endif
        this->animations = &anim_pllayer01_3083;
        if (!anim_pllayer01_3083_initialized) {
            anim_pllayer01_3083_initialized = true;
            images_pllayer01_3083_0_0[0] = get_internal_image(13592);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_pllayer01_3083(int x, int y)
{
    return new (Active::pool.create()) PLLayer01_3083(x, y);
}
static Image* images_pllayer02_3084_0_0[1];
static Direction direction_pllayer02_3084_0_0 = {0, 50, 50, 0, 1, images_pllayer02_3084_0_0, 1};
static Animation anim_pllayer02_3084_0 = {&direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, NULL, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0, &direction_pllayer02_3084_0_0};
static Animation * anim_array_pllayer02_3084[1] = {&anim_pllayer02_3084_0};
static Animations anim_pllayer02_3084 = {1, &anim_array_pllayer02_3084[0]};
static bool anim_pllayer02_3084_initialized;
class PLLayer02_3084 : public Active
{
public:
    PLLayer02_3084(int x, int y) : Active(x, y, PLLayer02_3084_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("PL_Layer0 2", 11);
#endif
        this->animations = &anim_pllayer02_3084;
        if (!anim_pllayer02_3084_initialized) {
            anim_pllayer02_3084_initialized = true;
            images_pllayer02_3084_0_0[0] = get_internal_image(13596);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_pllayer02_3084(int x, int y)
{
    return new (Active::pool.create()) PLLayer02_3084(x, y);
}
static Image* images_enemysunflora_3085_0_0[7];
static Direction direction_enemysunflora_3085_0_0 = {0, 0, 0, 0, -1, images_enemysunflora_3085_0_0, 7};
static Animation anim_enemysunflora_3085_0 = {&direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, NULL, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0, &direction_enemysunflora_3085_0_0};
static Image* images_enemysunflora_3085_5_0[1];
static Direction direction_enemysunflora_3085_5_0 = {0, 50, 50, 0, 1, images_enemysunflora_3085_5_0, 1};
static Animation anim_enemysunflora_3085_5 = {&direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, NULL, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0, &direction_enemysunflora_3085_5_0};
static Image* images_enemysunflora_3085_10_0[6];
static Direction direction_enemysunflora_3085_10_0 = {0, 50, 50, 2, -1, images_enemysunflora_3085_10_0, 6};
static Image* images_enemysunflora_3085_10_16[6];
static Direction direction_enemysunflora_3085_10_16 = {16, 50, 50, 2, -1, images_enemysunflora_3085_10_16, 6};
static Animation anim_enemysunflora_3085_10 = {&direction_enemysunflora_3085_10_0, &direction_enemysunflora_3085_10_0, &direction_enemysunflora_3085_10_0, &direction_enemysunflora_3085_10_0, &direction_enemysunflora_3085_10_0, &direction_enemysunflora_3085_10_0, &direction_enemysunflora_3085_10_0, &direction_enemysunflora_3085_10_0, NULL, &direction_enemysunflora_3085_10_16, &direction_enemysunflora_3085_10_16, &direction_enemysunflora_3085_10_16, &direction_enemysunflora_3085_10_16, &direction_enemysunflora_3085_10_16, &direction_enemysunflora_3085_10_16, &direction_enemysunflora_3085_10_16, &direction_enemysunflora_3085_10_16, &direction_enemysunflora_3085_10_16, &direction_enemysunflora_3085_10_16, &direction_enemysunflora_3085_10_16, &direction_enemysunflora_3085_10_16, &direction_enemysunflora_3085_10_16, &direction_enemysunflora_3085_10_16, &direction_enemysunflora_3085_10_16, NULL, &direction_enemysunflora_3085_10_0, &direction_enemysunflora_3085_10_0, &direction_enemysunflora_3085_10_0, &direction_enemysunflora_3085_10_0, &direction_enemysunflora_3085_10_0, &direction_enemysunflora_3085_10_0, &direction_enemysunflora_3085_10_0};
static Image* images_enemysunflora_3085_11_0[1];
static Direction direction_enemysunflora_3085_11_0 = {0, 50, 50, 0, -1, images_enemysunflora_3085_11_0, 1};
static Image* images_enemysunflora_3085_11_16[1];
static Direction direction_enemysunflora_3085_11_16 = {16, 50, 50, 0, -1, images_enemysunflora_3085_11_16, 1};
static Animation anim_enemysunflora_3085_11 = {&direction_enemysunflora_3085_11_0, &direction_enemysunflora_3085_11_0, &direction_enemysunflora_3085_11_0, &direction_enemysunflora_3085_11_0, &direction_enemysunflora_3085_11_0, &direction_enemysunflora_3085_11_0, &direction_enemysunflora_3085_11_0, &direction_enemysunflora_3085_11_0, NULL, &direction_enemysunflora_3085_11_16, &direction_enemysunflora_3085_11_16, &direction_enemysunflora_3085_11_16, &direction_enemysunflora_3085_11_16, &direction_enemysunflora_3085_11_16, &direction_enemysunflora_3085_11_16, &direction_enemysunflora_3085_11_16, &direction_enemysunflora_3085_11_16, &direction_enemysunflora_3085_11_16, &direction_enemysunflora_3085_11_16, &direction_enemysunflora_3085_11_16, &direction_enemysunflora_3085_11_16, &direction_enemysunflora_3085_11_16, &direction_enemysunflora_3085_11_16, &direction_enemysunflora_3085_11_16, NULL, &direction_enemysunflora_3085_11_0, &direction_enemysunflora_3085_11_0, &direction_enemysunflora_3085_11_0, &direction_enemysunflora_3085_11_0, &direction_enemysunflora_3085_11_0, &direction_enemysunflora_3085_11_0, &direction_enemysunflora_3085_11_0};
static Animation * anim_array_enemysunflora_3085[12] = {&anim_enemysunflora_3085_0, NULL, NULL, NULL, NULL, &anim_enemysunflora_3085_5, NULL, NULL, NULL, NULL, &anim_enemysunflora_3085_10, &anim_enemysunflora_3085_11};
static Animations anim_enemysunflora_3085 = {12, &anim_array_enemysunflora_3085[0]};
static bool anim_enemysunflora_3085_initialized;
class EnemySunflora_3085 : public Active
{
public:
    EnemySunflora_3085(int x, int y) : Active(x, y, EnemySunflora_3085_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Sunflora", 14);
#endif
        this->animations = &anim_enemysunflora_3085;
        if (!anim_enemysunflora_3085_initialized) {
            anim_enemysunflora_3085_initialized = true;
            images_enemysunflora_3085_0_0[0] = get_internal_image(12670);
            images_enemysunflora_3085_0_0[1] = get_internal_image(12671);
            images_enemysunflora_3085_0_0[2] = get_internal_image(12683);
            images_enemysunflora_3085_0_0[3] = get_internal_image(12684);
            images_enemysunflora_3085_0_0[4] = get_internal_image(12682);
            images_enemysunflora_3085_0_0[5] = get_internal_image(12681);
            images_enemysunflora_3085_0_0[6] = get_internal_image(6646);
            images_enemysunflora_3085_5_0[0] = get_internal_image(12672);
            images_enemysunflora_3085_10_0[0] = get_internal_image(12687);
            images_enemysunflora_3085_10_0[1] = get_internal_image(12689);
            images_enemysunflora_3085_10_0[2] = get_internal_image(12690);
            images_enemysunflora_3085_10_0[3] = get_internal_image(12685);
            images_enemysunflora_3085_10_0[4] = get_internal_image(12679);
            images_enemysunflora_3085_10_0[5] = get_internal_image(12686);
            images_enemysunflora_3085_10_16[0] = get_internal_image(12670);
            images_enemysunflora_3085_10_16[1] = get_internal_image(12688);
            images_enemysunflora_3085_10_16[2] = get_internal_image(12691);
            images_enemysunflora_3085_10_16[3] = get_internal_image(12692);
            images_enemysunflora_3085_10_16[4] = get_internal_image(12693);
            images_enemysunflora_3085_10_16[5] = get_internal_image(12694);
            images_enemysunflora_3085_11_0[0] = get_internal_image(12690);
            images_enemysunflora_3085_11_16[0] = get_internal_image(12691);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 12);
        alterables->values.set(5, 1);
    }
};
FrameObject * create_enemysunflora_3085(int x, int y)
{
    return new (Active::pool.create()) EnemySunflora_3085(x, y);
}
static Image* images_enemystingernest_3086_0_0[1];
static Direction direction_enemystingernest_3086_0_0 = {0, 50, 50, 0, 1, images_enemystingernest_3086_0_0, 1};
static Image* images_enemystingernest_3086_0_8[1];
static Direction direction_enemystingernest_3086_0_8 = {8, 50, 50, 0, 1, images_enemystingernest_3086_0_8, 1};
static Animation anim_enemystingernest_3086_0 = {&direction_enemystingernest_3086_0_0, &direction_enemystingernest_3086_0_0, &direction_enemystingernest_3086_0_0, &direction_enemystingernest_3086_0_0, NULL, &direction_enemystingernest_3086_0_8, &direction_enemystingernest_3086_0_8, &direction_enemystingernest_3086_0_8, &direction_enemystingernest_3086_0_8, &direction_enemystingernest_3086_0_8, &direction_enemystingernest_3086_0_8, &direction_enemystingernest_3086_0_8, &direction_enemystingernest_3086_0_8, &direction_enemystingernest_3086_0_8, &direction_enemystingernest_3086_0_8, &direction_enemystingernest_3086_0_8, &direction_enemystingernest_3086_0_8, &direction_enemystingernest_3086_0_8, &direction_enemystingernest_3086_0_8, &direction_enemystingernest_3086_0_8, NULL, &direction_enemystingernest_3086_0_0, &direction_enemystingernest_3086_0_0, &direction_enemystingernest_3086_0_0, &direction_enemystingernest_3086_0_0, &direction_enemystingernest_3086_0_0, &direction_enemystingernest_3086_0_0, &direction_enemystingernest_3086_0_0, &direction_enemystingernest_3086_0_0, &direction_enemystingernest_3086_0_0, &direction_enemystingernest_3086_0_0, &direction_enemystingernest_3086_0_0};
static Image* images_enemystingernest_3086_8_0[2];
static Direction direction_enemystingernest_3086_8_0 = {0, 50, 50, 0, -1, images_enemystingernest_3086_8_0, 2};
static Animation anim_enemystingernest_3086_8 = {&direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, NULL, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0, &direction_enemystingernest_3086_8_0};
static Animation * anim_array_enemystingernest_3086[9] = {&anim_enemystingernest_3086_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemystingernest_3086_8};
static Animations anim_enemystingernest_3086 = {9, &anim_array_enemystingernest_3086[0]};
static bool anim_enemystingernest_3086_initialized;
class EnemyStingerNest_3086 : public Active
{
public:
    EnemyStingerNest_3086(int x, int y) : Active(x, y, EnemyStingerNest_3086_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_StingerNest", 17);
#endif
        this->animations = &anim_enemystingernest_3086;
        if (!anim_enemystingernest_3086_initialized) {
            anim_enemystingernest_3086_initialized = true;
            images_enemystingernest_3086_0_0[0] = get_internal_image(13589);
            images_enemystingernest_3086_0_8[0] = get_internal_image(6644);
            images_enemystingernest_3086_8_0[0] = get_internal_image(13590);
            images_enemystingernest_3086_8_0[1] = get_internal_image(13589);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 25);
        alterables->values.set(6, 15);
    }
};
FrameObject * create_enemystingernest_3086(int x, int y)
{
    return new (Active::pool.create()) EnemyStingerNest_3086(x, y);
}
static Image* images_active_3087_0_0[1];
static Direction direction_active_3087_0_0 = {0, 50, 50, 0, 1, images_active_3087_0_0, 1};
static Animation anim_active_3087_0 = {&direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, NULL, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0, &direction_active_3087_0_0};
static Animation * anim_array_active_3087[1] = {&anim_active_3087_0};
static Animations anim_active_3087 = {1, &anim_array_active_3087[0]};
static bool anim_active_3087_initialized;
class Active_3087 : public Active
{
public:
    Active_3087(int x, int y) : Active(x, y, Active_3087_type)
    {
        // qualifiers: 15
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        set_visible(false);
        this->animations = &anim_active_3087;
        if (!anim_active_3087_initialized) {
            anim_active_3087_initialized = true;
            images_active_3087_0_0[0] = get_internal_image(12597);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_active_3087(int x, int y)
{
    return new (Active::pool.create()) Active_3087(x, y);
}
static Image* images_objectcyclonetop_3088_0_0[2];
static Direction direction_objectcyclonetop_3088_0_0 = {0, 10, 10, 0, -1, images_objectcyclonetop_3088_0_0, 2};
static Image* images_objectcyclonetop_3088_0_1[6];
static Direction direction_objectcyclonetop_3088_0_1 = {1, 70, 70, 0, -1, images_objectcyclonetop_3088_0_1, 6};
static Image* images_objectcyclonetop_3088_0_2[12];
static Direction direction_objectcyclonetop_3088_0_2 = {2, 70, 70, 0, -1, images_objectcyclonetop_3088_0_2, 12};
static Animation anim_objectcyclonetop_3088_0 = {&direction_objectcyclonetop_3088_0_0, &direction_objectcyclonetop_3088_0_1, &direction_objectcyclonetop_3088_0_2, &direction_objectcyclonetop_3088_0_2, &direction_objectcyclonetop_3088_0_2, &direction_objectcyclonetop_3088_0_2, &direction_objectcyclonetop_3088_0_2, &direction_objectcyclonetop_3088_0_2, &direction_objectcyclonetop_3088_0_2, &direction_objectcyclonetop_3088_0_2, &direction_objectcyclonetop_3088_0_2, &direction_objectcyclonetop_3088_0_2, &direction_objectcyclonetop_3088_0_2, &direction_objectcyclonetop_3088_0_2, &direction_objectcyclonetop_3088_0_2, &direction_objectcyclonetop_3088_0_2, &direction_objectcyclonetop_3088_0_2, NULL, &direction_objectcyclonetop_3088_0_0, &direction_objectcyclonetop_3088_0_0, &direction_objectcyclonetop_3088_0_0, &direction_objectcyclonetop_3088_0_0, &direction_objectcyclonetop_3088_0_0, &direction_objectcyclonetop_3088_0_0, &direction_objectcyclonetop_3088_0_0, &direction_objectcyclonetop_3088_0_0, &direction_objectcyclonetop_3088_0_0, &direction_objectcyclonetop_3088_0_0, &direction_objectcyclonetop_3088_0_0, &direction_objectcyclonetop_3088_0_0, &direction_objectcyclonetop_3088_0_0, &direction_objectcyclonetop_3088_0_0};
static Image* images_objectcyclonetop_3088_7_0[7];
static Direction direction_objectcyclonetop_3088_7_0 = {0, 50, 50, 0, 1, images_objectcyclonetop_3088_7_0, 7};
static Animation anim_objectcyclonetop_3088_7 = {&direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, NULL, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0, &direction_objectcyclonetop_3088_7_0};
static Animation * anim_array_objectcyclonetop_3088[8] = {&anim_objectcyclonetop_3088_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_objectcyclonetop_3088_7};
static Animations anim_objectcyclonetop_3088 = {8, &anim_array_objectcyclonetop_3088[0]};
static bool anim_objectcyclonetop_3088_initialized;
class ObjectCycloneTop_3088 : public Active
{
public:
    ObjectCycloneTop_3088(int x, int y) : Active(x, y, ObjectCycloneTop_3088_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_CycloneTop", 17);
#endif
        this->animations = &anim_objectcyclonetop_3088;
        if (!anim_objectcyclonetop_3088_initialized) {
            anim_objectcyclonetop_3088_initialized = true;
            images_objectcyclonetop_3088_0_0[0] = get_internal_image(12710);
            images_objectcyclonetop_3088_0_0[1] = get_internal_image(12748);
            images_objectcyclonetop_3088_0_1[0] = get_internal_image(12710);
            images_objectcyclonetop_3088_0_1[1] = get_internal_image(12575);
            images_objectcyclonetop_3088_0_1[2] = get_internal_image(12675);
            images_objectcyclonetop_3088_0_1[3] = get_internal_image(12695);
            images_objectcyclonetop_3088_0_1[4] = get_internal_image(12674);
            images_objectcyclonetop_3088_0_1[5] = get_internal_image(12724);
            images_objectcyclonetop_3088_0_2[0] = get_internal_image(12710);
            images_objectcyclonetop_3088_0_2[1] = get_internal_image(12575);
            images_objectcyclonetop_3088_0_2[2] = get_internal_image(12675);
            images_objectcyclonetop_3088_0_2[3] = get_internal_image(12695);
            images_objectcyclonetop_3088_0_2[4] = get_internal_image(12674);
            images_objectcyclonetop_3088_0_2[5] = get_internal_image(12724);
            images_objectcyclonetop_3088_0_2[6] = get_internal_image(12736);
            images_objectcyclonetop_3088_0_2[7] = get_internal_image(12738);
            images_objectcyclonetop_3088_0_2[8] = get_internal_image(12739);
            images_objectcyclonetop_3088_0_2[9] = get_internal_image(12740);
            images_objectcyclonetop_3088_0_2[10] = get_internal_image(12741);
            images_objectcyclonetop_3088_0_2[11] = get_internal_image(12742);
            images_objectcyclonetop_3088_7_0[0] = get_internal_image(11366);
            images_objectcyclonetop_3088_7_0[1] = get_internal_image(11367);
            images_objectcyclonetop_3088_7_0[2] = get_internal_image(11366);
            images_objectcyclonetop_3088_7_0[3] = get_internal_image(11367);
            images_objectcyclonetop_3088_7_0[4] = get_internal_image(11358);
            images_objectcyclonetop_3088_7_0[5] = get_internal_image(11365);
            images_objectcyclonetop_3088_7_0[6] = get_internal_image(11358);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectcyclonetop_3088(int x, int y)
{
    return new (Active::pool.create()) ObjectCycloneTop_3088(x, y);
}
static Image* images_pllayer12_3089_0_0[1];
static Direction direction_pllayer12_3089_0_0 = {0, 50, 50, 0, 1, images_pllayer12_3089_0_0, 1};
static Animation anim_pllayer12_3089_0 = {&direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, NULL, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0, &direction_pllayer12_3089_0_0};
static Animation * anim_array_pllayer12_3089[1] = {&anim_pllayer12_3089_0};
static Animations anim_pllayer12_3089 = {1, &anim_array_pllayer12_3089[0]};
static bool anim_pllayer12_3089_initialized;
class PLLayer12_3089 : public Active
{
public:
    PLLayer12_3089(int x, int y) : Active(x, y, PLLayer12_3089_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("PL_Layer1 2", 11);
#endif
        this->animations = &anim_pllayer12_3089;
        if (!anim_pllayer12_3089_initialized) {
            anim_pllayer12_3089_initialized = true;
            images_pllayer12_3089_0_0[0] = get_internal_image(10684);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_pllayer12_3089(int x, int y)
{
    return new (Active::pool.create()) PLLayer12_3089(x, y);
}
static Image* images_objecttimegate_3090_0_0[1];
static Direction direction_objecttimegate_3090_0_0 = {0, 16, 16, 0, -1, images_objecttimegate_3090_0_0, 1};
static Animation anim_objecttimegate_3090_0 = {&direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, NULL, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0, &direction_objecttimegate_3090_0_0};
static Animation * anim_array_objecttimegate_3090[1] = {&anim_objecttimegate_3090_0};
static Animations anim_objecttimegate_3090 = {1, &anim_array_objecttimegate_3090[0]};
static bool anim_objecttimegate_3090_initialized;
class ObjectTimeGate_3090 : public Active
{
public:
    ObjectTimeGate_3090(int x, int y) : Active(x, y, ObjectTimeGate_3090_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TimeGate", 15);
#endif
        set_visible(false);
        this->animations = &anim_objecttimegate_3090;
        if (!anim_objecttimegate_3090_initialized) {
            anim_objecttimegate_3090_initialized = true;
            images_objecttimegate_3090_0_0[0] = get_internal_image(12590);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(24);
        create_alterables();
    }
};
FrameObject * create_objecttimegate_3090(int x, int y)
{
    return new (Active::pool.create()) ObjectTimeGate_3090(x, y);
}
static Image* images_objecttimegatepiece_3091_0_0[2];
static Direction direction_objecttimegatepiece_3091_0_0 = {0, 17, 17, 0, -1, images_objecttimegatepiece_3091_0_0, 2};
static Animation anim_objecttimegatepiece_3091_0 = {&direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, NULL, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0, &direction_objecttimegatepiece_3091_0_0};
static Image* images_objecttimegatepiece_3091_7_0[2];
static Direction direction_objecttimegatepiece_3091_7_0 = {0, 50, 50, 0, -1, images_objecttimegatepiece_3091_7_0, 2};
static Animation anim_objecttimegatepiece_3091_7 = {&direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, NULL, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0, &direction_objecttimegatepiece_3091_7_0};
static Animation * anim_array_objecttimegatepiece_3091[8] = {&anim_objecttimegatepiece_3091_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_objecttimegatepiece_3091_7};
static Animations anim_objecttimegatepiece_3091 = {8, &anim_array_objecttimegatepiece_3091[0]};
static bool anim_objecttimegatepiece_3091_initialized;
class ObjectTimeGatePiece_3091 : public Active
{
public:
    ObjectTimeGatePiece_3091(int x, int y) : Active(x, y, ObjectTimeGatePiece_3091_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Object_TimeGatePiece", 20);
#endif
        this->animations = &anim_objecttimegatepiece_3091;
        if (!anim_objecttimegatepiece_3091_initialized) {
            anim_objecttimegatepiece_3091_initialized = true;
            images_objecttimegatepiece_3091_0_0[0] = get_internal_image(494);
            images_objecttimegatepiece_3091_0_0[1] = get_internal_image(1798);
            images_objecttimegatepiece_3091_7_0[0] = get_internal_image(447);
            images_objecttimegatepiece_3091_7_0[1] = get_internal_image(495);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(24);
        create_alterables();
        alterables->values.set(2, 50);
    }
};
FrameObject * create_objecttimegatepiece_3091(int x, int y)
{
    return new (Active::pool.create()) ObjectTimeGatePiece_3091(x, y);
}
static Image* images_levellagoonplatform1_3092_0_0[1];
static Direction direction_levellagoonplatform1_3092_0_0 = {0, 100, 100, 0, 1, images_levellagoonplatform1_3092_0_0, 1};
static Animation anim_levellagoonplatform1_3092_0 = {&direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, NULL, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0, &direction_levellagoonplatform1_3092_0_0};
static Animation * anim_array_levellagoonplatform1_3092[1] = {&anim_levellagoonplatform1_3092_0};
static Animations anim_levellagoonplatform1_3092 = {1, &anim_array_levellagoonplatform1_3092[0]};
static bool anim_levellagoonplatform1_3092_initialized;
class LevelLagoonPlatform1_3092 : public Active
{
public:
    LevelLagoonPlatform1_3092(int x, int y) : Active(x, y, LevelLagoonPlatform1_3092_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_LagoonPlatform1", 21);
#endif
        this->animations = &anim_levellagoonplatform1_3092;
        if (!anim_levellagoonplatform1_3092_initialized) {
            anim_levellagoonplatform1_3092_initialized = true;
            images_levellagoonplatform1_3092_0_0[0] = get_internal_image(12770);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 50);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levellagoonplatform1_3092(int x, int y)
{
    return new (Active::pool.create()) LevelLagoonPlatform1_3092(x, y);
}
class PLStonewall18_3093 : public Backdrop
{
public:
    PLStonewall18_3093(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 18", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_18
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_18].push_back(this);
#endif
        image = get_internal_image(12750);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall18_3093(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall18_3093(x, y);
}
class PLStonewall17_3094 : public Backdrop
{
public:
    PLStonewall17_3094(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 17", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_17
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_17].push_back(this);
#endif
        image = get_internal_image(12745);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall17_3094(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall17_3094(x, y);
}
static Image* images_gimmickbowarrowplatform_3095_0_0[1];
static Direction direction_gimmickbowarrowplatform_3095_0_0 = {0, 50, 50, 0, 1, images_gimmickbowarrowplatform_3095_0_0, 1};
static Animation anim_gimmickbowarrowplatform_3095_0 = {&direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, NULL, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0, &direction_gimmickbowarrowplatform_3095_0_0};
static Animation * anim_array_gimmickbowarrowplatform_3095[1] = {&anim_gimmickbowarrowplatform_3095_0};
static Animations anim_gimmickbowarrowplatform_3095 = {1, &anim_array_gimmickbowarrowplatform_3095[0]};
static bool anim_gimmickbowarrowplatform_3095_initialized;
class GimmickBowArrowPlatform_3095 : public Active
{
public:
    GimmickBowArrowPlatform_3095(int x, int y) : Active(x, y, GimmickBowArrowPlatform_3095_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_BowArrowPlatform", 24);
#endif
        set_visible(false);
        this->animations = &anim_gimmickbowarrowplatform_3095;
        if (!anim_gimmickbowarrowplatform_3095_initialized) {
            anim_gimmickbowarrowplatform_3095_initialized = true;
            images_gimmickbowarrowplatform_3095_0_0[0] = get_internal_image(12774);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickbowarrowplatform_3095(int x, int y)
{
    return new (Active::pool.create()) GimmickBowArrowPlatform_3095(x, y);
}
static Image* images_breakableplrockpiece_3096_0_0[1];
static Direction direction_breakableplrockpiece_3096_0_0 = {0, 100, 100, 0, 1, images_breakableplrockpiece_3096_0_0, 1};
static Animation anim_breakableplrockpiece_3096_0 = {&direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, NULL, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0, &direction_breakableplrockpiece_3096_0_0};
static Animation * anim_array_breakableplrockpiece_3096[1] = {&anim_breakableplrockpiece_3096_0};
static Animations anim_breakableplrockpiece_3096 = {1, &anim_array_breakableplrockpiece_3096[0]};
static bool anim_breakableplrockpiece_3096_initialized;
class BreakablePLRockPiece_3096 : public Active
{
public:
    BreakablePLRockPiece_3096(int x, int y) : Active(x, y, BreakablePLRockPiece_3096_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakablePLRock_piece", 21);
#endif
        this->animations = &anim_breakableplrockpiece_3096;
        if (!anim_breakableplrockpiece_3096_initialized) {
            anim_breakableplrockpiece_3096_initialized = true;
            images_breakableplrockpiece_3096_0_0[0] = get_internal_image(12797);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakableplrockpiece_3096(int x, int y)
{
    return new (Active::pool.create()) BreakablePLRockPiece_3096(x, y);
}
static Image* images_enemyterreondebris_3097_0_0[6];
static Direction direction_enemyterreondebris_3097_0_0 = {0, 0, 0, 0, 1, images_enemyterreondebris_3097_0_0, 6};
static Animation anim_enemyterreondebris_3097_0 = {&direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, NULL, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0, &direction_enemyterreondebris_3097_0_0};
static Animation * anim_array_enemyterreondebris_3097[1] = {&anim_enemyterreondebris_3097_0};
static Animations anim_enemyterreondebris_3097 = {1, &anim_array_enemyterreondebris_3097[0]};
static bool anim_enemyterreondebris_3097_initialized;
class EnemyTerreondebris_3097 : public Active
{
public:
    EnemyTerreondebris_3097(int x, int y) : Active(x, y, EnemyTerreondebris_3097_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Terreondebris", 19);
#endif
        this->animations = &anim_enemyterreondebris_3097;
        if (!anim_enemyterreondebris_3097_initialized) {
            anim_enemyterreondebris_3097_initialized = true;
            images_enemyterreondebris_3097_0_0[0] = get_internal_image(12789);
            images_enemyterreondebris_3097_0_0[1] = get_internal_image(12790);
            images_enemyterreondebris_3097_0_0[2] = get_internal_image(12791);
            images_enemyterreondebris_3097_0_0[3] = get_internal_image(12792);
            images_enemyterreondebris_3097_0_0[4] = get_internal_image(12772);
            images_enemyterreondebris_3097_0_0[5] = get_internal_image(12793);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemyterreondebris_3097(int x, int y)
{
    return new (Active::pool.create()) EnemyTerreondebris_3097(x, y);
}
class PLMask_3098 : public Backdrop
{
public:
    PLMask_3098(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Mask", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_MASK
        manager.frame->back_instances[BACK_ID_PL_MASK].push_back(this);
#endif
        image = get_internal_image(13598);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plmask_3098(int x, int y)
{
    return new (Backdrop::pool.create()) PLMask_3098(x, y);
}
static Image* images_gimmickbowstring_3099_0_0[1];
static Direction direction_gimmickbowstring_3099_0_0 = {0, 50, 50, 0, 1, images_gimmickbowstring_3099_0_0, 1};
static Animation anim_gimmickbowstring_3099_0 = {&direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, NULL, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0, &direction_gimmickbowstring_3099_0_0};
static Animation * anim_array_gimmickbowstring_3099[1] = {&anim_gimmickbowstring_3099_0};
static Animations anim_gimmickbowstring_3099 = {1, &anim_array_gimmickbowstring_3099[0]};
static bool anim_gimmickbowstring_3099_initialized;
class GimmickBowString_3099 : public Active
{
public:
    GimmickBowString_3099(int x, int y) : Active(x, y, GimmickBowString_3099_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BowString", 17);
#endif
        this->animations = &anim_gimmickbowstring_3099;
        if (!anim_gimmickbowstring_3099_initialized) {
            anim_gimmickbowstring_3099_initialized = true;
            images_gimmickbowstring_3099_0_0[0] = get_internal_image(13604);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickbowstring_3099(int x, int y)
{
    return new (Active::pool.create()) GimmickBowString_3099(x, y);
}
class PLBow_3100 : public Backdrop
{
public:
    PLBow_3100(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Bow", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BOW
        manager.frame->back_instances[BACK_ID_PL_BOW].push_back(this);
#endif
        image = get_internal_image(13601);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plbow_3100(int x, int y)
{
    return new (Backdrop::pool.create()) PLBow_3100(x, y);
}
class PLStonewall22_3101 : public Backdrop
{
public:
    PLStonewall22_3101(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 22", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_22
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_22].push_back(this);
#endif
        image = get_internal_image(12796);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall22_3101(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall22_3101(x, y);
}
class PLStonewall23_3102 : public Backdrop
{
public:
    PLStonewall23_3102(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 23", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_23
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_23].push_back(this);
#endif
        image = get_internal_image(12795);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall23_3102(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall23_3102(x, y);
}
class PLStonewall24_3103 : public Backdrop
{
public:
    PLStonewall24_3103(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 24", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_24
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_24].push_back(this);
#endif
        image = get_internal_image(12749);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall24_3103(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall24_3103(x, y);
}
static Image* images_gimmickbowarrow_3104_0_0[1];
static Direction direction_gimmickbowarrow_3104_0_0 = {0, 50, 50, 0, 1, images_gimmickbowarrow_3104_0_0, 1};
static Animation anim_gimmickbowarrow_3104_0 = {&direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, NULL, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0, &direction_gimmickbowarrow_3104_0_0};
static Animation * anim_array_gimmickbowarrow_3104[1] = {&anim_gimmickbowarrow_3104_0};
static Animations anim_gimmickbowarrow_3104 = {1, &anim_array_gimmickbowarrow_3104[0]};
static bool anim_gimmickbowarrow_3104_initialized;
class GimmickBowArrow_3104 : public Active
{
public:
    GimmickBowArrow_3104(int x, int y) : Active(x, y, GimmickBowArrow_3104_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BowArrow", 16);
#endif
        this->animations = &anim_gimmickbowarrow_3104;
        if (!anim_gimmickbowarrow_3104_initialized) {
            anim_gimmickbowarrow_3104_initialized = true;
            images_gimmickbowarrow_3104_0_0[0] = get_internal_image(13600);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickbowarrow_3104(int x, int y)
{
    return new (Active::pool.create()) GimmickBowArrow_3104(x, y);
}
static Image* images_levellagoonplatform2_3105_0_0[1];
static Direction direction_levellagoonplatform2_3105_0_0 = {0, 100, 100, 0, 1, images_levellagoonplatform2_3105_0_0, 1};
static Animation anim_levellagoonplatform2_3105_0 = {&direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, NULL, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0, &direction_levellagoonplatform2_3105_0_0};
static Animation * anim_array_levellagoonplatform2_3105[1] = {&anim_levellagoonplatform2_3105_0};
static Animations anim_levellagoonplatform2_3105 = {1, &anim_array_levellagoonplatform2_3105[0]};
static bool anim_levellagoonplatform2_3105_initialized;
class LevelLagoonPlatform2_3105 : public Active
{
public:
    LevelLagoonPlatform2_3105(int x, int y) : Active(x, y, LevelLagoonPlatform2_3105_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_LagoonPlatform 2", 22);
#endif
        this->animations = &anim_levellagoonplatform2_3105;
        if (!anim_levellagoonplatform2_3105_initialized) {
            anim_levellagoonplatform2_3105_initialized = true;
            images_levellagoonplatform2_3105_0_0[0] = get_internal_image(12770);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(4, 90);
        alterables->values.set(5, 2);
        alterables->values.set(6, 128);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levellagoonplatform2_3105(int x, int y)
{
    return new (Active::pool.create()) LevelLagoonPlatform2_3105(x, y);
}
static Image* images_enemyterreonleftshoulder_3106_0_0[1];
static Direction direction_enemyterreonleftshoulder_3106_0_0 = {0, 50, 50, 0, -1, images_enemyterreonleftshoulder_3106_0_0, 1};
static Animation anim_enemyterreonleftshoulder_3106_0 = {&direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, NULL, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0, &direction_enemyterreonleftshoulder_3106_0_0};
static Image* images_enemyterreonleftshoulder_3106_8_0[2];
static Direction direction_enemyterreonleftshoulder_3106_8_0 = {0, 50, 50, 0, -1, images_enemyterreonleftshoulder_3106_8_0, 2};
static Animation anim_enemyterreonleftshoulder_3106_8 = {&direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, NULL, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0, &direction_enemyterreonleftshoulder_3106_8_0};
static Animation * anim_array_enemyterreonleftshoulder_3106[9] = {&anim_enemyterreonleftshoulder_3106_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyterreonleftshoulder_3106_8};
static Animations anim_enemyterreonleftshoulder_3106 = {9, &anim_array_enemyterreonleftshoulder_3106[0]};
static bool anim_enemyterreonleftshoulder_3106_initialized;
class EnemyTerreonLeftShoulder_3106 : public Active
{
public:
    EnemyTerreonLeftShoulder_3106(int x, int y) : Active(x, y, EnemyTerreonLeftShoulder_3106_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_TerreonLeftShoulder", 25);
#endif
        this->animations = &anim_enemyterreonleftshoulder_3106;
        if (!anim_enemyterreonleftshoulder_3106_initialized) {
            anim_enemyterreonleftshoulder_3106_initialized = true;
            images_enemyterreonleftshoulder_3106_0_0[0] = get_internal_image(12772);
            images_enemyterreonleftshoulder_3106_8_0[0] = get_internal_image(12773);
            images_enemyterreonleftshoulder_3106_8_0[1] = get_internal_image(12772);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemyterreonleftshoulder_3106(int x, int y)
{
    return new (Active::pool.create()) EnemyTerreonLeftShoulder_3106(x, y);
}
static Image* images_enemyterreonrightshoulder_3107_0_0[1];
static Direction direction_enemyterreonrightshoulder_3107_0_0 = {0, 50, 50, 0, -1, images_enemyterreonrightshoulder_3107_0_0, 1};
static Animation anim_enemyterreonrightshoulder_3107_0 = {&direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, NULL, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0, &direction_enemyterreonrightshoulder_3107_0_0};
static Image* images_enemyterreonrightshoulder_3107_8_0[2];
static Direction direction_enemyterreonrightshoulder_3107_8_0 = {0, 50, 50, 0, -1, images_enemyterreonrightshoulder_3107_8_0, 2};
static Animation anim_enemyterreonrightshoulder_3107_8 = {&direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, NULL, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0, &direction_enemyterreonrightshoulder_3107_8_0};
static Animation * anim_array_enemyterreonrightshoulder_3107[9] = {&anim_enemyterreonrightshoulder_3107_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyterreonrightshoulder_3107_8};
static Animations anim_enemyterreonrightshoulder_3107 = {9, &anim_array_enemyterreonrightshoulder_3107[0]};
static bool anim_enemyterreonrightshoulder_3107_initialized;
class EnemyTerreonRightShoulder_3107 : public Active
{
public:
    EnemyTerreonRightShoulder_3107(int x, int y) : Active(x, y, EnemyTerreonRightShoulder_3107_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_TerreonRightShoulder", 26);
#endif
        this->animations = &anim_enemyterreonrightshoulder_3107;
        if (!anim_enemyterreonrightshoulder_3107_initialized) {
            anim_enemyterreonrightshoulder_3107_initialized = true;
            images_enemyterreonrightshoulder_3107_0_0[0] = get_internal_image(12775);
            images_enemyterreonrightshoulder_3107_8_0[0] = get_internal_image(12776);
            images_enemyterreonrightshoulder_3107_8_0[1] = get_internal_image(12775);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemyterreonrightshoulder_3107(int x, int y)
{
    return new (Active::pool.create()) EnemyTerreonRightShoulder_3107(x, y);
}
static Image* images_enemyterreonleftleg_3108_0_16[1];
static Direction direction_enemyterreonleftleg_3108_0_16 = {16, 50, 50, 0, -1, images_enemyterreonleftleg_3108_0_16, 1};
static Animation anim_enemyterreonleftleg_3108_0 = {NULL, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16, &direction_enemyterreonleftleg_3108_0_16};
static Image* images_enemyterreonleftleg_3108_8_0[2];
static Direction direction_enemyterreonleftleg_3108_8_0 = {0, 50, 50, 0, -1, images_enemyterreonleftleg_3108_8_0, 2};
static Animation anim_enemyterreonleftleg_3108_8 = {&direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, NULL, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0, &direction_enemyterreonleftleg_3108_8_0};
static Animation * anim_array_enemyterreonleftleg_3108[9] = {&anim_enemyterreonleftleg_3108_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyterreonleftleg_3108_8};
static Animations anim_enemyterreonleftleg_3108 = {9, &anim_array_enemyterreonleftleg_3108[0]};
static bool anim_enemyterreonleftleg_3108_initialized;
class EnemyTerreonLeftLeg_3108 : public Active
{
public:
    EnemyTerreonLeftLeg_3108(int x, int y) : Active(x, y, EnemyTerreonLeftLeg_3108_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_TerreonLeftLeg", 20);
#endif
        this->animations = &anim_enemyterreonleftleg_3108;
        if (!anim_enemyterreonleftleg_3108_initialized) {
            anim_enemyterreonleftleg_3108_initialized = true;
            images_enemyterreonleftleg_3108_0_16[0] = get_internal_image(12778);
            images_enemyterreonleftleg_3108_8_0[0] = get_internal_image(12779);
            images_enemyterreonleftleg_3108_8_0[1] = get_internal_image(12778);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
    }
};
FrameObject * create_enemyterreonleftleg_3108(int x, int y)
{
    return new (Active::pool.create()) EnemyTerreonLeftLeg_3108(x, y);
}
static Image* images_enemyterreonrightleg_3109_0_16[1];
static Direction direction_enemyterreonrightleg_3109_0_16 = {16, 50, 50, 0, -1, images_enemyterreonrightleg_3109_0_16, 1};
static Animation anim_enemyterreonrightleg_3109_0 = {NULL, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16, &direction_enemyterreonrightleg_3109_0_16};
static Image* images_enemyterreonrightleg_3109_8_0[2];
static Direction direction_enemyterreonrightleg_3109_8_0 = {0, 50, 50, 0, -1, images_enemyterreonrightleg_3109_8_0, 2};
static Animation anim_enemyterreonrightleg_3109_8 = {&direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, NULL, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0, &direction_enemyterreonrightleg_3109_8_0};
static Animation * anim_array_enemyterreonrightleg_3109[9] = {&anim_enemyterreonrightleg_3109_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyterreonrightleg_3109_8};
static Animations anim_enemyterreonrightleg_3109 = {9, &anim_array_enemyterreonrightleg_3109[0]};
static bool anim_enemyterreonrightleg_3109_initialized;
class EnemyTerreonRightLeg_3109 : public Active
{
public:
    EnemyTerreonRightLeg_3109(int x, int y) : Active(x, y, EnemyTerreonRightLeg_3109_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_TerreonRightLeg", 21);
#endif
        this->animations = &anim_enemyterreonrightleg_3109;
        if (!anim_enemyterreonrightleg_3109_initialized) {
            anim_enemyterreonrightleg_3109_initialized = true;
            images_enemyterreonrightleg_3109_0_16[0] = get_internal_image(12781);
            images_enemyterreonrightleg_3109_8_0[0] = get_internal_image(12782);
            images_enemyterreonrightleg_3109_8_0[1] = get_internal_image(12781);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
    }
};
FrameObject * create_enemyterreonrightleg_3109(int x, int y)
{
    return new (Active::pool.create()) EnemyTerreonRightLeg_3109(x, y);
}
static Image* images_enemyterreon_3110_0_0[1];
static Direction direction_enemyterreon_3110_0_0 = {0, 50, 50, 0, -1, images_enemyterreon_3110_0_0, 1};
static Animation anim_enemyterreon_3110_0 = {&direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, NULL, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0, &direction_enemyterreon_3110_0_0};
static Image* images_enemyterreon_3110_5_0[4];
static Direction direction_enemyterreon_3110_5_0 = {0, 60, 60, 0, 2, images_enemyterreon_3110_5_0, 4};
static Animation anim_enemyterreon_3110_5 = {&direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, NULL, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0, &direction_enemyterreon_3110_5_0};
static Image* images_enemyterreon_3110_8_0[2];
static Direction direction_enemyterreon_3110_8_0 = {0, 50, 50, 0, -1, images_enemyterreon_3110_8_0, 2};
static Animation anim_enemyterreon_3110_8 = {&direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, NULL, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0, &direction_enemyterreon_3110_8_0};
static Animation * anim_array_enemyterreon_3110[9] = {&anim_enemyterreon_3110_0, NULL, NULL, NULL, NULL, &anim_enemyterreon_3110_5, NULL, NULL, &anim_enemyterreon_3110_8};
static Animations anim_enemyterreon_3110 = {9, &anim_array_enemyterreon_3110[0]};
static bool anim_enemyterreon_3110_initialized;
class EnemyTerreon_3110 : public Active
{
public:
    EnemyTerreon_3110(int x, int y) : Active(x, y, EnemyTerreon_3110_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Terreon", 13);
#endif
        this->animations = &anim_enemyterreon_3110;
        if (!anim_enemyterreon_3110_initialized) {
            anim_enemyterreon_3110_initialized = true;
            images_enemyterreon_3110_0_0[0] = get_internal_image(12783);
            images_enemyterreon_3110_5_0[0] = get_internal_image(12783);
            images_enemyterreon_3110_5_0[1] = get_internal_image(12784);
            images_enemyterreon_3110_5_0[2] = get_internal_image(12785);
            images_enemyterreon_3110_5_0[3] = get_internal_image(12786);
            images_enemyterreon_3110_8_0[0] = get_internal_image(12787);
            images_enemyterreon_3110_8_0[1] = get_internal_image(12788);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 40);
        alterables->values.set(9, 300);
    }
};
FrameObject * create_enemyterreon_3110(int x, int y)
{
    return new (Active::pool.create()) EnemyTerreon_3110(x, y);
}
static Image* images_effectterreonwarning_3111_0_0[3];
static Direction direction_effectterreonwarning_3111_0_0 = {0, 50, 50, 0, -1, images_effectterreonwarning_3111_0_0, 3};
static Animation anim_effectterreonwarning_3111_0 = {&direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, NULL, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0, &direction_effectterreonwarning_3111_0_0};
static Animation * anim_array_effectterreonwarning_3111[1] = {&anim_effectterreonwarning_3111_0};
static Animations anim_effectterreonwarning_3111 = {1, &anim_array_effectterreonwarning_3111[0]};
static bool anim_effectterreonwarning_3111_initialized;
class EffectTerreonWarning_3111 : public Active
{
public:
    EffectTerreonWarning_3111(int x, int y) : Active(x, y, EffectTerreonWarning_3111_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_TerreonWarning", 21);
#endif
        set_visible(false);
        this->animations = &anim_effectterreonwarning_3111;
        if (!anim_effectterreonwarning_3111_initialized) {
            anim_effectterreonwarning_3111_initialized = true;
            images_effectterreonwarning_3111_0_0[0] = get_internal_image(11980);
            images_effectterreonwarning_3111_0_0[1] = get_internal_image(11981);
            images_effectterreonwarning_3111_0_0[2] = get_internal_image(11982);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectterreonwarning_3111(int x, int y)
{
    return new (Active::pool.create()) EffectTerreonWarning_3111(x, y);
}
static Image* images_breakableplrock_3112_0_0[1];
static Direction direction_breakableplrock_3112_0_0 = {0, 50, 50, 0, 1, images_breakableplrock_3112_0_0, 1};
static Animation anim_breakableplrock_3112_0 = {&direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, NULL, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0, &direction_breakableplrock_3112_0_0};
static Animation * anim_array_breakableplrock_3112[1] = {&anim_breakableplrock_3112_0};
static Animations anim_breakableplrock_3112 = {1, &anim_array_breakableplrock_3112[0]};
static bool anim_breakableplrock_3112_initialized;
class BreakablePLRock_3112 : public Active
{
public:
    BreakablePLRock_3112(int x, int y) : Active(x, y, BreakablePLRock_3112_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakablePLRock", 15);
#endif
        this->animations = &anim_breakableplrock_3112;
        if (!anim_breakableplrock_3112_initialized) {
            anim_breakableplrock_3112_initialized = true;
            images_breakableplrock_3112_0_0[0] = get_internal_image(12798);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakableplrock_3112(int x, int y)
{
    return new (Active::pool.create()) BreakablePLRock_3112(x, y);
}
class QuickBackdrop_3113 : public QuickBackdrop
{
public:
    QuickBackdrop_3113(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1536;
        height = 384;
        image = get_internal_image(12830);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_3113(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_3113(x, y);
}
class PLRuinsEntrace_3114 : public Backdrop
{
public:
    PLRuinsEntrace_3114(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_RuinsEntrace", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUINSENTRACE
        manager.frame->back_instances[BACK_ID_PL_RUINSENTRACE].push_back(this);
#endif
        image = get_internal_image(12882);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plruinsentrace_3114(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuinsEntrace_3114(x, y);
}
static Image* images_gimmickhangingplswitch_3115_0_0[1];
static Direction direction_gimmickhangingplswitch_3115_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingplswitch_3115_0_0, 1};
static Animation anim_gimmickhangingplswitch_3115_0 = {&direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, NULL, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0, &direction_gimmickhangingplswitch_3115_0_0};
static Animation * anim_array_gimmickhangingplswitch_3115[1] = {&anim_gimmickhangingplswitch_3115_0};
static Animations anim_gimmickhangingplswitch_3115 = {1, &anim_array_gimmickhangingplswitch_3115[0]};
static bool anim_gimmickhangingplswitch_3115_initialized;
class GimmickHangingPLSwitch_3115 : public Active
{
public:
    GimmickHangingPLSwitch_3115(int x, int y) : Active(x, y, GimmickHangingPLSwitch_3115_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingPLSwitch", 23);
#endif
        this->animations = &anim_gimmickhangingplswitch_3115;
        if (!anim_gimmickhangingplswitch_3115_initialized) {
            anim_gimmickhangingplswitch_3115_initialized = true;
            images_gimmickhangingplswitch_3115_0_0[0] = get_internal_image(12853);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingplswitch_3115(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingPLSwitch_3115(x, y);
}
class PLDoorBack_3116 : public Backdrop
{
public:
    PLDoorBack_3116(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_DoorBack", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_DOORBACK
        manager.frame->back_instances[BACK_ID_PL_DOORBACK].push_back(this);
#endif
        image = get_internal_image(8719);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_pldoorback_3116(int x, int y)
{
    return new (Backdrop::pool.create()) PLDoorBack_3116(x, y);
}
class PLRuneStone_3117 : public Backdrop
{
public:
    PLRuneStone_3117(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_RuneStone", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUNESTONE
        manager.frame->back_instances[BACK_ID_PL_RUNESTONE].push_back(this);
#endif
        image = get_internal_image(12855);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plrunestone_3117(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuneStone_3117(x, y);
}
static Image* images_objectstonedoor1_3118_0_0[1];
static Direction direction_objectstonedoor1_3118_0_0 = {0, 50, 50, 0, 1, images_objectstonedoor1_3118_0_0, 1};
static Animation anim_objectstonedoor1_3118_0 = {&direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, NULL, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0, &direction_objectstonedoor1_3118_0_0};
static Animation * anim_array_objectstonedoor1_3118[1] = {&anim_objectstonedoor1_3118_0};
static Animations anim_objectstonedoor1_3118 = {1, &anim_array_objectstonedoor1_3118[0]};
static bool anim_objectstonedoor1_3118_initialized;
class ObjectStoneDoor1_3118 : public Active
{
public:
    ObjectStoneDoor1_3118(int x, int y) : Active(x, y, ObjectStoneDoor1_3118_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_StoneDoor 1", 18);
#endif
        this->animations = &anim_objectstonedoor1_3118;
        if (!anim_objectstonedoor1_3118_initialized) {
            anim_objectstonedoor1_3118_initialized = true;
            images_objectstonedoor1_3118_0_0[0] = get_internal_image(12892);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_objectstonedoor1_3118(int x, int y)
{
    return new (Active::pool.create()) ObjectStoneDoor1_3118(x, y);
}
static Image* images_objectstonedoor3_3119_0_0[1];
static Direction direction_objectstonedoor3_3119_0_0 = {0, 50, 50, 0, 1, images_objectstonedoor3_3119_0_0, 1};
static Animation anim_objectstonedoor3_3119_0 = {&direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, NULL, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0, &direction_objectstonedoor3_3119_0_0};
static Animation * anim_array_objectstonedoor3_3119[1] = {&anim_objectstonedoor3_3119_0};
static Animations anim_objectstonedoor3_3119 = {1, &anim_array_objectstonedoor3_3119[0]};
static bool anim_objectstonedoor3_3119_initialized;
class ObjectStoneDoor3_3119 : public Active
{
public:
    ObjectStoneDoor3_3119(int x, int y) : Active(x, y, ObjectStoneDoor3_3119_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_StoneDoor 3", 18);
#endif
        this->animations = &anim_objectstonedoor3_3119;
        if (!anim_objectstonedoor3_3119_initialized) {
            anim_objectstonedoor3_3119_initialized = true;
            images_objectstonedoor3_3119_0_0[0] = get_internal_image(12883);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectstonedoor3_3119(int x, int y)
{
    return new (Active::pool.create()) ObjectStoneDoor3_3119(x, y);
}
static Image* images_objectstonedoor4_3120_0_0[1];
static Direction direction_objectstonedoor4_3120_0_0 = {0, 50, 50, 0, 1, images_objectstonedoor4_3120_0_0, 1};
static Animation anim_objectstonedoor4_3120_0 = {&direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, NULL, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0, &direction_objectstonedoor4_3120_0_0};
static Animation * anim_array_objectstonedoor4_3120[1] = {&anim_objectstonedoor4_3120_0};
static Animations anim_objectstonedoor4_3120 = {1, &anim_array_objectstonedoor4_3120[0]};
static bool anim_objectstonedoor4_3120_initialized;
class ObjectStoneDoor4_3120 : public Active
{
public:
    ObjectStoneDoor4_3120(int x, int y) : Active(x, y, ObjectStoneDoor4_3120_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_StoneDoor 4", 18);
#endif
        this->animations = &anim_objectstonedoor4_3120;
        if (!anim_objectstonedoor4_3120_initialized) {
            anim_objectstonedoor4_3120_initialized = true;
            images_objectstonedoor4_3120_0_0[0] = get_internal_image(12886);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectstonedoor4_3120(int x, int y)
{
    return new (Active::pool.create()) ObjectStoneDoor4_3120(x, y);
}
static Image* images_objectstonedoor2_3121_0_0[1];
static Direction direction_objectstonedoor2_3121_0_0 = {0, 50, 50, 0, 1, images_objectstonedoor2_3121_0_0, 1};
static Animation anim_objectstonedoor2_3121_0 = {&direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, NULL, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0, &direction_objectstonedoor2_3121_0_0};
static Animation * anim_array_objectstonedoor2_3121[1] = {&anim_objectstonedoor2_3121_0};
static Animations anim_objectstonedoor2_3121 = {1, &anim_array_objectstonedoor2_3121[0]};
static bool anim_objectstonedoor2_3121_initialized;
class ObjectStoneDoor2_3121 : public Active
{
public:
    ObjectStoneDoor2_3121(int x, int y) : Active(x, y, ObjectStoneDoor2_3121_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_StoneDoor 2", 18);
#endif
        this->animations = &anim_objectstonedoor2_3121;
        if (!anim_objectstonedoor2_3121_initialized) {
            anim_objectstonedoor2_3121_initialized = true;
            images_objectstonedoor2_3121_0_0[0] = get_internal_image(12894);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectstonedoor2_3121(int x, int y)
{
    return new (Active::pool.create()) ObjectStoneDoor2_3121(x, y);
}
class PLStonewall2_3122 : public Backdrop
{
public:
    PLStonewall2_3122(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_2
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_2].push_back(this);
#endif
        image = get_internal_image(8533);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall2_3122(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall2_3122(x, y);
}
class LevelParallaxPiece0_3123 : public SystemBox
{
public:
    LevelParallaxPiece0_3123(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3123_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 320;
        image = get_internal_image(12914);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3123(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3123(x, y);
}
class LevelParallaxPiece1_3124 : public SystemBox
{
public:
    LevelParallaxPiece1_3124(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3124_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 1", 22);
#endif
        flags |= BACKGROUND;
        width = 256;
        height = 640;
        image = get_internal_image(5498);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3124(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3124(x, y);
}
class LevelParallaxPiece2_3125 : public SystemBox
{
public:
    LevelParallaxPiece2_3125(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_3125_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 154;
        image = get_internal_image(8537);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_3125(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_3125(x, y);
}
class LevelParallaxPiece3_3126 : public SystemBox
{
public:
    LevelParallaxPiece3_3126(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_3126_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 256;
        height = 308;
        image = get_internal_image(12813);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_3126(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_3126(x, y);
}
static Image* images_enemyobelisklaser_3127_0_0[10];
static Direction direction_enemyobelisklaser_3127_0_0 = {0, 100, 100, 6, -1, images_enemyobelisklaser_3127_0_0, 10};
static Image* images_enemyobelisklaser_3127_0_16[10];
static Direction direction_enemyobelisklaser_3127_0_16 = {16, 100, 100, 6, -1, images_enemyobelisklaser_3127_0_16, 10};
static Animation anim_enemyobelisklaser_3127_0 = {&direction_enemyobelisklaser_3127_0_0, &direction_enemyobelisklaser_3127_0_0, &direction_enemyobelisklaser_3127_0_0, &direction_enemyobelisklaser_3127_0_0, &direction_enemyobelisklaser_3127_0_0, &direction_enemyobelisklaser_3127_0_0, &direction_enemyobelisklaser_3127_0_0, &direction_enemyobelisklaser_3127_0_0, NULL, &direction_enemyobelisklaser_3127_0_16, &direction_enemyobelisklaser_3127_0_16, &direction_enemyobelisklaser_3127_0_16, &direction_enemyobelisklaser_3127_0_16, &direction_enemyobelisklaser_3127_0_16, &direction_enemyobelisklaser_3127_0_16, &direction_enemyobelisklaser_3127_0_16, &direction_enemyobelisklaser_3127_0_16, &direction_enemyobelisklaser_3127_0_16, &direction_enemyobelisklaser_3127_0_16, &direction_enemyobelisklaser_3127_0_16, &direction_enemyobelisklaser_3127_0_16, &direction_enemyobelisklaser_3127_0_16, &direction_enemyobelisklaser_3127_0_16, &direction_enemyobelisklaser_3127_0_16, NULL, &direction_enemyobelisklaser_3127_0_0, &direction_enemyobelisklaser_3127_0_0, &direction_enemyobelisklaser_3127_0_0, &direction_enemyobelisklaser_3127_0_0, &direction_enemyobelisklaser_3127_0_0, &direction_enemyobelisklaser_3127_0_0, &direction_enemyobelisklaser_3127_0_0};
static Animation * anim_array_enemyobelisklaser_3127[1] = {&anim_enemyobelisklaser_3127_0};
static Animations anim_enemyobelisklaser_3127 = {1, &anim_array_enemyobelisklaser_3127[0]};
static bool anim_enemyobelisklaser_3127_initialized;
class EnemyObeliskLaser_3127 : public Active
{
public:
    EnemyObeliskLaser_3127(int x, int y) : Active(x, y, EnemyObeliskLaser_3127_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_ObeliskLaser", 18);
#endif
        this->animations = &anim_enemyobelisklaser_3127;
        if (!anim_enemyobelisklaser_3127_initialized) {
            anim_enemyobelisklaser_3127_initialized = true;
            images_enemyobelisklaser_3127_0_0[0] = get_internal_image(12899);
            images_enemyobelisklaser_3127_0_0[1] = get_internal_image(12905);
            images_enemyobelisklaser_3127_0_0[2] = get_internal_image(12900);
            images_enemyobelisklaser_3127_0_0[3] = get_internal_image(12906);
            images_enemyobelisklaser_3127_0_0[4] = get_internal_image(12898);
            images_enemyobelisklaser_3127_0_0[5] = get_internal_image(12907);
            images_enemyobelisklaser_3127_0_0[6] = get_internal_image(12897);
            images_enemyobelisklaser_3127_0_0[7] = get_internal_image(12897);
            images_enemyobelisklaser_3127_0_0[8] = get_internal_image(12862);
            images_enemyobelisklaser_3127_0_0[9] = get_internal_image(12862);
            images_enemyobelisklaser_3127_0_16[0] = get_internal_image(12901);
            images_enemyobelisklaser_3127_0_16[1] = get_internal_image(12902);
            images_enemyobelisklaser_3127_0_16[2] = get_internal_image(12903);
            images_enemyobelisklaser_3127_0_16[3] = get_internal_image(12904);
            images_enemyobelisklaser_3127_0_16[4] = get_internal_image(12908);
            images_enemyobelisklaser_3127_0_16[5] = get_internal_image(12909);
            images_enemyobelisklaser_3127_0_16[6] = get_internal_image(12910);
            images_enemyobelisklaser_3127_0_16[7] = get_internal_image(12910);
            images_enemyobelisklaser_3127_0_16[8] = get_internal_image(12861);
            images_enemyobelisklaser_3127_0_16[9] = get_internal_image(12861);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemyobelisklaser_3127(int x, int y)
{
    return new (Active::pool.create()) EnemyObeliskLaser_3127(x, y);
}
static Image* images_effectrebound_3128_0_0[1];
static Direction direction_effectrebound_3128_0_0 = {0, 50, 50, 0, 1, images_effectrebound_3128_0_0, 1};
static Animation anim_effectrebound_3128_0 = {&direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, NULL, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0, &direction_effectrebound_3128_0_0};
static Animation * anim_array_effectrebound_3128[1] = {&anim_effectrebound_3128_0};
static Animations anim_effectrebound_3128 = {1, &anim_array_effectrebound_3128[0]};
static bool anim_effectrebound_3128_initialized;
class EffectRebound_3128 : public Active
{
public:
    EffectRebound_3128(int x, int y) : Active(x, y, EffectRebound_3128_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_Rebound", 14);
#endif
        this->animations = &anim_effectrebound_3128;
        if (!anim_effectrebound_3128_initialized) {
            anim_effectrebound_3128_initialized = true;
            images_effectrebound_3128_0_0[0] = get_internal_image(12872);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_effectrebound_3128(int x, int y)
{
    return new (Active::pool.create()) EffectRebound_3128(x, y);
}
