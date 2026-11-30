#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class RiverBridge7_1925 : public Backdrop
{
public:
    RiverBridge7_1925(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridge 7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGE_7
        manager.frame->back_instances[BACK_ID_RIVERBRIDGE_7].push_back(this);
#endif
        image = get_internal_image(6964);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_riverbridge7_1925(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridge7_1925(x, y);
}
class RiverBridge6_1926 : public Backdrop
{
public:
    RiverBridge6_1926(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridge 6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGE_6
        manager.frame->back_instances[BACK_ID_RIVERBRIDGE_6].push_back(this);
#endif
        image = get_internal_image(6963);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_riverbridge6_1926(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridge6_1926(x, y);
}
class HangingClothes1_1927 : public Backdrop
{
public:
    HangingClothes1_1927(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HangingClothes 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HANGINGCLOTHES_1
        manager.frame->back_instances[BACK_ID_HANGINGCLOTHES_1].push_back(this);
#endif
        image = get_internal_image(3517);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hangingclothes1_1927(int x, int y)
{
    return new (Backdrop::pool.create()) HangingClothes1_1927(x, y);
}
class HangingClothes2_1928 : public Backdrop
{
public:
    HangingClothes2_1928(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HangingClothes 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HANGINGCLOTHES_2
        manager.frame->back_instances[BACK_ID_HANGINGCLOTHES_2].push_back(this);
#endif
        image = get_internal_image(4339);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hangingclothes2_1928(int x, int y)
{
    return new (Backdrop::pool.create()) HangingClothes2_1928(x, y);
}
class EdgeOverlay_1929 : public Backdrop
{
public:
    EdgeOverlay_1929(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Edge_Overlay", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_EDGE_OVERLAY
        manager.frame->back_instances[BACK_ID_EDGE_OVERLAY].push_back(this);
#endif
        image = get_internal_image(7029);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_edgeoverlay_1929(int x, int y)
{
    return new (Backdrop::pool.create()) EdgeOverlay_1929(x, y);
}
class RiverBridgeBase1_1930 : public Backdrop
{
public:
    RiverBridgeBase1_1930(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridgeBase 1", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGEBASE_1
        manager.frame->back_instances[BACK_ID_RIVERBRIDGEBASE_1].push_back(this);
#endif
        image = get_internal_image(6954);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_riverbridgebase1_1930(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridgeBase1_1930(x, y);
}
class RiverBridgeBase2_1931 : public Backdrop
{
public:
    RiverBridgeBase2_1931(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridgeBase 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGEBASE_2
        manager.frame->back_instances[BACK_ID_RIVERBRIDGEBASE_2].push_back(this);
#endif
        image = get_internal_image(6962);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_riverbridgebase2_1931(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridgeBase2_1931(x, y);
}
class RiverBridgeBase3_1932 : public Backdrop
{
public:
    RiverBridgeBase3_1932(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridgeBase 3", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGEBASE_3
        manager.frame->back_instances[BACK_ID_RIVERBRIDGEBASE_3].push_back(this);
#endif
        image = get_internal_image(6817);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_riverbridgebase3_1932(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridgeBase3_1932(x, y);
}
class VerticalHalfPipe4_1933 : public Backdrop
{
public:
    VerticalHalfPipe4_1933(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("VerticalHalfPipe 4", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_VERTICALHALFPIPE_4
        manager.frame->back_instances[BACK_ID_VERTICALHALFPIPE_4].push_back(this);
#endif
        image = get_internal_image(8294);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_verticalhalfpipe4_1933(int x, int y)
{
    return new (Backdrop::pool.create()) VerticalHalfPipe4_1933(x, y);
}
class VerticalHalfPipe5_1934 : public Backdrop
{
public:
    VerticalHalfPipe5_1934(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("VerticalHalfPipe 5", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_VERTICALHALFPIPE_5
        manager.frame->back_instances[BACK_ID_VERTICALHALFPIPE_5].push_back(this);
#endif
        image = get_internal_image(8297);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_verticalhalfpipe5_1934(int x, int y)
{
    return new (Backdrop::pool.create()) VerticalHalfPipe5_1934(x, y);
}
class VerticalHalfPipe6_1935 : public Backdrop
{
public:
    VerticalHalfPipe6_1935(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("VerticalHalfPipe 6", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_VERTICALHALFPIPE_6
        manager.frame->back_instances[BACK_ID_VERTICALHALFPIPE_6].push_back(this);
#endif
        image = get_internal_image(8298);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_verticalhalfpipe6_1935(int x, int y)
{
    return new (Backdrop::pool.create()) VerticalHalfPipe6_1935(x, y);
}
class FNLockedBike_1936 : public Backdrop
{
public:
    FNLockedBike_1936(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_LockedBike", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_LOCKEDBIKE
        manager.frame->back_instances[BACK_ID_FN_LOCKEDBIKE].push_back(this);
#endif
        image = get_internal_image(1434);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnlockedbike_1936(int x, int y)
{
    return new (Backdrop::pool.create()) FNLockedBike_1936(x, y);
}
class Floor37_1937 : public Backdrop
{
public:
    Floor37_1937(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 37", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_37
        manager.frame->back_instances[BACK_ID_FLOOR_37].push_back(this);
#endif
        image = get_internal_image(7115);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor37_1937(int x, int y)
{
    return new (Backdrop::pool.create()) Floor37_1937(x, y);
}
class FNBigSign1_1938 : public Backdrop
{
public:
    FNBigSign1_1938(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BigSign1", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BIGSIGN1
        manager.frame->back_instances[BACK_ID_FN_BIGSIGN1].push_back(this);
#endif
        image = get_internal_image(7501);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbigsign1_1938(int x, int y)
{
    return new (Backdrop::pool.create()) FNBigSign1_1938(x, y);
}
class FNBigSign2_1939 : public Backdrop
{
public:
    FNBigSign2_1939(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BigSign2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BIGSIGN2
        manager.frame->back_instances[BACK_ID_FN_BIGSIGN2].push_back(this);
#endif
        image = get_internal_image(7502);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbigsign2_1939(int x, int y)
{
    return new (Backdrop::pool.create()) FNBigSign2_1939(x, y);
}
class BigSign3_1940 : public Backdrop
{
public:
    BigSign3_1940(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Big sign 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BIG_SIGN_3
        manager.frame->back_instances[BACK_ID_BIG_SIGN_3].push_back(this);
#endif
        image = get_internal_image(642);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bigsign3_1940(int x, int y)
{
    return new (Backdrop::pool.create()) BigSign3_1940(x, y);
}
class BigSign4_1941 : public Backdrop
{
public:
    BigSign4_1941(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Big sign 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BIG_SIGN_4
        manager.frame->back_instances[BACK_ID_BIG_SIGN_4].push_back(this);
#endif
        image = get_internal_image(1244);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bigsign4_1941(int x, int y)
{
    return new (Backdrop::pool.create()) BigSign4_1941(x, y);
}
static Image* images_leveltrolleyplatform_1942_0_0[1];
static Direction direction_leveltrolleyplatform_1942_0_0 = {0, 50, 50, 0, 1, images_leveltrolleyplatform_1942_0_0, 1};
static Animation anim_leveltrolleyplatform_1942_0 = {&direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, NULL, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0, &direction_leveltrolleyplatform_1942_0_0};
static Animation * anim_array_leveltrolleyplatform_1942[1] = {&anim_leveltrolleyplatform_1942_0};
static Animations anim_leveltrolleyplatform_1942 = {1, &anim_array_leveltrolleyplatform_1942[0]};
static bool anim_leveltrolleyplatform_1942_initialized;
class LevelTrolleyPlatform_1942 : public Active
{
public:
    LevelTrolleyPlatform_1942(int x, int y) : Active(x, y, LevelTrolleyPlatform_1942_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Level_TrolleyPlatform", 21);
#endif
        set_visible(false);
        this->animations = &anim_leveltrolleyplatform_1942;
        if (!anim_leveltrolleyplatform_1942_initialized) {
            anim_leveltrolleyplatform_1942_initialized = true;
            images_leveltrolleyplatform_1942_0_0[0] = get_internal_image(6701);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_leveltrolleyplatform_1942(int x, int y)
{
    return new (Active::pool.create()) LevelTrolleyPlatform_1942(x, y);
}
static Image* images_leveltrolleyplatform2_1943_0_0[1];
static Direction direction_leveltrolleyplatform2_1943_0_0 = {0, 50, 50, 0, 1, images_leveltrolleyplatform2_1943_0_0, 1};
static Animation anim_leveltrolleyplatform2_1943_0 = {&direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, NULL, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0, &direction_leveltrolleyplatform2_1943_0_0};
static Animation * anim_array_leveltrolleyplatform2_1943[1] = {&anim_leveltrolleyplatform2_1943_0};
static Animations anim_leveltrolleyplatform2_1943 = {1, &anim_array_leveltrolleyplatform2_1943[0]};
static bool anim_leveltrolleyplatform2_1943_initialized;
class LevelTrolleyPlatform2_1943 : public Active
{
public:
    LevelTrolleyPlatform2_1943(int x, int y) : Active(x, y, LevelTrolleyPlatform2_1943_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Level_TrolleyPlatform 2", 23);
#endif
        set_visible(false);
        this->animations = &anim_leveltrolleyplatform2_1943;
        if (!anim_leveltrolleyplatform2_1943_initialized) {
            anim_leveltrolleyplatform2_1943_initialized = true;
            images_leveltrolleyplatform2_1943_0_0[0] = get_internal_image(6751);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_leveltrolleyplatform2_1943(int x, int y)
{
    return new (Active::pool.create()) LevelTrolleyPlatform2_1943(x, y);
}
static Image* images_enemyflarecannon_1944_0_0[7];
static Direction direction_enemyflarecannon_1944_0_0 = {0, 20, 20, 0, -1, images_enemyflarecannon_1944_0_0, 7};
static Animation anim_enemyflarecannon_1944_0 = {&direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, NULL, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0, &direction_enemyflarecannon_1944_0_0};
static Image* images_enemyflarecannon_1944_7_0[22];
static Direction direction_enemyflarecannon_1944_7_0 = {0, 25, 25, 0, 1, images_enemyflarecannon_1944_7_0, 22};
static Animation anim_enemyflarecannon_1944_7 = {&direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, NULL, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0, &direction_enemyflarecannon_1944_7_0};
static Image* images_enemyflarecannon_1944_8_0[1];
static Direction direction_enemyflarecannon_1944_8_0 = {0, 50, 50, 0, -1, images_enemyflarecannon_1944_8_0, 1};
static Animation anim_enemyflarecannon_1944_8 = {&direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, NULL, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0, &direction_enemyflarecannon_1944_8_0};
static Animation * anim_array_enemyflarecannon_1944[9] = {&anim_enemyflarecannon_1944_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyflarecannon_1944_7, &anim_enemyflarecannon_1944_8};
static Animations anim_enemyflarecannon_1944 = {9, &anim_array_enemyflarecannon_1944[0]};
static bool anim_enemyflarecannon_1944_initialized;
class EnemyFlareCannon_1944 : public Active
{
public:
    EnemyFlareCannon_1944(int x, int y) : Active(x, y, EnemyFlareCannon_1944_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_FlareCannon", 17);
#endif
        this->animations = &anim_enemyflarecannon_1944;
        if (!anim_enemyflarecannon_1944_initialized) {
            anim_enemyflarecannon_1944_initialized = true;
            images_enemyflarecannon_1944_0_0[0] = get_internal_image(13216);
            images_enemyflarecannon_1944_0_0[1] = get_internal_image(13234);
            images_enemyflarecannon_1944_0_0[2] = get_internal_image(13217);
            images_enemyflarecannon_1944_0_0[3] = get_internal_image(13218);
            images_enemyflarecannon_1944_0_0[4] = get_internal_image(13219);
            images_enemyflarecannon_1944_0_0[5] = get_internal_image(13235);
            images_enemyflarecannon_1944_0_0[6] = get_internal_image(13236);
            images_enemyflarecannon_1944_7_0[0] = get_internal_image(13216);
            images_enemyflarecannon_1944_7_0[1] = get_internal_image(13221);
            images_enemyflarecannon_1944_7_0[2] = get_internal_image(13224);
            images_enemyflarecannon_1944_7_0[3] = get_internal_image(13225);
            images_enemyflarecannon_1944_7_0[4] = get_internal_image(13226);
            images_enemyflarecannon_1944_7_0[5] = get_internal_image(13225);
            images_enemyflarecannon_1944_7_0[6] = get_internal_image(13228);
            images_enemyflarecannon_1944_7_0[7] = get_internal_image(13225);
            images_enemyflarecannon_1944_7_0[8] = get_internal_image(13228);
            images_enemyflarecannon_1944_7_0[9] = get_internal_image(13225);
            images_enemyflarecannon_1944_7_0[10] = get_internal_image(13228);
            images_enemyflarecannon_1944_7_0[11] = get_internal_image(13225);
            images_enemyflarecannon_1944_7_0[12] = get_internal_image(13232);
            images_enemyflarecannon_1944_7_0[13] = get_internal_image(13229);
            images_enemyflarecannon_1944_7_0[14] = get_internal_image(13227);
            images_enemyflarecannon_1944_7_0[15] = get_internal_image(13220);
            images_enemyflarecannon_1944_7_0[16] = get_internal_image(13222);
            images_enemyflarecannon_1944_7_0[17] = get_internal_image(13222);
            images_enemyflarecannon_1944_7_0[18] = get_internal_image(13233);
            images_enemyflarecannon_1944_7_0[19] = get_internal_image(13230);
            images_enemyflarecannon_1944_7_0[20] = get_internal_image(13231);
            images_enemyflarecannon_1944_7_0[21] = get_internal_image(13216);
            images_enemyflarecannon_1944_8_0[0] = get_internal_image(13223);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 25);
    }
};
FrameObject * create_enemyflarecannon_1944(int x, int y)
{
    return new (Active::pool.create()) EnemyFlareCannon_1944(x, y);
}
static Image* images_gimmickverticalhalfpipe1_1945_0_0[1];
static Direction direction_gimmickverticalhalfpipe1_1945_0_0 = {0, 50, 50, 0, 1, images_gimmickverticalhalfpipe1_1945_0_0, 1};
static Animation anim_gimmickverticalhalfpipe1_1945_0 = {&direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, NULL, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0, &direction_gimmickverticalhalfpipe1_1945_0_0};
static Animation * anim_array_gimmickverticalhalfpipe1_1945[1] = {&anim_gimmickverticalhalfpipe1_1945_0};
static Animations anim_gimmickverticalhalfpipe1_1945 = {1, &anim_array_gimmickverticalhalfpipe1_1945[0]};
static bool anim_gimmickverticalhalfpipe1_1945_initialized;
class GimmickVerticalHalfpipe1_1945 : public Active
{
public:
    GimmickVerticalHalfpipe1_1945(int x, int y) : Active(x, y, GimmickVerticalHalfpipe1_1945_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_VerticalHalfpipe 1", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickverticalhalfpipe1_1945;
        if (!anim_gimmickverticalhalfpipe1_1945_initialized) {
            anim_gimmickverticalhalfpipe1_1945_initialized = true;
            images_gimmickverticalhalfpipe1_1945_0_0[0] = get_internal_image(7091);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickverticalhalfpipe1_1945(int x, int y)
{
    return new (Active::pool.create()) GimmickVerticalHalfpipe1_1945(x, y);
}
static Image* images_gimmickverticalhalfpipe4_1946_0_0[1];
static Direction direction_gimmickverticalhalfpipe4_1946_0_0 = {0, 50, 50, 0, 1, images_gimmickverticalhalfpipe4_1946_0_0, 1};
static Animation anim_gimmickverticalhalfpipe4_1946_0 = {&direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, NULL, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0, &direction_gimmickverticalhalfpipe4_1946_0_0};
static Animation * anim_array_gimmickverticalhalfpipe4_1946[1] = {&anim_gimmickverticalhalfpipe4_1946_0};
static Animations anim_gimmickverticalhalfpipe4_1946 = {1, &anim_array_gimmickverticalhalfpipe4_1946[0]};
static bool anim_gimmickverticalhalfpipe4_1946_initialized;
class GimmickVerticalHalfpipe4_1946 : public Active
{
public:
    GimmickVerticalHalfpipe4_1946(int x, int y) : Active(x, y, GimmickVerticalHalfpipe4_1946_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_VerticalHalfpipe 4", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickverticalhalfpipe4_1946;
        if (!anim_gimmickverticalhalfpipe4_1946_initialized) {
            anim_gimmickverticalhalfpipe4_1946_initialized = true;
            images_gimmickverticalhalfpipe4_1946_0_0[0] = get_internal_image(7108);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickverticalhalfpipe4_1946(int x, int y)
{
    return new (Active::pool.create()) GimmickVerticalHalfpipe4_1946(x, y);
}
static Image* images_gimmickverticalhalfpipe3_1947_0_0[1];
static Direction direction_gimmickverticalhalfpipe3_1947_0_0 = {0, 50, 50, 0, 1, images_gimmickverticalhalfpipe3_1947_0_0, 1};
static Animation anim_gimmickverticalhalfpipe3_1947_0 = {&direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, NULL, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0, &direction_gimmickverticalhalfpipe3_1947_0_0};
static Animation * anim_array_gimmickverticalhalfpipe3_1947[1] = {&anim_gimmickverticalhalfpipe3_1947_0};
static Animations anim_gimmickverticalhalfpipe3_1947 = {1, &anim_array_gimmickverticalhalfpipe3_1947[0]};
static bool anim_gimmickverticalhalfpipe3_1947_initialized;
class GimmickVerticalHalfpipe3_1947 : public Active
{
public:
    GimmickVerticalHalfpipe3_1947(int x, int y) : Active(x, y, GimmickVerticalHalfpipe3_1947_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_VerticalHalfpipe 3", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickverticalhalfpipe3_1947;
        if (!anim_gimmickverticalhalfpipe3_1947_initialized) {
            anim_gimmickverticalhalfpipe3_1947_initialized = true;
            images_gimmickverticalhalfpipe3_1947_0_0[0] = get_internal_image(6957);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickverticalhalfpipe3_1947(int x, int y)
{
    return new (Active::pool.create()) GimmickVerticalHalfpipe3_1947(x, y);
}
static Image* images_gimmickverticalhalfpipe6_1948_0_0[1];
static Direction direction_gimmickverticalhalfpipe6_1948_0_0 = {0, 50, 50, 0, 1, images_gimmickverticalhalfpipe6_1948_0_0, 1};
static Animation anim_gimmickverticalhalfpipe6_1948_0 = {&direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, NULL, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0, &direction_gimmickverticalhalfpipe6_1948_0_0};
static Animation * anim_array_gimmickverticalhalfpipe6_1948[1] = {&anim_gimmickverticalhalfpipe6_1948_0};
static Animations anim_gimmickverticalhalfpipe6_1948 = {1, &anim_array_gimmickverticalhalfpipe6_1948[0]};
static bool anim_gimmickverticalhalfpipe6_1948_initialized;
class GimmickVerticalHalfpipe6_1948 : public Active
{
public:
    GimmickVerticalHalfpipe6_1948(int x, int y) : Active(x, y, GimmickVerticalHalfpipe6_1948_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_VerticalHalfpipe 6", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickverticalhalfpipe6_1948;
        if (!anim_gimmickverticalhalfpipe6_1948_initialized) {
            anim_gimmickverticalhalfpipe6_1948_initialized = true;
            images_gimmickverticalhalfpipe6_1948_0_0[0] = get_internal_image(7109);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickverticalhalfpipe6_1948(int x, int y)
{
    return new (Active::pool.create()) GimmickVerticalHalfpipe6_1948(x, y);
}
static Image* images_gimmickverticalhalfpipe2_1949_0_0[1];
static Direction direction_gimmickverticalhalfpipe2_1949_0_0 = {0, 50, 50, 0, 1, images_gimmickverticalhalfpipe2_1949_0_0, 1};
static Animation anim_gimmickverticalhalfpipe2_1949_0 = {&direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, NULL, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0, &direction_gimmickverticalhalfpipe2_1949_0_0};
static Animation * anim_array_gimmickverticalhalfpipe2_1949[1] = {&anim_gimmickverticalhalfpipe2_1949_0};
static Animations anim_gimmickverticalhalfpipe2_1949 = {1, &anim_array_gimmickverticalhalfpipe2_1949[0]};
static bool anim_gimmickverticalhalfpipe2_1949_initialized;
class GimmickVerticalHalfpipe2_1949 : public Active
{
public:
    GimmickVerticalHalfpipe2_1949(int x, int y) : Active(x, y, GimmickVerticalHalfpipe2_1949_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_VerticalHalfpipe 2", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickverticalhalfpipe2_1949;
        if (!anim_gimmickverticalhalfpipe2_1949_initialized) {
            anim_gimmickverticalhalfpipe2_1949_initialized = true;
            images_gimmickverticalhalfpipe2_1949_0_0[0] = get_internal_image(6919);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickverticalhalfpipe2_1949(int x, int y)
{
    return new (Active::pool.create()) GimmickVerticalHalfpipe2_1949(x, y);
}
static Image* images_gimmickverticalhalfpipe5_1950_0_0[1];
static Direction direction_gimmickverticalhalfpipe5_1950_0_0 = {0, 50, 50, 0, 1, images_gimmickverticalhalfpipe5_1950_0_0, 1};
static Animation anim_gimmickverticalhalfpipe5_1950_0 = {&direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, NULL, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0, &direction_gimmickverticalhalfpipe5_1950_0_0};
static Animation * anim_array_gimmickverticalhalfpipe5_1950[1] = {&anim_gimmickverticalhalfpipe5_1950_0};
static Animations anim_gimmickverticalhalfpipe5_1950 = {1, &anim_array_gimmickverticalhalfpipe5_1950[0]};
static bool anim_gimmickverticalhalfpipe5_1950_initialized;
class GimmickVerticalHalfpipe5_1950 : public Active
{
public:
    GimmickVerticalHalfpipe5_1950(int x, int y) : Active(x, y, GimmickVerticalHalfpipe5_1950_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_VerticalHalfpipe 5", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickverticalhalfpipe5_1950;
        if (!anim_gimmickverticalhalfpipe5_1950_initialized) {
            anim_gimmickverticalhalfpipe5_1950_initialized = true;
            images_gimmickverticalhalfpipe5_1950_0_0[0] = get_internal_image(7107);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickverticalhalfpipe5_1950(int x, int y)
{
    return new (Active::pool.create()) GimmickVerticalHalfpipe5_1950(x, y);
}
static Image* images_gimmickteetertotter_1951_0_0[1];
static Direction direction_gimmickteetertotter_1951_0_0 = {0, 50, 50, 0, 1, images_gimmickteetertotter_1951_0_0, 1};
static Image* images_gimmickteetertotter_1951_0_16[1];
static Direction direction_gimmickteetertotter_1951_0_16 = {16, 50, 50, 0, 1, images_gimmickteetertotter_1951_0_16, 1};
static Animation anim_gimmickteetertotter_1951_0 = {&direction_gimmickteetertotter_1951_0_0, &direction_gimmickteetertotter_1951_0_0, &direction_gimmickteetertotter_1951_0_0, &direction_gimmickteetertotter_1951_0_0, &direction_gimmickteetertotter_1951_0_0, &direction_gimmickteetertotter_1951_0_0, &direction_gimmickteetertotter_1951_0_0, &direction_gimmickteetertotter_1951_0_0, NULL, &direction_gimmickteetertotter_1951_0_16, &direction_gimmickteetertotter_1951_0_16, &direction_gimmickteetertotter_1951_0_16, &direction_gimmickteetertotter_1951_0_16, &direction_gimmickteetertotter_1951_0_16, &direction_gimmickteetertotter_1951_0_16, &direction_gimmickteetertotter_1951_0_16, &direction_gimmickteetertotter_1951_0_16, &direction_gimmickteetertotter_1951_0_16, &direction_gimmickteetertotter_1951_0_16, &direction_gimmickteetertotter_1951_0_16, &direction_gimmickteetertotter_1951_0_16, &direction_gimmickteetertotter_1951_0_16, &direction_gimmickteetertotter_1951_0_16, &direction_gimmickteetertotter_1951_0_16, NULL, &direction_gimmickteetertotter_1951_0_0, &direction_gimmickteetertotter_1951_0_0, &direction_gimmickteetertotter_1951_0_0, &direction_gimmickteetertotter_1951_0_0, &direction_gimmickteetertotter_1951_0_0, &direction_gimmickteetertotter_1951_0_0, &direction_gimmickteetertotter_1951_0_0};
static Animation * anim_array_gimmickteetertotter_1951[1] = {&anim_gimmickteetertotter_1951_0};
static Animations anim_gimmickteetertotter_1951 = {1, &anim_array_gimmickteetertotter_1951[0]};
static bool anim_gimmickteetertotter_1951_initialized;
class GimmickTeeterTotter_1951 : public Active
{
public:
    GimmickTeeterTotter_1951(int x, int y) : Active(x, y, GimmickTeeterTotter_1951_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_TeeterTotter", 20);
#endif
        this->animations = &anim_gimmickteetertotter_1951;
        if (!anim_gimmickteetertotter_1951_initialized) {
            anim_gimmickteetertotter_1951_initialized = true;
            images_gimmickteetertotter_1951_0_0[0] = get_internal_image(4860);
            images_gimmickteetertotter_1951_0_16[0] = get_internal_image(4049);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 30);
    }
};
FrameObject * create_gimmickteetertotter_1951(int x, int y)
{
    return new (Active::pool.create()) GimmickTeeterTotter_1951(x, y);
}
static Image* images_enemysuperturretus_1952_0_0[5];
static Direction direction_enemysuperturretus_1952_0_0 = {0, 100, 100, 0, -1, images_enemysuperturretus_1952_0_0, 5};
static Image* images_enemysuperturretus_1952_0_16[5];
static Direction direction_enemysuperturretus_1952_0_16 = {16, 100, 100, 0, -1, images_enemysuperturretus_1952_0_16, 5};
static Animation anim_enemysuperturretus_1952_0 = {&direction_enemysuperturretus_1952_0_0, &direction_enemysuperturretus_1952_0_0, &direction_enemysuperturretus_1952_0_0, &direction_enemysuperturretus_1952_0_0, &direction_enemysuperturretus_1952_0_0, &direction_enemysuperturretus_1952_0_0, &direction_enemysuperturretus_1952_0_0, &direction_enemysuperturretus_1952_0_0, NULL, &direction_enemysuperturretus_1952_0_16, &direction_enemysuperturretus_1952_0_16, &direction_enemysuperturretus_1952_0_16, &direction_enemysuperturretus_1952_0_16, &direction_enemysuperturretus_1952_0_16, &direction_enemysuperturretus_1952_0_16, &direction_enemysuperturretus_1952_0_16, &direction_enemysuperturretus_1952_0_16, &direction_enemysuperturretus_1952_0_16, &direction_enemysuperturretus_1952_0_16, &direction_enemysuperturretus_1952_0_16, &direction_enemysuperturretus_1952_0_16, &direction_enemysuperturretus_1952_0_16, &direction_enemysuperturretus_1952_0_16, &direction_enemysuperturretus_1952_0_16, NULL, &direction_enemysuperturretus_1952_0_0, &direction_enemysuperturretus_1952_0_0, &direction_enemysuperturretus_1952_0_0, &direction_enemysuperturretus_1952_0_0, &direction_enemysuperturretus_1952_0_0, &direction_enemysuperturretus_1952_0_0, &direction_enemysuperturretus_1952_0_0};
static Image* images_enemysuperturretus_1952_7_0[12];
static Direction direction_enemysuperturretus_1952_7_0 = {0, 25, 25, 7, 3, images_enemysuperturretus_1952_7_0, 12};
static Image* images_enemysuperturretus_1952_7_16[12];
static Direction direction_enemysuperturretus_1952_7_16 = {16, 25, 25, 7, 3, images_enemysuperturretus_1952_7_16, 12};
static Animation anim_enemysuperturretus_1952_7 = {&direction_enemysuperturretus_1952_7_0, &direction_enemysuperturretus_1952_7_0, &direction_enemysuperturretus_1952_7_0, &direction_enemysuperturretus_1952_7_0, &direction_enemysuperturretus_1952_7_0, &direction_enemysuperturretus_1952_7_0, &direction_enemysuperturretus_1952_7_0, &direction_enemysuperturretus_1952_7_0, NULL, &direction_enemysuperturretus_1952_7_16, &direction_enemysuperturretus_1952_7_16, &direction_enemysuperturretus_1952_7_16, &direction_enemysuperturretus_1952_7_16, &direction_enemysuperturretus_1952_7_16, &direction_enemysuperturretus_1952_7_16, &direction_enemysuperturretus_1952_7_16, &direction_enemysuperturretus_1952_7_16, &direction_enemysuperturretus_1952_7_16, &direction_enemysuperturretus_1952_7_16, &direction_enemysuperturretus_1952_7_16, &direction_enemysuperturretus_1952_7_16, &direction_enemysuperturretus_1952_7_16, &direction_enemysuperturretus_1952_7_16, &direction_enemysuperturretus_1952_7_16, NULL, &direction_enemysuperturretus_1952_7_0, &direction_enemysuperturretus_1952_7_0, &direction_enemysuperturretus_1952_7_0, &direction_enemysuperturretus_1952_7_0, &direction_enemysuperturretus_1952_7_0, &direction_enemysuperturretus_1952_7_0, &direction_enemysuperturretus_1952_7_0};
static Image* images_enemysuperturretus_1952_8_0[1];
static Direction direction_enemysuperturretus_1952_8_0 = {0, 50, 50, 0, -1, images_enemysuperturretus_1952_8_0, 1};
static Image* images_enemysuperturretus_1952_8_16[1];
static Direction direction_enemysuperturretus_1952_8_16 = {16, 50, 50, 0, -1, images_enemysuperturretus_1952_8_16, 1};
static Animation anim_enemysuperturretus_1952_8 = {&direction_enemysuperturretus_1952_8_0, &direction_enemysuperturretus_1952_8_0, &direction_enemysuperturretus_1952_8_0, &direction_enemysuperturretus_1952_8_0, &direction_enemysuperturretus_1952_8_0, &direction_enemysuperturretus_1952_8_0, &direction_enemysuperturretus_1952_8_0, &direction_enemysuperturretus_1952_8_0, NULL, &direction_enemysuperturretus_1952_8_16, &direction_enemysuperturretus_1952_8_16, &direction_enemysuperturretus_1952_8_16, &direction_enemysuperturretus_1952_8_16, &direction_enemysuperturretus_1952_8_16, &direction_enemysuperturretus_1952_8_16, &direction_enemysuperturretus_1952_8_16, &direction_enemysuperturretus_1952_8_16, &direction_enemysuperturretus_1952_8_16, &direction_enemysuperturretus_1952_8_16, &direction_enemysuperturretus_1952_8_16, &direction_enemysuperturretus_1952_8_16, &direction_enemysuperturretus_1952_8_16, &direction_enemysuperturretus_1952_8_16, &direction_enemysuperturretus_1952_8_16, NULL, &direction_enemysuperturretus_1952_8_0, &direction_enemysuperturretus_1952_8_0, &direction_enemysuperturretus_1952_8_0, &direction_enemysuperturretus_1952_8_0, &direction_enemysuperturretus_1952_8_0, &direction_enemysuperturretus_1952_8_0, &direction_enemysuperturretus_1952_8_0};
static Image* images_enemysuperturretus_1952_10_0[7];
static Direction direction_enemysuperturretus_1952_10_0 = {0, 25, 25, 5, -1, images_enemysuperturretus_1952_10_0, 7};
static Image* images_enemysuperturretus_1952_10_16[7];
static Direction direction_enemysuperturretus_1952_10_16 = {16, 25, 25, 5, -1, images_enemysuperturretus_1952_10_16, 7};
static Animation anim_enemysuperturretus_1952_10 = {&direction_enemysuperturretus_1952_10_0, &direction_enemysuperturretus_1952_10_0, &direction_enemysuperturretus_1952_10_0, &direction_enemysuperturretus_1952_10_0, &direction_enemysuperturretus_1952_10_0, &direction_enemysuperturretus_1952_10_0, &direction_enemysuperturretus_1952_10_0, &direction_enemysuperturretus_1952_10_0, NULL, &direction_enemysuperturretus_1952_10_16, &direction_enemysuperturretus_1952_10_16, &direction_enemysuperturretus_1952_10_16, &direction_enemysuperturretus_1952_10_16, &direction_enemysuperturretus_1952_10_16, &direction_enemysuperturretus_1952_10_16, &direction_enemysuperturretus_1952_10_16, &direction_enemysuperturretus_1952_10_16, &direction_enemysuperturretus_1952_10_16, &direction_enemysuperturretus_1952_10_16, &direction_enemysuperturretus_1952_10_16, &direction_enemysuperturretus_1952_10_16, &direction_enemysuperturretus_1952_10_16, &direction_enemysuperturretus_1952_10_16, &direction_enemysuperturretus_1952_10_16, NULL, &direction_enemysuperturretus_1952_10_0, &direction_enemysuperturretus_1952_10_0, &direction_enemysuperturretus_1952_10_0, &direction_enemysuperturretus_1952_10_0, &direction_enemysuperturretus_1952_10_0, &direction_enemysuperturretus_1952_10_0, &direction_enemysuperturretus_1952_10_0};
static Image* images_enemysuperturretus_1952_11_0[6];
static Direction direction_enemysuperturretus_1952_11_0 = {0, 25, 25, 5, 1, images_enemysuperturretus_1952_11_0, 6};
static Image* images_enemysuperturretus_1952_11_16[6];
static Direction direction_enemysuperturretus_1952_11_16 = {16, 25, 25, 5, 1, images_enemysuperturretus_1952_11_16, 6};
static Animation anim_enemysuperturretus_1952_11 = {&direction_enemysuperturretus_1952_11_0, &direction_enemysuperturretus_1952_11_0, &direction_enemysuperturretus_1952_11_0, &direction_enemysuperturretus_1952_11_0, &direction_enemysuperturretus_1952_11_0, &direction_enemysuperturretus_1952_11_0, &direction_enemysuperturretus_1952_11_0, &direction_enemysuperturretus_1952_11_0, NULL, &direction_enemysuperturretus_1952_11_16, &direction_enemysuperturretus_1952_11_16, &direction_enemysuperturretus_1952_11_16, &direction_enemysuperturretus_1952_11_16, &direction_enemysuperturretus_1952_11_16, &direction_enemysuperturretus_1952_11_16, &direction_enemysuperturretus_1952_11_16, &direction_enemysuperturretus_1952_11_16, &direction_enemysuperturretus_1952_11_16, &direction_enemysuperturretus_1952_11_16, &direction_enemysuperturretus_1952_11_16, &direction_enemysuperturretus_1952_11_16, &direction_enemysuperturretus_1952_11_16, &direction_enemysuperturretus_1952_11_16, &direction_enemysuperturretus_1952_11_16, NULL, &direction_enemysuperturretus_1952_11_0, &direction_enemysuperturretus_1952_11_0, &direction_enemysuperturretus_1952_11_0, &direction_enemysuperturretus_1952_11_0, &direction_enemysuperturretus_1952_11_0, &direction_enemysuperturretus_1952_11_0, &direction_enemysuperturretus_1952_11_0};
static Animation * anim_array_enemysuperturretus_1952[12] = {&anim_enemysuperturretus_1952_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemysuperturretus_1952_7, &anim_enemysuperturretus_1952_8, NULL, &anim_enemysuperturretus_1952_10, &anim_enemysuperturretus_1952_11};
static Animations anim_enemysuperturretus_1952 = {12, &anim_array_enemysuperturretus_1952[0]};
static bool anim_enemysuperturretus_1952_initialized;
class EnemySuperTurretus_1952 : public Active
{
public:
    EnemySuperTurretus_1952(int x, int y) : Active(x, y, EnemySuperTurretus_1952_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Enemy_SuperTurretus", 19);
#endif
        set_visible(false);
        this->animations = &anim_enemysuperturretus_1952;
        if (!anim_enemysuperturretus_1952_initialized) {
            anim_enemysuperturretus_1952_initialized = true;
            images_enemysuperturretus_1952_0_0[0] = get_internal_image(12209);
            images_enemysuperturretus_1952_0_0[1] = get_internal_image(12210);
            images_enemysuperturretus_1952_0_0[2] = get_internal_image(13886);
            images_enemysuperturretus_1952_0_0[3] = get_internal_image(14861);
            images_enemysuperturretus_1952_0_0[4] = get_internal_image(14862);
            images_enemysuperturretus_1952_0_16[0] = get_internal_image(14889);
            images_enemysuperturretus_1952_0_16[1] = get_internal_image(14890);
            images_enemysuperturretus_1952_0_16[2] = get_internal_image(14891);
            images_enemysuperturretus_1952_0_16[3] = get_internal_image(14892);
            images_enemysuperturretus_1952_0_16[4] = get_internal_image(14893);
            images_enemysuperturretus_1952_7_0[0] = get_internal_image(14874);
            images_enemysuperturretus_1952_7_0[1] = get_internal_image(14876);
            images_enemysuperturretus_1952_7_0[2] = get_internal_image(14877);
            images_enemysuperturretus_1952_7_0[3] = get_internal_image(14878);
            images_enemysuperturretus_1952_7_0[4] = get_internal_image(14879);
            images_enemysuperturretus_1952_7_0[5] = get_internal_image(14880);
            images_enemysuperturretus_1952_7_0[6] = get_internal_image(14881);
            images_enemysuperturretus_1952_7_0[7] = get_internal_image(14882);
            images_enemysuperturretus_1952_7_0[8] = get_internal_image(14883);
            images_enemysuperturretus_1952_7_0[9] = get_internal_image(14884);
            images_enemysuperturretus_1952_7_0[10] = get_internal_image(14885);
            images_enemysuperturretus_1952_7_0[11] = get_internal_image(14886);
            images_enemysuperturretus_1952_7_16[0] = get_internal_image(14863);
            images_enemysuperturretus_1952_7_16[1] = get_internal_image(14864);
            images_enemysuperturretus_1952_7_16[2] = get_internal_image(14865);
            images_enemysuperturretus_1952_7_16[3] = get_internal_image(14875);
            images_enemysuperturretus_1952_7_16[4] = get_internal_image(14866);
            images_enemysuperturretus_1952_7_16[5] = get_internal_image(14867);
            images_enemysuperturretus_1952_7_16[6] = get_internal_image(14868);
            images_enemysuperturretus_1952_7_16[7] = get_internal_image(14869);
            images_enemysuperturretus_1952_7_16[8] = get_internal_image(14870);
            images_enemysuperturretus_1952_7_16[9] = get_internal_image(14871);
            images_enemysuperturretus_1952_7_16[10] = get_internal_image(14872);
            images_enemysuperturretus_1952_7_16[11] = get_internal_image(14873);
            images_enemysuperturretus_1952_8_0[0] = get_internal_image(14887);
            images_enemysuperturretus_1952_8_16[0] = get_internal_image(14888);
            images_enemysuperturretus_1952_10_0[0] = get_internal_image(12209);
            images_enemysuperturretus_1952_10_0[1] = get_internal_image(14894);
            images_enemysuperturretus_1952_10_0[2] = get_internal_image(14895);
            images_enemysuperturretus_1952_10_0[3] = get_internal_image(14896);
            images_enemysuperturretus_1952_10_0[4] = get_internal_image(14897);
            images_enemysuperturretus_1952_10_0[5] = get_internal_image(14898);
            images_enemysuperturretus_1952_10_0[6] = get_internal_image(14876);
            images_enemysuperturretus_1952_10_16[0] = get_internal_image(14889);
            images_enemysuperturretus_1952_10_16[1] = get_internal_image(14899);
            images_enemysuperturretus_1952_10_16[2] = get_internal_image(14900);
            images_enemysuperturretus_1952_10_16[3] = get_internal_image(14901);
            images_enemysuperturretus_1952_10_16[4] = get_internal_image(14902);
            images_enemysuperturretus_1952_10_16[5] = get_internal_image(14903);
            images_enemysuperturretus_1952_10_16[6] = get_internal_image(14864);
            images_enemysuperturretus_1952_11_0[0] = get_internal_image(14898);
            images_enemysuperturretus_1952_11_0[1] = get_internal_image(14904);
            images_enemysuperturretus_1952_11_0[2] = get_internal_image(14905);
            images_enemysuperturretus_1952_11_0[3] = get_internal_image(14906);
            images_enemysuperturretus_1952_11_0[4] = get_internal_image(14907);
            images_enemysuperturretus_1952_11_0[5] = get_internal_image(14909);
            images_enemysuperturretus_1952_11_16[0] = get_internal_image(14903);
            images_enemysuperturretus_1952_11_16[1] = get_internal_image(14908);
            images_enemysuperturretus_1952_11_16[2] = get_internal_image(14910);
            images_enemysuperturretus_1952_11_16[3] = get_internal_image(14911);
            images_enemysuperturretus_1952_11_16[4] = get_internal_image(14912);
            images_enemysuperturretus_1952_11_16[5] = get_internal_image(14913);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(8, 1);
    }
};
FrameObject * create_enemysuperturretus_1952(int x, int y)
{
    return new (Active::pool.create()) EnemySuperTurretus_1952(x, y);
}
static Image* images_floatinglantern_1953_0_0[8];
static Direction direction_floatinglantern_1953_0_0 = {0, 20, 20, 0, -1, images_floatinglantern_1953_0_0, 8};
static Image* images_floatinglantern_1953_0_8[2];
static Direction direction_floatinglantern_1953_0_8 = {8, 50, 50, 0, 1, images_floatinglantern_1953_0_8, 2};
static Animation anim_floatinglantern_1953_0 = {&direction_floatinglantern_1953_0_0, &direction_floatinglantern_1953_0_0, &direction_floatinglantern_1953_0_0, &direction_floatinglantern_1953_0_0, NULL, &direction_floatinglantern_1953_0_8, &direction_floatinglantern_1953_0_8, &direction_floatinglantern_1953_0_8, &direction_floatinglantern_1953_0_8, &direction_floatinglantern_1953_0_8, &direction_floatinglantern_1953_0_8, &direction_floatinglantern_1953_0_8, &direction_floatinglantern_1953_0_8, &direction_floatinglantern_1953_0_8, &direction_floatinglantern_1953_0_8, &direction_floatinglantern_1953_0_8, &direction_floatinglantern_1953_0_8, &direction_floatinglantern_1953_0_8, &direction_floatinglantern_1953_0_8, &direction_floatinglantern_1953_0_8, NULL, &direction_floatinglantern_1953_0_0, &direction_floatinglantern_1953_0_0, &direction_floatinglantern_1953_0_0, &direction_floatinglantern_1953_0_0, &direction_floatinglantern_1953_0_0, &direction_floatinglantern_1953_0_0, &direction_floatinglantern_1953_0_0, &direction_floatinglantern_1953_0_0, &direction_floatinglantern_1953_0_0, &direction_floatinglantern_1953_0_0, &direction_floatinglantern_1953_0_0};
static Animation * anim_array_floatinglantern_1953[1] = {&anim_floatinglantern_1953_0};
static Animations anim_floatinglantern_1953 = {1, &anim_array_floatinglantern_1953[0]};
static bool anim_floatinglantern_1953_initialized;
class FloatingLantern_1953 : public Active
{
public:
    FloatingLantern_1953(int x, int y) : Active(x, y, FloatingLantern_1953_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FloatingLantern", 15);
#endif
        this->animations = &anim_floatinglantern_1953;
        if (!anim_floatinglantern_1953_initialized) {
            anim_floatinglantern_1953_initialized = true;
            images_floatinglantern_1953_0_0[0] = get_internal_image(8299);
            images_floatinglantern_1953_0_0[1] = get_internal_image(8300);
            images_floatinglantern_1953_0_0[2] = get_internal_image(8301);
            images_floatinglantern_1953_0_0[3] = get_internal_image(8302);
            images_floatinglantern_1953_0_0[4] = get_internal_image(8366);
            images_floatinglantern_1953_0_0[5] = get_internal_image(8302);
            images_floatinglantern_1953_0_0[6] = get_internal_image(8301);
            images_floatinglantern_1953_0_0[7] = get_internal_image(8300);
            images_floatinglantern_1953_0_8[0] = get_internal_image(6952);
            images_floatinglantern_1953_0_8[1] = get_internal_image(6953);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_floatinglantern_1953(int x, int y)
{
    return new (Active::pool.create()) FloatingLantern_1953(x, y);
}
class RiverBridge3_1954 : public Backdrop
{
public:
    RiverBridge3_1954(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridge 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGE_3
        manager.frame->back_instances[BACK_ID_RIVERBRIDGE_3].push_back(this);
#endif
        image = get_internal_image(6915);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_riverbridge3_1954(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridge3_1954(x, y);
}
class RiverBridge4_1955 : public Backdrop
{
public:
    RiverBridge4_1955(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridge 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGE_4
        manager.frame->back_instances[BACK_ID_RIVERBRIDGE_4].push_back(this);
#endif
        image = get_internal_image(6951);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_riverbridge4_1955(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridge4_1955(x, y);
}
class RiverBridge1_1956 : public Backdrop
{
public:
    RiverBridge1_1956(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridge 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGE_1
        manager.frame->back_instances[BACK_ID_RIVERBRIDGE_1].push_back(this);
#endif
        image = get_internal_image(6966);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_riverbridge1_1956(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridge1_1956(x, y);
}
class RiverBridge5_1957 : public Backdrop
{
public:
    RiverBridge5_1957(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridge 5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGE_5
        manager.frame->back_instances[BACK_ID_RIVERBRIDGE_5].push_back(this);
#endif
        image = get_internal_image(6707);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_riverbridge5_1957(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridge5_1957(x, y);
}
static Image* images_bossrapidbullet_1958_0_8[1];
static Direction direction_bossrapidbullet_1958_0_8 = {8, 50, 50, 0, 1, images_bossrapidbullet_1958_0_8, 1};
static Image* images_bossrapidbullet_1958_0_24[1];
static Direction direction_bossrapidbullet_1958_0_24 = {24, 50, 50, 0, 1, images_bossrapidbullet_1958_0_24, 1};
static Animation anim_bossrapidbullet_1958_0 = {NULL, &direction_bossrapidbullet_1958_0_8, &direction_bossrapidbullet_1958_0_8, &direction_bossrapidbullet_1958_0_8, &direction_bossrapidbullet_1958_0_8, &direction_bossrapidbullet_1958_0_8, &direction_bossrapidbullet_1958_0_8, &direction_bossrapidbullet_1958_0_8, &direction_bossrapidbullet_1958_0_8, &direction_bossrapidbullet_1958_0_8, &direction_bossrapidbullet_1958_0_8, &direction_bossrapidbullet_1958_0_8, &direction_bossrapidbullet_1958_0_8, &direction_bossrapidbullet_1958_0_8, &direction_bossrapidbullet_1958_0_8, &direction_bossrapidbullet_1958_0_8, NULL, &direction_bossrapidbullet_1958_0_24, &direction_bossrapidbullet_1958_0_24, &direction_bossrapidbullet_1958_0_24, &direction_bossrapidbullet_1958_0_24, &direction_bossrapidbullet_1958_0_24, &direction_bossrapidbullet_1958_0_24, &direction_bossrapidbullet_1958_0_24, &direction_bossrapidbullet_1958_0_24, &direction_bossrapidbullet_1958_0_24, &direction_bossrapidbullet_1958_0_24, &direction_bossrapidbullet_1958_0_24, &direction_bossrapidbullet_1958_0_24, &direction_bossrapidbullet_1958_0_24, &direction_bossrapidbullet_1958_0_24, &direction_bossrapidbullet_1958_0_24};
static Animation * anim_array_bossrapidbullet_1958[1] = {&anim_bossrapidbullet_1958_0};
static Animations anim_bossrapidbullet_1958 = {1, &anim_array_bossrapidbullet_1958[0]};
static bool anim_bossrapidbullet_1958_initialized;
class BossRapidBullet_1958 : public Active
{
public:
    BossRapidBullet_1958(int x, int y) : Active(x, y, BossRapidBullet_1958_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_RapidBullet", 16);
#endif
        this->animations = &anim_bossrapidbullet_1958;
        if (!anim_bossrapidbullet_1958_initialized) {
            anim_bossrapidbullet_1958_initialized = true;
            images_bossrapidbullet_1958_0_8[0] = get_internal_image(7245);
            images_bossrapidbullet_1958_0_24[0] = get_internal_image(7246);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(8);
        create_alterables();
    }
};
FrameObject * create_bossrapidbullet_1958(int x, int y)
{
    return new (Active::pool.create()) BossRapidBullet_1958(x, y);
}
static Image* images_bossmissile_1959_0_0[4];
static Direction direction_bossmissile_1959_0_0 = {0, 50, 50, 0, -1, images_bossmissile_1959_0_0, 4};
static Image* images_bossmissile_1959_0_16[4];
static Direction direction_bossmissile_1959_0_16 = {16, 50, 50, 0, -1, images_bossmissile_1959_0_16, 4};
static Animation anim_bossmissile_1959_0 = {&direction_bossmissile_1959_0_0, &direction_bossmissile_1959_0_0, &direction_bossmissile_1959_0_0, &direction_bossmissile_1959_0_0, &direction_bossmissile_1959_0_0, &direction_bossmissile_1959_0_0, &direction_bossmissile_1959_0_0, &direction_bossmissile_1959_0_0, NULL, &direction_bossmissile_1959_0_16, &direction_bossmissile_1959_0_16, &direction_bossmissile_1959_0_16, &direction_bossmissile_1959_0_16, &direction_bossmissile_1959_0_16, &direction_bossmissile_1959_0_16, &direction_bossmissile_1959_0_16, &direction_bossmissile_1959_0_16, &direction_bossmissile_1959_0_16, &direction_bossmissile_1959_0_16, &direction_bossmissile_1959_0_16, &direction_bossmissile_1959_0_16, &direction_bossmissile_1959_0_16, &direction_bossmissile_1959_0_16, &direction_bossmissile_1959_0_16, NULL, &direction_bossmissile_1959_0_0, &direction_bossmissile_1959_0_0, &direction_bossmissile_1959_0_0, &direction_bossmissile_1959_0_0, &direction_bossmissile_1959_0_0, &direction_bossmissile_1959_0_0, &direction_bossmissile_1959_0_0};
static Image* images_bossmissile_1959_8_0[1];
static Direction direction_bossmissile_1959_8_0 = {0, 50, 50, 0, -1, images_bossmissile_1959_8_0, 1};
static Animation anim_bossmissile_1959_8 = {&direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, NULL, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0, &direction_bossmissile_1959_8_0};
static Animation * anim_array_bossmissile_1959[9] = {&anim_bossmissile_1959_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmissile_1959_8};
static Animations anim_bossmissile_1959 = {9, &anim_array_bossmissile_1959[0]};
static bool anim_bossmissile_1959_initialized;
class BossMissile_1959 : public Active
{
public:
    BossMissile_1959(int x, int y) : Active(x, y, BossMissile_1959_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Missile", 12);
#endif
        this->animations = &anim_bossmissile_1959;
        if (!anim_bossmissile_1959_initialized) {
            anim_bossmissile_1959_initialized = true;
            images_bossmissile_1959_0_0[0] = get_internal_image(7247);
            images_bossmissile_1959_0_0[1] = get_internal_image(7248);
            images_bossmissile_1959_0_0[2] = get_internal_image(7249);
            images_bossmissile_1959_0_0[3] = get_internal_image(7250);
            images_bossmissile_1959_0_16[0] = get_internal_image(7251);
            images_bossmissile_1959_0_16[1] = get_internal_image(7252);
            images_bossmissile_1959_0_16[2] = get_internal_image(7253);
            images_bossmissile_1959_0_16[3] = get_internal_image(7254);
            images_bossmissile_1959_8_0[0] = get_internal_image(3066);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmissile_1959(int x, int y)
{
    return new (Active::pool.create()) BossMissile_1959(x, y);
}
static Image* images_effectgunspark_1960_4_0[5];
static Direction direction_effectgunspark_1960_4_0 = {0, 100, 100, 0, 1, images_effectgunspark_1960_4_0, 5};
static Animation anim_effectgunspark_1960_4 = {&direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, NULL, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0, &direction_effectgunspark_1960_4_0};
static Animation * anim_array_effectgunspark_1960[5] = {NULL, NULL, NULL, NULL, &anim_effectgunspark_1960_4};
static Animations anim_effectgunspark_1960 = {5, &anim_array_effectgunspark_1960[0]};
static bool anim_effectgunspark_1960_initialized;
class EffectGunSpark_1960 : public Active
{
public:
    EffectGunSpark_1960(int x, int y) : Active(x, y, EffectGunSpark_1960_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_GunSpark", 15);
#endif
        this->animations = &anim_effectgunspark_1960;
        if (!anim_effectgunspark_1960_initialized) {
            anim_effectgunspark_1960_initialized = true;
            images_effectgunspark_1960_4_0[0] = get_internal_image(7565);
            images_effectgunspark_1960_4_0[1] = get_internal_image(7566);
            images_effectgunspark_1960_4_0[2] = get_internal_image(7567);
            images_effectgunspark_1960_4_0[3] = get_internal_image(7568);
            images_effectgunspark_1960_4_0[4] = get_internal_image(7569);
        }
        active_flags |= AUTO_ROTATE;
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectgunspark_1960(int x, int y)
{
    return new (Active::pool.create()) EffectGunSpark_1960(x, y);
}
static Image* images_minibosssamudebris_1961_0_0[5];
static Direction direction_minibosssamudebris_1961_0_0 = {0, 0, 0, 0, 1, images_minibosssamudebris_1961_0_0, 5};
static Animation anim_minibosssamudebris_1961_0 = {&direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, NULL, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0, &direction_minibosssamudebris_1961_0_0};
static Animation * anim_array_minibosssamudebris_1961[1] = {&anim_minibosssamudebris_1961_0};
static Animations anim_minibosssamudebris_1961 = {1, &anim_array_minibosssamudebris_1961[0]};
static bool anim_minibosssamudebris_1961_initialized;
class MinibossSamuDebris_1961 : public Active
{
public:
    MinibossSamuDebris_1961(int x, int y) : Active(x, y, MinibossSamuDebris_1961_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_SamuDebris", 19);
#endif
        this->animations = &anim_minibosssamudebris_1961;
        if (!anim_minibosssamudebris_1961_initialized) {
            anim_minibosssamudebris_1961_initialized = true;
            images_minibosssamudebris_1961_0_0[0] = get_internal_image(7598);
            images_minibosssamudebris_1961_0_0[1] = get_internal_image(7599);
            images_minibosssamudebris_1961_0_0[2] = get_internal_image(7593);
            images_minibosssamudebris_1961_0_0[3] = get_internal_image(7600);
            images_minibosssamudebris_1961_0_0[4] = get_internal_image(7601);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(randrange(32));
        set_direction(randrange(32));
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
FrameObject * create_minibosssamudebris_1961(int x, int y)
{
    return new (Active::pool.create()) MinibossSamuDebris_1961(x, y);
}
class BirchTree2_1962 : public Backdrop
{
public:
    BirchTree2_1962(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Birch tree 2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BIRCH_TREE_2
        manager.frame->back_instances[BACK_ID_BIRCH_TREE_2].push_back(this);
#endif
        image = get_internal_image(538);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_birchtree2_1962(int x, int y)
{
    return new (Backdrop::pool.create()) BirchTree2_1962(x, y);
}
class Floor21_1963 : public Backdrop
{
public:
    Floor21_1963(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 21", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_21
        manager.frame->back_instances[BACK_ID_FLOOR_21].push_back(this);
#endif
        image = get_internal_image(7186);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_floor21_1963(int x, int y)
{
    return new (Backdrop::pool.create()) Floor21_1963(x, y);
}
static Image* images_strobelight_1964_0_0[6];
static Direction direction_strobelight_1964_0_0 = {0, 50, 50, 0, -1, images_strobelight_1964_0_0, 6};
static Animation anim_strobelight_1964_0 = {&direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, NULL, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0, &direction_strobelight_1964_0_0};
static Animation * anim_array_strobelight_1964[1] = {&anim_strobelight_1964_0};
static Animations anim_strobelight_1964 = {1, &anim_array_strobelight_1964[0]};
static bool anim_strobelight_1964_initialized;
class Strobelight_1964 : public Active
{
public:
    Strobelight_1964(int x, int y) : Active(x, y, Strobelight_1964_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Strobelight", 11);
#endif
        this->animations = &anim_strobelight_1964;
        if (!anim_strobelight_1964_initialized) {
            anim_strobelight_1964_initialized = true;
            images_strobelight_1964_0_0[0] = get_internal_image(7196);
            images_strobelight_1964_0_0[1] = get_internal_image(7193);
            images_strobelight_1964_0_0[2] = get_internal_image(7194);
            images_strobelight_1964_0_0[3] = get_internal_image(7195);
            images_strobelight_1964_0_0[4] = get_internal_image(7194);
            images_strobelight_1964_0_0[5] = get_internal_image(7193);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_strobelight_1964(int x, int y)
{
    return new (Active::pool.create()) Strobelight_1964(x, y);
}
class MallEntrance4_1965 : public Backdrop
{
public:
    MallEntrance4_1965(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_Entrance 4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_ENTRANCE_4
        manager.frame->back_instances[BACK_ID_MALL_ENTRANCE_4].push_back(this);
#endif
        image = get_internal_image(7273);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallentrance4_1965(int x, int y)
{
    return new (Backdrop::pool.create()) MallEntrance4_1965(x, y);
}
static Image* images_gimmickhangingswitch_1966_0_0[1];
static Direction direction_gimmickhangingswitch_1966_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingswitch_1966_0_0, 1};
static Animation anim_gimmickhangingswitch_1966_0 = {&direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, NULL, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0, &direction_gimmickhangingswitch_1966_0_0};
static Animation * anim_array_gimmickhangingswitch_1966[1] = {&anim_gimmickhangingswitch_1966_0};
static Animations anim_gimmickhangingswitch_1966 = {1, &anim_array_gimmickhangingswitch_1966[0]};
static bool anim_gimmickhangingswitch_1966_initialized;
class GimmickHangingSwitch_1966 : public Active
{
public:
    GimmickHangingSwitch_1966(int x, int y) : Active(x, y, GimmickHangingSwitch_1966_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingSwitch", 21);
#endif
        this->animations = &anim_gimmickhangingswitch_1966;
        if (!anim_gimmickhangingswitch_1966_initialized) {
            anim_gimmickhangingswitch_1966_initialized = true;
            images_gimmickhangingswitch_1966_0_0[0] = get_internal_image(8439);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingswitch_1966(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingSwitch_1966(x, y);
}
static Image* images_gachaponwheel_1967_0_0[2];
static Direction direction_gachaponwheel_1967_0_0 = {0, 3, 3, 0, -1, images_gachaponwheel_1967_0_0, 2};
static Image* images_gachaponwheel_1967_0_1[1];
static Direction direction_gachaponwheel_1967_0_1 = {1, 100, 100, 0, 1, images_gachaponwheel_1967_0_1, 1};
static Image* images_gachaponwheel_1967_0_2[8];
static Direction direction_gachaponwheel_1967_0_2 = {2, 0, 0, 0, -1, images_gachaponwheel_1967_0_2, 8};
static Image* images_gachaponwheel_1967_0_4[1];
static Direction direction_gachaponwheel_1967_0_4 = {4, 100, 100, 0, 1, images_gachaponwheel_1967_0_4, 1};
static Animation anim_gachaponwheel_1967_0 = {&direction_gachaponwheel_1967_0_0, &direction_gachaponwheel_1967_0_1, &direction_gachaponwheel_1967_0_2, NULL, &direction_gachaponwheel_1967_0_4, &direction_gachaponwheel_1967_0_4, &direction_gachaponwheel_1967_0_4, &direction_gachaponwheel_1967_0_4, &direction_gachaponwheel_1967_0_4, &direction_gachaponwheel_1967_0_4, &direction_gachaponwheel_1967_0_4, &direction_gachaponwheel_1967_0_4, &direction_gachaponwheel_1967_0_4, &direction_gachaponwheel_1967_0_4, &direction_gachaponwheel_1967_0_4, &direction_gachaponwheel_1967_0_4, &direction_gachaponwheel_1967_0_4, &direction_gachaponwheel_1967_0_4, NULL, &direction_gachaponwheel_1967_0_0, &direction_gachaponwheel_1967_0_0, &direction_gachaponwheel_1967_0_0, &direction_gachaponwheel_1967_0_0, &direction_gachaponwheel_1967_0_0, &direction_gachaponwheel_1967_0_0, &direction_gachaponwheel_1967_0_0, &direction_gachaponwheel_1967_0_0, &direction_gachaponwheel_1967_0_0, &direction_gachaponwheel_1967_0_0, &direction_gachaponwheel_1967_0_0, &direction_gachaponwheel_1967_0_0, &direction_gachaponwheel_1967_0_0};
static Animation * anim_array_gachaponwheel_1967[1] = {&anim_gachaponwheel_1967_0};
static Animations anim_gachaponwheel_1967 = {1, &anim_array_gachaponwheel_1967[0]};
static bool anim_gachaponwheel_1967_initialized;
class GachaponWheel_1967 : public Active
{
public:
    GachaponWheel_1967(int x, int y) : Active(x, y, GachaponWheel_1967_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GachaponWheel", 13);
#endif
        this->animations = &anim_gachaponwheel_1967;
        if (!anim_gachaponwheel_1967_initialized) {
            anim_gachaponwheel_1967_initialized = true;
            images_gachaponwheel_1967_0_0[0] = get_internal_image(412);
            images_gachaponwheel_1967_0_0[1] = get_internal_image(411);
            images_gachaponwheel_1967_0_1[0] = get_internal_image(412);
            images_gachaponwheel_1967_0_2[0] = get_internal_image(413);
            images_gachaponwheel_1967_0_2[1] = get_internal_image(8804);
            images_gachaponwheel_1967_0_2[2] = get_internal_image(8798);
            images_gachaponwheel_1967_0_2[3] = get_internal_image(8763);
            images_gachaponwheel_1967_0_2[4] = get_internal_image(417);
            images_gachaponwheel_1967_0_2[5] = get_internal_image(416);
            images_gachaponwheel_1967_0_2[6] = get_internal_image(415);
            images_gachaponwheel_1967_0_2[7] = get_internal_image(414);
            images_gachaponwheel_1967_0_4[0] = get_internal_image(360);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gachaponwheel_1967(int x, int y)
{
    return new (Active::pool.create()) GachaponWheel_1967(x, y);
}
static Image* images_largesign3_1968_0_0[4];
static Direction direction_largesign3_1968_0_0 = {0, 15, 15, 0, -1, images_largesign3_1968_0_0, 4};
static Animation anim_largesign3_1968_0 = {&direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, NULL, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0, &direction_largesign3_1968_0_0};
static Animation * anim_array_largesign3_1968[1] = {&anim_largesign3_1968_0};
static Animations anim_largesign3_1968 = {1, &anim_array_largesign3_1968[0]};
static bool anim_largesign3_1968_initialized;
class LargeSign3_1968 : public Active
{
public:
    LargeSign3_1968(int x, int y) : Active(x, y, LargeSign3_1968_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Large_sign 3", 12);
#endif
        this->animations = &anim_largesign3_1968;
        if (!anim_largesign3_1968_initialized) {
            anim_largesign3_1968_initialized = true;
            images_largesign3_1968_0_0[0] = get_internal_image(240);
            images_largesign3_1968_0_0[1] = get_internal_image(235);
            images_largesign3_1968_0_0[2] = get_internal_image(6575);
            images_largesign3_1968_0_0[3] = get_internal_image(6578);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_largesign3_1968(int x, int y)
{
    return new (Active::pool.create()) LargeSign3_1968(x, y);
}
static Image* images_gimmickdragontunnel1_1969_0_0[1];
static Direction direction_gimmickdragontunnel1_1969_0_0 = {0, 0, 0, 0, 1, images_gimmickdragontunnel1_1969_0_0, 1};
static Animation anim_gimmickdragontunnel1_1969_0 = {&direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, NULL, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0, &direction_gimmickdragontunnel1_1969_0_0};
static Animation * anim_array_gimmickdragontunnel1_1969[1] = {&anim_gimmickdragontunnel1_1969_0};
static Animations anim_gimmickdragontunnel1_1969 = {1, &anim_array_gimmickdragontunnel1_1969[0]};
static bool anim_gimmickdragontunnel1_1969_initialized;
class GimmickDragonTunnel1_1969 : public Active
{
public:
    GimmickDragonTunnel1_1969(int x, int y) : Active(x, y, GimmickDragonTunnel1_1969_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Gimmick_DragonTunnel 1", 22);
#endif
        this->animations = &anim_gimmickdragontunnel1_1969;
        if (!anim_gimmickdragontunnel1_1969_initialized) {
            anim_gimmickdragontunnel1_1969_initialized = true;
            images_gimmickdragontunnel1_1969_0_0[0] = get_internal_image(8438);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(5, 4);
        alterables->values.set(6, 32);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickdragontunnel1_1969(int x, int y)
{
    return new (Active::pool.create()) GimmickDragonTunnel1_1969(x, y);
}
class BirchTree_1970 : public Backdrop
{
public:
    BirchTree_1970(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Birch tree", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BIRCH_TREE
        manager.frame->back_instances[BACK_ID_BIRCH_TREE].push_back(this);
#endif
        image = get_internal_image(37);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_birchtree_1970(int x, int y)
{
    return new (Backdrop::pool.create()) BirchTree_1970(x, y);
}
class MallEntrance5_1971 : public Backdrop
{
public:
    MallEntrance5_1971(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_Entrance 5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_ENTRANCE_5
        manager.frame->back_instances[BACK_ID_MALL_ENTRANCE_5].push_back(this);
#endif
        image = get_internal_image(7276);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallentrance5_1971(int x, int y)
{
    return new (Backdrop::pool.create()) MallEntrance5_1971(x, y);
}
class MallEntrance7_1972 : public Backdrop
{
public:
    MallEntrance7_1972(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_Entrance 7", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_ENTRANCE_7
        manager.frame->back_instances[BACK_ID_MALL_ENTRANCE_7].push_back(this);
#endif
        image = get_internal_image(407);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallentrance7_1972(int x, int y)
{
    return new (Backdrop::pool.create()) MallEntrance7_1972(x, y);
}
class MallEntrance6_1973 : public Backdrop
{
public:
    MallEntrance6_1973(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_Entrance 6", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_ENTRANCE_6
        manager.frame->back_instances[BACK_ID_MALL_ENTRANCE_6].push_back(this);
#endif
        image = get_internal_image(651);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallentrance6_1973(int x, int y)
{
    return new (Backdrop::pool.create()) MallEntrance6_1973(x, y);
}
class GachaponBase_1974 : public Backdrop
{
public:
    GachaponBase_1974(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("GachaponBase", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GACHAPONBASE
        manager.frame->back_instances[BACK_ID_GACHAPONBASE].push_back(this);
#endif
        image = get_internal_image(3346);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_gachaponbase_1974(int x, int y)
{
    return new (Backdrop::pool.create()) GachaponBase_1974(x, y);
}
class DragonSlope3_1975 : public Backdrop
{
public:
    DragonSlope3_1975(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dragon Slope 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DRAGON_SLOPE_3
        manager.frame->back_instances[BACK_ID_DRAGON_SLOPE_3].push_back(this);
#endif
        image = get_internal_image(7184);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dragonslope3_1975(int x, int y)
{
    return new (Backdrop::pool.create()) DragonSlope3_1975(x, y);
}
class UFOWreckage_1976 : public Backdrop
{
public:
    UFOWreckage_1976(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("UFO_Wreckage", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_UFO_WRECKAGE
        manager.frame->back_instances[BACK_ID_UFO_WRECKAGE].push_back(this);
#endif
        image = get_internal_image(72);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ufowreckage_1976(int x, int y)
{
    return new (Backdrop::pool.create()) UFOWreckage_1976(x, y);
}
class MallEntrance2_1977 : public Backdrop
{
public:
    MallEntrance2_1977(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_Entrance 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_ENTRANCE_2
        manager.frame->back_instances[BACK_ID_MALL_ENTRANCE_2].push_back(this);
#endif
        image = get_internal_image(11103);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallentrance2_1977(int x, int y)
{
    return new (Backdrop::pool.create()) MallEntrance2_1977(x, y);
}
class MallEntrance1_1978 : public Backdrop
{
public:
    MallEntrance1_1978(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_Entrance 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_ENTRANCE_1
        manager.frame->back_instances[BACK_ID_MALL_ENTRANCE_1].push_back(this);
#endif
        image = get_internal_image(922);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallentrance1_1978(int x, int y)
{
    return new (Backdrop::pool.create()) MallEntrance1_1978(x, y);
}
class Backdrop2_1979 : public Backdrop
{
public:
    Backdrop2_1979(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_2
        manager.frame->back_instances[BACK_ID_BACKDROP_2].push_back(this);
#endif
        image = get_internal_image(11069);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop2_1979(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop2_1979(x, y);
}
static Image* images_ramp2_1980_0_0[1];
static Direction direction_ramp2_1980_0_0 = {0, 50, 50, 0, 1, images_ramp2_1980_0_0, 1};
static Animation anim_ramp2_1980_0 = {&direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, NULL, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0, &direction_ramp2_1980_0_0};
static Animation * anim_array_ramp2_1980[1] = {&anim_ramp2_1980_0};
static Animations anim_ramp2_1980 = {1, &anim_array_ramp2_1980[0]};
static bool anim_ramp2_1980_initialized;
class Ramp2_1980 : public Active
{
public:
    Ramp2_1980(int x, int y) : Active(x, y, Ramp2_1980_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Ramp 2", 6);
#endif
        this->animations = &anim_ramp2_1980;
        if (!anim_ramp2_1980_initialized) {
            anim_ramp2_1980_initialized = true;
            images_ramp2_1980_0_0[0] = get_internal_image(7258);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_ramp2_1980(int x, int y)
{
    return new (Active::pool.create()) Ramp2_1980(x, y);
}
static Image* images_layer0loop3_1981_0_0[1];
static Direction direction_layer0loop3_1981_0_0 = {0, 50, 50, 0, 1, images_layer0loop3_1981_0_0, 1};
static Animation anim_layer0loop3_1981_0 = {&direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, NULL, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0, &direction_layer0loop3_1981_0_0};
static Animation * anim_array_layer0loop3_1981[1] = {&anim_layer0loop3_1981_0};
static Animations anim_layer0loop3_1981 = {1, &anim_array_layer0loop3_1981[0]};
static bool anim_layer0loop3_1981_initialized;
class Layer0Loop3_1981 : public Active
{
public:
    Layer0Loop3_1981(int x, int y) : Active(x, y, Layer0Loop3_1981_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Layer0_Loop 3", 13);
#endif
        this->animations = &anim_layer0loop3_1981;
        if (!anim_layer0loop3_1981_initialized) {
            anim_layer0loop3_1981_initialized = true;
            images_layer0loop3_1981_0_0[0] = get_internal_image(7175);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer0loop3_1981(int x, int y)
{
    return new (Active::pool.create()) Layer0Loop3_1981(x, y);
}
static Image* images_gachapondoor_1982_0_0[1];
static Direction direction_gachapondoor_1982_0_0 = {0, 3, 3, 0, -1, images_gachapondoor_1982_0_0, 1};
static Animation anim_gachapondoor_1982_0 = {&direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, NULL, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0, &direction_gachapondoor_1982_0_0};
static Animation * anim_array_gachapondoor_1982[1] = {&anim_gachapondoor_1982_0};
static Animations anim_gachapondoor_1982 = {1, &anim_array_gachapondoor_1982[0]};
static bool anim_gachapondoor_1982_initialized;
class GachaponDoor_1982 : public Active
{
public:
    GachaponDoor_1982(int x, int y) : Active(x, y, GachaponDoor_1982_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GachaponDoor", 12);
#endif
        this->animations = &anim_gachapondoor_1982;
        if (!anim_gachapondoor_1982_initialized) {
            anim_gachapondoor_1982_initialized = true;
            images_gachapondoor_1982_0_0[0] = get_internal_image(7172);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gachapondoor_1982(int x, int y)
{
    return new (Active::pool.create()) GachaponDoor_1982(x, y);
}
static Image* images_gachaponfront_1983_0_0[2];
static Direction direction_gachaponfront_1983_0_0 = {0, 5, 5, 0, -1, images_gachaponfront_1983_0_0, 2};
static Image* images_gachaponfront_1983_0_1[1];
static Direction direction_gachaponfront_1983_0_1 = {1, 50, 50, 0, 1, images_gachaponfront_1983_0_1, 1};
static Animation anim_gachaponfront_1983_0 = {&direction_gachaponfront_1983_0_0, &direction_gachaponfront_1983_0_1, &direction_gachaponfront_1983_0_1, &direction_gachaponfront_1983_0_1, &direction_gachaponfront_1983_0_1, &direction_gachaponfront_1983_0_1, &direction_gachaponfront_1983_0_1, &direction_gachaponfront_1983_0_1, &direction_gachaponfront_1983_0_1, &direction_gachaponfront_1983_0_1, &direction_gachaponfront_1983_0_1, &direction_gachaponfront_1983_0_1, &direction_gachaponfront_1983_0_1, &direction_gachaponfront_1983_0_1, &direction_gachaponfront_1983_0_1, &direction_gachaponfront_1983_0_1, &direction_gachaponfront_1983_0_1, &direction_gachaponfront_1983_0_0, &direction_gachaponfront_1983_0_0, &direction_gachaponfront_1983_0_0, &direction_gachaponfront_1983_0_0, &direction_gachaponfront_1983_0_0, &direction_gachaponfront_1983_0_0, &direction_gachaponfront_1983_0_0, &direction_gachaponfront_1983_0_0, &direction_gachaponfront_1983_0_0, &direction_gachaponfront_1983_0_0, &direction_gachaponfront_1983_0_0, &direction_gachaponfront_1983_0_0, &direction_gachaponfront_1983_0_0, &direction_gachaponfront_1983_0_0, &direction_gachaponfront_1983_0_0};
static Animation * anim_array_gachaponfront_1983[1] = {&anim_gachaponfront_1983_0};
static Animations anim_gachaponfront_1983 = {1, &anim_array_gachaponfront_1983[0]};
static bool anim_gachaponfront_1983_initialized;
class GachaponFront_1983 : public Active
{
public:
    GachaponFront_1983(int x, int y) : Active(x, y, GachaponFront_1983_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GachaponFront", 13);
#endif
        this->animations = &anim_gachaponfront_1983;
        if (!anim_gachaponfront_1983_initialized) {
            anim_gachaponfront_1983_initialized = true;
            images_gachaponfront_1983_0_0[0] = get_internal_image(7178);
            images_gachaponfront_1983_0_0[1] = get_internal_image(7173);
            images_gachaponfront_1983_0_1[0] = get_internal_image(7178);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gachaponfront_1983(int x, int y)
{
    return new (Active::pool.create()) GachaponFront_1983(x, y);
}
static Image* images_largecolumn_1985_0_0[1];
static Direction direction_largecolumn_1985_0_0 = {0, 50, 50, 0, 1, images_largecolumn_1985_0_0, 1};
static Animation anim_largecolumn_1985_0 = {&direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, NULL, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0, &direction_largecolumn_1985_0_0};
static Animation * anim_array_largecolumn_1985[1] = {&anim_largecolumn_1985_0};
static Animations anim_largecolumn_1985 = {1, &anim_array_largecolumn_1985[0]};
static bool anim_largecolumn_1985_initialized;
class LargeColumn_1985 : public Active
{
public:
    LargeColumn_1985(int x, int y) : Active(x, y, LargeColumn_1985_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Large_Column", 12);
#endif
        this->animations = &anim_largecolumn_1985;
        if (!anim_largecolumn_1985_initialized) {
            anim_largecolumn_1985_initialized = true;
            images_largecolumn_1985_0_0[0] = get_internal_image(11104);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_largecolumn_1985(int x, int y)
{
    return new (Active::pool.create()) LargeColumn_1985(x, y);
}
static Image* images_largecolumn2_1986_0_0[1];
static Direction direction_largecolumn2_1986_0_0 = {0, 50, 50, 0, 1, images_largecolumn2_1986_0_0, 1};
static Animation anim_largecolumn2_1986_0 = {&direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, NULL, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0, &direction_largecolumn2_1986_0_0};
static Animation * anim_array_largecolumn2_1986[1] = {&anim_largecolumn2_1986_0};
static Animations anim_largecolumn2_1986 = {1, &anim_array_largecolumn2_1986[0]};
static bool anim_largecolumn2_1986_initialized;
class LargeColumn2_1986 : public Active
{
public:
    LargeColumn2_1986(int x, int y) : Active(x, y, LargeColumn2_1986_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Large_Column 2", 14);
#endif
        this->animations = &anim_largecolumn2_1986;
        if (!anim_largecolumn2_1986_initialized) {
            anim_largecolumn2_1986_initialized = true;
            images_largecolumn2_1986_0_0[0] = get_internal_image(11102);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_largecolumn2_1986(int x, int y)
{
    return new (Active::pool.create()) LargeColumn2_1986(x, y);
}
static Image* images_bossserpentinearm_1988_0_1[1];
static Direction direction_bossserpentinearm_1988_0_1 = {1, 50, 50, 0, 1, images_bossserpentinearm_1988_0_1, 1};
static Image* images_bossserpentinearm_1988_0_2[1];
static Direction direction_bossserpentinearm_1988_0_2 = {2, 50, 50, 0, 1, images_bossserpentinearm_1988_0_2, 1};
static Image* images_bossserpentinearm_1988_0_3[1];
static Direction direction_bossserpentinearm_1988_0_3 = {3, 50, 50, 0, 1, images_bossserpentinearm_1988_0_3, 1};
static Image* images_bossserpentinearm_1988_0_17[1];
static Direction direction_bossserpentinearm_1988_0_17 = {17, 50, 50, 0, 1, images_bossserpentinearm_1988_0_17, 1};
static Image* images_bossserpentinearm_1988_0_18[1];
static Direction direction_bossserpentinearm_1988_0_18 = {18, 50, 50, 0, 1, images_bossserpentinearm_1988_0_18, 1};
static Image* images_bossserpentinearm_1988_0_19[1];
static Direction direction_bossserpentinearm_1988_0_19 = {19, 50, 50, 0, 1, images_bossserpentinearm_1988_0_19, 1};
static Animation anim_bossserpentinearm_1988_0 = {&direction_bossserpentinearm_1988_0_1, &direction_bossserpentinearm_1988_0_1, &direction_bossserpentinearm_1988_0_2, &direction_bossserpentinearm_1988_0_3, &direction_bossserpentinearm_1988_0_3, &direction_bossserpentinearm_1988_0_3, &direction_bossserpentinearm_1988_0_3, &direction_bossserpentinearm_1988_0_3, &direction_bossserpentinearm_1988_0_3, &direction_bossserpentinearm_1988_0_3, NULL, &direction_bossserpentinearm_1988_0_17, &direction_bossserpentinearm_1988_0_17, &direction_bossserpentinearm_1988_0_17, &direction_bossserpentinearm_1988_0_17, &direction_bossserpentinearm_1988_0_17, &direction_bossserpentinearm_1988_0_17, &direction_bossserpentinearm_1988_0_17, &direction_bossserpentinearm_1988_0_18, &direction_bossserpentinearm_1988_0_19, &direction_bossserpentinearm_1988_0_19, &direction_bossserpentinearm_1988_0_19, &direction_bossserpentinearm_1988_0_19, &direction_bossserpentinearm_1988_0_19, &direction_bossserpentinearm_1988_0_19, &direction_bossserpentinearm_1988_0_19, NULL, &direction_bossserpentinearm_1988_0_1, &direction_bossserpentinearm_1988_0_1, &direction_bossserpentinearm_1988_0_1, &direction_bossserpentinearm_1988_0_1, &direction_bossserpentinearm_1988_0_1};
static Animation * anim_array_bossserpentinearm_1988[1] = {&anim_bossserpentinearm_1988_0};
static Animations anim_bossserpentinearm_1988 = {1, &anim_array_bossserpentinearm_1988[0]};
static bool anim_bossserpentinearm_1988_initialized;
class BossSerpentineArm_1988 : public Active
{
public:
    BossSerpentineArm_1988(int x, int y) : Active(x, y, BossSerpentineArm_1988_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SerpentineArm", 18);
#endif
        set_visible(false);
        this->animations = &anim_bossserpentinearm_1988;
        if (!anim_bossserpentinearm_1988_initialized) {
            anim_bossserpentinearm_1988_initialized = true;
            images_bossserpentinearm_1988_0_1[0] = get_internal_image(7239);
            images_bossserpentinearm_1988_0_2[0] = get_internal_image(7240);
            images_bossserpentinearm_1988_0_3[0] = get_internal_image(7241);
            images_bossserpentinearm_1988_0_17[0] = get_internal_image(7242);
            images_bossserpentinearm_1988_0_18[0] = get_internal_image(7243);
            images_bossserpentinearm_1988_0_19[0] = get_internal_image(7244);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossserpentinearm_1988(int x, int y)
{
    return new (Active::pool.create()) BossSerpentineArm_1988(x, y);
}
static Image* images_effectwarning2_1989_0_0[3];
static Direction direction_effectwarning2_1989_0_0 = {0, 50, 50, 0, -1, images_effectwarning2_1989_0_0, 3};
static Animation anim_effectwarning2_1989_0 = {&direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, NULL, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0, &direction_effectwarning2_1989_0_0};
static Animation * anim_array_effectwarning2_1989[1] = {&anim_effectwarning2_1989_0};
static Animations anim_effectwarning2_1989 = {1, &anim_array_effectwarning2_1989[0]};
static bool anim_effectwarning2_1989_initialized;
class EffectWarning2_1989 : public Active
{
public:
    EffectWarning2_1989(int x, int y) : Active(x, y, EffectWarning2_1989_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_Warning 2", 16);
#endif
        set_visible(false);
        this->animations = &anim_effectwarning2_1989;
        if (!anim_effectwarning2_1989_initialized) {
            anim_effectwarning2_1989_initialized = true;
            images_effectwarning2_1989_0_0[0] = get_internal_image(11980);
            images_effectwarning2_1989_0_0[1] = get_internal_image(11981);
            images_effectwarning2_1989_0_0[2] = get_internal_image(11982);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectwarning2_1989(int x, int y)
{
    return new (Active::pool.create()) EffectWarning2_1989(x, y);
}
static Image* images_bosschargeglow_1990_0_0[1];
static Direction direction_bosschargeglow_1990_0_0 = {0, 50, 50, 0, 1, images_bosschargeglow_1990_0_0, 1};
static Animation anim_bosschargeglow_1990_0 = {&direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, NULL, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0, &direction_bosschargeglow_1990_0_0};
static Animation * anim_array_bosschargeglow_1990[1] = {&anim_bosschargeglow_1990_0};
static Animations anim_bosschargeglow_1990 = {1, &anim_array_bosschargeglow_1990[0]};
static bool anim_bosschargeglow_1990_initialized;
class BossChargeglow_1990 : public Active
{
public:
    BossChargeglow_1990(int x, int y) : Active(x, y, BossChargeglow_1990_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Chargeglow", 15);
#endif
        this->animations = &anim_bosschargeglow_1990;
        if (!anim_bosschargeglow_1990_initialized) {
            anim_bosschargeglow_1990_initialized = true;
            images_bosschargeglow_1990_0_0[0] = get_internal_image(7255);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosschargeglow_1990(int x, int y)
{
    return new (Active::pool.create()) BossChargeglow_1990(x, y);
}
static Image* images_bossserpfloorcheck_1991_0_0[1];
static Direction direction_bossserpfloorcheck_1991_0_0 = {0, 50, 50, 0, 1, images_bossserpfloorcheck_1991_0_0, 1};
static Animation anim_bossserpfloorcheck_1991_0 = {&direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, NULL, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0, &direction_bossserpfloorcheck_1991_0_0};
static Animation * anim_array_bossserpfloorcheck_1991[1] = {&anim_bossserpfloorcheck_1991_0};
static Animations anim_bossserpfloorcheck_1991 = {1, &anim_array_bossserpfloorcheck_1991[0]};
static bool anim_bossserpfloorcheck_1991_initialized;
class BossSerpFloorCheck_1991 : public Active
{
public:
    BossSerpFloorCheck_1991(int x, int y) : Active(x, y, BossSerpFloorCheck_1991_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SerpFloorCheck", 19);
#endif
        set_visible(false);
        this->animations = &anim_bossserpfloorcheck_1991;
        if (!anim_bossserpfloorcheck_1991_initialized) {
            anim_bossserpfloorcheck_1991_initialized = true;
            images_bossserpfloorcheck_1991_0_0[0] = get_internal_image(7787);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossserpfloorcheck_1991(int x, int y)
{
    return new (Active::pool.create()) BossSerpFloorCheck_1991(x, y);
}
static Image* images_bossserphitbox_1992_0_0[1];
static Direction direction_bossserphitbox_1992_0_0 = {0, 50, 50, 0, 1, images_bossserphitbox_1992_0_0, 1};
static Animation anim_bossserphitbox_1992_0 = {&direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, NULL, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0, &direction_bossserphitbox_1992_0_0};
static Animation * anim_array_bossserphitbox_1992[1] = {&anim_bossserphitbox_1992_0};
static Animations anim_bossserphitbox_1992 = {1, &anim_array_bossserphitbox_1992[0]};
static bool anim_bossserphitbox_1992_initialized;
class BossSerpHitbox_1992 : public Active
{
public:
    BossSerpHitbox_1992(int x, int y) : Active(x, y, BossSerpHitbox_1992_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_SerpHitbox", 15);
#endif
        set_visible(false);
        this->animations = &anim_bossserphitbox_1992;
        if (!anim_bossserphitbox_1992_initialized) {
            anim_bossserphitbox_1992_initialized = true;
            images_bossserphitbox_1992_0_0[0] = get_internal_image(7786);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 135);
        alterables->values.set(3, 4);
    }
};
FrameObject * create_bossserphitbox_1992(int x, int y)
{
    return new (Active::pool.create()) BossSerpHitbox_1992(x, y);
}
static Image* images_shieldserpentine_1993_0_0[5];
static Direction direction_shieldserpentine_1993_0_0 = {0, 50, 50, 0, -1, images_shieldserpentine_1993_0_0, 5};
static Animation anim_shieldserpentine_1993_0 = {&direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, NULL, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0, &direction_shieldserpentine_1993_0_0};
static Animation * anim_array_shieldserpentine_1993[1] = {&anim_shieldserpentine_1993_0};
static Animations anim_shieldserpentine_1993 = {1, &anim_array_shieldserpentine_1993[0]};
static bool anim_shieldserpentine_1993_initialized;
class ShieldSerpentine_1993 : public Active
{
public:
    ShieldSerpentine_1993(int x, int y) : Active(x, y, ShieldSerpentine_1993_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Shield_Serpentine", 17);
#endif
        set_visible(false);
        this->animations = &anim_shieldserpentine_1993;
        if (!anim_shieldserpentine_1993_initialized) {
            anim_shieldserpentine_1993_initialized = true;
            images_shieldserpentine_1993_0_0[0] = get_internal_image(7259);
            images_shieldserpentine_1993_0_0[1] = get_internal_image(7260);
            images_shieldserpentine_1993_0_0[2] = get_internal_image(7261);
            images_shieldserpentine_1993_0_0[3] = get_internal_image(7262);
            images_shieldserpentine_1993_0_0[4] = get_internal_image(7263);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_shieldserpentine_1993(int x, int y)
{
    return new (Active::pool.create()) ShieldSerpentine_1993(x, y);
}
static Image* images_ramp1_1994_0_0[1];
static Direction direction_ramp1_1994_0_0 = {0, 50, 50, 0, 1, images_ramp1_1994_0_0, 1};
static Animation anim_ramp1_1994_0 = {&direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, NULL, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0, &direction_ramp1_1994_0_0};
static Animation * anim_array_ramp1_1994[1] = {&anim_ramp1_1994_0};
static Animations anim_ramp1_1994 = {1, &anim_array_ramp1_1994[0]};
static bool anim_ramp1_1994_initialized;
class Ramp1_1994 : public Active
{
public:
    Ramp1_1994(int x, int y) : Active(x, y, Ramp1_1994_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Ramp 1", 6);
#endif
        this->animations = &anim_ramp1_1994;
        if (!anim_ramp1_1994_initialized) {
            anim_ramp1_1994_initialized = true;
            images_ramp1_1994_0_0[0] = get_internal_image(7257);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_ramp1_1994(int x, int y)
{
    return new (Active::pool.create()) Ramp1_1994(x, y);
}
static Image* images_minibossufodebris_1995_0_0[1];
static Direction direction_minibossufodebris_1995_0_0 = {0, 50, 50, 0, -1, images_minibossufodebris_1995_0_0, 1};
static Animation anim_minibossufodebris_1995_0 = {&direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, NULL, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0, &direction_minibossufodebris_1995_0_0};
static Animation * anim_array_minibossufodebris_1995[1] = {&anim_minibossufodebris_1995_0};
static Animations anim_minibossufodebris_1995 = {1, &anim_array_minibossufodebris_1995[0]};
static bool anim_minibossufodebris_1995_initialized;
class MinibossUFODebris_1995 : public Active
{
public:
    MinibossUFODebris_1995(int x, int y) : Active(x, y, MinibossUFODebris_1995_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_UFODebris", 18);
#endif
        this->animations = &anim_minibossufodebris_1995;
        if (!anim_minibossufodebris_1995_initialized) {
            anim_minibossufodebris_1995_initialized = true;
            images_minibossufodebris_1995_0_0[0] = get_internal_image(517);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, -4);
    }
};
FrameObject * create_minibossufodebris_1995(int x, int y)
{
    return new (Active::pool.create()) MinibossUFODebris_1995(x, y);
}
static Image* images_dragontunnelhide2_1996_0_0[1];
static Direction direction_dragontunnelhide2_1996_0_0 = {0, 50, 50, 0, 1, images_dragontunnelhide2_1996_0_0, 1};
static Animation anim_dragontunnelhide2_1996_0 = {&direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, NULL, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0, &direction_dragontunnelhide2_1996_0_0};
static Animation * anim_array_dragontunnelhide2_1996[1] = {&anim_dragontunnelhide2_1996_0};
static Animations anim_dragontunnelhide2_1996 = {1, &anim_array_dragontunnelhide2_1996[0]};
static bool anim_dragontunnelhide2_1996_initialized;
class DragonTunnelHide2_1996 : public Active
{
public:
    DragonTunnelHide2_1996(int x, int y) : Active(x, y, DragonTunnelHide2_1996_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("DragonTunnelHide 2", 18);
#endif
        this->animations = &anim_dragontunnelhide2_1996;
        if (!anim_dragontunnelhide2_1996_initialized) {
            anim_dragontunnelhide2_1996_initialized = true;
            images_dragontunnelhide2_1996_0_0[0] = get_internal_image(3112);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_dragontunnelhide2_1996(int x, int y)
{
    return new (Active::pool.create()) DragonTunnelHide2_1996(x, y);
}
static Image* images_layer0block_1997_0_0[1];
static Direction direction_layer0block_1997_0_0 = {0, 50, 50, 0, 1, images_layer0block_1997_0_0, 1};
static Animation anim_layer0block_1997_0 = {&direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, NULL, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0, &direction_layer0block_1997_0_0};
static Animation * anim_array_layer0block_1997[1] = {&anim_layer0block_1997_0};
static Animations anim_layer0block_1997 = {1, &anim_array_layer0block_1997[0]};
static bool anim_layer0block_1997_initialized;
class Layer0Block_1997 : public Active
{
public:
    Layer0Block_1997(int x, int y) : Active(x, y, Layer0Block_1997_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Layer0_Block", 12);
#endif
        this->animations = &anim_layer0block_1997;
        if (!anim_layer0block_1997_initialized) {
            anim_layer0block_1997_initialized = true;
            images_layer0block_1997_0_0[0] = get_internal_image(11071);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer0block_1997(int x, int y)
{
    return new (Active::pool.create()) Layer0Block_1997(x, y);
}
static Image* images_minibosssamuwheel_1998_0_0[1];
static Direction direction_minibosssamuwheel_1998_0_0 = {0, 50, 50, 0, 1, images_minibosssamuwheel_1998_0_0, 1};
static Animation anim_minibosssamuwheel_1998_0 = {&direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, NULL, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0, &direction_minibosssamuwheel_1998_0_0};
static Image* images_minibosssamuwheel_1998_7_0[2];
static Direction direction_minibosssamuwheel_1998_7_0 = {0, 50, 50, 0, -1, images_minibosssamuwheel_1998_7_0, 2};
static Animation anim_minibosssamuwheel_1998_7 = {&direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, NULL, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0, &direction_minibosssamuwheel_1998_7_0};
static Animation * anim_array_minibosssamuwheel_1998[8] = {&anim_minibosssamuwheel_1998_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosssamuwheel_1998_7};
static Animations anim_minibosssamuwheel_1998 = {8, &anim_array_minibosssamuwheel_1998[0]};
static bool anim_minibosssamuwheel_1998_initialized;
class MinibossSamuWheel_1998 : public Active
{
public:
    MinibossSamuWheel_1998(int x, int y) : Active(x, y, MinibossSamuWheel_1998_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_SamuWheel", 18);
#endif
        set_visible(false);
        this->animations = &anim_minibosssamuwheel_1998;
        if (!anim_minibosssamuwheel_1998_initialized) {
            anim_minibosssamuwheel_1998_initialized = true;
            images_minibosssamuwheel_1998_0_0[0] = get_internal_image(7563);
            images_minibosssamuwheel_1998_7_0[0] = get_internal_image(7564);
            images_minibosssamuwheel_1998_7_0[1] = get_internal_image(7563);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibosssamuwheel_1998(int x, int y)
{
    return new (Active::pool.create()) MinibossSamuWheel_1998(x, y);
}
static Image* images_minibosssamulefthand_1999_0_0[1];
static Direction direction_minibosssamulefthand_1999_0_0 = {0, 0, 0, 0, 1, images_minibosssamulefthand_1999_0_0, 1};
static Animation anim_minibosssamulefthand_1999_0 = {&direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, NULL, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0, &direction_minibosssamulefthand_1999_0_0};
static Image* images_minibosssamulefthand_1999_8_0[2];
static Direction direction_minibosssamulefthand_1999_8_0 = {0, 50, 50, 0, -1, images_minibosssamulefthand_1999_8_0, 2};
static Animation anim_minibosssamulefthand_1999_8 = {&direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, NULL, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0, &direction_minibosssamulefthand_1999_8_0};
static Animation * anim_array_minibosssamulefthand_1999[9] = {&anim_minibosssamulefthand_1999_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosssamulefthand_1999_8};
static Animations anim_minibosssamulefthand_1999 = {9, &anim_array_minibosssamulefthand_1999[0]};
static bool anim_minibosssamulefthand_1999_initialized;
class MinibossSamuLeftHand_1999 : public Active
{
public:
    MinibossSamuLeftHand_1999(int x, int y) : Active(x, y, MinibossSamuLeftHand_1999_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_SamuLeftHand", 21);
#endif
        set_visible(false);
        this->animations = &anim_minibosssamulefthand_1999;
        if (!anim_minibosssamulefthand_1999_initialized) {
            anim_minibosssamulefthand_1999_initialized = true;
            images_minibosssamulefthand_1999_0_0[0] = get_internal_image(10142);
            images_minibosssamulefthand_1999_8_0[0] = get_internal_image(10142);
            images_minibosssamulefthand_1999_8_0[1] = get_internal_image(10143);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, -56);
        alterables->values.set(1, 40);
    }
};
FrameObject * create_minibosssamulefthand_1999(int x, int y)
{
    return new (Active::pool.create()) MinibossSamuLeftHand_1999(x, y);
}
static Image* images_minibosssamurighthand_2000_0_0[1];
static Direction direction_minibosssamurighthand_2000_0_0 = {0, 0, 0, 0, 1, images_minibosssamurighthand_2000_0_0, 1};
static Animation anim_minibosssamurighthand_2000_0 = {&direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, NULL, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0, &direction_minibosssamurighthand_2000_0_0};
static Image* images_minibosssamurighthand_2000_8_0[2];
static Direction direction_minibosssamurighthand_2000_8_0 = {0, 50, 50, 0, -1, images_minibosssamurighthand_2000_8_0, 2};
static Animation anim_minibosssamurighthand_2000_8 = {&direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, NULL, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0, &direction_minibosssamurighthand_2000_8_0};
static Animation * anim_array_minibosssamurighthand_2000[9] = {&anim_minibosssamurighthand_2000_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosssamurighthand_2000_8};
static Animations anim_minibosssamurighthand_2000 = {9, &anim_array_minibosssamurighthand_2000[0]};
static bool anim_minibosssamurighthand_2000_initialized;
class MinibossSamuRightHand_2000 : public Active
{
public:
    MinibossSamuRightHand_2000(int x, int y) : Active(x, y, MinibossSamuRightHand_2000_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_SamuRightHand", 22);
#endif
        set_visible(false);
        this->animations = &anim_minibosssamurighthand_2000;
        if (!anim_minibosssamurighthand_2000_initialized) {
            anim_minibosssamurighthand_2000_initialized = true;
            images_minibosssamurighthand_2000_0_0[0] = get_internal_image(10144);
            images_minibosssamurighthand_2000_8_0[0] = get_internal_image(10144);
            images_minibosssamurighthand_2000_8_0[1] = get_internal_image(10145);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 56);
        alterables->values.set(1, 40);
    }
};
FrameObject * create_minibosssamurighthand_2000(int x, int y)
{
    return new (Active::pool.create()) MinibossSamuRightHand_2000(x, y);
}
static Image* images_minibosssamu_2001_0_0[1];
static Direction direction_minibosssamu_2001_0_0 = {0, 0, 0, 0, 1, images_minibosssamu_2001_0_0, 1};
static Image* images_minibosssamu_2001_0_16[1];
static Direction direction_minibosssamu_2001_0_16 = {16, 0, 0, 0, 1, images_minibosssamu_2001_0_16, 1};
static Image* images_minibosssamu_2001_0_24[1];
static Direction direction_minibosssamu_2001_0_24 = {24, 0, 0, 0, 1, images_minibosssamu_2001_0_24, 1};
static Animation anim_minibosssamu_2001_0 = {&direction_minibosssamu_2001_0_0, &direction_minibosssamu_2001_0_0, &direction_minibosssamu_2001_0_0, &direction_minibosssamu_2001_0_0, &direction_minibosssamu_2001_0_0, &direction_minibosssamu_2001_0_0, &direction_minibosssamu_2001_0_0, &direction_minibosssamu_2001_0_0, NULL, &direction_minibosssamu_2001_0_16, &direction_minibosssamu_2001_0_16, &direction_minibosssamu_2001_0_16, &direction_minibosssamu_2001_0_16, &direction_minibosssamu_2001_0_16, &direction_minibosssamu_2001_0_16, &direction_minibosssamu_2001_0_16, &direction_minibosssamu_2001_0_16, &direction_minibosssamu_2001_0_16, &direction_minibosssamu_2001_0_16, &direction_minibosssamu_2001_0_16, NULL, &direction_minibosssamu_2001_0_24, &direction_minibosssamu_2001_0_24, &direction_minibosssamu_2001_0_24, &direction_minibosssamu_2001_0_24, &direction_minibosssamu_2001_0_24, &direction_minibosssamu_2001_0_24, &direction_minibosssamu_2001_0_24, NULL, &direction_minibosssamu_2001_0_0, &direction_minibosssamu_2001_0_0, &direction_minibosssamu_2001_0_0};
static Image* images_minibosssamu_2001_8_24[2];
static Direction direction_minibosssamu_2001_8_24 = {24, 50, 50, 0, -1, images_minibosssamu_2001_8_24, 2};
static Animation anim_minibosssamu_2001_8 = {&direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, NULL, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24, &direction_minibosssamu_2001_8_24};
static Image* images_minibosssamu_2001_9_0[1];
static Direction direction_minibosssamu_2001_9_0 = {0, 50, 50, 0, -1, images_minibosssamu_2001_9_0, 1};
static Animation anim_minibosssamu_2001_9 = {&direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, NULL, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0, &direction_minibosssamu_2001_9_0};
static Image* images_minibosssamu_2001_10_24[2];
static Direction direction_minibosssamu_2001_10_24 = {24, 50, 50, 0, -1, images_minibosssamu_2001_10_24, 2};
static Animation anim_minibosssamu_2001_10 = {&direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, NULL, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24, &direction_minibosssamu_2001_10_24};
static Animation * anim_array_minibosssamu_2001[11] = {&anim_minibosssamu_2001_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosssamu_2001_8, &anim_minibosssamu_2001_9, &anim_minibosssamu_2001_10};
static Animations anim_minibosssamu_2001 = {11, &anim_array_minibosssamu_2001[0]};
static bool anim_minibosssamu_2001_initialized;
class MinibossSamu_2001 : public Active
{
public:
    MinibossSamu_2001(int x, int y) : Active(x, y, MinibossSamu_2001_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_Samu", 13);
#endif
        set_visible(false);
        this->animations = &anim_minibosssamu_2001;
        if (!anim_minibosssamu_2001_initialized) {
            anim_minibosssamu_2001_initialized = true;
            images_minibosssamu_2001_0_0[0] = get_internal_image(10140);
            images_minibosssamu_2001_0_16[0] = get_internal_image(10137);
            images_minibosssamu_2001_0_24[0] = get_internal_image(4399);
            images_minibosssamu_2001_8_24[0] = get_internal_image(7579);
            images_minibosssamu_2001_8_24[1] = get_internal_image(7580);
            images_minibosssamu_2001_9_0[0] = get_internal_image(7571);
            images_minibosssamu_2001_10_24[0] = get_internal_image(4399);
            images_minibosssamu_2001_10_24[1] = get_internal_image(10138);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(24);
        create_alterables();
        alterables->values.set(0, 90);
        alterables->values.set(6, 8);
        alterables->values.set(14, 1);
        alterables->values.set(15, 1);
        alterables->values.set(17, 65);
    }
};
FrameObject * create_minibosssamu_2001(int x, int y)
{
    return new (Active::pool.create()) MinibossSamu_2001(x, y);
}
static Image* images_minibosssamufloorcheck_2002_0_0[1];
static Direction direction_minibosssamufloorcheck_2002_0_0 = {0, 50, 50, 0, 1, images_minibosssamufloorcheck_2002_0_0, 1};
static Animation anim_minibosssamufloorcheck_2002_0 = {&direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, NULL, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0, &direction_minibosssamufloorcheck_2002_0_0};
static Animation * anim_array_minibosssamufloorcheck_2002[1] = {&anim_minibosssamufloorcheck_2002_0};
static Animations anim_minibosssamufloorcheck_2002 = {1, &anim_array_minibosssamufloorcheck_2002[0]};
static bool anim_minibosssamufloorcheck_2002_initialized;
class MinibossSamuFloorCheck_2002 : public Active
{
public:
    MinibossSamuFloorCheck_2002(int x, int y) : Active(x, y, MinibossSamuFloorCheck_2002_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_SamuFloorCheck", 23);
#endif
        set_visible(false);
        this->animations = &anim_minibosssamufloorcheck_2002;
        if (!anim_minibosssamufloorcheck_2002_initialized) {
            anim_minibosssamufloorcheck_2002_initialized = true;
            images_minibosssamufloorcheck_2002_0_0[0] = get_internal_image(7582);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibosssamufloorcheck_2002(int x, int y)
{
    return new (Active::pool.create()) MinibossSamuFloorCheck_2002(x, y);
}
static Image* images_bossgate_2003_0_0[1];
static Direction direction_bossgate_2003_0_0 = {0, 50, 50, 0, 1, images_bossgate_2003_0_0, 1};
static Animation anim_bossgate_2003_0 = {&direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, NULL, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0, &direction_bossgate_2003_0_0};
static Animation * anim_array_bossgate_2003[1] = {&anim_bossgate_2003_0};
static Animations anim_bossgate_2003 = {1, &anim_array_bossgate_2003[0]};
static bool anim_bossgate_2003_initialized;
class BossGate_2003 : public Active
{
public:
    BossGate_2003(int x, int y) : Active(x, y, BossGate_2003_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BossGate", 8);
#endif
        this->animations = &anim_bossgate_2003;
        if (!anim_bossgate_2003_initialized) {
            anim_bossgate_2003_initialized = true;
            images_bossgate_2003_0_0[0] = get_internal_image(11101);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgate_2003(int x, int y)
{
    return new (Active::pool.create()) BossGate_2003(x, y);
}
class MallEntrance3_2004 : public Backdrop
{
public:
    MallEntrance3_2004(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_Entrance 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_ENTRANCE_3
        manager.frame->back_instances[BACK_ID_MALL_ENTRANCE_3].push_back(this);
#endif
        image = get_internal_image(7164);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallentrance3_2004(int x, int y)
{
    return new (Backdrop::pool.create()) MallEntrance3_2004(x, y);
}
class DialogData_2005 : public Text
{
public:
    DialogData_2005(int x, int y) : Text(x, y, DialogData_2005_type)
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
        add_line(std::string("06 06 se_02_01 Hold it right there you sparkly twit!", 52));
        add_line(std::string("01 24 li_11_01 What did you call me\?!", 37));
        add_line(std::string("06 06 se_02_02 You think you can just walk into this conflict, don't you\? Well I have news for you... this isn't your fight!", 124));
        add_line(std::string("01 66 li_11_02 It was the moment you brought it to our homeworld!", 65));
        add_line(std::string("06 09 se_02_03 So the duck man couldn't keep his mouth shut...", 62));
        add_line(std::string("06 09 se_02_04 Well I hope he realizes that he just cost you your life!", 71));
        add_line(std::string("01 12 li_11_03 You'll have to take it first, snake man!", 55));
        create_alterables();
    }
};
FrameObject * create_dialogdata_2005(int x, int y)
{
    return new (Text::pool.create()) DialogData_2005(x, y);
}
class LevelParallaxPiece0m_2006 : public SystemBox
{
public:
    LevelParallaxPiece0m_2006(int x, int y) : SystemBox(x, y, LevelParallaxPiece0m_2006_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0m", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(3648);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0m_2006(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0m_2006(x, y);
}
class LevelParallaxPiece1_2007 : public SystemBox
{
public:
    LevelParallaxPiece1_2007(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_2007_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 528;
        height = 528;
        image = get_internal_image(4349);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_2007(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_2007(x, y);
}
class LevelParallaxPiece2_2008 : public SystemBox
{
public:
    LevelParallaxPiece2_2008(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_2008_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 224;
        image = get_internal_image(4359);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_2008(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_2008(x, y);
}
static Image* images_gimmickpolepoddoor_2009_1_16[12];
static Direction direction_gimmickpolepoddoor_2009_1_16 = {16, 20, 20, 0, -1, images_gimmickpolepoddoor_2009_1_16, 12};
static Animation anim_gimmickpolepoddoor_2009_1 = {NULL, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16, &direction_gimmickpolepoddoor_2009_1_16};
static Animation * anim_array_gimmickpolepoddoor_2009[2] = {NULL, &anim_gimmickpolepoddoor_2009_1};
static Animations anim_gimmickpolepoddoor_2009 = {2, &anim_array_gimmickpolepoddoor_2009[0]};
static bool anim_gimmickpolepoddoor_2009_initialized;
class GimmickPolePodDoor_2009 : public Active
{
public:
    GimmickPolePodDoor_2009(int x, int y) : Active(x, y, GimmickPolePodDoor_2009_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_PolePod_Door", 20);
#endif
        this->animations = &anim_gimmickpolepoddoor_2009;
        if (!anim_gimmickpolepoddoor_2009_initialized) {
            anim_gimmickpolepoddoor_2009_initialized = true;
            images_gimmickpolepoddoor_2009_1_16[0] = get_internal_image(7336);
            images_gimmickpolepoddoor_2009_1_16[1] = get_internal_image(7337);
            images_gimmickpolepoddoor_2009_1_16[2] = get_internal_image(7338);
            images_gimmickpolepoddoor_2009_1_16[3] = get_internal_image(7335);
            images_gimmickpolepoddoor_2009_1_16[4] = get_internal_image(7339);
            images_gimmickpolepoddoor_2009_1_16[5] = get_internal_image(7340);
            images_gimmickpolepoddoor_2009_1_16[6] = get_internal_image(7341);
            images_gimmickpolepoddoor_2009_1_16[7] = get_internal_image(7342);
            images_gimmickpolepoddoor_2009_1_16[8] = get_internal_image(7343);
            images_gimmickpolepoddoor_2009_1_16[9] = get_internal_image(7335);
            images_gimmickpolepoddoor_2009_1_16[10] = get_internal_image(7344);
            images_gimmickpolepoddoor_2009_1_16[11] = get_internal_image(7346);
        }
        active_flags |= TRANSPARENT;
        animation = WALKING;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickpolepoddoor_2009(int x, int y)
{
    return new (Active::pool.create()) GimmickPolePodDoor_2009(x, y);
}
static Image* images_enemysoundwave_2010_0_0[1];
static Direction direction_enemysoundwave_2010_0_0 = {0, 50, 50, 0, 1, images_enemysoundwave_2010_0_0, 1};
static Image* images_enemysoundwave_2010_0_16[1];
static Direction direction_enemysoundwave_2010_0_16 = {16, 50, 50, 0, 1, images_enemysoundwave_2010_0_16, 1};
static Animation anim_enemysoundwave_2010_0 = {&direction_enemysoundwave_2010_0_0, &direction_enemysoundwave_2010_0_0, &direction_enemysoundwave_2010_0_0, &direction_enemysoundwave_2010_0_0, &direction_enemysoundwave_2010_0_0, &direction_enemysoundwave_2010_0_0, &direction_enemysoundwave_2010_0_0, &direction_enemysoundwave_2010_0_0, NULL, &direction_enemysoundwave_2010_0_16, &direction_enemysoundwave_2010_0_16, &direction_enemysoundwave_2010_0_16, &direction_enemysoundwave_2010_0_16, &direction_enemysoundwave_2010_0_16, &direction_enemysoundwave_2010_0_16, &direction_enemysoundwave_2010_0_16, &direction_enemysoundwave_2010_0_16, &direction_enemysoundwave_2010_0_16, &direction_enemysoundwave_2010_0_16, &direction_enemysoundwave_2010_0_16, &direction_enemysoundwave_2010_0_16, &direction_enemysoundwave_2010_0_16, &direction_enemysoundwave_2010_0_16, &direction_enemysoundwave_2010_0_16, NULL, &direction_enemysoundwave_2010_0_0, &direction_enemysoundwave_2010_0_0, &direction_enemysoundwave_2010_0_0, &direction_enemysoundwave_2010_0_0, &direction_enemysoundwave_2010_0_0, &direction_enemysoundwave_2010_0_0, &direction_enemysoundwave_2010_0_0};
static Animation * anim_array_enemysoundwave_2010[1] = {&anim_enemysoundwave_2010_0};
static Animations anim_enemysoundwave_2010 = {1, &anim_array_enemysoundwave_2010[0]};
static bool anim_enemysoundwave_2010_initialized;
class EnemySoundwave_2010 : public Active
{
public:
    EnemySoundwave_2010(int x, int y) : Active(x, y, EnemySoundwave_2010_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Soundwave", 15);
#endif
        this->animations = &anim_enemysoundwave_2010;
        if (!anim_enemysoundwave_2010_initialized) {
            anim_enemysoundwave_2010_initialized = true;
            images_enemysoundwave_2010_0_0[0] = get_internal_image(1820);
            images_enemysoundwave_2010_0_16[0] = get_internal_image(5419);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(1, -1);
    }
};
FrameObject * create_enemysoundwave_2010(int x, int y)
{
    return new (Active::pool.create()) EnemySoundwave_2010(x, y);
}
class MosaicWall1_2011 : public Backdrop
{
public:
    MosaicWall1_2011(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MosaicWall 1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MOSAICWALL_1
        manager.frame->back_instances[BACK_ID_MOSAICWALL_1].push_back(this);
#endif
        image = get_internal_image(11368);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mosaicwall1_2011(int x, int y)
{
    return new (Backdrop::pool.create()) MosaicWall1_2011(x, y);
}
class MosaicWall2_2012 : public Backdrop
{
public:
    MosaicWall2_2012(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MosaicWall 2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MOSAICWALL_2
        manager.frame->back_instances[BACK_ID_MOSAICWALL_2].push_back(this);
#endif
        image = get_internal_image(11377);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mosaicwall2_2012(int x, int y)
{
    return new (Backdrop::pool.create()) MosaicWall2_2012(x, y);
}
class MallScaleColumn1_2013 : public Backdrop
{
public:
    MallScaleColumn1_2013(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_ScaleColumn 1", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_SCALECOLUMN_1
        manager.frame->back_instances[BACK_ID_MALL_SCALECOLUMN_1].push_back(this);
#endif
        image = get_internal_image(7317);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallscalecolumn1_2013(int x, int y)
{
    return new (Backdrop::pool.create()) MallScaleColumn1_2013(x, y);
}
class MallScaleColumn2_2014 : public Backdrop
{
public:
    MallScaleColumn2_2014(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_ScaleColumn 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_SCALECOLUMN_2
        manager.frame->back_instances[BACK_ID_MALL_SCALECOLUMN_2].push_back(this);
#endif
        image = get_internal_image(11379);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallscalecolumn2_2014(int x, int y)
{
    return new (Backdrop::pool.create()) MallScaleColumn2_2014(x, y);
}
class MallFloor3_2015 : public Backdrop
{
public:
    MallFloor3_2015(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 3", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_3
        manager.frame->back_instances[BACK_ID_MALLFLOOR_3].push_back(this);
#endif
        image = get_internal_image(4891);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_mallfloor3_2015(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor3_2015(x, y);
}
class MallFloor1_2016 : public Backdrop
{
public:
    MallFloor1_2016(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 1", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_1
        manager.frame->back_instances[BACK_ID_MALLFLOOR_1].push_back(this);
#endif
        image = get_internal_image(2812);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_mallfloor1_2016(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor1_2016(x, y);
}
static Image* images_platformstilt1_2017_0_0[1];
static Direction direction_platformstilt1_2017_0_0 = {0, 50, 50, 0, 1, images_platformstilt1_2017_0_0, 1};
static Animation anim_platformstilt1_2017_0 = {&direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, NULL, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0, &direction_platformstilt1_2017_0_0};
static Animation * anim_array_platformstilt1_2017[1] = {&anim_platformstilt1_2017_0};
static Animations anim_platformstilt1_2017 = {1, &anim_array_platformstilt1_2017[0]};
static bool anim_platformstilt1_2017_initialized;
class PlatformStilt1_2017 : public Active
{
public:
    PlatformStilt1_2017(int x, int y) : Active(x, y, PlatformStilt1_2017_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Platform_Stilt 1", 16);
#endif
        this->animations = &anim_platformstilt1_2017;
        if (!anim_platformstilt1_2017_initialized) {
            anim_platformstilt1_2017_initialized = true;
            images_platformstilt1_2017_0_0[0] = get_internal_image(3142);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 8);
    }
};
FrameObject * create_platformstilt1_2017(int x, int y)
{
    return new (Active::pool.create()) PlatformStilt1_2017(x, y);
}
static Image* images_platformstilt2_2018_0_0[1];
static Direction direction_platformstilt2_2018_0_0 = {0, 50, 50, 0, 1, images_platformstilt2_2018_0_0, 1};
static Animation anim_platformstilt2_2018_0 = {&direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, NULL, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0, &direction_platformstilt2_2018_0_0};
static Animation * anim_array_platformstilt2_2018[1] = {&anim_platformstilt2_2018_0};
static Animations anim_platformstilt2_2018 = {1, &anim_array_platformstilt2_2018[0]};
static bool anim_platformstilt2_2018_initialized;
class PlatformStilt2_2018 : public Active
{
public:
    PlatformStilt2_2018(int x, int y) : Active(x, y, PlatformStilt2_2018_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Platform_Stilt 2", 16);
#endif
        this->animations = &anim_platformstilt2_2018;
        if (!anim_platformstilt2_2018_initialized) {
            anim_platformstilt2_2018_initialized = true;
            images_platformstilt2_2018_0_0[0] = get_internal_image(3140);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, -8);
    }
};
FrameObject * create_platformstilt2_2018(int x, int y)
{
    return new (Active::pool.create()) PlatformStilt2_2018(x, y);
}
static Image* images_platformstilt3_2019_0_0[1];
static Direction direction_platformstilt3_2019_0_0 = {0, 50, 50, 0, 1, images_platformstilt3_2019_0_0, 1};
static Animation anim_platformstilt3_2019_0 = {&direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, NULL, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0, &direction_platformstilt3_2019_0_0};
static Animation * anim_array_platformstilt3_2019[1] = {&anim_platformstilt3_2019_0};
static Animations anim_platformstilt3_2019 = {1, &anim_array_platformstilt3_2019[0]};
static bool anim_platformstilt3_2019_initialized;
class PlatformStilt3_2019 : public Active
{
public:
    PlatformStilt3_2019(int x, int y) : Active(x, y, PlatformStilt3_2019_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Platform_Stilt 3", 16);
#endif
        this->animations = &anim_platformstilt3_2019;
        if (!anim_platformstilt3_2019_initialized) {
            anim_platformstilt3_2019_initialized = true;
            images_platformstilt3_2019_0_0[0] = get_internal_image(3140);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, -8);
    }
};
FrameObject * create_platformstilt3_2019(int x, int y)
{
    return new (Active::pool.create()) PlatformStilt3_2019(x, y);
}
static Image* images_platformstilt4_2020_0_0[1];
static Direction direction_platformstilt4_2020_0_0 = {0, 50, 50, 0, 1, images_platformstilt4_2020_0_0, 1};
static Animation anim_platformstilt4_2020_0 = {&direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, NULL, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0, &direction_platformstilt4_2020_0_0};
static Animation * anim_array_platformstilt4_2020[1] = {&anim_platformstilt4_2020_0};
static Animations anim_platformstilt4_2020 = {1, &anim_array_platformstilt4_2020[0]};
static bool anim_platformstilt4_2020_initialized;
class PlatformStilt4_2020 : public Active
{
public:
    PlatformStilt4_2020(int x, int y) : Active(x, y, PlatformStilt4_2020_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Platform_Stilt 4", 16);
#endif
        this->animations = &anim_platformstilt4_2020;
        if (!anim_platformstilt4_2020_initialized) {
            anim_platformstilt4_2020_initialized = true;
            images_platformstilt4_2020_0_0[0] = get_internal_image(3142);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 8);
    }
};
FrameObject * create_platformstilt4_2020(int x, int y)
{
    return new (Active::pool.create()) PlatformStilt4_2020(x, y);
}
static Image* images_arrowlight_2021_0_0[12];
static Direction direction_arrowlight_2021_0_0 = {0, 25, 25, 0, -1, images_arrowlight_2021_0_0, 12};
static Animation anim_arrowlight_2021_0 = {&direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, NULL, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0, &direction_arrowlight_2021_0_0};
static Animation * anim_array_arrowlight_2021[1] = {&anim_arrowlight_2021_0};
static Animations anim_arrowlight_2021 = {1, &anim_array_arrowlight_2021[0]};
static bool anim_arrowlight_2021_initialized;
class ArrowLight_2021 : public Active
{
public:
    ArrowLight_2021(int x, int y) : Active(x, y, ArrowLight_2021_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ArrowLight", 10);
#endif
        this->animations = &anim_arrowlight_2021;
        if (!anim_arrowlight_2021_initialized) {
            anim_arrowlight_2021_initialized = true;
            images_arrowlight_2021_0_0[0] = get_internal_image(1553);
            images_arrowlight_2021_0_0[1] = get_internal_image(1576);
            images_arrowlight_2021_0_0[2] = get_internal_image(1575);
            images_arrowlight_2021_0_0[3] = get_internal_image(1567);
            images_arrowlight_2021_0_0[4] = get_internal_image(1577);
            images_arrowlight_2021_0_0[5] = get_internal_image(1578);
            images_arrowlight_2021_0_0[6] = get_internal_image(1569);
            images_arrowlight_2021_0_0[7] = get_internal_image(1556);
            images_arrowlight_2021_0_0[8] = get_internal_image(1596);
            images_arrowlight_2021_0_0[9] = get_internal_image(1572);
            images_arrowlight_2021_0_0[10] = get_internal_image(1599);
            images_arrowlight_2021_0_0[11] = get_internal_image(1597);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_arrowlight_2021(int x, int y)
{
    return new (Active::pool.create()) ArrowLight_2021(x, y);
}
class MallFloor4_2022 : public Backdrop
{
public:
    MallFloor4_2022(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 4", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_4
        manager.frame->back_instances[BACK_ID_MALLFLOOR_4].push_back(this);
#endif
        image = get_internal_image(4554);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallfloor4_2022(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor4_2022(x, y);
}
class FNStoneTreeBase_2023 : public Backdrop
{
public:
    FNStoneTreeBase_2023(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_StoneTreeBase", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_STONETREEBASE
        manager.frame->back_instances[BACK_ID_FN_STONETREEBASE].push_back(this);
#endif
        image = get_internal_image(23);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnstonetreebase_2023(int x, int y)
{
    return new (Backdrop::pool.create()) FNStoneTreeBase_2023(x, y);
}
class FNGiantTV_2024 : public Backdrop
{
public:
    FNGiantTV_2024(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_GiantTV", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_GIANTTV
        manager.frame->back_instances[BACK_ID_FN_GIANTTV].push_back(this);
#endif
        image = get_internal_image(13198);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fngianttv_2024(int x, int y)
{
    return new (Backdrop::pool.create()) FNGiantTV_2024(x, y);
}
class FNLullaby_2025 : public QuickBackdrop
{
public:
    FNLullaby_2025(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Lullaby", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 320;
        height = 64;
        image = get_internal_image(7766);
        outline = 0;
    }
};
FrameObject * create_fnlullaby_2025(int x, int y)
{
    return new (QuickBackdrop::pool.create()) FNLullaby_2025(x, y);
}
class LabstarPoster_2026 : public Backdrop
{
public:
    LabstarPoster_2026(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("LabstarPoster", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LABSTARPOSTER
        manager.frame->back_instances[BACK_ID_LABSTARPOSTER].push_back(this);
#endif
        image = get_internal_image(7549);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_labstarposter_2026(int x, int y)
{
    return new (Backdrop::pool.create()) LabstarPoster_2026(x, y);
}
