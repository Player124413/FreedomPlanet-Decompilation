#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class RMDungeonBG_1324 : public QuickBackdrop
{
public:
    RMDungeonBG_1324(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_DungeonBG", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 2112;
        height = 1536;
        image = get_internal_image(12391);
        outline = 0;
    }
};
FrameObject * create_rmdungeonbg_1324(int x, int y)
{
    return new (QuickBackdrop::pool.create()) RMDungeonBG_1324(x, y);
}
class RMUpLeftSign_1325 : public Backdrop
{
public:
    RMUpLeftSign_1325(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_UpLeftSign", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_UPLEFTSIGN
        manager.frame->back_instances[BACK_ID_RM_UPLEFTSIGN].push_back(this);
#endif
        image = get_internal_image(3289);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmupleftsign_1325(int x, int y)
{
    return new (Backdrop::pool.create()) RMUpLeftSign_1325(x, y);
}
class LevelLayer116Back_1326 : public Backdrop
{
public:
    LevelLayer116Back_1326(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Layer1_16 back", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_LAYER1_16_BACK
        manager.frame->back_instances[BACK_ID_LEVEL_LAYER1_16_BACK].push_back(this);
#endif
        image = get_internal_image(10538);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_levellayer116back_1326(int x, int y)
{
    return new (Backdrop::pool.create()) LevelLayer116Back_1326(x, y);
}
class Loop1_1327 : public Backdrop
{
public:
    Loop1_1327(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 1", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_1
        manager.frame->back_instances[BACK_ID_LOOP_1].push_back(this);
#endif
        image = get_internal_image(9597);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop1_1327(int x, int y)
{
    return new (Backdrop::pool.create()) Loop1_1327(x, y);
}
class BrickCurve1Back_1328 : public Backdrop
{
public:
    BrickCurve1Back_1328(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick curve 1 back", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_CURVE_1_BACK
        manager.frame->back_instances[BACK_ID_BRICK_CURVE_1_BACK].push_back(this);
#endif
        image = get_internal_image(2838);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_brickcurve1back_1328(int x, int y)
{
    return new (Backdrop::pool.create()) BrickCurve1Back_1328(x, y);
}
class Loop5Back_1329 : public Backdrop
{
public:
    Loop5Back_1329(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 5 back", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_5_BACK
        manager.frame->back_instances[BACK_ID_LOOP_5_BACK].push_back(this);
#endif
        image = get_internal_image(9592);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_loop5back_1329(int x, int y)
{
    return new (Backdrop::pool.create()) Loop5Back_1329(x, y);
}
class ClockBack_1330 : public Backdrop
{
public:
    ClockBack_1330(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Clock back", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CLOCK_BACK
        manager.frame->back_instances[BACK_ID_CLOCK_BACK].push_back(this);
#endif
        image = get_internal_image(25);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_clockback_1330(int x, int y)
{
    return new (Backdrop::pool.create()) ClockBack_1330(x, y);
}
class Loop7Back_1331 : public Backdrop
{
public:
    Loop7Back_1331(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 7 back", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_7_BACK
        manager.frame->back_instances[BACK_ID_LOOP_7_BACK].push_back(this);
#endif
        image = get_internal_image(3265);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_loop7back_1331(int x, int y)
{
    return new (Backdrop::pool.create()) Loop7Back_1331(x, y);
}
class RMEntrywayLeft_1332 : public Backdrop
{
public:
    RMEntrywayLeft_1332(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntrywayLeft", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYWAYLEFT
        manager.frame->back_instances[BACK_ID_RM_ENTRYWAYLEFT].push_back(this);
#endif
        image = get_internal_image(2474);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmentrywayleft_1332(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntrywayLeft_1332(x, y);
}
class SwitchBase_1333 : public Backdrop
{
public:
    SwitchBase_1333(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_Base", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_BASE
        manager.frame->back_instances[BACK_ID_SWITCH_BASE].push_back(this);
#endif
        image = get_internal_image(200);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchbase_1333(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchBase_1333(x, y);
}
class RMEntrywayLeft2_1334 : public Backdrop
{
public:
    RMEntrywayLeft2_1334(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntrywayLeft2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYWAYLEFT2
        manager.frame->back_instances[BACK_ID_RM_ENTRYWAYLEFT2].push_back(this);
#endif
        image = get_internal_image(2470);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmentrywayleft2_1334(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntrywayLeft2_1334(x, y);
}
class Loop7_1335 : public Backdrop
{
public:
    Loop7_1335(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 7", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_7
        manager.frame->back_instances[BACK_ID_LOOP_7].push_back(this);
#endif
        image = get_internal_image(2839);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop7_1335(int x, int y)
{
    return new (Backdrop::pool.create()) Loop7_1335(x, y);
}
class Loop3_1336 : public Backdrop
{
public:
    Loop3_1336(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 3", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_3
        manager.frame->back_instances[BACK_ID_LOOP_3].push_back(this);
#endif
        image = get_internal_image(9595);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop3_1336(int x, int y)
{
    return new (Backdrop::pool.create()) Loop3_1336(x, y);
}
class Loop5_1337 : public Backdrop
{
public:
    Loop5_1337(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 5", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_5
        manager.frame->back_instances[BACK_ID_LOOP_5].push_back(this);
#endif
        image = get_internal_image(2847);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop5_1337(int x, int y)
{
    return new (Backdrop::pool.create()) Loop5_1337(x, y);
}
class Loop4_1338 : public Backdrop
{
public:
    Loop4_1338(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 4", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_4
        manager.frame->back_instances[BACK_ID_LOOP_4].push_back(this);
#endif
        image = get_internal_image(9593);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop4_1338(int x, int y)
{
    return new (Backdrop::pool.create()) Loop4_1338(x, y);
}
class Loop2_1339 : public Backdrop
{
public:
    Loop2_1339(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 2", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_2
        manager.frame->back_instances[BACK_ID_LOOP_2].push_back(this);
#endif
        image = get_internal_image(9596);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop2_1339(int x, int y)
{
    return new (Backdrop::pool.create()) Loop2_1339(x, y);
}
class Loop6_1340 : public Backdrop
{
public:
    Loop6_1340(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 6", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_6
        manager.frame->back_instances[BACK_ID_LOOP_6].push_back(this);
#endif
        image = get_internal_image(9602);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop6_1340(int x, int y)
{
    return new (Backdrop::pool.create()) Loop6_1340(x, y);
}
class Loop6Down_1341 : public Backdrop
{
public:
    Loop6Down_1341(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 6 down", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_6_DOWN
        manager.frame->back_instances[BACK_ID_LOOP_6_DOWN].push_back(this);
#endif
        image = get_internal_image(2834);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop6down_1341(int x, int y)
{
    return new (Backdrop::pool.create()) Loop6Down_1341(x, y);
}
class Loop8_1342 : public Backdrop
{
public:
    Loop8_1342(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 8", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_8
        manager.frame->back_instances[BACK_ID_LOOP_8].push_back(this);
#endif
        image = get_internal_image(10515);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop8_1342(int x, int y)
{
    return new (Backdrop::pool.create()) Loop8_1342(x, y);
}
class BrickCurve1_1343 : public Backdrop
{
public:
    BrickCurve1_1343(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick curve 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_CURVE_1
        manager.frame->back_instances[BACK_ID_BRICK_CURVE_1].push_back(this);
#endif
        image = get_internal_image(2836);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_brickcurve1_1343(int x, int y)
{
    return new (Backdrop::pool.create()) BrickCurve1_1343(x, y);
}
class RMBrickCurve2_1344 : public Backdrop
{
public:
    RMBrickCurve2_1344(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BrickCurve2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICKCURVE2
        manager.frame->back_instances[BACK_ID_RM_BRICKCURVE2].push_back(this);
#endif
        image = get_internal_image(2384);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmbrickcurve2_1344(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrickCurve2_1344(x, y);
}
class Backdrop3_1345 : public Backdrop
{
public:
    Backdrop3_1345(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_3
        manager.frame->back_instances[BACK_ID_BACKDROP_3].push_back(this);
#endif
        image = get_internal_image(3211);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop3_1345(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop3_1345(x, y);
}
class Backdrop_1346 : public Backdrop
{
public:
    Backdrop_1346(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(1295);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_1346(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_1346(x, y);
}
class Backdrop2_1347 : public Backdrop
{
public:
    Backdrop2_1347(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_2
        manager.frame->back_instances[BACK_ID_BACKDROP_2].push_back(this);
#endif
        image = get_internal_image(1294);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop2_1347(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop2_1347(x, y);
}
class Brick23_1348 : public Backdrop
{
public:
    Brick23_1348(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick 23", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_23
        manager.frame->back_instances[BACK_ID_BRICK_23].push_back(this);
#endif
        image = get_internal_image(7214);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_brick23_1348(int x, int y)
{
    return new (Backdrop::pool.create()) Brick23_1348(x, y);
}
class BrickCurve4Back_1349 : public Backdrop
{
public:
    BrickCurve4Back_1349(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick curve 4 back", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_CURVE_4_BACK
        manager.frame->back_instances[BACK_ID_BRICK_CURVE_4_BACK].push_back(this);
#endif
        image = get_internal_image(3139);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_brickcurve4back_1349(int x, int y)
{
    return new (Backdrop::pool.create()) BrickCurve4Back_1349(x, y);
}
class RMBrickCurve3_1350 : public Backdrop
{
public:
    RMBrickCurve3_1350(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BrickCurve3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICKCURVE3
        manager.frame->back_instances[BACK_ID_RM_BRICKCURVE3].push_back(this);
#endif
        image = get_internal_image(10537);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmbrickcurve3_1350(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrickCurve3_1350(x, y);
}
class Loop9_1351 : public Backdrop
{
public:
    Loop9_1351(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 9", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_9
        manager.frame->back_instances[BACK_ID_LOOP_9].push_back(this);
#endif
        image = get_internal_image(2506);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop9_1351(int x, int y)
{
    return new (Backdrop::pool.create()) Loop9_1351(x, y);
}
class BrickCurve4_1352 : public Backdrop
{
public:
    BrickCurve4_1352(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick curve 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_CURVE_4
        manager.frame->back_instances[BACK_ID_BRICK_CURVE_4].push_back(this);
#endif
        image = get_internal_image(47);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_brickcurve4_1352(int x, int y)
{
    return new (Backdrop::pool.create()) BrickCurve4_1352(x, y);
}
class GimmickAxleTunnelBack_1353 : public Backdrop
{
public:
    GimmickAxleTunnelBack_1353(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Gimmick_AxleTunnelBack", 22);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GIMMICK_AXLETUNNELBACK
        manager.frame->back_instances[BACK_ID_GIMMICK_AXLETUNNELBACK].push_back(this);
#endif
        image = get_internal_image(2846);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_gimmickaxletunnelback_1353(int x, int y)
{
    return new (Backdrop::pool.create()) GimmickAxleTunnelBack_1353(x, y);
}
class Brick22_1354 : public Backdrop
{
public:
    Brick22_1354(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick 22", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_22
        manager.frame->back_instances[BACK_ID_BRICK_22].push_back(this);
#endif
        image = get_internal_image(5343);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_brick22_1354(int x, int y)
{
    return new (Backdrop::pool.create()) Brick22_1354(x, y);
}
class SwitchBase2_1355 : public Backdrop
{
public:
    SwitchBase2_1355(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_Base 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_BASE_2
        manager.frame->back_instances[BACK_ID_SWITCH_BASE_2].push_back(this);
#endif
        image = get_internal_image(2114);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchbase2_1355(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchBase2_1355(x, y);
}
static Image* images_levellayer101_1356_0_0[1];
static Direction direction_levellayer101_1356_0_0 = {0, 50, 50, 0, 1, images_levellayer101_1356_0_0, 1};
static Animation anim_levellayer101_1356_0 = {&direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, NULL, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0, &direction_levellayer101_1356_0_0};
static Animation * anim_array_levellayer101_1356[1] = {&anim_levellayer101_1356_0};
static Animations anim_levellayer101_1356 = {1, &anim_array_levellayer101_1356[0]};
static bool anim_levellayer101_1356_initialized;
class LevelLayer101_1356 : public Active
{
public:
    LevelLayer101_1356(int x, int y) : Active(x, y, LevelLayer101_1356_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_01", 15);
#endif
        this->animations = &anim_levellayer101_1356;
        if (!anim_levellayer101_1356_initialized) {
            anim_levellayer101_1356_initialized = true;
            images_levellayer101_1356_0_0[0] = get_internal_image(11582);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellayer101_1356(int x, int y)
{
    return new (Active::pool.create()) LevelLayer101_1356(x, y);
}
static Image* images_objectjumppad_1357_0_0[1];
static Direction direction_objectjumppad_1357_0_0 = {0, 25, 25, 0, -1, images_objectjumppad_1357_0_0, 1};
static Image* images_objectjumppad_1357_0_1[4];
static Direction direction_objectjumppad_1357_0_1 = {1, 25, 25, 0, -1, images_objectjumppad_1357_0_1, 4};
static Image* images_objectjumppad_1357_0_2[1];
static Direction direction_objectjumppad_1357_0_2 = {2, 25, 25, 0, -1, images_objectjumppad_1357_0_2, 1};
static Animation anim_objectjumppad_1357_0 = {&direction_objectjumppad_1357_0_0, &direction_objectjumppad_1357_0_1, &direction_objectjumppad_1357_0_2, &direction_objectjumppad_1357_0_2, &direction_objectjumppad_1357_0_2, &direction_objectjumppad_1357_0_2, &direction_objectjumppad_1357_0_2, &direction_objectjumppad_1357_0_2, &direction_objectjumppad_1357_0_2, &direction_objectjumppad_1357_0_2, &direction_objectjumppad_1357_0_2, &direction_objectjumppad_1357_0_2, &direction_objectjumppad_1357_0_2, &direction_objectjumppad_1357_0_2, &direction_objectjumppad_1357_0_2, &direction_objectjumppad_1357_0_2, &direction_objectjumppad_1357_0_2, NULL, &direction_objectjumppad_1357_0_0, &direction_objectjumppad_1357_0_0, &direction_objectjumppad_1357_0_0, &direction_objectjumppad_1357_0_0, &direction_objectjumppad_1357_0_0, &direction_objectjumppad_1357_0_0, &direction_objectjumppad_1357_0_0, &direction_objectjumppad_1357_0_0, &direction_objectjumppad_1357_0_0, &direction_objectjumppad_1357_0_0, &direction_objectjumppad_1357_0_0, &direction_objectjumppad_1357_0_0, &direction_objectjumppad_1357_0_0, &direction_objectjumppad_1357_0_0};
static Animation * anim_array_objectjumppad_1357[1] = {&anim_objectjumppad_1357_0};
static Animations anim_objectjumppad_1357 = {1, &anim_array_objectjumppad_1357[0]};
static bool anim_objectjumppad_1357_initialized;
class ObjectJumppad_1357 : public Active
{
public:
    ObjectJumppad_1357(int x, int y) : Active(x, y, ObjectJumppad_1357_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Jumppad", 14);
#endif
        this->animations = &anim_objectjumppad_1357;
        if (!anim_objectjumppad_1357_initialized) {
            anim_objectjumppad_1357_initialized = true;
            images_objectjumppad_1357_0_0[0] = get_internal_image(4914);
            images_objectjumppad_1357_0_1[0] = get_internal_image(4924);
            images_objectjumppad_1357_0_1[1] = get_internal_image(4931);
            images_objectjumppad_1357_0_1[2] = get_internal_image(4935);
            images_objectjumppad_1357_0_1[3] = get_internal_image(4937);
            images_objectjumppad_1357_0_2[0] = get_internal_image(4914);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectjumppad_1357(int x, int y)
{
    return new (Active::pool.create()) ObjectJumppad_1357(x, y);
}
static Image* images_levellayer1loop01_1358_0_0[1];
static Direction direction_levellayer1loop01_1358_0_0 = {0, 50, 50, 0, 1, images_levellayer1loop01_1358_0_0, 1};
static Animation anim_levellayer1loop01_1358_0 = {&direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, NULL, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0, &direction_levellayer1loop01_1358_0_0};
static Animation * anim_array_levellayer1loop01_1358[1] = {&anim_levellayer1loop01_1358_0};
static Animations anim_levellayer1loop01_1358 = {1, &anim_array_levellayer1loop01_1358[0]};
static bool anim_levellayer1loop01_1358_initialized;
class LevelLayer1Loop01_1358 : public Active
{
public:
    LevelLayer1Loop01_1358(int x, int y) : Active(x, y, LevelLayer1Loop01_1358_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_Loop01", 19);
#endif
        this->animations = &anim_levellayer1loop01_1358;
        if (!anim_levellayer1loop01_1358_initialized) {
            anim_levellayer1loop01_1358_initialized = true;
            images_levellayer1loop01_1358_0_0[0] = get_internal_image(10539);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer1loop01_1358(int x, int y)
{
    return new (Active::pool.create()) LevelLayer1Loop01_1358(x, y);
}
static Image* images_levellayer1loop02_1359_0_0[1];
static Direction direction_levellayer1loop02_1359_0_0 = {0, 50, 50, 0, 1, images_levellayer1loop02_1359_0_0, 1};
static Animation anim_levellayer1loop02_1359_0 = {&direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, NULL, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0, &direction_levellayer1loop02_1359_0_0};
static Animation * anim_array_levellayer1loop02_1359[1] = {&anim_levellayer1loop02_1359_0};
static Animations anim_levellayer1loop02_1359 = {1, &anim_array_levellayer1loop02_1359[0]};
static bool anim_levellayer1loop02_1359_initialized;
class LevelLayer1Loop02_1359 : public Active
{
public:
    LevelLayer1Loop02_1359(int x, int y) : Active(x, y, LevelLayer1Loop02_1359_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_Loop02", 19);
#endif
        this->animations = &anim_levellayer1loop02_1359;
        if (!anim_levellayer1loop02_1359_initialized) {
            anim_levellayer1loop02_1359_initialized = true;
            images_levellayer1loop02_1359_0_0[0] = get_internal_image(9595);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer1loop02_1359(int x, int y)
{
    return new (Active::pool.create()) LevelLayer1Loop02_1359(x, y);
}
static Image* images_levellayer116_1360_0_0[1];
static Direction direction_levellayer116_1360_0_0 = {0, 50, 50, 0, 1, images_levellayer116_1360_0_0, 1};
static Animation anim_levellayer116_1360_0 = {&direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, NULL, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0, &direction_levellayer116_1360_0_0};
static Animation * anim_array_levellayer116_1360[1] = {&anim_levellayer116_1360_0};
static Animations anim_levellayer116_1360 = {1, &anim_array_levellayer116_1360[0]};
static bool anim_levellayer116_1360_initialized;
class LevelLayer116_1360 : public Active
{
public:
    LevelLayer116_1360(int x, int y) : Active(x, y, LevelLayer116_1360_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_16", 15);
#endif
        this->animations = &anim_levellayer116_1360;
        if (!anim_levellayer116_1360_initialized) {
            anim_levellayer116_1360_initialized = true;
            images_levellayer116_1360_0_0[0] = get_internal_image(2837);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer116_1360(int x, int y)
{
    return new (Active::pool.create()) LevelLayer116_1360(x, y);
}
static Image* images_levellayer001_1361_0_0[1];
static Direction direction_levellayer001_1361_0_0 = {0, 50, 50, 0, 1, images_levellayer001_1361_0_0, 1};
static Animation anim_levellayer001_1361_0 = {&direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, NULL, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0, &direction_levellayer001_1361_0_0};
static Animation * anim_array_levellayer001_1361[1] = {&anim_levellayer001_1361_0};
static Animations anim_levellayer001_1361 = {1, &anim_array_levellayer001_1361[0]};
static bool anim_levellayer001_1361_initialized;
class LevelLayer001_1361 : public Active
{
public:
    LevelLayer001_1361(int x, int y) : Active(x, y, LevelLayer001_1361_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_01", 15);
#endif
        this->animations = &anim_levellayer001_1361;
        if (!anim_levellayer001_1361_initialized) {
            anim_levellayer001_1361_initialized = true;
            images_levellayer001_1361_0_0[0] = get_internal_image(2104);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellayer001_1361(int x, int y)
{
    return new (Active::pool.create()) LevelLayer001_1361(x, y);
}
static Image* images_levellayer02_1362_0_0[1];
static Direction direction_levellayer02_1362_0_0 = {0, 50, 50, 0, 1, images_levellayer02_1362_0_0, 1};
static Animation anim_levellayer02_1362_0 = {&direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, NULL, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0, &direction_levellayer02_1362_0_0};
static Animation * anim_array_levellayer02_1362[1] = {&anim_levellayer02_1362_0};
static Animations anim_levellayer02_1362 = {1, &anim_array_levellayer02_1362[0]};
static bool anim_levellayer02_1362_initialized;
class LevelLayer02_1362 : public Active
{
public:
    LevelLayer02_1362(int x, int y) : Active(x, y, LevelLayer02_1362_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_ 2", 15);
#endif
        this->animations = &anim_levellayer02_1362;
        if (!anim_levellayer02_1362_initialized) {
            anim_levellayer02_1362_initialized = true;
            images_levellayer02_1362_0_0[0] = get_internal_image(6967);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellayer02_1362(int x, int y)
{
    return new (Active::pool.create()) LevelLayer02_1362(x, y);
}
static Image* images_layerchangeswitch2_1363_0_0[1];
static Direction direction_layerchangeswitch2_1363_0_0 = {0, 50, 50, 0, 1, images_layerchangeswitch2_1363_0_0, 1};
static Animation anim_layerchangeswitch2_1363_0 = {&direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, NULL, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0, &direction_layerchangeswitch2_1363_0_0};
static Animation * anim_array_layerchangeswitch2_1363[1] = {&anim_layerchangeswitch2_1363_0};
static Animations anim_layerchangeswitch2_1363 = {1, &anim_array_layerchangeswitch2_1363[0]};
static bool anim_layerchangeswitch2_1363_initialized;
class LayerChangeSwitch2_1363 : public Active
{
public:
    LayerChangeSwitch2_1363(int x, int y) : Active(x, y, LayerChangeSwitch2_1363_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LayerChange_Switch 2", 20);
#endif
        set_visible(false);
        this->animations = &anim_layerchangeswitch2_1363;
        if (!anim_layerchangeswitch2_1363_initialized) {
            anim_layerchangeswitch2_1363_initialized = true;
            images_layerchangeswitch2_1363_0_0[0] = get_internal_image(2841);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_layerchangeswitch2_1363(int x, int y)
{
    return new (Active::pool.create()) LayerChangeSwitch2_1363(x, y);
}
static Image* images_gimmickrelicflippanel_1364_0_0[1];
static Direction direction_gimmickrelicflippanel_1364_0_0 = {0, 50, 50, 0, 1, images_gimmickrelicflippanel_1364_0_0, 1};
static Animation anim_gimmickrelicflippanel_1364_0 = {&direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, NULL, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0, &direction_gimmickrelicflippanel_1364_0_0};
static Animation * anim_array_gimmickrelicflippanel_1364[1] = {&anim_gimmickrelicflippanel_1364_0};
static Animations anim_gimmickrelicflippanel_1364 = {1, &anim_array_gimmickrelicflippanel_1364[0]};
static bool anim_gimmickrelicflippanel_1364_initialized;
class GimmickRelicFlipPanel_1364 : public Active
{
public:
    GimmickRelicFlipPanel_1364(int x, int y) : Active(x, y, GimmickRelicFlipPanel_1364_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_RelicFlipPanel", 22);
#endif
        this->animations = &anim_gimmickrelicflippanel_1364;
        if (!anim_gimmickrelicflippanel_1364_initialized) {
            anim_gimmickrelicflippanel_1364_initialized = true;
            images_gimmickrelicflippanel_1364_0_0[0] = get_internal_image(9372);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrelicflippanel_1364(int x, int y)
{
    return new (Active::pool.create()) GimmickRelicFlipPanel_1364(x, y);
}
static Image* images_levellayer0loop04_1365_0_0[1];
static Direction direction_levellayer0loop04_1365_0_0 = {0, 50, 50, 0, 1, images_levellayer0loop04_1365_0_0, 1};
static Animation anim_levellayer0loop04_1365_0 = {&direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, NULL, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0, &direction_levellayer0loop04_1365_0_0};
static Animation * anim_array_levellayer0loop04_1365[1] = {&anim_levellayer0loop04_1365_0};
static Animations anim_levellayer0loop04_1365 = {1, &anim_array_levellayer0loop04_1365[0]};
static bool anim_levellayer0loop04_1365_initialized;
class LevelLayer0Loop04_1365 : public Active
{
public:
    LevelLayer0Loop04_1365(int x, int y) : Active(x, y, LevelLayer0Loop04_1365_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_Loop04", 19);
#endif
        this->animations = &anim_levellayer0loop04_1365;
        if (!anim_levellayer0loop04_1365_initialized) {
            anim_levellayer0loop04_1365_initialized = true;
            images_levellayer0loop04_1365_0_0[0] = get_internal_image(2848);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer0loop04_1365(int x, int y)
{
    return new (Active::pool.create()) LevelLayer0Loop04_1365(x, y);
}
static Image* images_gimmickrelicflippanel2_1366_0_0[1];
static Direction direction_gimmickrelicflippanel2_1366_0_0 = {0, 50, 50, 0, 1, images_gimmickrelicflippanel2_1366_0_0, 1};
static Animation anim_gimmickrelicflippanel2_1366_0 = {&direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, NULL, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0, &direction_gimmickrelicflippanel2_1366_0_0};
static Animation * anim_array_gimmickrelicflippanel2_1366[1] = {&anim_gimmickrelicflippanel2_1366_0};
static Animations anim_gimmickrelicflippanel2_1366 = {1, &anim_array_gimmickrelicflippanel2_1366[0]};
static bool anim_gimmickrelicflippanel2_1366_initialized;
class GimmickRelicFlipPanel2_1366 : public Active
{
public:
    GimmickRelicFlipPanel2_1366(int x, int y) : Active(x, y, GimmickRelicFlipPanel2_1366_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RelicFlipPanel 2", 24);
#endif
        set_visible(false);
        this->animations = &anim_gimmickrelicflippanel2_1366;
        if (!anim_gimmickrelicflippanel2_1366_initialized) {
            anim_gimmickrelicflippanel2_1366_initialized = true;
            images_gimmickrelicflippanel2_1366_0_0[0] = get_internal_image(3212);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrelicflippanel2_1366(int x, int y)
{
    return new (Active::pool.create()) GimmickRelicFlipPanel2_1366(x, y);
}
static Image* images_gimmickrelicflippanel3_1367_0_0[1];
static Direction direction_gimmickrelicflippanel3_1367_0_0 = {0, 50, 50, 0, 1, images_gimmickrelicflippanel3_1367_0_0, 1};
static Animation anim_gimmickrelicflippanel3_1367_0 = {&direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, NULL, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0, &direction_gimmickrelicflippanel3_1367_0_0};
static Animation * anim_array_gimmickrelicflippanel3_1367[1] = {&anim_gimmickrelicflippanel3_1367_0};
static Animations anim_gimmickrelicflippanel3_1367 = {1, &anim_array_gimmickrelicflippanel3_1367[0]};
static bool anim_gimmickrelicflippanel3_1367_initialized;
class GimmickRelicFlipPanel3_1367 : public Active
{
public:
    GimmickRelicFlipPanel3_1367(int x, int y) : Active(x, y, GimmickRelicFlipPanel3_1367_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RelicFlipPanel 3", 24);
#endif
        set_visible(false);
        this->animations = &anim_gimmickrelicflippanel3_1367;
        if (!anim_gimmickrelicflippanel3_1367_initialized) {
            anim_gimmickrelicflippanel3_1367_initialized = true;
            images_gimmickrelicflippanel3_1367_0_0[0] = get_internal_image(3138);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrelicflippanel3_1367(int x, int y)
{
    return new (Active::pool.create()) GimmickRelicFlipPanel3_1367(x, y);
}
static Image* images_gimmickrelicflippanel4_1368_0_0[1];
static Direction direction_gimmickrelicflippanel4_1368_0_0 = {0, 50, 50, 0, 1, images_gimmickrelicflippanel4_1368_0_0, 1};
static Animation anim_gimmickrelicflippanel4_1368_0 = {&direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, NULL, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0, &direction_gimmickrelicflippanel4_1368_0_0};
static Animation * anim_array_gimmickrelicflippanel4_1368[1] = {&anim_gimmickrelicflippanel4_1368_0};
static Animations anim_gimmickrelicflippanel4_1368 = {1, &anim_array_gimmickrelicflippanel4_1368[0]};
static bool anim_gimmickrelicflippanel4_1368_initialized;
class GimmickRelicFlipPanel4_1368 : public Active
{
public:
    GimmickRelicFlipPanel4_1368(int x, int y) : Active(x, y, GimmickRelicFlipPanel4_1368_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RelicFlipPanel 4", 24);
#endif
        set_visible(false);
        this->animations = &anim_gimmickrelicflippanel4_1368;
        if (!anim_gimmickrelicflippanel4_1368_initialized) {
            anim_gimmickrelicflippanel4_1368_initialized = true;
            images_gimmickrelicflippanel4_1368_0_0[0] = get_internal_image(3235);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrelicflippanel4_1368(int x, int y)
{
    return new (Active::pool.create()) GimmickRelicFlipPanel4_1368(x, y);
}
static Image* images_clockdial1_1369_0_0[1];
static Direction direction_clockdial1_1369_0_0 = {0, 50, 50, 0, 1, images_clockdial1_1369_0_0, 1};
static Animation anim_clockdial1_1369_0 = {&direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, NULL, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0, &direction_clockdial1_1369_0_0};
static Animation * anim_array_clockdial1_1369[1] = {&anim_clockdial1_1369_0};
static Animations anim_clockdial1_1369 = {1, &anim_array_clockdial1_1369[0]};
static bool anim_clockdial1_1369_initialized;
class ClockDial1_1369 : public Active
{
public:
    ClockDial1_1369(int x, int y) : Active(x, y, ClockDial1_1369_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Clock dial 1", 12);
#endif
        this->animations = &anim_clockdial1_1369;
        if (!anim_clockdial1_1369_initialized) {
            anim_clockdial1_1369_initialized = true;
            images_clockdial1_1369_0_0[0] = get_internal_image(9571);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_clockdial1_1369(int x, int y)
{
    return new (Active::pool.create()) ClockDial1_1369(x, y);
}
static Image* images_clockdial2_1370_0_0[1];
static Direction direction_clockdial2_1370_0_0 = {0, 50, 50, 0, 1, images_clockdial2_1370_0_0, 1};
static Animation anim_clockdial2_1370_0 = {&direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, NULL, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0, &direction_clockdial2_1370_0_0};
static Animation * anim_array_clockdial2_1370[1] = {&anim_clockdial2_1370_0};
static Animations anim_clockdial2_1370 = {1, &anim_array_clockdial2_1370[0]};
static bool anim_clockdial2_1370_initialized;
class ClockDial2_1370 : public Active
{
public:
    ClockDial2_1370(int x, int y) : Active(x, y, ClockDial2_1370_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Clock dial 2", 12);
#endif
        this->animations = &anim_clockdial2_1370;
        if (!anim_clockdial2_1370_initialized) {
            anim_clockdial2_1370_initialized = true;
            images_clockdial2_1370_0_0[0] = get_internal_image(9570);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_clockdial2_1370(int x, int y)
{
    return new (Active::pool.create()) ClockDial2_1370(x, y);
}
static Image* images_gimmickhangingmovingsensor2_1371_0_0[1];
static Direction direction_gimmickhangingmovingsensor2_1371_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingmovingsensor2_1371_0_0, 1};
static Animation anim_gimmickhangingmovingsensor2_1371_0 = {&direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, NULL, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0, &direction_gimmickhangingmovingsensor2_1371_0_0};
static Animation * anim_array_gimmickhangingmovingsensor2_1371[1] = {&anim_gimmickhangingmovingsensor2_1371_0};
static Animations anim_gimmickhangingmovingsensor2_1371 = {1, &anim_array_gimmickhangingmovingsensor2_1371[0]};
static bool anim_gimmickhangingmovingsensor2_1371_initialized;
class GimmickHangingMovingSensor2_1371 : public Active
{
public:
    GimmickHangingMovingSensor2_1371(int x, int y) : Active(x, y, GimmickHangingMovingSensor2_1371_type)
    {
        // qualifiers: 20, 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Sensor 2", 30);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingmovingsensor2_1371;
        if (!anim_gimmickhangingmovingsensor2_1371_initialized) {
            anim_gimmickhangingmovingsensor2_1371_initialized = true;
            images_gimmickhangingmovingsensor2_1371_0_0[0] = get_internal_image(533);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 88);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickhangingmovingsensor2_1371(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingSensor2_1371(x, y);
}
static Image* images_gimmickhangingmovingbar2_1372_0_0[4];
static Direction direction_gimmickhangingmovingbar2_1372_0_0 = {0, 50, 50, 0, -1, images_gimmickhangingmovingbar2_1372_0_0, 4};
static Animation anim_gimmickhangingmovingbar2_1372_0 = {&direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, NULL, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0, &direction_gimmickhangingmovingbar2_1372_0_0};
static Animation * anim_array_gimmickhangingmovingbar2_1372[1] = {&anim_gimmickhangingmovingbar2_1372_0};
static Animations anim_gimmickhangingmovingbar2_1372 = {1, &anim_array_gimmickhangingmovingbar2_1372[0]};
static bool anim_gimmickhangingmovingbar2_1372_initialized;
class GimmickHangingMovingBar2_1372 : public Active
{
public:
    GimmickHangingMovingBar2_1372(int x, int y) : Active(x, y, GimmickHangingMovingBar2_1372_type)
    {
        // qualifiers: 20
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Bar 2", 27);
#endif
        this->animations = &anim_gimmickhangingmovingbar2_1372;
        if (!anim_gimmickhangingmovingbar2_1372_initialized) {
            anim_gimmickhangingmovingbar2_1372_initialized = true;
            images_gimmickhangingmovingbar2_1372_0_0[0] = get_internal_image(13177);
            images_gimmickhangingmovingbar2_1372_0_0[1] = get_internal_image(13178);
            images_gimmickhangingmovingbar2_1372_0_0[2] = get_internal_image(13179);
            images_gimmickhangingmovingbar2_1372_0_0[3] = get_internal_image(13180);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 88);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickhangingmovingbar2_1372(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingBar2_1372(x, y);
}
static Image* images_minibossgolempiece2_1373_0_0[1];
static Direction direction_minibossgolempiece2_1373_0_0 = {0, 50, 50, 0, 1, images_minibossgolempiece2_1373_0_0, 1};
static Animation anim_minibossgolempiece2_1373_0 = {&direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, NULL, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0, &direction_minibossgolempiece2_1373_0_0};
static Animation * anim_array_minibossgolempiece2_1373[1] = {&anim_minibossgolempiece2_1373_0};
static Animations anim_minibossgolempiece2_1373 = {1, &anim_array_minibossgolempiece2_1373[0]};
static bool anim_minibossgolempiece2_1373_initialized;
class MinibossGolemPiece2_1373 : public Active
{
public:
    MinibossGolemPiece2_1373(int x, int y) : Active(x, y, MinibossGolemPiece2_1373_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Miniboss_GolemPiece 2", 21);
#endif
        this->animations = &anim_minibossgolempiece2_1373;
        if (!anim_minibossgolempiece2_1373_initialized) {
            anim_minibossgolempiece2_1373_initialized = true;
            images_minibossgolempiece2_1373_0_0[0] = get_internal_image(10552);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossgolempiece2_1373(int x, int y)
{
    return new (Active::pool.create()) MinibossGolemPiece2_1373(x, y);
}
static Image* images_minibossgolempiece1_1374_0_0[1];
static Direction direction_minibossgolempiece1_1374_0_0 = {0, 50, 50, 0, 1, images_minibossgolempiece1_1374_0_0, 1};
static Animation anim_minibossgolempiece1_1374_0 = {&direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, NULL, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0, &direction_minibossgolempiece1_1374_0_0};
static Animation * anim_array_minibossgolempiece1_1374[1] = {&anim_minibossgolempiece1_1374_0};
static Animations anim_minibossgolempiece1_1374 = {1, &anim_array_minibossgolempiece1_1374[0]};
static bool anim_minibossgolempiece1_1374_initialized;
class MinibossGolemPiece1_1374 : public Active
{
public:
    MinibossGolemPiece1_1374(int x, int y) : Active(x, y, MinibossGolemPiece1_1374_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Miniboss_GolemPiece 1", 21);
#endif
        this->animations = &anim_minibossgolempiece1_1374;
        if (!anim_minibossgolempiece1_1374_initialized) {
            anim_minibossgolempiece1_1374_initialized = true;
            images_minibossgolempiece1_1374_0_0[0] = get_internal_image(10552);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossgolempiece1_1374(int x, int y)
{
    return new (Active::pool.create()) MinibossGolemPiece1_1374(x, y);
}
static Image* images_minibossgolem2_1375_0_0[1];
static Direction direction_minibossgolem2_1375_0_0 = {0, 50, 50, 0, 1, images_minibossgolem2_1375_0_0, 1};
static Image* images_minibossgolem2_1375_0_1[1];
static Direction direction_minibossgolem2_1375_0_1 = {1, 50, 50, 0, 1, images_minibossgolem2_1375_0_1, 1};
static Animation anim_minibossgolem2_1375_0 = {&direction_minibossgolem2_1375_0_0, &direction_minibossgolem2_1375_0_1, &direction_minibossgolem2_1375_0_1, &direction_minibossgolem2_1375_0_1, &direction_minibossgolem2_1375_0_1, &direction_minibossgolem2_1375_0_1, &direction_minibossgolem2_1375_0_1, &direction_minibossgolem2_1375_0_1, &direction_minibossgolem2_1375_0_1, &direction_minibossgolem2_1375_0_1, &direction_minibossgolem2_1375_0_1, &direction_minibossgolem2_1375_0_1, &direction_minibossgolem2_1375_0_1, &direction_minibossgolem2_1375_0_1, &direction_minibossgolem2_1375_0_1, &direction_minibossgolem2_1375_0_1, &direction_minibossgolem2_1375_0_1, &direction_minibossgolem2_1375_0_0, &direction_minibossgolem2_1375_0_0, &direction_minibossgolem2_1375_0_0, &direction_minibossgolem2_1375_0_0, &direction_minibossgolem2_1375_0_0, &direction_minibossgolem2_1375_0_0, &direction_minibossgolem2_1375_0_0, &direction_minibossgolem2_1375_0_0, &direction_minibossgolem2_1375_0_0, &direction_minibossgolem2_1375_0_0, &direction_minibossgolem2_1375_0_0, &direction_minibossgolem2_1375_0_0, &direction_minibossgolem2_1375_0_0, &direction_minibossgolem2_1375_0_0, &direction_minibossgolem2_1375_0_0};
static Animation * anim_array_minibossgolem2_1375[1] = {&anim_minibossgolem2_1375_0};
static Animations anim_minibossgolem2_1375 = {1, &anim_array_minibossgolem2_1375[0]};
static bool anim_minibossgolem2_1375_initialized;
class MinibossGolem2_1375 : public Active
{
public:
    MinibossGolem2_1375(int x, int y) : Active(x, y, MinibossGolem2_1375_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_Golem 2", 16);
#endif
        set_visible(false);
        this->animations = &anim_minibossgolem2_1375;
        if (!anim_minibossgolem2_1375_initialized) {
            anim_minibossgolem2_1375_initialized = true;
            images_minibossgolem2_1375_0_0[0] = get_internal_image(2522);
            images_minibossgolem2_1375_0_1[0] = get_internal_image(10546);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_minibossgolem2_1375(int x, int y)
{
    return new (Active::pool.create()) MinibossGolem2_1375(x, y);
}
static Image* images_minibossgolem_1376_0_0[1];
static Direction direction_minibossgolem_1376_0_0 = {0, 50, 50, 0, 1, images_minibossgolem_1376_0_0, 1};
static Image* images_minibossgolem_1376_0_8[1];
static Direction direction_minibossgolem_1376_0_8 = {8, 50, 50, 0, 1, images_minibossgolem_1376_0_8, 1};
static Animation anim_minibossgolem_1376_0 = {&direction_minibossgolem_1376_0_0, &direction_minibossgolem_1376_0_0, &direction_minibossgolem_1376_0_0, &direction_minibossgolem_1376_0_0, NULL, &direction_minibossgolem_1376_0_8, &direction_minibossgolem_1376_0_8, &direction_minibossgolem_1376_0_8, &direction_minibossgolem_1376_0_8, &direction_minibossgolem_1376_0_8, &direction_minibossgolem_1376_0_8, &direction_minibossgolem_1376_0_8, &direction_minibossgolem_1376_0_8, &direction_minibossgolem_1376_0_8, &direction_minibossgolem_1376_0_8, &direction_minibossgolem_1376_0_8, &direction_minibossgolem_1376_0_8, &direction_minibossgolem_1376_0_8, &direction_minibossgolem_1376_0_8, &direction_minibossgolem_1376_0_8, NULL, &direction_minibossgolem_1376_0_0, &direction_minibossgolem_1376_0_0, &direction_minibossgolem_1376_0_0, &direction_minibossgolem_1376_0_0, &direction_minibossgolem_1376_0_0, &direction_minibossgolem_1376_0_0, &direction_minibossgolem_1376_0_0, &direction_minibossgolem_1376_0_0, &direction_minibossgolem_1376_0_0, &direction_minibossgolem_1376_0_0, &direction_minibossgolem_1376_0_0};
static Image* images_minibossgolem_1376_7_0[4];
static Direction direction_minibossgolem_1376_7_0 = {0, 50, 50, 0, 2, images_minibossgolem_1376_7_0, 4};
static Animation anim_minibossgolem_1376_7 = {&direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, NULL, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0, &direction_minibossgolem_1376_7_0};
static Animation * anim_array_minibossgolem_1376[8] = {&anim_minibossgolem_1376_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossgolem_1376_7};
static Animations anim_minibossgolem_1376 = {8, &anim_array_minibossgolem_1376[0]};
static bool anim_minibossgolem_1376_initialized;
class MinibossGolem_1376 : public Active
{
public:
    MinibossGolem_1376(int x, int y) : Active(x, y, MinibossGolem_1376_type)
    {
        // qualifiers: 15, 16, 97
#ifndef NDEBUG
        name = std::string("Miniboss_Golem", 14);
#endif
        this->animations = &anim_minibossgolem_1376;
        if (!anim_minibossgolem_1376_initialized) {
            anim_minibossgolem_1376_initialized = true;
            images_minibossgolem_1376_0_0[0] = get_internal_image(3246);
            images_minibossgolem_1376_0_8[0] = get_internal_image(3279);
            images_minibossgolem_1376_7_0[0] = get_internal_image(3246);
            images_minibossgolem_1376_7_0[1] = get_internal_image(9566);
            images_minibossgolem_1376_7_0[2] = get_internal_image(9601);
            images_minibossgolem_1376_7_0[3] = get_internal_image(3279);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 100);
        alterables->values.set(5, 270);
        alterables->values.set(8, 2);
    }
};
FrameObject * create_minibossgolem_1376(int x, int y)
{
    return new (Active::pool.create()) MinibossGolem_1376(x, y);
}
static Image* images_gimmickmovingfloor1_1377_0_0[1];
static Direction direction_gimmickmovingfloor1_1377_0_0 = {0, 50, 50, 0, 1, images_gimmickmovingfloor1_1377_0_0, 1};
static Animation anim_gimmickmovingfloor1_1377_0 = {&direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, NULL, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0, &direction_gimmickmovingfloor1_1377_0_0};
static Animation * anim_array_gimmickmovingfloor1_1377[1] = {&anim_gimmickmovingfloor1_1377_0};
static Animations anim_gimmickmovingfloor1_1377 = {1, &anim_array_gimmickmovingfloor1_1377[0]};
static bool anim_gimmickmovingfloor1_1377_initialized;
class GimmickMovingFloor1_1377 : public Active
{
public:
    GimmickMovingFloor1_1377(int x, int y) : Active(x, y, GimmickMovingFloor1_1377_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_MovingFloor 1", 21);
#endif
        this->animations = &anim_gimmickmovingfloor1_1377;
        if (!anim_gimmickmovingfloor1_1377_initialized) {
            anim_gimmickmovingfloor1_1377_initialized = true;
            images_gimmickmovingfloor1_1377_0_0[0] = get_internal_image(7822);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickmovingfloor1_1377(int x, int y)
{
    return new (Active::pool.create()) GimmickMovingFloor1_1377(x, y);
}
static Image* images_gimmickmovingfloor2_1378_0_0[1];
static Direction direction_gimmickmovingfloor2_1378_0_0 = {0, 50, 50, 0, 1, images_gimmickmovingfloor2_1378_0_0, 1};
static Animation anim_gimmickmovingfloor2_1378_0 = {&direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, NULL, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0, &direction_gimmickmovingfloor2_1378_0_0};
static Animation * anim_array_gimmickmovingfloor2_1378[1] = {&anim_gimmickmovingfloor2_1378_0};
static Animations anim_gimmickmovingfloor2_1378 = {1, &anim_array_gimmickmovingfloor2_1378[0]};
static bool anim_gimmickmovingfloor2_1378_initialized;
class GimmickMovingFloor2_1378 : public Active
{
public:
    GimmickMovingFloor2_1378(int x, int y) : Active(x, y, GimmickMovingFloor2_1378_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_MovingFloor 2", 21);
#endif
        this->animations = &anim_gimmickmovingfloor2_1378;
        if (!anim_gimmickmovingfloor2_1378_initialized) {
            anim_gimmickmovingfloor2_1378_initialized = true;
            images_gimmickmovingfloor2_1378_0_0[0] = get_internal_image(7813);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickmovingfloor2_1378(int x, int y)
{
    return new (Active::pool.create()) GimmickMovingFloor2_1378(x, y);
}
static Image* images_gimmickmovingfloor3_1379_0_0[1];
static Direction direction_gimmickmovingfloor3_1379_0_0 = {0, 50, 50, 0, 1, images_gimmickmovingfloor3_1379_0_0, 1};
static Animation anim_gimmickmovingfloor3_1379_0 = {&direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, NULL, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0, &direction_gimmickmovingfloor3_1379_0_0};
static Animation * anim_array_gimmickmovingfloor3_1379[1] = {&anim_gimmickmovingfloor3_1379_0};
static Animations anim_gimmickmovingfloor3_1379 = {1, &anim_array_gimmickmovingfloor3_1379[0]};
static bool anim_gimmickmovingfloor3_1379_initialized;
class GimmickMovingFloor3_1379 : public Active
{
public:
    GimmickMovingFloor3_1379(int x, int y) : Active(x, y, GimmickMovingFloor3_1379_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_MovingFloor 3", 21);
#endif
        this->animations = &anim_gimmickmovingfloor3_1379;
        if (!anim_gimmickmovingfloor3_1379_initialized) {
            anim_gimmickmovingfloor3_1379_initialized = true;
            images_gimmickmovingfloor3_1379_0_0[0] = get_internal_image(7811);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickmovingfloor3_1379(int x, int y)
{
    return new (Active::pool.create()) GimmickMovingFloor3_1379(x, y);
}
static Image* images_gimmickhangingswitch_1380_0_0[1];
static Direction direction_gimmickhangingswitch_1380_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingswitch_1380_0_0, 1};
static Animation anim_gimmickhangingswitch_1380_0 = {&direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, NULL, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0, &direction_gimmickhangingswitch_1380_0_0};
static Animation * anim_array_gimmickhangingswitch_1380[1] = {&anim_gimmickhangingswitch_1380_0};
static Animations anim_gimmickhangingswitch_1380 = {1, &anim_array_gimmickhangingswitch_1380[0]};
static bool anim_gimmickhangingswitch_1380_initialized;
class GimmickHangingSwitch_1380 : public Active
{
public:
    GimmickHangingSwitch_1380(int x, int y) : Active(x, y, GimmickHangingSwitch_1380_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingSwitch", 21);
#endif
        this->animations = &anim_gimmickhangingswitch_1380;
        if (!anim_gimmickhangingswitch_1380_initialized) {
            anim_gimmickhangingswitch_1380_initialized = true;
            images_gimmickhangingswitch_1380_0_0[0] = get_internal_image(8725);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingswitch_1380(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingSwitch_1380(x, y);
}
static Image* images_gimmickhangingidleswitch_1381_0_0[1];
static Direction direction_gimmickhangingidleswitch_1381_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingidleswitch_1381_0_0, 1};
static Animation anim_gimmickhangingidleswitch_1381_0 = {&direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, NULL, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0, &direction_gimmickhangingidleswitch_1381_0_0};
static Animation * anim_array_gimmickhangingidleswitch_1381[1] = {&anim_gimmickhangingidleswitch_1381_0};
static Animations anim_gimmickhangingidleswitch_1381 = {1, &anim_array_gimmickhangingidleswitch_1381[0]};
static bool anim_gimmickhangingidleswitch_1381_initialized;
class GimmickHangingIdleSwitch_1381 : public Active
{
public:
    GimmickHangingIdleSwitch_1381(int x, int y) : Active(x, y, GimmickHangingIdleSwitch_1381_type)
    {
        // qualifiers: 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingIdle_Switch", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingidleswitch_1381;
        if (!anim_gimmickhangingidleswitch_1381_initialized) {
            anim_gimmickhangingidleswitch_1381_initialized = true;
            images_gimmickhangingidleswitch_1381_0_0[0] = get_internal_image(553);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingidleswitch_1381(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingIdleSwitch_1381(x, y);
}
static Image* images_gimmickhangingmover_1382_0_0[1];
static Direction direction_gimmickhangingmover_1382_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingmover_1382_0_0, 1};
static Animation anim_gimmickhangingmover_1382_0 = {&direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, NULL, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0, &direction_gimmickhangingmover_1382_0_0};
static Animation * anim_array_gimmickhangingmover_1382[1] = {&anim_gimmickhangingmover_1382_0};
static Animations anim_gimmickhangingmover_1382 = {1, &anim_array_gimmickhangingmover_1382[0]};
static bool anim_gimmickhangingmover_1382_initialized;
class GimmickHangingMover_1382 : public Active
{
public:
    GimmickHangingMover_1382(int x, int y) : Active(x, y, GimmickHangingMover_1382_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMover", 20);
#endif
        this->animations = &anim_gimmickhangingmover_1382;
        if (!anim_gimmickhangingmover_1382_initialized) {
            anim_gimmickhangingmover_1382_initialized = true;
            images_gimmickhangingmover_1382_0_0[0] = get_internal_image(12848);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingmover_1382(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMover_1382(x, y);
}
static Image* images_gimmickhangingidlemover_1383_0_0[1];
static Direction direction_gimmickhangingidlemover_1383_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingidlemover_1383_0_0, 1};
static Animation anim_gimmickhangingidlemover_1383_0 = {&direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, NULL, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0, &direction_gimmickhangingidlemover_1383_0_0};
static Animation * anim_array_gimmickhangingidlemover_1383[1] = {&anim_gimmickhangingidlemover_1383_0};
static Animations anim_gimmickhangingidlemover_1383 = {1, &anim_array_gimmickhangingidlemover_1383[0]};
static bool anim_gimmickhangingidlemover_1383_initialized;
class GimmickHangingIdleMover_1383 : public Active
{
public:
    GimmickHangingIdleMover_1383(int x, int y) : Active(x, y, GimmickHangingIdleMover_1383_type)
    {
        // qualifiers: 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingIdle_Mover", 25);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingidlemover_1383;
        if (!anim_gimmickhangingidlemover_1383_initialized) {
            anim_gimmickhangingidlemover_1383_initialized = true;
            images_gimmickhangingidlemover_1383_0_0[0] = get_internal_image(546);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingidlemover_1383(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingIdleMover_1383(x, y);
}
static Image* images_levellayer002_1384_0_0[1];
static Direction direction_levellayer002_1384_0_0 = {0, 50, 50, 0, 1, images_levellayer002_1384_0_0, 1};
static Animation anim_levellayer002_1384_0 = {&direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, NULL, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0, &direction_levellayer002_1384_0_0};
static Animation * anim_array_levellayer002_1384[1] = {&anim_levellayer002_1384_0};
static Animations anim_levellayer002_1384 = {1, &anim_array_levellayer002_1384[0]};
static bool anim_levellayer002_1384_initialized;
class LevelLayer002_1384 : public Active
{
public:
    LevelLayer002_1384(int x, int y) : Active(x, y, LevelLayer002_1384_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_02", 15);
#endif
        this->animations = &anim_levellayer002_1384;
        if (!anim_levellayer002_1384_initialized) {
            anim_levellayer002_1384_initialized = true;
            images_levellayer002_1384_0_0[0] = get_internal_image(2118);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellayer002_1384(int x, int y)
{
    return new (Active::pool.create()) LevelLayer002_1384(x, y);
}
static Image* images_levellayer015_1385_0_0[1];
static Direction direction_levellayer015_1385_0_0 = {0, 50, 50, 0, 1, images_levellayer015_1385_0_0, 1};
static Animation anim_levellayer015_1385_0 = {&direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, NULL, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0, &direction_levellayer015_1385_0_0};
static Animation * anim_array_levellayer015_1385[1] = {&anim_levellayer015_1385_0};
static Animations anim_levellayer015_1385 = {1, &anim_array_levellayer015_1385[0]};
static bool anim_levellayer015_1385_initialized;
class LevelLayer015_1385 : public Active
{
public:
    LevelLayer015_1385(int x, int y) : Active(x, y, LevelLayer015_1385_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_15", 15);
#endif
        this->animations = &anim_levellayer015_1385;
        if (!anim_levellayer015_1385_initialized) {
            anim_levellayer015_1385_initialized = true;
            images_levellayer015_1385_0_0[0] = get_internal_image(2103);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer015_1385(int x, int y)
{
    return new (Active::pool.create()) LevelLayer015_1385(x, y);
}
static Image* images_gimmickaxletunnel_1386_0_0[1];
static Direction direction_gimmickaxletunnel_1386_0_0 = {0, 50, 50, 0, 1, images_gimmickaxletunnel_1386_0_0, 1};
static Image* images_gimmickaxletunnel_1386_0_8[3];
static Direction direction_gimmickaxletunnel_1386_0_8 = {8, 50, 50, 0, 1, images_gimmickaxletunnel_1386_0_8, 3};
static Animation anim_gimmickaxletunnel_1386_0 = {&direction_gimmickaxletunnel_1386_0_0, &direction_gimmickaxletunnel_1386_0_0, &direction_gimmickaxletunnel_1386_0_0, &direction_gimmickaxletunnel_1386_0_0, NULL, &direction_gimmickaxletunnel_1386_0_8, &direction_gimmickaxletunnel_1386_0_8, &direction_gimmickaxletunnel_1386_0_8, &direction_gimmickaxletunnel_1386_0_8, &direction_gimmickaxletunnel_1386_0_8, &direction_gimmickaxletunnel_1386_0_8, &direction_gimmickaxletunnel_1386_0_8, &direction_gimmickaxletunnel_1386_0_8, &direction_gimmickaxletunnel_1386_0_8, &direction_gimmickaxletunnel_1386_0_8, &direction_gimmickaxletunnel_1386_0_8, &direction_gimmickaxletunnel_1386_0_8, &direction_gimmickaxletunnel_1386_0_8, &direction_gimmickaxletunnel_1386_0_8, &direction_gimmickaxletunnel_1386_0_8, NULL, &direction_gimmickaxletunnel_1386_0_0, &direction_gimmickaxletunnel_1386_0_0, &direction_gimmickaxletunnel_1386_0_0, &direction_gimmickaxletunnel_1386_0_0, &direction_gimmickaxletunnel_1386_0_0, &direction_gimmickaxletunnel_1386_0_0, &direction_gimmickaxletunnel_1386_0_0, &direction_gimmickaxletunnel_1386_0_0, &direction_gimmickaxletunnel_1386_0_0, &direction_gimmickaxletunnel_1386_0_0, &direction_gimmickaxletunnel_1386_0_0};
static Animation * anim_array_gimmickaxletunnel_1386[1] = {&anim_gimmickaxletunnel_1386_0};
static Animations anim_gimmickaxletunnel_1386 = {1, &anim_array_gimmickaxletunnel_1386[0]};
static bool anim_gimmickaxletunnel_1386_initialized;
class GimmickAxleTunnel_1386 : public Active
{
public:
    GimmickAxleTunnel_1386(int x, int y) : Active(x, y, GimmickAxleTunnel_1386_type)
    {
        // qualifiers: 14, 98
#ifndef NDEBUG
        name = std::string("Gimmick_AxleTunnel", 18);
#endif
        this->animations = &anim_gimmickaxletunnel_1386;
        if (!anim_gimmickaxletunnel_1386_initialized) {
            anim_gimmickaxletunnel_1386_initialized = true;
            images_gimmickaxletunnel_1386_0_0[0] = get_internal_image(2849);
            images_gimmickaxletunnel_1386_0_8[0] = get_internal_image(3324);
            images_gimmickaxletunnel_1386_0_8[1] = get_internal_image(3306);
            images_gimmickaxletunnel_1386_0_8[2] = get_internal_image(3310);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickaxletunnel_1386(int x, int y)
{
    return new (Active::pool.create()) GimmickAxleTunnel_1386(x, y);
}
class RMEntrywayLeft3_1387 : public Backdrop
{
public:
    RMEntrywayLeft3_1387(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntrywayLeft3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYWAYLEFT3
        manager.frame->back_instances[BACK_ID_RM_ENTRYWAYLEFT3].push_back(this);
#endif
        image = get_internal_image(2471);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmentrywayleft3_1387(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntrywayLeft3_1387(x, y);
}
class RMEntryPurple2_1388 : public Backdrop
{
public:
    RMEntryPurple2_1388(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntryPurple2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYPURPLE2
        manager.frame->back_instances[BACK_ID_RM_ENTRYPURPLE2].push_back(this);
#endif
        image = get_internal_image(2106);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmentrypurple2_1388(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntryPurple2_1388(x, y);
}
class RMEntryYellow2_1389 : public Backdrop
{
public:
    RMEntryYellow2_1389(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntryYellow2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYYELLOW2
        manager.frame->back_instances[BACK_ID_RM_ENTRYYELLOW2].push_back(this);
#endif
        image = get_internal_image(2136);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmentryyellow2_1389(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntryYellow2_1389(x, y);
}
class GimmickAxleTunnelScrew_1390 : public Backdrop
{
public:
    GimmickAxleTunnelScrew_1390(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Gimmick_AxleTunnelScrew", 23);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GIMMICK_AXLETUNNELSCREW
        manager.frame->back_instances[BACK_ID_GIMMICK_AXLETUNNELSCREW].push_back(this);
#endif
        image = get_internal_image(1277);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_gimmickaxletunnelscrew_1390(int x, int y)
{
    return new (Backdrop::pool.create()) GimmickAxleTunnelScrew_1390(x, y);
}
static Image* images_gimmickhangingmovingsensor_1391_0_0[1];
static Direction direction_gimmickhangingmovingsensor_1391_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingmovingsensor_1391_0_0, 1};
static Animation anim_gimmickhangingmovingsensor_1391_0 = {&direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, NULL, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0, &direction_gimmickhangingmovingsensor_1391_0_0};
static Animation * anim_array_gimmickhangingmovingsensor_1391[1] = {&anim_gimmickhangingmovingsensor_1391_0};
static Animations anim_gimmickhangingmovingsensor_1391 = {1, &anim_array_gimmickhangingmovingsensor_1391[0]};
static bool anim_gimmickhangingmovingsensor_1391_initialized;
class GimmickHangingMovingSensor_1391 : public Active
{
public:
    GimmickHangingMovingSensor_1391(int x, int y) : Active(x, y, GimmickHangingMovingSensor_1391_type)
    {
        // qualifiers: 20, 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Sensor", 28);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingmovingsensor_1391;
        if (!anim_gimmickhangingmovingsensor_1391_initialized) {
            anim_gimmickhangingmovingsensor_1391_initialized = true;
            images_gimmickhangingmovingsensor_1391_0_0[0] = get_internal_image(38);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 100);
        alterables->values.set(3, 1);
        alterables->values.set(5, 1);
        alterables->values.set(6, 150);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickhangingmovingsensor_1391(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingSensor_1391(x, y);
}
static Image* images_gimmickhangingmovingbar_1392_0_0[4];
static Direction direction_gimmickhangingmovingbar_1392_0_0 = {0, 100, 100, 0, -1, images_gimmickhangingmovingbar_1392_0_0, 4};
static Animation anim_gimmickhangingmovingbar_1392_0 = {&direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, NULL, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0, &direction_gimmickhangingmovingbar_1392_0_0};
static Animation * anim_array_gimmickhangingmovingbar_1392[1] = {&anim_gimmickhangingmovingbar_1392_0};
static Animations anim_gimmickhangingmovingbar_1392 = {1, &anim_array_gimmickhangingmovingbar_1392[0]};
static bool anim_gimmickhangingmovingbar_1392_initialized;
class GimmickHangingMovingBar_1392 : public Active
{
public:
    GimmickHangingMovingBar_1392(int x, int y) : Active(x, y, GimmickHangingMovingBar_1392_type)
    {
        // qualifiers: 20
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Bar", 25);
#endif
        this->animations = &anim_gimmickhangingmovingbar_1392;
        if (!anim_gimmickhangingmovingbar_1392_initialized) {
            anim_gimmickhangingmovingbar_1392_initialized = true;
            images_gimmickhangingmovingbar_1392_0_0[0] = get_internal_image(2461);
            images_gimmickhangingmovingbar_1392_0_0[1] = get_internal_image(2468);
            images_gimmickhangingmovingbar_1392_0_0[2] = get_internal_image(2465);
            images_gimmickhangingmovingbar_1392_0_0[3] = get_internal_image(2469);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 100);
        alterables->values.set(3, 1);
        alterables->values.set(5, 1);
        alterables->values.set(6, 150);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickhangingmovingbar_1392(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingBar_1392(x, y);
}
static Image* images_basementlight_1393_0_0[1];
static Direction direction_basementlight_1393_0_0 = {0, 50, 50, 0, 1, images_basementlight_1393_0_0, 1};
static Animation anim_basementlight_1393_0 = {&direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, NULL, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0, &direction_basementlight_1393_0_0};
static Animation * anim_array_basementlight_1393[1] = {&anim_basementlight_1393_0};
static Animations anim_basementlight_1393 = {1, &anim_array_basementlight_1393[0]};
static bool anim_basementlight_1393_initialized;
class BasementLight_1393 : public Active
{
public:
    BasementLight_1393(int x, int y) : Active(x, y, BasementLight_1393_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Basement_Light", 14);
#endif
        this->animations = &anim_basementlight_1393;
        if (!anim_basementlight_1393_initialized) {
            anim_basementlight_1393_initialized = true;
            images_basementlight_1393_0_0[0] = get_internal_image(6600);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::SUBTRACT);
        create_alterables();
    }
};
FrameObject * create_basementlight_1393(int x, int y)
{
    return new (Active::pool.create()) BasementLight_1393(x, y);
}
static Image* images_guicompass_1394_0_0[1];
static Direction direction_guicompass_1394_0_0 = {0, 50, 50, 0, 1, images_guicompass_1394_0_0, 1};
static Image* images_guicompass_1394_0_1[1];
static Direction direction_guicompass_1394_0_1 = {1, 50, 50, 0, 1, images_guicompass_1394_0_1, 1};
static Animation anim_guicompass_1394_0 = {&direction_guicompass_1394_0_0, &direction_guicompass_1394_0_1, &direction_guicompass_1394_0_1, &direction_guicompass_1394_0_1, &direction_guicompass_1394_0_1, &direction_guicompass_1394_0_1, &direction_guicompass_1394_0_1, &direction_guicompass_1394_0_1, &direction_guicompass_1394_0_1, &direction_guicompass_1394_0_1, &direction_guicompass_1394_0_1, &direction_guicompass_1394_0_1, &direction_guicompass_1394_0_1, &direction_guicompass_1394_0_1, &direction_guicompass_1394_0_1, &direction_guicompass_1394_0_1, &direction_guicompass_1394_0_1, &direction_guicompass_1394_0_0, &direction_guicompass_1394_0_0, &direction_guicompass_1394_0_0, &direction_guicompass_1394_0_0, &direction_guicompass_1394_0_0, &direction_guicompass_1394_0_0, &direction_guicompass_1394_0_0, &direction_guicompass_1394_0_0, &direction_guicompass_1394_0_0, &direction_guicompass_1394_0_0, &direction_guicompass_1394_0_0, &direction_guicompass_1394_0_0, &direction_guicompass_1394_0_0, &direction_guicompass_1394_0_0, &direction_guicompass_1394_0_0};
static Animation * anim_array_guicompass_1394[1] = {&anim_guicompass_1394_0};
static Animations anim_guicompass_1394 = {1, &anim_array_guicompass_1394[0]};
static bool anim_guicompass_1394_initialized;
class GUICompass_1394 : public Active
{
public:
    GUICompass_1394(int x, int y) : Active(x, y, GUICompass_1394_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Compass", 11);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_guicompass_1394;
        if (!anim_guicompass_1394_initialized) {
            anim_guicompass_1394_initialized = true;
            images_guicompass_1394_0_0[0] = get_internal_image(6565);
            images_guicompass_1394_0_1[0] = get_internal_image(6719);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_guicompass_1394(int x, int y)
{
    return new (Active::pool.create()) GUICompass_1394(x, y);
}
class LevelParallaxPiece6_1395 : public SystemBox
{
public:
    LevelParallaxPiece6_1395(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_1395_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 720;
        image = get_internal_image(3381);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_1395(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_1395(x, y);
}
class LevelParallaxPiece7_1396 : public SystemBox
{
public:
    LevelParallaxPiece7_1396(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_1396_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 720;
        image = get_internal_image(3424);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_1396(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_1396(x, y);
}
class CaravanPlatform8_1397 : public Backdrop
{
public:
    CaravanPlatform8_1397(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 8", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_8
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_8].push_back(this);
#endif
        image = get_internal_image(2335);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform8_1397(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform8_1397(x, y);
}
class LevelParallaxPiece9_1398 : public SystemBox
{
public:
    LevelParallaxPiece9_1398(int x, int y) : SystemBox(x, y, LevelParallaxPiece9_1398_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 9", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 1600;
        image = get_internal_image(1988);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece9_1398(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece9_1398(x, y);
}
class Backdrop_1399 : public Backdrop
{
public:
    Backdrop_1399(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(13104);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_1399(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_1399(x, y);
}
static Image* images_gimmickfireball2_1400_0_0[4];
static Direction direction_gimmickfireball2_1400_0_0 = {0, 50, 50, 0, -1, images_gimmickfireball2_1400_0_0, 4};
static Animation anim_gimmickfireball2_1400_0 = {&direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, NULL, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0, &direction_gimmickfireball2_1400_0_0};
static Image* images_gimmickfireball2_1400_7_0[6];
static Direction direction_gimmickfireball2_1400_7_0 = {0, 25, 25, 0, 1, images_gimmickfireball2_1400_7_0, 6};
static Animation anim_gimmickfireball2_1400_7 = {&direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, NULL, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0, &direction_gimmickfireball2_1400_7_0};
static Animation * anim_array_gimmickfireball2_1400[8] = {&anim_gimmickfireball2_1400_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_gimmickfireball2_1400_7};
static Animations anim_gimmickfireball2_1400 = {8, &anim_array_gimmickfireball2_1400[0]};
static bool anim_gimmickfireball2_1400_initialized;
class GimmickFireball2_1400 : public Active
{
public:
    GimmickFireball2_1400(int x, int y) : Active(x, y, GimmickFireball2_1400_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Fireball 2", 18);
#endif
        this->animations = &anim_gimmickfireball2_1400;
        if (!anim_gimmickfireball2_1400_initialized) {
            anim_gimmickfireball2_1400_initialized = true;
            images_gimmickfireball2_1400_0_0[0] = get_internal_image(1079);
            images_gimmickfireball2_1400_0_0[1] = get_internal_image(1304);
            images_gimmickfireball2_1400_0_0[2] = get_internal_image(1307);
            images_gimmickfireball2_1400_0_0[3] = get_internal_image(1319);
            images_gimmickfireball2_1400_7_0[0] = get_internal_image(1320);
            images_gimmickfireball2_1400_7_0[1] = get_internal_image(1321);
            images_gimmickfireball2_1400_7_0[2] = get_internal_image(1322);
            images_gimmickfireball2_1400_7_0[3] = get_internal_image(1328);
            images_gimmickfireball2_1400_7_0[4] = get_internal_image(1340);
            images_gimmickfireball2_1400_7_0[5] = get_internal_image(1347);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(24);
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(40);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_gimmickfireball2_1400(int x, int y)
{
    return new (Active::pool.create()) GimmickFireball2_1400(x, y);
}
static Image* images_enemyrock_1401_0_0[1];
static Direction direction_enemyrock_1401_0_0 = {0, 50, 50, 0, 1, images_enemyrock_1401_0_0, 1};
static Animation anim_enemyrock_1401_0 = {&direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, NULL, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0, &direction_enemyrock_1401_0_0};
static Image* images_enemyrock_1401_7_0[6];
static Direction direction_enemyrock_1401_7_0 = {0, 25, 25, 0, 1, images_enemyrock_1401_7_0, 6};
static Animation anim_enemyrock_1401_7 = {&direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, NULL, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0, &direction_enemyrock_1401_7_0};
static Animation * anim_array_enemyrock_1401[8] = {&anim_enemyrock_1401_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyrock_1401_7};
static Animations anim_enemyrock_1401 = {8, &anim_array_enemyrock_1401[0]};
static bool anim_enemyrock_1401_initialized;
class EnemyRock_1401 : public Active
{
public:
    EnemyRock_1401(int x, int y) : Active(x, y, EnemyRock_1401_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Rock", 10);
#endif
        this->animations = &anim_enemyrock_1401;
        if (!anim_enemyrock_1401_initialized) {
            anim_enemyrock_1401_initialized = true;
            images_enemyrock_1401_0_0[0] = get_internal_image(3570);
            images_enemyrock_1401_7_0[0] = get_internal_image(1320);
            images_enemyrock_1401_7_0[1] = get_internal_image(1321);
            images_enemyrock_1401_7_0[2] = get_internal_image(1322);
            images_enemyrock_1401_7_0[3] = get_internal_image(1328);
            images_enemyrock_1401_7_0[4] = get_internal_image(1340);
            images_enemyrock_1401_7_0[5] = get_internal_image(1347);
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
FrameObject * create_enemyrock_1401(int x, int y)
{
    return new (Active::pool.create()) EnemyRock_1401(x, y);
}
static Image* images_bossclawpiece4_1402_0_0[1];
static Direction direction_bossclawpiece4_1402_0_0 = {0, 50, 50, 0, 1, images_bossclawpiece4_1402_0_0, 1};
static Image* images_bossclawpiece4_1402_0_4[3];
static Direction direction_bossclawpiece4_1402_0_4 = {4, 50, 50, 0, 1, images_bossclawpiece4_1402_0_4, 3};
static Animation anim_bossclawpiece4_1402_0 = {&direction_bossclawpiece4_1402_0_0, &direction_bossclawpiece4_1402_0_0, NULL, &direction_bossclawpiece4_1402_0_4, &direction_bossclawpiece4_1402_0_4, &direction_bossclawpiece4_1402_0_4, &direction_bossclawpiece4_1402_0_4, &direction_bossclawpiece4_1402_0_4, &direction_bossclawpiece4_1402_0_4, &direction_bossclawpiece4_1402_0_4, &direction_bossclawpiece4_1402_0_4, &direction_bossclawpiece4_1402_0_4, &direction_bossclawpiece4_1402_0_4, &direction_bossclawpiece4_1402_0_4, &direction_bossclawpiece4_1402_0_4, &direction_bossclawpiece4_1402_0_4, &direction_bossclawpiece4_1402_0_4, &direction_bossclawpiece4_1402_0_4, NULL, &direction_bossclawpiece4_1402_0_0, &direction_bossclawpiece4_1402_0_0, &direction_bossclawpiece4_1402_0_0, &direction_bossclawpiece4_1402_0_0, &direction_bossclawpiece4_1402_0_0, &direction_bossclawpiece4_1402_0_0, &direction_bossclawpiece4_1402_0_0, &direction_bossclawpiece4_1402_0_0, &direction_bossclawpiece4_1402_0_0, &direction_bossclawpiece4_1402_0_0, &direction_bossclawpiece4_1402_0_0, &direction_bossclawpiece4_1402_0_0, &direction_bossclawpiece4_1402_0_0};
static Image* images_bossclawpiece4_1402_7_0[2];
static Direction direction_bossclawpiece4_1402_7_0 = {0, 50, 50, 0, -1, images_bossclawpiece4_1402_7_0, 2};
static Animation anim_bossclawpiece4_1402_7 = {&direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, NULL, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0, &direction_bossclawpiece4_1402_7_0};
static Animation * anim_array_bossclawpiece4_1402[8] = {&anim_bossclawpiece4_1402_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossclawpiece4_1402_7};
static Animations anim_bossclawpiece4_1402 = {8, &anim_array_bossclawpiece4_1402[0]};
static bool anim_bossclawpiece4_1402_initialized;
class BossClawPiece4_1402 : public Active
{
public:
    BossClawPiece4_1402(int x, int y) : Active(x, y, BossClawPiece4_1402_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ClawPiece 4", 16);
#endif
        this->animations = &anim_bossclawpiece4_1402;
        if (!anim_bossclawpiece4_1402_initialized) {
            anim_bossclawpiece4_1402_initialized = true;
            images_bossclawpiece4_1402_0_0[0] = get_internal_image(13075);
            images_bossclawpiece4_1402_0_4[0] = get_internal_image(13077);
            images_bossclawpiece4_1402_0_4[1] = get_internal_image(13077);
            images_bossclawpiece4_1402_0_4[2] = get_internal_image(13079);
            images_bossclawpiece4_1402_7_0[0] = get_internal_image(13075);
            images_bossclawpiece4_1402_7_0[1] = get_internal_image(1209);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossclawpiece4_1402(int x, int y)
{
    return new (Active::pool.create()) BossClawPiece4_1402(x, y);
}
static Image* images_breakablerelicwalldebris_1403_0_0[16];
static Direction direction_breakablerelicwalldebris_1403_0_0 = {0, 0, 0, 0, 1, images_breakablerelicwalldebris_1403_0_0, 16};
static Animation anim_breakablerelicwalldebris_1403_0 = {&direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, NULL, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0, &direction_breakablerelicwalldebris_1403_0_0};
static Animation * anim_array_breakablerelicwalldebris_1403[1] = {&anim_breakablerelicwalldebris_1403_0};
static Animations anim_breakablerelicwalldebris_1403 = {1, &anim_array_breakablerelicwalldebris_1403[0]};
static bool anim_breakablerelicwalldebris_1403_initialized;
class BreakableRelicWallDebris_1403 : public Active
{
public:
    BreakableRelicWallDebris_1403(int x, int y) : Active(x, y, BreakableRelicWallDebris_1403_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableRelicWall_Debris", 25);
#endif
        this->animations = &anim_breakablerelicwalldebris_1403;
        if (!anim_breakablerelicwalldebris_1403_initialized) {
            anim_breakablerelicwalldebris_1403_initialized = true;
            images_breakablerelicwalldebris_1403_0_0[0] = get_internal_image(8248);
            images_breakablerelicwalldebris_1403_0_0[1] = get_internal_image(8155);
            images_breakablerelicwalldebris_1403_0_0[2] = get_internal_image(8249);
            images_breakablerelicwalldebris_1403_0_0[3] = get_internal_image(8250);
            images_breakablerelicwalldebris_1403_0_0[4] = get_internal_image(8251);
            images_breakablerelicwalldebris_1403_0_0[5] = get_internal_image(8170);
            images_breakablerelicwalldebris_1403_0_0[6] = get_internal_image(8171);
            images_breakablerelicwalldebris_1403_0_0[7] = get_internal_image(8173);
            images_breakablerelicwalldebris_1403_0_0[8] = get_internal_image(8176);
            images_breakablerelicwalldebris_1403_0_0[9] = get_internal_image(8196);
            images_breakablerelicwalldebris_1403_0_0[10] = get_internal_image(8235);
            images_breakablerelicwalldebris_1403_0_0[11] = get_internal_image(8242);
            images_breakablerelicwalldebris_1403_0_0[12] = get_internal_image(8244);
            images_breakablerelicwalldebris_1403_0_0[13] = get_internal_image(8243);
            images_breakablerelicwalldebris_1403_0_0[14] = get_internal_image(8245);
            images_breakablerelicwalldebris_1403_0_0[15] = get_internal_image(8246);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablerelicwalldebris_1403(int x, int y)
{
    return new (Active::pool.create()) BreakableRelicWallDebris_1403(x, y);
}
static Image* images_enemyfirespitterbase_1404_0_0[1];
static Direction direction_enemyfirespitterbase_1404_0_0 = {0, 50, 50, 0, 1, images_enemyfirespitterbase_1404_0_0, 1};
static Image* images_enemyfirespitterbase_1404_0_16[1];
static Direction direction_enemyfirespitterbase_1404_0_16 = {16, 50, 50, 0, 1, images_enemyfirespitterbase_1404_0_16, 1};
static Animation anim_enemyfirespitterbase_1404_0 = {&direction_enemyfirespitterbase_1404_0_0, &direction_enemyfirespitterbase_1404_0_0, &direction_enemyfirespitterbase_1404_0_0, &direction_enemyfirespitterbase_1404_0_0, &direction_enemyfirespitterbase_1404_0_0, &direction_enemyfirespitterbase_1404_0_0, &direction_enemyfirespitterbase_1404_0_0, &direction_enemyfirespitterbase_1404_0_0, NULL, &direction_enemyfirespitterbase_1404_0_16, &direction_enemyfirespitterbase_1404_0_16, &direction_enemyfirespitterbase_1404_0_16, &direction_enemyfirespitterbase_1404_0_16, &direction_enemyfirespitterbase_1404_0_16, &direction_enemyfirespitterbase_1404_0_16, &direction_enemyfirespitterbase_1404_0_16, &direction_enemyfirespitterbase_1404_0_16, &direction_enemyfirespitterbase_1404_0_16, &direction_enemyfirespitterbase_1404_0_16, &direction_enemyfirespitterbase_1404_0_16, &direction_enemyfirespitterbase_1404_0_16, &direction_enemyfirespitterbase_1404_0_16, &direction_enemyfirespitterbase_1404_0_16, &direction_enemyfirespitterbase_1404_0_16, NULL, &direction_enemyfirespitterbase_1404_0_0, &direction_enemyfirespitterbase_1404_0_0, &direction_enemyfirespitterbase_1404_0_0, &direction_enemyfirespitterbase_1404_0_0, &direction_enemyfirespitterbase_1404_0_0, &direction_enemyfirespitterbase_1404_0_0, &direction_enemyfirespitterbase_1404_0_0};
static Animation * anim_array_enemyfirespitterbase_1404[1] = {&anim_enemyfirespitterbase_1404_0};
static Animations anim_enemyfirespitterbase_1404 = {1, &anim_array_enemyfirespitterbase_1404[0]};
static bool anim_enemyfirespitterbase_1404_initialized;
class EnemyFirespitterBase_1404 : public Active
{
public:
    EnemyFirespitterBase_1404(int x, int y) : Active(x, y, EnemyFirespitterBase_1404_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_FirespitterBase", 21);
#endif
        this->animations = &anim_enemyfirespitterbase_1404;
        if (!anim_enemyfirespitterbase_1404_initialized) {
            anim_enemyfirespitterbase_1404_initialized = true;
            images_enemyfirespitterbase_1404_0_0[0] = get_internal_image(13101);
            images_enemyfirespitterbase_1404_0_16[0] = get_internal_image(13102);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemyfirespitterbase_1404(int x, int y)
{
    return new (Active::pool.create()) EnemyFirespitterBase_1404(x, y);
}
static Image* images_bossclawpiece1_1405_0_0[1];
static Direction direction_bossclawpiece1_1405_0_0 = {0, 50, 50, 0, 1, images_bossclawpiece1_1405_0_0, 1};
static Image* images_bossclawpiece1_1405_0_4[3];
static Direction direction_bossclawpiece1_1405_0_4 = {4, 50, 50, 0, 1, images_bossclawpiece1_1405_0_4, 3};
static Animation anim_bossclawpiece1_1405_0 = {&direction_bossclawpiece1_1405_0_0, &direction_bossclawpiece1_1405_0_0, NULL, &direction_bossclawpiece1_1405_0_4, &direction_bossclawpiece1_1405_0_4, &direction_bossclawpiece1_1405_0_4, &direction_bossclawpiece1_1405_0_4, &direction_bossclawpiece1_1405_0_4, &direction_bossclawpiece1_1405_0_4, &direction_bossclawpiece1_1405_0_4, &direction_bossclawpiece1_1405_0_4, &direction_bossclawpiece1_1405_0_4, &direction_bossclawpiece1_1405_0_4, &direction_bossclawpiece1_1405_0_4, &direction_bossclawpiece1_1405_0_4, &direction_bossclawpiece1_1405_0_4, &direction_bossclawpiece1_1405_0_4, &direction_bossclawpiece1_1405_0_4, NULL, &direction_bossclawpiece1_1405_0_0, &direction_bossclawpiece1_1405_0_0, &direction_bossclawpiece1_1405_0_0, &direction_bossclawpiece1_1405_0_0, &direction_bossclawpiece1_1405_0_0, &direction_bossclawpiece1_1405_0_0, &direction_bossclawpiece1_1405_0_0, &direction_bossclawpiece1_1405_0_0, &direction_bossclawpiece1_1405_0_0, &direction_bossclawpiece1_1405_0_0, &direction_bossclawpiece1_1405_0_0, &direction_bossclawpiece1_1405_0_0, &direction_bossclawpiece1_1405_0_0};
static Image* images_bossclawpiece1_1405_7_0[2];
static Direction direction_bossclawpiece1_1405_7_0 = {0, 50, 50, 0, -1, images_bossclawpiece1_1405_7_0, 2};
static Animation anim_bossclawpiece1_1405_7 = {&direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, NULL, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0, &direction_bossclawpiece1_1405_7_0};
static Animation * anim_array_bossclawpiece1_1405[8] = {&anim_bossclawpiece1_1405_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossclawpiece1_1405_7};
static Animations anim_bossclawpiece1_1405 = {8, &anim_array_bossclawpiece1_1405[0]};
static bool anim_bossclawpiece1_1405_initialized;
class BossClawPiece1_1405 : public Active
{
public:
    BossClawPiece1_1405(int x, int y) : Active(x, y, BossClawPiece1_1405_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ClawPiece 1", 16);
#endif
        set_visible(false);
        this->animations = &anim_bossclawpiece1_1405;
        if (!anim_bossclawpiece1_1405_initialized) {
            anim_bossclawpiece1_1405_initialized = true;
            images_bossclawpiece1_1405_0_0[0] = get_internal_image(13075);
            images_bossclawpiece1_1405_0_4[0] = get_internal_image(13077);
            images_bossclawpiece1_1405_0_4[1] = get_internal_image(13077);
            images_bossclawpiece1_1405_0_4[2] = get_internal_image(13079);
            images_bossclawpiece1_1405_7_0[0] = get_internal_image(13075);
            images_bossclawpiece1_1405_7_0[1] = get_internal_image(1209);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 999);
    }
};
FrameObject * create_bossclawpiece1_1405(int x, int y)
{
    return new (Active::pool.create()) BossClawPiece1_1405(x, y);
}
static Image* images_bossreflectobeam_1406_0_4[1];
static Direction direction_bossreflectobeam_1406_0_4 = {4, 50, 50, 0, 1, images_bossreflectobeam_1406_0_4, 1};
static Image* images_bossreflectobeam_1406_0_12[1];
static Direction direction_bossreflectobeam_1406_0_12 = {12, 50, 50, 0, 1, images_bossreflectobeam_1406_0_12, 1};
static Image* images_bossreflectobeam_1406_0_20[1];
static Direction direction_bossreflectobeam_1406_0_20 = {20, 50, 50, 0, 1, images_bossreflectobeam_1406_0_20, 1};
static Image* images_bossreflectobeam_1406_0_28[1];
static Direction direction_bossreflectobeam_1406_0_28 = {28, 50, 50, 0, 1, images_bossreflectobeam_1406_0_28, 1};
static Animation anim_bossreflectobeam_1406_0 = {NULL, &direction_bossreflectobeam_1406_0_4, &direction_bossreflectobeam_1406_0_4, &direction_bossreflectobeam_1406_0_4, &direction_bossreflectobeam_1406_0_4, &direction_bossreflectobeam_1406_0_4, &direction_bossreflectobeam_1406_0_4, &direction_bossreflectobeam_1406_0_4, NULL, &direction_bossreflectobeam_1406_0_12, &direction_bossreflectobeam_1406_0_12, &direction_bossreflectobeam_1406_0_12, &direction_bossreflectobeam_1406_0_12, &direction_bossreflectobeam_1406_0_12, &direction_bossreflectobeam_1406_0_12, &direction_bossreflectobeam_1406_0_12, NULL, &direction_bossreflectobeam_1406_0_20, &direction_bossreflectobeam_1406_0_20, &direction_bossreflectobeam_1406_0_20, &direction_bossreflectobeam_1406_0_20, &direction_bossreflectobeam_1406_0_20, &direction_bossreflectobeam_1406_0_20, &direction_bossreflectobeam_1406_0_20, NULL, &direction_bossreflectobeam_1406_0_28, &direction_bossreflectobeam_1406_0_28, &direction_bossreflectobeam_1406_0_28, &direction_bossreflectobeam_1406_0_28, &direction_bossreflectobeam_1406_0_28, &direction_bossreflectobeam_1406_0_28, &direction_bossreflectobeam_1406_0_28};
static Animation * anim_array_bossreflectobeam_1406[1] = {&anim_bossreflectobeam_1406_0};
static Animations anim_bossreflectobeam_1406 = {1, &anim_array_bossreflectobeam_1406[0]};
static bool anim_bossreflectobeam_1406_initialized;
class BossReflectoBeam_1406 : public Active
{
public:
    BossReflectoBeam_1406(int x, int y) : Active(x, y, BossReflectoBeam_1406_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ReflectoBeam", 17);
#endif
        this->animations = &anim_bossreflectobeam_1406;
        if (!anim_bossreflectobeam_1406_initialized) {
            anim_bossreflectobeam_1406_initialized = true;
            images_bossreflectobeam_1406_0_4[0] = get_internal_image(1212);
            images_bossreflectobeam_1406_0_12[0] = get_internal_image(1210);
            images_bossreflectobeam_1406_0_20[0] = get_internal_image(1212);
            images_bossreflectobeam_1406_0_28[0] = get_internal_image(1210);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(20);
        create_alterables();
        alterables->values.set(0, -5);
        alterables->values.set(1, 5);
    }
};
FrameObject * create_bossreflectobeam_1406(int x, int y)
{
    return new (Active::pool.create()) BossReflectoBeam_1406(x, y);
}
static Image* images_npcmerc_1407_0_0[1];
static Direction direction_npcmerc_1407_0_0 = {0, 10, 10, 0, -1, images_npcmerc_1407_0_0, 1};
static Image* images_npcmerc_1407_0_1[1];
static Direction direction_npcmerc_1407_0_1 = {1, 50, 50, 0, 1, images_npcmerc_1407_0_1, 1};
static Image* images_npcmerc_1407_0_16[1];
static Direction direction_npcmerc_1407_0_16 = {16, 10, 10, 0, -1, images_npcmerc_1407_0_16, 1};
static Image* images_npcmerc_1407_0_17[1];
static Direction direction_npcmerc_1407_0_17 = {17, 50, 50, 0, 1, images_npcmerc_1407_0_17, 1};
static Animation anim_npcmerc_1407_0 = {&direction_npcmerc_1407_0_0, &direction_npcmerc_1407_0_1, &direction_npcmerc_1407_0_1, &direction_npcmerc_1407_0_1, &direction_npcmerc_1407_0_1, &direction_npcmerc_1407_0_1, &direction_npcmerc_1407_0_1, &direction_npcmerc_1407_0_1, &direction_npcmerc_1407_0_1, &direction_npcmerc_1407_0_16, &direction_npcmerc_1407_0_16, &direction_npcmerc_1407_0_16, &direction_npcmerc_1407_0_16, &direction_npcmerc_1407_0_16, &direction_npcmerc_1407_0_16, &direction_npcmerc_1407_0_16, &direction_npcmerc_1407_0_16, &direction_npcmerc_1407_0_17, &direction_npcmerc_1407_0_17, &direction_npcmerc_1407_0_17, &direction_npcmerc_1407_0_17, &direction_npcmerc_1407_0_17, &direction_npcmerc_1407_0_17, &direction_npcmerc_1407_0_17, &direction_npcmerc_1407_0_17, &direction_npcmerc_1407_0_0, &direction_npcmerc_1407_0_0, &direction_npcmerc_1407_0_0, &direction_npcmerc_1407_0_0, &direction_npcmerc_1407_0_0, &direction_npcmerc_1407_0_0, &direction_npcmerc_1407_0_0};
static Image* images_npcmerc_1407_2_0[8];
static Direction direction_npcmerc_1407_2_0 = {0, 35, 35, 0, -1, images_npcmerc_1407_2_0, 8};
static Image* images_npcmerc_1407_2_1[8];
static Direction direction_npcmerc_1407_2_1 = {1, 35, 35, 0, -1, images_npcmerc_1407_2_1, 8};
static Image* images_npcmerc_1407_2_2[9];
static Direction direction_npcmerc_1407_2_2 = {2, 50, 50, 0, -1, images_npcmerc_1407_2_2, 9};
static Image* images_npcmerc_1407_2_8[10];
static Direction direction_npcmerc_1407_2_8 = {8, 50, 50, 1, -1, images_npcmerc_1407_2_8, 10};
static Image* images_npcmerc_1407_2_16[8];
static Direction direction_npcmerc_1407_2_16 = {16, 35, 35, 0, -1, images_npcmerc_1407_2_16, 8};
static Image* images_npcmerc_1407_2_17[8];
static Direction direction_npcmerc_1407_2_17 = {17, 35, 35, 0, -1, images_npcmerc_1407_2_17, 8};
static Animation anim_npcmerc_1407_2 = {&direction_npcmerc_1407_2_0, &direction_npcmerc_1407_2_1, &direction_npcmerc_1407_2_2, &direction_npcmerc_1407_2_2, &direction_npcmerc_1407_2_2, NULL, &direction_npcmerc_1407_2_8, &direction_npcmerc_1407_2_8, &direction_npcmerc_1407_2_8, &direction_npcmerc_1407_2_8, &direction_npcmerc_1407_2_8, &direction_npcmerc_1407_2_8, NULL, &direction_npcmerc_1407_2_16, &direction_npcmerc_1407_2_16, &direction_npcmerc_1407_2_16, &direction_npcmerc_1407_2_16, &direction_npcmerc_1407_2_17, &direction_npcmerc_1407_2_17, &direction_npcmerc_1407_2_17, &direction_npcmerc_1407_2_17, &direction_npcmerc_1407_2_17, &direction_npcmerc_1407_2_17, &direction_npcmerc_1407_2_17, &direction_npcmerc_1407_2_17, &direction_npcmerc_1407_2_0, &direction_npcmerc_1407_2_0, &direction_npcmerc_1407_2_0, &direction_npcmerc_1407_2_0, &direction_npcmerc_1407_2_0, &direction_npcmerc_1407_2_0, &direction_npcmerc_1407_2_0};
static Image* images_npcmerc_1407_5_0[1];
static Direction direction_npcmerc_1407_5_0 = {0, 50, 50, 0, -1, images_npcmerc_1407_5_0, 1};
static Image* images_npcmerc_1407_5_16[1];
static Direction direction_npcmerc_1407_5_16 = {16, 50, 50, 0, -1, images_npcmerc_1407_5_16, 1};
static Animation anim_npcmerc_1407_5 = {&direction_npcmerc_1407_5_0, &direction_npcmerc_1407_5_0, &direction_npcmerc_1407_5_0, &direction_npcmerc_1407_5_0, &direction_npcmerc_1407_5_0, &direction_npcmerc_1407_5_0, &direction_npcmerc_1407_5_0, &direction_npcmerc_1407_5_0, NULL, &direction_npcmerc_1407_5_16, &direction_npcmerc_1407_5_16, &direction_npcmerc_1407_5_16, &direction_npcmerc_1407_5_16, &direction_npcmerc_1407_5_16, &direction_npcmerc_1407_5_16, &direction_npcmerc_1407_5_16, &direction_npcmerc_1407_5_16, &direction_npcmerc_1407_5_16, &direction_npcmerc_1407_5_16, &direction_npcmerc_1407_5_16, &direction_npcmerc_1407_5_16, &direction_npcmerc_1407_5_16, &direction_npcmerc_1407_5_16, &direction_npcmerc_1407_5_16, NULL, &direction_npcmerc_1407_5_0, &direction_npcmerc_1407_5_0, &direction_npcmerc_1407_5_0, &direction_npcmerc_1407_5_0, &direction_npcmerc_1407_5_0, &direction_npcmerc_1407_5_0, &direction_npcmerc_1407_5_0};
static Image* images_npcmerc_1407_7_0[1];
static Direction direction_npcmerc_1407_7_0 = {0, 10, 10, 0, -1, images_npcmerc_1407_7_0, 1};
static Image* images_npcmerc_1407_7_8[1];
static Direction direction_npcmerc_1407_7_8 = {8, 50, 50, 0, 1, images_npcmerc_1407_7_8, 1};
static Image* images_npcmerc_1407_7_16[1];
static Direction direction_npcmerc_1407_7_16 = {16, 10, 10, 0, -1, images_npcmerc_1407_7_16, 1};
static Animation anim_npcmerc_1407_7 = {&direction_npcmerc_1407_7_0, &direction_npcmerc_1407_7_0, &direction_npcmerc_1407_7_0, &direction_npcmerc_1407_7_0, NULL, &direction_npcmerc_1407_7_8, &direction_npcmerc_1407_7_8, &direction_npcmerc_1407_7_8, &direction_npcmerc_1407_7_8, &direction_npcmerc_1407_7_8, &direction_npcmerc_1407_7_8, &direction_npcmerc_1407_7_8, NULL, &direction_npcmerc_1407_7_16, &direction_npcmerc_1407_7_16, &direction_npcmerc_1407_7_16, &direction_npcmerc_1407_7_16, &direction_npcmerc_1407_7_16, &direction_npcmerc_1407_7_16, &direction_npcmerc_1407_7_16, &direction_npcmerc_1407_7_16, &direction_npcmerc_1407_7_16, &direction_npcmerc_1407_7_16, &direction_npcmerc_1407_7_16, NULL, &direction_npcmerc_1407_7_0, &direction_npcmerc_1407_7_0, &direction_npcmerc_1407_7_0, &direction_npcmerc_1407_7_0, &direction_npcmerc_1407_7_0, &direction_npcmerc_1407_7_0, &direction_npcmerc_1407_7_0};
static Image* images_npcmerc_1407_8_0[1];
static Direction direction_npcmerc_1407_8_0 = {0, 50, 50, 0, -1, images_npcmerc_1407_8_0, 1};
static Image* images_npcmerc_1407_8_16[1];
static Direction direction_npcmerc_1407_8_16 = {16, 50, 50, 0, -1, images_npcmerc_1407_8_16, 1};
static Animation anim_npcmerc_1407_8 = {&direction_npcmerc_1407_8_0, &direction_npcmerc_1407_8_0, &direction_npcmerc_1407_8_0, &direction_npcmerc_1407_8_0, &direction_npcmerc_1407_8_0, &direction_npcmerc_1407_8_0, &direction_npcmerc_1407_8_0, &direction_npcmerc_1407_8_0, NULL, &direction_npcmerc_1407_8_16, &direction_npcmerc_1407_8_16, &direction_npcmerc_1407_8_16, &direction_npcmerc_1407_8_16, &direction_npcmerc_1407_8_16, &direction_npcmerc_1407_8_16, &direction_npcmerc_1407_8_16, &direction_npcmerc_1407_8_16, &direction_npcmerc_1407_8_16, &direction_npcmerc_1407_8_16, &direction_npcmerc_1407_8_16, &direction_npcmerc_1407_8_16, &direction_npcmerc_1407_8_16, &direction_npcmerc_1407_8_16, &direction_npcmerc_1407_8_16, NULL, &direction_npcmerc_1407_8_0, &direction_npcmerc_1407_8_0, &direction_npcmerc_1407_8_0, &direction_npcmerc_1407_8_0, &direction_npcmerc_1407_8_0, &direction_npcmerc_1407_8_0, &direction_npcmerc_1407_8_0};
static Image* images_npcmerc_1407_9_0[5];
static Direction direction_npcmerc_1407_9_0 = {0, 100, 100, 1, 1, images_npcmerc_1407_9_0, 5};
static Image* images_npcmerc_1407_9_16[5];
static Direction direction_npcmerc_1407_9_16 = {16, 100, 100, 1, 1, images_npcmerc_1407_9_16, 5};
static Animation anim_npcmerc_1407_9 = {&direction_npcmerc_1407_9_0, &direction_npcmerc_1407_9_0, &direction_npcmerc_1407_9_0, &direction_npcmerc_1407_9_0, &direction_npcmerc_1407_9_0, &direction_npcmerc_1407_9_0, &direction_npcmerc_1407_9_0, &direction_npcmerc_1407_9_0, NULL, &direction_npcmerc_1407_9_16, &direction_npcmerc_1407_9_16, &direction_npcmerc_1407_9_16, &direction_npcmerc_1407_9_16, &direction_npcmerc_1407_9_16, &direction_npcmerc_1407_9_16, &direction_npcmerc_1407_9_16, &direction_npcmerc_1407_9_16, &direction_npcmerc_1407_9_16, &direction_npcmerc_1407_9_16, &direction_npcmerc_1407_9_16, &direction_npcmerc_1407_9_16, &direction_npcmerc_1407_9_16, &direction_npcmerc_1407_9_16, &direction_npcmerc_1407_9_16, NULL, &direction_npcmerc_1407_9_0, &direction_npcmerc_1407_9_0, &direction_npcmerc_1407_9_0, &direction_npcmerc_1407_9_0, &direction_npcmerc_1407_9_0, &direction_npcmerc_1407_9_0, &direction_npcmerc_1407_9_0};
static Image* images_npcmerc_1407_10_0[1];
static Direction direction_npcmerc_1407_10_0 = {0, 50, 50, 0, -1, images_npcmerc_1407_10_0, 1};
static Image* images_npcmerc_1407_10_1[1];
static Direction direction_npcmerc_1407_10_1 = {1, 50, 50, 0, -1, images_npcmerc_1407_10_1, 1};
static Image* images_npcmerc_1407_10_8[3];
static Direction direction_npcmerc_1407_10_8 = {8, 50, 50, 0, 1, images_npcmerc_1407_10_8, 3};
static Image* images_npcmerc_1407_10_16[1];
static Direction direction_npcmerc_1407_10_16 = {16, 50, 50, 0, -1, images_npcmerc_1407_10_16, 1};
static Image* images_npcmerc_1407_10_17[1];
static Direction direction_npcmerc_1407_10_17 = {17, 50, 50, 0, -1, images_npcmerc_1407_10_17, 1};
static Animation anim_npcmerc_1407_10 = {&direction_npcmerc_1407_10_0, &direction_npcmerc_1407_10_1, &direction_npcmerc_1407_10_1, &direction_npcmerc_1407_10_1, &direction_npcmerc_1407_10_1, &direction_npcmerc_1407_10_8, &direction_npcmerc_1407_10_8, &direction_npcmerc_1407_10_8, &direction_npcmerc_1407_10_8, &direction_npcmerc_1407_10_8, &direction_npcmerc_1407_10_8, &direction_npcmerc_1407_10_8, NULL, &direction_npcmerc_1407_10_16, &direction_npcmerc_1407_10_16, &direction_npcmerc_1407_10_16, &direction_npcmerc_1407_10_16, &direction_npcmerc_1407_10_17, &direction_npcmerc_1407_10_17, &direction_npcmerc_1407_10_17, &direction_npcmerc_1407_10_17, &direction_npcmerc_1407_10_17, &direction_npcmerc_1407_10_17, &direction_npcmerc_1407_10_17, &direction_npcmerc_1407_10_17, &direction_npcmerc_1407_10_0, &direction_npcmerc_1407_10_0, &direction_npcmerc_1407_10_0, &direction_npcmerc_1407_10_0, &direction_npcmerc_1407_10_0, &direction_npcmerc_1407_10_0, &direction_npcmerc_1407_10_0};
static Animation * anim_array_npcmerc_1407[11] = {&anim_npcmerc_1407_0, NULL, &anim_npcmerc_1407_2, NULL, NULL, &anim_npcmerc_1407_5, NULL, &anim_npcmerc_1407_7, &anim_npcmerc_1407_8, &anim_npcmerc_1407_9, &anim_npcmerc_1407_10};
static Animations anim_npcmerc_1407 = {11, &anim_array_npcmerc_1407[0]};
static bool anim_npcmerc_1407_initialized;
class NPCMerc_1407 : public Active
{
public:
    NPCMerc_1407(int x, int y) : Active(x, y, NPCMerc_1407_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Merc", 8);
#endif
        this->animations = &anim_npcmerc_1407;
        if (!anim_npcmerc_1407_initialized) {
            anim_npcmerc_1407_initialized = true;
            images_npcmerc_1407_0_0[0] = get_internal_image(1237);
            images_npcmerc_1407_0_1[0] = get_internal_image(11332);
            images_npcmerc_1407_0_16[0] = get_internal_image(1238);
            images_npcmerc_1407_0_17[0] = get_internal_image(11336);
            images_npcmerc_1407_2_0[0] = get_internal_image(4848);
            images_npcmerc_1407_2_0[1] = get_internal_image(5837);
            images_npcmerc_1407_2_0[2] = get_internal_image(5839);
            images_npcmerc_1407_2_0[3] = get_internal_image(5840);
            images_npcmerc_1407_2_0[4] = get_internal_image(6391);
            images_npcmerc_1407_2_0[5] = get_internal_image(6404);
            images_npcmerc_1407_2_0[6] = get_internal_image(6433);
            images_npcmerc_1407_2_0[7] = get_internal_image(6944);
            images_npcmerc_1407_2_1[0] = get_internal_image(6946);
            images_npcmerc_1407_2_1[1] = get_internal_image(7206);
            images_npcmerc_1407_2_1[2] = get_internal_image(7863);
            images_npcmerc_1407_2_1[3] = get_internal_image(7876);
            images_npcmerc_1407_2_1[4] = get_internal_image(7877);
            images_npcmerc_1407_2_1[5] = get_internal_image(7890);
            images_npcmerc_1407_2_1[6] = get_internal_image(7891);
            images_npcmerc_1407_2_1[7] = get_internal_image(7892);
            images_npcmerc_1407_2_2[0] = get_internal_image(7893);
            images_npcmerc_1407_2_2[1] = get_internal_image(8145);
            images_npcmerc_1407_2_2[2] = get_internal_image(8149);
            images_npcmerc_1407_2_2[3] = get_internal_image(8184);
            images_npcmerc_1407_2_2[4] = get_internal_image(8870);
            images_npcmerc_1407_2_2[5] = get_internal_image(10798);
            images_npcmerc_1407_2_2[6] = get_internal_image(10799);
            images_npcmerc_1407_2_2[7] = get_internal_image(10903);
            images_npcmerc_1407_2_2[8] = get_internal_image(10904);
            images_npcmerc_1407_2_8[0] = get_internal_image(10905);
            images_npcmerc_1407_2_8[1] = get_internal_image(11000);
            images_npcmerc_1407_2_8[2] = get_internal_image(11001);
            images_npcmerc_1407_2_8[3] = get_internal_image(11305);
            images_npcmerc_1407_2_8[4] = get_internal_image(11306);
            images_npcmerc_1407_2_8[5] = get_internal_image(11307);
            images_npcmerc_1407_2_8[6] = get_internal_image(11308);
            images_npcmerc_1407_2_8[7] = get_internal_image(11309);
            images_npcmerc_1407_2_8[8] = get_internal_image(11310);
            images_npcmerc_1407_2_8[9] = get_internal_image(11311);
            images_npcmerc_1407_2_16[0] = get_internal_image(11312);
            images_npcmerc_1407_2_16[1] = get_internal_image(11313);
            images_npcmerc_1407_2_16[2] = get_internal_image(11314);
            images_npcmerc_1407_2_16[3] = get_internal_image(11315);
            images_npcmerc_1407_2_16[4] = get_internal_image(11316);
            images_npcmerc_1407_2_16[5] = get_internal_image(11317);
            images_npcmerc_1407_2_16[6] = get_internal_image(11318);
            images_npcmerc_1407_2_16[7] = get_internal_image(11319);
            images_npcmerc_1407_2_17[0] = get_internal_image(11320);
            images_npcmerc_1407_2_17[1] = get_internal_image(11321);
            images_npcmerc_1407_2_17[2] = get_internal_image(11322);
            images_npcmerc_1407_2_17[3] = get_internal_image(11323);
            images_npcmerc_1407_2_17[4] = get_internal_image(11324);
            images_npcmerc_1407_2_17[5] = get_internal_image(11325);
            images_npcmerc_1407_2_17[6] = get_internal_image(11326);
            images_npcmerc_1407_2_17[7] = get_internal_image(11327);
            images_npcmerc_1407_5_0[0] = get_internal_image(4847);
            images_npcmerc_1407_5_16[0] = get_internal_image(2910);
            images_npcmerc_1407_7_0[0] = get_internal_image(11328);
            images_npcmerc_1407_7_8[0] = get_internal_image(3451);
            images_npcmerc_1407_7_16[0] = get_internal_image(11329);
            images_npcmerc_1407_8_0[0] = get_internal_image(3720);
            images_npcmerc_1407_8_16[0] = get_internal_image(3771);
            images_npcmerc_1407_9_0[0] = get_internal_image(11332);
            images_npcmerc_1407_9_0[1] = get_internal_image(11333);
            images_npcmerc_1407_9_0[2] = get_internal_image(11334);
            images_npcmerc_1407_9_0[3] = get_internal_image(11335);
            images_npcmerc_1407_9_0[4] = get_internal_image(11332);
            images_npcmerc_1407_9_16[0] = get_internal_image(11336);
            images_npcmerc_1407_9_16[1] = get_internal_image(11337);
            images_npcmerc_1407_9_16[2] = get_internal_image(11338);
            images_npcmerc_1407_9_16[3] = get_internal_image(11339);
            images_npcmerc_1407_9_16[4] = get_internal_image(11336);
            images_npcmerc_1407_10_0[0] = get_internal_image(11340);
            images_npcmerc_1407_10_1[0] = get_internal_image(2098);
            images_npcmerc_1407_10_8[0] = get_internal_image(11341);
            images_npcmerc_1407_10_8[1] = get_internal_image(11342);
            images_npcmerc_1407_10_8[2] = get_internal_image(11343);
            images_npcmerc_1407_10_16[0] = get_internal_image(11344);
            images_npcmerc_1407_10_17[0] = get_internal_image(3666);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcmerc_1407(int x, int y)
{
    return new (Active::pool.create()) NPCMerc_1407(x, y);
}
static Image* images_breakablespike_1408_0_0[1];
static Direction direction_breakablespike_1408_0_0 = {0, 100, 100, 0, 1, images_breakablespike_1408_0_0, 1};
static Animation anim_breakablespike_1408_0 = {&direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, NULL, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0, &direction_breakablespike_1408_0_0};
static Animation * anim_array_breakablespike_1408[1] = {&anim_breakablespike_1408_0};
static Animations anim_breakablespike_1408 = {1, &anim_array_breakablespike_1408[0]};
static bool anim_breakablespike_1408_initialized;
class BreakableSpike_1408 : public Active
{
public:
    BreakableSpike_1408(int x, int y) : Active(x, y, BreakableSpike_1408_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableSpike", 14);
#endif
        this->animations = &anim_breakablespike_1408;
        if (!anim_breakablespike_1408_initialized) {
            anim_breakablespike_1408_initialized = true;
            images_breakablespike_1408_0_0[0] = get_internal_image(1362);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakablespike_1408(int x, int y)
{
    return new (Active::pool.create()) BreakableSpike_1408(x, y);
}
class CaveColumn1_1409 : public Backdrop
{
public:
    CaveColumn1_1409(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave column 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_COLUMN_1
        manager.frame->back_instances[BACK_ID_CAVE_COLUMN_1].push_back(this);
#endif
        image = get_internal_image(3421);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_cavecolumn1_1409(int x, int y)
{
    return new (Backdrop::pool.create()) CaveColumn1_1409(x, y);
}
class Shaft3_1410 : public Backdrop
{
public:
    Shaft3_1410(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Shaft 3", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHAFT_3
        manager.frame->back_instances[BACK_ID_SHAFT_3].push_back(this);
#endif
        image = get_internal_image(3573);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shaft3_1410(int x, int y)
{
    return new (Backdrop::pool.create()) Shaft3_1410(x, y);
}
class QuickBackdrop_1411 : public QuickBackdrop
{
public:
    QuickBackdrop_1411(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 6720;
        height = 288;
        image = get_internal_image(3382);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_1411(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_1411(x, y);
}
class QuickBackdrop2_1412 : public QuickBackdrop
{
public:
    QuickBackdrop2_1412(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 6720;
        height = 288;
        image = get_internal_image(3416);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop2_1412(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop2_1412(x, y);
}
class QuickBackdrop3_1413 : public QuickBackdrop
{
public:
    QuickBackdrop3_1413(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 6720;
        height = 576;
        color = Color(0, 8, 8, 255);
        gradient_type = NONE_GRADIENT;
        outline = 0;
    }
};
FrameObject * create_quickbackdrop3_1413(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop3_1413(x, y);
}
class Brick28_1414 : public Backdrop
{
public:
    Brick28_1414(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick 28", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_28
        manager.frame->back_instances[BACK_ID_BRICK_28].push_back(this);
#endif
        image = get_internal_image(12396);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_brick28_1414(int x, int y)
{
    return new (Backdrop::pool.create()) Brick28_1414(x, y);
}
class CaveColumn2_1415 : public Backdrop
{
public:
    CaveColumn2_1415(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave column 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_COLUMN_2
        manager.frame->back_instances[BACK_ID_CAVE_COLUMN_2].push_back(this);
#endif
        image = get_internal_image(3415);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_cavecolumn2_1415(int x, int y)
{
    return new (Backdrop::pool.create()) CaveColumn2_1415(x, y);
}
class Brick22_1416 : public Backdrop
{
public:
    Brick22_1416(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick 22", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_22
        manager.frame->back_instances[BACK_ID_BRICK_22].push_back(this);
#endif
        image = get_internal_image(12397);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_brick22_1416(int x, int y)
{
    return new (Backdrop::pool.create()) Brick22_1416(x, y);
}
class Brick27_1417 : public Backdrop
{
public:
    Brick27_1417(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick 27", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_27
        manager.frame->back_instances[BACK_ID_BRICK_27].push_back(this);
#endif
        image = get_internal_image(12395);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_brick27_1417(int x, int y)
{
    return new (Backdrop::pool.create()) Brick27_1417(x, y);
}
class Brick23_1418 : public Backdrop
{
public:
    Brick23_1418(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick 23", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_23
        manager.frame->back_instances[BACK_ID_BRICK_23].push_back(this);
#endif
        image = get_internal_image(12398);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_brick23_1418(int x, int y)
{
    return new (Backdrop::pool.create()) Brick23_1418(x, y);
}
class Brick29_1419 : public Backdrop
{
public:
    Brick29_1419(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick 29", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_29
        manager.frame->back_instances[BACK_ID_BRICK_29].push_back(this);
#endif
        image = get_internal_image(12399);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_brick29_1419(int x, int y)
{
    return new (Backdrop::pool.create()) Brick29_1419(x, y);
}
static Image* images_backgroundwall_1420_0_0[1];
static Direction direction_backgroundwall_1420_0_0 = {0, 50, 50, 0, 1, images_backgroundwall_1420_0_0, 1};
static Animation anim_backgroundwall_1420_0 = {&direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, NULL, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0, &direction_backgroundwall_1420_0_0};
static Animation * anim_array_backgroundwall_1420[1] = {&anim_backgroundwall_1420_0};
static Animations anim_backgroundwall_1420 = {1, &anim_array_backgroundwall_1420[0]};
static bool anim_backgroundwall_1420_initialized;
class BackgroundWall_1420 : public Active
{
public:
    BackgroundWall_1420(int x, int y) : Active(x, y, BackgroundWall_1420_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("background_wall", 15);
#endif
        this->animations = &anim_backgroundwall_1420;
        if (!anim_backgroundwall_1420_initialized) {
            anim_backgroundwall_1420_initialized = true;
            images_backgroundwall_1420_0_0[0] = get_internal_image(12387);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_backgroundwall_1420(int x, int y)
{
    return new (Active::pool.create()) BackgroundWall_1420(x, y);
}
static Image* images_backgroundwall2_1421_0_0[1];
static Direction direction_backgroundwall2_1421_0_0 = {0, 50, 50, 0, 1, images_backgroundwall2_1421_0_0, 1};
static Animation anim_backgroundwall2_1421_0 = {&direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, NULL, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0, &direction_backgroundwall2_1421_0_0};
static Animation * anim_array_backgroundwall2_1421[1] = {&anim_backgroundwall2_1421_0};
static Animations anim_backgroundwall2_1421 = {1, &anim_array_backgroundwall2_1421[0]};
static bool anim_backgroundwall2_1421_initialized;
class BackgroundWall2_1421 : public Active
{
public:
    BackgroundWall2_1421(int x, int y) : Active(x, y, BackgroundWall2_1421_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("background_wall 2", 17);
#endif
        this->animations = &anim_backgroundwall2_1421;
        if (!anim_backgroundwall2_1421_initialized) {
            anim_backgroundwall2_1421_initialized = true;
            images_backgroundwall2_1421_0_0[0] = get_internal_image(2371);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_backgroundwall2_1421(int x, int y)
{
    return new (Active::pool.create()) BackgroundWall2_1421(x, y);
}
class QuickBackdrop4_1422 : public QuickBackdrop
{
public:
    QuickBackdrop4_1422(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 4", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 16;
        height = 2176;
        image = get_internal_image(2145);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop4_1422(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop4_1422(x, y);
}
class RMMineTrack3_1423 : public Backdrop
{
public:
    RMMineTrack3_1423(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_3
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_3].push_back(this);
#endif
        image = get_internal_image(2146);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack3_1423(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack3_1423(x, y);
}
