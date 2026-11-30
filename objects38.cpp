#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class FDDeepCore11_3845 : public Backdrop
{
public:
    FDDeepCore11_3845(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 11", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_11
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_11].push_back(this);
#endif
        image = get_internal_image(15171);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore11_3845(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore11_3845(x, y);
}
class FDDeepCore12_3846 : public Backdrop
{
public:
    FDDeepCore12_3846(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 12", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_12
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_12].push_back(this);
#endif
        image = get_internal_image(15172);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore12_3846(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore12_3846(x, y);
}
class FDDeepCore9_3847 : public Backdrop
{
public:
    FDDeepCore9_3847(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 9", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_9
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_9].push_back(this);
#endif
        image = get_internal_image(15180);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore9_3847(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore9_3847(x, y);
}
class FDDeepCore7_3848 : public Backdrop
{
public:
    FDDeepCore7_3848(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_7
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_7].push_back(this);
#endif
        image = get_internal_image(15176);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore7_3848(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore7_3848(x, y);
}
class FDDeepCore1_3849 : public Backdrop
{
public:
    FDDeepCore1_3849(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_1
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_1].push_back(this);
#endif
        image = get_internal_image(15169);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore1_3849(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore1_3849(x, y);
}
class FDDeepCore10_3850 : public Backdrop
{
public:
    FDDeepCore10_3850(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 10", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_10
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_10].push_back(this);
#endif
        image = get_internal_image(15170);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore10_3850(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore10_3850(x, y);
}
class FDDeepCore13_3851 : public Backdrop
{
public:
    FDDeepCore13_3851(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 13", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_13
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_13].push_back(this);
#endif
        image = get_internal_image(15173);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore13_3851(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore13_3851(x, y);
}
class FDDeepCore14_3852 : public Backdrop
{
public:
    FDDeepCore14_3852(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 14", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_14
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_14].push_back(this);
#endif
        image = get_internal_image(15174);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore14_3852(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore14_3852(x, y);
}
class FDDeepCore2_3853 : public Backdrop
{
public:
    FDDeepCore2_3853(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_2
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_2].push_back(this);
#endif
        image = get_internal_image(15177);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore2_3853(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore2_3853(x, y);
}
class FDDeepCore3_3854 : public Backdrop
{
public:
    FDDeepCore3_3854(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_3
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_3].push_back(this);
#endif
        image = get_internal_image(15012);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore3_3854(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore3_3854(x, y);
}
class FDDeepCore15_3855 : public Backdrop
{
public:
    FDDeepCore15_3855(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 15", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_15
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_15].push_back(this);
#endif
        image = get_internal_image(15181);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore15_3855(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore15_3855(x, y);
}
class FDDeepCore16_3856 : public Backdrop
{
public:
    FDDeepCore16_3856(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 16", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_16
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_16].push_back(this);
#endif
        image = get_internal_image(15182);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore16_3856(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore16_3856(x, y);
}
class FDDeepCore17_3857 : public Backdrop
{
public:
    FDDeepCore17_3857(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 17", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_17
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_17].push_back(this);
#endif
        image = get_internal_image(15189);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore17_3857(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore17_3857(x, y);
}
class FDDeepCoreNoSolid1_3858 : public Backdrop
{
public:
    FDDeepCoreNoSolid1_3858(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore_NoSolid 1", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_NOSOLID_1
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_NOSOLID_1].push_back(this);
#endif
        image = get_internal_image(15188);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcorenosolid1_3858(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCoreNoSolid1_3858(x, y);
}
class FDBluePipe1_3859 : public Backdrop
{
public:
    FDBluePipe1_3859(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_BluePipe 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_BLUEPIPE_1
        manager.frame->back_instances[BACK_ID_FD_BLUEPIPE_1].push_back(this);
#endif
        image = get_internal_image(15120);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdbluepipe1_3859(int x, int y)
{
    return new (Backdrop::pool.create()) FDBluePipe1_3859(x, y);
}
class FDDeepCore19_3860 : public Backdrop
{
public:
    FDDeepCore19_3860(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 19", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_19
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_19].push_back(this);
#endif
        image = get_internal_image(15186);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore19_3860(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore19_3860(x, y);
}
class FDDeepCore20_3861 : public Backdrop
{
public:
    FDDeepCore20_3861(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 20", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_20
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_20].push_back(this);
#endif
        image = get_internal_image(15127);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore20_3861(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore20_3861(x, y);
}
class FDDeepCore21_3862 : public Backdrop
{
public:
    FDDeepCore21_3862(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 21", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_21
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_21].push_back(this);
#endif
        image = get_internal_image(15185);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore21_3862(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore21_3862(x, y);
}
class FDDeepCore22_3863 : public Backdrop
{
public:
    FDDeepCore22_3863(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 22", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_22
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_22].push_back(this);
#endif
        image = get_internal_image(15187);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore22_3863(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore22_3863(x, y);
}
class FDLaserTunnelPipe_3864 : public Backdrop
{
public:
    FDLaserTunnelPipe_3864(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LaserTunnelPipe", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LASERTUNNELPIPE
        manager.frame->back_instances[BACK_ID_FD_LASERTUNNELPIPE].push_back(this);
#endif
        image = get_internal_image(15219);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlasertunnelpipe_3864(int x, int y)
{
    return new (Backdrop::pool.create()) FDLaserTunnelPipe_3864(x, y);
}
class FDLaserTunnelPipe2_3865 : public Backdrop
{
public:
    FDLaserTunnelPipe2_3865(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LaserTunnelPipe 2", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LASERTUNNELPIPE_2
        manager.frame->back_instances[BACK_ID_FD_LASERTUNNELPIPE_2].push_back(this);
#endif
        image = get_internal_image(15440);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlasertunnelpipe2_3865(int x, int y)
{
    return new (Backdrop::pool.create()) FDLaserTunnelPipe2_3865(x, y);
}
class FDLaserTunnelPipe3_3866 : public Backdrop
{
public:
    FDLaserTunnelPipe3_3866(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LaserTunnelPipe 3", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LASERTUNNELPIPE_3
        manager.frame->back_instances[BACK_ID_FD_LASERTUNNELPIPE_3].push_back(this);
#endif
        image = get_internal_image(15441);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlasertunnelpipe3_3866(int x, int y)
{
    return new (Backdrop::pool.create()) FDLaserTunnelPipe3_3866(x, y);
}
static Image* images_enemybeastiris_3867_0_0[7];
static Direction direction_enemybeastiris_3867_0_0 = {0, 50, 50, 1, -1, images_enemybeastiris_3867_0_0, 7};
static Image* images_enemybeastiris_3867_0_8[3];
static Direction direction_enemybeastiris_3867_0_8 = {8, 50, 50, 0, 1, images_enemybeastiris_3867_0_8, 3};
static Image* images_enemybeastiris_3867_0_16[7];
static Direction direction_enemybeastiris_3867_0_16 = {16, 50, 50, 1, -1, images_enemybeastiris_3867_0_16, 7};
static Animation anim_enemybeastiris_3867_0 = {&direction_enemybeastiris_3867_0_0, &direction_enemybeastiris_3867_0_0, &direction_enemybeastiris_3867_0_0, &direction_enemybeastiris_3867_0_0, NULL, &direction_enemybeastiris_3867_0_8, &direction_enemybeastiris_3867_0_8, &direction_enemybeastiris_3867_0_8, &direction_enemybeastiris_3867_0_8, &direction_enemybeastiris_3867_0_8, &direction_enemybeastiris_3867_0_8, &direction_enemybeastiris_3867_0_8, NULL, &direction_enemybeastiris_3867_0_16, &direction_enemybeastiris_3867_0_16, &direction_enemybeastiris_3867_0_16, &direction_enemybeastiris_3867_0_16, &direction_enemybeastiris_3867_0_16, &direction_enemybeastiris_3867_0_16, &direction_enemybeastiris_3867_0_16, &direction_enemybeastiris_3867_0_16, &direction_enemybeastiris_3867_0_16, &direction_enemybeastiris_3867_0_16, &direction_enemybeastiris_3867_0_16, NULL, &direction_enemybeastiris_3867_0_0, &direction_enemybeastiris_3867_0_0, &direction_enemybeastiris_3867_0_0, &direction_enemybeastiris_3867_0_0, &direction_enemybeastiris_3867_0_0, &direction_enemybeastiris_3867_0_0, &direction_enemybeastiris_3867_0_0};
static Image* images_enemybeastiris_3867_2_0[7];
static Direction direction_enemybeastiris_3867_2_0 = {0, 50, 50, 1, -1, images_enemybeastiris_3867_2_0, 7};
static Image* images_enemybeastiris_3867_2_16[7];
static Direction direction_enemybeastiris_3867_2_16 = {16, 50, 50, 1, -1, images_enemybeastiris_3867_2_16, 7};
static Animation anim_enemybeastiris_3867_2 = {&direction_enemybeastiris_3867_2_0, &direction_enemybeastiris_3867_2_0, &direction_enemybeastiris_3867_2_0, &direction_enemybeastiris_3867_2_0, &direction_enemybeastiris_3867_2_0, &direction_enemybeastiris_3867_2_0, &direction_enemybeastiris_3867_2_0, &direction_enemybeastiris_3867_2_0, NULL, &direction_enemybeastiris_3867_2_16, &direction_enemybeastiris_3867_2_16, &direction_enemybeastiris_3867_2_16, &direction_enemybeastiris_3867_2_16, &direction_enemybeastiris_3867_2_16, &direction_enemybeastiris_3867_2_16, &direction_enemybeastiris_3867_2_16, &direction_enemybeastiris_3867_2_16, &direction_enemybeastiris_3867_2_16, &direction_enemybeastiris_3867_2_16, &direction_enemybeastiris_3867_2_16, &direction_enemybeastiris_3867_2_16, &direction_enemybeastiris_3867_2_16, &direction_enemybeastiris_3867_2_16, &direction_enemybeastiris_3867_2_16, NULL, &direction_enemybeastiris_3867_2_0, &direction_enemybeastiris_3867_2_0, &direction_enemybeastiris_3867_2_0, &direction_enemybeastiris_3867_2_0, &direction_enemybeastiris_3867_2_0, &direction_enemybeastiris_3867_2_0, &direction_enemybeastiris_3867_2_0};
static Image* images_enemybeastiris_3867_7_0[1];
static Direction direction_enemybeastiris_3867_7_0 = {0, 50, 50, 0, -1, images_enemybeastiris_3867_7_0, 1};
static Image* images_enemybeastiris_3867_7_16[1];
static Direction direction_enemybeastiris_3867_7_16 = {16, 50, 50, 0, -1, images_enemybeastiris_3867_7_16, 1};
static Animation anim_enemybeastiris_3867_7 = {&direction_enemybeastiris_3867_7_0, &direction_enemybeastiris_3867_7_0, &direction_enemybeastiris_3867_7_0, &direction_enemybeastiris_3867_7_0, &direction_enemybeastiris_3867_7_0, &direction_enemybeastiris_3867_7_0, &direction_enemybeastiris_3867_7_0, &direction_enemybeastiris_3867_7_0, NULL, &direction_enemybeastiris_3867_7_16, &direction_enemybeastiris_3867_7_16, &direction_enemybeastiris_3867_7_16, &direction_enemybeastiris_3867_7_16, &direction_enemybeastiris_3867_7_16, &direction_enemybeastiris_3867_7_16, &direction_enemybeastiris_3867_7_16, &direction_enemybeastiris_3867_7_16, &direction_enemybeastiris_3867_7_16, &direction_enemybeastiris_3867_7_16, &direction_enemybeastiris_3867_7_16, &direction_enemybeastiris_3867_7_16, &direction_enemybeastiris_3867_7_16, &direction_enemybeastiris_3867_7_16, &direction_enemybeastiris_3867_7_16, NULL, &direction_enemybeastiris_3867_7_0, &direction_enemybeastiris_3867_7_0, &direction_enemybeastiris_3867_7_0, &direction_enemybeastiris_3867_7_0, &direction_enemybeastiris_3867_7_0, &direction_enemybeastiris_3867_7_0, &direction_enemybeastiris_3867_7_0};
static Image* images_enemybeastiris_3867_8_0[1];
static Direction direction_enemybeastiris_3867_8_0 = {0, 50, 50, 0, 1, images_enemybeastiris_3867_8_0, 1};
static Animation anim_enemybeastiris_3867_8 = {&direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, NULL, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0, &direction_enemybeastiris_3867_8_0};
static Image* images_enemybeastiris_3867_10_0[19];
static Direction direction_enemybeastiris_3867_10_0 = {0, 35, 35, 0, 1, images_enemybeastiris_3867_10_0, 19};
static Image* images_enemybeastiris_3867_10_8[1];
static Direction direction_enemybeastiris_3867_10_8 = {8, 50, 50, 0, 1, images_enemybeastiris_3867_10_8, 1};
static Image* images_enemybeastiris_3867_10_16[19];
static Direction direction_enemybeastiris_3867_10_16 = {16, 35, 35, 0, 1, images_enemybeastiris_3867_10_16, 19};
static Animation anim_enemybeastiris_3867_10 = {&direction_enemybeastiris_3867_10_0, &direction_enemybeastiris_3867_10_0, &direction_enemybeastiris_3867_10_0, &direction_enemybeastiris_3867_10_0, NULL, &direction_enemybeastiris_3867_10_8, &direction_enemybeastiris_3867_10_8, &direction_enemybeastiris_3867_10_8, &direction_enemybeastiris_3867_10_8, &direction_enemybeastiris_3867_10_8, &direction_enemybeastiris_3867_10_8, &direction_enemybeastiris_3867_10_8, NULL, &direction_enemybeastiris_3867_10_16, &direction_enemybeastiris_3867_10_16, &direction_enemybeastiris_3867_10_16, &direction_enemybeastiris_3867_10_16, &direction_enemybeastiris_3867_10_16, &direction_enemybeastiris_3867_10_16, &direction_enemybeastiris_3867_10_16, &direction_enemybeastiris_3867_10_16, &direction_enemybeastiris_3867_10_16, &direction_enemybeastiris_3867_10_16, &direction_enemybeastiris_3867_10_16, NULL, &direction_enemybeastiris_3867_10_0, &direction_enemybeastiris_3867_10_0, &direction_enemybeastiris_3867_10_0, &direction_enemybeastiris_3867_10_0, &direction_enemybeastiris_3867_10_0, &direction_enemybeastiris_3867_10_0, &direction_enemybeastiris_3867_10_0};
static Animation * anim_array_enemybeastiris_3867[11] = {&anim_enemybeastiris_3867_0, NULL, &anim_enemybeastiris_3867_2, NULL, NULL, NULL, NULL, &anim_enemybeastiris_3867_7, &anim_enemybeastiris_3867_8, NULL, &anim_enemybeastiris_3867_10};
static Animations anim_enemybeastiris_3867 = {11, &anim_array_enemybeastiris_3867[0]};
static bool anim_enemybeastiris_3867_initialized;
class EnemyBeastIris_3867 : public Active
{
public:
    EnemyBeastIris_3867(int x, int y) : Active(x, y, EnemyBeastIris_3867_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_BeastIris", 15);
#endif
        this->animations = &anim_enemybeastiris_3867;
        if (!anim_enemybeastiris_3867_initialized) {
            anim_enemybeastiris_3867_initialized = true;
            images_enemybeastiris_3867_0_0[0] = get_internal_image(14023);
            images_enemybeastiris_3867_0_0[1] = get_internal_image(14027);
            images_enemybeastiris_3867_0_0[2] = get_internal_image(14024);
            images_enemybeastiris_3867_0_0[3] = get_internal_image(14025);
            images_enemybeastiris_3867_0_0[4] = get_internal_image(14026);
            images_enemybeastiris_3867_0_0[5] = get_internal_image(14028);
            images_enemybeastiris_3867_0_0[6] = get_internal_image(14029);
            images_enemybeastiris_3867_0_8[0] = get_internal_image(13987);
            images_enemybeastiris_3867_0_8[1] = get_internal_image(13994);
            images_enemybeastiris_3867_0_8[2] = get_internal_image(14037);
            images_enemybeastiris_3867_0_16[0] = get_internal_image(14030);
            images_enemybeastiris_3867_0_16[1] = get_internal_image(14031);
            images_enemybeastiris_3867_0_16[2] = get_internal_image(14032);
            images_enemybeastiris_3867_0_16[3] = get_internal_image(14033);
            images_enemybeastiris_3867_0_16[4] = get_internal_image(14034);
            images_enemybeastiris_3867_0_16[5] = get_internal_image(14035);
            images_enemybeastiris_3867_0_16[6] = get_internal_image(14036);
            images_enemybeastiris_3867_2_0[0] = get_internal_image(14006);
            images_enemybeastiris_3867_2_0[1] = get_internal_image(14005);
            images_enemybeastiris_3867_2_0[2] = get_internal_image(14007);
            images_enemybeastiris_3867_2_0[3] = get_internal_image(14008);
            images_enemybeastiris_3867_2_0[4] = get_internal_image(14009);
            images_enemybeastiris_3867_2_0[5] = get_internal_image(14010);
            images_enemybeastiris_3867_2_0[6] = get_internal_image(14011);
            images_enemybeastiris_3867_2_16[0] = get_internal_image(14012);
            images_enemybeastiris_3867_2_16[1] = get_internal_image(14019);
            images_enemybeastiris_3867_2_16[2] = get_internal_image(14022);
            images_enemybeastiris_3867_2_16[3] = get_internal_image(14063);
            images_enemybeastiris_3867_2_16[4] = get_internal_image(14064);
            images_enemybeastiris_3867_2_16[5] = get_internal_image(14065);
            images_enemybeastiris_3867_2_16[6] = get_internal_image(14066);
            images_enemybeastiris_3867_7_0[0] = get_internal_image(14013);
            images_enemybeastiris_3867_7_16[0] = get_internal_image(14015);
            images_enemybeastiris_3867_8_0[0] = get_internal_image(14014);
            images_enemybeastiris_3867_10_0[0] = get_internal_image(14023);
            images_enemybeastiris_3867_10_0[1] = get_internal_image(14023);
            images_enemybeastiris_3867_10_0[2] = get_internal_image(14048);
            images_enemybeastiris_3867_10_0[3] = get_internal_image(14052);
            images_enemybeastiris_3867_10_0[4] = get_internal_image(14053);
            images_enemybeastiris_3867_10_0[5] = get_internal_image(14054);
            images_enemybeastiris_3867_10_0[6] = get_internal_image(14055);
            images_enemybeastiris_3867_10_0[7] = get_internal_image(14056);
            images_enemybeastiris_3867_10_0[8] = get_internal_image(14057);
            images_enemybeastiris_3867_10_0[9] = get_internal_image(14058);
            images_enemybeastiris_3867_10_0[10] = get_internal_image(14058);
            images_enemybeastiris_3867_10_0[11] = get_internal_image(14058);
            images_enemybeastiris_3867_10_0[12] = get_internal_image(14058);
            images_enemybeastiris_3867_10_0[13] = get_internal_image(13999);
            images_enemybeastiris_3867_10_0[14] = get_internal_image(14059);
            images_enemybeastiris_3867_10_0[15] = get_internal_image(14060);
            images_enemybeastiris_3867_10_0[16] = get_internal_image(14061);
            images_enemybeastiris_3867_10_0[17] = get_internal_image(14062);
            images_enemybeastiris_3867_10_0[18] = get_internal_image(14053);
            images_enemybeastiris_3867_10_8[0] = get_internal_image(14039);
            images_enemybeastiris_3867_10_16[0] = get_internal_image(14030);
            images_enemybeastiris_3867_10_16[1] = get_internal_image(14030);
            images_enemybeastiris_3867_10_16[2] = get_internal_image(14042);
            images_enemybeastiris_3867_10_16[3] = get_internal_image(14047);
            images_enemybeastiris_3867_10_16[4] = get_internal_image(14038);
            images_enemybeastiris_3867_10_16[5] = get_internal_image(14040);
            images_enemybeastiris_3867_10_16[6] = get_internal_image(14043);
            images_enemybeastiris_3867_10_16[7] = get_internal_image(14045);
            images_enemybeastiris_3867_10_16[8] = get_internal_image(14044);
            images_enemybeastiris_3867_10_16[9] = get_internal_image(14041);
            images_enemybeastiris_3867_10_16[10] = get_internal_image(14041);
            images_enemybeastiris_3867_10_16[11] = get_internal_image(14041);
            images_enemybeastiris_3867_10_16[12] = get_internal_image(14041);
            images_enemybeastiris_3867_10_16[13] = get_internal_image(13997);
            images_enemybeastiris_3867_10_16[14] = get_internal_image(14051);
            images_enemybeastiris_3867_10_16[15] = get_internal_image(14049);
            images_enemybeastiris_3867_10_16[16] = get_internal_image(14050);
            images_enemybeastiris_3867_10_16[17] = get_internal_image(14046);
            images_enemybeastiris_3867_10_16[18] = get_internal_image(14038);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
        alterables->values.set(3, 1925);
        alterables->values.set(5, -6);
        alterables->values.set(6, 1);
    }
};
FrameObject * create_enemybeastiris_3867(int x, int y)
{
    return new (Active::pool.create()) EnemyBeastIris_3867(x, y);
}
static Image* images_fdlasertunnelplatform_3868_0_0[1];
static Direction direction_fdlasertunnelplatform_3868_0_0 = {0, 50, 50, 0, 1, images_fdlasertunnelplatform_3868_0_0, 1};
static Animation anim_fdlasertunnelplatform_3868_0 = {&direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, NULL, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0, &direction_fdlasertunnelplatform_3868_0_0};
static Animation * anim_array_fdlasertunnelplatform_3868[1] = {&anim_fdlasertunnelplatform_3868_0};
static Animations anim_fdlasertunnelplatform_3868 = {1, &anim_array_fdlasertunnelplatform_3868[0]};
static bool anim_fdlasertunnelplatform_3868_initialized;
class FDLaserTunnelPlatform_3868 : public Active
{
public:
    FDLaserTunnelPlatform_3868(int x, int y) : Active(x, y, FDLaserTunnelPlatform_3868_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("FD_LaserTunnelPlatform", 22);
#endif
        this->animations = &anim_fdlasertunnelplatform_3868;
        if (!anim_fdlasertunnelplatform_3868_initialized) {
            anim_fdlasertunnelplatform_3868_initialized = true;
            images_fdlasertunnelplatform_3868_0_0[0] = get_internal_image(15237);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fdlasertunnelplatform_3868(int x, int y)
{
    return new (Active::pool.create()) FDLaserTunnelPlatform_3868(x, y);
}
static Image* images_enemyspiderbeamer_3869_0_0[1];
static Direction direction_enemyspiderbeamer_3869_0_0 = {0, 50, 50, 0, 1, images_enemyspiderbeamer_3869_0_0, 1};
static Image* images_enemyspiderbeamer_3869_0_8[1];
static Direction direction_enemyspiderbeamer_3869_0_8 = {8, 50, 50, 0, 1, images_enemyspiderbeamer_3869_0_8, 1};
static Image* images_enemyspiderbeamer_3869_0_16[1];
static Direction direction_enemyspiderbeamer_3869_0_16 = {16, 50, 50, 0, 1, images_enemyspiderbeamer_3869_0_16, 1};
static Image* images_enemyspiderbeamer_3869_0_24[1];
static Direction direction_enemyspiderbeamer_3869_0_24 = {24, 50, 50, 0, 1, images_enemyspiderbeamer_3869_0_24, 1};
static Animation anim_enemyspiderbeamer_3869_0 = {&direction_enemyspiderbeamer_3869_0_0, &direction_enemyspiderbeamer_3869_0_0, &direction_enemyspiderbeamer_3869_0_0, &direction_enemyspiderbeamer_3869_0_0, NULL, &direction_enemyspiderbeamer_3869_0_8, &direction_enemyspiderbeamer_3869_0_8, &direction_enemyspiderbeamer_3869_0_8, &direction_enemyspiderbeamer_3869_0_8, &direction_enemyspiderbeamer_3869_0_8, &direction_enemyspiderbeamer_3869_0_8, &direction_enemyspiderbeamer_3869_0_8, NULL, &direction_enemyspiderbeamer_3869_0_16, &direction_enemyspiderbeamer_3869_0_16, &direction_enemyspiderbeamer_3869_0_16, &direction_enemyspiderbeamer_3869_0_16, &direction_enemyspiderbeamer_3869_0_16, &direction_enemyspiderbeamer_3869_0_16, &direction_enemyspiderbeamer_3869_0_16, NULL, &direction_enemyspiderbeamer_3869_0_24, &direction_enemyspiderbeamer_3869_0_24, &direction_enemyspiderbeamer_3869_0_24, &direction_enemyspiderbeamer_3869_0_24, &direction_enemyspiderbeamer_3869_0_24, &direction_enemyspiderbeamer_3869_0_24, &direction_enemyspiderbeamer_3869_0_24, NULL, &direction_enemyspiderbeamer_3869_0_0, &direction_enemyspiderbeamer_3869_0_0, &direction_enemyspiderbeamer_3869_0_0};
static Image* images_enemyspiderbeamer_3869_10_0[1];
static Direction direction_enemyspiderbeamer_3869_10_0 = {0, 50, 50, 0, -1, images_enemyspiderbeamer_3869_10_0, 1};
static Image* images_enemyspiderbeamer_3869_10_8[1];
static Direction direction_enemyspiderbeamer_3869_10_8 = {8, 50, 50, 0, -1, images_enemyspiderbeamer_3869_10_8, 1};
static Image* images_enemyspiderbeamer_3869_10_16[1];
static Direction direction_enemyspiderbeamer_3869_10_16 = {16, 50, 50, 0, -1, images_enemyspiderbeamer_3869_10_16, 1};
static Image* images_enemyspiderbeamer_3869_10_24[1];
static Direction direction_enemyspiderbeamer_3869_10_24 = {24, 50, 50, 0, -1, images_enemyspiderbeamer_3869_10_24, 1};
static Animation anim_enemyspiderbeamer_3869_10 = {&direction_enemyspiderbeamer_3869_10_0, &direction_enemyspiderbeamer_3869_10_0, &direction_enemyspiderbeamer_3869_10_0, &direction_enemyspiderbeamer_3869_10_0, NULL, &direction_enemyspiderbeamer_3869_10_8, &direction_enemyspiderbeamer_3869_10_8, &direction_enemyspiderbeamer_3869_10_8, &direction_enemyspiderbeamer_3869_10_8, &direction_enemyspiderbeamer_3869_10_8, &direction_enemyspiderbeamer_3869_10_8, &direction_enemyspiderbeamer_3869_10_8, NULL, &direction_enemyspiderbeamer_3869_10_16, &direction_enemyspiderbeamer_3869_10_16, &direction_enemyspiderbeamer_3869_10_16, &direction_enemyspiderbeamer_3869_10_16, &direction_enemyspiderbeamer_3869_10_16, &direction_enemyspiderbeamer_3869_10_16, &direction_enemyspiderbeamer_3869_10_16, NULL, &direction_enemyspiderbeamer_3869_10_24, &direction_enemyspiderbeamer_3869_10_24, &direction_enemyspiderbeamer_3869_10_24, &direction_enemyspiderbeamer_3869_10_24, &direction_enemyspiderbeamer_3869_10_24, &direction_enemyspiderbeamer_3869_10_24, &direction_enemyspiderbeamer_3869_10_24, NULL, &direction_enemyspiderbeamer_3869_10_0, &direction_enemyspiderbeamer_3869_10_0, &direction_enemyspiderbeamer_3869_10_0};
static Image* images_enemyspiderbeamer_3869_11_0[25];
static Direction direction_enemyspiderbeamer_3869_11_0 = {0, 50, 50, 22, -1, images_enemyspiderbeamer_3869_11_0, 25};
static Image* images_enemyspiderbeamer_3869_11_8[25];
static Direction direction_enemyspiderbeamer_3869_11_8 = {8, 50, 50, 22, -1, images_enemyspiderbeamer_3869_11_8, 25};
static Image* images_enemyspiderbeamer_3869_11_16[25];
static Direction direction_enemyspiderbeamer_3869_11_16 = {16, 50, 50, 22, -1, images_enemyspiderbeamer_3869_11_16, 25};
static Image* images_enemyspiderbeamer_3869_11_24[25];
static Direction direction_enemyspiderbeamer_3869_11_24 = {24, 50, 50, 22, -1, images_enemyspiderbeamer_3869_11_24, 25};
static Animation anim_enemyspiderbeamer_3869_11 = {&direction_enemyspiderbeamer_3869_11_0, &direction_enemyspiderbeamer_3869_11_0, &direction_enemyspiderbeamer_3869_11_0, &direction_enemyspiderbeamer_3869_11_0, NULL, &direction_enemyspiderbeamer_3869_11_8, &direction_enemyspiderbeamer_3869_11_8, &direction_enemyspiderbeamer_3869_11_8, &direction_enemyspiderbeamer_3869_11_8, &direction_enemyspiderbeamer_3869_11_8, &direction_enemyspiderbeamer_3869_11_8, &direction_enemyspiderbeamer_3869_11_8, NULL, &direction_enemyspiderbeamer_3869_11_16, &direction_enemyspiderbeamer_3869_11_16, &direction_enemyspiderbeamer_3869_11_16, &direction_enemyspiderbeamer_3869_11_16, &direction_enemyspiderbeamer_3869_11_16, &direction_enemyspiderbeamer_3869_11_16, &direction_enemyspiderbeamer_3869_11_16, NULL, &direction_enemyspiderbeamer_3869_11_24, &direction_enemyspiderbeamer_3869_11_24, &direction_enemyspiderbeamer_3869_11_24, &direction_enemyspiderbeamer_3869_11_24, &direction_enemyspiderbeamer_3869_11_24, &direction_enemyspiderbeamer_3869_11_24, &direction_enemyspiderbeamer_3869_11_24, NULL, &direction_enemyspiderbeamer_3869_11_0, &direction_enemyspiderbeamer_3869_11_0, &direction_enemyspiderbeamer_3869_11_0};
static Animation * anim_array_enemyspiderbeamer_3869[12] = {&anim_enemyspiderbeamer_3869_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyspiderbeamer_3869_10, &anim_enemyspiderbeamer_3869_11};
static Animations anim_enemyspiderbeamer_3869 = {12, &anim_array_enemyspiderbeamer_3869[0]};
static bool anim_enemyspiderbeamer_3869_initialized;
class EnemySpiderBeamer_3869 : public Active
{
public:
    EnemySpiderBeamer_3869(int x, int y) : Active(x, y, EnemySpiderBeamer_3869_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_SpiderBeamer", 18);
#endif
        set_visible(false);
        this->animations = &anim_enemyspiderbeamer_3869;
        if (!anim_enemyspiderbeamer_3869_initialized) {
            anim_enemyspiderbeamer_3869_initialized = true;
            images_enemyspiderbeamer_3869_0_0[0] = get_internal_image(9152);
            images_enemyspiderbeamer_3869_0_8[0] = get_internal_image(15595);
            images_enemyspiderbeamer_3869_0_16[0] = get_internal_image(15618);
            images_enemyspiderbeamer_3869_0_24[0] = get_internal_image(9107);
            images_enemyspiderbeamer_3869_10_0[0] = get_internal_image(15620);
            images_enemyspiderbeamer_3869_10_8[0] = get_internal_image(15621);
            images_enemyspiderbeamer_3869_10_16[0] = get_internal_image(15622);
            images_enemyspiderbeamer_3869_10_24[0] = get_internal_image(15619);
            images_enemyspiderbeamer_3869_11_0[0] = get_internal_image(9109);
            images_enemyspiderbeamer_3869_11_0[1] = get_internal_image(9131);
            images_enemyspiderbeamer_3869_11_0[2] = get_internal_image(9132);
            images_enemyspiderbeamer_3869_11_0[3] = get_internal_image(9133);
            images_enemyspiderbeamer_3869_11_0[4] = get_internal_image(9134);
            images_enemyspiderbeamer_3869_11_0[5] = get_internal_image(9135);
            images_enemyspiderbeamer_3869_11_0[6] = get_internal_image(9136);
            images_enemyspiderbeamer_3869_11_0[7] = get_internal_image(9137);
            images_enemyspiderbeamer_3869_11_0[8] = get_internal_image(9138);
            images_enemyspiderbeamer_3869_11_0[9] = get_internal_image(9139);
            images_enemyspiderbeamer_3869_11_0[10] = get_internal_image(9140);
            images_enemyspiderbeamer_3869_11_0[11] = get_internal_image(9141);
            images_enemyspiderbeamer_3869_11_0[12] = get_internal_image(9142);
            images_enemyspiderbeamer_3869_11_0[13] = get_internal_image(9143);
            images_enemyspiderbeamer_3869_11_0[14] = get_internal_image(9144);
            images_enemyspiderbeamer_3869_11_0[15] = get_internal_image(9145);
            images_enemyspiderbeamer_3869_11_0[16] = get_internal_image(9146);
            images_enemyspiderbeamer_3869_11_0[17] = get_internal_image(9147);
            images_enemyspiderbeamer_3869_11_0[18] = get_internal_image(9146);
            images_enemyspiderbeamer_3869_11_0[19] = get_internal_image(9148);
            images_enemyspiderbeamer_3869_11_0[20] = get_internal_image(9149);
            images_enemyspiderbeamer_3869_11_0[21] = get_internal_image(9150);
            images_enemyspiderbeamer_3869_11_0[22] = get_internal_image(9149);
            images_enemyspiderbeamer_3869_11_0[23] = get_internal_image(9151);
            images_enemyspiderbeamer_3869_11_0[24] = get_internal_image(9152);
            images_enemyspiderbeamer_3869_11_8[0] = get_internal_image(9153);
            images_enemyspiderbeamer_3869_11_8[1] = get_internal_image(9154);
            images_enemyspiderbeamer_3869_11_8[2] = get_internal_image(9155);
            images_enemyspiderbeamer_3869_11_8[3] = get_internal_image(9156);
            images_enemyspiderbeamer_3869_11_8[4] = get_internal_image(9157);
            images_enemyspiderbeamer_3869_11_8[5] = get_internal_image(9158);
            images_enemyspiderbeamer_3869_11_8[6] = get_internal_image(9159);
            images_enemyspiderbeamer_3869_11_8[7] = get_internal_image(9160);
            images_enemyspiderbeamer_3869_11_8[8] = get_internal_image(9161);
            images_enemyspiderbeamer_3869_11_8[9] = get_internal_image(9162);
            images_enemyspiderbeamer_3869_11_8[10] = get_internal_image(9163);
            images_enemyspiderbeamer_3869_11_8[11] = get_internal_image(9164);
            images_enemyspiderbeamer_3869_11_8[12] = get_internal_image(9165);
            images_enemyspiderbeamer_3869_11_8[13] = get_internal_image(15485);
            images_enemyspiderbeamer_3869_11_8[14] = get_internal_image(15486);
            images_enemyspiderbeamer_3869_11_8[15] = get_internal_image(15487);
            images_enemyspiderbeamer_3869_11_8[16] = get_internal_image(15492);
            images_enemyspiderbeamer_3869_11_8[17] = get_internal_image(15493);
            images_enemyspiderbeamer_3869_11_8[18] = get_internal_image(15492);
            images_enemyspiderbeamer_3869_11_8[19] = get_internal_image(15494);
            images_enemyspiderbeamer_3869_11_8[20] = get_internal_image(15495);
            images_enemyspiderbeamer_3869_11_8[21] = get_internal_image(15500);
            images_enemyspiderbeamer_3869_11_8[22] = get_internal_image(15495);
            images_enemyspiderbeamer_3869_11_8[23] = get_internal_image(15594);
            images_enemyspiderbeamer_3869_11_8[24] = get_internal_image(15595);
            images_enemyspiderbeamer_3869_11_16[0] = get_internal_image(15596);
            images_enemyspiderbeamer_3869_11_16[1] = get_internal_image(15597);
            images_enemyspiderbeamer_3869_11_16[2] = get_internal_image(15598);
            images_enemyspiderbeamer_3869_11_16[3] = get_internal_image(15599);
            images_enemyspiderbeamer_3869_11_16[4] = get_internal_image(15600);
            images_enemyspiderbeamer_3869_11_16[5] = get_internal_image(15601);
            images_enemyspiderbeamer_3869_11_16[6] = get_internal_image(15602);
            images_enemyspiderbeamer_3869_11_16[7] = get_internal_image(15603);
            images_enemyspiderbeamer_3869_11_16[8] = get_internal_image(15604);
            images_enemyspiderbeamer_3869_11_16[9] = get_internal_image(15605);
            images_enemyspiderbeamer_3869_11_16[10] = get_internal_image(15606);
            images_enemyspiderbeamer_3869_11_16[11] = get_internal_image(15607);
            images_enemyspiderbeamer_3869_11_16[12] = get_internal_image(15608);
            images_enemyspiderbeamer_3869_11_16[13] = get_internal_image(15609);
            images_enemyspiderbeamer_3869_11_16[14] = get_internal_image(15610);
            images_enemyspiderbeamer_3869_11_16[15] = get_internal_image(15611);
            images_enemyspiderbeamer_3869_11_16[16] = get_internal_image(15612);
            images_enemyspiderbeamer_3869_11_16[17] = get_internal_image(15613);
            images_enemyspiderbeamer_3869_11_16[18] = get_internal_image(15612);
            images_enemyspiderbeamer_3869_11_16[19] = get_internal_image(15614);
            images_enemyspiderbeamer_3869_11_16[20] = get_internal_image(15615);
            images_enemyspiderbeamer_3869_11_16[21] = get_internal_image(15616);
            images_enemyspiderbeamer_3869_11_16[22] = get_internal_image(15615);
            images_enemyspiderbeamer_3869_11_16[23] = get_internal_image(15617);
            images_enemyspiderbeamer_3869_11_16[24] = get_internal_image(15618);
            images_enemyspiderbeamer_3869_11_24[0] = get_internal_image(9108);
            images_enemyspiderbeamer_3869_11_24[1] = get_internal_image(9110);
            images_enemyspiderbeamer_3869_11_24[2] = get_internal_image(9111);
            images_enemyspiderbeamer_3869_11_24[3] = get_internal_image(9112);
            images_enemyspiderbeamer_3869_11_24[4] = get_internal_image(9113);
            images_enemyspiderbeamer_3869_11_24[5] = get_internal_image(9114);
            images_enemyspiderbeamer_3869_11_24[6] = get_internal_image(9115);
            images_enemyspiderbeamer_3869_11_24[7] = get_internal_image(9116);
            images_enemyspiderbeamer_3869_11_24[8] = get_internal_image(9117);
            images_enemyspiderbeamer_3869_11_24[9] = get_internal_image(9118);
            images_enemyspiderbeamer_3869_11_24[10] = get_internal_image(9119);
            images_enemyspiderbeamer_3869_11_24[11] = get_internal_image(9120);
            images_enemyspiderbeamer_3869_11_24[12] = get_internal_image(9121);
            images_enemyspiderbeamer_3869_11_24[13] = get_internal_image(9122);
            images_enemyspiderbeamer_3869_11_24[14] = get_internal_image(9123);
            images_enemyspiderbeamer_3869_11_24[15] = get_internal_image(9124);
            images_enemyspiderbeamer_3869_11_24[16] = get_internal_image(9125);
            images_enemyspiderbeamer_3869_11_24[17] = get_internal_image(9130);
            images_enemyspiderbeamer_3869_11_24[18] = get_internal_image(9125);
            images_enemyspiderbeamer_3869_11_24[19] = get_internal_image(9126);
            images_enemyspiderbeamer_3869_11_24[20] = get_internal_image(9127);
            images_enemyspiderbeamer_3869_11_24[21] = get_internal_image(9129);
            images_enemyspiderbeamer_3869_11_24[22] = get_internal_image(9127);
            images_enemyspiderbeamer_3869_11_24[23] = get_internal_image(9128);
            images_enemyspiderbeamer_3869_11_24[24] = get_internal_image(9107);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 15);
    }
};
FrameObject * create_enemyspiderbeamer_3869(int x, int y)
{
    return new (Active::pool.create()) EnemySpiderBeamer_3869(x, y);
}
static Image* images_hazardspikesleft_3870_0_0[1];
static Direction direction_hazardspikesleft_3870_0_0 = {0, 50, 50, 0, 1, images_hazardspikesleft_3870_0_0, 1};
static Animation anim_hazardspikesleft_3870_0 = {&direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, NULL, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0, &direction_hazardspikesleft_3870_0_0};
static Animation * anim_array_hazardspikesleft_3870[1] = {&anim_hazardspikesleft_3870_0};
static Animations anim_hazardspikesleft_3870 = {1, &anim_array_hazardspikesleft_3870[0]};
static bool anim_hazardspikesleft_3870_initialized;
class HazardSpikesLeft_3870 : public Active
{
public:
    HazardSpikesLeft_3870(int x, int y) : Active(x, y, HazardSpikesLeft_3870_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Left", 18);
#endif
        this->animations = &anim_hazardspikesleft_3870;
        if (!anim_hazardspikesleft_3870_initialized) {
            anim_hazardspikesleft_3870_initialized = true;
            images_hazardspikesleft_3870_0_0[0] = get_internal_image(5400);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesleft_3870(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesLeft_3870(x, y);
}
class FDLaserTunnelGlass1_3871 : public Backdrop
{
public:
    FDLaserTunnelGlass1_3871(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LaserTunnelGlass 1", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LASERTUNNELGLASS_1
        manager.frame->back_instances[BACK_ID_FD_LASERTUNNELGLASS_1].push_back(this);
#endif
        image = get_internal_image(15223);
        width = image->width;
        height = image->height;
        set_shader(Render::ADDITIVE);
    }
};
FrameObject * create_fdlasertunnelglass1_3871(int x, int y)
{
    return new (Backdrop::pool.create()) FDLaserTunnelGlass1_3871(x, y);
}
class FDLaserTunnelGlass2_3872 : public Backdrop
{
public:
    FDLaserTunnelGlass2_3872(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LaserTunnelGlass 2", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LASERTUNNELGLASS_2
        manager.frame->back_instances[BACK_ID_FD_LASERTUNNELGLASS_2].push_back(this);
#endif
        image = get_internal_image(15234);
        width = image->width;
        height = image->height;
        set_shader(Render::ADDITIVE);
    }
};
FrameObject * create_fdlasertunnelglass2_3872(int x, int y)
{
    return new (Backdrop::pool.create()) FDLaserTunnelGlass2_3872(x, y);
}
static Image* images_hazardlasertunnelglass1_3873_0_0[1];
static Direction direction_hazardlasertunnelglass1_3873_0_0 = {0, 50, 50, 0, 1, images_hazardlasertunnelglass1_3873_0_0, 1};
static Animation anim_hazardlasertunnelglass1_3873_0 = {&direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, NULL, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0, &direction_hazardlasertunnelglass1_3873_0_0};
static Animation * anim_array_hazardlasertunnelglass1_3873[1] = {&anim_hazardlasertunnelglass1_3873_0};
static Animations anim_hazardlasertunnelglass1_3873 = {1, &anim_array_hazardlasertunnelglass1_3873[0]};
static bool anim_hazardlasertunnelglass1_3873_initialized;
class HazardLaserTunnelGlass1_3873 : public Active
{
public:
    HazardLaserTunnelGlass1_3873(int x, int y) : Active(x, y, HazardLaserTunnelGlass1_3873_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LaserTunnelGlass 1", 25);
#endif
        this->animations = &anim_hazardlasertunnelglass1_3873;
        if (!anim_hazardlasertunnelglass1_3873_initialized) {
            anim_hazardlasertunnelglass1_3873_initialized = true;
            images_hazardlasertunnelglass1_3873_0_0[0] = get_internal_image(15230);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_hazardlasertunnelglass1_3873(int x, int y)
{
    return new (Active::pool.create()) HazardLaserTunnelGlass1_3873(x, y);
}
static Image* images_hazardlasertunnelglass2_3874_0_0[1];
static Direction direction_hazardlasertunnelglass2_3874_0_0 = {0, 50, 50, 0, 1, images_hazardlasertunnelglass2_3874_0_0, 1};
static Animation anim_hazardlasertunnelglass2_3874_0 = {&direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, NULL, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0, &direction_hazardlasertunnelglass2_3874_0_0};
static Animation * anim_array_hazardlasertunnelglass2_3874[1] = {&anim_hazardlasertunnelglass2_3874_0};
static Animations anim_hazardlasertunnelglass2_3874 = {1, &anim_array_hazardlasertunnelglass2_3874[0]};
static bool anim_hazardlasertunnelglass2_3874_initialized;
class HazardLaserTunnelGlass2_3874 : public Active
{
public:
    HazardLaserTunnelGlass2_3874(int x, int y) : Active(x, y, HazardLaserTunnelGlass2_3874_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LaserTunnelGlass 2", 25);
#endif
        this->animations = &anim_hazardlasertunnelglass2_3874;
        if (!anim_hazardlasertunnelglass2_3874_initialized) {
            anim_hazardlasertunnelglass2_3874_initialized = true;
            images_hazardlasertunnelglass2_3874_0_0[0] = get_internal_image(15230);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_hazardlasertunnelglass2_3874(int x, int y)
{
    return new (Active::pool.create()) HazardLaserTunnelGlass2_3874(x, y);
}
static Image* images_hazardlasertunnel_3875_0_0[3];
static Direction direction_hazardlasertunnel_3875_0_0 = {0, 70, 70, 0, -1, images_hazardlasertunnel_3875_0_0, 3};
static Animation anim_hazardlasertunnel_3875_0 = {&direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, NULL, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0, &direction_hazardlasertunnel_3875_0_0};
static Image* images_hazardlasertunnel_3875_8_0[6];
static Direction direction_hazardlasertunnel_3875_8_0 = {0, 50, 50, 0, 1, images_hazardlasertunnel_3875_8_0, 6};
static Animation anim_hazardlasertunnel_3875_8 = {&direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, NULL, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0, &direction_hazardlasertunnel_3875_8_0};
static Animation * anim_array_hazardlasertunnel_3875[9] = {&anim_hazardlasertunnel_3875_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_hazardlasertunnel_3875_8};
static Animations anim_hazardlasertunnel_3875 = {9, &anim_array_hazardlasertunnel_3875[0]};
static bool anim_hazardlasertunnel_3875_initialized;
class HazardLaserTunnel_3875 : public Active
{
public:
    HazardLaserTunnel_3875(int x, int y) : Active(x, y, HazardLaserTunnel_3875_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LaserTunnel", 18);
#endif
        set_visible(false);
        this->animations = &anim_hazardlasertunnel_3875;
        if (!anim_hazardlasertunnel_3875_initialized) {
            anim_hazardlasertunnel_3875_initialized = true;
            images_hazardlasertunnel_3875_0_0[0] = get_internal_image(15225);
            images_hazardlasertunnel_3875_0_0[1] = get_internal_image(15221);
            images_hazardlasertunnel_3875_0_0[2] = get_internal_image(15220);
            images_hazardlasertunnel_3875_8_0[0] = get_internal_image(15221);
            images_hazardlasertunnel_3875_8_0[1] = get_internal_image(15220);
            images_hazardlasertunnel_3875_8_0[2] = get_internal_image(15222);
            images_hazardlasertunnel_3875_8_0[3] = get_internal_image(15224);
            images_hazardlasertunnel_3875_8_0[4] = get_internal_image(15232);
            images_hazardlasertunnel_3875_8_0[5] = get_internal_image(15233);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 16);
        alterables->values.set(1, 290);
    }
};
FrameObject * create_hazardlasertunnel_3875(int x, int y)
{
    return new (Active::pool.create()) HazardLaserTunnel_3875(x, y);
}
static Image* images_hazardlasertunnelglass3_3876_0_0[1];
static Direction direction_hazardlasertunnelglass3_3876_0_0 = {0, 50, 50, 0, 1, images_hazardlasertunnelglass3_3876_0_0, 1};
static Animation anim_hazardlasertunnelglass3_3876_0 = {&direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, NULL, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0, &direction_hazardlasertunnelglass3_3876_0_0};
static Animation * anim_array_hazardlasertunnelglass3_3876[1] = {&anim_hazardlasertunnelglass3_3876_0};
static Animations anim_hazardlasertunnelglass3_3876 = {1, &anim_array_hazardlasertunnelglass3_3876[0]};
static bool anim_hazardlasertunnelglass3_3876_initialized;
class HazardLaserTunnelGlass3_3876 : public Active
{
public:
    HazardLaserTunnelGlass3_3876(int x, int y) : Active(x, y, HazardLaserTunnelGlass3_3876_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LaserTunnelGlass 3", 25);
#endif
        this->animations = &anim_hazardlasertunnelglass3_3876;
        if (!anim_hazardlasertunnelglass3_3876_initialized) {
            anim_hazardlasertunnelglass3_3876_initialized = true;
            images_hazardlasertunnelglass3_3876_0_0[0] = get_internal_image(15231);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_hazardlasertunnelglass3_3876(int x, int y)
{
    return new (Active::pool.create()) HazardLaserTunnelGlass3_3876(x, y);
}
static Image* images_redflash_3877_0_0[1];
static Direction direction_redflash_3877_0_0 = {0, 50, 50, 0, 1, images_redflash_3877_0_0, 1};
static Animation anim_redflash_3877_0 = {&direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, NULL, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0, &direction_redflash_3877_0_0};
static Animation * anim_array_redflash_3877[1] = {&anim_redflash_3877_0};
static Animations anim_redflash_3877 = {1, &anim_array_redflash_3877[0]};
static bool anim_redflash_3877_initialized;
class RedFlash_3877 : public Active
{
public:
    RedFlash_3877(int x, int y) : Active(x, y, RedFlash_3877_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("RedFlash", 8);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_redflash_3877;
        if (!anim_redflash_3877_initialized) {
            anim_redflash_3877_initialized = true;
            images_redflash_3877_0_0[0] = get_internal_image(5458);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::SUBTRACT);
        create_alterables();
    }
};
FrameObject * create_redflash_3877(int x, int y)
{
    return new (Active::pool.create()) RedFlash_3877(x, y);
}
static Image* images_minibossacidsplitpoint_3878_0_0[1];
static Direction direction_minibossacidsplitpoint_3878_0_0 = {0, 50, 50, 0, 1, images_minibossacidsplitpoint_3878_0_0, 1};
static Animation anim_minibossacidsplitpoint_3878_0 = {&direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, NULL, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0, &direction_minibossacidsplitpoint_3878_0_0};
static Animation * anim_array_minibossacidsplitpoint_3878[1] = {&anim_minibossacidsplitpoint_3878_0};
static Animations anim_minibossacidsplitpoint_3878 = {1, &anim_array_minibossacidsplitpoint_3878[0]};
static bool anim_minibossacidsplitpoint_3878_initialized;
class MinibossAcidSplitPoint_3878 : public Active
{
public:
    MinibossAcidSplitPoint_3878(int x, int y) : Active(x, y, MinibossAcidSplitPoint_3878_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_AcidSplitPoint", 23);
#endif
        set_visible(false);
        this->animations = &anim_minibossacidsplitpoint_3878;
        if (!anim_minibossacidsplitpoint_3878_initialized) {
            anim_minibossacidsplitpoint_3878_initialized = true;
            images_minibossacidsplitpoint_3878_0_0[0] = get_internal_image(15501);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossacidsplitpoint_3878(int x, int y)
{
    return new (Active::pool.create()) MinibossAcidSplitPoint_3878(x, y);
}
static Image* images_bossboostmissile_3879_0_0[3];
static Direction direction_bossboostmissile_3879_0_0 = {0, 25, 25, 0, -1, images_bossboostmissile_3879_0_0, 3};
static Image* images_bossboostmissile_3879_0_16[3];
static Direction direction_bossboostmissile_3879_0_16 = {16, 25, 25, 0, -1, images_bossboostmissile_3879_0_16, 3};
static Animation anim_bossboostmissile_3879_0 = {&direction_bossboostmissile_3879_0_0, &direction_bossboostmissile_3879_0_0, &direction_bossboostmissile_3879_0_0, &direction_bossboostmissile_3879_0_0, &direction_bossboostmissile_3879_0_0, &direction_bossboostmissile_3879_0_0, &direction_bossboostmissile_3879_0_0, &direction_bossboostmissile_3879_0_0, NULL, &direction_bossboostmissile_3879_0_16, &direction_bossboostmissile_3879_0_16, &direction_bossboostmissile_3879_0_16, &direction_bossboostmissile_3879_0_16, &direction_bossboostmissile_3879_0_16, &direction_bossboostmissile_3879_0_16, &direction_bossboostmissile_3879_0_16, &direction_bossboostmissile_3879_0_16, &direction_bossboostmissile_3879_0_16, &direction_bossboostmissile_3879_0_16, &direction_bossboostmissile_3879_0_16, &direction_bossboostmissile_3879_0_16, &direction_bossboostmissile_3879_0_16, &direction_bossboostmissile_3879_0_16, &direction_bossboostmissile_3879_0_16, NULL, &direction_bossboostmissile_3879_0_0, &direction_bossboostmissile_3879_0_0, &direction_bossboostmissile_3879_0_0, &direction_bossboostmissile_3879_0_0, &direction_bossboostmissile_3879_0_0, &direction_bossboostmissile_3879_0_0, &direction_bossboostmissile_3879_0_0};
static Animation * anim_array_bossboostmissile_3879[1] = {&anim_bossboostmissile_3879_0};
static Animations anim_bossboostmissile_3879 = {1, &anim_array_bossboostmissile_3879[0]};
static bool anim_bossboostmissile_3879_initialized;
class BossBoostMissile_3879 : public Active
{
public:
    BossBoostMissile_3879(int x, int y) : Active(x, y, BossBoostMissile_3879_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_BoostMissile", 17);
#endif
        this->animations = &anim_bossboostmissile_3879;
        if (!anim_bossboostmissile_3879_initialized) {
            anim_bossboostmissile_3879_initialized = true;
            images_bossboostmissile_3879_0_0[0] = get_internal_image(15503);
            images_bossboostmissile_3879_0_0[1] = get_internal_image(15516);
            images_bossboostmissile_3879_0_0[2] = get_internal_image(15517);
            images_bossboostmissile_3879_0_16[0] = get_internal_image(15507);
            images_bossboostmissile_3879_0_16[1] = get_internal_image(15518);
            images_bossboostmissile_3879_0_16[2] = get_internal_image(15520);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossboostmissile_3879(int x, int y)
{
    return new (Active::pool.create()) BossBoostMissile_3879(x, y);
}
static Image* images_effectmissilewarning_3880_4_0[3];
static Direction direction_effectmissilewarning_3880_4_0 = {0, 50, 50, 0, 10, images_effectmissilewarning_3880_4_0, 3};
static Animation anim_effectmissilewarning_3880_4 = {&direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, NULL, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0, &direction_effectmissilewarning_3880_4_0};
static Animation * anim_array_effectmissilewarning_3880[5] = {NULL, NULL, NULL, NULL, &anim_effectmissilewarning_3880_4};
static Animations anim_effectmissilewarning_3880 = {5, &anim_array_effectmissilewarning_3880[0]};
static bool anim_effectmissilewarning_3880_initialized;
class EffectMissileWarning_3880 : public Active
{
public:
    EffectMissileWarning_3880(int x, int y) : Active(x, y, EffectMissileWarning_3880_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_MissileWarning", 21);
#endif
        this->animations = &anim_effectmissilewarning_3880;
        if (!anim_effectmissilewarning_3880_initialized) {
            anim_effectmissilewarning_3880_initialized = true;
            images_effectmissilewarning_3880_4_0[0] = get_internal_image(901);
            images_effectmissilewarning_3880_4_0[1] = get_internal_image(1023);
            images_effectmissilewarning_3880_4_0[2] = get_internal_image(1071);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectmissilewarning_3880(int x, int y)
{
    return new (Active::pool.create()) EffectMissileWarning_3880(x, y);
}
static Image* images_brevonsuitlaser_3881_0_0[1];
static Direction direction_brevonsuitlaser_3881_0_0 = {0, 0, 0, 0, 1, images_brevonsuitlaser_3881_0_0, 1};
static Animation anim_brevonsuitlaser_3881_0 = {&direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, NULL, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0, &direction_brevonsuitlaser_3881_0_0};
static Image* images_brevonsuitlaser_3881_7_0[9];
static Direction direction_brevonsuitlaser_3881_7_0 = {0, 50, 50, 6, -1, images_brevonsuitlaser_3881_7_0, 9};
static Animation anim_brevonsuitlaser_3881_7 = {&direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, NULL, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0, &direction_brevonsuitlaser_3881_7_0};
static Animation * anim_array_brevonsuitlaser_3881[8] = {&anim_brevonsuitlaser_3881_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_brevonsuitlaser_3881_7};
static Animations anim_brevonsuitlaser_3881 = {8, &anim_array_brevonsuitlaser_3881[0]};
static bool anim_brevonsuitlaser_3881_initialized;
class BrevonSuitLaser_3881 : public Active
{
public:
    BrevonSuitLaser_3881(int x, int y) : Active(x, y, BrevonSuitLaser_3881_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_Laser", 16);
#endif
        this->animations = &anim_brevonsuitlaser_3881;
        if (!anim_brevonsuitlaser_3881_initialized) {
            anim_brevonsuitlaser_3881_initialized = true;
            images_brevonsuitlaser_3881_0_0[0] = get_internal_image(5464);
            images_brevonsuitlaser_3881_7_0[0] = get_internal_image(5465);
            images_brevonsuitlaser_3881_7_0[1] = get_internal_image(5466);
            images_brevonsuitlaser_3881_7_0[2] = get_internal_image(5476);
            images_brevonsuitlaser_3881_7_0[3] = get_internal_image(5465);
            images_brevonsuitlaser_3881_7_0[4] = get_internal_image(5466);
            images_brevonsuitlaser_3881_7_0[5] = get_internal_image(5476);
            images_brevonsuitlaser_3881_7_0[6] = get_internal_image(5694);
            images_brevonsuitlaser_3881_7_0[7] = get_internal_image(5695);
            images_brevonsuitlaser_3881_7_0[8] = get_internal_image(5696);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 16);
    }
};
FrameObject * create_brevonsuitlaser_3881(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitLaser_3881(x, y);
}
static Image* images_brevonsuitflametrail_3882_0_0[3];
static Direction direction_brevonsuitflametrail_3882_0_0 = {0, 75, 75, 0, -1, images_brevonsuitflametrail_3882_0_0, 3};
static Animation anim_brevonsuitflametrail_3882_0 = {&direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, NULL, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0, &direction_brevonsuitflametrail_3882_0_0};
static Animation * anim_array_brevonsuitflametrail_3882[1] = {&anim_brevonsuitflametrail_3882_0};
static Animations anim_brevonsuitflametrail_3882 = {1, &anim_array_brevonsuitflametrail_3882[0]};
static bool anim_brevonsuitflametrail_3882_initialized;
class BrevonSuitFlameTrail_3882 : public Active
{
public:
    BrevonSuitFlameTrail_3882(int x, int y) : Active(x, y, BrevonSuitFlameTrail_3882_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_FlameTrail", 21);
#endif
        this->animations = &anim_brevonsuitflametrail_3882;
        if (!anim_brevonsuitflametrail_3882_initialized) {
            anim_brevonsuitflametrail_3882_initialized = true;
            images_brevonsuitflametrail_3882_0_0[0] = get_internal_image(8669);
            images_brevonsuitflametrail_3882_0_0[1] = get_internal_image(8670);
            images_brevonsuitflametrail_3882_0_0[2] = get_internal_image(8671);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitflametrail_3882(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitFlameTrail_3882(x, y);
}
static Image* images_brevonsuitspeedline_3883_0_0[1];
static Direction direction_brevonsuitspeedline_3883_0_0 = {0, 50, 50, 0, 1, images_brevonsuitspeedline_3883_0_0, 1};
static Image* images_brevonsuitspeedline_3883_0_16[1];
static Direction direction_brevonsuitspeedline_3883_0_16 = {16, 50, 50, 0, 1, images_brevonsuitspeedline_3883_0_16, 1};
static Animation anim_brevonsuitspeedline_3883_0 = {&direction_brevonsuitspeedline_3883_0_0, &direction_brevonsuitspeedline_3883_0_0, &direction_brevonsuitspeedline_3883_0_0, &direction_brevonsuitspeedline_3883_0_0, &direction_brevonsuitspeedline_3883_0_0, &direction_brevonsuitspeedline_3883_0_0, &direction_brevonsuitspeedline_3883_0_0, &direction_brevonsuitspeedline_3883_0_0, NULL, &direction_brevonsuitspeedline_3883_0_16, &direction_brevonsuitspeedline_3883_0_16, &direction_brevonsuitspeedline_3883_0_16, &direction_brevonsuitspeedline_3883_0_16, &direction_brevonsuitspeedline_3883_0_16, &direction_brevonsuitspeedline_3883_0_16, &direction_brevonsuitspeedline_3883_0_16, &direction_brevonsuitspeedline_3883_0_16, &direction_brevonsuitspeedline_3883_0_16, &direction_brevonsuitspeedline_3883_0_16, &direction_brevonsuitspeedline_3883_0_16, &direction_brevonsuitspeedline_3883_0_16, &direction_brevonsuitspeedline_3883_0_16, &direction_brevonsuitspeedline_3883_0_16, &direction_brevonsuitspeedline_3883_0_16, NULL, &direction_brevonsuitspeedline_3883_0_0, &direction_brevonsuitspeedline_3883_0_0, &direction_brevonsuitspeedline_3883_0_0, &direction_brevonsuitspeedline_3883_0_0, &direction_brevonsuitspeedline_3883_0_0, &direction_brevonsuitspeedline_3883_0_0, &direction_brevonsuitspeedline_3883_0_0};
static Animation * anim_array_brevonsuitspeedline_3883[1] = {&anim_brevonsuitspeedline_3883_0};
static Animations anim_brevonsuitspeedline_3883 = {1, &anim_array_brevonsuitspeedline_3883[0]};
static bool anim_brevonsuitspeedline_3883_initialized;
class BrevonSuitSpeedLine_3883 : public Active
{
public:
    BrevonSuitSpeedLine_3883(int x, int y) : Active(x, y, BrevonSuitSpeedLine_3883_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_SpeedLine", 20);
#endif
        this->animations = &anim_brevonsuitspeedline_3883;
        if (!anim_brevonsuitspeedline_3883_initialized) {
            anim_brevonsuitspeedline_3883_initialized = true;
            images_brevonsuitspeedline_3883_0_0[0] = get_internal_image(8394);
            images_brevonsuitspeedline_3883_0_16[0] = get_internal_image(8664);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_brevonsuitspeedline_3883(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitSpeedLine_3883(x, y);
}
static Image* images_brevonsuitspeedline2_3884_0_0[1];
static Direction direction_brevonsuitspeedline2_3884_0_0 = {0, 50, 50, 0, 1, images_brevonsuitspeedline2_3884_0_0, 1};
static Animation anim_brevonsuitspeedline2_3884_0 = {&direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, NULL, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0, &direction_brevonsuitspeedline2_3884_0_0};
static Animation * anim_array_brevonsuitspeedline2_3884[1] = {&anim_brevonsuitspeedline2_3884_0};
static Animations anim_brevonsuitspeedline2_3884 = {1, &anim_array_brevonsuitspeedline2_3884[0]};
static bool anim_brevonsuitspeedline2_3884_initialized;
class BrevonSuitSpeedLine2_3884 : public Active
{
public:
    BrevonSuitSpeedLine2_3884(int x, int y) : Active(x, y, BrevonSuitSpeedLine2_3884_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_SpeedLine 2", 22);
#endif
        this->animations = &anim_brevonsuitspeedline2_3884;
        if (!anim_brevonsuitspeedline2_3884_initialized) {
            anim_brevonsuitspeedline2_3884_initialized = true;
            images_brevonsuitspeedline2_3884_0_0[0] = get_internal_image(8665);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(1, 800);
    }
};
FrameObject * create_brevonsuitspeedline2_3884(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitSpeedLine2_3884(x, y);
}
static Image* images_effectbrevonsuitwarning_3885_4_0[3];
static Direction direction_effectbrevonsuitwarning_3885_4_0 = {0, 50, 50, 0, 10, images_effectbrevonsuitwarning_3885_4_0, 3};
static Animation anim_effectbrevonsuitwarning_3885_4 = {&direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, NULL, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0, &direction_effectbrevonsuitwarning_3885_4_0};
static Animation * anim_array_effectbrevonsuitwarning_3885[5] = {NULL, NULL, NULL, NULL, &anim_effectbrevonsuitwarning_3885_4};
static Animations anim_effectbrevonsuitwarning_3885 = {5, &anim_array_effectbrevonsuitwarning_3885[0]};
static bool anim_effectbrevonsuitwarning_3885_initialized;
class EffectBrevonSuitWarning_3885 : public Active
{
public:
    EffectBrevonSuitWarning_3885(int x, int y) : Active(x, y, EffectBrevonSuitWarning_3885_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_BrevonSuitWarning", 24);
#endif
        set_visible(false);
        this->animations = &anim_effectbrevonsuitwarning_3885;
        if (!anim_effectbrevonsuitwarning_3885_initialized) {
            anim_effectbrevonsuitwarning_3885_initialized = true;
            images_effectbrevonsuitwarning_3885_4_0[0] = get_internal_image(901);
            images_effectbrevonsuitwarning_3885_4_0[1] = get_internal_image(1023);
            images_effectbrevonsuitwarning_3885_4_0[2] = get_internal_image(1071);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_effectbrevonsuitwarning_3885(int x, int y)
{
    return new (Active::pool.create()) EffectBrevonSuitWarning_3885(x, y);
}
static Image* images_effectstinyexplosion_3886_4_0[7];
static Direction direction_effectstinyexplosion_3886_4_0 = {0, 50, 50, 0, 1, images_effectstinyexplosion_3886_4_0, 7};
static Animation anim_effectstinyexplosion_3886_4 = {&direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, NULL, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0, &direction_effectstinyexplosion_3886_4_0};
static Animation * anim_array_effectstinyexplosion_3886[5] = {NULL, NULL, NULL, NULL, &anim_effectstinyexplosion_3886_4};
static Animations anim_effectstinyexplosion_3886 = {5, &anim_array_effectstinyexplosion_3886[0]};
static bool anim_effectstinyexplosion_3886_initialized;
class EffectsTinyExplosion_3886 : public Active
{
public:
    EffectsTinyExplosion_3886(int x, int y) : Active(x, y, EffectsTinyExplosion_3886_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Effects_TinyExplosion", 21);
#endif
        this->animations = &anim_effectstinyexplosion_3886;
        if (!anim_effectstinyexplosion_3886_initialized) {
            anim_effectstinyexplosion_3886_initialized = true;
            images_effectstinyexplosion_3886_4_0[0] = get_internal_image(3268);
            images_effectstinyexplosion_3886_4_0[1] = get_internal_image(3277);
            images_effectstinyexplosion_3886_4_0[2] = get_internal_image(3269);
            images_effectstinyexplosion_3886_4_0[3] = get_internal_image(3274);
            images_effectstinyexplosion_3886_4_0[4] = get_internal_image(3270);
            images_effectstinyexplosion_3886_4_0[5] = get_internal_image(3275);
            images_effectstinyexplosion_3886_4_0[6] = get_internal_image(3276);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        set_direction(0);
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(50);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_effectstinyexplosion_3886(int x, int y)
{
    return new (Active::pool.create()) EffectsTinyExplosion_3886(x, y);
}
static Image* images_brevonslash1_3887_4_0[3];
static Direction direction_brevonslash1_3887_4_0 = {0, 50, 50, 0, 1, images_brevonslash1_3887_4_0, 3};
static Image* images_brevonslash1_3887_4_16[3];
static Direction direction_brevonslash1_3887_4_16 = {16, 50, 50, 0, 1, images_brevonslash1_3887_4_16, 3};
static Animation anim_brevonslash1_3887_4 = {&direction_brevonslash1_3887_4_0, &direction_brevonslash1_3887_4_0, &direction_brevonslash1_3887_4_0, &direction_brevonslash1_3887_4_0, &direction_brevonslash1_3887_4_0, &direction_brevonslash1_3887_4_0, &direction_brevonslash1_3887_4_0, &direction_brevonslash1_3887_4_0, NULL, &direction_brevonslash1_3887_4_16, &direction_brevonslash1_3887_4_16, &direction_brevonslash1_3887_4_16, &direction_brevonslash1_3887_4_16, &direction_brevonslash1_3887_4_16, &direction_brevonslash1_3887_4_16, &direction_brevonslash1_3887_4_16, &direction_brevonslash1_3887_4_16, &direction_brevonslash1_3887_4_16, &direction_brevonslash1_3887_4_16, &direction_brevonslash1_3887_4_16, &direction_brevonslash1_3887_4_16, &direction_brevonslash1_3887_4_16, &direction_brevonslash1_3887_4_16, &direction_brevonslash1_3887_4_16, NULL, &direction_brevonslash1_3887_4_0, &direction_brevonslash1_3887_4_0, &direction_brevonslash1_3887_4_0, &direction_brevonslash1_3887_4_0, &direction_brevonslash1_3887_4_0, &direction_brevonslash1_3887_4_0, &direction_brevonslash1_3887_4_0};
static Animation * anim_array_brevonslash1_3887[5] = {NULL, NULL, NULL, NULL, &anim_brevonslash1_3887_4};
static Animations anim_brevonslash1_3887 = {5, &anim_array_brevonslash1_3887[0]};
static bool anim_brevonslash1_3887_initialized;
class BrevonSlash1_3887 : public Active
{
public:
    BrevonSlash1_3887(int x, int y) : Active(x, y, BrevonSlash1_3887_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Slash1", 13);
#endif
        this->animations = &anim_brevonslash1_3887;
        if (!anim_brevonslash1_3887_initialized) {
            anim_brevonslash1_3887_initialized = true;
            images_brevonslash1_3887_4_0[0] = get_internal_image(15528);
            images_brevonslash1_3887_4_0[1] = get_internal_image(15525);
            images_brevonslash1_3887_4_0[2] = get_internal_image(15527);
            images_brevonslash1_3887_4_16[0] = get_internal_image(15523);
            images_brevonslash1_3887_4_16[1] = get_internal_image(15532);
            images_brevonslash1_3887_4_16[2] = get_internal_image(15535);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonslash1_3887(int x, int y)
{
    return new (Active::pool.create()) BrevonSlash1_3887(x, y);
}
static Image* images_brevonwingbeam2_3888_0_0[1];
static Direction direction_brevonwingbeam2_3888_0_0 = {0, 50, 50, 0, 1, images_brevonwingbeam2_3888_0_0, 1};
static Animation anim_brevonwingbeam2_3888_0 = {&direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, NULL, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0, &direction_brevonwingbeam2_3888_0_0};
static Animation * anim_array_brevonwingbeam2_3888[1] = {&anim_brevonwingbeam2_3888_0};
static Animations anim_brevonwingbeam2_3888 = {1, &anim_array_brevonwingbeam2_3888[0]};
static bool anim_brevonwingbeam2_3888_initialized;
class BrevonWingBeam2_3888 : public Active
{
public:
    BrevonWingBeam2_3888(int x, int y) : Active(x, y, BrevonWingBeam2_3888_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_WingBeam 2", 17);
#endif
        this->animations = &anim_brevonwingbeam2_3888;
        if (!anim_brevonwingbeam2_3888_initialized) {
            anim_brevonwingbeam2_3888_initialized = true;
            images_brevonwingbeam2_3888_0_0[0] = get_internal_image(15569);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonwingbeam2_3888(int x, int y)
{
    return new (Active::pool.create()) BrevonWingBeam2_3888(x, y);
}
static Image* images_brevonproxymine_3889_0_0[1];
static Direction direction_brevonproxymine_3889_0_0 = {0, 50, 50, 0, 1, images_brevonproxymine_3889_0_0, 1};
static Image* images_brevonproxymine_3889_0_1[4];
static Direction direction_brevonproxymine_3889_0_1 = {1, 20, 20, 0, -1, images_brevonproxymine_3889_0_1, 4};
static Animation anim_brevonproxymine_3889_0 = {&direction_brevonproxymine_3889_0_0, &direction_brevonproxymine_3889_0_1, &direction_brevonproxymine_3889_0_1, &direction_brevonproxymine_3889_0_1, &direction_brevonproxymine_3889_0_1, &direction_brevonproxymine_3889_0_1, &direction_brevonproxymine_3889_0_1, &direction_brevonproxymine_3889_0_1, &direction_brevonproxymine_3889_0_1, &direction_brevonproxymine_3889_0_1, &direction_brevonproxymine_3889_0_1, &direction_brevonproxymine_3889_0_1, &direction_brevonproxymine_3889_0_1, &direction_brevonproxymine_3889_0_1, &direction_brevonproxymine_3889_0_1, &direction_brevonproxymine_3889_0_1, &direction_brevonproxymine_3889_0_1, &direction_brevonproxymine_3889_0_0, &direction_brevonproxymine_3889_0_0, &direction_brevonproxymine_3889_0_0, &direction_brevonproxymine_3889_0_0, &direction_brevonproxymine_3889_0_0, &direction_brevonproxymine_3889_0_0, &direction_brevonproxymine_3889_0_0, &direction_brevonproxymine_3889_0_0, &direction_brevonproxymine_3889_0_0, &direction_brevonproxymine_3889_0_0, &direction_brevonproxymine_3889_0_0, &direction_brevonproxymine_3889_0_0, &direction_brevonproxymine_3889_0_0, &direction_brevonproxymine_3889_0_0, &direction_brevonproxymine_3889_0_0};
static Animation * anim_array_brevonproxymine_3889[1] = {&anim_brevonproxymine_3889_0};
static Animations anim_brevonproxymine_3889 = {1, &anim_array_brevonproxymine_3889[0]};
static bool anim_brevonproxymine_3889_initialized;
class BrevonProxyMine_3889 : public Active
{
public:
    BrevonProxyMine_3889(int x, int y) : Active(x, y, BrevonProxyMine_3889_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_ProxyMine", 16);
#endif
        this->animations = &anim_brevonproxymine_3889;
        if (!anim_brevonproxymine_3889_initialized) {
            anim_brevonproxymine_3889_initialized = true;
            images_brevonproxymine_3889_0_0[0] = get_internal_image(15552);
            images_brevonproxymine_3889_0_1[0] = get_internal_image(15553);
            images_brevonproxymine_3889_0_1[1] = get_internal_image(15554);
            images_brevonproxymine_3889_0_1[2] = get_internal_image(15555);
            images_brevonproxymine_3889_0_1[3] = get_internal_image(15556);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_brevonproxymine_3889(int x, int y)
{
    return new (Active::pool.create()) BrevonProxyMine_3889(x, y);
}
class FDPowerCore5_3890 : public Backdrop
{
public:
    FDPowerCore5_3890(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_PowerCore 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_POWERCORE_5
        manager.frame->back_instances[BACK_ID_FD_POWERCORE_5].push_back(this);
#endif
        image = get_internal_image(15522);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdpowercore5_3890(int x, int y)
{
    return new (Backdrop::pool.create()) FDPowerCore5_3890(x, y);
}
class Backdrop3_3891 : public Backdrop
{
public:
    Backdrop3_3891(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_3
        manager.frame->back_instances[BACK_ID_BACKDROP_3].push_back(this);
#endif
        image = get_internal_image(5459);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop3_3891(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop3_3891(x, y);
}
class Backdrop2_3892 : public Backdrop
{
public:
    Backdrop2_3892(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_2
        manager.frame->back_instances[BACK_ID_BACKDROP_2].push_back(this);
#endif
        image = get_internal_image(5445);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop2_3892(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop2_3892(x, y);
}
class Backdrop_3893 : public Backdrop
{
public:
    Backdrop_3893(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(5404);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_3893(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_3893(x, y);
}
class Backdrop4_3894 : public Backdrop
{
public:
    Backdrop4_3894(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_4
        manager.frame->back_instances[BACK_ID_BACKDROP_4].push_back(this);
#endif
        image = get_internal_image(5462);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop4_3894(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop4_3894(x, y);
}
class ParallaxSpaceBack_3895 : public SystemBox
{
public:
    ParallaxSpaceBack_3895(int x, int y) : SystemBox(x, y, ParallaxSpaceBack_3895_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Parallax_SpaceBack", 18);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 320;
        image = get_internal_image(4347);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_parallaxspaceback_3895(int x, int y)
{
    return new (SystemBox::pool.create()) ParallaxSpaceBack_3895(x, y);
}
class ParallaxSpaceBack2_3896 : public SystemBox
{
public:
    ParallaxSpaceBack2_3896(int x, int y) : SystemBox(x, y, ParallaxSpaceBack2_3896_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Parallax_SpaceBack 2", 20);
#endif
        flags |= BACKGROUND;
        width = 256;
        height = 320;
        image = get_internal_image(5410);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_parallaxspaceback2_3896(int x, int y)
{
    return new (SystemBox::pool.create()) ParallaxSpaceBack2_3896(x, y);
}
class ParallaxSpaceBack3_3897 : public SystemBox
{
public:
    ParallaxSpaceBack3_3897(int x, int y) : SystemBox(x, y, ParallaxSpaceBack3_3897_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Parallax_SpaceBack 3", 20);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 320;
        image = get_internal_image(5397);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_parallaxspaceback3_3897(int x, int y)
{
    return new (SystemBox::pool.create()) ParallaxSpaceBack3_3897(x, y);
}
static Image* images_brevondummycape_3898_0_0[1];
static Direction direction_brevondummycape_3898_0_0 = {0, 50, 50, 0, 1, images_brevondummycape_3898_0_0, 1};
static Animation anim_brevondummycape_3898_0 = {&direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, NULL, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0, &direction_brevondummycape_3898_0_0};
static Animation * anim_array_brevondummycape_3898[1] = {&anim_brevondummycape_3898_0};
static Animations anim_brevondummycape_3898 = {1, &anim_array_brevondummycape_3898[0]};
static bool anim_brevondummycape_3898_initialized;
class BrevonDummyCape_3898 : public Active
{
public:
    BrevonDummyCape_3898(int x, int y) : Active(x, y, BrevonDummyCape_3898_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_DummyCape", 16);
#endif
        this->animations = &anim_brevondummycape_3898;
        if (!anim_brevondummycape_3898_initialized) {
            anim_brevondummycape_3898_initialized = true;
            images_brevondummycape_3898_0_0[0] = get_internal_image(15519);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevondummycape_3898(int x, int y)
{
    return new (Active::pool.create()) BrevonDummyCape_3898(x, y);
}
static Image* images_bosstractorbeam_3899_0_0[1];
static Direction direction_bosstractorbeam_3899_0_0 = {0, 50, 50, 0, 1, images_bosstractorbeam_3899_0_0, 1};
static Animation anim_bosstractorbeam_3899_0 = {&direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, NULL, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0, &direction_bosstractorbeam_3899_0_0};
static Animation * anim_array_bosstractorbeam_3899[1] = {&anim_bosstractorbeam_3899_0};
static Animations anim_bosstractorbeam_3899 = {1, &anim_array_bosstractorbeam_3899[0]};
static bool anim_bosstractorbeam_3899_initialized;
class BossTractorBeam_3899 : public Active
{
public:
    BossTractorBeam_3899(int x, int y) : Active(x, y, BossTractorBeam_3899_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_TractorBeam", 16);
#endif
        this->animations = &anim_bosstractorbeam_3899;
        if (!anim_bosstractorbeam_3899_initialized) {
            anim_bosstractorbeam_3899_initialized = true;
            images_bosstractorbeam_3899_0_0[0] = get_internal_image(15521);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosstractorbeam_3899(int x, int y)
{
    return new (Active::pool.create()) BossTractorBeam_3899(x, y);
}
static Image* images_bosshealthbar1_3900_0_0[4];
static Direction direction_bosshealthbar1_3900_0_0 = {0, 0, 0, 0, -1, images_bosshealthbar1_3900_0_0, 4};
static Animation anim_bosshealthbar1_3900_0 = {&direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, NULL, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0, &direction_bosshealthbar1_3900_0_0};
static Animation * anim_array_bosshealthbar1_3900[1] = {&anim_bosshealthbar1_3900_0};
static Animations anim_bosshealthbar1_3900 = {1, &anim_array_bosshealthbar1_3900[0]};
static bool anim_bosshealthbar1_3900_initialized;
class BossHealthbar1_3900 : public Active
{
public:
    BossHealthbar1_3900(int x, int y) : Active(x, y, BossHealthbar1_3900_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Healthbar 1", 16);
#endif
        this->animations = &anim_bosshealthbar1_3900;
        if (!anim_bosshealthbar1_3900_initialized) {
            anim_bosshealthbar1_3900_initialized = true;
            images_bosshealthbar1_3900_0_0[0] = get_internal_image(15530);
            images_bosshealthbar1_3900_0_0[1] = get_internal_image(15529);
            images_bosshealthbar1_3900_0_0[2] = get_internal_image(15530);
            images_bosshealthbar1_3900_0_0[3] = get_internal_image(15531);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosshealthbar1_3900(int x, int y)
{
    return new (Active::pool.create()) BossHealthbar1_3900(x, y);
}
static Image* images_bosshealthbar2_3901_0_0[4];
static Direction direction_bosshealthbar2_3901_0_0 = {0, 0, 0, 0, -1, images_bosshealthbar2_3901_0_0, 4};
static Animation anim_bosshealthbar2_3901_0 = {&direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, NULL, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0, &direction_bosshealthbar2_3901_0_0};
static Animation * anim_array_bosshealthbar2_3901[1] = {&anim_bosshealthbar2_3901_0};
static Animations anim_bosshealthbar2_3901 = {1, &anim_array_bosshealthbar2_3901[0]};
static bool anim_bosshealthbar2_3901_initialized;
class BossHealthbar2_3901 : public Active
{
public:
    BossHealthbar2_3901(int x, int y) : Active(x, y, BossHealthbar2_3901_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Healthbar 2", 16);
#endif
        this->animations = &anim_bosshealthbar2_3901;
        if (!anim_bosshealthbar2_3901_initialized) {
            anim_bosshealthbar2_3901_initialized = true;
            images_bosshealthbar2_3901_0_0[0] = get_internal_image(15533);
            images_bosshealthbar2_3901_0_0[1] = get_internal_image(15526);
            images_bosshealthbar2_3901_0_0[2] = get_internal_image(15533);
            images_bosshealthbar2_3901_0_0[3] = get_internal_image(15534);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosshealthbar2_3901(int x, int y)
{
    return new (Active::pool.create()) BossHealthbar2_3901(x, y);
}
class DialogData_3902 : public Text
{
public:
    DialogData_3902(int x, int y) : Text(x, y, DialogData_3902_type)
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
        add_line(std::string("01 12 li_46_01 I'll never forgive you!", 38));
        add_line(std::string("12 52 br_12_01 I have no use for forgiveness, esp. from someone who puts my homeworld at risk for an oversized battery.", 119));
        add_line(std::string("12 52 br_12_02 I offer you one final chance. Leave. Now.", 56));
        add_line(std::string("12 52 br_12_03 So be it.", 24));
        add_line(std::string("01 12 li_46_02 Your machines won't save you from the dragon you've unleashed! I WILL DESTROY EVERYTHING YOU THROW AT ME!", 120));
        add_line(std::string("01 12 li_46_02 I WILL MAKE YOU PAY FOR WHAT YOU HAVE DONE!!", 59));
        add_line(std::string("12 48 br_13_01 I'd like to see you try.", 39));
        add_line(std::string("02 75 ca_40_01 What you did is unforgiveable!", 45));
        add_line(std::string("02 75 ca_40_02 NO! You're DEAD!", 31));
        add_line(std::string("02 60 ca_40_03 YEAH! In your FACE!", 34));
        add_line(std::string("02 60 ca_40_04 I'll be taking that Kingdom Stone now!", 53));
        add_line(std::string("05 00 to_28_01 C'mon!", 21));
        add_line(std::string("05 00 to_28_02 Lilac!", 21));
        add_line(std::string("01 00 li_47_02 The stone!", 25));
        add_line(std::string("05 00 to_28_03 We're out of time!", 33));
        add_line(std::string("01 00 li_47_03 But our world won't survive without it!01 00 li_47_04 Take Milla and go! I'll catch up!", 102));
        add_line(std::string("02 00 ca_41_01 I gotta help her!", 32));
        add_line(std::string("02 00 ca_41_02 No no no NO!!", 28));
        add_line(std::string("05 00 to_28_04 We'll blast our way through it! To the ship!", 59));
        create_alterables();
    }
};
FrameObject * create_dialogdata_3902(int x, int y)
{
    return new (Text::pool.create()) DialogData_3902(x, y);
}
static Image* images_brevonsuitspin_3903_0_0[1];
static Direction direction_brevonsuitspin_3903_0_0 = {0, 50, 50, 0, 1, images_brevonsuitspin_3903_0_0, 1};
static Image* images_brevonsuitspin_3903_0_16[1];
static Direction direction_brevonsuitspin_3903_0_16 = {16, 50, 50, 0, 1, images_brevonsuitspin_3903_0_16, 1};
static Animation anim_brevonsuitspin_3903_0 = {&direction_brevonsuitspin_3903_0_0, &direction_brevonsuitspin_3903_0_0, &direction_brevonsuitspin_3903_0_0, &direction_brevonsuitspin_3903_0_0, &direction_brevonsuitspin_3903_0_0, &direction_brevonsuitspin_3903_0_0, &direction_brevonsuitspin_3903_0_0, &direction_brevonsuitspin_3903_0_0, NULL, &direction_brevonsuitspin_3903_0_16, &direction_brevonsuitspin_3903_0_16, &direction_brevonsuitspin_3903_0_16, &direction_brevonsuitspin_3903_0_16, &direction_brevonsuitspin_3903_0_16, &direction_brevonsuitspin_3903_0_16, &direction_brevonsuitspin_3903_0_16, &direction_brevonsuitspin_3903_0_16, &direction_brevonsuitspin_3903_0_16, &direction_brevonsuitspin_3903_0_16, &direction_brevonsuitspin_3903_0_16, &direction_brevonsuitspin_3903_0_16, &direction_brevonsuitspin_3903_0_16, &direction_brevonsuitspin_3903_0_16, &direction_brevonsuitspin_3903_0_16, NULL, &direction_brevonsuitspin_3903_0_0, &direction_brevonsuitspin_3903_0_0, &direction_brevonsuitspin_3903_0_0, &direction_brevonsuitspin_3903_0_0, &direction_brevonsuitspin_3903_0_0, &direction_brevonsuitspin_3903_0_0, &direction_brevonsuitspin_3903_0_0};
static Animation * anim_array_brevonsuitspin_3903[1] = {&anim_brevonsuitspin_3903_0};
static Animations anim_brevonsuitspin_3903 = {1, &anim_array_brevonsuitspin_3903[0]};
static bool anim_brevonsuitspin_3903_initialized;
class BrevonSuitSpin_3903 : public Active
{
public:
    BrevonSuitSpin_3903(int x, int y) : Active(x, y, BrevonSuitSpin_3903_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_Spin", 15);
#endif
        this->animations = &anim_brevonsuitspin_3903;
        if (!anim_brevonsuitspin_3903_initialized) {
            anim_brevonsuitspin_3903_initialized = true;
            images_brevonsuitspin_3903_0_0[0] = get_internal_image(5697);
            images_brevonsuitspin_3903_0_16[0] = get_internal_image(5790);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_brevonsuitspin_3903(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitSpin_3903(x, y);
}
static Image* images_bossenergypunch_3904_0_0[1];
static Direction direction_bossenergypunch_3904_0_0 = {0, 50, 50, 0, 1, images_bossenergypunch_3904_0_0, 1};
static Image* images_bossenergypunch_3904_0_16[1];
static Direction direction_bossenergypunch_3904_0_16 = {16, 50, 50, 0, 1, images_bossenergypunch_3904_0_16, 1};
static Animation anim_bossenergypunch_3904_0 = {&direction_bossenergypunch_3904_0_0, &direction_bossenergypunch_3904_0_0, &direction_bossenergypunch_3904_0_0, &direction_bossenergypunch_3904_0_0, &direction_bossenergypunch_3904_0_0, &direction_bossenergypunch_3904_0_0, &direction_bossenergypunch_3904_0_0, &direction_bossenergypunch_3904_0_0, NULL, &direction_bossenergypunch_3904_0_16, &direction_bossenergypunch_3904_0_16, &direction_bossenergypunch_3904_0_16, &direction_bossenergypunch_3904_0_16, &direction_bossenergypunch_3904_0_16, &direction_bossenergypunch_3904_0_16, &direction_bossenergypunch_3904_0_16, &direction_bossenergypunch_3904_0_16, &direction_bossenergypunch_3904_0_16, &direction_bossenergypunch_3904_0_16, &direction_bossenergypunch_3904_0_16, &direction_bossenergypunch_3904_0_16, &direction_bossenergypunch_3904_0_16, &direction_bossenergypunch_3904_0_16, &direction_bossenergypunch_3904_0_16, NULL, &direction_bossenergypunch_3904_0_0, &direction_bossenergypunch_3904_0_0, &direction_bossenergypunch_3904_0_0, &direction_bossenergypunch_3904_0_0, &direction_bossenergypunch_3904_0_0, &direction_bossenergypunch_3904_0_0, &direction_bossenergypunch_3904_0_0};
static Animation * anim_array_bossenergypunch_3904[1] = {&anim_bossenergypunch_3904_0};
static Animations anim_bossenergypunch_3904 = {1, &anim_array_bossenergypunch_3904[0]};
static bool anim_bossenergypunch_3904_initialized;
class BossEnergyPunch_3904 : public Active
{
public:
    BossEnergyPunch_3904(int x, int y) : Active(x, y, BossEnergyPunch_3904_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_EnergyPunch", 16);
#endif
        set_visible(false);
        this->animations = &anim_bossenergypunch_3904;
        if (!anim_bossenergypunch_3904_initialized) {
            anim_bossenergypunch_3904_initialized = true;
            images_bossenergypunch_3904_0_0[0] = get_internal_image(8666);
            images_bossenergypunch_3904_0_16[0] = get_internal_image(8667);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossenergypunch_3904(int x, int y)
{
    return new (Active::pool.create()) BossEnergyPunch_3904(x, y);
}
static Image* images_brevonsuitbackgun_3905_0_0[1];
static Direction direction_brevonsuitbackgun_3905_0_0 = {0, 50, 50, 0, 1, images_brevonsuitbackgun_3905_0_0, 1};
static Image* images_brevonsuitbackgun_3905_0_1[1];
static Direction direction_brevonsuitbackgun_3905_0_1 = {1, 50, 50, 0, 1, images_brevonsuitbackgun_3905_0_1, 1};
static Image* images_brevonsuitbackgun_3905_0_16[1];
static Direction direction_brevonsuitbackgun_3905_0_16 = {16, 50, 50, 0, 1, images_brevonsuitbackgun_3905_0_16, 1};
static Image* images_brevonsuitbackgun_3905_0_17[1];
static Direction direction_brevonsuitbackgun_3905_0_17 = {17, 50, 50, 0, 1, images_brevonsuitbackgun_3905_0_17, 1};
static Animation anim_brevonsuitbackgun_3905_0 = {&direction_brevonsuitbackgun_3905_0_0, &direction_brevonsuitbackgun_3905_0_1, &direction_brevonsuitbackgun_3905_0_1, &direction_brevonsuitbackgun_3905_0_1, &direction_brevonsuitbackgun_3905_0_1, &direction_brevonsuitbackgun_3905_0_1, &direction_brevonsuitbackgun_3905_0_1, &direction_brevonsuitbackgun_3905_0_1, &direction_brevonsuitbackgun_3905_0_1, &direction_brevonsuitbackgun_3905_0_16, &direction_brevonsuitbackgun_3905_0_16, &direction_brevonsuitbackgun_3905_0_16, &direction_brevonsuitbackgun_3905_0_16, &direction_brevonsuitbackgun_3905_0_16, &direction_brevonsuitbackgun_3905_0_16, &direction_brevonsuitbackgun_3905_0_16, &direction_brevonsuitbackgun_3905_0_16, &direction_brevonsuitbackgun_3905_0_17, &direction_brevonsuitbackgun_3905_0_17, &direction_brevonsuitbackgun_3905_0_17, &direction_brevonsuitbackgun_3905_0_17, &direction_brevonsuitbackgun_3905_0_17, &direction_brevonsuitbackgun_3905_0_17, &direction_brevonsuitbackgun_3905_0_17, &direction_brevonsuitbackgun_3905_0_17, &direction_brevonsuitbackgun_3905_0_0, &direction_brevonsuitbackgun_3905_0_0, &direction_brevonsuitbackgun_3905_0_0, &direction_brevonsuitbackgun_3905_0_0, &direction_brevonsuitbackgun_3905_0_0, &direction_brevonsuitbackgun_3905_0_0, &direction_brevonsuitbackgun_3905_0_0};
static Animation * anim_array_brevonsuitbackgun_3905[1] = {&anim_brevonsuitbackgun_3905_0};
static Animations anim_brevonsuitbackgun_3905 = {1, &anim_array_brevonsuitbackgun_3905[0]};
static bool anim_brevonsuitbackgun_3905_initialized;
class BrevonSuitBackGun_3905 : public Active
{
public:
    BrevonSuitBackGun_3905(int x, int y) : Active(x, y, BrevonSuitBackGun_3905_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_BackGun", 18);
#endif
        this->animations = &anim_brevonsuitbackgun_3905;
        if (!anim_brevonsuitbackgun_3905_initialized) {
            anim_brevonsuitbackgun_3905_initialized = true;
            images_brevonsuitbackgun_3905_0_0[0] = get_internal_image(8672);
            images_brevonsuitbackgun_3905_0_1[0] = get_internal_image(8673);
            images_brevonsuitbackgun_3905_0_16[0] = get_internal_image(8928);
            images_brevonsuitbackgun_3905_0_17[0] = get_internal_image(8933);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, -10);
    }
};
FrameObject * create_brevonsuitbackgun_3905(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitBackGun_3905(x, y);
}
static Image* images_brevonsuitbackarm_3906_0_0[1];
static Direction direction_brevonsuitbackarm_3906_0_0 = {0, 50, 50, 0, 1, images_brevonsuitbackarm_3906_0_0, 1};
static Image* images_brevonsuitbackarm_3906_0_1[1];
static Direction direction_brevonsuitbackarm_3906_0_1 = {1, 50, 50, 0, 1, images_brevonsuitbackarm_3906_0_1, 1};
static Image* images_brevonsuitbackarm_3906_0_16[1];
static Direction direction_brevonsuitbackarm_3906_0_16 = {16, 50, 50, 0, 1, images_brevonsuitbackarm_3906_0_16, 1};
static Image* images_brevonsuitbackarm_3906_0_17[1];
static Direction direction_brevonsuitbackarm_3906_0_17 = {17, 50, 50, 0, 1, images_brevonsuitbackarm_3906_0_17, 1};
static Animation anim_brevonsuitbackarm_3906_0 = {&direction_brevonsuitbackarm_3906_0_0, &direction_brevonsuitbackarm_3906_0_1, &direction_brevonsuitbackarm_3906_0_1, &direction_brevonsuitbackarm_3906_0_1, &direction_brevonsuitbackarm_3906_0_1, &direction_brevonsuitbackarm_3906_0_1, &direction_brevonsuitbackarm_3906_0_1, &direction_brevonsuitbackarm_3906_0_1, &direction_brevonsuitbackarm_3906_0_1, &direction_brevonsuitbackarm_3906_0_16, &direction_brevonsuitbackarm_3906_0_16, &direction_brevonsuitbackarm_3906_0_16, &direction_brevonsuitbackarm_3906_0_16, &direction_brevonsuitbackarm_3906_0_16, &direction_brevonsuitbackarm_3906_0_16, &direction_brevonsuitbackarm_3906_0_16, &direction_brevonsuitbackarm_3906_0_16, &direction_brevonsuitbackarm_3906_0_17, &direction_brevonsuitbackarm_3906_0_17, &direction_brevonsuitbackarm_3906_0_17, &direction_brevonsuitbackarm_3906_0_17, &direction_brevonsuitbackarm_3906_0_17, &direction_brevonsuitbackarm_3906_0_17, &direction_brevonsuitbackarm_3906_0_17, &direction_brevonsuitbackarm_3906_0_17, &direction_brevonsuitbackarm_3906_0_0, &direction_brevonsuitbackarm_3906_0_0, &direction_brevonsuitbackarm_3906_0_0, &direction_brevonsuitbackarm_3906_0_0, &direction_brevonsuitbackarm_3906_0_0, &direction_brevonsuitbackarm_3906_0_0, &direction_brevonsuitbackarm_3906_0_0};
static Animation * anim_array_brevonsuitbackarm_3906[1] = {&anim_brevonsuitbackarm_3906_0};
static Animations anim_brevonsuitbackarm_3906 = {1, &anim_array_brevonsuitbackarm_3906[0]};
static bool anim_brevonsuitbackarm_3906_initialized;
class BrevonSuitBackArm_3906 : public Active
{
public:
    BrevonSuitBackArm_3906(int x, int y) : Active(x, y, BrevonSuitBackArm_3906_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_BackArm", 18);
#endif
        this->animations = &anim_brevonsuitbackarm_3906;
        if (!anim_brevonsuitbackarm_3906_initialized) {
            anim_brevonsuitbackarm_3906_initialized = true;
            images_brevonsuitbackarm_3906_0_0[0] = get_internal_image(8935);
            images_brevonsuitbackarm_3906_0_1[0] = get_internal_image(8950);
            images_brevonsuitbackarm_3906_0_16[0] = get_internal_image(9000);
            images_brevonsuitbackarm_3906_0_17[0] = get_internal_image(9001);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitbackarm_3906(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitBackArm_3906(x, y);
}
static Image* images_brevonsuitbackleg_3907_0_0[1];
static Direction direction_brevonsuitbackleg_3907_0_0 = {0, 50, 50, 0, 1, images_brevonsuitbackleg_3907_0_0, 1};
static Image* images_brevonsuitbackleg_3907_0_1[1];
static Direction direction_brevonsuitbackleg_3907_0_1 = {1, 50, 50, 0, 1, images_brevonsuitbackleg_3907_0_1, 1};
static Image* images_brevonsuitbackleg_3907_0_16[1];
static Direction direction_brevonsuitbackleg_3907_0_16 = {16, 50, 50, 0, 1, images_brevonsuitbackleg_3907_0_16, 1};
static Image* images_brevonsuitbackleg_3907_0_17[1];
static Direction direction_brevonsuitbackleg_3907_0_17 = {17, 50, 50, 0, 1, images_brevonsuitbackleg_3907_0_17, 1};
static Animation anim_brevonsuitbackleg_3907_0 = {&direction_brevonsuitbackleg_3907_0_0, &direction_brevonsuitbackleg_3907_0_1, &direction_brevonsuitbackleg_3907_0_1, &direction_brevonsuitbackleg_3907_0_1, &direction_brevonsuitbackleg_3907_0_1, &direction_brevonsuitbackleg_3907_0_1, &direction_brevonsuitbackleg_3907_0_1, &direction_brevonsuitbackleg_3907_0_1, &direction_brevonsuitbackleg_3907_0_1, &direction_brevonsuitbackleg_3907_0_16, &direction_brevonsuitbackleg_3907_0_16, &direction_brevonsuitbackleg_3907_0_16, &direction_brevonsuitbackleg_3907_0_16, &direction_brevonsuitbackleg_3907_0_16, &direction_brevonsuitbackleg_3907_0_16, &direction_brevonsuitbackleg_3907_0_16, &direction_brevonsuitbackleg_3907_0_16, &direction_brevonsuitbackleg_3907_0_17, &direction_brevonsuitbackleg_3907_0_17, &direction_brevonsuitbackleg_3907_0_17, &direction_brevonsuitbackleg_3907_0_17, &direction_brevonsuitbackleg_3907_0_17, &direction_brevonsuitbackleg_3907_0_17, &direction_brevonsuitbackleg_3907_0_17, &direction_brevonsuitbackleg_3907_0_17, &direction_brevonsuitbackleg_3907_0_0, &direction_brevonsuitbackleg_3907_0_0, &direction_brevonsuitbackleg_3907_0_0, &direction_brevonsuitbackleg_3907_0_0, &direction_brevonsuitbackleg_3907_0_0, &direction_brevonsuitbackleg_3907_0_0, &direction_brevonsuitbackleg_3907_0_0};
static Animation * anim_array_brevonsuitbackleg_3907[1] = {&anim_brevonsuitbackleg_3907_0};
static Animations anim_brevonsuitbackleg_3907 = {1, &anim_array_brevonsuitbackleg_3907[0]};
static bool anim_brevonsuitbackleg_3907_initialized;
class BrevonSuitBackLeg_3907 : public Active
{
public:
    BrevonSuitBackLeg_3907(int x, int y) : Active(x, y, BrevonSuitBackLeg_3907_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_BackLeg", 18);
#endif
        this->animations = &anim_brevonsuitbackleg_3907;
        if (!anim_brevonsuitbackleg_3907_initialized) {
            anim_brevonsuitbackleg_3907_initialized = true;
            images_brevonsuitbackleg_3907_0_0[0] = get_internal_image(9002);
            images_brevonsuitbackleg_3907_0_1[0] = get_internal_image(9003);
            images_brevonsuitbackleg_3907_0_16[0] = get_internal_image(9004);
            images_brevonsuitbackleg_3907_0_17[0] = get_internal_image(9005);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
    }
};
FrameObject * create_brevonsuitbackleg_3907(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitBackLeg_3907(x, y);
}
static Image* images_brevonsuitbackknee_3908_0_0[1];
static Direction direction_brevonsuitbackknee_3908_0_0 = {0, 50, 50, 0, 1, images_brevonsuitbackknee_3908_0_0, 1};
static Image* images_brevonsuitbackknee_3908_0_1[1];
static Direction direction_brevonsuitbackknee_3908_0_1 = {1, 50, 50, 0, 1, images_brevonsuitbackknee_3908_0_1, 1};
static Image* images_brevonsuitbackknee_3908_0_16[1];
static Direction direction_brevonsuitbackknee_3908_0_16 = {16, 50, 50, 0, 1, images_brevonsuitbackknee_3908_0_16, 1};
static Image* images_brevonsuitbackknee_3908_0_17[1];
static Direction direction_brevonsuitbackknee_3908_0_17 = {17, 50, 50, 0, 1, images_brevonsuitbackknee_3908_0_17, 1};
static Animation anim_brevonsuitbackknee_3908_0 = {&direction_brevonsuitbackknee_3908_0_0, &direction_brevonsuitbackknee_3908_0_1, &direction_brevonsuitbackknee_3908_0_1, &direction_brevonsuitbackknee_3908_0_1, &direction_brevonsuitbackknee_3908_0_1, &direction_brevonsuitbackknee_3908_0_1, &direction_brevonsuitbackknee_3908_0_1, &direction_brevonsuitbackknee_3908_0_1, &direction_brevonsuitbackknee_3908_0_1, &direction_brevonsuitbackknee_3908_0_16, &direction_brevonsuitbackknee_3908_0_16, &direction_brevonsuitbackknee_3908_0_16, &direction_brevonsuitbackknee_3908_0_16, &direction_brevonsuitbackknee_3908_0_16, &direction_brevonsuitbackknee_3908_0_16, &direction_brevonsuitbackknee_3908_0_16, &direction_brevonsuitbackknee_3908_0_16, &direction_brevonsuitbackknee_3908_0_17, &direction_brevonsuitbackknee_3908_0_17, &direction_brevonsuitbackknee_3908_0_17, &direction_brevonsuitbackknee_3908_0_17, &direction_brevonsuitbackknee_3908_0_17, &direction_brevonsuitbackknee_3908_0_17, &direction_brevonsuitbackknee_3908_0_17, &direction_brevonsuitbackknee_3908_0_17, &direction_brevonsuitbackknee_3908_0_0, &direction_brevonsuitbackknee_3908_0_0, &direction_brevonsuitbackknee_3908_0_0, &direction_brevonsuitbackknee_3908_0_0, &direction_brevonsuitbackknee_3908_0_0, &direction_brevonsuitbackknee_3908_0_0, &direction_brevonsuitbackknee_3908_0_0};
static Animation * anim_array_brevonsuitbackknee_3908[1] = {&anim_brevonsuitbackknee_3908_0};
static Animations anim_brevonsuitbackknee_3908 = {1, &anim_array_brevonsuitbackknee_3908[0]};
static bool anim_brevonsuitbackknee_3908_initialized;
class BrevonSuitBackKnee_3908 : public Active
{
public:
    BrevonSuitBackKnee_3908(int x, int y) : Active(x, y, BrevonSuitBackKnee_3908_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_BackKnee", 19);
#endif
        this->animations = &anim_brevonsuitbackknee_3908;
        if (!anim_brevonsuitbackknee_3908_initialized) {
            anim_brevonsuitbackknee_3908_initialized = true;
            images_brevonsuitbackknee_3908_0_0[0] = get_internal_image(9006);
            images_brevonsuitbackknee_3908_0_1[0] = get_internal_image(9008);
            images_brevonsuitbackknee_3908_0_16[0] = get_internal_image(9009);
            images_brevonsuitbackknee_3908_0_17[0] = get_internal_image(9010);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitbackknee_3908(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitBackKnee_3908(x, y);
}
static Image* images_brevonsuitbackfoot_3909_0_0[1];
static Direction direction_brevonsuitbackfoot_3909_0_0 = {0, 50, 50, 0, 1, images_brevonsuitbackfoot_3909_0_0, 1};
static Image* images_brevonsuitbackfoot_3909_0_1[1];
static Direction direction_brevonsuitbackfoot_3909_0_1 = {1, 50, 50, 0, 1, images_brevonsuitbackfoot_3909_0_1, 1};
static Image* images_brevonsuitbackfoot_3909_0_16[1];
static Direction direction_brevonsuitbackfoot_3909_0_16 = {16, 50, 50, 0, 1, images_brevonsuitbackfoot_3909_0_16, 1};
static Image* images_brevonsuitbackfoot_3909_0_17[1];
static Direction direction_brevonsuitbackfoot_3909_0_17 = {17, 50, 50, 0, 1, images_brevonsuitbackfoot_3909_0_17, 1};
static Animation anim_brevonsuitbackfoot_3909_0 = {&direction_brevonsuitbackfoot_3909_0_0, &direction_brevonsuitbackfoot_3909_0_1, &direction_brevonsuitbackfoot_3909_0_1, &direction_brevonsuitbackfoot_3909_0_1, &direction_brevonsuitbackfoot_3909_0_1, &direction_brevonsuitbackfoot_3909_0_1, &direction_brevonsuitbackfoot_3909_0_1, &direction_brevonsuitbackfoot_3909_0_1, &direction_brevonsuitbackfoot_3909_0_1, &direction_brevonsuitbackfoot_3909_0_16, &direction_brevonsuitbackfoot_3909_0_16, &direction_brevonsuitbackfoot_3909_0_16, &direction_brevonsuitbackfoot_3909_0_16, &direction_brevonsuitbackfoot_3909_0_16, &direction_brevonsuitbackfoot_3909_0_16, &direction_brevonsuitbackfoot_3909_0_16, &direction_brevonsuitbackfoot_3909_0_16, &direction_brevonsuitbackfoot_3909_0_17, &direction_brevonsuitbackfoot_3909_0_17, &direction_brevonsuitbackfoot_3909_0_17, &direction_brevonsuitbackfoot_3909_0_17, &direction_brevonsuitbackfoot_3909_0_17, &direction_brevonsuitbackfoot_3909_0_17, &direction_brevonsuitbackfoot_3909_0_17, &direction_brevonsuitbackfoot_3909_0_17, &direction_brevonsuitbackfoot_3909_0_0, &direction_brevonsuitbackfoot_3909_0_0, &direction_brevonsuitbackfoot_3909_0_0, &direction_brevonsuitbackfoot_3909_0_0, &direction_brevonsuitbackfoot_3909_0_0, &direction_brevonsuitbackfoot_3909_0_0, &direction_brevonsuitbackfoot_3909_0_0};
static Animation * anim_array_brevonsuitbackfoot_3909[1] = {&anim_brevonsuitbackfoot_3909_0};
static Animations anim_brevonsuitbackfoot_3909 = {1, &anim_array_brevonsuitbackfoot_3909[0]};
static bool anim_brevonsuitbackfoot_3909_initialized;
class BrevonSuitBackFoot_3909 : public Active
{
public:
    BrevonSuitBackFoot_3909(int x, int y) : Active(x, y, BrevonSuitBackFoot_3909_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_BackFoot", 19);
#endif
        this->animations = &anim_brevonsuitbackfoot_3909;
        if (!anim_brevonsuitbackfoot_3909_initialized) {
            anim_brevonsuitbackfoot_3909_initialized = true;
            images_brevonsuitbackfoot_3909_0_0[0] = get_internal_image(9011);
            images_brevonsuitbackfoot_3909_0_1[0] = get_internal_image(9012);
            images_brevonsuitbackfoot_3909_0_16[0] = get_internal_image(9043);
            images_brevonsuitbackfoot_3909_0_17[0] = get_internal_image(9044);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitbackfoot_3909(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitBackFoot_3909(x, y);
}
static Image* images_brevonsuithead_3910_0_0[1];
static Direction direction_brevonsuithead_3910_0_0 = {0, 50, 50, 0, 1, images_brevonsuithead_3910_0_0, 1};
static Image* images_brevonsuithead_3910_0_1[1];
static Direction direction_brevonsuithead_3910_0_1 = {1, 50, 50, 0, 1, images_brevonsuithead_3910_0_1, 1};
static Image* images_brevonsuithead_3910_0_16[1];
static Direction direction_brevonsuithead_3910_0_16 = {16, 50, 50, 0, 1, images_brevonsuithead_3910_0_16, 1};
static Image* images_brevonsuithead_3910_0_17[1];
static Direction direction_brevonsuithead_3910_0_17 = {17, 50, 50, 0, 1, images_brevonsuithead_3910_0_17, 1};
static Animation anim_brevonsuithead_3910_0 = {&direction_brevonsuithead_3910_0_0, &direction_brevonsuithead_3910_0_1, &direction_brevonsuithead_3910_0_1, &direction_brevonsuithead_3910_0_1, &direction_brevonsuithead_3910_0_1, &direction_brevonsuithead_3910_0_1, &direction_brevonsuithead_3910_0_1, &direction_brevonsuithead_3910_0_1, &direction_brevonsuithead_3910_0_1, &direction_brevonsuithead_3910_0_16, &direction_brevonsuithead_3910_0_16, &direction_brevonsuithead_3910_0_16, &direction_brevonsuithead_3910_0_16, &direction_brevonsuithead_3910_0_16, &direction_brevonsuithead_3910_0_16, &direction_brevonsuithead_3910_0_16, &direction_brevonsuithead_3910_0_16, &direction_brevonsuithead_3910_0_17, &direction_brevonsuithead_3910_0_17, &direction_brevonsuithead_3910_0_17, &direction_brevonsuithead_3910_0_17, &direction_brevonsuithead_3910_0_17, &direction_brevonsuithead_3910_0_17, &direction_brevonsuithead_3910_0_17, &direction_brevonsuithead_3910_0_17, &direction_brevonsuithead_3910_0_0, &direction_brevonsuithead_3910_0_0, &direction_brevonsuithead_3910_0_0, &direction_brevonsuithead_3910_0_0, &direction_brevonsuithead_3910_0_0, &direction_brevonsuithead_3910_0_0, &direction_brevonsuithead_3910_0_0};
static Animation * anim_array_brevonsuithead_3910[1] = {&anim_brevonsuithead_3910_0};
static Animations anim_brevonsuithead_3910 = {1, &anim_array_brevonsuithead_3910[0]};
static bool anim_brevonsuithead_3910_initialized;
class BrevonSuitHead_3910 : public Active
{
public:
    BrevonSuitHead_3910(int x, int y) : Active(x, y, BrevonSuitHead_3910_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("BrevonSuit_Head", 15);
#endif
        this->animations = &anim_brevonsuithead_3910;
        if (!anim_brevonsuithead_3910_initialized) {
            anim_brevonsuithead_3910_initialized = true;
            images_brevonsuithead_3910_0_0[0] = get_internal_image(9045);
            images_brevonsuithead_3910_0_1[0] = get_internal_image(9046);
            images_brevonsuithead_3910_0_16[0] = get_internal_image(9047);
            images_brevonsuithead_3910_0_17[0] = get_internal_image(9048);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 30);
        alterables->values.set(4, 1);
        alterables->values.set(7, -45);
        alterables->values.set(15, 7);
    }
};
FrameObject * create_brevonsuithead_3910(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitHead_3910(x, y);
}
static Image* images_brevonsuitpelvis_3911_0_0[1];
static Direction direction_brevonsuitpelvis_3911_0_0 = {0, 50, 50, 0, 1, images_brevonsuitpelvis_3911_0_0, 1};
static Image* images_brevonsuitpelvis_3911_0_1[1];
static Direction direction_brevonsuitpelvis_3911_0_1 = {1, 50, 50, 0, 1, images_brevonsuitpelvis_3911_0_1, 1};
static Image* images_brevonsuitpelvis_3911_0_16[1];
static Direction direction_brevonsuitpelvis_3911_0_16 = {16, 50, 50, 0, 1, images_brevonsuitpelvis_3911_0_16, 1};
static Image* images_brevonsuitpelvis_3911_0_17[1];
static Direction direction_brevonsuitpelvis_3911_0_17 = {17, 50, 50, 0, 1, images_brevonsuitpelvis_3911_0_17, 1};
static Animation anim_brevonsuitpelvis_3911_0 = {&direction_brevonsuitpelvis_3911_0_0, &direction_brevonsuitpelvis_3911_0_1, &direction_brevonsuitpelvis_3911_0_1, &direction_brevonsuitpelvis_3911_0_1, &direction_brevonsuitpelvis_3911_0_1, &direction_brevonsuitpelvis_3911_0_1, &direction_brevonsuitpelvis_3911_0_1, &direction_brevonsuitpelvis_3911_0_1, &direction_brevonsuitpelvis_3911_0_1, &direction_brevonsuitpelvis_3911_0_16, &direction_brevonsuitpelvis_3911_0_16, &direction_brevonsuitpelvis_3911_0_16, &direction_brevonsuitpelvis_3911_0_16, &direction_brevonsuitpelvis_3911_0_16, &direction_brevonsuitpelvis_3911_0_16, &direction_brevonsuitpelvis_3911_0_16, &direction_brevonsuitpelvis_3911_0_16, &direction_brevonsuitpelvis_3911_0_17, &direction_brevonsuitpelvis_3911_0_17, &direction_brevonsuitpelvis_3911_0_17, &direction_brevonsuitpelvis_3911_0_17, &direction_brevonsuitpelvis_3911_0_17, &direction_brevonsuitpelvis_3911_0_17, &direction_brevonsuitpelvis_3911_0_17, &direction_brevonsuitpelvis_3911_0_17, &direction_brevonsuitpelvis_3911_0_0, &direction_brevonsuitpelvis_3911_0_0, &direction_brevonsuitpelvis_3911_0_0, &direction_brevonsuitpelvis_3911_0_0, &direction_brevonsuitpelvis_3911_0_0, &direction_brevonsuitpelvis_3911_0_0, &direction_brevonsuitpelvis_3911_0_0};
static Animation * anim_array_brevonsuitpelvis_3911[1] = {&anim_brevonsuitpelvis_3911_0};
static Animations anim_brevonsuitpelvis_3911 = {1, &anim_array_brevonsuitpelvis_3911[0]};
static bool anim_brevonsuitpelvis_3911_initialized;
class BrevonSuitPelvis_3911 : public Active
{
public:
    BrevonSuitPelvis_3911(int x, int y) : Active(x, y, BrevonSuitPelvis_3911_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_Pelvis", 17);
#endif
        this->animations = &anim_brevonsuitpelvis_3911;
        if (!anim_brevonsuitpelvis_3911_initialized) {
            anim_brevonsuitpelvis_3911_initialized = true;
            images_brevonsuitpelvis_3911_0_0[0] = get_internal_image(9049);
            images_brevonsuitpelvis_3911_0_1[0] = get_internal_image(9050);
            images_brevonsuitpelvis_3911_0_16[0] = get_internal_image(9051);
            images_brevonsuitpelvis_3911_0_17[0] = get_internal_image(9052);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 1);
    }
};
FrameObject * create_brevonsuitpelvis_3911(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitPelvis_3911(x, y);
}
static Image* images_brevonsuitfrontleg_3912_0_0[1];
static Direction direction_brevonsuitfrontleg_3912_0_0 = {0, 50, 50, 0, 1, images_brevonsuitfrontleg_3912_0_0, 1};
static Image* images_brevonsuitfrontleg_3912_0_1[1];
static Direction direction_brevonsuitfrontleg_3912_0_1 = {1, 50, 50, 0, 1, images_brevonsuitfrontleg_3912_0_1, 1};
static Image* images_brevonsuitfrontleg_3912_0_16[1];
static Direction direction_brevonsuitfrontleg_3912_0_16 = {16, 50, 50, 0, 1, images_brevonsuitfrontleg_3912_0_16, 1};
static Image* images_brevonsuitfrontleg_3912_0_17[1];
static Direction direction_brevonsuitfrontleg_3912_0_17 = {17, 50, 50, 0, 1, images_brevonsuitfrontleg_3912_0_17, 1};
static Animation anim_brevonsuitfrontleg_3912_0 = {&direction_brevonsuitfrontleg_3912_0_0, &direction_brevonsuitfrontleg_3912_0_1, &direction_brevonsuitfrontleg_3912_0_1, &direction_brevonsuitfrontleg_3912_0_1, &direction_brevonsuitfrontleg_3912_0_1, &direction_brevonsuitfrontleg_3912_0_1, &direction_brevonsuitfrontleg_3912_0_1, &direction_brevonsuitfrontleg_3912_0_1, &direction_brevonsuitfrontleg_3912_0_1, &direction_brevonsuitfrontleg_3912_0_16, &direction_brevonsuitfrontleg_3912_0_16, &direction_brevonsuitfrontleg_3912_0_16, &direction_brevonsuitfrontleg_3912_0_16, &direction_brevonsuitfrontleg_3912_0_16, &direction_brevonsuitfrontleg_3912_0_16, &direction_brevonsuitfrontleg_3912_0_16, &direction_brevonsuitfrontleg_3912_0_16, &direction_brevonsuitfrontleg_3912_0_17, &direction_brevonsuitfrontleg_3912_0_17, &direction_brevonsuitfrontleg_3912_0_17, &direction_brevonsuitfrontleg_3912_0_17, &direction_brevonsuitfrontleg_3912_0_17, &direction_brevonsuitfrontleg_3912_0_17, &direction_brevonsuitfrontleg_3912_0_17, &direction_brevonsuitfrontleg_3912_0_17, &direction_brevonsuitfrontleg_3912_0_0, &direction_brevonsuitfrontleg_3912_0_0, &direction_brevonsuitfrontleg_3912_0_0, &direction_brevonsuitfrontleg_3912_0_0, &direction_brevonsuitfrontleg_3912_0_0, &direction_brevonsuitfrontleg_3912_0_0, &direction_brevonsuitfrontleg_3912_0_0};
static Animation * anim_array_brevonsuitfrontleg_3912[1] = {&anim_brevonsuitfrontleg_3912_0};
static Animations anim_brevonsuitfrontleg_3912 = {1, &anim_array_brevonsuitfrontleg_3912[0]};
static bool anim_brevonsuitfrontleg_3912_initialized;
class BrevonSuitFrontLeg_3912 : public Active
{
public:
    BrevonSuitFrontLeg_3912(int x, int y) : Active(x, y, BrevonSuitFrontLeg_3912_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_FrontLeg", 19);
#endif
        this->animations = &anim_brevonsuitfrontleg_3912;
        if (!anim_brevonsuitfrontleg_3912_initialized) {
            anim_brevonsuitfrontleg_3912_initialized = true;
            images_brevonsuitfrontleg_3912_0_0[0] = get_internal_image(9053);
            images_brevonsuitfrontleg_3912_0_1[0] = get_internal_image(9054);
            images_brevonsuitfrontleg_3912_0_16[0] = get_internal_image(9055);
            images_brevonsuitfrontleg_3912_0_17[0] = get_internal_image(9056);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitfrontleg_3912(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitFrontLeg_3912(x, y);
}
static Image* images_brevonsuitfrontknee_3913_0_0[1];
static Direction direction_brevonsuitfrontknee_3913_0_0 = {0, 50, 50, 0, 1, images_brevonsuitfrontknee_3913_0_0, 1};
static Image* images_brevonsuitfrontknee_3913_0_1[1];
static Direction direction_brevonsuitfrontknee_3913_0_1 = {1, 50, 50, 0, 1, images_brevonsuitfrontknee_3913_0_1, 1};
static Image* images_brevonsuitfrontknee_3913_0_16[1];
static Direction direction_brevonsuitfrontknee_3913_0_16 = {16, 50, 50, 0, 1, images_brevonsuitfrontknee_3913_0_16, 1};
static Image* images_brevonsuitfrontknee_3913_0_17[1];
static Direction direction_brevonsuitfrontknee_3913_0_17 = {17, 50, 50, 0, 1, images_brevonsuitfrontknee_3913_0_17, 1};
static Animation anim_brevonsuitfrontknee_3913_0 = {&direction_brevonsuitfrontknee_3913_0_0, &direction_brevonsuitfrontknee_3913_0_1, &direction_brevonsuitfrontknee_3913_0_1, &direction_brevonsuitfrontknee_3913_0_1, &direction_brevonsuitfrontknee_3913_0_1, &direction_brevonsuitfrontknee_3913_0_1, &direction_brevonsuitfrontknee_3913_0_1, &direction_brevonsuitfrontknee_3913_0_1, &direction_brevonsuitfrontknee_3913_0_1, &direction_brevonsuitfrontknee_3913_0_16, &direction_brevonsuitfrontknee_3913_0_16, &direction_brevonsuitfrontknee_3913_0_16, &direction_brevonsuitfrontknee_3913_0_16, &direction_brevonsuitfrontknee_3913_0_16, &direction_brevonsuitfrontknee_3913_0_16, &direction_brevonsuitfrontknee_3913_0_16, &direction_brevonsuitfrontknee_3913_0_16, &direction_brevonsuitfrontknee_3913_0_17, &direction_brevonsuitfrontknee_3913_0_17, &direction_brevonsuitfrontknee_3913_0_17, &direction_brevonsuitfrontknee_3913_0_17, &direction_brevonsuitfrontknee_3913_0_17, &direction_brevonsuitfrontknee_3913_0_17, &direction_brevonsuitfrontknee_3913_0_17, &direction_brevonsuitfrontknee_3913_0_17, &direction_brevonsuitfrontknee_3913_0_0, &direction_brevonsuitfrontknee_3913_0_0, &direction_brevonsuitfrontknee_3913_0_0, &direction_brevonsuitfrontknee_3913_0_0, &direction_brevonsuitfrontknee_3913_0_0, &direction_brevonsuitfrontknee_3913_0_0, &direction_brevonsuitfrontknee_3913_0_0};
static Animation * anim_array_brevonsuitfrontknee_3913[1] = {&anim_brevonsuitfrontknee_3913_0};
static Animations anim_brevonsuitfrontknee_3913 = {1, &anim_array_brevonsuitfrontknee_3913[0]};
static bool anim_brevonsuitfrontknee_3913_initialized;
class BrevonSuitFrontKnee_3913 : public Active
{
public:
    BrevonSuitFrontKnee_3913(int x, int y) : Active(x, y, BrevonSuitFrontKnee_3913_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_FrontKnee", 20);
#endif
        this->animations = &anim_brevonsuitfrontknee_3913;
        if (!anim_brevonsuitfrontknee_3913_initialized) {
            anim_brevonsuitfrontknee_3913_initialized = true;
            images_brevonsuitfrontknee_3913_0_0[0] = get_internal_image(9057);
            images_brevonsuitfrontknee_3913_0_1[0] = get_internal_image(9058);
            images_brevonsuitfrontknee_3913_0_16[0] = get_internal_image(9059);
            images_brevonsuitfrontknee_3913_0_17[0] = get_internal_image(9060);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitfrontknee_3913(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitFrontKnee_3913(x, y);
}
static Image* images_brevonsuitfrontfoot_3914_0_0[1];
static Direction direction_brevonsuitfrontfoot_3914_0_0 = {0, 50, 50, 0, 1, images_brevonsuitfrontfoot_3914_0_0, 1};
static Image* images_brevonsuitfrontfoot_3914_0_1[1];
static Direction direction_brevonsuitfrontfoot_3914_0_1 = {1, 50, 50, 0, 1, images_brevonsuitfrontfoot_3914_0_1, 1};
static Image* images_brevonsuitfrontfoot_3914_0_16[1];
static Direction direction_brevonsuitfrontfoot_3914_0_16 = {16, 50, 50, 0, 1, images_brevonsuitfrontfoot_3914_0_16, 1};
static Image* images_brevonsuitfrontfoot_3914_0_17[1];
static Direction direction_brevonsuitfrontfoot_3914_0_17 = {17, 50, 50, 0, 1, images_brevonsuitfrontfoot_3914_0_17, 1};
static Animation anim_brevonsuitfrontfoot_3914_0 = {&direction_brevonsuitfrontfoot_3914_0_0, &direction_brevonsuitfrontfoot_3914_0_1, &direction_brevonsuitfrontfoot_3914_0_1, &direction_brevonsuitfrontfoot_3914_0_1, &direction_brevonsuitfrontfoot_3914_0_1, &direction_brevonsuitfrontfoot_3914_0_1, &direction_brevonsuitfrontfoot_3914_0_1, &direction_brevonsuitfrontfoot_3914_0_1, &direction_brevonsuitfrontfoot_3914_0_1, &direction_brevonsuitfrontfoot_3914_0_16, &direction_brevonsuitfrontfoot_3914_0_16, &direction_brevonsuitfrontfoot_3914_0_16, &direction_brevonsuitfrontfoot_3914_0_16, &direction_brevonsuitfrontfoot_3914_0_16, &direction_brevonsuitfrontfoot_3914_0_16, &direction_brevonsuitfrontfoot_3914_0_16, &direction_brevonsuitfrontfoot_3914_0_16, &direction_brevonsuitfrontfoot_3914_0_17, &direction_brevonsuitfrontfoot_3914_0_17, &direction_brevonsuitfrontfoot_3914_0_17, &direction_brevonsuitfrontfoot_3914_0_17, &direction_brevonsuitfrontfoot_3914_0_17, &direction_brevonsuitfrontfoot_3914_0_17, &direction_brevonsuitfrontfoot_3914_0_17, &direction_brevonsuitfrontfoot_3914_0_17, &direction_brevonsuitfrontfoot_3914_0_0, &direction_brevonsuitfrontfoot_3914_0_0, &direction_brevonsuitfrontfoot_3914_0_0, &direction_brevonsuitfrontfoot_3914_0_0, &direction_brevonsuitfrontfoot_3914_0_0, &direction_brevonsuitfrontfoot_3914_0_0, &direction_brevonsuitfrontfoot_3914_0_0};
static Animation * anim_array_brevonsuitfrontfoot_3914[1] = {&anim_brevonsuitfrontfoot_3914_0};
static Animations anim_brevonsuitfrontfoot_3914 = {1, &anim_array_brevonsuitfrontfoot_3914[0]};
static bool anim_brevonsuitfrontfoot_3914_initialized;
class BrevonSuitFrontFoot_3914 : public Active
{
public:
    BrevonSuitFrontFoot_3914(int x, int y) : Active(x, y, BrevonSuitFrontFoot_3914_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_FrontFoot", 20);
#endif
        this->animations = &anim_brevonsuitfrontfoot_3914;
        if (!anim_brevonsuitfrontfoot_3914_initialized) {
            anim_brevonsuitfrontfoot_3914_initialized = true;
            images_brevonsuitfrontfoot_3914_0_0[0] = get_internal_image(9061);
            images_brevonsuitfrontfoot_3914_0_1[0] = get_internal_image(9062);
            images_brevonsuitfrontfoot_3914_0_16[0] = get_internal_image(9063);
            images_brevonsuitfrontfoot_3914_0_17[0] = get_internal_image(9064);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitfrontfoot_3914(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitFrontFoot_3914(x, y);
}
static Image* images_brevonsuittorso_3915_0_0[1];
static Direction direction_brevonsuittorso_3915_0_0 = {0, 50, 50, 0, 1, images_brevonsuittorso_3915_0_0, 1};
static Image* images_brevonsuittorso_3915_0_1[1];
static Direction direction_brevonsuittorso_3915_0_1 = {1, 50, 50, 0, 1, images_brevonsuittorso_3915_0_1, 1};
static Image* images_brevonsuittorso_3915_0_16[1];
static Direction direction_brevonsuittorso_3915_0_16 = {16, 50, 50, 0, 1, images_brevonsuittorso_3915_0_16, 1};
static Image* images_brevonsuittorso_3915_0_17[1];
static Direction direction_brevonsuittorso_3915_0_17 = {17, 50, 50, 0, 1, images_brevonsuittorso_3915_0_17, 1};
static Animation anim_brevonsuittorso_3915_0 = {&direction_brevonsuittorso_3915_0_0, &direction_brevonsuittorso_3915_0_1, &direction_brevonsuittorso_3915_0_1, &direction_brevonsuittorso_3915_0_1, &direction_brevonsuittorso_3915_0_1, &direction_brevonsuittorso_3915_0_1, &direction_brevonsuittorso_3915_0_1, &direction_brevonsuittorso_3915_0_1, &direction_brevonsuittorso_3915_0_1, &direction_brevonsuittorso_3915_0_16, &direction_brevonsuittorso_3915_0_16, &direction_brevonsuittorso_3915_0_16, &direction_brevonsuittorso_3915_0_16, &direction_brevonsuittorso_3915_0_16, &direction_brevonsuittorso_3915_0_16, &direction_brevonsuittorso_3915_0_16, &direction_brevonsuittorso_3915_0_16, &direction_brevonsuittorso_3915_0_17, &direction_brevonsuittorso_3915_0_17, &direction_brevonsuittorso_3915_0_17, &direction_brevonsuittorso_3915_0_17, &direction_brevonsuittorso_3915_0_17, &direction_brevonsuittorso_3915_0_17, &direction_brevonsuittorso_3915_0_17, &direction_brevonsuittorso_3915_0_17, &direction_brevonsuittorso_3915_0_0, &direction_brevonsuittorso_3915_0_0, &direction_brevonsuittorso_3915_0_0, &direction_brevonsuittorso_3915_0_0, &direction_brevonsuittorso_3915_0_0, &direction_brevonsuittorso_3915_0_0, &direction_brevonsuittorso_3915_0_0};
static Animation * anim_array_brevonsuittorso_3915[1] = {&anim_brevonsuittorso_3915_0};
static Animations anim_brevonsuittorso_3915 = {1, &anim_array_brevonsuittorso_3915[0]};
static bool anim_brevonsuittorso_3915_initialized;
class BrevonSuitTorso_3915 : public Active
{
public:
    BrevonSuitTorso_3915(int x, int y) : Active(x, y, BrevonSuitTorso_3915_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_Torso", 16);
#endif
        this->animations = &anim_brevonsuittorso_3915;
        if (!anim_brevonsuittorso_3915_initialized) {
            anim_brevonsuittorso_3915_initialized = true;
            images_brevonsuittorso_3915_0_0[0] = get_internal_image(9065);
            images_brevonsuittorso_3915_0_1[0] = get_internal_image(15502);
            images_brevonsuittorso_3915_0_16[0] = get_internal_image(15623);
            images_brevonsuittorso_3915_0_17[0] = get_internal_image(15624);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuittorso_3915(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitTorso_3915(x, y);
}
static Image* images_brevonsuitfrontarm_3916_0_0[1];
static Direction direction_brevonsuitfrontarm_3916_0_0 = {0, 50, 50, 0, 1, images_brevonsuitfrontarm_3916_0_0, 1};
static Image* images_brevonsuitfrontarm_3916_0_1[1];
static Direction direction_brevonsuitfrontarm_3916_0_1 = {1, 50, 50, 0, 1, images_brevonsuitfrontarm_3916_0_1, 1};
static Image* images_brevonsuitfrontarm_3916_0_16[1];
static Direction direction_brevonsuitfrontarm_3916_0_16 = {16, 50, 50, 0, 1, images_brevonsuitfrontarm_3916_0_16, 1};
static Image* images_brevonsuitfrontarm_3916_0_17[1];
static Direction direction_brevonsuitfrontarm_3916_0_17 = {17, 50, 50, 0, 1, images_brevonsuitfrontarm_3916_0_17, 1};
static Animation anim_brevonsuitfrontarm_3916_0 = {&direction_brevonsuitfrontarm_3916_0_0, &direction_brevonsuitfrontarm_3916_0_1, &direction_brevonsuitfrontarm_3916_0_1, &direction_brevonsuitfrontarm_3916_0_1, &direction_brevonsuitfrontarm_3916_0_1, &direction_brevonsuitfrontarm_3916_0_1, &direction_brevonsuitfrontarm_3916_0_1, &direction_brevonsuitfrontarm_3916_0_1, &direction_brevonsuitfrontarm_3916_0_1, &direction_brevonsuitfrontarm_3916_0_16, &direction_brevonsuitfrontarm_3916_0_16, &direction_brevonsuitfrontarm_3916_0_16, &direction_brevonsuitfrontarm_3916_0_16, &direction_brevonsuitfrontarm_3916_0_16, &direction_brevonsuitfrontarm_3916_0_16, &direction_brevonsuitfrontarm_3916_0_16, &direction_brevonsuitfrontarm_3916_0_16, &direction_brevonsuitfrontarm_3916_0_17, &direction_brevonsuitfrontarm_3916_0_17, &direction_brevonsuitfrontarm_3916_0_17, &direction_brevonsuitfrontarm_3916_0_17, &direction_brevonsuitfrontarm_3916_0_17, &direction_brevonsuitfrontarm_3916_0_17, &direction_brevonsuitfrontarm_3916_0_17, &direction_brevonsuitfrontarm_3916_0_17, &direction_brevonsuitfrontarm_3916_0_0, &direction_brevonsuitfrontarm_3916_0_0, &direction_brevonsuitfrontarm_3916_0_0, &direction_brevonsuitfrontarm_3916_0_0, &direction_brevonsuitfrontarm_3916_0_0, &direction_brevonsuitfrontarm_3916_0_0, &direction_brevonsuitfrontarm_3916_0_0};
static Animation * anim_array_brevonsuitfrontarm_3916[1] = {&anim_brevonsuitfrontarm_3916_0};
static Animations anim_brevonsuitfrontarm_3916 = {1, &anim_array_brevonsuitfrontarm_3916[0]};
static bool anim_brevonsuitfrontarm_3916_initialized;
class BrevonSuitFrontArm_3916 : public Active
{
public:
    BrevonSuitFrontArm_3916(int x, int y) : Active(x, y, BrevonSuitFrontArm_3916_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_FrontArm", 19);
#endif
        this->animations = &anim_brevonsuitfrontarm_3916;
        if (!anim_brevonsuitfrontarm_3916_initialized) {
            anim_brevonsuitfrontarm_3916_initialized = true;
            images_brevonsuitfrontarm_3916_0_0[0] = get_internal_image(15625);
            images_brevonsuitfrontarm_3916_0_1[0] = get_internal_image(15626);
            images_brevonsuitfrontarm_3916_0_16[0] = get_internal_image(15627);
            images_brevonsuitfrontarm_3916_0_17[0] = get_internal_image(15628);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitfrontarm_3916(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitFrontArm_3916(x, y);
}
static Image* images_brevonsuitfrontgun_3917_0_0[1];
static Direction direction_brevonsuitfrontgun_3917_0_0 = {0, 50, 50, 0, 1, images_brevonsuitfrontgun_3917_0_0, 1};
static Image* images_brevonsuitfrontgun_3917_0_1[1];
static Direction direction_brevonsuitfrontgun_3917_0_1 = {1, 50, 50, 0, 1, images_brevonsuitfrontgun_3917_0_1, 1};
static Image* images_brevonsuitfrontgun_3917_0_16[1];
static Direction direction_brevonsuitfrontgun_3917_0_16 = {16, 50, 50, 0, 1, images_brevonsuitfrontgun_3917_0_16, 1};
static Image* images_brevonsuitfrontgun_3917_0_17[1];
static Direction direction_brevonsuitfrontgun_3917_0_17 = {17, 50, 50, 0, 1, images_brevonsuitfrontgun_3917_0_17, 1};
static Animation anim_brevonsuitfrontgun_3917_0 = {&direction_brevonsuitfrontgun_3917_0_0, &direction_brevonsuitfrontgun_3917_0_1, &direction_brevonsuitfrontgun_3917_0_1, &direction_brevonsuitfrontgun_3917_0_1, &direction_brevonsuitfrontgun_3917_0_1, &direction_brevonsuitfrontgun_3917_0_1, &direction_brevonsuitfrontgun_3917_0_1, &direction_brevonsuitfrontgun_3917_0_1, &direction_brevonsuitfrontgun_3917_0_1, &direction_brevonsuitfrontgun_3917_0_16, &direction_brevonsuitfrontgun_3917_0_16, &direction_brevonsuitfrontgun_3917_0_16, &direction_brevonsuitfrontgun_3917_0_16, &direction_brevonsuitfrontgun_3917_0_16, &direction_brevonsuitfrontgun_3917_0_16, &direction_brevonsuitfrontgun_3917_0_16, &direction_brevonsuitfrontgun_3917_0_16, &direction_brevonsuitfrontgun_3917_0_17, &direction_brevonsuitfrontgun_3917_0_17, &direction_brevonsuitfrontgun_3917_0_17, &direction_brevonsuitfrontgun_3917_0_17, &direction_brevonsuitfrontgun_3917_0_17, &direction_brevonsuitfrontgun_3917_0_17, &direction_brevonsuitfrontgun_3917_0_17, &direction_brevonsuitfrontgun_3917_0_17, &direction_brevonsuitfrontgun_3917_0_0, &direction_brevonsuitfrontgun_3917_0_0, &direction_brevonsuitfrontgun_3917_0_0, &direction_brevonsuitfrontgun_3917_0_0, &direction_brevonsuitfrontgun_3917_0_0, &direction_brevonsuitfrontgun_3917_0_0, &direction_brevonsuitfrontgun_3917_0_0};
static Animation * anim_array_brevonsuitfrontgun_3917[1] = {&anim_brevonsuitfrontgun_3917_0};
static Animations anim_brevonsuitfrontgun_3917 = {1, &anim_array_brevonsuitfrontgun_3917[0]};
static bool anim_brevonsuitfrontgun_3917_initialized;
class BrevonSuitFrontGun_3917 : public Active
{
public:
    BrevonSuitFrontGun_3917(int x, int y) : Active(x, y, BrevonSuitFrontGun_3917_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_FrontGun", 19);
#endif
        this->animations = &anim_brevonsuitfrontgun_3917;
        if (!anim_brevonsuitfrontgun_3917_initialized) {
            anim_brevonsuitfrontgun_3917_initialized = true;
            images_brevonsuitfrontgun_3917_0_0[0] = get_internal_image(15629);
            images_brevonsuitfrontgun_3917_0_1[0] = get_internal_image(15630);
            images_brevonsuitfrontgun_3917_0_16[0] = get_internal_image(15631);
            images_brevonsuitfrontgun_3917_0_17[0] = get_internal_image(15632);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, -10);
    }
};
FrameObject * create_brevonsuitfrontgun_3917(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitFrontGun_3917(x, y);
}
static Image* images_brevonsuitwallleft_3918_0_0[1];
static Direction direction_brevonsuitwallleft_3918_0_0 = {0, 50, 50, 0, 1, images_brevonsuitwallleft_3918_0_0, 1};
static Animation anim_brevonsuitwallleft_3918_0 = {&direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, NULL, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0, &direction_brevonsuitwallleft_3918_0_0};
static Animation * anim_array_brevonsuitwallleft_3918[1] = {&anim_brevonsuitwallleft_3918_0};
static Animations anim_brevonsuitwallleft_3918 = {1, &anim_array_brevonsuitwallleft_3918[0]};
static bool anim_brevonsuitwallleft_3918_initialized;
class BrevonSuitWallLeft_3918 : public Active
{
public:
    BrevonSuitWallLeft_3918(int x, int y) : Active(x, y, BrevonSuitWallLeft_3918_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_WallLeft", 19);
#endif
        this->animations = &anim_brevonsuitwallleft_3918;
        if (!anim_brevonsuitwallleft_3918_initialized) {
            anim_brevonsuitwallleft_3918_initialized = true;
            images_brevonsuitwallleft_3918_0_0[0] = get_internal_image(9066);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitwallleft_3918(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitWallLeft_3918(x, y);
}
static Image* images_brevonsuitwallright_3919_0_0[1];
static Direction direction_brevonsuitwallright_3919_0_0 = {0, 50, 50, 0, 1, images_brevonsuitwallright_3919_0_0, 1};
static Animation anim_brevonsuitwallright_3919_0 = {&direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, NULL, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0, &direction_brevonsuitwallright_3919_0_0};
static Animation * anim_array_brevonsuitwallright_3919[1] = {&anim_brevonsuitwallright_3919_0};
static Animations anim_brevonsuitwallright_3919 = {1, &anim_array_brevonsuitwallright_3919[0]};
static bool anim_brevonsuitwallright_3919_initialized;
class BrevonSuitWallRight_3919 : public Active
{
public:
    BrevonSuitWallRight_3919(int x, int y) : Active(x, y, BrevonSuitWallRight_3919_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_WallRight", 20);
#endif
        this->animations = &anim_brevonsuitwallright_3919;
        if (!anim_brevonsuitwallright_3919_initialized) {
            anim_brevonsuitwallright_3919_initialized = true;
            images_brevonsuitwallright_3919_0_0[0] = get_internal_image(15505);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitwallright_3919(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitWallRight_3919(x, y);
}
static Image* images_brevonweaponarm_3920_0_0[1];
static Direction direction_brevonweaponarm_3920_0_0 = {0, 50, 50, 0, 1, images_brevonweaponarm_3920_0_0, 1};
static Image* images_brevonweaponarm_3920_0_8[1];
static Direction direction_brevonweaponarm_3920_0_8 = {8, 50, 50, 0, 1, images_brevonweaponarm_3920_0_8, 1};
static Image* images_brevonweaponarm_3920_0_16[1];
static Direction direction_brevonweaponarm_3920_0_16 = {16, 50, 50, 0, 1, images_brevonweaponarm_3920_0_16, 1};
static Animation anim_brevonweaponarm_3920_0 = {&direction_brevonweaponarm_3920_0_0, &direction_brevonweaponarm_3920_0_0, &direction_brevonweaponarm_3920_0_0, &direction_brevonweaponarm_3920_0_0, NULL, &direction_brevonweaponarm_3920_0_8, &direction_brevonweaponarm_3920_0_8, &direction_brevonweaponarm_3920_0_8, &direction_brevonweaponarm_3920_0_8, &direction_brevonweaponarm_3920_0_8, &direction_brevonweaponarm_3920_0_8, &direction_brevonweaponarm_3920_0_8, NULL, &direction_brevonweaponarm_3920_0_16, &direction_brevonweaponarm_3920_0_16, &direction_brevonweaponarm_3920_0_16, &direction_brevonweaponarm_3920_0_16, &direction_brevonweaponarm_3920_0_16, &direction_brevonweaponarm_3920_0_16, &direction_brevonweaponarm_3920_0_16, &direction_brevonweaponarm_3920_0_16, &direction_brevonweaponarm_3920_0_16, &direction_brevonweaponarm_3920_0_16, &direction_brevonweaponarm_3920_0_16, NULL, &direction_brevonweaponarm_3920_0_0, &direction_brevonweaponarm_3920_0_0, &direction_brevonweaponarm_3920_0_0, &direction_brevonweaponarm_3920_0_0, &direction_brevonweaponarm_3920_0_0, &direction_brevonweaponarm_3920_0_0, &direction_brevonweaponarm_3920_0_0};
static Animation * anim_array_brevonweaponarm_3920[1] = {&anim_brevonweaponarm_3920_0};
static Animations anim_brevonweaponarm_3920 = {1, &anim_array_brevonweaponarm_3920[0]};
static bool anim_brevonweaponarm_3920_initialized;
class BrevonWeaponArm_3920 : public Active
{
public:
    BrevonWeaponArm_3920(int x, int y) : Active(x, y, BrevonWeaponArm_3920_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_WeaponArm", 16);
#endif
        this->animations = &anim_brevonweaponarm_3920;
        if (!anim_brevonweaponarm_3920_initialized) {
            anim_brevonweaponarm_3920_initialized = true;
            images_brevonweaponarm_3920_0_0[0] = get_internal_image(3954);
            images_brevonweaponarm_3920_0_8[0] = get_internal_image(3448);
            images_brevonweaponarm_3920_0_16[0] = get_internal_image(4037);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonweaponarm_3920(int x, int y)
{
    return new (Active::pool.create()) BrevonWeaponArm_3920(x, y);
}
static Image* images_brevonhitbox_3921_0_0[1];
static Direction direction_brevonhitbox_3921_0_0 = {0, 50, 50, 0, 1, images_brevonhitbox_3921_0_0, 1};
static Image* images_brevonhitbox_3921_0_8[1];
static Direction direction_brevonhitbox_3921_0_8 = {8, 50, 50, 0, 1, images_brevonhitbox_3921_0_8, 1};
static Animation anim_brevonhitbox_3921_0 = {&direction_brevonhitbox_3921_0_0, &direction_brevonhitbox_3921_0_0, &direction_brevonhitbox_3921_0_0, &direction_brevonhitbox_3921_0_0, NULL, &direction_brevonhitbox_3921_0_8, &direction_brevonhitbox_3921_0_8, &direction_brevonhitbox_3921_0_8, &direction_brevonhitbox_3921_0_8, &direction_brevonhitbox_3921_0_8, &direction_brevonhitbox_3921_0_8, &direction_brevonhitbox_3921_0_8, &direction_brevonhitbox_3921_0_8, &direction_brevonhitbox_3921_0_8, &direction_brevonhitbox_3921_0_8, &direction_brevonhitbox_3921_0_8, &direction_brevonhitbox_3921_0_8, &direction_brevonhitbox_3921_0_8, &direction_brevonhitbox_3921_0_8, &direction_brevonhitbox_3921_0_8, NULL, &direction_brevonhitbox_3921_0_0, &direction_brevonhitbox_3921_0_0, &direction_brevonhitbox_3921_0_0, &direction_brevonhitbox_3921_0_0, &direction_brevonhitbox_3921_0_0, &direction_brevonhitbox_3921_0_0, &direction_brevonhitbox_3921_0_0, &direction_brevonhitbox_3921_0_0, &direction_brevonhitbox_3921_0_0, &direction_brevonhitbox_3921_0_0, &direction_brevonhitbox_3921_0_0};
static Animation * anim_array_brevonhitbox_3921[1] = {&anim_brevonhitbox_3921_0};
static Animations anim_brevonhitbox_3921 = {1, &anim_array_brevonhitbox_3921[0]};
static bool anim_brevonhitbox_3921_initialized;
class BrevonHitbox_3921 : public Active
{
public:
    BrevonHitbox_3921(int x, int y) : Active(x, y, BrevonHitbox_3921_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Brevon_Hitbox", 13);
#endif
        set_visible(false);
        this->animations = &anim_brevonhitbox_3921;
        if (!anim_brevonhitbox_3921_initialized) {
            anim_brevonhitbox_3921_initialized = true;
            images_brevonhitbox_3921_0_0[0] = get_internal_image(15560);
            images_brevonhitbox_3921_0_8[0] = get_internal_image(1685);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 160);
    }
};
FrameObject * create_brevonhitbox_3921(int x, int y)
{
    return new (Active::pool.create()) BrevonHitbox_3921(x, y);
}
class FDPowerCore4_3922 : public Backdrop
{
public:
    FDPowerCore4_3922(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_PowerCore 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_POWERCORE_4
        manager.frame->back_instances[BACK_ID_FD_POWERCORE_4].push_back(this);
#endif
        image = get_internal_image(5403);
        width = image->width;
        height = image->height;
        set_shader(Render::ADDITIVE);
    }
};
FrameObject * create_fdpowercore4_3922(int x, int y)
{
    return new (Backdrop::pool.create()) FDPowerCore4_3922(x, y);
}
class FDDeepCoreNoSolid2_3923 : public Backdrop
{
public:
    FDDeepCoreNoSolid2_3923(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore_NoSolid 2", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_NOSOLID_2
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_NOSOLID_2].push_back(this);
#endif
        image = get_internal_image(15172);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fddeepcorenosolid2_3923(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCoreNoSolid2_3923(x, y);
}
class FDDeepCoreNoSolid1_3924 : public Backdrop
{
public:
    FDDeepCoreNoSolid1_3924(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore_NoSolid 1", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_NOSOLID_1
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_NOSOLID_1].push_back(this);
#endif
        image = get_internal_image(15171);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fddeepcorenosolid1_3924(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCoreNoSolid1_3924(x, y);
}
static Image* images_brevonsuitaura_3925_0_0[1];
static Direction direction_brevonsuitaura_3925_0_0 = {0, 50, 50, 0, 1, images_brevonsuitaura_3925_0_0, 1};
static Animation anim_brevonsuitaura_3925_0 = {&direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, NULL, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0, &direction_brevonsuitaura_3925_0_0};
static Animation * anim_array_brevonsuitaura_3925[1] = {&anim_brevonsuitaura_3925_0};
static Animations anim_brevonsuitaura_3925 = {1, &anim_array_brevonsuitaura_3925[0]};
static bool anim_brevonsuitaura_3925_initialized;
class BrevonSuitAura_3925 : public Active
{
public:
    BrevonSuitAura_3925(int x, int y) : Active(x, y, BrevonSuitAura_3925_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_Aura", 15);
#endif
        set_visible(false);
        this->animations = &anim_brevonsuitaura_3925;
        if (!anim_brevonsuitaura_3925_initialized) {
            anim_brevonsuitaura_3925_initialized = true;
            images_brevonsuitaura_3925_0_0[0] = get_internal_image(8668);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(0, 100);
        alterables->values.set(1, 10);
        alterables->values.set(2, 17);
    }
};
FrameObject * create_brevonsuitaura_3925(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitAura_3925(x, y);
}
class DialogText2_3926 : public TextBlitter
{
public:
    DialogText2_3926(int x, int y) : TextBlitter(x, y, DialogText2_3926_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Dialog_Text 2", 13);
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
        set_text(std::string("Your machines won't save you from the dragon you've unleashed! I WILL DESTROY EVERYTHING YOU THROW AT ME!", 105));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_dialogtext2_3926(int x, int y)
{
    return new (TextBlitter::pool.create()) DialogText2_3926(x, y);
}
class SubtitleData_3927 : public Text
{
public:
    SubtitleData_3927(int x, int y) : Text(x, y, SubtitleData_3927_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Subtitle Data", 13);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 150;
        height = 17;
        blend_color = Color(0, 0, 0);
        bold = false;
        italic = false;
        font_name = std::string("Tahoma", 6);
        font = get_font(10, 0);
        alignment = ALIGN_LEFT | ALIGN_TOP;
        add_line(std::string("LILAC: Nobody... hurts... Milla!!!", 34));
        create_alterables();
    }
};
FrameObject * create_subtitledata_3927(int x, int y)
{
    return new (Text::pool.create()) SubtitleData_3927(x, y);
}
static Image* images_redflash_3928_0_0[1];
static Direction direction_redflash_3928_0_0 = {0, 50, 50, 0, 1, images_redflash_3928_0_0, 1};
static Image* images_redflash_3928_0_1[1];
static Direction direction_redflash_3928_0_1 = {1, 50, 50, 0, 1, images_redflash_3928_0_1, 1};
static Animation anim_redflash_3928_0 = {&direction_redflash_3928_0_0, &direction_redflash_3928_0_1, &direction_redflash_3928_0_1, &direction_redflash_3928_0_1, &direction_redflash_3928_0_1, &direction_redflash_3928_0_1, &direction_redflash_3928_0_1, &direction_redflash_3928_0_1, &direction_redflash_3928_0_1, &direction_redflash_3928_0_1, &direction_redflash_3928_0_1, &direction_redflash_3928_0_1, &direction_redflash_3928_0_1, &direction_redflash_3928_0_1, &direction_redflash_3928_0_1, &direction_redflash_3928_0_1, &direction_redflash_3928_0_1, &direction_redflash_3928_0_0, &direction_redflash_3928_0_0, &direction_redflash_3928_0_0, &direction_redflash_3928_0_0, &direction_redflash_3928_0_0, &direction_redflash_3928_0_0, &direction_redflash_3928_0_0, &direction_redflash_3928_0_0, &direction_redflash_3928_0_0, &direction_redflash_3928_0_0, &direction_redflash_3928_0_0, &direction_redflash_3928_0_0, &direction_redflash_3928_0_0, &direction_redflash_3928_0_0, &direction_redflash_3928_0_0};
static Animation * anim_array_redflash_3928[1] = {&anim_redflash_3928_0};
static Animations anim_redflash_3928 = {1, &anim_array_redflash_3928[0]};
static bool anim_redflash_3928_initialized;
class RedFlash_3928 : public Active
{
public:
    RedFlash_3928(int x, int y) : Active(x, y, RedFlash_3928_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("RedFlash", 8);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_redflash_3928;
        if (!anim_redflash_3928_initialized) {
            anim_redflash_3928_initialized = true;
            images_redflash_3928_0_0[0] = get_internal_image(5458);
            images_redflash_3928_0_1[0] = get_internal_image(5191);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::SUBTRACT);
        create_alterables();
    }
};
FrameObject * create_redflash_3928(int x, int y)
{
    return new (Active::pool.create()) RedFlash_3928(x, y);
}
static Image* images_brevoncrosshair_3929_0_0[1];
static Direction direction_brevoncrosshair_3929_0_0 = {0, 50, 50, 0, 1, images_brevoncrosshair_3929_0_0, 1};
static Animation anim_brevoncrosshair_3929_0 = {&direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, NULL, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0, &direction_brevoncrosshair_3929_0_0};
static Animation * anim_array_brevoncrosshair_3929[1] = {&anim_brevoncrosshair_3929_0};
static Animations anim_brevoncrosshair_3929 = {1, &anim_array_brevoncrosshair_3929[0]};
static bool anim_brevoncrosshair_3929_initialized;
class BrevonCrosshair_3929 : public Active
{
public:
    BrevonCrosshair_3929(int x, int y) : Active(x, y, BrevonCrosshair_3929_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Crosshair", 16);
#endif
        this->animations = &anim_brevoncrosshair_3929;
        if (!anim_brevoncrosshair_3929_initialized) {
            anim_brevoncrosshair_3929_initialized = true;
            images_brevoncrosshair_3929_0_0[0] = get_internal_image(5413);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevoncrosshair_3929(int x, int y)
{
    return new (Active::pool.create()) BrevonCrosshair_3929(x, y);
}
static Image* images_brevoncrosshair6_3930_0_0[1];
static Direction direction_brevoncrosshair6_3930_0_0 = {0, 50, 50, 0, 1, images_brevoncrosshair6_3930_0_0, 1};
static Animation anim_brevoncrosshair6_3930_0 = {&direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, NULL, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0, &direction_brevoncrosshair6_3930_0_0};
static Animation * anim_array_brevoncrosshair6_3930[1] = {&anim_brevoncrosshair6_3930_0};
static Animations anim_brevoncrosshair6_3930 = {1, &anim_array_brevoncrosshair6_3930[0]};
static bool anim_brevoncrosshair6_3930_initialized;
class BrevonCrosshair6_3930 : public Active
{
public:
    BrevonCrosshair6_3930(int x, int y) : Active(x, y, BrevonCrosshair6_3930_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Crosshair 6", 18);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_brevoncrosshair6_3930;
        if (!anim_brevoncrosshair6_3930_initialized) {
            anim_brevoncrosshair6_3930_initialized = true;
            images_brevoncrosshair6_3930_0_0[0] = get_internal_image(15561);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevoncrosshair6_3930(int x, int y)
{
    return new (Active::pool.create()) BrevonCrosshair6_3930(x, y);
}
static Image* images_brevoncrosshair7_3931_0_0[1];
static Direction direction_brevoncrosshair7_3931_0_0 = {0, 50, 50, 0, 1, images_brevoncrosshair7_3931_0_0, 1};
static Animation anim_brevoncrosshair7_3931_0 = {&direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, NULL, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0, &direction_brevoncrosshair7_3931_0_0};
static Animation * anim_array_brevoncrosshair7_3931[1] = {&anim_brevoncrosshair7_3931_0};
static Animations anim_brevoncrosshair7_3931 = {1, &anim_array_brevoncrosshair7_3931[0]};
static bool anim_brevoncrosshair7_3931_initialized;
class BrevonCrosshair7_3931 : public Active
{
public:
    BrevonCrosshair7_3931(int x, int y) : Active(x, y, BrevonCrosshair7_3931_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Crosshair 7", 18);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_brevoncrosshair7_3931;
        if (!anim_brevoncrosshair7_3931_initialized) {
            anim_brevoncrosshair7_3931_initialized = true;
            images_brevoncrosshair7_3931_0_0[0] = get_internal_image(15562);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevoncrosshair7_3931(int x, int y)
{
    return new (Active::pool.create()) BrevonCrosshair7_3931(x, y);
}
static Image* images_brevoncrosshair2_3932_0_0[1];
static Direction direction_brevoncrosshair2_3932_0_0 = {0, 50, 50, 0, 1, images_brevoncrosshair2_3932_0_0, 1};
static Animation anim_brevoncrosshair2_3932_0 = {&direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, NULL, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0, &direction_brevoncrosshair2_3932_0_0};
static Animation * anim_array_brevoncrosshair2_3932[1] = {&anim_brevoncrosshair2_3932_0};
static Animations anim_brevoncrosshair2_3932 = {1, &anim_array_brevoncrosshair2_3932[0]};
static bool anim_brevoncrosshair2_3932_initialized;
class BrevonCrosshair2_3932 : public Active
{
public:
    BrevonCrosshair2_3932(int x, int y) : Active(x, y, BrevonCrosshair2_3932_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Crosshair 2", 18);
#endif
        this->animations = &anim_brevoncrosshair2_3932;
        if (!anim_brevoncrosshair2_3932_initialized) {
            anim_brevoncrosshair2_3932_initialized = true;
            images_brevoncrosshair2_3932_0_0[0] = get_internal_image(15638);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevoncrosshair2_3932(int x, int y)
{
    return new (Active::pool.create()) BrevonCrosshair2_3932(x, y);
}
static Image* images_brevoncrosshair3_3933_0_0[1];
static Direction direction_brevoncrosshair3_3933_0_0 = {0, 50, 50, 0, 1, images_brevoncrosshair3_3933_0_0, 1};
static Animation anim_brevoncrosshair3_3933_0 = {&direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, NULL, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0, &direction_brevoncrosshair3_3933_0_0};
static Animation * anim_array_brevoncrosshair3_3933[1] = {&anim_brevoncrosshair3_3933_0};
static Animations anim_brevoncrosshair3_3933 = {1, &anim_array_brevoncrosshair3_3933[0]};
static bool anim_brevoncrosshair3_3933_initialized;
class BrevonCrosshair3_3933 : public Active
{
public:
    BrevonCrosshair3_3933(int x, int y) : Active(x, y, BrevonCrosshair3_3933_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Crosshair 3", 18);
#endif
        this->animations = &anim_brevoncrosshair3_3933;
        if (!anim_brevoncrosshair3_3933_initialized) {
            anim_brevoncrosshair3_3933_initialized = true;
            images_brevoncrosshair3_3933_0_0[0] = get_internal_image(1998);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevoncrosshair3_3933(int x, int y)
{
    return new (Active::pool.create()) BrevonCrosshair3_3933(x, y);
}
static Image* images_brevoncrosshair4_3934_0_0[1];
static Direction direction_brevoncrosshair4_3934_0_0 = {0, 50, 50, 0, 1, images_brevoncrosshair4_3934_0_0, 1};
static Animation anim_brevoncrosshair4_3934_0 = {&direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, NULL, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0, &direction_brevoncrosshair4_3934_0_0};
static Animation * anim_array_brevoncrosshair4_3934[1] = {&anim_brevoncrosshair4_3934_0};
static Animations anim_brevoncrosshair4_3934 = {1, &anim_array_brevoncrosshair4_3934[0]};
static bool anim_brevoncrosshair4_3934_initialized;
class BrevonCrosshair4_3934 : public Active
{
public:
    BrevonCrosshair4_3934(int x, int y) : Active(x, y, BrevonCrosshair4_3934_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Crosshair 4", 18);
#endif
        this->animations = &anim_brevoncrosshair4_3934;
        if (!anim_brevoncrosshair4_3934_initialized) {
            anim_brevoncrosshair4_3934_initialized = true;
            images_brevoncrosshair4_3934_0_0[0] = get_internal_image(15636);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevoncrosshair4_3934(int x, int y)
{
    return new (Active::pool.create()) BrevonCrosshair4_3934(x, y);
}
static Image* images_brevoncrosshair5_3935_0_0[1];
static Direction direction_brevoncrosshair5_3935_0_0 = {0, 50, 50, 0, 1, images_brevoncrosshair5_3935_0_0, 1};
static Animation anim_brevoncrosshair5_3935_0 = {&direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, NULL, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0, &direction_brevoncrosshair5_3935_0_0};
static Animation * anim_array_brevoncrosshair5_3935[1] = {&anim_brevoncrosshair5_3935_0};
static Animations anim_brevoncrosshair5_3935 = {1, &anim_array_brevoncrosshair5_3935[0]};
static bool anim_brevoncrosshair5_3935_initialized;
class BrevonCrosshair5_3935 : public Active
{
public:
    BrevonCrosshair5_3935(int x, int y) : Active(x, y, BrevonCrosshair5_3935_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Crosshair 5", 18);
#endif
        this->animations = &anim_brevoncrosshair5_3935;
        if (!anim_brevoncrosshair5_3935_initialized) {
            anim_brevoncrosshair5_3935_initialized = true;
            images_brevoncrosshair5_3935_0_0[0] = get_internal_image(1999);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevoncrosshair5_3935(int x, int y)
{
    return new (Active::pool.create()) BrevonCrosshair5_3935(x, y);
}
class LevelParallaxPiece0_3936 : public SystemBox
{
public:
    LevelParallaxPiece0_3936(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3936_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 300;
        height = 480;
        image = get_internal_image(1722);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3936(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3936(x, y);
}
class LevelParallaxPiece3_3937 : public SystemBox
{
public:
    LevelParallaxPiece3_3937(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_3937_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 240;
        height = 240;
        image = get_internal_image(10139);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_3937(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_3937(x, y);
}
class LevelParallaxPiece1_3938 : public SystemBox
{
public:
    LevelParallaxPiece1_3938(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3938_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 64;
        image = get_internal_image(1711);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3938(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3938(x, y);
}
static Image* images_customtile1_3939_0_0[1];
static Direction direction_customtile1_3939_0_0 = {0, 50, 50, 0, 1, images_customtile1_3939_0_0, 1};
static Animation anim_customtile1_3939_0 = {&direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, NULL, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0, &direction_customtile1_3939_0_0};
static Animation * anim_array_customtile1_3939[1] = {&anim_customtile1_3939_0};
static Animations anim_customtile1_3939 = {1, &anim_array_customtile1_3939[0]};
static bool anim_customtile1_3939_initialized;
class CustomTile1_3939 : public Active
{
public:
    CustomTile1_3939(int x, int y) : Active(x, y, CustomTile1_3939_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile1", 11);
#endif
        this->animations = &anim_customtile1_3939;
        if (!anim_customtile1_3939_initialized) {
            anim_customtile1_3939_initialized = true;
            images_customtile1_3939_0_0[0] = get_internal_image(9396);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_customtile1_3939(int x, int y)
{
    return new (Active::pool.create()) CustomTile1_3939(x, y);
}
static Image* images_customtile2_3940_0_0[1];
static Direction direction_customtile2_3940_0_0 = {0, 50, 50, 0, 1, images_customtile2_3940_0_0, 1};
static Animation anim_customtile2_3940_0 = {&direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, NULL, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0, &direction_customtile2_3940_0_0};
static Animation * anim_array_customtile2_3940[1] = {&anim_customtile2_3940_0};
static Animations anim_customtile2_3940 = {1, &anim_array_customtile2_3940[0]};
static bool anim_customtile2_3940_initialized;
class CustomTile2_3940 : public Active
{
public:
    CustomTile2_3940(int x, int y) : Active(x, y, CustomTile2_3940_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile2", 11);
#endif
        this->animations = &anim_customtile2_3940;
        if (!anim_customtile2_3940_initialized) {
            anim_customtile2_3940_initialized = true;
            images_customtile2_3940_0_0[0] = get_internal_image(9397);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 2);
    }
};
FrameObject * create_customtile2_3940(int x, int y)
{
    return new (Active::pool.create()) CustomTile2_3940(x, y);
}
static Image* images_customtile3_3941_0_0[1];
static Direction direction_customtile3_3941_0_0 = {0, 50, 50, 0, 1, images_customtile3_3941_0_0, 1};
static Animation anim_customtile3_3941_0 = {&direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, NULL, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0, &direction_customtile3_3941_0_0};
static Animation * anim_array_customtile3_3941[1] = {&anim_customtile3_3941_0};
static Animations anim_customtile3_3941 = {1, &anim_array_customtile3_3941[0]};
static bool anim_customtile3_3941_initialized;
class CustomTile3_3941 : public Active
{
public:
    CustomTile3_3941(int x, int y) : Active(x, y, CustomTile3_3941_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile3", 11);
#endif
        this->animations = &anim_customtile3_3941;
        if (!anim_customtile3_3941_initialized) {
            anim_customtile3_3941_initialized = true;
            images_customtile3_3941_0_0[0] = get_internal_image(9404);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 3);
    }
};
FrameObject * create_customtile3_3941(int x, int y)
{
    return new (Active::pool.create()) CustomTile3_3941(x, y);
}
static Image* images_customtile4_3942_0_0[1];
static Direction direction_customtile4_3942_0_0 = {0, 50, 50, 0, 1, images_customtile4_3942_0_0, 1};
static Animation anim_customtile4_3942_0 = {&direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, NULL, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0, &direction_customtile4_3942_0_0};
static Animation * anim_array_customtile4_3942[1] = {&anim_customtile4_3942_0};
static Animations anim_customtile4_3942 = {1, &anim_array_customtile4_3942[0]};
static bool anim_customtile4_3942_initialized;
class CustomTile4_3942 : public Active
{
public:
    CustomTile4_3942(int x, int y) : Active(x, y, CustomTile4_3942_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile4", 11);
#endif
        this->animations = &anim_customtile4_3942;
        if (!anim_customtile4_3942_initialized) {
            anim_customtile4_3942_initialized = true;
            images_customtile4_3942_0_0[0] = get_internal_image(9402);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 4);
    }
};
FrameObject * create_customtile4_3942(int x, int y)
{
    return new (Active::pool.create()) CustomTile4_3942(x, y);
}
static Image* images_customtile5_3943_0_0[1];
static Direction direction_customtile5_3943_0_0 = {0, 50, 50, 0, 1, images_customtile5_3943_0_0, 1};
static Animation anim_customtile5_3943_0 = {&direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, NULL, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0, &direction_customtile5_3943_0_0};
static Animation * anim_array_customtile5_3943[1] = {&anim_customtile5_3943_0};
static Animations anim_customtile5_3943 = {1, &anim_array_customtile5_3943[0]};
static bool anim_customtile5_3943_initialized;
class CustomTile5_3943 : public Active
{
public:
    CustomTile5_3943(int x, int y) : Active(x, y, CustomTile5_3943_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile5", 11);
#endif
        this->animations = &anim_customtile5_3943;
        if (!anim_customtile5_3943_initialized) {
            anim_customtile5_3943_initialized = true;
            images_customtile5_3943_0_0[0] = get_internal_image(4388);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_customtile5_3943(int x, int y)
{
    return new (Active::pool.create()) CustomTile5_3943(x, y);
}
static Image* images_customtile6_3944_0_0[1];
static Direction direction_customtile6_3944_0_0 = {0, 50, 50, 0, 1, images_customtile6_3944_0_0, 1};
static Animation anim_customtile6_3944_0 = {&direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, NULL, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0, &direction_customtile6_3944_0_0};
static Animation * anim_array_customtile6_3944[1] = {&anim_customtile6_3944_0};
static Animations anim_customtile6_3944 = {1, &anim_array_customtile6_3944[0]};
static bool anim_customtile6_3944_initialized;
class CustomTile6_3944 : public Active
{
public:
    CustomTile6_3944(int x, int y) : Active(x, y, CustomTile6_3944_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile6", 11);
#endif
        this->animations = &anim_customtile6_3944;
        if (!anim_customtile6_3944_initialized) {
            anim_customtile6_3944_initialized = true;
            images_customtile6_3944_0_0[0] = get_internal_image(1059);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 6);
    }
};
FrameObject * create_customtile6_3944(int x, int y)
{
    return new (Active::pool.create()) CustomTile6_3944(x, y);
}
