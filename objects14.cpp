#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class RMHugeDirtPattern_1424 : public QuickBackdrop
{
public:
    RMHugeDirtPattern_1424(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_HugeDirtPattern", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 6528;
        height = 768;
        image = get_internal_image(2449);
        outline = 0;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmhugedirtpattern_1424(int x, int y)
{
    return new (QuickBackdrop::pool.create()) RMHugeDirtPattern_1424(x, y);
}
class RMBlueCrystal2_1425 : public Backdrop
{
public:
    RMBlueCrystal2_1425(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BlueCrystal 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BLUECRYSTAL_2
        manager.frame->back_instances[BACK_ID_RM_BLUECRYSTAL_2].push_back(this);
#endif
        image = get_internal_image(10817);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbluecrystal2_1425(int x, int y)
{
    return new (Backdrop::pool.create()) RMBlueCrystal2_1425(x, y);
}
class Shaft4_1426 : public Backdrop
{
public:
    Shaft4_1426(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Shaft 4", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHAFT_4
        manager.frame->back_instances[BACK_ID_SHAFT_4].push_back(this);
#endif
        image = get_internal_image(3592);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shaft4_1426(int x, int y)
{
    return new (Backdrop::pool.create()) Shaft4_1426(x, y);
}
class Shaft2_1427 : public Backdrop
{
public:
    Shaft2_1427(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Shaft 2", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHAFT_2
        manager.frame->back_instances[BACK_ID_SHAFT_2].push_back(this);
#endif
        image = get_internal_image(10783);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shaft2_1427(int x, int y)
{
    return new (Backdrop::pool.create()) Shaft2_1427(x, y);
}
class CaveSoil27_1428 : public Backdrop
{
public:
    CaveSoil27_1428(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 27", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_27
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_27].push_back(this);
#endif
        image = get_internal_image(3191);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil27_1428(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil27_1428(x, y);
}
class CaveSoil18_1429 : public Backdrop
{
public:
    CaveSoil18_1429(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 18", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_18
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_18].push_back(this);
#endif
        image = get_internal_image(10770);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil18_1429(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil18_1429(x, y);
}
class RMBlueCrystal1_1430 : public Backdrop
{
public:
    RMBlueCrystal1_1430(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BlueCrystal 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BLUECRYSTAL_1
        manager.frame->back_instances[BACK_ID_RM_BLUECRYSTAL_1].push_back(this);
#endif
        image = get_internal_image(10816);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbluecrystal1_1430(int x, int y)
{
    return new (Backdrop::pool.create()) RMBlueCrystal1_1430(x, y);
}
class CaveSoil9_1431 : public Backdrop
{
public:
    CaveSoil9_1431(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 9", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_9
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_9].push_back(this);
#endif
        image = get_internal_image(3187);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil9_1431(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil9_1431(x, y);
}
class CaveSoil19_1432 : public Backdrop
{
public:
    CaveSoil19_1432(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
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
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil19_1432(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil19_1432(x, y);
}
class CaveSoil17_1433 : public Backdrop
{
public:
    CaveSoil17_1433(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 17", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_17
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_17].push_back(this);
#endif
        image = get_internal_image(3188);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil17_1433(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil17_1433(x, y);
}
class CaveSoil1_1434 : public Backdrop
{
public:
    CaveSoil1_1434(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 1", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_1
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_1].push_back(this);
#endif
        image = get_internal_image(3185);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil1_1434(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil1_1434(x, y);
}
class GimmickRisingSwingBase_1435 : public Backdrop
{
public:
    GimmickRisingSwingBase_1435(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Gimmick_RisingSwingBase", 23);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GIMMICK_RISINGSWINGBASE
        manager.frame->back_instances[BACK_ID_GIMMICK_RISINGSWINGBASE].push_back(this);
#endif
        image = get_internal_image(3587);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_gimmickrisingswingbase_1435(int x, int y)
{
    return new (Backdrop::pool.create()) GimmickRisingSwingBase_1435(x, y);
}
class CaveSoil28_1436 : public Backdrop
{
public:
    CaveSoil28_1436(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 28", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_28
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_28].push_back(this);
#endif
        image = get_internal_image(12500);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil28_1436(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil28_1436(x, y);
}
class CaveSoil11_1437 : public Backdrop
{
public:
    CaveSoil11_1437(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 11", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_11
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_11].push_back(this);
#endif
        image = get_internal_image(3186);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil11_1437(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil11_1437(x, y);
}
class CaveSoil14_1438 : public Backdrop
{
public:
    CaveSoil14_1438(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 14", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_14
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_14].push_back(this);
#endif
        image = get_internal_image(10771);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil14_1438(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil14_1438(x, y);
}
class CaveSoil8_1439 : public Backdrop
{
public:
    CaveSoil8_1439(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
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
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil8_1439(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil8_1439(x, y);
}
class CaveSoil15_1440 : public Backdrop
{
public:
    CaveSoil15_1440(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 15", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_15
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_15].push_back(this);
#endif
        image = get_internal_image(3189);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil15_1440(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil15_1440(x, y);
}
class CaveSoil25_1441 : public Backdrop
{
public:
    CaveSoil25_1441(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 25", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_25
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_25].push_back(this);
#endif
        image = get_internal_image(3190);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil25_1441(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil25_1441(x, y);
}
class Column5_1442 : public Backdrop
{
public:
    Column5_1442(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Column 5", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_COLUMN_5
        manager.frame->back_instances[BACK_ID_COLUMN_5].push_back(this);
#endif
        image = get_internal_image(2800);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_column5_1442(int x, int y)
{
    return new (Backdrop::pool.create()) Column5_1442(x, y);
}
class CaravanPlatform12_1443 : public Backdrop
{
public:
    CaravanPlatform12_1443(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 12", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_12
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_12].push_back(this);
#endif
        image = get_internal_image(9567);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform12_1443(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform12_1443(x, y);
}
class CaravanPlatform3_1444 : public Backdrop
{
public:
    CaravanPlatform3_1444(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 3", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_3
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_3].push_back(this);
#endif
        image = get_internal_image(2528);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform3_1444(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform3_1444(x, y);
}
class CaravanPlatform5_1445 : public Backdrop
{
public:
    CaravanPlatform5_1445(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 5", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_5
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_5].push_back(this);
#endif
        image = get_internal_image(3308);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform5_1445(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform5_1445(x, y);
}
class CaravanPlatform4_1446 : public Backdrop
{
public:
    CaravanPlatform4_1446(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 4", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_4
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_4].push_back(this);
#endif
        image = get_internal_image(2932);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform4_1446(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform4_1446(x, y);
}
class Shrine1_1447 : public Backdrop
{
public:
    Shrine1_1447(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Shrine 1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHRINE_1
        manager.frame->back_instances[BACK_ID_SHRINE_1].push_back(this);
#endif
        image = get_internal_image(9363);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shrine1_1447(int x, int y)
{
    return new (Backdrop::pool.create()) Shrine1_1447(x, y);
}
class RMBrick10_1448 : public Backdrop
{
public:
    RMBrick10_1448(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick10", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK10
        manager.frame->back_instances[BACK_ID_RM_BRICK10].push_back(this);
#endif
        image = get_internal_image(7837);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmbrick10_1448(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick10_1448(x, y);
}
class CaravanPlatform_1449 : public Backdrop
{
public:
    CaravanPlatform_1449(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM].push_back(this);
#endif
        image = get_internal_image(2931);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform_1449(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform_1449(x, y);
}
class CaravanPlatform2_1450 : public Backdrop
{
public:
    CaravanPlatform2_1450(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_2
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_2].push_back(this);
#endif
        image = get_internal_image(3243);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform2_1450(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform2_1450(x, y);
}
class CaravanPlatform9_1451 : public Backdrop
{
public:
    CaravanPlatform9_1451(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 9", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_9
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_9].push_back(this);
#endif
        image = get_internal_image(2502);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform9_1451(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform9_1451(x, y);
}
class CaravanPlatform7_1452 : public Backdrop
{
public:
    CaravanPlatform7_1452(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 7", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_7
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_7].push_back(this);
#endif
        image = get_internal_image(2127);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform7_1452(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform7_1452(x, y);
}
class CaravanPlatform10_1453 : public Backdrop
{
public:
    CaravanPlatform10_1453(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 10", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_10
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_10].push_back(this);
#endif
        image = get_internal_image(2501);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform10_1453(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform10_1453(x, y);
}
class CaravanTruck_1454 : public Backdrop
{
public:
    CaravanTruck_1454(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Truck", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_TRUCK
        manager.frame->back_instances[BACK_ID_CARAVAN_TRUCK].push_back(this);
#endif
        image = get_internal_image(3589);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravantruck_1454(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanTruck_1454(x, y);
}
class CaravanTruck3_1455 : public Backdrop
{
public:
    CaravanTruck3_1455(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Truck 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_TRUCK_3
        manager.frame->back_instances[BACK_ID_CARAVAN_TRUCK_3].push_back(this);
#endif
        image = get_internal_image(3519);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_caravantruck3_1455(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanTruck3_1455(x, y);
}
class CaravanPlatform11_1456 : public Backdrop
{
public:
    CaravanPlatform11_1456(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 11", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_11
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_11].push_back(this);
#endif
        image = get_internal_image(2497);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform11_1456(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform11_1456(x, y);
}
class BossClawBaseBack_1457 : public Backdrop
{
public:
    BossClawBaseBack_1457(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Boss_ClawBaseBack", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BOSS_CLAWBASEBACK
        manager.frame->back_instances[BACK_ID_BOSS_CLAWBASEBACK].push_back(this);
#endif
        image = get_internal_image(9599);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bossclawbaseback_1457(int x, int y)
{
    return new (Backdrop::pool.create()) BossClawBaseBack_1457(x, y);
}
class SoilToCave_1458 : public Backdrop
{
public:
    SoilToCave_1458(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil to Cave", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_TO_CAVE
        manager.frame->back_instances[BACK_ID_SOIL_TO_CAVE].push_back(this);
#endif
        image = get_internal_image(4404);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soiltocave_1458(int x, int y)
{
    return new (Backdrop::pool.create()) SoilToCave_1458(x, y);
}
class Soil11_1459 : public Backdrop
{
public:
    Soil11_1459(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 11", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_11
        manager.frame->back_instances[BACK_ID_SOIL_11].push_back(this);
#endif
        image = get_internal_image(1186);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soil11_1459(int x, int y)
{
    return new (Backdrop::pool.create()) Soil11_1459(x, y);
}
class CaravanPlatform6_1460 : public Backdrop
{
public:
    CaravanPlatform6_1460(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 6", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_6
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_6].push_back(this);
#endif
        image = get_internal_image(585);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform6_1460(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform6_1460(x, y);
}
class Shaft1_1461 : public Backdrop
{
public:
    Shaft1_1461(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Shaft 1", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHAFT_1
        manager.frame->back_instances[BACK_ID_SHAFT_1].push_back(this);
#endif
        image = get_internal_image(9572);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_shaft1_1461(int x, int y)
{
    return new (Backdrop::pool.create()) Shaft1_1461(x, y);
}
class CaveSoil2_1462 : public Backdrop
{
public:
    CaveSoil2_1462(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_2
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_2].push_back(this);
#endif
        image = get_internal_image(7364);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil2_1462(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil2_1462(x, y);
}
class CaveSoil3_1463 : public Backdrop
{
public:
    CaveSoil3_1463(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 3", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_3
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_3].push_back(this);
#endif
        image = get_internal_image(10730);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil3_1463(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil3_1463(x, y);
}
class CaveSoil6_1464 : public Backdrop
{
public:
    CaveSoil6_1464(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 6", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_6
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_6].push_back(this);
#endif
        image = get_internal_image(10724);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil6_1464(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil6_1464(x, y);
}
class Column6_1465 : public Backdrop
{
public:
    Column6_1465(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Column 6", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_COLUMN_6
        manager.frame->back_instances[BACK_ID_COLUMN_6].push_back(this);
#endif
        image = get_internal_image(2794);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_column6_1465(int x, int y)
{
    return new (Backdrop::pool.create()) Column6_1465(x, y);
}
class Column7_1466 : public Backdrop
{
public:
    Column7_1466(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Column 7", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_COLUMN_7
        manager.frame->back_instances[BACK_ID_COLUMN_7].push_back(this);
#endif
        image = get_internal_image(2852);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_column7_1466(int x, int y)
{
    return new (Backdrop::pool.create()) Column7_1466(x, y);
}
class Column8_1467 : public Backdrop
{
public:
    Column8_1467(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Column 8", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_COLUMN_8
        manager.frame->back_instances[BACK_ID_COLUMN_8].push_back(this);
#endif
        image = get_internal_image(2780);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_column8_1467(int x, int y)
{
    return new (Backdrop::pool.create()) Column8_1467(x, y);
}
class CaveSoil16_1468 : public Backdrop
{
public:
    CaveSoil16_1468(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 16", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_16
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_16].push_back(this);
#endif
        image = get_internal_image(10777);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil16_1468(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil16_1468(x, y);
}
class CaveSoil4_1469 : public Backdrop
{
public:
    CaveSoil4_1469(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 4", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_4
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_4].push_back(this);
#endif
        image = get_internal_image(10714);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil4_1469(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil4_1469(x, y);
}
class CaveSoil7_1470 : public Backdrop
{
public:
    CaveSoil7_1470(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 7", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_7
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_7].push_back(this);
#endif
        image = get_internal_image(10713);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil7_1470(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil7_1470(x, y);
}
class CaveSoil5_1471 : public Backdrop
{
public:
    CaveSoil5_1471(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 5", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_5
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_5].push_back(this);
#endif
        image = get_internal_image(10729);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil5_1471(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil5_1471(x, y);
}
class CaveSoil20_1472 : public Backdrop
{
public:
    CaveSoil20_1472(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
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
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil20_1472(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil20_1472(x, y);
}
class CaveSoil21_1473 : public Backdrop
{
public:
    CaveSoil21_1473(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 21", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_21
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_21].push_back(this);
#endif
        image = get_internal_image(3192);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil21_1473(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil21_1473(x, y);
}
class CaveSoil12_1474 : public Backdrop
{
public:
    CaveSoil12_1474(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 12", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_12
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_12].push_back(this);
#endif
        image = get_internal_image(12544);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil12_1474(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil12_1474(x, y);
}
class CaveSoil23_1475 : public Backdrop
{
public:
    CaveSoil23_1475(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 23", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_23
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_23].push_back(this);
#endif
        image = get_internal_image(10776);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil23_1475(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil23_1475(x, y);
}
class CaveSoil26_1476 : public Backdrop
{
public:
    CaveSoil26_1476(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 26", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_26
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_26].push_back(this);
#endif
        image = get_internal_image(13051);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil26_1476(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil26_1476(x, y);
}
class CaveSoil24_1477 : public Backdrop
{
public:
    CaveSoil24_1477(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 24", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_24
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_24].push_back(this);
#endif
        image = get_internal_image(10772);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil24_1477(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil24_1477(x, y);
}
class CaveSoilCrater_1478 : public Backdrop
{
public:
    CaveSoilCrater_1478(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil crater", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_CRATER
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_CRATER].push_back(this);
#endif
        image = get_internal_image(3548);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoilcrater_1478(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoilCrater_1478(x, y);
}
class CaveSoil22_1479 : public Backdrop
{
public:
    CaveSoil22_1479(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 22", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_22
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_22].push_back(this);
#endif
        image = get_internal_image(3201);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil22_1479(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil22_1479(x, y);
}
class CaveSoilCrater2_1480 : public Backdrop
{
public:
    CaveSoilCrater2_1480(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil crater 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_CRATER_2
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_CRATER_2].push_back(this);
#endif
        image = get_internal_image(3565);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoilcrater2_1480(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoilCrater2_1480(x, y);
}
class CaravanPlatform13_1481 : public Backdrop
{
public:
    CaravanPlatform13_1481(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 13", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_13
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_13].push_back(this);
#endif
        image = get_internal_image(9385);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform13_1481(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform13_1481(x, y);
}
class CaravanTruck2_1482 : public Backdrop
{
public:
    CaravanTruck2_1482(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Truck 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_TRUCK_2
        manager.frame->back_instances[BACK_ID_CARAVAN_TRUCK_2].push_back(this);
#endif
        image = get_internal_image(3321);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravantruck2_1482(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanTruck2_1482(x, y);
}
class CaravanPlatform14_1483 : public Backdrop
{
public:
    CaravanPlatform14_1483(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 14", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_14
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_14].push_back(this);
#endif
        image = get_internal_image(3305);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_caravanplatform14_1483(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform14_1483(x, y);
}
class RMSoilEdgeRight_1484 : public Backdrop
{
public:
    RMSoilEdgeRight_1484(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_SoilEdgeRight", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_SOILEDGERIGHT
        manager.frame->back_instances[BACK_ID_RM_SOILEDGERIGHT].push_back(this);
#endif
        image = get_internal_image(2463);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmsoiledgeright_1484(int x, int y)
{
    return new (Backdrop::pool.create()) RMSoilEdgeRight_1484(x, y);
}
class RMMineTrack1_1485 : public Backdrop
{
public:
    RMMineTrack1_1485(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_1
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_1].push_back(this);
#endif
        image = get_internal_image(2147);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack1_1485(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack1_1485(x, y);
}
class RMMineTrack2_1486 : public Backdrop
{
public:
    RMMineTrack2_1486(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_2
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_2].push_back(this);
#endif
        image = get_internal_image(2153);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack2_1486(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack2_1486(x, y);
}
class RMMineTrack4_1487 : public Backdrop
{
public:
    RMMineTrack4_1487(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_4
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_4].push_back(this);
#endif
        image = get_internal_image(2222);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack4_1487(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack4_1487(x, y);
}
class RMMineTrack7_1488 : public Backdrop
{
public:
    RMMineTrack7_1488(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 7", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_7
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_7].push_back(this);
#endif
        image = get_internal_image(2170);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack7_1488(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack7_1488(x, y);
}
class RMMineTrack5_1489 : public Backdrop
{
public:
    RMMineTrack5_1489(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_5
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_5].push_back(this);
#endif
        image = get_internal_image(2249);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack5_1489(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack5_1489(x, y);
}
class RMMineTrack9_1490 : public Backdrop
{
public:
    RMMineTrack9_1490(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 9", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_9
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_9].push_back(this);
#endif
        image = get_internal_image(2334);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack9_1490(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack9_1490(x, y);
}
class RMMineTrack12_1491 : public Backdrop
{
public:
    RMMineTrack12_1491(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 12", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_12
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_12].push_back(this);
#endif
        image = get_internal_image(9359);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack12_1491(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack12_1491(x, y);
}
class RMMineTrack6_1492 : public Backdrop
{
public:
    RMMineTrack6_1492(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 6", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_6
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_6].push_back(this);
#endif
        image = get_internal_image(2327);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack6_1492(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack6_1492(x, y);
}
class RMMineTrack10_1493 : public Backdrop
{
public:
    RMMineTrack10_1493(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 10", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_10
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_10].push_back(this);
#endif
        image = get_internal_image(2331);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack10_1493(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack10_1493(x, y);
}
class RMMineTrack11_1494 : public Backdrop
{
public:
    RMMineTrack11_1494(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 11", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_11
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_11].push_back(this);
#endif
        image = get_internal_image(2330);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack11_1494(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack11_1494(x, y);
}
class SwitchWallBase_1495 : public Backdrop
{
public:
    SwitchWallBase_1495(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_WallBase", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_WALLBASE
        manager.frame->back_instances[BACK_ID_SWITCH_WALLBASE].push_back(this);
#endif
        image = get_internal_image(2141);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchwallbase_1495(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchWallBase_1495(x, y);
}
class SwitchWallBase2_1496 : public Backdrop
{
public:
    SwitchWallBase2_1496(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_WallBase 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_WALLBASE_2
        manager.frame->back_instances[BACK_ID_SWITCH_WALLBASE_2].push_back(this);
#endif
        image = get_internal_image(9377);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchwallbase2_1496(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchWallBase2_1496(x, y);
}
class RMSoilEdgeLeft_1497 : public Backdrop
{
public:
    RMSoilEdgeLeft_1497(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_SoilEdgeLeft", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_SOILEDGELEFT
        manager.frame->back_instances[BACK_ID_RM_SOILEDGELEFT].push_back(this);
#endif
        image = get_internal_image(2462);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmsoiledgeleft_1497(int x, int y)
{
    return new (Backdrop::pool.create()) RMSoilEdgeLeft_1497(x, y);
}
class RMBrickArch_1498 : public Backdrop
{
public:
    RMBrickArch_1498(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BrickArch", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICKARCH
        manager.frame->back_instances[BACK_ID_RM_BRICKARCH].push_back(this);
#endif
        image = get_internal_image(7971);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmbrickarch_1498(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrickArch_1498(x, y);
}
class RMMineTrack13_1499 : public Backdrop
{
public:
    RMMineTrack13_1499(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 13", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_13
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_13].push_back(this);
#endif
        image = get_internal_image(2332);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack13_1499(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack13_1499(x, y);
}
class RMAlternatePathBack_1500 : public Backdrop
{
public:
    RMAlternatePathBack_1500(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_AlternatePathBack", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ALTERNATEPATHBACK
        manager.frame->back_instances[BACK_ID_RM_ALTERNATEPATHBACK].push_back(this);
#endif
        image = get_internal_image(524);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmalternatepathback_1500(int x, int y)
{
    return new (Backdrop::pool.create()) RMAlternatePathBack_1500(x, y);
}
class Brick30_1501 : public Backdrop
{
public:
    Brick30_1501(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick 30", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_30
        manager.frame->back_instances[BACK_ID_BRICK_30].push_back(this);
#endif
        image = get_internal_image(7214);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_brick30_1501(int x, int y)
{
    return new (Backdrop::pool.create()) Brick30_1501(x, y);
}
class CaravanDoor_1502 : public Backdrop
{
public:
    CaravanDoor_1502(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Door", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_DOOR
        manager.frame->back_instances[BACK_ID_CARAVAN_DOOR].push_back(this);
#endif
        image = get_internal_image(16507);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravandoor_1502(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanDoor_1502(x, y);
}
static Image* images_rmalternatepath2_1503_0_0[1];
static Direction direction_rmalternatepath2_1503_0_0 = {0, 0, 0, 0, 1, images_rmalternatepath2_1503_0_0, 1};
static Animation anim_rmalternatepath2_1503_0 = {&direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, NULL, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0, &direction_rmalternatepath2_1503_0_0};
static Animation * anim_array_rmalternatepath2_1503[1] = {&anim_rmalternatepath2_1503_0};
static Animations anim_rmalternatepath2_1503 = {1, &anim_array_rmalternatepath2_1503[0]};
static bool anim_rmalternatepath2_1503_initialized;
class RMAlternatePath2_1503 : public Active
{
public:
    RMAlternatePath2_1503(int x, int y) : Active(x, y, RMAlternatePath2_1503_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("RM_AlternatePath 2", 18);
#endif
        this->animations = &anim_rmalternatepath2_1503;
        if (!anim_rmalternatepath2_1503_initialized) {
            anim_rmalternatepath2_1503_initialized = true;
            images_rmalternatepath2_1503_0_0[0] = get_internal_image(2835);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_rmalternatepath2_1503(int x, int y)
{
    return new (Active::pool.create()) RMAlternatePath2_1503(x, y);
}
static Image* images_objectjumppad_1504_0_0[1];
static Direction direction_objectjumppad_1504_0_0 = {0, 25, 25, 0, -1, images_objectjumppad_1504_0_0, 1};
static Image* images_objectjumppad_1504_0_1[4];
static Direction direction_objectjumppad_1504_0_1 = {1, 25, 25, 0, -1, images_objectjumppad_1504_0_1, 4};
static Image* images_objectjumppad_1504_0_2[1];
static Direction direction_objectjumppad_1504_0_2 = {2, 25, 25, 0, -1, images_objectjumppad_1504_0_2, 1};
static Animation anim_objectjumppad_1504_0 = {&direction_objectjumppad_1504_0_0, &direction_objectjumppad_1504_0_1, &direction_objectjumppad_1504_0_2, &direction_objectjumppad_1504_0_2, &direction_objectjumppad_1504_0_2, &direction_objectjumppad_1504_0_2, &direction_objectjumppad_1504_0_2, &direction_objectjumppad_1504_0_2, &direction_objectjumppad_1504_0_2, &direction_objectjumppad_1504_0_2, &direction_objectjumppad_1504_0_2, &direction_objectjumppad_1504_0_2, &direction_objectjumppad_1504_0_2, &direction_objectjumppad_1504_0_2, &direction_objectjumppad_1504_0_2, &direction_objectjumppad_1504_0_2, &direction_objectjumppad_1504_0_2, NULL, &direction_objectjumppad_1504_0_0, &direction_objectjumppad_1504_0_0, &direction_objectjumppad_1504_0_0, &direction_objectjumppad_1504_0_0, &direction_objectjumppad_1504_0_0, &direction_objectjumppad_1504_0_0, &direction_objectjumppad_1504_0_0, &direction_objectjumppad_1504_0_0, &direction_objectjumppad_1504_0_0, &direction_objectjumppad_1504_0_0, &direction_objectjumppad_1504_0_0, &direction_objectjumppad_1504_0_0, &direction_objectjumppad_1504_0_0, &direction_objectjumppad_1504_0_0};
static Image* images_objectjumppad_1504_7_0[1];
static Direction direction_objectjumppad_1504_7_0 = {0, 25, 25, 0, -1, images_objectjumppad_1504_7_0, 1};
static Image* images_objectjumppad_1504_7_1[4];
static Direction direction_objectjumppad_1504_7_1 = {1, 25, 25, 0, -1, images_objectjumppad_1504_7_1, 4};
static Image* images_objectjumppad_1504_7_2[1];
static Direction direction_objectjumppad_1504_7_2 = {2, 25, 25, 0, -1, images_objectjumppad_1504_7_2, 1};
static Animation anim_objectjumppad_1504_7 = {&direction_objectjumppad_1504_7_0, &direction_objectjumppad_1504_7_1, &direction_objectjumppad_1504_7_2, &direction_objectjumppad_1504_7_2, &direction_objectjumppad_1504_7_2, &direction_objectjumppad_1504_7_2, &direction_objectjumppad_1504_7_2, &direction_objectjumppad_1504_7_2, &direction_objectjumppad_1504_7_2, &direction_objectjumppad_1504_7_2, &direction_objectjumppad_1504_7_2, &direction_objectjumppad_1504_7_2, &direction_objectjumppad_1504_7_2, &direction_objectjumppad_1504_7_2, &direction_objectjumppad_1504_7_2, &direction_objectjumppad_1504_7_2, &direction_objectjumppad_1504_7_2, NULL, &direction_objectjumppad_1504_7_0, &direction_objectjumppad_1504_7_0, &direction_objectjumppad_1504_7_0, &direction_objectjumppad_1504_7_0, &direction_objectjumppad_1504_7_0, &direction_objectjumppad_1504_7_0, &direction_objectjumppad_1504_7_0, &direction_objectjumppad_1504_7_0, &direction_objectjumppad_1504_7_0, &direction_objectjumppad_1504_7_0, &direction_objectjumppad_1504_7_0, &direction_objectjumppad_1504_7_0, &direction_objectjumppad_1504_7_0, &direction_objectjumppad_1504_7_0};
static Animation * anim_array_objectjumppad_1504[8] = {&anim_objectjumppad_1504_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_objectjumppad_1504_7};
static Animations anim_objectjumppad_1504 = {8, &anim_array_objectjumppad_1504[0]};
static bool anim_objectjumppad_1504_initialized;
class ObjectJumppad_1504 : public Active
{
public:
    ObjectJumppad_1504(int x, int y) : Active(x, y, ObjectJumppad_1504_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Jumppad", 14);
#endif
        this->animations = &anim_objectjumppad_1504;
        if (!anim_objectjumppad_1504_initialized) {
            anim_objectjumppad_1504_initialized = true;
            images_objectjumppad_1504_0_0[0] = get_internal_image(4914);
            images_objectjumppad_1504_0_1[0] = get_internal_image(4924);
            images_objectjumppad_1504_0_1[1] = get_internal_image(4931);
            images_objectjumppad_1504_0_1[2] = get_internal_image(4935);
            images_objectjumppad_1504_0_1[3] = get_internal_image(4937);
            images_objectjumppad_1504_0_2[0] = get_internal_image(4914);
            images_objectjumppad_1504_7_0[0] = get_internal_image(4939);
            images_objectjumppad_1504_7_1[0] = get_internal_image(4938);
            images_objectjumppad_1504_7_1[1] = get_internal_image(4940);
            images_objectjumppad_1504_7_1[2] = get_internal_image(4943);
            images_objectjumppad_1504_7_1[3] = get_internal_image(4945);
            images_objectjumppad_1504_7_2[0] = get_internal_image(4939);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectjumppad_1504(int x, int y)
{
    return new (Active::pool.create()) ObjectJumppad_1504(x, y);
}
static Image* images_gimmickhangingswitch_1505_0_0[1];
static Direction direction_gimmickhangingswitch_1505_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingswitch_1505_0_0, 1};
static Animation anim_gimmickhangingswitch_1505_0 = {&direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, NULL, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0, &direction_gimmickhangingswitch_1505_0_0};
static Animation * anim_array_gimmickhangingswitch_1505[1] = {&anim_gimmickhangingswitch_1505_0};
static Animations anim_gimmickhangingswitch_1505 = {1, &anim_array_gimmickhangingswitch_1505[0]};
static bool anim_gimmickhangingswitch_1505_initialized;
class GimmickHangingSwitch_1505 : public Active
{
public:
    GimmickHangingSwitch_1505(int x, int y) : Active(x, y, GimmickHangingSwitch_1505_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingSwitch", 21);
#endif
        this->animations = &anim_gimmickhangingswitch_1505;
        if (!anim_gimmickhangingswitch_1505_initialized) {
            anim_gimmickhangingswitch_1505_initialized = true;
            images_gimmickhangingswitch_1505_0_0[0] = get_internal_image(12851);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingswitch_1505(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingSwitch_1505(x, y);
}
static Image* images_breakablecolumn2_1506_0_0[1];
static Direction direction_breakablecolumn2_1506_0_0 = {0, 50, 50, 0, 1, images_breakablecolumn2_1506_0_0, 1};
static Animation anim_breakablecolumn2_1506_0 = {&direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, NULL, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0, &direction_breakablecolumn2_1506_0_0};
static Animation * anim_array_breakablecolumn2_1506[1] = {&anim_breakablecolumn2_1506_0};
static Animations anim_breakablecolumn2_1506 = {1, &anim_array_breakablecolumn2_1506[0]};
static bool anim_breakablecolumn2_1506_initialized;
class BreakableColumn2_1506 : public Active
{
public:
    BreakableColumn2_1506(int x, int y) : Active(x, y, BreakableColumn2_1506_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableColumn2", 16);
#endif
        this->animations = &anim_breakablecolumn2_1506;
        if (!anim_breakablecolumn2_1506_initialized) {
            anim_breakablecolumn2_1506_initialized = true;
            images_breakablecolumn2_1506_0_0[0] = get_internal_image(8005);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablecolumn2_1506(int x, int y)
{
    return new (Active::pool.create()) BreakableColumn2_1506(x, y);
}
static Image* images_breakablecolumn1_1507_0_0[1];
static Direction direction_breakablecolumn1_1507_0_0 = {0, 50, 50, 0, 1, images_breakablecolumn1_1507_0_0, 1};
static Animation anim_breakablecolumn1_1507_0 = {&direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, NULL, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0, &direction_breakablecolumn1_1507_0_0};
static Animation * anim_array_breakablecolumn1_1507[1] = {&anim_breakablecolumn1_1507_0};
static Animations anim_breakablecolumn1_1507 = {1, &anim_array_breakablecolumn1_1507[0]};
static bool anim_breakablecolumn1_1507_initialized;
class BreakableColumn1_1507 : public Active
{
public:
    BreakableColumn1_1507(int x, int y) : Active(x, y, BreakableColumn1_1507_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableColumn1", 16);
#endif
        this->animations = &anim_breakablecolumn1_1507;
        if (!anim_breakablecolumn1_1507_initialized) {
            anim_breakablecolumn1_1507_initialized = true;
            images_breakablecolumn1_1507_0_0[0] = get_internal_image(8147);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablecolumn1_1507(int x, int y)
{
    return new (Active::pool.create()) BreakableColumn1_1507(x, y);
}
static Image* images_breakablerelicwall_1508_0_0[1];
static Direction direction_breakablerelicwall_1508_0_0 = {0, 50, 50, 0, 1, images_breakablerelicwall_1508_0_0, 1};
static Animation anim_breakablerelicwall_1508_0 = {&direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, NULL, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0, &direction_breakablerelicwall_1508_0_0};
static Animation * anim_array_breakablerelicwall_1508[1] = {&anim_breakablerelicwall_1508_0};
static Animations anim_breakablerelicwall_1508 = {1, &anim_array_breakablerelicwall_1508[0]};
static bool anim_breakablerelicwall_1508_initialized;
class BreakableRelicWall_1508 : public Active
{
public:
    BreakableRelicWall_1508(int x, int y) : Active(x, y, BreakableRelicWall_1508_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableRelicWall", 18);
#endif
        this->animations = &anim_breakablerelicwall_1508;
        if (!anim_breakablerelicwall_1508_initialized) {
            anim_breakablerelicwall_1508_initialized = true;
            images_breakablerelicwall_1508_0_0[0] = get_internal_image(8119);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablerelicwall_1508(int x, int y)
{
    return new (Active::pool.create()) BreakableRelicWall_1508(x, y);
}
static Image* images_enemyfirespitter_1509_0_0[4];
static Direction direction_enemyfirespitter_1509_0_0 = {0, 100, 100, 0, -1, images_enemyfirespitter_1509_0_0, 4};
static Image* images_enemyfirespitter_1509_0_16[4];
static Direction direction_enemyfirespitter_1509_0_16 = {16, 100, 100, 0, -1, images_enemyfirespitter_1509_0_16, 4};
static Animation anim_enemyfirespitter_1509_0 = {&direction_enemyfirespitter_1509_0_0, &direction_enemyfirespitter_1509_0_0, &direction_enemyfirespitter_1509_0_0, &direction_enemyfirespitter_1509_0_0, &direction_enemyfirespitter_1509_0_0, &direction_enemyfirespitter_1509_0_0, &direction_enemyfirespitter_1509_0_0, &direction_enemyfirespitter_1509_0_0, NULL, &direction_enemyfirespitter_1509_0_16, &direction_enemyfirespitter_1509_0_16, &direction_enemyfirespitter_1509_0_16, &direction_enemyfirespitter_1509_0_16, &direction_enemyfirespitter_1509_0_16, &direction_enemyfirespitter_1509_0_16, &direction_enemyfirespitter_1509_0_16, &direction_enemyfirespitter_1509_0_16, &direction_enemyfirespitter_1509_0_16, &direction_enemyfirespitter_1509_0_16, &direction_enemyfirespitter_1509_0_16, &direction_enemyfirespitter_1509_0_16, &direction_enemyfirespitter_1509_0_16, &direction_enemyfirespitter_1509_0_16, &direction_enemyfirespitter_1509_0_16, NULL, &direction_enemyfirespitter_1509_0_0, &direction_enemyfirespitter_1509_0_0, &direction_enemyfirespitter_1509_0_0, &direction_enemyfirespitter_1509_0_0, &direction_enemyfirespitter_1509_0_0, &direction_enemyfirespitter_1509_0_0, &direction_enemyfirespitter_1509_0_0};
static Image* images_enemyfirespitter_1509_7_0[4];
static Direction direction_enemyfirespitter_1509_7_0 = {0, 100, 100, 0, -1, images_enemyfirespitter_1509_7_0, 4};
static Image* images_enemyfirespitter_1509_7_16[4];
static Direction direction_enemyfirespitter_1509_7_16 = {16, 100, 100, 0, -1, images_enemyfirespitter_1509_7_16, 4};
static Animation anim_enemyfirespitter_1509_7 = {&direction_enemyfirespitter_1509_7_0, &direction_enemyfirespitter_1509_7_0, &direction_enemyfirespitter_1509_7_0, &direction_enemyfirespitter_1509_7_0, &direction_enemyfirespitter_1509_7_0, &direction_enemyfirespitter_1509_7_0, &direction_enemyfirespitter_1509_7_0, &direction_enemyfirespitter_1509_7_0, NULL, &direction_enemyfirespitter_1509_7_16, &direction_enemyfirespitter_1509_7_16, &direction_enemyfirespitter_1509_7_16, &direction_enemyfirespitter_1509_7_16, &direction_enemyfirespitter_1509_7_16, &direction_enemyfirespitter_1509_7_16, &direction_enemyfirespitter_1509_7_16, &direction_enemyfirespitter_1509_7_16, &direction_enemyfirespitter_1509_7_16, &direction_enemyfirespitter_1509_7_16, &direction_enemyfirespitter_1509_7_16, &direction_enemyfirespitter_1509_7_16, &direction_enemyfirespitter_1509_7_16, &direction_enemyfirespitter_1509_7_16, &direction_enemyfirespitter_1509_7_16, NULL, &direction_enemyfirespitter_1509_7_0, &direction_enemyfirespitter_1509_7_0, &direction_enemyfirespitter_1509_7_0, &direction_enemyfirespitter_1509_7_0, &direction_enemyfirespitter_1509_7_0, &direction_enemyfirespitter_1509_7_0, &direction_enemyfirespitter_1509_7_0};
static Image* images_enemyfirespitter_1509_8_0[1];
static Direction direction_enemyfirespitter_1509_8_0 = {0, 50, 50, 0, -1, images_enemyfirespitter_1509_8_0, 1};
static Image* images_enemyfirespitter_1509_8_16[1];
static Direction direction_enemyfirespitter_1509_8_16 = {16, 50, 50, 0, -1, images_enemyfirespitter_1509_8_16, 1};
static Animation anim_enemyfirespitter_1509_8 = {&direction_enemyfirespitter_1509_8_0, &direction_enemyfirespitter_1509_8_0, &direction_enemyfirespitter_1509_8_0, &direction_enemyfirespitter_1509_8_0, &direction_enemyfirespitter_1509_8_0, &direction_enemyfirespitter_1509_8_0, &direction_enemyfirespitter_1509_8_0, &direction_enemyfirespitter_1509_8_0, NULL, &direction_enemyfirespitter_1509_8_16, &direction_enemyfirespitter_1509_8_16, &direction_enemyfirespitter_1509_8_16, &direction_enemyfirespitter_1509_8_16, &direction_enemyfirespitter_1509_8_16, &direction_enemyfirespitter_1509_8_16, &direction_enemyfirespitter_1509_8_16, &direction_enemyfirespitter_1509_8_16, &direction_enemyfirespitter_1509_8_16, &direction_enemyfirespitter_1509_8_16, &direction_enemyfirespitter_1509_8_16, &direction_enemyfirespitter_1509_8_16, &direction_enemyfirespitter_1509_8_16, &direction_enemyfirespitter_1509_8_16, &direction_enemyfirespitter_1509_8_16, NULL, &direction_enemyfirespitter_1509_8_0, &direction_enemyfirespitter_1509_8_0, &direction_enemyfirespitter_1509_8_0, &direction_enemyfirespitter_1509_8_0, &direction_enemyfirespitter_1509_8_0, &direction_enemyfirespitter_1509_8_0, &direction_enemyfirespitter_1509_8_0};
static Image* images_enemyfirespitter_1509_10_0[10];
static Direction direction_enemyfirespitter_1509_10_0 = {0, 35, 35, 0, 1, images_enemyfirespitter_1509_10_0, 10};
static Image* images_enemyfirespitter_1509_10_16[10];
static Direction direction_enemyfirespitter_1509_10_16 = {16, 35, 35, 0, 1, images_enemyfirespitter_1509_10_16, 10};
static Animation anim_enemyfirespitter_1509_10 = {&direction_enemyfirespitter_1509_10_0, &direction_enemyfirespitter_1509_10_0, &direction_enemyfirespitter_1509_10_0, &direction_enemyfirespitter_1509_10_0, &direction_enemyfirespitter_1509_10_0, &direction_enemyfirespitter_1509_10_0, &direction_enemyfirespitter_1509_10_0, &direction_enemyfirespitter_1509_10_0, NULL, &direction_enemyfirespitter_1509_10_16, &direction_enemyfirespitter_1509_10_16, &direction_enemyfirespitter_1509_10_16, &direction_enemyfirespitter_1509_10_16, &direction_enemyfirespitter_1509_10_16, &direction_enemyfirespitter_1509_10_16, &direction_enemyfirespitter_1509_10_16, &direction_enemyfirespitter_1509_10_16, &direction_enemyfirespitter_1509_10_16, &direction_enemyfirespitter_1509_10_16, &direction_enemyfirespitter_1509_10_16, &direction_enemyfirespitter_1509_10_16, &direction_enemyfirespitter_1509_10_16, &direction_enemyfirespitter_1509_10_16, &direction_enemyfirespitter_1509_10_16, NULL, &direction_enemyfirespitter_1509_10_0, &direction_enemyfirespitter_1509_10_0, &direction_enemyfirespitter_1509_10_0, &direction_enemyfirespitter_1509_10_0, &direction_enemyfirespitter_1509_10_0, &direction_enemyfirespitter_1509_10_0, &direction_enemyfirespitter_1509_10_0};
static Animation * anim_array_enemyfirespitter_1509[11] = {&anim_enemyfirespitter_1509_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyfirespitter_1509_7, &anim_enemyfirespitter_1509_8, NULL, &anim_enemyfirespitter_1509_10};
static Animations anim_enemyfirespitter_1509 = {11, &anim_array_enemyfirespitter_1509[0]};
static bool anim_enemyfirespitter_1509_initialized;
class EnemyFireSpitter_1509 : public Active
{
public:
    EnemyFireSpitter_1509(int x, int y) : Active(x, y, EnemyFireSpitter_1509_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_FireSpitter", 17);
#endif
        this->animations = &anim_enemyfirespitter_1509;
        if (!anim_enemyfirespitter_1509_initialized) {
            anim_enemyfirespitter_1509_initialized = true;
            images_enemyfirespitter_1509_0_0[0] = get_internal_image(13082);
            images_enemyfirespitter_1509_0_0[1] = get_internal_image(13081);
            images_enemyfirespitter_1509_0_0[2] = get_internal_image(13083);
            images_enemyfirespitter_1509_0_0[3] = get_internal_image(13084);
            images_enemyfirespitter_1509_0_16[0] = get_internal_image(13088);
            images_enemyfirespitter_1509_0_16[1] = get_internal_image(13094);
            images_enemyfirespitter_1509_0_16[2] = get_internal_image(13099);
            images_enemyfirespitter_1509_0_16[3] = get_internal_image(13100);
            images_enemyfirespitter_1509_7_0[0] = get_internal_image(13082);
            images_enemyfirespitter_1509_7_0[1] = get_internal_image(13081);
            images_enemyfirespitter_1509_7_0[2] = get_internal_image(13096);
            images_enemyfirespitter_1509_7_0[3] = get_internal_image(13097);
            images_enemyfirespitter_1509_7_16[0] = get_internal_image(13088);
            images_enemyfirespitter_1509_7_16[1] = get_internal_image(13094);
            images_enemyfirespitter_1509_7_16[2] = get_internal_image(13095);
            images_enemyfirespitter_1509_7_16[3] = get_internal_image(13098);
            images_enemyfirespitter_1509_8_0[0] = get_internal_image(13093);
            images_enemyfirespitter_1509_8_16[0] = get_internal_image(13092);
            images_enemyfirespitter_1509_10_0[0] = get_internal_image(13088);
            images_enemyfirespitter_1509_10_0[1] = get_internal_image(13088);
            images_enemyfirespitter_1509_10_0[2] = get_internal_image(13089);
            images_enemyfirespitter_1509_10_0[3] = get_internal_image(13089);
            images_enemyfirespitter_1509_10_0[4] = get_internal_image(13090);
            images_enemyfirespitter_1509_10_0[5] = get_internal_image(13090);
            images_enemyfirespitter_1509_10_0[6] = get_internal_image(13091);
            images_enemyfirespitter_1509_10_0[7] = get_internal_image(13091);
            images_enemyfirespitter_1509_10_0[8] = get_internal_image(13082);
            images_enemyfirespitter_1509_10_0[9] = get_internal_image(13082);
            images_enemyfirespitter_1509_10_16[0] = get_internal_image(13082);
            images_enemyfirespitter_1509_10_16[1] = get_internal_image(13082);
            images_enemyfirespitter_1509_10_16[2] = get_internal_image(13085);
            images_enemyfirespitter_1509_10_16[3] = get_internal_image(13085);
            images_enemyfirespitter_1509_10_16[4] = get_internal_image(13086);
            images_enemyfirespitter_1509_10_16[5] = get_internal_image(13086);
            images_enemyfirespitter_1509_10_16[6] = get_internal_image(13087);
            images_enemyfirespitter_1509_10_16[7] = get_internal_image(13087);
            images_enemyfirespitter_1509_10_16[8] = get_internal_image(13088);
            images_enemyfirespitter_1509_10_16[9] = get_internal_image(13088);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
        alterables->values.set(3, 1);
    }
};
FrameObject * create_enemyfirespitter_1509(int x, int y)
{
    return new (Active::pool.create()) EnemyFireSpitter_1509(x, y);
}
static Image* images_caravanwheel_1510_0_0[1];
static Direction direction_caravanwheel_1510_0_0 = {0, 50, 50, 0, 1, images_caravanwheel_1510_0_0, 1};
static Animation anim_caravanwheel_1510_0 = {&direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, NULL, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0, &direction_caravanwheel_1510_0_0};
static Animation * anim_array_caravanwheel_1510[1] = {&anim_caravanwheel_1510_0};
static Animations anim_caravanwheel_1510 = {1, &anim_array_caravanwheel_1510[0]};
static bool anim_caravanwheel_1510_initialized;
class CaravanWheel_1510 : public Active
{
public:
    CaravanWheel_1510(int x, int y) : Active(x, y, CaravanWheel_1510_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Caravan_Wheel", 13);
#endif
        this->animations = &anim_caravanwheel_1510;
        if (!anim_caravanwheel_1510_initialized) {
            anim_caravanwheel_1510_initialized = true;
            images_caravanwheel_1510_0_0[0] = get_internal_image(2513);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_caravanwheel_1510(int x, int y)
{
    return new (Active::pool.create()) CaravanWheel_1510(x, y);
}
static Image* images_levelfloatingplatform2_1511_0_0[1];
static Direction direction_levelfloatingplatform2_1511_0_0 = {0, 50, 50, 0, 1, images_levelfloatingplatform2_1511_0_0, 1};
static Animation anim_levelfloatingplatform2_1511_0 = {&direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, NULL, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0, &direction_levelfloatingplatform2_1511_0_0};
static Animation * anim_array_levelfloatingplatform2_1511[1] = {&anim_levelfloatingplatform2_1511_0};
static Animations anim_levelfloatingplatform2_1511 = {1, &anim_array_levelfloatingplatform2_1511[0]};
static bool anim_levelfloatingplatform2_1511_initialized;
class LevelFloatingPlatform2_1511 : public Active
{
public:
    LevelFloatingPlatform2_1511(int x, int y) : Active(x, y, LevelFloatingPlatform2_1511_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Level_FloatingPlatform 2", 24);
#endif
        set_visible(false);
        this->animations = &anim_levelfloatingplatform2_1511;
        if (!anim_levelfloatingplatform2_1511_initialized) {
            anim_levelfloatingplatform2_1511_initialized = true;
            images_levelfloatingplatform2_1511_0_0[0] = get_internal_image(4774);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelfloatingplatform2_1511(int x, int y)
{
    return new (Active::pool.create()) LevelFloatingPlatform2_1511(x, y);
}
static Image* images_bossclawhitbox_1512_0_0[1];
static Direction direction_bossclawhitbox_1512_0_0 = {0, 20, 20, 0, -1, images_bossclawhitbox_1512_0_0, 1};
static Animation anim_bossclawhitbox_1512_0 = {&direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, NULL, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0, &direction_bossclawhitbox_1512_0_0};
static Animation * anim_array_bossclawhitbox_1512[1] = {&anim_bossclawhitbox_1512_0};
static Animations anim_bossclawhitbox_1512 = {1, &anim_array_bossclawhitbox_1512[0]};
static bool anim_bossclawhitbox_1512_initialized;
class BossClawHitbox_1512 : public Active
{
public:
    BossClawHitbox_1512(int x, int y) : Active(x, y, BossClawHitbox_1512_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_ClawHitbox", 15);
#endif
        set_visible(false);
        this->animations = &anim_bossclawhitbox_1512;
        if (!anim_bossclawhitbox_1512_initialized) {
            anim_bossclawhitbox_1512_initialized = true;
            images_bossclawhitbox_1512_0_0[0] = get_internal_image(1208);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
        alterables->values.set(0, 18);
    }
};
FrameObject * create_bossclawhitbox_1512(int x, int y)
{
    return new (Active::pool.create()) BossClawHitbox_1512(x, y);
}
static Image* images_bossclaw_1513_0_0[1];
static Direction direction_bossclaw_1513_0_0 = {0, 50, 50, 0, 1, images_bossclaw_1513_0_0, 1};
static Image* images_bossclaw_1513_0_1[1];
static Direction direction_bossclaw_1513_0_1 = {1, 50, 50, 0, 1, images_bossclaw_1513_0_1, 1};
static Image* images_bossclaw_1513_0_2[1];
static Direction direction_bossclaw_1513_0_2 = {2, 50, 50, 0, 1, images_bossclaw_1513_0_2, 1};
static Image* images_bossclaw_1513_0_8[1];
static Direction direction_bossclaw_1513_0_8 = {8, 50, 50, 0, 1, images_bossclaw_1513_0_8, 1};
static Image* images_bossclaw_1513_0_16[1];
static Direction direction_bossclaw_1513_0_16 = {16, 50, 50, 0, 1, images_bossclaw_1513_0_16, 1};
static Image* images_bossclaw_1513_0_17[2];
static Direction direction_bossclaw_1513_0_17 = {17, 50, 50, 0, -1, images_bossclaw_1513_0_17, 2};
static Animation anim_bossclaw_1513_0 = {&direction_bossclaw_1513_0_0, &direction_bossclaw_1513_0_1, &direction_bossclaw_1513_0_2, &direction_bossclaw_1513_0_2, &direction_bossclaw_1513_0_2, NULL, &direction_bossclaw_1513_0_8, &direction_bossclaw_1513_0_8, &direction_bossclaw_1513_0_8, &direction_bossclaw_1513_0_8, &direction_bossclaw_1513_0_8, &direction_bossclaw_1513_0_8, NULL, &direction_bossclaw_1513_0_16, &direction_bossclaw_1513_0_16, &direction_bossclaw_1513_0_16, &direction_bossclaw_1513_0_16, &direction_bossclaw_1513_0_17, &direction_bossclaw_1513_0_17, &direction_bossclaw_1513_0_17, &direction_bossclaw_1513_0_17, &direction_bossclaw_1513_0_17, &direction_bossclaw_1513_0_17, &direction_bossclaw_1513_0_17, &direction_bossclaw_1513_0_17, &direction_bossclaw_1513_0_0, &direction_bossclaw_1513_0_0, &direction_bossclaw_1513_0_0, &direction_bossclaw_1513_0_0, &direction_bossclaw_1513_0_0, &direction_bossclaw_1513_0_0, &direction_bossclaw_1513_0_0};
static Image* images_bossclaw_1513_7_16[2];
static Direction direction_bossclaw_1513_7_16 = {16, 50, 50, 0, -1, images_bossclaw_1513_7_16, 2};
static Image* images_bossclaw_1513_7_17[2];
static Direction direction_bossclaw_1513_7_17 = {17, 50, 50, 0, -1, images_bossclaw_1513_7_17, 2};
static Animation anim_bossclaw_1513_7 = {&direction_bossclaw_1513_7_17, &direction_bossclaw_1513_7_16, &direction_bossclaw_1513_7_16, &direction_bossclaw_1513_7_16, &direction_bossclaw_1513_7_16, &direction_bossclaw_1513_7_16, &direction_bossclaw_1513_7_16, &direction_bossclaw_1513_7_16, &direction_bossclaw_1513_7_16, &direction_bossclaw_1513_7_16, &direction_bossclaw_1513_7_16, &direction_bossclaw_1513_7_16, &direction_bossclaw_1513_7_16, &direction_bossclaw_1513_7_16, &direction_bossclaw_1513_7_16, &direction_bossclaw_1513_7_16, &direction_bossclaw_1513_7_16, &direction_bossclaw_1513_7_17, &direction_bossclaw_1513_7_17, &direction_bossclaw_1513_7_17, &direction_bossclaw_1513_7_17, &direction_bossclaw_1513_7_17, &direction_bossclaw_1513_7_17, &direction_bossclaw_1513_7_17, &direction_bossclaw_1513_7_17, &direction_bossclaw_1513_7_17, &direction_bossclaw_1513_7_17, &direction_bossclaw_1513_7_17, &direction_bossclaw_1513_7_17, &direction_bossclaw_1513_7_17, &direction_bossclaw_1513_7_17, &direction_bossclaw_1513_7_17};
static Animation * anim_array_bossclaw_1513[8] = {&anim_bossclaw_1513_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossclaw_1513_7};
static Animations anim_bossclaw_1513 = {8, &anim_array_bossclaw_1513[0]};
static bool anim_bossclaw_1513_initialized;
class BossClaw_1513 : public Active
{
public:
    BossClaw_1513(int x, int y) : Active(x, y, BossClaw_1513_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Claw", 9);
#endif
        set_visible(false);
        this->animations = &anim_bossclaw_1513;
        if (!anim_bossclaw_1513_initialized) {
            anim_bossclaw_1513_initialized = true;
            images_bossclaw_1513_0_0[0] = get_internal_image(13105);
            images_bossclaw_1513_0_1[0] = get_internal_image(13106);
            images_bossclaw_1513_0_2[0] = get_internal_image(13107);
            images_bossclaw_1513_0_8[0] = get_internal_image(3312);
            images_bossclaw_1513_0_16[0] = get_internal_image(3352);
            images_bossclaw_1513_0_17[0] = get_internal_image(3357);
            images_bossclaw_1513_0_17[1] = get_internal_image(3363);
            images_bossclaw_1513_7_16[0] = get_internal_image(3352);
            images_bossclaw_1513_7_16[1] = get_internal_image(1247);
            images_bossclaw_1513_7_17[0] = get_internal_image(3357);
            images_bossclaw_1513_7_17[1] = get_internal_image(3119);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(8, 10);
        alterables->values.set(9, 20);
    }
};
FrameObject * create_bossclaw_1513(int x, int y)
{
    return new (Active::pool.create()) BossClaw_1513(x, y);
}
static Image* images_shrine3_1514_0_0[1];
static Direction direction_shrine3_1514_0_0 = {0, 50, 50, 0, 1, images_shrine3_1514_0_0, 1};
static Image* images_shrine3_1514_0_8[1];
static Direction direction_shrine3_1514_0_8 = {8, 50, 50, 0, -1, images_shrine3_1514_0_8, 1};
static Animation anim_shrine3_1514_0 = {&direction_shrine3_1514_0_0, &direction_shrine3_1514_0_0, &direction_shrine3_1514_0_0, &direction_shrine3_1514_0_0, NULL, &direction_shrine3_1514_0_8, &direction_shrine3_1514_0_8, &direction_shrine3_1514_0_8, &direction_shrine3_1514_0_8, &direction_shrine3_1514_0_8, &direction_shrine3_1514_0_8, &direction_shrine3_1514_0_8, &direction_shrine3_1514_0_8, &direction_shrine3_1514_0_8, &direction_shrine3_1514_0_8, &direction_shrine3_1514_0_8, &direction_shrine3_1514_0_8, &direction_shrine3_1514_0_8, &direction_shrine3_1514_0_8, &direction_shrine3_1514_0_8, NULL, &direction_shrine3_1514_0_0, &direction_shrine3_1514_0_0, &direction_shrine3_1514_0_0, &direction_shrine3_1514_0_0, &direction_shrine3_1514_0_0, &direction_shrine3_1514_0_0, &direction_shrine3_1514_0_0, &direction_shrine3_1514_0_0, &direction_shrine3_1514_0_0, &direction_shrine3_1514_0_0, &direction_shrine3_1514_0_0};
static Animation * anim_array_shrine3_1514[1] = {&anim_shrine3_1514_0};
static Animations anim_shrine3_1514 = {1, &anim_array_shrine3_1514[0]};
static bool anim_shrine3_1514_initialized;
class Shrine3_1514 : public Active
{
public:
    Shrine3_1514(int x, int y) : Active(x, y, Shrine3_1514_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Shrine 3", 8);
#endif
        this->animations = &anim_shrine3_1514;
        if (!anim_shrine3_1514_initialized) {
            anim_shrine3_1514_initialized = true;
            images_shrine3_1514_0_0[0] = get_internal_image(13103);
            images_shrine3_1514_0_8[0] = get_internal_image(3343);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 9999);
    }
};
FrameObject * create_shrine3_1514(int x, int y)
{
    return new (Active::pool.create()) Shrine3_1514(x, y);
}
static Image* images_shrine2_1515_0_0[1];
static Direction direction_shrine2_1515_0_0 = {0, 50, 50, 0, 1, images_shrine2_1515_0_0, 1};
static Animation anim_shrine2_1515_0 = {&direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, NULL, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0, &direction_shrine2_1515_0_0};
static Animation * anim_array_shrine2_1515[1] = {&anim_shrine2_1515_0};
static Animations anim_shrine2_1515 = {1, &anim_array_shrine2_1515[0]};
static bool anim_shrine2_1515_initialized;
class Shrine2_1515 : public Active
{
public:
    Shrine2_1515(int x, int y) : Active(x, y, Shrine2_1515_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Shrine 2", 8);
#endif
        this->animations = &anim_shrine2_1515;
        if (!anim_shrine2_1515_initialized) {
            anim_shrine2_1515_initialized = true;
            images_shrine2_1515_0_0[0] = get_internal_image(154);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_shrine2_1515(int x, int y)
{
    return new (Active::pool.create()) Shrine2_1515(x, y);
}
static Image* images_bossclawtalons_1516_0_0[1];
static Direction direction_bossclawtalons_1516_0_0 = {0, 50, 50, 0, 1, images_bossclawtalons_1516_0_0, 1};
static Image* images_bossclawtalons_1516_0_1[1];
static Direction direction_bossclawtalons_1516_0_1 = {1, 50, 50, 0, 1, images_bossclawtalons_1516_0_1, 1};
static Image* images_bossclawtalons_1516_0_16[1];
static Direction direction_bossclawtalons_1516_0_16 = {16, 50, 50, 0, 1, images_bossclawtalons_1516_0_16, 1};
static Image* images_bossclawtalons_1516_0_17[1];
static Direction direction_bossclawtalons_1516_0_17 = {17, 50, 50, 0, 1, images_bossclawtalons_1516_0_17, 1};
static Animation anim_bossclawtalons_1516_0 = {&direction_bossclawtalons_1516_0_0, &direction_bossclawtalons_1516_0_1, &direction_bossclawtalons_1516_0_1, &direction_bossclawtalons_1516_0_1, &direction_bossclawtalons_1516_0_1, &direction_bossclawtalons_1516_0_1, &direction_bossclawtalons_1516_0_1, &direction_bossclawtalons_1516_0_1, &direction_bossclawtalons_1516_0_1, &direction_bossclawtalons_1516_0_16, &direction_bossclawtalons_1516_0_16, &direction_bossclawtalons_1516_0_16, &direction_bossclawtalons_1516_0_16, &direction_bossclawtalons_1516_0_16, &direction_bossclawtalons_1516_0_16, &direction_bossclawtalons_1516_0_16, &direction_bossclawtalons_1516_0_16, &direction_bossclawtalons_1516_0_17, &direction_bossclawtalons_1516_0_17, &direction_bossclawtalons_1516_0_17, &direction_bossclawtalons_1516_0_17, &direction_bossclawtalons_1516_0_17, &direction_bossclawtalons_1516_0_17, &direction_bossclawtalons_1516_0_17, &direction_bossclawtalons_1516_0_17, &direction_bossclawtalons_1516_0_0, &direction_bossclawtalons_1516_0_0, &direction_bossclawtalons_1516_0_0, &direction_bossclawtalons_1516_0_0, &direction_bossclawtalons_1516_0_0, &direction_bossclawtalons_1516_0_0, &direction_bossclawtalons_1516_0_0};
static Animation * anim_array_bossclawtalons_1516[1] = {&anim_bossclawtalons_1516_0};
static Animations anim_bossclawtalons_1516 = {1, &anim_array_bossclawtalons_1516[0]};
static bool anim_bossclawtalons_1516_initialized;
class BossClawTalons_1516 : public Active
{
public:
    BossClawTalons_1516(int x, int y) : Active(x, y, BossClawTalons_1516_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ClawTalons", 15);
#endif
        set_visible(false);
        this->animations = &anim_bossclawtalons_1516;
        if (!anim_bossclawtalons_1516_initialized) {
            anim_bossclawtalons_1516_initialized = true;
            images_bossclawtalons_1516_0_0[0] = get_internal_image(3351);
            images_bossclawtalons_1516_0_1[0] = get_internal_image(3353);
            images_bossclawtalons_1516_0_16[0] = get_internal_image(3328);
            images_bossclawtalons_1516_0_17[0] = get_internal_image(1184);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossclawtalons_1516(int x, int y)
{
    return new (Active::pool.create()) BossClawTalons_1516(x, y);
}
static Image* images_bossclawbase_1517_0_0[1];
static Direction direction_bossclawbase_1517_0_0 = {0, 50, 50, 0, 1, images_bossclawbase_1517_0_0, 1};
static Image* images_bossclawbase_1517_0_8[1];
static Direction direction_bossclawbase_1517_0_8 = {8, 50, 50, 0, 1, images_bossclawbase_1517_0_8, 1};
static Animation anim_bossclawbase_1517_0 = {&direction_bossclawbase_1517_0_0, &direction_bossclawbase_1517_0_0, &direction_bossclawbase_1517_0_0, &direction_bossclawbase_1517_0_0, NULL, &direction_bossclawbase_1517_0_8, &direction_bossclawbase_1517_0_8, &direction_bossclawbase_1517_0_8, &direction_bossclawbase_1517_0_8, &direction_bossclawbase_1517_0_8, &direction_bossclawbase_1517_0_8, &direction_bossclawbase_1517_0_8, &direction_bossclawbase_1517_0_8, &direction_bossclawbase_1517_0_8, &direction_bossclawbase_1517_0_8, &direction_bossclawbase_1517_0_8, &direction_bossclawbase_1517_0_8, &direction_bossclawbase_1517_0_8, &direction_bossclawbase_1517_0_8, &direction_bossclawbase_1517_0_8, NULL, &direction_bossclawbase_1517_0_0, &direction_bossclawbase_1517_0_0, &direction_bossclawbase_1517_0_0, &direction_bossclawbase_1517_0_0, &direction_bossclawbase_1517_0_0, &direction_bossclawbase_1517_0_0, &direction_bossclawbase_1517_0_0, &direction_bossclawbase_1517_0_0, &direction_bossclawbase_1517_0_0, &direction_bossclawbase_1517_0_0, &direction_bossclawbase_1517_0_0};
static Animation * anim_array_bossclawbase_1517[1] = {&anim_bossclawbase_1517_0};
static Animations anim_bossclawbase_1517 = {1, &anim_array_bossclawbase_1517[0]};
static bool anim_bossclawbase_1517_initialized;
class BossClawBase_1517 : public Active
{
public:
    BossClawBase_1517(int x, int y) : Active(x, y, BossClawBase_1517_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Boss_ClawBase", 13);
#endif
        this->animations = &anim_bossclawbase_1517;
        if (!anim_bossclawbase_1517_initialized) {
            anim_bossclawbase_1517_initialized = true;
            images_bossclawbase_1517_0_0[0] = get_internal_image(9594);
            images_bossclawbase_1517_0_8[0] = get_internal_image(9598);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossclawbase_1517(int x, int y)
{
    return new (Active::pool.create()) BossClawBase_1517(x, y);
}
static Image* images_pushableblock3_1518_0_0[1];
static Direction direction_pushableblock3_1518_0_0 = {0, 100, 100, 0, 1, images_pushableblock3_1518_0_0, 1};
static Animation anim_pushableblock3_1518_0 = {&direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, NULL, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0, &direction_pushableblock3_1518_0_0};
static Animation * anim_array_pushableblock3_1518[1] = {&anim_pushableblock3_1518_0};
static Animations anim_pushableblock3_1518 = {1, &anim_array_pushableblock3_1518[0]};
static bool anim_pushableblock3_1518_initialized;
class PushableBlock3_1518 : public Active
{
public:
    PushableBlock3_1518(int x, int y) : Active(x, y, PushableBlock3_1518_type)
    {
        // qualifiers: 14, 16, 21
#ifndef NDEBUG
        name = std::string("PushableBlock 3", 15);
#endif
        this->animations = &anim_pushableblock3_1518;
        if (!anim_pushableblock3_1518_initialized) {
            anim_pushableblock3_1518_initialized = true;
            images_pushableblock3_1518_0_0[0] = get_internal_image(13104);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_pushableblock3_1518(int x, int y)
{
    return new (Active::pool.create()) PushableBlock3_1518(x, y);
}
static Image* images_caravanengine_1519_0_0[6];
static Direction direction_caravanengine_1519_0_0 = {0, 50, 50, 0, -1, images_caravanengine_1519_0_0, 6};
static Image* images_caravanengine_1519_0_8[1];
static Direction direction_caravanengine_1519_0_8 = {8, 50, 50, 0, 1, images_caravanengine_1519_0_8, 1};
static Animation anim_caravanengine_1519_0 = {&direction_caravanengine_1519_0_0, &direction_caravanengine_1519_0_0, &direction_caravanengine_1519_0_0, &direction_caravanengine_1519_0_0, NULL, &direction_caravanengine_1519_0_8, &direction_caravanengine_1519_0_8, &direction_caravanengine_1519_0_8, &direction_caravanengine_1519_0_8, &direction_caravanengine_1519_0_8, &direction_caravanengine_1519_0_8, &direction_caravanengine_1519_0_8, &direction_caravanengine_1519_0_8, &direction_caravanengine_1519_0_8, &direction_caravanengine_1519_0_8, &direction_caravanengine_1519_0_8, &direction_caravanengine_1519_0_8, &direction_caravanengine_1519_0_8, &direction_caravanengine_1519_0_8, &direction_caravanengine_1519_0_8, NULL, &direction_caravanengine_1519_0_0, &direction_caravanengine_1519_0_0, &direction_caravanengine_1519_0_0, &direction_caravanengine_1519_0_0, &direction_caravanengine_1519_0_0, &direction_caravanengine_1519_0_0, &direction_caravanengine_1519_0_0, &direction_caravanengine_1519_0_0, &direction_caravanengine_1519_0_0, &direction_caravanengine_1519_0_0, &direction_caravanengine_1519_0_0};
static Animation * anim_array_caravanengine_1519[1] = {&anim_caravanengine_1519_0};
static Animations anim_caravanengine_1519 = {1, &anim_array_caravanengine_1519[0]};
static bool anim_caravanengine_1519_initialized;
class CaravanEngine_1519 : public Active
{
public:
    CaravanEngine_1519(int x, int y) : Active(x, y, CaravanEngine_1519_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Caravan_Engine", 14);
#endif
        this->animations = &anim_caravanengine_1519;
        if (!anim_caravanengine_1519_initialized) {
            anim_caravanengine_1519_initialized = true;
            images_caravanengine_1519_0_0[0] = get_internal_image(354);
            images_caravanengine_1519_0_0[1] = get_internal_image(646);
            images_caravanengine_1519_0_0[2] = get_internal_image(1325);
            images_caravanengine_1519_0_0[3] = get_internal_image(1610);
            images_caravanengine_1519_0_0[4] = get_internal_image(2108);
            images_caravanengine_1519_0_0[5] = get_internal_image(2121);
            images_caravanengine_1519_0_8[0] = get_internal_image(280);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
    }
};
FrameObject * create_caravanengine_1519(int x, int y)
{
    return new (Active::pool.create()) CaravanEngine_1519(x, y);
}
static Image* images_active_1520_0_0[1];
static Direction direction_active_1520_0_0 = {0, 50, 50, 0, 1, images_active_1520_0_0, 1};
static Animation anim_active_1520_0 = {&direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, NULL, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0, &direction_active_1520_0_0};
static Animation * anim_array_active_1520[1] = {&anim_active_1520_0};
static Animations anim_active_1520 = {1, &anim_array_active_1520[0]};
static bool anim_active_1520_initialized;
class Active_1520 : public Active
{
public:
    Active_1520(int x, int y) : Active(x, y, Active_1520_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        set_visible(false);
        this->animations = &anim_active_1520;
        if (!anim_active_1520_initialized) {
            anim_active_1520_initialized = true;
            images_active_1520_0_0[0] = get_internal_image(4168);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active_1520(int x, int y)
{
    return new (Active::pool.create()) Active_1520(x, y);
}
static Image* images_gimmickelevator_1521_0_0[1];
static Direction direction_gimmickelevator_1521_0_0 = {0, 50, 50, 0, 1, images_gimmickelevator_1521_0_0, 1};
static Animation anim_gimmickelevator_1521_0 = {&direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, NULL, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0, &direction_gimmickelevator_1521_0_0};
static Image* images_gimmickelevator_1521_1_0[4];
static Direction direction_gimmickelevator_1521_1_0 = {0, 50, 50, 0, -1, images_gimmickelevator_1521_1_0, 4};
static Animation anim_gimmickelevator_1521_1 = {&direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, NULL, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0, &direction_gimmickelevator_1521_1_0};
static Animation * anim_array_gimmickelevator_1521[2] = {&anim_gimmickelevator_1521_0, &anim_gimmickelevator_1521_1};
static Animations anim_gimmickelevator_1521 = {2, &anim_array_gimmickelevator_1521[0]};
static bool anim_gimmickelevator_1521_initialized;
class GimmickElevator_1521 : public Active
{
public:
    GimmickElevator_1521(int x, int y) : Active(x, y, GimmickElevator_1521_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Elevator", 16);
#endif
        this->animations = &anim_gimmickelevator_1521;
        if (!anim_gimmickelevator_1521_initialized) {
            anim_gimmickelevator_1521_initialized = true;
            images_gimmickelevator_1521_0_0[0] = get_internal_image(2563);
            images_gimmickelevator_1521_1_0[0] = get_internal_image(2563);
            images_gimmickelevator_1521_1_0[1] = get_internal_image(3588);
            images_gimmickelevator_1521_1_0[2] = get_internal_image(2602);
            images_gimmickelevator_1521_1_0[3] = get_internal_image(3590);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickelevator_1521(int x, int y)
{
    return new (Active::pool.create()) GimmickElevator_1521(x, y);
}
static Image* images_gimmickelevator2_1522_0_0[1];
static Direction direction_gimmickelevator2_1522_0_0 = {0, 50, 50, 0, 1, images_gimmickelevator2_1522_0_0, 1};
static Animation anim_gimmickelevator2_1522_0 = {&direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, NULL, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0, &direction_gimmickelevator2_1522_0_0};
static Animation * anim_array_gimmickelevator2_1522[1] = {&anim_gimmickelevator2_1522_0};
static Animations anim_gimmickelevator2_1522 = {1, &anim_array_gimmickelevator2_1522[0]};
static bool anim_gimmickelevator2_1522_initialized;
class GimmickElevator2_1522 : public Active
{
public:
    GimmickElevator2_1522(int x, int y) : Active(x, y, GimmickElevator2_1522_type)
    {
        // qualifiers: 14, 20
#ifndef NDEBUG
        name = std::string("Gimmick_Elevator 2", 18);
#endif
        this->animations = &anim_gimmickelevator2_1522;
        if (!anim_gimmickelevator2_1522_initialized) {
            anim_gimmickelevator2_1522_initialized = true;
            images_gimmickelevator2_1522_0_0[0] = get_internal_image(10540);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(16, 1);
        alterables->values.set(17, 2300);
    }
};
FrameObject * create_gimmickelevator2_1522(int x, int y)
{
    return new (Active::pool.create()) GimmickElevator2_1522(x, y);
}
static Image* images_gimmickspinnycup_1523_0_0[1];
static Direction direction_gimmickspinnycup_1523_0_0 = {0, 50, 50, 0, 1, images_gimmickspinnycup_1523_0_0, 1};
static Animation anim_gimmickspinnycup_1523_0 = {&direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, NULL, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0, &direction_gimmickspinnycup_1523_0_0};
static Animation * anim_array_gimmickspinnycup_1523[1] = {&anim_gimmickspinnycup_1523_0};
static Animations anim_gimmickspinnycup_1523 = {1, &anim_array_gimmickspinnycup_1523[0]};
static bool anim_gimmickspinnycup_1523_initialized;
class GimmickSpinnyCup_1523 : public Active
{
public:
    GimmickSpinnyCup_1523(int x, int y) : Active(x, y, GimmickSpinnyCup_1523_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpinnyCup", 17);
#endif
        this->animations = &anim_gimmickspinnycup_1523;
        if (!anim_gimmickspinnycup_1523_initialized) {
            anim_gimmickspinnycup_1523_initialized = true;
            images_gimmickspinnycup_1523_0_0[0] = get_internal_image(10835);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_gimmickspinnycup_1523(int x, int y)
{
    return new (Active::pool.create()) GimmickSpinnyCup_1523(x, y);
}
