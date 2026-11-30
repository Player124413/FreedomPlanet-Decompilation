#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class FDCoreLoop2_3745 : public Backdrop
{
public:
    FDCoreLoop2_3745(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreLoop 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORELOOP_2
        manager.frame->back_instances[BACK_ID_FD_CORELOOP_2].push_back(this);
#endif
        image = get_internal_image(15083);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreloop2_3745(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreLoop2_3745(x, y);
}
class FDCore1_3746 : public Backdrop
{
public:
    FDCore1_3746(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Core 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORE_1
        manager.frame->back_instances[BACK_ID_FD_CORE_1].push_back(this);
#endif
        image = get_internal_image(15020);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcore1_3746(int x, int y)
{
    return new (Backdrop::pool.create()) FDCore1_3746(x, y);
}
class FDCore4_3747 : public Backdrop
{
public:
    FDCore4_3747(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Core 4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORE_4
        manager.frame->back_instances[BACK_ID_FD_CORE_4].push_back(this);
#endif
        image = get_internal_image(15028);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcore4_3747(int x, int y)
{
    return new (Backdrop::pool.create()) FDCore4_3747(x, y);
}
class FDCoreFloor2_3748 : public Backdrop
{
public:
    FDCoreFloor2_3748(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreFloor 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREFLOOR_2
        manager.frame->back_instances[BACK_ID_FD_COREFLOOR_2].push_back(this);
#endif
        image = get_internal_image(15064);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcorefloor2_3748(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreFloor2_3748(x, y);
}
class FDCoreFloor4_3749 : public Backdrop
{
public:
    FDCoreFloor4_3749(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreFloor 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREFLOOR_4
        manager.frame->back_instances[BACK_ID_FD_COREFLOOR_4].push_back(this);
#endif
        image = get_internal_image(15066);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcorefloor4_3749(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreFloor4_3749(x, y);
}
class FDCore2_3750 : public Backdrop
{
public:
    FDCore2_3750(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Core 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORE_2
        manager.frame->back_instances[BACK_ID_FD_CORE_2].push_back(this);
#endif
        image = get_internal_image(15022);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcore2_3750(int x, int y)
{
    return new (Backdrop::pool.create()) FDCore2_3750(x, y);
}
class FDCoreFloor3_3751 : public Backdrop
{
public:
    FDCoreFloor3_3751(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreFloor 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREFLOOR_3
        manager.frame->back_instances[BACK_ID_FD_COREFLOOR_3].push_back(this);
#endif
        image = get_internal_image(15065);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcorefloor3_3751(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreFloor3_3751(x, y);
}
class FDCore6_3752 : public Backdrop
{
public:
    FDCore6_3752(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Core 6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORE_6
        manager.frame->back_instances[BACK_ID_FD_CORE_6].push_back(this);
#endif
        image = get_internal_image(15049);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcore6_3752(int x, int y)
{
    return new (Backdrop::pool.create()) FDCore6_3752(x, y);
}
class FDCore7_3753 : public Backdrop
{
public:
    FDCore7_3753(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Core 7", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORE_7
        manager.frame->back_instances[BACK_ID_FD_CORE_7].push_back(this);
#endif
        image = get_internal_image(15051);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcore7_3753(int x, int y)
{
    return new (Backdrop::pool.create()) FDCore7_3753(x, y);
}
class FDCore5_3754 : public Backdrop
{
public:
    FDCore5_3754(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Core 5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORE_5
        manager.frame->back_instances[BACK_ID_FD_CORE_5].push_back(this);
#endif
        image = get_internal_image(15041);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcore5_3754(int x, int y)
{
    return new (Backdrop::pool.create()) FDCore5_3754(x, y);
}
class FDCoreFloor1_3755 : public Backdrop
{
public:
    FDCoreFloor1_3755(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreFloor 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREFLOOR_1
        manager.frame->back_instances[BACK_ID_FD_COREFLOOR_1].push_back(this);
#endif
        image = get_internal_image(15062);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcorefloor1_3755(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreFloor1_3755(x, y);
}
class FDCoreSlope1_3756 : public Backdrop
{
public:
    FDCoreSlope1_3756(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreSlope 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORESLOPE_1
        manager.frame->back_instances[BACK_ID_FD_CORESLOPE_1].push_back(this);
#endif
        image = get_internal_image(15076);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreslope1_3756(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreSlope1_3756(x, y);
}
class FDCoreSlope3_3757 : public Backdrop
{
public:
    FDCoreSlope3_3757(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreSlope 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORESLOPE_3
        manager.frame->back_instances[BACK_ID_FD_CORESLOPE_3].push_back(this);
#endif
        image = get_internal_image(15078);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreslope3_3757(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreSlope3_3757(x, y);
}
class FDCoreSlope5_3758 : public Backdrop
{
public:
    FDCoreSlope5_3758(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreSlope 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORESLOPE_5
        manager.frame->back_instances[BACK_ID_FD_CORESLOPE_5].push_back(this);
#endif
        image = get_internal_image(15072);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreslope5_3758(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreSlope5_3758(x, y);
}
class FDCoreFloor5_3759 : public Backdrop
{
public:
    FDCoreFloor5_3759(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreFloor 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREFLOOR_5
        manager.frame->back_instances[BACK_ID_FD_COREFLOOR_5].push_back(this);
#endif
        image = get_internal_image(15067);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcorefloor5_3759(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreFloor5_3759(x, y);
}
class FDCoreFloor6_3760 : public Backdrop
{
public:
    FDCoreFloor6_3760(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreFloor 6", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREFLOOR_6
        manager.frame->back_instances[BACK_ID_FD_COREFLOOR_6].push_back(this);
#endif
        image = get_internal_image(15068);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcorefloor6_3760(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreFloor6_3760(x, y);
}
class FDCoreFloor8_3761 : public Backdrop
{
public:
    FDCoreFloor8_3761(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreFloor 8", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREFLOOR_8
        manager.frame->back_instances[BACK_ID_FD_COREFLOOR_8].push_back(this);
#endif
        image = get_internal_image(15070);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcorefloor8_3761(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreFloor8_3761(x, y);
}
class FDCoreFloor7_3762 : public Backdrop
{
public:
    FDCoreFloor7_3762(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreFloor 7", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREFLOOR_7
        manager.frame->back_instances[BACK_ID_FD_COREFLOOR_7].push_back(this);
#endif
        image = get_internal_image(15069);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcorefloor7_3762(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreFloor7_3762(x, y);
}
class FDCore3_3763 : public Backdrop
{
public:
    FDCore3_3763(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Core 3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORE_3
        manager.frame->back_instances[BACK_ID_FD_CORE_3].push_back(this);
#endif
        image = get_internal_image(15027);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcore3_3763(int x, int y)
{
    return new (Backdrop::pool.create()) FDCore3_3763(x, y);
}
class FDCoreSlope2_3764 : public Backdrop
{
public:
    FDCoreSlope2_3764(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreSlope 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORESLOPE_2
        manager.frame->back_instances[BACK_ID_FD_CORESLOPE_2].push_back(this);
#endif
        image = get_internal_image(15077);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreslope2_3764(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreSlope2_3764(x, y);
}
class FDCoreSlope4_3765 : public Backdrop
{
public:
    FDCoreSlope4_3765(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreSlope 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORESLOPE_4
        manager.frame->back_instances[BACK_ID_FD_CORESLOPE_4].push_back(this);
#endif
        image = get_internal_image(15079);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreslope4_3765(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreSlope4_3765(x, y);
}
class FDCoreSlope6_3766 : public Backdrop
{
public:
    FDCoreSlope6_3766(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreSlope 6", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORESLOPE_6
        manager.frame->back_instances[BACK_ID_FD_CORESLOPE_6].push_back(this);
#endif
        image = get_internal_image(15073);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreslope6_3766(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreSlope6_3766(x, y);
}
class FDCoreFloor9_3767 : public Backdrop
{
public:
    FDCoreFloor9_3767(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreFloor 9", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREFLOOR_9
        manager.frame->back_instances[BACK_ID_FD_COREFLOOR_9].push_back(this);
#endif
        image = get_internal_image(15071);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcorefloor9_3767(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreFloor9_3767(x, y);
}
class FDCoreLoop1_3768 : public Backdrop
{
public:
    FDCoreLoop1_3768(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreLoop 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORELOOP_1
        manager.frame->back_instances[BACK_ID_FD_CORELOOP_1].push_back(this);
#endif
        image = get_internal_image(15074);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreloop1_3768(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreLoop1_3768(x, y);
}
class FDCoreLoop3_3769 : public Backdrop
{
public:
    FDCoreLoop3_3769(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreLoop 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORELOOP_3
        manager.frame->back_instances[BACK_ID_FD_CORELOOP_3].push_back(this);
#endif
        image = get_internal_image(15075);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreloop3_3769(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreLoop3_3769(x, y);
}
class Backdrop_3770 : public Backdrop
{
public:
    Backdrop_3770(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(15038);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_3770(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_3770(x, y);
}
class FDCoreLoop4_3771 : public Backdrop
{
public:
    FDCoreLoop4_3771(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreLoop 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORELOOP_4
        manager.frame->back_instances[BACK_ID_FD_CORELOOP_4].push_back(this);
#endif
        image = get_internal_image(15081);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreloop4_3771(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreLoop4_3771(x, y);
}
class FDCoreLoop5_3772 : public Backdrop
{
public:
    FDCoreLoop5_3772(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreLoop 5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORELOOP_5
        manager.frame->back_instances[BACK_ID_FD_CORELOOP_5].push_back(this);
#endif
        image = get_internal_image(15080);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreloop5_3772(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreLoop5_3772(x, y);
}
static Image* images_hazardorbitbeambase_3773_0_0[8];
static Direction direction_hazardorbitbeambase_3773_0_0 = {0, 0, 0, 0, -1, images_hazardorbitbeambase_3773_0_0, 8};
static Animation anim_hazardorbitbeambase_3773_0 = {&direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, NULL, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0, &direction_hazardorbitbeambase_3773_0_0};
static Animation * anim_array_hazardorbitbeambase_3773[1] = {&anim_hazardorbitbeambase_3773_0};
static Animations anim_hazardorbitbeambase_3773 = {1, &anim_array_hazardorbitbeambase_3773[0]};
static bool anim_hazardorbitbeambase_3773_initialized;
class HazardOrbitBeamBase_3773 : public Active
{
public:
    HazardOrbitBeamBase_3773(int x, int y) : Active(x, y, HazardOrbitBeamBase_3773_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Hazard_OrbitBeamBase", 20);
#endif
        this->animations = &anim_hazardorbitbeambase_3773;
        if (!anim_hazardorbitbeambase_3773_initialized) {
            anim_hazardorbitbeambase_3773_initialized = true;
            images_hazardorbitbeambase_3773_0_0[0] = get_internal_image(12179);
            images_hazardorbitbeambase_3773_0_0[1] = get_internal_image(12179);
            images_hazardorbitbeambase_3773_0_0[2] = get_internal_image(12189);
            images_hazardorbitbeambase_3773_0_0[3] = get_internal_image(12186);
            images_hazardorbitbeambase_3773_0_0[4] = get_internal_image(12182);
            images_hazardorbitbeambase_3773_0_0[5] = get_internal_image(12182);
            images_hazardorbitbeambase_3773_0_0[6] = get_internal_image(12186);
            images_hazardorbitbeambase_3773_0_0[7] = get_internal_image(12189);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 99);
    }
};
FrameObject * create_hazardorbitbeambase_3773(int x, int y)
{
    return new (Active::pool.create()) HazardOrbitBeamBase_3773(x, y);
}
static Image* images_enemygatlinggunright_3774_0_0[2];
static Direction direction_enemygatlinggunright_3774_0_0 = {0, 0, 0, 0, 1, images_enemygatlinggunright_3774_0_0, 2};
static Animation anim_enemygatlinggunright_3774_0 = {&direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, NULL, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0, &direction_enemygatlinggunright_3774_0_0};
static Animation * anim_array_enemygatlinggunright_3774[1] = {&anim_enemygatlinggunright_3774_0};
static Animations anim_enemygatlinggunright_3774 = {1, &anim_array_enemygatlinggunright_3774[0]};
static bool anim_enemygatlinggunright_3774_initialized;
class EnemyGatlingGunRight_3774 : public Active
{
public:
    EnemyGatlingGunRight_3774(int x, int y) : Active(x, y, EnemyGatlingGunRight_3774_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_GatlingGunRight", 21);
#endif
        this->animations = &anim_enemygatlinggunright_3774;
        if (!anim_enemygatlinggunright_3774_initialized) {
            anim_enemygatlinggunright_3774_initialized = true;
            images_enemygatlinggunright_3774_0_0[0] = get_internal_image(15025);
            images_enemygatlinggunright_3774_0_0[1] = get_internal_image(15026);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemygatlinggunright_3774(int x, int y)
{
    return new (Active::pool.create()) EnemyGatlingGunRight_3774(x, y);
}
static Image* images_enemygatlinggunleft_3775_0_0[2];
static Direction direction_enemygatlinggunleft_3775_0_0 = {0, 0, 0, 0, 1, images_enemygatlinggunleft_3775_0_0, 2};
static Animation anim_enemygatlinggunleft_3775_0 = {&direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, NULL, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0, &direction_enemygatlinggunleft_3775_0_0};
static Animation * anim_array_enemygatlinggunleft_3775[1] = {&anim_enemygatlinggunleft_3775_0};
static Animations anim_enemygatlinggunleft_3775 = {1, &anim_array_enemygatlinggunleft_3775[0]};
static bool anim_enemygatlinggunleft_3775_initialized;
class EnemyGatlingGunLeft_3775 : public Active
{
public:
    EnemyGatlingGunLeft_3775(int x, int y) : Active(x, y, EnemyGatlingGunLeft_3775_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_GatlingGunLeft", 20);
#endif
        this->animations = &anim_enemygatlinggunleft_3775;
        if (!anim_enemygatlinggunleft_3775_initialized) {
            anim_enemygatlinggunleft_3775_initialized = true;
            images_enemygatlinggunleft_3775_0_0[0] = get_internal_image(15025);
            images_enemygatlinggunleft_3775_0_0[1] = get_internal_image(15026);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemygatlinggunleft_3775(int x, int y)
{
    return new (Active::pool.create()) EnemyGatlingGunLeft_3775(x, y);
}
static Image* images_fdlooplayer12_3776_0_0[4];
static Direction direction_fdlooplayer12_3776_0_0 = {0, 50, 50, 0, 1, images_fdlooplayer12_3776_0_0, 4};
static Animation anim_fdlooplayer12_3776_0 = {&direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, NULL, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0, &direction_fdlooplayer12_3776_0_0};
static Animation * anim_array_fdlooplayer12_3776[1] = {&anim_fdlooplayer12_3776_0};
static Animations anim_fdlooplayer12_3776 = {1, &anim_array_fdlooplayer12_3776[0]};
static bool anim_fdlooplayer12_3776_initialized;
class FDLoopLayer12_3776 : public Active
{
public:
    FDLoopLayer12_3776(int x, int y) : Active(x, y, FDLoopLayer12_3776_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("FD_LoopLayer1 2", 15);
#endif
        this->animations = &anim_fdlooplayer12_3776;
        if (!anim_fdlooplayer12_3776_initialized) {
            anim_fdlooplayer12_3776_initialized = true;
            images_fdlooplayer12_3776_0_0[0] = get_internal_image(15087);
            images_fdlooplayer12_3776_0_0[1] = get_internal_image(15088);
            images_fdlooplayer12_3776_0_0[2] = get_internal_image(15089);
            images_fdlooplayer12_3776_0_0[3] = get_internal_image(15090);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer12_3776(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer12_3776(x, y);
}
class DialogData_3777 : public Text
{
public:
    DialogData_3777(int x, int y) : Text(x, y, DialogData_3777_type)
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
        add_line(std::string("05 00 to_03_14 According to our scans, the Kingdom Stone has enough energy to double the size of his army.", 106));
        add_line(std::string("05 00 to_03_15 If he gets it... he'll be unstoppable.", 53));
        create_alterables();
    }
};
FrameObject * create_dialogdata_3777(int x, int y)
{
    return new (Text::pool.create()) DialogData_3777(x, y);
}
static Image* images_gimmickspeedbooster_3778_0_0[4];
static Direction direction_gimmickspeedbooster_3778_0_0 = {0, 100, 100, 0, -1, images_gimmickspeedbooster_3778_0_0, 4};
static Animation anim_gimmickspeedbooster_3778_0 = {&direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, NULL, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0, &direction_gimmickspeedbooster_3778_0_0};
static Animation * anim_array_gimmickspeedbooster_3778[1] = {&anim_gimmickspeedbooster_3778_0};
static Animations anim_gimmickspeedbooster_3778 = {1, &anim_array_gimmickspeedbooster_3778[0]};
static bool anim_gimmickspeedbooster_3778_initialized;
class GimmickSpeedBooster_3778 : public Active
{
public:
    GimmickSpeedBooster_3778(int x, int y) : Active(x, y, GimmickSpeedBooster_3778_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpeedBooster", 20);
#endif
        this->animations = &anim_gimmickspeedbooster_3778;
        if (!anim_gimmickspeedbooster_3778_initialized) {
            anim_gimmickspeedbooster_3778_initialized = true;
            images_gimmickspeedbooster_3778_0_0[0] = get_internal_image(15003);
            images_gimmickspeedbooster_3778_0_0[1] = get_internal_image(15006);
            images_gimmickspeedbooster_3778_0_0[2] = get_internal_image(15007);
            images_gimmickspeedbooster_3778_0_0[3] = get_internal_image(15008);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickspeedbooster_3778(int x, int y)
{
    return new (Active::pool.create()) GimmickSpeedBooster_3778(x, y);
}
static Image* images_fdlooplayer03_3779_0_0[1];
static Direction direction_fdlooplayer03_3779_0_0 = {0, 50, 50, 0, 1, images_fdlooplayer03_3779_0_0, 1};
static Animation anim_fdlooplayer03_3779_0 = {&direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, NULL, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0, &direction_fdlooplayer03_3779_0_0};
static Animation * anim_array_fdlooplayer03_3779[1] = {&anim_fdlooplayer03_3779_0};
static Animations anim_fdlooplayer03_3779 = {1, &anim_array_fdlooplayer03_3779[0]};
static bool anim_fdlooplayer03_3779_initialized;
class FDLoopLayer03_3779 : public Active
{
public:
    FDLoopLayer03_3779(int x, int y) : Active(x, y, FDLoopLayer03_3779_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("FD_LoopLayer0 3", 15);
#endif
        this->animations = &anim_fdlooplayer03_3779;
        if (!anim_fdlooplayer03_3779_initialized) {
            anim_fdlooplayer03_3779_initialized = true;
            images_fdlooplayer03_3779_0_0[0] = get_internal_image(15080);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer03_3779(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer03_3779(x, y);
}
static Image* images_fdlooplayer11_3780_0_0[1];
static Direction direction_fdlooplayer11_3780_0_0 = {0, 50, 50, 0, 1, images_fdlooplayer11_3780_0_0, 1};
static Animation anim_fdlooplayer11_3780_0 = {&direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, NULL, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0, &direction_fdlooplayer11_3780_0_0};
static Animation * anim_array_fdlooplayer11_3780[1] = {&anim_fdlooplayer11_3780_0};
static Animations anim_fdlooplayer11_3780 = {1, &anim_array_fdlooplayer11_3780[0]};
static bool anim_fdlooplayer11_3780_initialized;
class FDLoopLayer11_3780 : public Active
{
public:
    FDLoopLayer11_3780(int x, int y) : Active(x, y, FDLoopLayer11_3780_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("FD_LoopLayer1 1", 15);
#endif
        this->animations = &anim_fdlooplayer11_3780;
        if (!anim_fdlooplayer11_3780_initialized) {
            anim_fdlooplayer11_3780_initialized = true;
            images_fdlooplayer11_3780_0_0[0] = get_internal_image(15080);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer11_3780(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer11_3780(x, y);
}
static Image* images_fdlooplayer02_3781_0_0[4];
static Direction direction_fdlooplayer02_3781_0_0 = {0, 50, 50, 0, -1, images_fdlooplayer02_3781_0_0, 4};
static Animation anim_fdlooplayer02_3781_0 = {&direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, NULL, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0, &direction_fdlooplayer02_3781_0_0};
static Animation * anim_array_fdlooplayer02_3781[1] = {&anim_fdlooplayer02_3781_0};
static Animations anim_fdlooplayer02_3781 = {1, &anim_array_fdlooplayer02_3781[0]};
static bool anim_fdlooplayer02_3781_initialized;
class FDLoopLayer02_3781 : public Active
{
public:
    FDLoopLayer02_3781(int x, int y) : Active(x, y, FDLoopLayer02_3781_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("FD_LoopLayer0 2", 15);
#endif
        this->animations = &anim_fdlooplayer02_3781;
        if (!anim_fdlooplayer02_3781_initialized) {
            anim_fdlooplayer02_3781_initialized = true;
            images_fdlooplayer02_3781_0_0[0] = get_internal_image(15082);
            images_fdlooplayer02_3781_0_0[1] = get_internal_image(15084);
            images_fdlooplayer02_3781_0_0[2] = get_internal_image(15085);
            images_fdlooplayer02_3781_0_0[3] = get_internal_image(15086);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer02_3781(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer02_3781(x, y);
}
static Image* images_fdlooplayer13_3782_0_0[1];
static Direction direction_fdlooplayer13_3782_0_0 = {0, 50, 50, 0, 1, images_fdlooplayer13_3782_0_0, 1};
static Animation anim_fdlooplayer13_3782_0 = {&direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, NULL, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0, &direction_fdlooplayer13_3782_0_0};
static Animation * anim_array_fdlooplayer13_3782[1] = {&anim_fdlooplayer13_3782_0};
static Animations anim_fdlooplayer13_3782 = {1, &anim_array_fdlooplayer13_3782[0]};
static bool anim_fdlooplayer13_3782_initialized;
class FDLoopLayer13_3782 : public Active
{
public:
    FDLoopLayer13_3782(int x, int y) : Active(x, y, FDLoopLayer13_3782_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("FD_LoopLayer1 3", 15);
#endif
        this->animations = &anim_fdlooplayer13_3782;
        if (!anim_fdlooplayer13_3782_initialized) {
            anim_fdlooplayer13_3782_initialized = true;
            images_fdlooplayer13_3782_0_0[0] = get_internal_image(15081);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer13_3782(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer13_3782(x, y);
}
static Image* images_fdlooplayer01_3783_0_0[1];
static Direction direction_fdlooplayer01_3783_0_0 = {0, 50, 50, 0, 1, images_fdlooplayer01_3783_0_0, 1};
static Animation anim_fdlooplayer01_3783_0 = {&direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, NULL, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0, &direction_fdlooplayer01_3783_0_0};
static Animation * anim_array_fdlooplayer01_3783[1] = {&anim_fdlooplayer01_3783_0};
static Animations anim_fdlooplayer01_3783 = {1, &anim_array_fdlooplayer01_3783[0]};
static bool anim_fdlooplayer01_3783_initialized;
class FDLoopLayer01_3783 : public Active
{
public:
    FDLoopLayer01_3783(int x, int y) : Active(x, y, FDLoopLayer01_3783_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("FD_LoopLayer0 1", 15);
#endif
        this->animations = &anim_fdlooplayer01_3783;
        if (!anim_fdlooplayer01_3783_initialized) {
            anim_fdlooplayer01_3783_initialized = true;
            images_fdlooplayer01_3783_0_0[0] = get_internal_image(15081);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer01_3783(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer01_3783(x, y);
}
static Image* images_hazardorbitbeam_3784_0_0[1];
static Direction direction_hazardorbitbeam_3784_0_0 = {0, 50, 50, 0, 1, images_hazardorbitbeam_3784_0_0, 1};
static Animation anim_hazardorbitbeam_3784_0 = {&direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, NULL, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0, &direction_hazardorbitbeam_3784_0_0};
static Animation * anim_array_hazardorbitbeam_3784[1] = {&anim_hazardorbitbeam_3784_0};
static Animations anim_hazardorbitbeam_3784 = {1, &anim_array_hazardorbitbeam_3784[0]};
static bool anim_hazardorbitbeam_3784_initialized;
class HazardOrbitBeam_3784 : public Active
{
public:
    HazardOrbitBeam_3784(int x, int y) : Active(x, y, HazardOrbitBeam_3784_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_OrbitBeam", 16);
#endif
        this->animations = &anim_hazardorbitbeam_3784;
        if (!anim_hazardorbitbeam_3784_initialized) {
            anim_hazardorbitbeam_3784_initialized = true;
            images_hazardorbitbeam_3784_0_0[0] = get_internal_image(12193);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hazardorbitbeam_3784(int x, int y)
{
    return new (Active::pool.create()) HazardOrbitBeam_3784(x, y);
}
static Image* images_hazardorbitbeamscan_3785_0_0[2];
static Direction direction_hazardorbitbeamscan_3785_0_0 = {0, 25, 25, 0, -1, images_hazardorbitbeamscan_3785_0_0, 2};
static Image* images_hazardorbitbeamscan_3785_0_1[2];
static Direction direction_hazardorbitbeamscan_3785_0_1 = {1, 50, 50, 0, -1, images_hazardorbitbeamscan_3785_0_1, 2};
static Animation anim_hazardorbitbeamscan_3785_0 = {&direction_hazardorbitbeamscan_3785_0_0, &direction_hazardorbitbeamscan_3785_0_1, &direction_hazardorbitbeamscan_3785_0_1, &direction_hazardorbitbeamscan_3785_0_1, &direction_hazardorbitbeamscan_3785_0_1, &direction_hazardorbitbeamscan_3785_0_1, &direction_hazardorbitbeamscan_3785_0_1, &direction_hazardorbitbeamscan_3785_0_1, &direction_hazardorbitbeamscan_3785_0_1, &direction_hazardorbitbeamscan_3785_0_1, &direction_hazardorbitbeamscan_3785_0_1, &direction_hazardorbitbeamscan_3785_0_1, &direction_hazardorbitbeamscan_3785_0_1, &direction_hazardorbitbeamscan_3785_0_1, &direction_hazardorbitbeamscan_3785_0_1, &direction_hazardorbitbeamscan_3785_0_1, &direction_hazardorbitbeamscan_3785_0_1, &direction_hazardorbitbeamscan_3785_0_0, &direction_hazardorbitbeamscan_3785_0_0, &direction_hazardorbitbeamscan_3785_0_0, &direction_hazardorbitbeamscan_3785_0_0, &direction_hazardorbitbeamscan_3785_0_0, &direction_hazardorbitbeamscan_3785_0_0, &direction_hazardorbitbeamscan_3785_0_0, &direction_hazardorbitbeamscan_3785_0_0, &direction_hazardorbitbeamscan_3785_0_0, &direction_hazardorbitbeamscan_3785_0_0, &direction_hazardorbitbeamscan_3785_0_0, &direction_hazardorbitbeamscan_3785_0_0, &direction_hazardorbitbeamscan_3785_0_0, &direction_hazardorbitbeamscan_3785_0_0, &direction_hazardorbitbeamscan_3785_0_0};
static Animation * anim_array_hazardorbitbeamscan_3785[1] = {&anim_hazardorbitbeamscan_3785_0};
static Animations anim_hazardorbitbeamscan_3785 = {1, &anim_array_hazardorbitbeamscan_3785[0]};
static bool anim_hazardorbitbeamscan_3785_initialized;
class HazardOrbitBeamScan_3785 : public Active
{
public:
    HazardOrbitBeamScan_3785(int x, int y) : Active(x, y, HazardOrbitBeamScan_3785_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_OrbitBeamScan", 20);
#endif
        this->animations = &anim_hazardorbitbeamscan_3785;
        if (!anim_hazardorbitbeamscan_3785_initialized) {
            anim_hazardorbitbeamscan_3785_initialized = true;
            images_hazardorbitbeamscan_3785_0_0[0] = get_internal_image(15019);
            images_hazardorbitbeamscan_3785_0_0[1] = get_internal_image(15014);
            images_hazardorbitbeamscan_3785_0_1[0] = get_internal_image(15023);
            images_hazardorbitbeamscan_3785_0_1[1] = get_internal_image(15024);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
    }
};
FrameObject * create_hazardorbitbeamscan_3785(int x, int y)
{
    return new (Active::pool.create()) HazardOrbitBeamScan_3785(x, y);
}
static Image* images_fdlooplayer14_3786_0_0[1];
static Direction direction_fdlooplayer14_3786_0_0 = {0, 50, 50, 0, 1, images_fdlooplayer14_3786_0_0, 1};
static Animation anim_fdlooplayer14_3786_0 = {&direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, NULL, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0, &direction_fdlooplayer14_3786_0_0};
static Animation * anim_array_fdlooplayer14_3786[1] = {&anim_fdlooplayer14_3786_0};
static Animations anim_fdlooplayer14_3786 = {1, &anim_array_fdlooplayer14_3786[0]};
static bool anim_fdlooplayer14_3786_initialized;
class FDLoopLayer14_3786 : public Active
{
public:
    FDLoopLayer14_3786(int x, int y) : Active(x, y, FDLoopLayer14_3786_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("FD_LoopLayer1 4", 15);
#endif
        this->animations = &anim_fdlooplayer14_3786;
        if (!anim_fdlooplayer14_3786_initialized) {
            anim_fdlooplayer14_3786_initialized = true;
            images_fdlooplayer14_3786_0_0[0] = get_internal_image(15074);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer14_3786(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer14_3786(x, y);
}
static Image* images_fdlooplayer04_3787_0_0[1];
static Direction direction_fdlooplayer04_3787_0_0 = {0, 50, 50, 0, 1, images_fdlooplayer04_3787_0_0, 1};
static Animation anim_fdlooplayer04_3787_0 = {&direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, NULL, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0, &direction_fdlooplayer04_3787_0_0};
static Animation * anim_array_fdlooplayer04_3787[1] = {&anim_fdlooplayer04_3787_0};
static Animations anim_fdlooplayer04_3787 = {1, &anim_array_fdlooplayer04_3787[0]};
static bool anim_fdlooplayer04_3787_initialized;
class FDLoopLayer04_3787 : public Active
{
public:
    FDLoopLayer04_3787(int x, int y) : Active(x, y, FDLoopLayer04_3787_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("FD_LoopLayer0 4", 15);
#endif
        this->animations = &anim_fdlooplayer04_3787;
        if (!anim_fdlooplayer04_3787_initialized) {
            anim_fdlooplayer04_3787_initialized = true;
            images_fdlooplayer04_3787_0_0[0] = get_internal_image(15083);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer04_3787(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer04_3787(x, y);
}
static Image* images_fdlooplayer05_3788_0_0[1];
static Direction direction_fdlooplayer05_3788_0_0 = {0, 50, 50, 0, 1, images_fdlooplayer05_3788_0_0, 1};
static Animation anim_fdlooplayer05_3788_0 = {&direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, NULL, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0, &direction_fdlooplayer05_3788_0_0};
static Animation * anim_array_fdlooplayer05_3788[1] = {&anim_fdlooplayer05_3788_0};
static Animations anim_fdlooplayer05_3788 = {1, &anim_array_fdlooplayer05_3788[0]};
static bool anim_fdlooplayer05_3788_initialized;
class FDLoopLayer05_3788 : public Active
{
public:
    FDLoopLayer05_3788(int x, int y) : Active(x, y, FDLoopLayer05_3788_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("FD_LoopLayer0 5", 15);
#endif
        this->animations = &anim_fdlooplayer05_3788;
        if (!anim_fdlooplayer05_3788_initialized) {
            anim_fdlooplayer05_3788_initialized = true;
            images_fdlooplayer05_3788_0_0[0] = get_internal_image(15074);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer05_3788(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer05_3788(x, y);
}
static Image* images_fdlooplayer15_3789_0_0[1];
static Direction direction_fdlooplayer15_3789_0_0 = {0, 50, 50, 0, 1, images_fdlooplayer15_3789_0_0, 1};
static Animation anim_fdlooplayer15_3789_0 = {&direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, NULL, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0, &direction_fdlooplayer15_3789_0_0};
static Animation * anim_array_fdlooplayer15_3789[1] = {&anim_fdlooplayer15_3789_0};
static Animations anim_fdlooplayer15_3789 = {1, &anim_array_fdlooplayer15_3789[0]};
static bool anim_fdlooplayer15_3789_initialized;
class FDLoopLayer15_3789 : public Active
{
public:
    FDLoopLayer15_3789(int x, int y) : Active(x, y, FDLoopLayer15_3789_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("FD_LoopLayer1 5", 15);
#endif
        this->animations = &anim_fdlooplayer15_3789;
        if (!anim_fdlooplayer15_3789_initialized) {
            anim_fdlooplayer15_3789_initialized = true;
            images_fdlooplayer15_3789_0_0[0] = get_internal_image(15083);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer15_3789(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer15_3789(x, y);
}
static Image* images_enemygatlinggun_3790_0_0[2];
static Direction direction_enemygatlinggun_3790_0_0 = {0, 0, 0, 0, 1, images_enemygatlinggun_3790_0_0, 2};
static Animation anim_enemygatlinggun_3790_0 = {&direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, NULL, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0, &direction_enemygatlinggun_3790_0_0};
static Animation * anim_array_enemygatlinggun_3790[1] = {&anim_enemygatlinggun_3790_0};
static Animations anim_enemygatlinggun_3790 = {1, &anim_array_enemygatlinggun_3790[0]};
static bool anim_enemygatlinggun_3790_initialized;
class EnemyGatlingGun_3790 : public Active
{
public:
    EnemyGatlingGun_3790(int x, int y) : Active(x, y, EnemyGatlingGun_3790_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_GatlingGun", 16);
#endif
        this->animations = &anim_enemygatlinggun_3790;
        if (!anim_enemygatlinggun_3790_initialized) {
            anim_enemygatlinggun_3790_initialized = true;
            images_enemygatlinggun_3790_0_0[0] = get_internal_image(15056);
            images_enemygatlinggun_3790_0_0[1] = get_internal_image(15057);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
        alterables->values.set(3, 270);
        alterables->values.set(5, -24);
        alterables->values.set(6, -24);
        alterables->values.set(9, -64);
        alterables->values.set(10, 90);
    }
};
FrameObject * create_enemygatlinggun_3790(int x, int y)
{
    return new (Active::pool.create()) EnemyGatlingGun_3790(x, y);
}
static Image* images_enemygatlinggunbarrel_3791_0_0[2];
static Direction direction_enemygatlinggunbarrel_3791_0_0 = {0, 0, 0, 0, 1, images_enemygatlinggunbarrel_3791_0_0, 2};
static Animation anim_enemygatlinggunbarrel_3791_0 = {&direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, NULL, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0, &direction_enemygatlinggunbarrel_3791_0_0};
static Animation * anim_array_enemygatlinggunbarrel_3791[1] = {&anim_enemygatlinggunbarrel_3791_0};
static Animations anim_enemygatlinggunbarrel_3791 = {1, &anim_array_enemygatlinggunbarrel_3791[0]};
static bool anim_enemygatlinggunbarrel_3791_initialized;
class EnemyGatlingGunBarrel_3791 : public Active
{
public:
    EnemyGatlingGunBarrel_3791(int x, int y) : Active(x, y, EnemyGatlingGunBarrel_3791_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_GatlingGunBarrel", 22);
#endif
        this->animations = &anim_enemygatlinggunbarrel_3791;
        if (!anim_enemygatlinggunbarrel_3791_initialized) {
            anim_enemygatlinggunbarrel_3791_initialized = true;
            images_enemygatlinggunbarrel_3791_0_0[0] = get_internal_image(15060);
            images_enemygatlinggunbarrel_3791_0_0[1] = get_internal_image(15061);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemygatlinggunbarrel_3791(int x, int y)
{
    return new (Active::pool.create()) EnemyGatlingGunBarrel_3791(x, y);
}
static Image* images_enemygatlinggun2_3792_0_0[2];
static Direction direction_enemygatlinggun2_3792_0_0 = {0, 0, 0, 0, 1, images_enemygatlinggun2_3792_0_0, 2};
static Animation anim_enemygatlinggun2_3792_0 = {&direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, NULL, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0, &direction_enemygatlinggun2_3792_0_0};
static Animation * anim_array_enemygatlinggun2_3792[1] = {&anim_enemygatlinggun2_3792_0};
static Animations anim_enemygatlinggun2_3792 = {1, &anim_array_enemygatlinggun2_3792[0]};
static bool anim_enemygatlinggun2_3792_initialized;
class EnemyGatlingGun2_3792 : public Active
{
public:
    EnemyGatlingGun2_3792(int x, int y) : Active(x, y, EnemyGatlingGun2_3792_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_GatlingGun 2", 18);
#endif
        this->animations = &anim_enemygatlinggun2_3792;
        if (!anim_enemygatlinggun2_3792_initialized) {
            anim_enemygatlinggun2_3792_initialized = true;
            images_enemygatlinggun2_3792_0_0[0] = get_internal_image(15058);
            images_enemygatlinggun2_3792_0_0[1] = get_internal_image(15059);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemygatlinggun2_3792(int x, int y)
{
    return new (Active::pool.create()) EnemyGatlingGun2_3792(x, y);
}
static Image* images_gimmickspeedboosterfront_3793_0_0[5];
static Direction direction_gimmickspeedboosterfront_3793_0_0 = {0, 100, 100, 0, -1, images_gimmickspeedboosterfront_3793_0_0, 5};
static Animation anim_gimmickspeedboosterfront_3793_0 = {&direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, NULL, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0, &direction_gimmickspeedboosterfront_3793_0_0};
static Animation * anim_array_gimmickspeedboosterfront_3793[1] = {&anim_gimmickspeedboosterfront_3793_0};
static Animations anim_gimmickspeedboosterfront_3793 = {1, &anim_array_gimmickspeedboosterfront_3793[0]};
static bool anim_gimmickspeedboosterfront_3793_initialized;
class GimmickSpeedBoosterFront_3793 : public Active
{
public:
    GimmickSpeedBoosterFront_3793(int x, int y) : Active(x, y, GimmickSpeedBoosterFront_3793_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpeedBoosterFront", 25);
#endif
        this->animations = &anim_gimmickspeedboosterfront_3793;
        if (!anim_gimmickspeedboosterfront_3793_initialized) {
            anim_gimmickspeedboosterfront_3793_initialized = true;
            images_gimmickspeedboosterfront_3793_0_0[0] = get_internal_image(15017);
            images_gimmickspeedboosterfront_3793_0_0[1] = get_internal_image(14933);
            images_gimmickspeedboosterfront_3793_0_0[2] = get_internal_image(15013);
            images_gimmickspeedboosterfront_3793_0_0[3] = get_internal_image(14998);
            images_gimmickspeedboosterfront_3793_0_0[4] = get_internal_image(9042);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickspeedboosterfront_3793(int x, int y)
{
    return new (Active::pool.create()) GimmickSpeedBoosterFront_3793(x, y);
}
static Image* images_flashbackbg_3794_0_0[1];
static Direction direction_flashbackbg_3794_0_0 = {0, 50, 50, 0, 1, images_flashbackbg_3794_0_0, 1};
static Animation anim_flashbackbg_3794_0 = {&direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, NULL, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0, &direction_flashbackbg_3794_0_0};
static Animation * anim_array_flashbackbg_3794[1] = {&anim_flashbackbg_3794_0};
static Animations anim_flashbackbg_3794 = {1, &anim_array_flashbackbg_3794[0]};
static bool anim_flashbackbg_3794_initialized;
class FlashbackBG_3794 : public Active
{
public:
    FlashbackBG_3794(int x, int y) : Active(x, y, FlashbackBG_3794_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Flashback_BG", 12);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_flashbackbg_3794;
        if (!anim_flashbackbg_3794_initialized) {
            anim_flashbackbg_3794_initialized = true;
            images_flashbackbg_3794_0_0[0] = get_internal_image(610);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::SUBTRACT);
        create_alterables();
    }
};
FrameObject * create_flashbackbg_3794(int x, int y)
{
    return new (Active::pool.create()) FlashbackBG_3794(x, y);
}
class SubtitleData_3795 : public Text
{
public:
    SubtitleData_3795(int x, int y) : Text(x, y, SubtitleData_3795_type)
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
        add_line(std::string("BREVON: Ohhh nooo! My ship is being infiltrated! What ever shall I do\?", 70));
        add_line(std::string("BREVON: How about THIS.", 23));
        create_alterables();
    }
};
FrameObject * create_subtitledata_3795(int x, int y)
{
    return new (Text::pool.create()) SubtitleData_3795(x, y);
}
static Image* images_kingdomstonewave_3796_0_0[1];
static Direction direction_kingdomstonewave_3796_0_0 = {0, 50, 50, 0, 1, images_kingdomstonewave_3796_0_0, 1};
static Animation anim_kingdomstonewave_3796_0 = {&direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, NULL, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0, &direction_kingdomstonewave_3796_0_0};
static Animation * anim_array_kingdomstonewave_3796[1] = {&anim_kingdomstonewave_3796_0};
static Animations anim_kingdomstonewave_3796 = {1, &anim_array_kingdomstonewave_3796[0]};
static bool anim_kingdomstonewave_3796_initialized;
class KingdomStoneWave_3796 : public Active
{
public:
    KingdomStoneWave_3796(int x, int y) : Active(x, y, KingdomStoneWave_3796_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Kingdom Stone Wave", 18);
#endif
        this->animations = &anim_kingdomstonewave_3796;
        if (!anim_kingdomstonewave_3796_initialized) {
            anim_kingdomstonewave_3796_initialized = true;
            images_kingdomstonewave_3796_0_0[0] = get_internal_image(15239);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_kingdomstonewave_3796(int x, int y)
{
    return new (Active::pool.create()) KingdomStoneWave_3796(x, y);
}
static Image* images_bossbounceshot_3797_0_0[6];
static Direction direction_bossbounceshot_3797_0_0 = {0, 100, 100, 0, -1, images_bossbounceshot_3797_0_0, 6};
static Animation anim_bossbounceshot_3797_0 = {&direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, NULL, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0, &direction_bossbounceshot_3797_0_0};
static Animation * anim_array_bossbounceshot_3797[1] = {&anim_bossbounceshot_3797_0};
static Animations anim_bossbounceshot_3797 = {1, &anim_array_bossbounceshot_3797[0]};
static bool anim_bossbounceshot_3797_initialized;
class BossBounceShot_3797 : public Active
{
public:
    BossBounceShot_3797(int x, int y) : Active(x, y, BossBounceShot_3797_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_BounceShot", 15);
#endif
        this->animations = &anim_bossbounceshot_3797;
        if (!anim_bossbounceshot_3797_initialized) {
            anim_bossbounceshot_3797_initialized = true;
            images_bossbounceshot_3797_0_0[0] = get_internal_image(15326);
            images_bossbounceshot_3797_0_0[1] = get_internal_image(15327);
            images_bossbounceshot_3797_0_0[2] = get_internal_image(15328);
            images_bossbounceshot_3797_0_0[3] = get_internal_image(15329);
            images_bossbounceshot_3797_0_0[4] = get_internal_image(15330);
            images_bossbounceshot_3797_0_0[5] = get_internal_image(15331);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(60);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 0;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_bossbounceshot_3797(int x, int y)
{
    return new (Active::pool.create()) BossBounceShot_3797(x, y);
}
static Image* images_effectbounceshotdebris_3798_0_0[2];
static Direction direction_effectbounceshotdebris_3798_0_0 = {0, 50, 50, 0, -1, images_effectbounceshotdebris_3798_0_0, 2};
static Animation anim_effectbounceshotdebris_3798_0 = {&direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, NULL, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0, &direction_effectbounceshotdebris_3798_0_0};
static Animation * anim_array_effectbounceshotdebris_3798[1] = {&anim_effectbounceshotdebris_3798_0};
static Animations anim_effectbounceshotdebris_3798 = {1, &anim_array_effectbounceshotdebris_3798[0]};
static bool anim_effectbounceshotdebris_3798_initialized;
class EffectBounceShotDebris_3798 : public Active
{
public:
    EffectBounceShotDebris_3798(int x, int y) : Active(x, y, EffectBounceShotDebris_3798_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_BounceShotDebris", 23);
#endif
        this->animations = &anim_effectbounceshotdebris_3798;
        if (!anim_effectbounceshotdebris_3798_initialized) {
            anim_effectbounceshotdebris_3798_initialized = true;
            images_effectbounceshotdebris_3798_0_0[0] = get_internal_image(15332);
            images_effectbounceshotdebris_3798_0_0[1] = get_internal_image(15333);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(pick_random(8, 3, 4, 5, 6, 10, 11, 12, 13));
        set_direction(pick_random(8, 3, 4, 5, 6, 10, 11, 12, 13));
        movements[0] = new PinballMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movements[0])->set_max_speed(50);
        ((PinballMovement*)movements[0])->set_deceleration(0);
        ((PinballMovement*)movements[0])->set_gravity(25);
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_effectbounceshotdebris_3798(int x, int y)
{
    return new (Active::pool.create()) EffectBounceShotDebris_3798(x, y);
}
static Image* images_bossreflect_3799_0_0[1];
static Direction direction_bossreflect_3799_0_0 = {0, 100, 100, 0, -1, images_bossreflect_3799_0_0, 1};
static Animation anim_bossreflect_3799_0 = {&direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, NULL, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0, &direction_bossreflect_3799_0_0};
static Image* images_bossreflect_3799_2_0[6];
static Direction direction_bossreflect_3799_2_0 = {0, 50, 50, 4, -1, images_bossreflect_3799_2_0, 6};
static Image* images_bossreflect_3799_2_16[6];
static Direction direction_bossreflect_3799_2_16 = {16, 50, 50, 4, -1, images_bossreflect_3799_2_16, 6};
static Animation anim_bossreflect_3799_2 = {&direction_bossreflect_3799_2_0, &direction_bossreflect_3799_2_0, &direction_bossreflect_3799_2_0, &direction_bossreflect_3799_2_0, &direction_bossreflect_3799_2_0, &direction_bossreflect_3799_2_0, &direction_bossreflect_3799_2_0, &direction_bossreflect_3799_2_0, NULL, &direction_bossreflect_3799_2_16, &direction_bossreflect_3799_2_16, &direction_bossreflect_3799_2_16, &direction_bossreflect_3799_2_16, &direction_bossreflect_3799_2_16, &direction_bossreflect_3799_2_16, &direction_bossreflect_3799_2_16, &direction_bossreflect_3799_2_16, &direction_bossreflect_3799_2_16, &direction_bossreflect_3799_2_16, &direction_bossreflect_3799_2_16, &direction_bossreflect_3799_2_16, &direction_bossreflect_3799_2_16, &direction_bossreflect_3799_2_16, &direction_bossreflect_3799_2_16, NULL, &direction_bossreflect_3799_2_0, &direction_bossreflect_3799_2_0, &direction_bossreflect_3799_2_0, &direction_bossreflect_3799_2_0, &direction_bossreflect_3799_2_0, &direction_bossreflect_3799_2_0, &direction_bossreflect_3799_2_0};
static Image* images_bossreflect_3799_5_0[6];
static Direction direction_bossreflect_3799_5_0 = {0, 50, 50, 0, 1, images_bossreflect_3799_5_0, 6};
static Image* images_bossreflect_3799_5_16[6];
static Direction direction_bossreflect_3799_5_16 = {16, 50, 50, 0, 1, images_bossreflect_3799_5_16, 6};
static Animation anim_bossreflect_3799_5 = {&direction_bossreflect_3799_5_0, &direction_bossreflect_3799_5_0, &direction_bossreflect_3799_5_0, &direction_bossreflect_3799_5_0, &direction_bossreflect_3799_5_0, &direction_bossreflect_3799_5_0, &direction_bossreflect_3799_5_0, &direction_bossreflect_3799_5_0, NULL, &direction_bossreflect_3799_5_16, &direction_bossreflect_3799_5_16, &direction_bossreflect_3799_5_16, &direction_bossreflect_3799_5_16, &direction_bossreflect_3799_5_16, &direction_bossreflect_3799_5_16, &direction_bossreflect_3799_5_16, &direction_bossreflect_3799_5_16, &direction_bossreflect_3799_5_16, &direction_bossreflect_3799_5_16, &direction_bossreflect_3799_5_16, &direction_bossreflect_3799_5_16, &direction_bossreflect_3799_5_16, &direction_bossreflect_3799_5_16, &direction_bossreflect_3799_5_16, NULL, &direction_bossreflect_3799_5_0, &direction_bossreflect_3799_5_0, &direction_bossreflect_3799_5_0, &direction_bossreflect_3799_5_0, &direction_bossreflect_3799_5_0, &direction_bossreflect_3799_5_0, &direction_bossreflect_3799_5_0};
static Image* images_bossreflect_3799_8_0[6];
static Direction direction_bossreflect_3799_8_0 = {0, 50, 50, 0, 1, images_bossreflect_3799_8_0, 6};
static Image* images_bossreflect_3799_8_16[6];
static Direction direction_bossreflect_3799_8_16 = {16, 50, 50, 0, 1, images_bossreflect_3799_8_16, 6};
static Animation anim_bossreflect_3799_8 = {&direction_bossreflect_3799_8_0, &direction_bossreflect_3799_8_0, &direction_bossreflect_3799_8_0, &direction_bossreflect_3799_8_0, &direction_bossreflect_3799_8_0, &direction_bossreflect_3799_8_0, &direction_bossreflect_3799_8_0, &direction_bossreflect_3799_8_0, NULL, &direction_bossreflect_3799_8_16, &direction_bossreflect_3799_8_16, &direction_bossreflect_3799_8_16, &direction_bossreflect_3799_8_16, &direction_bossreflect_3799_8_16, &direction_bossreflect_3799_8_16, &direction_bossreflect_3799_8_16, &direction_bossreflect_3799_8_16, &direction_bossreflect_3799_8_16, &direction_bossreflect_3799_8_16, &direction_bossreflect_3799_8_16, &direction_bossreflect_3799_8_16, &direction_bossreflect_3799_8_16, &direction_bossreflect_3799_8_16, &direction_bossreflect_3799_8_16, NULL, &direction_bossreflect_3799_8_0, &direction_bossreflect_3799_8_0, &direction_bossreflect_3799_8_0, &direction_bossreflect_3799_8_0, &direction_bossreflect_3799_8_0, &direction_bossreflect_3799_8_0, &direction_bossreflect_3799_8_0};
static Image* images_bossreflect_3799_9_0[1];
static Direction direction_bossreflect_3799_9_0 = {0, 50, 50, 0, -1, images_bossreflect_3799_9_0, 1};
static Animation anim_bossreflect_3799_9 = {&direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, NULL, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0, &direction_bossreflect_3799_9_0};
static Image* images_bossreflect_3799_10_0[6];
static Direction direction_bossreflect_3799_10_0 = {0, 100, 100, 0, 1, images_bossreflect_3799_10_0, 6};
static Animation anim_bossreflect_3799_10 = {&direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, NULL, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0, &direction_bossreflect_3799_10_0};
static Image* images_bossreflect_3799_11_0[9];
static Direction direction_bossreflect_3799_11_0 = {0, 100, 100, 5, -1, images_bossreflect_3799_11_0, 9};
static Image* images_bossreflect_3799_11_16[9];
static Direction direction_bossreflect_3799_11_16 = {16, 100, 100, 5, -1, images_bossreflect_3799_11_16, 9};
static Animation anim_bossreflect_3799_11 = {&direction_bossreflect_3799_11_0, &direction_bossreflect_3799_11_0, &direction_bossreflect_3799_11_0, &direction_bossreflect_3799_11_0, &direction_bossreflect_3799_11_0, &direction_bossreflect_3799_11_0, &direction_bossreflect_3799_11_0, &direction_bossreflect_3799_11_0, NULL, &direction_bossreflect_3799_11_16, &direction_bossreflect_3799_11_16, &direction_bossreflect_3799_11_16, &direction_bossreflect_3799_11_16, &direction_bossreflect_3799_11_16, &direction_bossreflect_3799_11_16, &direction_bossreflect_3799_11_16, &direction_bossreflect_3799_11_16, &direction_bossreflect_3799_11_16, &direction_bossreflect_3799_11_16, &direction_bossreflect_3799_11_16, &direction_bossreflect_3799_11_16, &direction_bossreflect_3799_11_16, &direction_bossreflect_3799_11_16, &direction_bossreflect_3799_11_16, NULL, &direction_bossreflect_3799_11_0, &direction_bossreflect_3799_11_0, &direction_bossreflect_3799_11_0, &direction_bossreflect_3799_11_0, &direction_bossreflect_3799_11_0, &direction_bossreflect_3799_11_0, &direction_bossreflect_3799_11_0};
static Animation * anim_array_bossreflect_3799[12] = {&anim_bossreflect_3799_0, NULL, &anim_bossreflect_3799_2, NULL, NULL, &anim_bossreflect_3799_5, NULL, NULL, &anim_bossreflect_3799_8, &anim_bossreflect_3799_9, &anim_bossreflect_3799_10, &anim_bossreflect_3799_11};
static Animations anim_bossreflect_3799 = {12, &anim_array_bossreflect_3799[0]};
static bool anim_bossreflect_3799_initialized;
class BossReflect_3799 : public Active
{
public:
    BossReflect_3799(int x, int y) : Active(x, y, BossReflect_3799_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Reflect", 12);
#endif
        this->animations = &anim_bossreflect_3799;
        if (!anim_bossreflect_3799_initialized) {
            anim_bossreflect_3799_initialized = true;
            images_bossreflect_3799_0_0[0] = get_internal_image(2123);
            images_bossreflect_3799_2_0[0] = get_internal_image(7282);
            images_bossreflect_3799_2_0[1] = get_internal_image(4546);
            images_bossreflect_3799_2_0[2] = get_internal_image(7284);
            images_bossreflect_3799_2_0[3] = get_internal_image(4406);
            images_bossreflect_3799_2_0[4] = get_internal_image(7297);
            images_bossreflect_3799_2_0[5] = get_internal_image(4408);
            images_bossreflect_3799_2_16[0] = get_internal_image(4410);
            images_bossreflect_3799_2_16[1] = get_internal_image(7285);
            images_bossreflect_3799_2_16[2] = get_internal_image(7288);
            images_bossreflect_3799_2_16[3] = get_internal_image(7289);
            images_bossreflect_3799_2_16[4] = get_internal_image(7296);
            images_bossreflect_3799_2_16[5] = get_internal_image(7290);
            images_bossreflect_3799_5_0[0] = get_internal_image(12092);
            images_bossreflect_3799_5_0[1] = get_internal_image(12095);
            images_bossreflect_3799_5_0[2] = get_internal_image(12090);
            images_bossreflect_3799_5_0[3] = get_internal_image(12091);
            images_bossreflect_3799_5_0[4] = get_internal_image(12093);
            images_bossreflect_3799_5_0[5] = get_internal_image(12094);
            images_bossreflect_3799_5_16[0] = get_internal_image(12089);
            images_bossreflect_3799_5_16[1] = get_internal_image(12096);
            images_bossreflect_3799_5_16[2] = get_internal_image(12097);
            images_bossreflect_3799_5_16[3] = get_internal_image(12098);
            images_bossreflect_3799_5_16[4] = get_internal_image(12099);
            images_bossreflect_3799_5_16[5] = get_internal_image(12100);
            images_bossreflect_3799_8_0[0] = get_internal_image(4469);
            images_bossreflect_3799_8_0[1] = get_internal_image(11505);
            images_bossreflect_3799_8_0[2] = get_internal_image(11506);
            images_bossreflect_3799_8_0[3] = get_internal_image(11504);
            images_bossreflect_3799_8_0[4] = get_internal_image(4537);
            images_bossreflect_3799_8_0[5] = get_internal_image(4668);
            images_bossreflect_3799_8_16[0] = get_internal_image(4533);
            images_bossreflect_3799_8_16[1] = get_internal_image(11507);
            images_bossreflect_3799_8_16[2] = get_internal_image(11508);
            images_bossreflect_3799_8_16[3] = get_internal_image(11509);
            images_bossreflect_3799_8_16[4] = get_internal_image(4664);
            images_bossreflect_3799_8_16[5] = get_internal_image(4666);
            images_bossreflect_3799_9_0[0] = get_internal_image(8530);
            images_bossreflect_3799_10_0[0] = get_internal_image(7733);
            images_bossreflect_3799_10_0[1] = get_internal_image(8332);
            images_bossreflect_3799_10_0[2] = get_internal_image(8336);
            images_bossreflect_3799_10_0[3] = get_internal_image(8337);
            images_bossreflect_3799_10_0[4] = get_internal_image(8338);
            images_bossreflect_3799_10_0[5] = get_internal_image(8339);
            images_bossreflect_3799_11_0[0] = get_internal_image(15308);
            images_bossreflect_3799_11_0[1] = get_internal_image(15309);
            images_bossreflect_3799_11_0[2] = get_internal_image(15310);
            images_bossreflect_3799_11_0[3] = get_internal_image(15311);
            images_bossreflect_3799_11_0[4] = get_internal_image(15312);
            images_bossreflect_3799_11_0[5] = get_internal_image(15313);
            images_bossreflect_3799_11_0[6] = get_internal_image(15314);
            images_bossreflect_3799_11_0[7] = get_internal_image(15315);
            images_bossreflect_3799_11_0[8] = get_internal_image(15316);
            images_bossreflect_3799_11_16[0] = get_internal_image(15317);
            images_bossreflect_3799_11_16[1] = get_internal_image(15318);
            images_bossreflect_3799_11_16[2] = get_internal_image(15319);
            images_bossreflect_3799_11_16[3] = get_internal_image(15320);
            images_bossreflect_3799_11_16[4] = get_internal_image(15321);
            images_bossreflect_3799_11_16[5] = get_internal_image(15322);
            images_bossreflect_3799_11_16[6] = get_internal_image(15323);
            images_bossreflect_3799_11_16[7] = get_internal_image(15324);
            images_bossreflect_3799_11_16[8] = get_internal_image(15325);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
        alterables->values.set(7, 5);
    }
};
FrameObject * create_bossreflect_3799(int x, int y)
{
    return new (Active::pool.create()) BossReflect_3799(x, y);
}
class FDPlateGlass_3800 : public Backdrop
{
public:
    FDPlateGlass_3800(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_PlateGlass", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_PLATEGLASS
        manager.frame->back_instances[BACK_ID_FD_PLATEGLASS].push_back(this);
#endif
        image = get_internal_image(11546);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdplateglass_3800(int x, int y)
{
    return new (Backdrop::pool.create()) FDPlateGlass_3800(x, y);
}
class FDPowerCore2_3801 : public Backdrop
{
public:
    FDPowerCore2_3801(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_PowerCore 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_POWERCORE_2
        manager.frame->back_instances[BACK_ID_FD_POWERCORE_2].push_back(this);
#endif
        image = get_internal_image(15241);
        width = image->width;
        height = image->height;
        set_shader(Render::ADDITIVE);
    }
};
FrameObject * create_fdpowercore2_3801(int x, int y)
{
    return new (Backdrop::pool.create()) FDPowerCore2_3801(x, y);
}
class FDPowerCore3_3802 : public Backdrop
{
public:
    FDPowerCore3_3802(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_PowerCore 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_POWERCORE_3
        manager.frame->back_instances[BACK_ID_FD_POWERCORE_3].push_back(this);
#endif
        image = get_internal_image(15240);
        width = image->width;
        height = image->height;
        set_shader(Render::ADDITIVE);
    }
};
FrameObject * create_fdpowercore3_3802(int x, int y)
{
    return new (Backdrop::pool.create()) FDPowerCore3_3802(x, y);
}
class FDPowerCore1_3803 : public Backdrop
{
public:
    FDPowerCore1_3803(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_PowerCore 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_POWERCORE_1
        manager.frame->back_instances[BACK_ID_FD_POWERCORE_1].push_back(this);
#endif
        image = get_internal_image(15260);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdpowercore1_3803(int x, int y)
{
    return new (Backdrop::pool.create()) FDPowerCore1_3803(x, y);
}
class FDCoreTerminal_3804 : public Backdrop
{
public:
    FDCoreTerminal_3804(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreTerminal", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORETERMINAL
        manager.frame->back_instances[BACK_ID_FD_CORETERMINAL].push_back(this);
#endif
        image = get_internal_image(15248);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcoreterminal_3804(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreTerminal_3804(x, y);
}
static Image* images_kingdomstone_3805_0_0[3];
static Direction direction_kingdomstone_3805_0_0 = {0, 14, 14, 0, -1, images_kingdomstone_3805_0_0, 3};
static Animation anim_kingdomstone_3805_0 = {&direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, NULL, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0, &direction_kingdomstone_3805_0_0};
static Animation * anim_array_kingdomstone_3805[1] = {&anim_kingdomstone_3805_0};
static Animations anim_kingdomstone_3805 = {1, &anim_array_kingdomstone_3805[0]};
static bool anim_kingdomstone_3805_initialized;
class KingdomStone_3805 : public Active
{
public:
    KingdomStone_3805(int x, int y) : Active(x, y, KingdomStone_3805_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Kingdom Stone", 13);
#endif
        this->animations = &anim_kingdomstone_3805;
        if (!anim_kingdomstone_3805_initialized) {
            anim_kingdomstone_3805_initialized = true;
            images_kingdomstone_3805_0_0[0] = get_internal_image(1620);
            images_kingdomstone_3805_0_0[1] = get_internal_image(493);
            images_kingdomstone_3805_0_0[2] = get_internal_image(641);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_kingdomstone_3805(int x, int y)
{
    return new (Active::pool.create()) KingdomStone_3805(x, y);
}
static Image* images_computerterminal_3806_0_0[4];
static Direction direction_computerterminal_3806_0_0 = {0, 16, 16, 0, -1, images_computerterminal_3806_0_0, 4};
static Image* images_computerterminal_3806_0_1[1];
static Direction direction_computerterminal_3806_0_1 = {1, 50, 50, 0, 1, images_computerterminal_3806_0_1, 1};
static Animation anim_computerterminal_3806_0 = {&direction_computerterminal_3806_0_0, &direction_computerterminal_3806_0_1, &direction_computerterminal_3806_0_1, &direction_computerterminal_3806_0_1, &direction_computerterminal_3806_0_1, &direction_computerterminal_3806_0_1, &direction_computerterminal_3806_0_1, &direction_computerterminal_3806_0_1, &direction_computerterminal_3806_0_1, &direction_computerterminal_3806_0_1, &direction_computerterminal_3806_0_1, &direction_computerterminal_3806_0_1, &direction_computerterminal_3806_0_1, &direction_computerterminal_3806_0_1, &direction_computerterminal_3806_0_1, &direction_computerterminal_3806_0_1, &direction_computerterminal_3806_0_1, &direction_computerterminal_3806_0_0, &direction_computerterminal_3806_0_0, &direction_computerterminal_3806_0_0, &direction_computerterminal_3806_0_0, &direction_computerterminal_3806_0_0, &direction_computerterminal_3806_0_0, &direction_computerterminal_3806_0_0, &direction_computerterminal_3806_0_0, &direction_computerterminal_3806_0_0, &direction_computerterminal_3806_0_0, &direction_computerterminal_3806_0_0, &direction_computerterminal_3806_0_0, &direction_computerterminal_3806_0_0, &direction_computerterminal_3806_0_0, &direction_computerterminal_3806_0_0};
static Animation * anim_array_computerterminal_3806[1] = {&anim_computerterminal_3806_0};
static Animations anim_computerterminal_3806 = {1, &anim_array_computerterminal_3806[0]};
static bool anim_computerterminal_3806_initialized;
class ComputerTerminal_3806 : public Active
{
public:
    ComputerTerminal_3806(int x, int y) : Active(x, y, ComputerTerminal_3806_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ComputerTerminal", 16);
#endif
        this->animations = &anim_computerterminal_3806;
        if (!anim_computerterminal_3806_initialized) {
            anim_computerterminal_3806_initialized = true;
            images_computerterminal_3806_0_0[0] = get_internal_image(15216);
            images_computerterminal_3806_0_0[1] = get_internal_image(15214);
            images_computerterminal_3806_0_0[2] = get_internal_image(15228);
            images_computerterminal_3806_0_0[3] = get_internal_image(15229);
            images_computerterminal_3806_0_1[0] = get_internal_image(3004);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_computerterminal_3806(int x, int y)
{
    return new (Active::pool.create()) ComputerTerminal_3806(x, y);
}
static Image* images_computerterminal3_3807_0_0[1];
static Direction direction_computerterminal3_3807_0_0 = {0, 50, 50, 0, 1, images_computerterminal3_3807_0_0, 1};
static Animation anim_computerterminal3_3807_0 = {&direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, NULL, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0, &direction_computerterminal3_3807_0_0};
static Animation * anim_array_computerterminal3_3807[1] = {&anim_computerterminal3_3807_0};
static Animations anim_computerterminal3_3807 = {1, &anim_array_computerterminal3_3807[0]};
static bool anim_computerterminal3_3807_initialized;
class ComputerTerminal3_3807 : public Active
{
public:
    ComputerTerminal3_3807(int x, int y) : Active(x, y, ComputerTerminal3_3807_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ComputerTerminal 3", 18);
#endif
        this->animations = &anim_computerterminal3_3807;
        if (!anim_computerterminal3_3807_initialized) {
            anim_computerterminal3_3807_initialized = true;
            images_computerterminal3_3807_0_0[0] = get_internal_image(8053);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_computerterminal3_3807(int x, int y)
{
    return new (Active::pool.create()) ComputerTerminal3_3807(x, y);
}
static Image* images_computerterminal2_3808_0_0[5];
static Direction direction_computerterminal2_3808_0_0 = {0, 16, 16, 0, -1, images_computerterminal2_3808_0_0, 5};
static Animation anim_computerterminal2_3808_0 = {&direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, NULL, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0, &direction_computerterminal2_3808_0_0};
static Animation * anim_array_computerterminal2_3808[1] = {&anim_computerterminal2_3808_0};
static Animations anim_computerterminal2_3808 = {1, &anim_array_computerterminal2_3808[0]};
static bool anim_computerterminal2_3808_initialized;
class ComputerTerminal2_3808 : public Active
{
public:
    ComputerTerminal2_3808(int x, int y) : Active(x, y, ComputerTerminal2_3808_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ComputerTerminal 2", 18);
#endif
        this->animations = &anim_computerterminal2_3808;
        if (!anim_computerterminal2_3808_initialized) {
            anim_computerterminal2_3808_initialized = true;
            images_computerterminal2_3808_0_0[0] = get_internal_image(15254);
            images_computerterminal2_3808_0_0[1] = get_internal_image(15256);
            images_computerterminal2_3808_0_0[2] = get_internal_image(15257);
            images_computerterminal2_3808_0_0[3] = get_internal_image(15258);
            images_computerterminal2_3808_0_0[4] = get_internal_image(15259);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_computerterminal2_3808(int x, int y)
{
    return new (Active::pool.create()) ComputerTerminal2_3808(x, y);
}
class FDHandlebar_3809 : public Backdrop
{
public:
    FDHandlebar_3809(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Handlebar", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANDLEBAR
        manager.frame->back_instances[BACK_ID_FD_HANDLEBAR].push_back(this);
#endif
        image = get_internal_image(11678);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdhandlebar_3809(int x, int y)
{
    return new (Backdrop::pool.create()) FDHandlebar_3809(x, y);
}
class DialogData_3810 : public Text
{
public:
    DialogData_3810(int x, int y) : Text(x, y, DialogData_3810_type)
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
        add_line(std::string("05 00 to_03_14 According to our scans, the Kingdom Stone has enough energy to double the size of his army.", 106));
        add_line(std::string("05 00 to_03_15 If he gets it... he'll be unstoppable.", 53));
        add_line(std::string("12 00 br_11_01 Remove the device.", 33));
        add_line(std::string("12 00 br_11_02 I won't ask you again.", 37));
        add_line(std::string("12 00 br_11_03 Throw it to me.", 30));
        add_line(std::string("12 00 br_11_04 Just like I said... right in harm's way.", 55));
        create_alterables();
    }
};
FrameObject * create_dialogdata_3810(int x, int y)
{
    return new (Text::pool.create()) DialogData_3810(x, y);
}
static Image* images_bossmmillafootback_3811_0_0[1];
static Direction direction_bossmmillafootback_3811_0_0 = {0, 50, 50, 0, 1, images_bossmmillafootback_3811_0_0, 1};
static Image* images_bossmmillafootback_3811_0_1[1];
static Direction direction_bossmmillafootback_3811_0_1 = {1, 50, 50, 0, 1, images_bossmmillafootback_3811_0_1, 1};
static Image* images_bossmmillafootback_3811_0_16[1];
static Direction direction_bossmmillafootback_3811_0_16 = {16, 50, 50, 0, 1, images_bossmmillafootback_3811_0_16, 1};
static Image* images_bossmmillafootback_3811_0_17[1];
static Direction direction_bossmmillafootback_3811_0_17 = {17, 50, 50, 0, 1, images_bossmmillafootback_3811_0_17, 1};
static Animation anim_bossmmillafootback_3811_0 = {&direction_bossmmillafootback_3811_0_0, &direction_bossmmillafootback_3811_0_1, &direction_bossmmillafootback_3811_0_1, &direction_bossmmillafootback_3811_0_1, &direction_bossmmillafootback_3811_0_1, &direction_bossmmillafootback_3811_0_1, &direction_bossmmillafootback_3811_0_1, &direction_bossmmillafootback_3811_0_1, &direction_bossmmillafootback_3811_0_1, &direction_bossmmillafootback_3811_0_16, &direction_bossmmillafootback_3811_0_16, &direction_bossmmillafootback_3811_0_16, &direction_bossmmillafootback_3811_0_16, &direction_bossmmillafootback_3811_0_16, &direction_bossmmillafootback_3811_0_16, &direction_bossmmillafootback_3811_0_16, &direction_bossmmillafootback_3811_0_16, &direction_bossmmillafootback_3811_0_17, &direction_bossmmillafootback_3811_0_17, &direction_bossmmillafootback_3811_0_17, &direction_bossmmillafootback_3811_0_17, &direction_bossmmillafootback_3811_0_17, &direction_bossmmillafootback_3811_0_17, &direction_bossmmillafootback_3811_0_17, &direction_bossmmillafootback_3811_0_17, &direction_bossmmillafootback_3811_0_0, &direction_bossmmillafootback_3811_0_0, &direction_bossmmillafootback_3811_0_0, &direction_bossmmillafootback_3811_0_0, &direction_bossmmillafootback_3811_0_0, &direction_bossmmillafootback_3811_0_0, &direction_bossmmillafootback_3811_0_0};
static Animation * anim_array_bossmmillafootback_3811[1] = {&anim_bossmmillafootback_3811_0};
static Animations anim_bossmmillafootback_3811 = {1, &anim_array_bossmmillafootback_3811[0]};
static bool anim_bossmmillafootback_3811_initialized;
class BossMMillaFootBack_3811 : public Active
{
public:
    BossMMillaFootBack_3811(int x, int y) : Active(x, y, BossMMillaFootBack_3811_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaFootBack", 19);
#endif
        this->animations = &anim_bossmmillafootback_3811;
        if (!anim_bossmmillafootback_3811_initialized) {
            anim_bossmmillafootback_3811_initialized = true;
            images_bossmmillafootback_3811_0_0[0] = get_internal_image(15226);
            images_bossmmillafootback_3811_0_1[0] = get_internal_image(15235);
            images_bossmmillafootback_3811_0_16[0] = get_internal_image(15236);
            images_bossmmillafootback_3811_0_17[0] = get_internal_image(15238);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillafootback_3811(int x, int y)
{
    return new (Active::pool.create()) BossMMillaFootBack_3811(x, y);
}
static Image* images_bossmmillaarmback_3812_0_0[1];
static Direction direction_bossmmillaarmback_3812_0_0 = {0, 50, 50, 0, 1, images_bossmmillaarmback_3812_0_0, 1};
static Image* images_bossmmillaarmback_3812_0_1[1];
static Direction direction_bossmmillaarmback_3812_0_1 = {1, 50, 50, 0, 1, images_bossmmillaarmback_3812_0_1, 1};
static Image* images_bossmmillaarmback_3812_0_16[1];
static Direction direction_bossmmillaarmback_3812_0_16 = {16, 50, 50, 0, 1, images_bossmmillaarmback_3812_0_16, 1};
static Image* images_bossmmillaarmback_3812_0_17[1];
static Direction direction_bossmmillaarmback_3812_0_17 = {17, 50, 50, 0, 1, images_bossmmillaarmback_3812_0_17, 1};
static Animation anim_bossmmillaarmback_3812_0 = {&direction_bossmmillaarmback_3812_0_0, &direction_bossmmillaarmback_3812_0_1, &direction_bossmmillaarmback_3812_0_1, &direction_bossmmillaarmback_3812_0_1, &direction_bossmmillaarmback_3812_0_1, &direction_bossmmillaarmback_3812_0_1, &direction_bossmmillaarmback_3812_0_1, &direction_bossmmillaarmback_3812_0_1, &direction_bossmmillaarmback_3812_0_1, &direction_bossmmillaarmback_3812_0_16, &direction_bossmmillaarmback_3812_0_16, &direction_bossmmillaarmback_3812_0_16, &direction_bossmmillaarmback_3812_0_16, &direction_bossmmillaarmback_3812_0_16, &direction_bossmmillaarmback_3812_0_16, &direction_bossmmillaarmback_3812_0_16, &direction_bossmmillaarmback_3812_0_16, &direction_bossmmillaarmback_3812_0_17, &direction_bossmmillaarmback_3812_0_17, &direction_bossmmillaarmback_3812_0_17, &direction_bossmmillaarmback_3812_0_17, &direction_bossmmillaarmback_3812_0_17, &direction_bossmmillaarmback_3812_0_17, &direction_bossmmillaarmback_3812_0_17, &direction_bossmmillaarmback_3812_0_17, &direction_bossmmillaarmback_3812_0_0, &direction_bossmmillaarmback_3812_0_0, &direction_bossmmillaarmback_3812_0_0, &direction_bossmmillaarmback_3812_0_0, &direction_bossmmillaarmback_3812_0_0, &direction_bossmmillaarmback_3812_0_0, &direction_bossmmillaarmback_3812_0_0};
static Animation * anim_array_bossmmillaarmback_3812[1] = {&anim_bossmmillaarmback_3812_0};
static Animations anim_bossmmillaarmback_3812 = {1, &anim_array_bossmmillaarmback_3812[0]};
static bool anim_bossmmillaarmback_3812_initialized;
class BossMMillaArmBack_3812 : public Active
{
public:
    BossMMillaArmBack_3812(int x, int y) : Active(x, y, BossMMillaArmBack_3812_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaArmBack", 18);
#endif
        this->animations = &anim_bossmmillaarmback_3812;
        if (!anim_bossmmillaarmback_3812_initialized) {
            anim_bossmmillaarmback_3812_initialized = true;
            images_bossmmillaarmback_3812_0_0[0] = get_internal_image(15242);
            images_bossmmillaarmback_3812_0_1[0] = get_internal_image(15243);
            images_bossmmillaarmback_3812_0_16[0] = get_internal_image(15244);
            images_bossmmillaarmback_3812_0_17[0] = get_internal_image(15245);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillaarmback_3812(int x, int y)
{
    return new (Active::pool.create()) BossMMillaArmBack_3812(x, y);
}
static Image* images_bossmmillapawback_3813_0_0[1];
static Direction direction_bossmmillapawback_3813_0_0 = {0, 0, 0, 0, 1, images_bossmmillapawback_3813_0_0, 1};
static Image* images_bossmmillapawback_3813_0_1[1];
static Direction direction_bossmmillapawback_3813_0_1 = {1, 0, 0, 0, 1, images_bossmmillapawback_3813_0_1, 1};
static Image* images_bossmmillapawback_3813_0_16[1];
static Direction direction_bossmmillapawback_3813_0_16 = {16, 0, 0, 0, 1, images_bossmmillapawback_3813_0_16, 1};
static Image* images_bossmmillapawback_3813_0_17[1];
static Direction direction_bossmmillapawback_3813_0_17 = {17, 0, 0, 0, 1, images_bossmmillapawback_3813_0_17, 1};
static Animation anim_bossmmillapawback_3813_0 = {&direction_bossmmillapawback_3813_0_0, &direction_bossmmillapawback_3813_0_1, &direction_bossmmillapawback_3813_0_1, &direction_bossmmillapawback_3813_0_1, &direction_bossmmillapawback_3813_0_1, &direction_bossmmillapawback_3813_0_1, &direction_bossmmillapawback_3813_0_1, &direction_bossmmillapawback_3813_0_1, &direction_bossmmillapawback_3813_0_1, &direction_bossmmillapawback_3813_0_16, &direction_bossmmillapawback_3813_0_16, &direction_bossmmillapawback_3813_0_16, &direction_bossmmillapawback_3813_0_16, &direction_bossmmillapawback_3813_0_16, &direction_bossmmillapawback_3813_0_16, &direction_bossmmillapawback_3813_0_16, &direction_bossmmillapawback_3813_0_16, &direction_bossmmillapawback_3813_0_17, &direction_bossmmillapawback_3813_0_17, &direction_bossmmillapawback_3813_0_17, &direction_bossmmillapawback_3813_0_17, &direction_bossmmillapawback_3813_0_17, &direction_bossmmillapawback_3813_0_17, &direction_bossmmillapawback_3813_0_17, &direction_bossmmillapawback_3813_0_17, &direction_bossmmillapawback_3813_0_0, &direction_bossmmillapawback_3813_0_0, &direction_bossmmillapawback_3813_0_0, &direction_bossmmillapawback_3813_0_0, &direction_bossmmillapawback_3813_0_0, &direction_bossmmillapawback_3813_0_0, &direction_bossmmillapawback_3813_0_0};
static Animation * anim_array_bossmmillapawback_3813[1] = {&anim_bossmmillapawback_3813_0};
static Animations anim_bossmmillapawback_3813 = {1, &anim_array_bossmmillapawback_3813[0]};
static bool anim_bossmmillapawback_3813_initialized;
class BossMMillaPawBack_3813 : public Active
{
public:
    BossMMillaPawBack_3813(int x, int y) : Active(x, y, BossMMillaPawBack_3813_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaPawBack", 18);
#endif
        this->animations = &anim_bossmmillapawback_3813;
        if (!anim_bossmmillapawback_3813_initialized) {
            anim_bossmmillapawback_3813_initialized = true;
            images_bossmmillapawback_3813_0_0[0] = get_internal_image(15246);
            images_bossmmillapawback_3813_0_1[0] = get_internal_image(15247);
            images_bossmmillapawback_3813_0_16[0] = get_internal_image(15249);
            images_bossmmillapawback_3813_0_17[0] = get_internal_image(15250);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillapawback_3813(int x, int y)
{
    return new (Active::pool.create()) BossMMillaPawBack_3813(x, y);
}
static Image* images_bossmmillaearback_3814_0_0[1];
static Direction direction_bossmmillaearback_3814_0_0 = {0, 50, 50, 0, 1, images_bossmmillaearback_3814_0_0, 1};
static Image* images_bossmmillaearback_3814_0_16[1];
static Direction direction_bossmmillaearback_3814_0_16 = {16, 50, 50, 0, 1, images_bossmmillaearback_3814_0_16, 1};
static Animation anim_bossmmillaearback_3814_0 = {&direction_bossmmillaearback_3814_0_0, &direction_bossmmillaearback_3814_0_0, &direction_bossmmillaearback_3814_0_0, &direction_bossmmillaearback_3814_0_0, &direction_bossmmillaearback_3814_0_0, &direction_bossmmillaearback_3814_0_0, &direction_bossmmillaearback_3814_0_0, &direction_bossmmillaearback_3814_0_0, NULL, &direction_bossmmillaearback_3814_0_16, &direction_bossmmillaearback_3814_0_16, &direction_bossmmillaearback_3814_0_16, &direction_bossmmillaearback_3814_0_16, &direction_bossmmillaearback_3814_0_16, &direction_bossmmillaearback_3814_0_16, &direction_bossmmillaearback_3814_0_16, &direction_bossmmillaearback_3814_0_16, &direction_bossmmillaearback_3814_0_16, &direction_bossmmillaearback_3814_0_16, &direction_bossmmillaearback_3814_0_16, &direction_bossmmillaearback_3814_0_16, &direction_bossmmillaearback_3814_0_16, &direction_bossmmillaearback_3814_0_16, &direction_bossmmillaearback_3814_0_16, NULL, &direction_bossmmillaearback_3814_0_0, &direction_bossmmillaearback_3814_0_0, &direction_bossmmillaearback_3814_0_0, &direction_bossmmillaearback_3814_0_0, &direction_bossmmillaearback_3814_0_0, &direction_bossmmillaearback_3814_0_0, &direction_bossmmillaearback_3814_0_0};
static Animation * anim_array_bossmmillaearback_3814[1] = {&anim_bossmmillaearback_3814_0};
static Animations anim_bossmmillaearback_3814 = {1, &anim_array_bossmmillaearback_3814[0]};
static bool anim_bossmmillaearback_3814_initialized;
class BossMMillaEarBack_3814 : public Active
{
public:
    BossMMillaEarBack_3814(int x, int y) : Active(x, y, BossMMillaEarBack_3814_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaEarBack", 18);
#endif
        this->animations = &anim_bossmmillaearback_3814;
        if (!anim_bossmmillaearback_3814_initialized) {
            anim_bossmmillaearback_3814_initialized = true;
            images_bossmmillaearback_3814_0_0[0] = get_internal_image(15251);
            images_bossmmillaearback_3814_0_16[0] = get_internal_image(15252);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillaearback_3814(int x, int y)
{
    return new (Active::pool.create()) BossMMillaEarBack_3814(x, y);
}
static Image* images_bossmmillatail_3815_0_0[1];
static Direction direction_bossmmillatail_3815_0_0 = {0, 50, 50, 0, 1, images_bossmmillatail_3815_0_0, 1};
static Image* images_bossmmillatail_3815_0_1[1];
static Direction direction_bossmmillatail_3815_0_1 = {1, 50, 50, 0, 1, images_bossmmillatail_3815_0_1, 1};
static Image* images_bossmmillatail_3815_0_16[1];
static Direction direction_bossmmillatail_3815_0_16 = {16, 50, 50, 0, 1, images_bossmmillatail_3815_0_16, 1};
static Image* images_bossmmillatail_3815_0_17[1];
static Direction direction_bossmmillatail_3815_0_17 = {17, 50, 50, 0, 1, images_bossmmillatail_3815_0_17, 1};
static Animation anim_bossmmillatail_3815_0 = {&direction_bossmmillatail_3815_0_0, &direction_bossmmillatail_3815_0_1, &direction_bossmmillatail_3815_0_1, &direction_bossmmillatail_3815_0_1, &direction_bossmmillatail_3815_0_1, &direction_bossmmillatail_3815_0_1, &direction_bossmmillatail_3815_0_1, &direction_bossmmillatail_3815_0_1, &direction_bossmmillatail_3815_0_1, &direction_bossmmillatail_3815_0_16, &direction_bossmmillatail_3815_0_16, &direction_bossmmillatail_3815_0_16, &direction_bossmmillatail_3815_0_16, &direction_bossmmillatail_3815_0_16, &direction_bossmmillatail_3815_0_16, &direction_bossmmillatail_3815_0_16, &direction_bossmmillatail_3815_0_16, &direction_bossmmillatail_3815_0_17, &direction_bossmmillatail_3815_0_17, &direction_bossmmillatail_3815_0_17, &direction_bossmmillatail_3815_0_17, &direction_bossmmillatail_3815_0_17, &direction_bossmmillatail_3815_0_17, &direction_bossmmillatail_3815_0_17, &direction_bossmmillatail_3815_0_17, &direction_bossmmillatail_3815_0_0, &direction_bossmmillatail_3815_0_0, &direction_bossmmillatail_3815_0_0, &direction_bossmmillatail_3815_0_0, &direction_bossmmillatail_3815_0_0, &direction_bossmmillatail_3815_0_0, &direction_bossmmillatail_3815_0_0};
static Animation * anim_array_bossmmillatail_3815[1] = {&anim_bossmmillatail_3815_0};
static Animations anim_bossmmillatail_3815 = {1, &anim_array_bossmmillatail_3815[0]};
static bool anim_bossmmillatail_3815_initialized;
class BossMMillaTail_3815 : public Active
{
public:
    BossMMillaTail_3815(int x, int y) : Active(x, y, BossMMillaTail_3815_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaTail", 15);
#endif
        this->animations = &anim_bossmmillatail_3815;
        if (!anim_bossmmillatail_3815_initialized) {
            anim_bossmmillatail_3815_initialized = true;
            images_bossmmillatail_3815_0_0[0] = get_internal_image(15253);
            images_bossmmillatail_3815_0_1[0] = get_internal_image(15255);
            images_bossmmillatail_3815_0_16[0] = get_internal_image(15261);
            images_bossmmillatail_3815_0_17[0] = get_internal_image(15262);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillatail_3815(int x, int y)
{
    return new (Active::pool.create()) BossMMillaTail_3815(x, y);
}
static Image* images_bossmmillabody_3816_0_0[1];
static Direction direction_bossmmillabody_3816_0_0 = {0, 50, 50, 0, 1, images_bossmmillabody_3816_0_0, 1};
static Image* images_bossmmillabody_3816_0_1[1];
static Direction direction_bossmmillabody_3816_0_1 = {1, 50, 50, 0, 1, images_bossmmillabody_3816_0_1, 1};
static Image* images_bossmmillabody_3816_0_16[1];
static Direction direction_bossmmillabody_3816_0_16 = {16, 50, 50, 0, 1, images_bossmmillabody_3816_0_16, 1};
static Image* images_bossmmillabody_3816_0_17[1];
static Direction direction_bossmmillabody_3816_0_17 = {17, 50, 50, 0, 1, images_bossmmillabody_3816_0_17, 1};
static Animation anim_bossmmillabody_3816_0 = {&direction_bossmmillabody_3816_0_0, &direction_bossmmillabody_3816_0_1, &direction_bossmmillabody_3816_0_1, &direction_bossmmillabody_3816_0_1, &direction_bossmmillabody_3816_0_1, &direction_bossmmillabody_3816_0_1, &direction_bossmmillabody_3816_0_1, &direction_bossmmillabody_3816_0_1, &direction_bossmmillabody_3816_0_1, &direction_bossmmillabody_3816_0_16, &direction_bossmmillabody_3816_0_16, &direction_bossmmillabody_3816_0_16, &direction_bossmmillabody_3816_0_16, &direction_bossmmillabody_3816_0_16, &direction_bossmmillabody_3816_0_16, &direction_bossmmillabody_3816_0_16, &direction_bossmmillabody_3816_0_16, &direction_bossmmillabody_3816_0_17, &direction_bossmmillabody_3816_0_17, &direction_bossmmillabody_3816_0_17, &direction_bossmmillabody_3816_0_17, &direction_bossmmillabody_3816_0_17, &direction_bossmmillabody_3816_0_17, &direction_bossmmillabody_3816_0_17, &direction_bossmmillabody_3816_0_17, &direction_bossmmillabody_3816_0_0, &direction_bossmmillabody_3816_0_0, &direction_bossmmillabody_3816_0_0, &direction_bossmmillabody_3816_0_0, &direction_bossmmillabody_3816_0_0, &direction_bossmmillabody_3816_0_0, &direction_bossmmillabody_3816_0_0};
static Animation * anim_array_bossmmillabody_3816[1] = {&anim_bossmmillabody_3816_0};
static Animations anim_bossmmillabody_3816 = {1, &anim_array_bossmmillabody_3816[0]};
static bool anim_bossmmillabody_3816_initialized;
class BossMMillaBody_3816 : public Active
{
public:
    BossMMillaBody_3816(int x, int y) : Active(x, y, BossMMillaBody_3816_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaBody", 15);
#endif
        this->animations = &anim_bossmmillabody_3816;
        if (!anim_bossmmillabody_3816_initialized) {
            anim_bossmmillabody_3816_initialized = true;
            images_bossmmillabody_3816_0_0[0] = get_internal_image(15263);
            images_bossmmillabody_3816_0_1[0] = get_internal_image(15264);
            images_bossmmillabody_3816_0_16[0] = get_internal_image(15265);
            images_bossmmillabody_3816_0_17[0] = get_internal_image(15266);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillabody_3816(int x, int y)
{
    return new (Active::pool.create()) BossMMillaBody_3816(x, y);
}
static Image* images_bossmmillaleg_3817_0_0[1];
static Direction direction_bossmmillaleg_3817_0_0 = {0, 50, 50, 0, 1, images_bossmmillaleg_3817_0_0, 1};
static Image* images_bossmmillaleg_3817_0_1[1];
static Direction direction_bossmmillaleg_3817_0_1 = {1, 50, 50, 0, 1, images_bossmmillaleg_3817_0_1, 1};
static Image* images_bossmmillaleg_3817_0_16[1];
static Direction direction_bossmmillaleg_3817_0_16 = {16, 50, 50, 0, 1, images_bossmmillaleg_3817_0_16, 1};
static Image* images_bossmmillaleg_3817_0_17[1];
static Direction direction_bossmmillaleg_3817_0_17 = {17, 50, 50, 0, 1, images_bossmmillaleg_3817_0_17, 1};
static Animation anim_bossmmillaleg_3817_0 = {&direction_bossmmillaleg_3817_0_0, &direction_bossmmillaleg_3817_0_1, &direction_bossmmillaleg_3817_0_1, &direction_bossmmillaleg_3817_0_1, &direction_bossmmillaleg_3817_0_1, &direction_bossmmillaleg_3817_0_1, &direction_bossmmillaleg_3817_0_1, &direction_bossmmillaleg_3817_0_1, &direction_bossmmillaleg_3817_0_1, &direction_bossmmillaleg_3817_0_16, &direction_bossmmillaleg_3817_0_16, &direction_bossmmillaleg_3817_0_16, &direction_bossmmillaleg_3817_0_16, &direction_bossmmillaleg_3817_0_16, &direction_bossmmillaleg_3817_0_16, &direction_bossmmillaleg_3817_0_16, &direction_bossmmillaleg_3817_0_16, &direction_bossmmillaleg_3817_0_17, &direction_bossmmillaleg_3817_0_17, &direction_bossmmillaleg_3817_0_17, &direction_bossmmillaleg_3817_0_17, &direction_bossmmillaleg_3817_0_17, &direction_bossmmillaleg_3817_0_17, &direction_bossmmillaleg_3817_0_17, &direction_bossmmillaleg_3817_0_17, &direction_bossmmillaleg_3817_0_0, &direction_bossmmillaleg_3817_0_0, &direction_bossmmillaleg_3817_0_0, &direction_bossmmillaleg_3817_0_0, &direction_bossmmillaleg_3817_0_0, &direction_bossmmillaleg_3817_0_0, &direction_bossmmillaleg_3817_0_0};
static Animation * anim_array_bossmmillaleg_3817[1] = {&anim_bossmmillaleg_3817_0};
static Animations anim_bossmmillaleg_3817 = {1, &anim_array_bossmmillaleg_3817[0]};
static bool anim_bossmmillaleg_3817_initialized;
class BossMMillaLeg_3817 : public Active
{
public:
    BossMMillaLeg_3817(int x, int y) : Active(x, y, BossMMillaLeg_3817_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaLeg", 14);
#endif
        this->animations = &anim_bossmmillaleg_3817;
        if (!anim_bossmmillaleg_3817_initialized) {
            anim_bossmmillaleg_3817_initialized = true;
            images_bossmmillaleg_3817_0_0[0] = get_internal_image(15253);
            images_bossmmillaleg_3817_0_1[0] = get_internal_image(15255);
            images_bossmmillaleg_3817_0_16[0] = get_internal_image(15261);
            images_bossmmillaleg_3817_0_17[0] = get_internal_image(15262);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillaleg_3817(int x, int y)
{
    return new (Active::pool.create()) BossMMillaLeg_3817(x, y);
}
static Image* images_bossmmillaarmfront_3818_0_0[1];
static Direction direction_bossmmillaarmfront_3818_0_0 = {0, 50, 50, 0, 1, images_bossmmillaarmfront_3818_0_0, 1};
static Image* images_bossmmillaarmfront_3818_0_1[1];
static Direction direction_bossmmillaarmfront_3818_0_1 = {1, 50, 50, 0, 1, images_bossmmillaarmfront_3818_0_1, 1};
static Image* images_bossmmillaarmfront_3818_0_16[1];
static Direction direction_bossmmillaarmfront_3818_0_16 = {16, 50, 50, 0, 1, images_bossmmillaarmfront_3818_0_16, 1};
static Image* images_bossmmillaarmfront_3818_0_17[1];
static Direction direction_bossmmillaarmfront_3818_0_17 = {17, 50, 50, 0, 1, images_bossmmillaarmfront_3818_0_17, 1};
static Animation anim_bossmmillaarmfront_3818_0 = {&direction_bossmmillaarmfront_3818_0_0, &direction_bossmmillaarmfront_3818_0_1, &direction_bossmmillaarmfront_3818_0_1, &direction_bossmmillaarmfront_3818_0_1, &direction_bossmmillaarmfront_3818_0_1, &direction_bossmmillaarmfront_3818_0_1, &direction_bossmmillaarmfront_3818_0_1, &direction_bossmmillaarmfront_3818_0_1, &direction_bossmmillaarmfront_3818_0_1, &direction_bossmmillaarmfront_3818_0_16, &direction_bossmmillaarmfront_3818_0_16, &direction_bossmmillaarmfront_3818_0_16, &direction_bossmmillaarmfront_3818_0_16, &direction_bossmmillaarmfront_3818_0_16, &direction_bossmmillaarmfront_3818_0_16, &direction_bossmmillaarmfront_3818_0_16, &direction_bossmmillaarmfront_3818_0_16, &direction_bossmmillaarmfront_3818_0_17, &direction_bossmmillaarmfront_3818_0_17, &direction_bossmmillaarmfront_3818_0_17, &direction_bossmmillaarmfront_3818_0_17, &direction_bossmmillaarmfront_3818_0_17, &direction_bossmmillaarmfront_3818_0_17, &direction_bossmmillaarmfront_3818_0_17, &direction_bossmmillaarmfront_3818_0_17, &direction_bossmmillaarmfront_3818_0_0, &direction_bossmmillaarmfront_3818_0_0, &direction_bossmmillaarmfront_3818_0_0, &direction_bossmmillaarmfront_3818_0_0, &direction_bossmmillaarmfront_3818_0_0, &direction_bossmmillaarmfront_3818_0_0, &direction_bossmmillaarmfront_3818_0_0};
static Animation * anim_array_bossmmillaarmfront_3818[1] = {&anim_bossmmillaarmfront_3818_0};
static Animations anim_bossmmillaarmfront_3818 = {1, &anim_array_bossmmillaarmfront_3818[0]};
static bool anim_bossmmillaarmfront_3818_initialized;
class BossMMillaArmFront_3818 : public Active
{
public:
    BossMMillaArmFront_3818(int x, int y) : Active(x, y, BossMMillaArmFront_3818_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaArmFront", 19);
#endif
        this->animations = &anim_bossmmillaarmfront_3818;
        if (!anim_bossmmillaarmfront_3818_initialized) {
            anim_bossmmillaarmfront_3818_initialized = true;
            images_bossmmillaarmfront_3818_0_0[0] = get_internal_image(15253);
            images_bossmmillaarmfront_3818_0_1[0] = get_internal_image(15255);
            images_bossmmillaarmfront_3818_0_16[0] = get_internal_image(15261);
            images_bossmmillaarmfront_3818_0_17[0] = get_internal_image(15262);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillaarmfront_3818(int x, int y)
{
    return new (Active::pool.create()) BossMMillaArmFront_3818(x, y);
}
static Image* images_bossmmillafoot_3819_0_0[1];
static Direction direction_bossmmillafoot_3819_0_0 = {0, 50, 50, 0, 1, images_bossmmillafoot_3819_0_0, 1};
static Image* images_bossmmillafoot_3819_0_1[1];
static Direction direction_bossmmillafoot_3819_0_1 = {1, 50, 50, 0, 1, images_bossmmillafoot_3819_0_1, 1};
static Image* images_bossmmillafoot_3819_0_16[1];
static Direction direction_bossmmillafoot_3819_0_16 = {16, 50, 50, 0, 1, images_bossmmillafoot_3819_0_16, 1};
static Image* images_bossmmillafoot_3819_0_17[1];
static Direction direction_bossmmillafoot_3819_0_17 = {17, 50, 50, 0, 1, images_bossmmillafoot_3819_0_17, 1};
static Animation anim_bossmmillafoot_3819_0 = {&direction_bossmmillafoot_3819_0_0, &direction_bossmmillafoot_3819_0_1, &direction_bossmmillafoot_3819_0_1, &direction_bossmmillafoot_3819_0_1, &direction_bossmmillafoot_3819_0_1, &direction_bossmmillafoot_3819_0_1, &direction_bossmmillafoot_3819_0_1, &direction_bossmmillafoot_3819_0_1, &direction_bossmmillafoot_3819_0_1, &direction_bossmmillafoot_3819_0_16, &direction_bossmmillafoot_3819_0_16, &direction_bossmmillafoot_3819_0_16, &direction_bossmmillafoot_3819_0_16, &direction_bossmmillafoot_3819_0_16, &direction_bossmmillafoot_3819_0_16, &direction_bossmmillafoot_3819_0_16, &direction_bossmmillafoot_3819_0_16, &direction_bossmmillafoot_3819_0_17, &direction_bossmmillafoot_3819_0_17, &direction_bossmmillafoot_3819_0_17, &direction_bossmmillafoot_3819_0_17, &direction_bossmmillafoot_3819_0_17, &direction_bossmmillafoot_3819_0_17, &direction_bossmmillafoot_3819_0_17, &direction_bossmmillafoot_3819_0_17, &direction_bossmmillafoot_3819_0_0, &direction_bossmmillafoot_3819_0_0, &direction_bossmmillafoot_3819_0_0, &direction_bossmmillafoot_3819_0_0, &direction_bossmmillafoot_3819_0_0, &direction_bossmmillafoot_3819_0_0, &direction_bossmmillafoot_3819_0_0};
static Animation * anim_array_bossmmillafoot_3819[1] = {&anim_bossmmillafoot_3819_0};
static Animations anim_bossmmillafoot_3819 = {1, &anim_array_bossmmillafoot_3819[0]};
static bool anim_bossmmillafoot_3819_initialized;
class BossMMillaFoot_3819 : public Active
{
public:
    BossMMillaFoot_3819(int x, int y) : Active(x, y, BossMMillaFoot_3819_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaFoot", 15);
#endif
        this->animations = &anim_bossmmillafoot_3819;
        if (!anim_bossmmillafoot_3819_initialized) {
            anim_bossmmillafoot_3819_initialized = true;
            images_bossmmillafoot_3819_0_0[0] = get_internal_image(15267);
            images_bossmmillafoot_3819_0_1[0] = get_internal_image(15268);
            images_bossmmillafoot_3819_0_16[0] = get_internal_image(15269);
            images_bossmmillafoot_3819_0_17[0] = get_internal_image(15270);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillafoot_3819(int x, int y)
{
    return new (Active::pool.create()) BossMMillaFoot_3819(x, y);
}
static Image* images_bossmmillahead_3820_0_0[6];
static Direction direction_bossmmillahead_3820_0_0 = {0, 0, 0, 0, -1, images_bossmmillahead_3820_0_0, 6};
static Image* images_bossmmillahead_3820_0_1[6];
static Direction direction_bossmmillahead_3820_0_1 = {1, 0, 0, 0, -1, images_bossmmillahead_3820_0_1, 6};
static Image* images_bossmmillahead_3820_0_16[6];
static Direction direction_bossmmillahead_3820_0_16 = {16, 0, 0, 0, -1, images_bossmmillahead_3820_0_16, 6};
static Image* images_bossmmillahead_3820_0_17[6];
static Direction direction_bossmmillahead_3820_0_17 = {17, 0, 0, 0, -1, images_bossmmillahead_3820_0_17, 6};
static Image* images_bossmmillahead_3820_0_24[1];
static Direction direction_bossmmillahead_3820_0_24 = {24, 50, 50, 0, 1, images_bossmmillahead_3820_0_24, 1};
static Animation anim_bossmmillahead_3820_0 = {&direction_bossmmillahead_3820_0_0, &direction_bossmmillahead_3820_0_1, &direction_bossmmillahead_3820_0_1, &direction_bossmmillahead_3820_0_1, &direction_bossmmillahead_3820_0_1, &direction_bossmmillahead_3820_0_1, &direction_bossmmillahead_3820_0_1, &direction_bossmmillahead_3820_0_1, &direction_bossmmillahead_3820_0_1, &direction_bossmmillahead_3820_0_16, &direction_bossmmillahead_3820_0_16, &direction_bossmmillahead_3820_0_16, &direction_bossmmillahead_3820_0_16, &direction_bossmmillahead_3820_0_16, &direction_bossmmillahead_3820_0_16, &direction_bossmmillahead_3820_0_16, &direction_bossmmillahead_3820_0_16, &direction_bossmmillahead_3820_0_17, &direction_bossmmillahead_3820_0_17, &direction_bossmmillahead_3820_0_17, &direction_bossmmillahead_3820_0_17, &direction_bossmmillahead_3820_0_24, &direction_bossmmillahead_3820_0_24, &direction_bossmmillahead_3820_0_24, &direction_bossmmillahead_3820_0_24, &direction_bossmmillahead_3820_0_24, &direction_bossmmillahead_3820_0_24, &direction_bossmmillahead_3820_0_24, NULL, &direction_bossmmillahead_3820_0_0, &direction_bossmmillahead_3820_0_0, &direction_bossmmillahead_3820_0_0};
static Image* images_bossmmillahead_3820_7_0[6];
static Direction direction_bossmmillahead_3820_7_0 = {0, 0, 0, 0, -1, images_bossmmillahead_3820_7_0, 6};
static Image* images_bossmmillahead_3820_7_1[6];
static Direction direction_bossmmillahead_3820_7_1 = {1, 0, 0, 0, -1, images_bossmmillahead_3820_7_1, 6};
static Image* images_bossmmillahead_3820_7_16[6];
static Direction direction_bossmmillahead_3820_7_16 = {16, 0, 0, 0, -1, images_bossmmillahead_3820_7_16, 6};
static Image* images_bossmmillahead_3820_7_17[6];
static Direction direction_bossmmillahead_3820_7_17 = {17, 0, 0, 0, -1, images_bossmmillahead_3820_7_17, 6};
static Image* images_bossmmillahead_3820_7_24[1];
static Direction direction_bossmmillahead_3820_7_24 = {24, 50, 50, 0, 1, images_bossmmillahead_3820_7_24, 1};
static Animation anim_bossmmillahead_3820_7 = {&direction_bossmmillahead_3820_7_0, &direction_bossmmillahead_3820_7_1, &direction_bossmmillahead_3820_7_1, &direction_bossmmillahead_3820_7_1, &direction_bossmmillahead_3820_7_1, &direction_bossmmillahead_3820_7_1, &direction_bossmmillahead_3820_7_1, &direction_bossmmillahead_3820_7_1, &direction_bossmmillahead_3820_7_1, &direction_bossmmillahead_3820_7_16, &direction_bossmmillahead_3820_7_16, &direction_bossmmillahead_3820_7_16, &direction_bossmmillahead_3820_7_16, &direction_bossmmillahead_3820_7_16, &direction_bossmmillahead_3820_7_16, &direction_bossmmillahead_3820_7_16, &direction_bossmmillahead_3820_7_16, &direction_bossmmillahead_3820_7_17, &direction_bossmmillahead_3820_7_17, &direction_bossmmillahead_3820_7_17, &direction_bossmmillahead_3820_7_17, &direction_bossmmillahead_3820_7_24, &direction_bossmmillahead_3820_7_24, &direction_bossmmillahead_3820_7_24, &direction_bossmmillahead_3820_7_24, &direction_bossmmillahead_3820_7_24, &direction_bossmmillahead_3820_7_24, &direction_bossmmillahead_3820_7_24, NULL, &direction_bossmmillahead_3820_7_0, &direction_bossmmillahead_3820_7_0, &direction_bossmmillahead_3820_7_0};
static Animation * anim_array_bossmmillahead_3820[8] = {&anim_bossmmillahead_3820_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmmillahead_3820_7};
static Animations anim_bossmmillahead_3820 = {8, &anim_array_bossmmillahead_3820[0]};
static bool anim_bossmmillahead_3820_initialized;
class BossMMillaHead_3820 : public Active
{
public:
    BossMMillaHead_3820(int x, int y) : Active(x, y, BossMMillaHead_3820_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_MMillaHead", 15);
#endif
        this->animations = &anim_bossmmillahead_3820;
        if (!anim_bossmmillahead_3820_initialized) {
            anim_bossmmillahead_3820_initialized = true;
            images_bossmmillahead_3820_0_0[0] = get_internal_image(15271);
            images_bossmmillahead_3820_0_0[1] = get_internal_image(15272);
            images_bossmmillahead_3820_0_0[2] = get_internal_image(15273);
            images_bossmmillahead_3820_0_0[3] = get_internal_image(15274);
            images_bossmmillahead_3820_0_0[4] = get_internal_image(15275);
            images_bossmmillahead_3820_0_0[5] = get_internal_image(15271);
            images_bossmmillahead_3820_0_1[0] = get_internal_image(15276);
            images_bossmmillahead_3820_0_1[1] = get_internal_image(15277);
            images_bossmmillahead_3820_0_1[2] = get_internal_image(15278);
            images_bossmmillahead_3820_0_1[3] = get_internal_image(15279);
            images_bossmmillahead_3820_0_1[4] = get_internal_image(15280);
            images_bossmmillahead_3820_0_1[5] = get_internal_image(15276);
            images_bossmmillahead_3820_0_16[0] = get_internal_image(15281);
            images_bossmmillahead_3820_0_16[1] = get_internal_image(15282);
            images_bossmmillahead_3820_0_16[2] = get_internal_image(15283);
            images_bossmmillahead_3820_0_16[3] = get_internal_image(15284);
            images_bossmmillahead_3820_0_16[4] = get_internal_image(15285);
            images_bossmmillahead_3820_0_16[5] = get_internal_image(15281);
            images_bossmmillahead_3820_0_17[0] = get_internal_image(15286);
            images_bossmmillahead_3820_0_17[1] = get_internal_image(15287);
            images_bossmmillahead_3820_0_17[2] = get_internal_image(15288);
            images_bossmmillahead_3820_0_17[3] = get_internal_image(15289);
            images_bossmmillahead_3820_0_17[4] = get_internal_image(15290);
            images_bossmmillahead_3820_0_17[5] = get_internal_image(15286);
            images_bossmmillahead_3820_0_24[0] = get_internal_image(15291);
            images_bossmmillahead_3820_7_0[0] = get_internal_image(15421);
            images_bossmmillahead_3820_7_0[1] = get_internal_image(15420);
            images_bossmmillahead_3820_7_0[2] = get_internal_image(15422);
            images_bossmmillahead_3820_7_0[3] = get_internal_image(15421);
            images_bossmmillahead_3820_7_0[4] = get_internal_image(15421);
            images_bossmmillahead_3820_7_0[5] = get_internal_image(15421);
            images_bossmmillahead_3820_7_1[0] = get_internal_image(15423);
            images_bossmmillahead_3820_7_1[1] = get_internal_image(15424);
            images_bossmmillahead_3820_7_1[2] = get_internal_image(15425);
            images_bossmmillahead_3820_7_1[3] = get_internal_image(15423);
            images_bossmmillahead_3820_7_1[4] = get_internal_image(15423);
            images_bossmmillahead_3820_7_1[5] = get_internal_image(15423);
            images_bossmmillahead_3820_7_16[0] = get_internal_image(15426);
            images_bossmmillahead_3820_7_16[1] = get_internal_image(15427);
            images_bossmmillahead_3820_7_16[2] = get_internal_image(15428);
            images_bossmmillahead_3820_7_16[3] = get_internal_image(15426);
            images_bossmmillahead_3820_7_16[4] = get_internal_image(15426);
            images_bossmmillahead_3820_7_16[5] = get_internal_image(15426);
            images_bossmmillahead_3820_7_17[0] = get_internal_image(15429);
            images_bossmmillahead_3820_7_17[1] = get_internal_image(15430);
            images_bossmmillahead_3820_7_17[2] = get_internal_image(15431);
            images_bossmmillahead_3820_7_17[3] = get_internal_image(15429);
            images_bossmmillahead_3820_7_17[4] = get_internal_image(15429);
            images_bossmmillahead_3820_7_17[5] = get_internal_image(15429);
            images_bossmmillahead_3820_7_24[0] = get_internal_image(15291);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 60);
        alterables->values.set(7, 1);
        alterables->values.set(12, 1);
        alterables->values.set(14, 5);
    }
};
FrameObject * create_bossmmillahead_3820(int x, int y)
{
    return new (Active::pool.create()) BossMMillaHead_3820(x, y);
}
static Image* images_bossmmillapawfront_3821_0_0[1];
static Direction direction_bossmmillapawfront_3821_0_0 = {0, 0, 0, 0, 1, images_bossmmillapawfront_3821_0_0, 1};
static Image* images_bossmmillapawfront_3821_0_1[1];
static Direction direction_bossmmillapawfront_3821_0_1 = {1, 0, 0, 0, 1, images_bossmmillapawfront_3821_0_1, 1};
static Image* images_bossmmillapawfront_3821_0_16[1];
static Direction direction_bossmmillapawfront_3821_0_16 = {16, 0, 0, 0, 1, images_bossmmillapawfront_3821_0_16, 1};
static Image* images_bossmmillapawfront_3821_0_17[1];
static Direction direction_bossmmillapawfront_3821_0_17 = {17, 0, 0, 0, 1, images_bossmmillapawfront_3821_0_17, 1};
static Animation anim_bossmmillapawfront_3821_0 = {&direction_bossmmillapawfront_3821_0_0, &direction_bossmmillapawfront_3821_0_1, &direction_bossmmillapawfront_3821_0_1, &direction_bossmmillapawfront_3821_0_1, &direction_bossmmillapawfront_3821_0_1, &direction_bossmmillapawfront_3821_0_1, &direction_bossmmillapawfront_3821_0_1, &direction_bossmmillapawfront_3821_0_1, &direction_bossmmillapawfront_3821_0_1, &direction_bossmmillapawfront_3821_0_16, &direction_bossmmillapawfront_3821_0_16, &direction_bossmmillapawfront_3821_0_16, &direction_bossmmillapawfront_3821_0_16, &direction_bossmmillapawfront_3821_0_16, &direction_bossmmillapawfront_3821_0_16, &direction_bossmmillapawfront_3821_0_16, &direction_bossmmillapawfront_3821_0_16, &direction_bossmmillapawfront_3821_0_17, &direction_bossmmillapawfront_3821_0_17, &direction_bossmmillapawfront_3821_0_17, &direction_bossmmillapawfront_3821_0_17, &direction_bossmmillapawfront_3821_0_17, &direction_bossmmillapawfront_3821_0_17, &direction_bossmmillapawfront_3821_0_17, &direction_bossmmillapawfront_3821_0_17, &direction_bossmmillapawfront_3821_0_0, &direction_bossmmillapawfront_3821_0_0, &direction_bossmmillapawfront_3821_0_0, &direction_bossmmillapawfront_3821_0_0, &direction_bossmmillapawfront_3821_0_0, &direction_bossmmillapawfront_3821_0_0, &direction_bossmmillapawfront_3821_0_0};
static Animation * anim_array_bossmmillapawfront_3821[1] = {&anim_bossmmillapawfront_3821_0};
static Animations anim_bossmmillapawfront_3821 = {1, &anim_array_bossmmillapawfront_3821[0]};
static bool anim_bossmmillapawfront_3821_initialized;
class BossMMillaPawFront_3821 : public Active
{
public:
    BossMMillaPawFront_3821(int x, int y) : Active(x, y, BossMMillaPawFront_3821_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaPawFront", 19);
#endif
        this->animations = &anim_bossmmillapawfront_3821;
        if (!anim_bossmmillapawfront_3821_initialized) {
            anim_bossmmillapawfront_3821_initialized = true;
            images_bossmmillapawfront_3821_0_0[0] = get_internal_image(15292);
            images_bossmmillapawfront_3821_0_1[0] = get_internal_image(15293);
            images_bossmmillapawfront_3821_0_16[0] = get_internal_image(15294);
            images_bossmmillapawfront_3821_0_17[0] = get_internal_image(15295);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillapawfront_3821(int x, int y)
{
    return new (Active::pool.create()) BossMMillaPawFront_3821(x, y);
}
static Image* images_bossmmillaearfront_3822_0_0[1];
static Direction direction_bossmmillaearfront_3822_0_0 = {0, 50, 50, 0, 1, images_bossmmillaearfront_3822_0_0, 1};
static Image* images_bossmmillaearfront_3822_0_1[1];
static Direction direction_bossmmillaearfront_3822_0_1 = {1, 50, 50, 0, 1, images_bossmmillaearfront_3822_0_1, 1};
static Image* images_bossmmillaearfront_3822_0_16[1];
static Direction direction_bossmmillaearfront_3822_0_16 = {16, 50, 50, 0, 1, images_bossmmillaearfront_3822_0_16, 1};
static Image* images_bossmmillaearfront_3822_0_17[1];
static Direction direction_bossmmillaearfront_3822_0_17 = {17, 50, 50, 0, 1, images_bossmmillaearfront_3822_0_17, 1};
static Animation anim_bossmmillaearfront_3822_0 = {&direction_bossmmillaearfront_3822_0_0, &direction_bossmmillaearfront_3822_0_1, &direction_bossmmillaearfront_3822_0_1, &direction_bossmmillaearfront_3822_0_1, &direction_bossmmillaearfront_3822_0_1, &direction_bossmmillaearfront_3822_0_1, &direction_bossmmillaearfront_3822_0_1, &direction_bossmmillaearfront_3822_0_1, &direction_bossmmillaearfront_3822_0_1, &direction_bossmmillaearfront_3822_0_16, &direction_bossmmillaearfront_3822_0_16, &direction_bossmmillaearfront_3822_0_16, &direction_bossmmillaearfront_3822_0_16, &direction_bossmmillaearfront_3822_0_16, &direction_bossmmillaearfront_3822_0_16, &direction_bossmmillaearfront_3822_0_16, &direction_bossmmillaearfront_3822_0_16, &direction_bossmmillaearfront_3822_0_17, &direction_bossmmillaearfront_3822_0_17, &direction_bossmmillaearfront_3822_0_17, &direction_bossmmillaearfront_3822_0_17, &direction_bossmmillaearfront_3822_0_17, &direction_bossmmillaearfront_3822_0_17, &direction_bossmmillaearfront_3822_0_17, &direction_bossmmillaearfront_3822_0_17, &direction_bossmmillaearfront_3822_0_0, &direction_bossmmillaearfront_3822_0_0, &direction_bossmmillaearfront_3822_0_0, &direction_bossmmillaearfront_3822_0_0, &direction_bossmmillaearfront_3822_0_0, &direction_bossmmillaearfront_3822_0_0, &direction_bossmmillaearfront_3822_0_0};
static Animation * anim_array_bossmmillaearfront_3822[1] = {&anim_bossmmillaearfront_3822_0};
static Animations anim_bossmmillaearfront_3822 = {1, &anim_array_bossmmillaearfront_3822[0]};
static bool anim_bossmmillaearfront_3822_initialized;
class BossMMillaEarFront_3822 : public Active
{
public:
    BossMMillaEarFront_3822(int x, int y) : Active(x, y, BossMMillaEarFront_3822_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaEarFront", 19);
#endif
        this->animations = &anim_bossmmillaearfront_3822;
        if (!anim_bossmmillaearfront_3822_initialized) {
            anim_bossmmillaearfront_3822_initialized = true;
            images_bossmmillaearfront_3822_0_0[0] = get_internal_image(15304);
            images_bossmmillaearfront_3822_0_1[0] = get_internal_image(15305);
            images_bossmmillaearfront_3822_0_16[0] = get_internal_image(15306);
            images_bossmmillaearfront_3822_0_17[0] = get_internal_image(15307);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillaearfront_3822(int x, int y)
{
    return new (Active::pool.create()) BossMMillaEarFront_3822(x, y);
}
static Image* images_brevon_3823_0_0[1];
static Direction direction_brevon_3823_0_0 = {0, 50, 50, 0, 1, images_brevon_3823_0_0, 1};
static Image* images_brevon_3823_0_16[1];
static Direction direction_brevon_3823_0_16 = {16, 50, 50, 0, 1, images_brevon_3823_0_16, 1};
static Animation anim_brevon_3823_0 = {&direction_brevon_3823_0_0, &direction_brevon_3823_0_0, &direction_brevon_3823_0_0, &direction_brevon_3823_0_0, &direction_brevon_3823_0_0, &direction_brevon_3823_0_0, &direction_brevon_3823_0_0, &direction_brevon_3823_0_0, NULL, &direction_brevon_3823_0_16, &direction_brevon_3823_0_16, &direction_brevon_3823_0_16, &direction_brevon_3823_0_16, &direction_brevon_3823_0_16, &direction_brevon_3823_0_16, &direction_brevon_3823_0_16, &direction_brevon_3823_0_16, &direction_brevon_3823_0_16, &direction_brevon_3823_0_16, &direction_brevon_3823_0_16, &direction_brevon_3823_0_16, &direction_brevon_3823_0_16, &direction_brevon_3823_0_16, &direction_brevon_3823_0_16, NULL, &direction_brevon_3823_0_0, &direction_brevon_3823_0_0, &direction_brevon_3823_0_0, &direction_brevon_3823_0_0, &direction_brevon_3823_0_0, &direction_brevon_3823_0_0, &direction_brevon_3823_0_0};
static Image* images_brevon_3823_1_0[8];
static Direction direction_brevon_3823_1_0 = {0, 14, 14, 0, -1, images_brevon_3823_1_0, 8};
static Image* images_brevon_3823_1_1[8];
static Direction direction_brevon_3823_1_1 = {1, 14, 14, 0, -1, images_brevon_3823_1_1, 8};
static Image* images_brevon_3823_1_2[8];
static Direction direction_brevon_3823_1_2 = {2, 14, 14, 0, -1, images_brevon_3823_1_2, 8};
static Image* images_brevon_3823_1_7[9];
static Direction direction_brevon_3823_1_7 = {7, 50, 50, 1, -1, images_brevon_3823_1_7, 9};
static Image* images_brevon_3823_1_8[10];
static Direction direction_brevon_3823_1_8 = {8, 50, 50, 1, -1, images_brevon_3823_1_8, 10};
static Image* images_brevon_3823_1_9[9];
static Direction direction_brevon_3823_1_9 = {9, 50, 50, 1, -1, images_brevon_3823_1_9, 9};
static Image* images_brevon_3823_1_16[8];
static Direction direction_brevon_3823_1_16 = {16, 14, 14, 0, -1, images_brevon_3823_1_16, 8};
static Image* images_brevon_3823_1_17[8];
static Direction direction_brevon_3823_1_17 = {17, 14, 14, 0, -1, images_brevon_3823_1_17, 8};
static Image* images_brevon_3823_1_18[8];
static Direction direction_brevon_3823_1_18 = {18, 14, 14, 0, -1, images_brevon_3823_1_18, 8};
static Animation anim_brevon_3823_1 = {&direction_brevon_3823_1_0, &direction_brevon_3823_1_1, &direction_brevon_3823_1_2, &direction_brevon_3823_1_2, &direction_brevon_3823_1_2, &direction_brevon_3823_1_7, &direction_brevon_3823_1_7, &direction_brevon_3823_1_7, &direction_brevon_3823_1_8, &direction_brevon_3823_1_9, &direction_brevon_3823_1_9, &direction_brevon_3823_1_9, &direction_brevon_3823_1_9, &direction_brevon_3823_1_16, &direction_brevon_3823_1_16, &direction_brevon_3823_1_16, &direction_brevon_3823_1_16, &direction_brevon_3823_1_17, &direction_brevon_3823_1_18, &direction_brevon_3823_1_18, &direction_brevon_3823_1_18, &direction_brevon_3823_1_18, &direction_brevon_3823_1_18, &direction_brevon_3823_1_18, &direction_brevon_3823_1_18, NULL, &direction_brevon_3823_1_0, &direction_brevon_3823_1_0, &direction_brevon_3823_1_0, &direction_brevon_3823_1_0, &direction_brevon_3823_1_0, &direction_brevon_3823_1_0};
static Image* images_brevon_3823_5_0[64];
static Direction direction_brevon_3823_5_0 = {0, 0, 0, 0, -1, images_brevon_3823_5_0, 64};
static Image* images_brevon_3823_5_1[2];
static Direction direction_brevon_3823_5_1 = {1, 9, 9, 0, -1, images_brevon_3823_5_1, 2};
static Image* images_brevon_3823_5_12[2];
static Direction direction_brevon_3823_5_12 = {12, 50, 50, 0, -1, images_brevon_3823_5_12, 2};
static Image* images_brevon_3823_5_13[2];
static Direction direction_brevon_3823_5_13 = {13, 0, 0, 0, -1, images_brevon_3823_5_13, 2};
static Image* images_brevon_3823_5_14[2];
static Direction direction_brevon_3823_5_14 = {14, 95, 95, 0, -1, images_brevon_3823_5_14, 2};
static Image* images_brevon_3823_5_15[1];
static Direction direction_brevon_3823_5_15 = {15, 0, 0, 0, -1, images_brevon_3823_5_15, 1};
static Image* images_brevon_3823_5_16[64];
static Direction direction_brevon_3823_5_16 = {16, 0, 0, 0, -1, images_brevon_3823_5_16, 64};
static Image* images_brevon_3823_5_17[2];
static Direction direction_brevon_3823_5_17 = {17, 9, 9, 0, -1, images_brevon_3823_5_17, 2};
static Image* images_brevon_3823_5_27[1];
static Direction direction_brevon_3823_5_27 = {27, 50, 50, 0, -1, images_brevon_3823_5_27, 1};
static Image* images_brevon_3823_5_28[2];
static Direction direction_brevon_3823_5_28 = {28, 95, 95, 0, -1, images_brevon_3823_5_28, 2};
static Image* images_brevon_3823_5_29[1];
static Direction direction_brevon_3823_5_29 = {29, 0, 0, 0, -1, images_brevon_3823_5_29, 1};
static Image* images_brevon_3823_5_30[1];
static Direction direction_brevon_3823_5_30 = {30, 50, 50, 0, -1, images_brevon_3823_5_30, 1};
static Image* images_brevon_3823_5_31[1];
static Direction direction_brevon_3823_5_31 = {31, 0, 0, 0, -1, images_brevon_3823_5_31, 1};
static Animation anim_brevon_3823_5 = {&direction_brevon_3823_5_0, &direction_brevon_3823_5_1, &direction_brevon_3823_5_1, &direction_brevon_3823_5_1, &direction_brevon_3823_5_1, &direction_brevon_3823_5_1, &direction_brevon_3823_5_1, &direction_brevon_3823_5_12, &direction_brevon_3823_5_12, &direction_brevon_3823_5_12, &direction_brevon_3823_5_12, &direction_brevon_3823_5_12, &direction_brevon_3823_5_12, &direction_brevon_3823_5_13, &direction_brevon_3823_5_14, &direction_brevon_3823_5_15, &direction_brevon_3823_5_16, &direction_brevon_3823_5_17, &direction_brevon_3823_5_17, &direction_brevon_3823_5_17, &direction_brevon_3823_5_17, &direction_brevon_3823_5_17, NULL, &direction_brevon_3823_5_27, &direction_brevon_3823_5_27, &direction_brevon_3823_5_27, &direction_brevon_3823_5_27, &direction_brevon_3823_5_27, &direction_brevon_3823_5_28, &direction_brevon_3823_5_29, &direction_brevon_3823_5_30, &direction_brevon_3823_5_31};
static Image* images_brevon_3823_7_0[4];
static Direction direction_brevon_3823_7_0 = {0, 40, 40, 0, -1, images_brevon_3823_7_0, 4};
static Image* images_brevon_3823_7_7[1];
static Direction direction_brevon_3823_7_7 = {7, 50, 50, 0, 1, images_brevon_3823_7_7, 1};
static Image* images_brevon_3823_7_8[3];
static Direction direction_brevon_3823_7_8 = {8, 50, 50, 0, 1, images_brevon_3823_7_8, 3};
static Image* images_brevon_3823_7_16[4];
static Direction direction_brevon_3823_7_16 = {16, 40, 40, 0, -1, images_brevon_3823_7_16, 4};
static Image* images_brevon_3823_7_23[1];
static Direction direction_brevon_3823_7_23 = {23, 50, 50, 0, 1, images_brevon_3823_7_23, 1};
static Animation anim_brevon_3823_7 = {&direction_brevon_3823_7_0, &direction_brevon_3823_7_0, &direction_brevon_3823_7_0, &direction_brevon_3823_7_0, &direction_brevon_3823_7_7, &direction_brevon_3823_7_7, &direction_brevon_3823_7_7, &direction_brevon_3823_7_7, &direction_brevon_3823_7_8, &direction_brevon_3823_7_8, &direction_brevon_3823_7_8, &direction_brevon_3823_7_8, NULL, &direction_brevon_3823_7_16, &direction_brevon_3823_7_16, &direction_brevon_3823_7_16, &direction_brevon_3823_7_16, &direction_brevon_3823_7_16, &direction_brevon_3823_7_16, &direction_brevon_3823_7_16, &direction_brevon_3823_7_23, &direction_brevon_3823_7_23, &direction_brevon_3823_7_23, &direction_brevon_3823_7_23, &direction_brevon_3823_7_23, &direction_brevon_3823_7_23, &direction_brevon_3823_7_23, &direction_brevon_3823_7_23, &direction_brevon_3823_7_0, &direction_brevon_3823_7_0, &direction_brevon_3823_7_0, &direction_brevon_3823_7_0};
static Image* images_brevon_3823_8_0[1];
static Direction direction_brevon_3823_8_0 = {0, 50, 50, 0, -1, images_brevon_3823_8_0, 1};
static Image* images_brevon_3823_8_1[1];
static Direction direction_brevon_3823_8_1 = {1, 50, 50, 0, -1, images_brevon_3823_8_1, 1};
static Image* images_brevon_3823_8_2[1];
static Direction direction_brevon_3823_8_2 = {2, 50, 50, 0, -1, images_brevon_3823_8_2, 1};
static Image* images_brevon_3823_8_8[3];
static Direction direction_brevon_3823_8_8 = {8, 50, 50, 0, 1, images_brevon_3823_8_8, 3};
static Image* images_brevon_3823_8_16[1];
static Direction direction_brevon_3823_8_16 = {16, 50, 50, 0, -1, images_brevon_3823_8_16, 1};
static Image* images_brevon_3823_8_17[1];
static Direction direction_brevon_3823_8_17 = {17, 50, 50, 0, -1, images_brevon_3823_8_17, 1};
static Image* images_brevon_3823_8_18[1];
static Direction direction_brevon_3823_8_18 = {18, 50, 50, 0, -1, images_brevon_3823_8_18, 1};
static Animation anim_brevon_3823_8 = {&direction_brevon_3823_8_0, &direction_brevon_3823_8_1, &direction_brevon_3823_8_2, &direction_brevon_3823_8_2, &direction_brevon_3823_8_2, NULL, &direction_brevon_3823_8_8, &direction_brevon_3823_8_8, &direction_brevon_3823_8_8, &direction_brevon_3823_8_8, &direction_brevon_3823_8_8, &direction_brevon_3823_8_8, NULL, &direction_brevon_3823_8_16, &direction_brevon_3823_8_16, &direction_brevon_3823_8_16, &direction_brevon_3823_8_16, &direction_brevon_3823_8_17, &direction_brevon_3823_8_18, &direction_brevon_3823_8_18, &direction_brevon_3823_8_18, &direction_brevon_3823_8_18, &direction_brevon_3823_8_18, &direction_brevon_3823_8_18, &direction_brevon_3823_8_18, NULL, &direction_brevon_3823_8_0, &direction_brevon_3823_8_0, &direction_brevon_3823_8_0, &direction_brevon_3823_8_0, &direction_brevon_3823_8_0, &direction_brevon_3823_8_0};
static Image* images_brevon_3823_9_0[4];
static Direction direction_brevon_3823_9_0 = {0, 25, 25, 3, -1, images_brevon_3823_9_0, 4};
static Image* images_brevon_3823_9_1[1];
static Direction direction_brevon_3823_9_1 = {1, 50, 50, 0, -1, images_brevon_3823_9_1, 1};
static Image* images_brevon_3823_9_8[2];
static Direction direction_brevon_3823_9_8 = {8, 50, 50, 0, 1, images_brevon_3823_9_8, 2};
static Image* images_brevon_3823_9_16[4];
static Direction direction_brevon_3823_9_16 = {16, 25, 25, 3, -1, images_brevon_3823_9_16, 4};
static Image* images_brevon_3823_9_17[1];
static Direction direction_brevon_3823_9_17 = {17, 50, 50, 0, -1, images_brevon_3823_9_17, 1};
static Animation anim_brevon_3823_9 = {&direction_brevon_3823_9_0, &direction_brevon_3823_9_1, &direction_brevon_3823_9_1, &direction_brevon_3823_9_1, &direction_brevon_3823_9_1, &direction_brevon_3823_9_8, &direction_brevon_3823_9_8, &direction_brevon_3823_9_8, &direction_brevon_3823_9_8, &direction_brevon_3823_9_8, &direction_brevon_3823_9_8, &direction_brevon_3823_9_8, NULL, &direction_brevon_3823_9_16, &direction_brevon_3823_9_16, &direction_brevon_3823_9_16, &direction_brevon_3823_9_16, &direction_brevon_3823_9_17, &direction_brevon_3823_9_17, &direction_brevon_3823_9_17, &direction_brevon_3823_9_17, &direction_brevon_3823_9_17, &direction_brevon_3823_9_17, &direction_brevon_3823_9_17, &direction_brevon_3823_9_17, &direction_brevon_3823_9_0, &direction_brevon_3823_9_0, &direction_brevon_3823_9_0, &direction_brevon_3823_9_0, &direction_brevon_3823_9_0, &direction_brevon_3823_9_0, &direction_brevon_3823_9_0};
static Image* images_brevon_3823_10_0[4];
static Direction direction_brevon_3823_10_0 = {0, 20, 20, 3, -1, images_brevon_3823_10_0, 4};
static Image* images_brevon_3823_10_1[1];
static Direction direction_brevon_3823_10_1 = {1, 50, 50, 0, -1, images_brevon_3823_10_1, 1};
static Image* images_brevon_3823_10_8[1];
static Direction direction_brevon_3823_10_8 = {8, 50, 50, 0, 1, images_brevon_3823_10_8, 1};
static Image* images_brevon_3823_10_16[4];
static Direction direction_brevon_3823_10_16 = {16, 20, 20, 3, -1, images_brevon_3823_10_16, 4};
static Image* images_brevon_3823_10_17[1];
static Direction direction_brevon_3823_10_17 = {17, 50, 50, 0, -1, images_brevon_3823_10_17, 1};
static Animation anim_brevon_3823_10 = {&direction_brevon_3823_10_0, &direction_brevon_3823_10_1, &direction_brevon_3823_10_1, &direction_brevon_3823_10_1, &direction_brevon_3823_10_1, &direction_brevon_3823_10_8, &direction_brevon_3823_10_8, &direction_brevon_3823_10_8, &direction_brevon_3823_10_8, &direction_brevon_3823_10_8, &direction_brevon_3823_10_8, &direction_brevon_3823_10_8, NULL, &direction_brevon_3823_10_16, &direction_brevon_3823_10_16, &direction_brevon_3823_10_16, &direction_brevon_3823_10_16, &direction_brevon_3823_10_17, &direction_brevon_3823_10_17, &direction_brevon_3823_10_17, &direction_brevon_3823_10_17, &direction_brevon_3823_10_17, &direction_brevon_3823_10_17, &direction_brevon_3823_10_17, &direction_brevon_3823_10_17, &direction_brevon_3823_10_0, &direction_brevon_3823_10_0, &direction_brevon_3823_10_0, &direction_brevon_3823_10_0, &direction_brevon_3823_10_0, &direction_brevon_3823_10_0, &direction_brevon_3823_10_0};
static Image* images_brevon_3823_11_0[13];
static Direction direction_brevon_3823_11_0 = {0, 25, 25, 12, -1, images_brevon_3823_11_0, 13};
static Image* images_brevon_3823_11_1[6];
static Direction direction_brevon_3823_11_1 = {1, 25, 25, 5, -1, images_brevon_3823_11_1, 6};
static Image* images_brevon_3823_11_2[6];
static Direction direction_brevon_3823_11_2 = {2, 14, 14, 5, -1, images_brevon_3823_11_2, 6};
static Image* images_brevon_3823_11_8[1];
static Direction direction_brevon_3823_11_8 = {8, 50, 50, 0, 1, images_brevon_3823_11_8, 1};
static Image* images_brevon_3823_11_16[13];
static Direction direction_brevon_3823_11_16 = {16, 25, 25, 12, -1, images_brevon_3823_11_16, 13};
static Image* images_brevon_3823_11_17[6];
static Direction direction_brevon_3823_11_17 = {17, 25, 25, 5, -1, images_brevon_3823_11_17, 6};
static Image* images_brevon_3823_11_18[6];
static Direction direction_brevon_3823_11_18 = {18, 14, 14, 5, -1, images_brevon_3823_11_18, 6};
static Image* images_brevon_3823_11_25[2];
static Direction direction_brevon_3823_11_25 = {25, 9, 9, 0, -1, images_brevon_3823_11_25, 2};
static Image* images_brevon_3823_11_26[3];
static Direction direction_brevon_3823_11_26 = {26, 14, 14, 2, -1, images_brevon_3823_11_26, 3};
static Animation anim_brevon_3823_11 = {&direction_brevon_3823_11_0, &direction_brevon_3823_11_1, &direction_brevon_3823_11_2, &direction_brevon_3823_11_2, &direction_brevon_3823_11_2, NULL, &direction_brevon_3823_11_8, &direction_brevon_3823_11_8, &direction_brevon_3823_11_8, &direction_brevon_3823_11_8, &direction_brevon_3823_11_8, &direction_brevon_3823_11_8, NULL, &direction_brevon_3823_11_16, &direction_brevon_3823_11_16, &direction_brevon_3823_11_16, &direction_brevon_3823_11_16, &direction_brevon_3823_11_17, &direction_brevon_3823_11_18, &direction_brevon_3823_11_18, &direction_brevon_3823_11_18, &direction_brevon_3823_11_18, &direction_brevon_3823_11_25, &direction_brevon_3823_11_25, &direction_brevon_3823_11_25, &direction_brevon_3823_11_25, &direction_brevon_3823_11_26, &direction_brevon_3823_11_26, &direction_brevon_3823_11_26, NULL, &direction_brevon_3823_11_0, &direction_brevon_3823_11_0};
static Image* images_brevon_3823_12_0[8];
static Direction direction_brevon_3823_12_0 = {0, 50, 50, 7, -1, images_brevon_3823_12_0, 8};
static Image* images_brevon_3823_12_8[1];
static Direction direction_brevon_3823_12_8 = {8, 50, 50, 0, 1, images_brevon_3823_12_8, 1};
static Image* images_brevon_3823_12_16[8];
static Direction direction_brevon_3823_12_16 = {16, 50, 50, 7, -1, images_brevon_3823_12_16, 8};
static Animation anim_brevon_3823_12 = {&direction_brevon_3823_12_0, &direction_brevon_3823_12_0, &direction_brevon_3823_12_0, &direction_brevon_3823_12_0, NULL, &direction_brevon_3823_12_8, &direction_brevon_3823_12_8, &direction_brevon_3823_12_8, &direction_brevon_3823_12_8, &direction_brevon_3823_12_8, &direction_brevon_3823_12_8, &direction_brevon_3823_12_8, NULL, &direction_brevon_3823_12_16, &direction_brevon_3823_12_16, &direction_brevon_3823_12_16, &direction_brevon_3823_12_16, &direction_brevon_3823_12_16, &direction_brevon_3823_12_16, &direction_brevon_3823_12_16, &direction_brevon_3823_12_16, &direction_brevon_3823_12_16, &direction_brevon_3823_12_16, &direction_brevon_3823_12_16, NULL, &direction_brevon_3823_12_0, &direction_brevon_3823_12_0, &direction_brevon_3823_12_0, &direction_brevon_3823_12_0, &direction_brevon_3823_12_0, &direction_brevon_3823_12_0, &direction_brevon_3823_12_0};
static Image* images_brevon_3823_13_0[3];
static Direction direction_brevon_3823_13_0 = {0, 12, 12, 2, -1, images_brevon_3823_13_0, 3};
static Image* images_brevon_3823_13_1[1];
static Direction direction_brevon_3823_13_1 = {1, 50, 50, 0, -1, images_brevon_3823_13_1, 1};
static Image* images_brevon_3823_13_8[4];
static Direction direction_brevon_3823_13_8 = {8, 50, 50, 0, 1, images_brevon_3823_13_8, 4};
static Image* images_brevon_3823_13_16[3];
static Direction direction_brevon_3823_13_16 = {16, 12, 12, 2, -1, images_brevon_3823_13_16, 3};
static Image* images_brevon_3823_13_17[1];
static Direction direction_brevon_3823_13_17 = {17, 50, 50, 0, -1, images_brevon_3823_13_17, 1};
static Animation anim_brevon_3823_13 = {&direction_brevon_3823_13_0, &direction_brevon_3823_13_1, &direction_brevon_3823_13_1, &direction_brevon_3823_13_1, &direction_brevon_3823_13_1, &direction_brevon_3823_13_8, &direction_brevon_3823_13_8, &direction_brevon_3823_13_8, &direction_brevon_3823_13_8, &direction_brevon_3823_13_8, &direction_brevon_3823_13_8, &direction_brevon_3823_13_8, NULL, &direction_brevon_3823_13_16, &direction_brevon_3823_13_16, &direction_brevon_3823_13_16, &direction_brevon_3823_13_16, &direction_brevon_3823_13_17, &direction_brevon_3823_13_17, &direction_brevon_3823_13_17, &direction_brevon_3823_13_17, &direction_brevon_3823_13_17, &direction_brevon_3823_13_17, &direction_brevon_3823_13_17, &direction_brevon_3823_13_17, &direction_brevon_3823_13_0, &direction_brevon_3823_13_0, &direction_brevon_3823_13_0, &direction_brevon_3823_13_0, &direction_brevon_3823_13_0, &direction_brevon_3823_13_0, &direction_brevon_3823_13_0};
static Image* images_brevon_3823_14_0[8];
static Direction direction_brevon_3823_14_0 = {0, 50, 50, 7, -1, images_brevon_3823_14_0, 8};
static Image* images_brevon_3823_14_8[5];
static Direction direction_brevon_3823_14_8 = {8, 50, 50, 0, 1, images_brevon_3823_14_8, 5};
static Image* images_brevon_3823_14_16[8];
static Direction direction_brevon_3823_14_16 = {16, 50, 50, 7, -1, images_brevon_3823_14_16, 8};
static Animation anim_brevon_3823_14 = {&direction_brevon_3823_14_0, &direction_brevon_3823_14_0, &direction_brevon_3823_14_0, &direction_brevon_3823_14_0, NULL, &direction_brevon_3823_14_8, &direction_brevon_3823_14_8, &direction_brevon_3823_14_8, &direction_brevon_3823_14_8, &direction_brevon_3823_14_8, &direction_brevon_3823_14_8, &direction_brevon_3823_14_8, NULL, &direction_brevon_3823_14_16, &direction_brevon_3823_14_16, &direction_brevon_3823_14_16, &direction_brevon_3823_14_16, &direction_brevon_3823_14_16, &direction_brevon_3823_14_16, &direction_brevon_3823_14_16, &direction_brevon_3823_14_16, &direction_brevon_3823_14_16, &direction_brevon_3823_14_16, &direction_brevon_3823_14_16, NULL, &direction_brevon_3823_14_0, &direction_brevon_3823_14_0, &direction_brevon_3823_14_0, &direction_brevon_3823_14_0, &direction_brevon_3823_14_0, &direction_brevon_3823_14_0, &direction_brevon_3823_14_0};
static Image* images_brevon_3823_15_0[1];
static Direction direction_brevon_3823_15_0 = {0, 50, 50, 0, -1, images_brevon_3823_15_0, 1};
static Image* images_brevon_3823_15_8[1];
static Direction direction_brevon_3823_15_8 = {8, 50, 50, 0, 1, images_brevon_3823_15_8, 1};
static Image* images_brevon_3823_15_16[1];
static Direction direction_brevon_3823_15_16 = {16, 50, 50, 0, 1, images_brevon_3823_15_16, 1};
static Animation anim_brevon_3823_15 = {&direction_brevon_3823_15_0, &direction_brevon_3823_15_0, &direction_brevon_3823_15_0, &direction_brevon_3823_15_0, NULL, &direction_brevon_3823_15_8, &direction_brevon_3823_15_8, &direction_brevon_3823_15_8, &direction_brevon_3823_15_8, &direction_brevon_3823_15_8, &direction_brevon_3823_15_8, &direction_brevon_3823_15_8, NULL, &direction_brevon_3823_15_16, &direction_brevon_3823_15_16, &direction_brevon_3823_15_16, &direction_brevon_3823_15_16, &direction_brevon_3823_15_16, &direction_brevon_3823_15_16, &direction_brevon_3823_15_16, &direction_brevon_3823_15_16, &direction_brevon_3823_15_16, &direction_brevon_3823_15_16, &direction_brevon_3823_15_16, NULL, &direction_brevon_3823_15_0, &direction_brevon_3823_15_0, &direction_brevon_3823_15_0, &direction_brevon_3823_15_0, &direction_brevon_3823_15_0, &direction_brevon_3823_15_0, &direction_brevon_3823_15_0};
static Image* images_brevon_3823_16_0[5];
static Direction direction_brevon_3823_16_0 = {0, 15, 15, 4, -1, images_brevon_3823_16_0, 5};
static Image* images_brevon_3823_16_16[5];
static Direction direction_brevon_3823_16_16 = {16, 15, 15, 4, -1, images_brevon_3823_16_16, 5};
static Animation anim_brevon_3823_16 = {&direction_brevon_3823_16_0, &direction_brevon_3823_16_0, &direction_brevon_3823_16_0, &direction_brevon_3823_16_0, &direction_brevon_3823_16_0, &direction_brevon_3823_16_0, &direction_brevon_3823_16_0, &direction_brevon_3823_16_0, NULL, &direction_brevon_3823_16_16, &direction_brevon_3823_16_16, &direction_brevon_3823_16_16, &direction_brevon_3823_16_16, &direction_brevon_3823_16_16, &direction_brevon_3823_16_16, &direction_brevon_3823_16_16, &direction_brevon_3823_16_16, &direction_brevon_3823_16_16, &direction_brevon_3823_16_16, &direction_brevon_3823_16_16, &direction_brevon_3823_16_16, &direction_brevon_3823_16_16, &direction_brevon_3823_16_16, &direction_brevon_3823_16_16, NULL, &direction_brevon_3823_16_0, &direction_brevon_3823_16_0, &direction_brevon_3823_16_0, &direction_brevon_3823_16_0, &direction_brevon_3823_16_0, &direction_brevon_3823_16_0, &direction_brevon_3823_16_0};
static Image* images_brevon_3823_17_0[2];
static Direction direction_brevon_3823_17_0 = {0, 50, 50, 0, 1, images_brevon_3823_17_0, 2};
static Image* images_brevon_3823_17_16[2];
static Direction direction_brevon_3823_17_16 = {16, 50, 50, 0, 1, images_brevon_3823_17_16, 2};
static Animation anim_brevon_3823_17 = {&direction_brevon_3823_17_0, &direction_brevon_3823_17_0, &direction_brevon_3823_17_0, &direction_brevon_3823_17_0, &direction_brevon_3823_17_0, &direction_brevon_3823_17_0, &direction_brevon_3823_17_0, &direction_brevon_3823_17_0, NULL, &direction_brevon_3823_17_16, &direction_brevon_3823_17_16, &direction_brevon_3823_17_16, &direction_brevon_3823_17_16, &direction_brevon_3823_17_16, &direction_brevon_3823_17_16, &direction_brevon_3823_17_16, &direction_brevon_3823_17_16, &direction_brevon_3823_17_16, &direction_brevon_3823_17_16, &direction_brevon_3823_17_16, &direction_brevon_3823_17_16, &direction_brevon_3823_17_16, &direction_brevon_3823_17_16, &direction_brevon_3823_17_16, NULL, &direction_brevon_3823_17_0, &direction_brevon_3823_17_0, &direction_brevon_3823_17_0, &direction_brevon_3823_17_0, &direction_brevon_3823_17_0, &direction_brevon_3823_17_0, &direction_brevon_3823_17_0};
static Animation * anim_array_brevon_3823[18] = {&anim_brevon_3823_0, &anim_brevon_3823_1, NULL, NULL, NULL, &anim_brevon_3823_5, NULL, &anim_brevon_3823_7, &anim_brevon_3823_8, &anim_brevon_3823_9, &anim_brevon_3823_10, &anim_brevon_3823_11, &anim_brevon_3823_12, &anim_brevon_3823_13, &anim_brevon_3823_14, &anim_brevon_3823_15, &anim_brevon_3823_16, &anim_brevon_3823_17};
static Animations anim_brevon_3823 = {18, &anim_array_brevon_3823[0]};
static bool anim_brevon_3823_initialized;
class Brevon_3823 : public Active
{
public:
    Brevon_3823(int x, int y) : Active(x, y, Brevon_3823_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon", 6);
#endif
        this->animations = &anim_brevon_3823;
        if (!anim_brevon_3823_initialized) {
            anim_brevon_3823_initialized = true;
            images_brevon_3823_0_0[0] = get_internal_image(16366);
            images_brevon_3823_0_16[0] = get_internal_image(16367);
            images_brevon_3823_1_0[0] = get_internal_image(16443);
            images_brevon_3823_1_0[1] = get_internal_image(16444);
            images_brevon_3823_1_0[2] = get_internal_image(16445);
            images_brevon_3823_1_0[3] = get_internal_image(16446);
            images_brevon_3823_1_0[4] = get_internal_image(16447);
            images_brevon_3823_1_0[5] = get_internal_image(16448);
            images_brevon_3823_1_0[6] = get_internal_image(16449);
            images_brevon_3823_1_0[7] = get_internal_image(16450);
            images_brevon_3823_1_1[0] = get_internal_image(16459);
            images_brevon_3823_1_1[1] = get_internal_image(16460);
            images_brevon_3823_1_1[2] = get_internal_image(16461);
            images_brevon_3823_1_1[3] = get_internal_image(16462);
            images_brevon_3823_1_1[4] = get_internal_image(16463);
            images_brevon_3823_1_1[5] = get_internal_image(16464);
            images_brevon_3823_1_1[6] = get_internal_image(16465);
            images_brevon_3823_1_1[7] = get_internal_image(16466);
            images_brevon_3823_1_2[0] = get_internal_image(16475);
            images_brevon_3823_1_2[1] = get_internal_image(16476);
            images_brevon_3823_1_2[2] = get_internal_image(16477);
            images_brevon_3823_1_2[3] = get_internal_image(16478);
            images_brevon_3823_1_2[4] = get_internal_image(16479);
            images_brevon_3823_1_2[5] = get_internal_image(16480);
            images_brevon_3823_1_2[6] = get_internal_image(16481);
            images_brevon_3823_1_2[7] = get_internal_image(16482);
            images_brevon_3823_1_7[0] = get_internal_image(3909);
            images_brevon_3823_1_7[1] = get_internal_image(3956);
            images_brevon_3823_1_7[2] = get_internal_image(3996);
            images_brevon_3823_1_7[3] = get_internal_image(3999);
            images_brevon_3823_1_7[4] = get_internal_image(3998);
            images_brevon_3823_1_7[5] = get_internal_image(3995);
            images_brevon_3823_1_7[6] = get_internal_image(3993);
            images_brevon_3823_1_7[7] = get_internal_image(3994);
            images_brevon_3823_1_7[8] = get_internal_image(3962);
            images_brevon_3823_1_8[0] = get_internal_image(3826);
            images_brevon_3823_1_8[1] = get_internal_image(3045);
            images_brevon_3823_1_8[2] = get_internal_image(3814);
            images_brevon_3823_1_8[3] = get_internal_image(3813);
            images_brevon_3823_1_8[4] = get_internal_image(3810);
            images_brevon_3823_1_8[5] = get_internal_image(3818);
            images_brevon_3823_1_8[6] = get_internal_image(3797);
            images_brevon_3823_1_8[7] = get_internal_image(3816);
            images_brevon_3823_1_8[8] = get_internal_image(3817);
            images_brevon_3823_1_8[9] = get_internal_image(3811);
            images_brevon_3823_1_9[0] = get_internal_image(3909);
            images_brevon_3823_1_9[1] = get_internal_image(3887);
            images_brevon_3823_1_9[2] = get_internal_image(3886);
            images_brevon_3823_1_9[3] = get_internal_image(3952);
            images_brevon_3823_1_9[4] = get_internal_image(3953);
            images_brevon_3823_1_9[5] = get_internal_image(3895);
            images_brevon_3823_1_9[6] = get_internal_image(3894);
            images_brevon_3823_1_9[7] = get_internal_image(3950);
            images_brevon_3823_1_9[8] = get_internal_image(3955);
            images_brevon_3823_1_16[0] = get_internal_image(16451);
            images_brevon_3823_1_16[1] = get_internal_image(16452);
            images_brevon_3823_1_16[2] = get_internal_image(16453);
            images_brevon_3823_1_16[3] = get_internal_image(16454);
            images_brevon_3823_1_16[4] = get_internal_image(16455);
            images_brevon_3823_1_16[5] = get_internal_image(16456);
            images_brevon_3823_1_16[6] = get_internal_image(16457);
            images_brevon_3823_1_16[7] = get_internal_image(16458);
            images_brevon_3823_1_17[0] = get_internal_image(16467);
            images_brevon_3823_1_17[1] = get_internal_image(16468);
            images_brevon_3823_1_17[2] = get_internal_image(16469);
            images_brevon_3823_1_17[3] = get_internal_image(16470);
            images_brevon_3823_1_17[4] = get_internal_image(16471);
            images_brevon_3823_1_17[5] = get_internal_image(16472);
            images_brevon_3823_1_17[6] = get_internal_image(16473);
            images_brevon_3823_1_17[7] = get_internal_image(16474);
            images_brevon_3823_1_18[0] = get_internal_image(16483);
            images_brevon_3823_1_18[1] = get_internal_image(16484);
            images_brevon_3823_1_18[2] = get_internal_image(16485);
            images_brevon_3823_1_18[3] = get_internal_image(16486);
            images_brevon_3823_1_18[4] = get_internal_image(16487);
            images_brevon_3823_1_18[5] = get_internal_image(16488);
            images_brevon_3823_1_18[6] = get_internal_image(16489);
            images_brevon_3823_1_18[7] = get_internal_image(16490);
            images_brevon_3823_5_0[0] = get_internal_image(5193);
            images_brevon_3823_5_0[1] = get_internal_image(5660);
            images_brevon_3823_5_0[2] = get_internal_image(5665);
            images_brevon_3823_5_0[3] = get_internal_image(5851);
            images_brevon_3823_5_0[4] = get_internal_image(6449);
            images_brevon_3823_5_0[5] = get_internal_image(7266);
            images_brevon_3823_5_0[6] = get_internal_image(7547);
            images_brevon_3823_5_0[7] = get_internal_image(7548);
            images_brevon_3823_5_0[8] = get_internal_image(7963);
            images_brevon_3823_5_0[9] = get_internal_image(11057);
            images_brevon_3823_5_0[10] = get_internal_image(16223);
            images_brevon_3823_5_0[11] = get_internal_image(7548);
            images_brevon_3823_5_0[12] = get_internal_image(16224);
            images_brevon_3823_5_0[13] = get_internal_image(16226);
            images_brevon_3823_5_0[14] = get_internal_image(16227);
            images_brevon_3823_5_0[15] = get_internal_image(16228);
            images_brevon_3823_5_0[16] = get_internal_image(16230);
            images_brevon_3823_5_0[17] = get_internal_image(16258);
            images_brevon_3823_5_0[18] = get_internal_image(16259);
            images_brevon_3823_5_0[19] = get_internal_image(16228);
            images_brevon_3823_5_0[20] = get_internal_image(16260);
            images_brevon_3823_5_0[21] = get_internal_image(16261);
            images_brevon_3823_5_0[22] = get_internal_image(16262);
            images_brevon_3823_5_0[23] = get_internal_image(16263);
            images_brevon_3823_5_0[24] = get_internal_image(16264);
            images_brevon_3823_5_0[25] = get_internal_image(16265);
            images_brevon_3823_5_0[26] = get_internal_image(16266);
            images_brevon_3823_5_0[27] = get_internal_image(16267);
            images_brevon_3823_5_0[28] = get_internal_image(16268);
            images_brevon_3823_5_0[29] = get_internal_image(16269);
            images_brevon_3823_5_0[30] = get_internal_image(16518);
            images_brevon_3823_5_0[31] = get_internal_image(16521);
            images_brevon_3823_5_0[32] = get_internal_image(16272);
            images_brevon_3823_5_0[33] = get_internal_image(16273);
            images_brevon_3823_5_0[34] = get_internal_image(16274);
            images_brevon_3823_5_0[35] = get_internal_image(16275);
            images_brevon_3823_5_0[36] = get_internal_image(16276);
            images_brevon_3823_5_0[37] = get_internal_image(16277);
            images_brevon_3823_5_0[38] = get_internal_image(16278);
            images_brevon_3823_5_0[39] = get_internal_image(16279);
            images_brevon_3823_5_0[40] = get_internal_image(16280);
            images_brevon_3823_5_0[41] = get_internal_image(16281);
            images_brevon_3823_5_0[42] = get_internal_image(16282);
            images_brevon_3823_5_0[43] = get_internal_image(16283);
            images_brevon_3823_5_0[44] = get_internal_image(16284);
            images_brevon_3823_5_0[45] = get_internal_image(16285);
            images_brevon_3823_5_0[46] = get_internal_image(16286);
            images_brevon_3823_5_0[47] = get_internal_image(16287);
            images_brevon_3823_5_0[48] = get_internal_image(16288);
            images_brevon_3823_5_0[49] = get_internal_image(16289);
            images_brevon_3823_5_0[50] = get_internal_image(16290);
            images_brevon_3823_5_0[51] = get_internal_image(16291);
            images_brevon_3823_5_0[52] = get_internal_image(16292);
            images_brevon_3823_5_0[53] = get_internal_image(16293);
            images_brevon_3823_5_0[54] = get_internal_image(16294);
            images_brevon_3823_5_0[55] = get_internal_image(16295);
            images_brevon_3823_5_0[56] = get_internal_image(16296);
            images_brevon_3823_5_0[57] = get_internal_image(16297);
            images_brevon_3823_5_0[58] = get_internal_image(16298);
            images_brevon_3823_5_0[59] = get_internal_image(16299);
            images_brevon_3823_5_0[60] = get_internal_image(16301);
            images_brevon_3823_5_0[61] = get_internal_image(16300);
            images_brevon_3823_5_0[62] = get_internal_image(16302);
            images_brevon_3823_5_0[63] = get_internal_image(16303);
            images_brevon_3823_5_1[0] = get_internal_image(16410);
            images_brevon_3823_5_1[1] = get_internal_image(16411);
            images_brevon_3823_5_12[0] = get_internal_image(3063);
            images_brevon_3823_5_12[1] = get_internal_image(3057);
            images_brevon_3823_5_13[0] = get_internal_image(16520);
            images_brevon_3823_5_13[1] = get_internal_image(16513);
            images_brevon_3823_5_14[0] = get_internal_image(237);
            images_brevon_3823_5_14[1] = get_internal_image(247);
            images_brevon_3823_5_15[0] = get_internal_image(16519);
            images_brevon_3823_5_16[0] = get_internal_image(16304);
            images_brevon_3823_5_16[1] = get_internal_image(16305);
            images_brevon_3823_5_16[2] = get_internal_image(16306);
            images_brevon_3823_5_16[3] = get_internal_image(16307);
            images_brevon_3823_5_16[4] = get_internal_image(16308);
            images_brevon_3823_5_16[5] = get_internal_image(16309);
            images_brevon_3823_5_16[6] = get_internal_image(16310);
            images_brevon_3823_5_16[7] = get_internal_image(16311);
            images_brevon_3823_5_16[8] = get_internal_image(16312);
            images_brevon_3823_5_16[9] = get_internal_image(16313);
            images_brevon_3823_5_16[10] = get_internal_image(16314);
            images_brevon_3823_5_16[11] = get_internal_image(16311);
            images_brevon_3823_5_16[12] = get_internal_image(16315);
            images_brevon_3823_5_16[13] = get_internal_image(16316);
            images_brevon_3823_5_16[14] = get_internal_image(16317);
            images_brevon_3823_5_16[15] = get_internal_image(16318);
            images_brevon_3823_5_16[16] = get_internal_image(16319);
            images_brevon_3823_5_16[17] = get_internal_image(16320);
            images_brevon_3823_5_16[18] = get_internal_image(16321);
            images_brevon_3823_5_16[19] = get_internal_image(16318);
            images_brevon_3823_5_16[20] = get_internal_image(16322);
            images_brevon_3823_5_16[21] = get_internal_image(16323);
            images_brevon_3823_5_16[22] = get_internal_image(16324);
            images_brevon_3823_5_16[23] = get_internal_image(16325);
            images_brevon_3823_5_16[24] = get_internal_image(16326);
            images_brevon_3823_5_16[25] = get_internal_image(16327);
            images_brevon_3823_5_16[26] = get_internal_image(16328);
            images_brevon_3823_5_16[27] = get_internal_image(16329);
            images_brevon_3823_5_16[28] = get_internal_image(16330);
            images_brevon_3823_5_16[29] = get_internal_image(16331);
            images_brevon_3823_5_16[30] = get_internal_image(16522);
            images_brevon_3823_5_16[31] = get_internal_image(16523);
            images_brevon_3823_5_16[32] = get_internal_image(16334);
            images_brevon_3823_5_16[33] = get_internal_image(16335);
            images_brevon_3823_5_16[34] = get_internal_image(16336);
            images_brevon_3823_5_16[35] = get_internal_image(16337);
            images_brevon_3823_5_16[36] = get_internal_image(16338);
            images_brevon_3823_5_16[37] = get_internal_image(16339);
            images_brevon_3823_5_16[38] = get_internal_image(16340);
            images_brevon_3823_5_16[39] = get_internal_image(16341);
            images_brevon_3823_5_16[40] = get_internal_image(16342);
            images_brevon_3823_5_16[41] = get_internal_image(16343);
            images_brevon_3823_5_16[42] = get_internal_image(16344);
            images_brevon_3823_5_16[43] = get_internal_image(16345);
            images_brevon_3823_5_16[44] = get_internal_image(16346);
            images_brevon_3823_5_16[45] = get_internal_image(16347);
            images_brevon_3823_5_16[46] = get_internal_image(16348);
            images_brevon_3823_5_16[47] = get_internal_image(16349);
            images_brevon_3823_5_16[48] = get_internal_image(16350);
            images_brevon_3823_5_16[49] = get_internal_image(16351);
            images_brevon_3823_5_16[50] = get_internal_image(16352);
            images_brevon_3823_5_16[51] = get_internal_image(16353);
            images_brevon_3823_5_16[52] = get_internal_image(16354);
            images_brevon_3823_5_16[53] = get_internal_image(16355);
            images_brevon_3823_5_16[54] = get_internal_image(16356);
            images_brevon_3823_5_16[55] = get_internal_image(16357);
            images_brevon_3823_5_16[56] = get_internal_image(16358);
            images_brevon_3823_5_16[57] = get_internal_image(16359);
            images_brevon_3823_5_16[58] = get_internal_image(16360);
            images_brevon_3823_5_16[59] = get_internal_image(16361);
            images_brevon_3823_5_16[60] = get_internal_image(16362);
            images_brevon_3823_5_16[61] = get_internal_image(16363);
            images_brevon_3823_5_16[62] = get_internal_image(16364);
            images_brevon_3823_5_16[63] = get_internal_image(16365);
            images_brevon_3823_5_17[0] = get_internal_image(16409);
            images_brevon_3823_5_17[1] = get_internal_image(16412);
            images_brevon_3823_5_27[0] = get_internal_image(16396);
            images_brevon_3823_5_28[0] = get_internal_image(138);
            images_brevon_3823_5_28[1] = get_internal_image(165);
            images_brevon_3823_5_29[0] = get_internal_image(16516);
            images_brevon_3823_5_30[0] = get_internal_image(16512);
            images_brevon_3823_5_31[0] = get_internal_image(16517);
            images_brevon_3823_7_0[0] = get_internal_image(16401);
            images_brevon_3823_7_0[1] = get_internal_image(16402);
            images_brevon_3823_7_0[2] = get_internal_image(16403);
            images_brevon_3823_7_0[3] = get_internal_image(16404);
            images_brevon_3823_7_7[0] = get_internal_image(4895);
            images_brevon_3823_7_8[0] = get_internal_image(2911);
            images_brevon_3823_7_8[1] = get_internal_image(2944);
            images_brevon_3823_7_8[2] = get_internal_image(2984);
            images_brevon_3823_7_16[0] = get_internal_image(16405);
            images_brevon_3823_7_16[1] = get_internal_image(16406);
            images_brevon_3823_7_16[2] = get_internal_image(16407);
            images_brevon_3823_7_16[3] = get_internal_image(16408);
            images_brevon_3823_7_23[0] = get_internal_image(4857);
            images_brevon_3823_8_0[0] = get_internal_image(16503);
            images_brevon_3823_8_1[0] = get_internal_image(16506);
            images_brevon_3823_8_2[0] = get_internal_image(16504);
            images_brevon_3823_8_8[0] = get_internal_image(11675);
            images_brevon_3823_8_8[1] = get_internal_image(11593);
            images_brevon_3823_8_8[2] = get_internal_image(11595);
            images_brevon_3823_8_16[0] = get_internal_image(16502);
            images_brevon_3823_8_17[0] = get_internal_image(16509);
            images_brevon_3823_8_18[0] = get_internal_image(16505);
            images_brevon_3823_9_0[0] = get_internal_image(16392);
            images_brevon_3823_9_0[1] = get_internal_image(16392);
            images_brevon_3823_9_0[2] = get_internal_image(16393);
            images_brevon_3823_9_0[3] = get_internal_image(16393);
            images_brevon_3823_9_1[0] = get_internal_image(16510);
            images_brevon_3823_9_8[0] = get_internal_image(3602);
            images_brevon_3823_9_8[1] = get_internal_image(66);
            images_brevon_3823_9_16[0] = get_internal_image(16394);
            images_brevon_3823_9_16[1] = get_internal_image(16394);
            images_brevon_3823_9_16[2] = get_internal_image(16395);
            images_brevon_3823_9_16[3] = get_internal_image(16395);
            images_brevon_3823_9_17[0] = get_internal_image(16511);
            images_brevon_3823_10_0[0] = get_internal_image(16524);
            images_brevon_3823_10_0[1] = get_internal_image(16525);
            images_brevon_3823_10_0[2] = get_internal_image(16526);
            images_brevon_3823_10_0[3] = get_internal_image(16527);
            images_brevon_3823_10_1[0] = get_internal_image(16390);
            images_brevon_3823_10_8[0] = get_internal_image(3003);
            images_brevon_3823_10_16[0] = get_internal_image(16528);
            images_brevon_3823_10_16[1] = get_internal_image(16529);
            images_brevon_3823_10_16[2] = get_internal_image(16530);
            images_brevon_3823_10_16[3] = get_internal_image(16531);
            images_brevon_3823_10_17[0] = get_internal_image(16391);
            images_brevon_3823_11_0[0] = get_internal_image(5193);
            images_brevon_3823_11_0[1] = get_internal_image(16380);
            images_brevon_3823_11_0[2] = get_internal_image(16381);
            images_brevon_3823_11_0[3] = get_internal_image(16382);
            images_brevon_3823_11_0[4] = get_internal_image(16413);
            images_brevon_3823_11_0[5] = get_internal_image(16413);
            images_brevon_3823_11_0[6] = get_internal_image(16413);
            images_brevon_3823_11_0[7] = get_internal_image(16414);
            images_brevon_3823_11_0[8] = get_internal_image(16415);
            images_brevon_3823_11_0[9] = get_internal_image(16416);
            images_brevon_3823_11_0[10] = get_internal_image(16417);
            images_brevon_3823_11_0[11] = get_internal_image(16418);
            images_brevon_3823_11_0[12] = get_internal_image(16419);
            images_brevon_3823_11_1[0] = get_internal_image(5193);
            images_brevon_3823_11_1[1] = get_internal_image(16380);
            images_brevon_3823_11_1[2] = get_internal_image(16381);
            images_brevon_3823_11_1[3] = get_internal_image(16382);
            images_brevon_3823_11_1[4] = get_internal_image(16383);
            images_brevon_3823_11_1[5] = get_internal_image(16384);
            images_brevon_3823_11_2[0] = get_internal_image(16368);
            images_brevon_3823_11_2[1] = get_internal_image(16369);
            images_brevon_3823_11_2[2] = get_internal_image(16370);
            images_brevon_3823_11_2[3] = get_internal_image(16372);
            images_brevon_3823_11_2[4] = get_internal_image(16371);
            images_brevon_3823_11_2[5] = get_internal_image(16373);
            images_brevon_3823_11_8[0] = get_internal_image(14808);
            images_brevon_3823_11_16[0] = get_internal_image(16304);
            images_brevon_3823_11_16[1] = get_internal_image(16385);
            images_brevon_3823_11_16[2] = get_internal_image(16386);
            images_brevon_3823_11_16[3] = get_internal_image(16387);
            images_brevon_3823_11_16[4] = get_internal_image(16420);
            images_brevon_3823_11_16[5] = get_internal_image(16420);
            images_brevon_3823_11_16[6] = get_internal_image(16420);
            images_brevon_3823_11_16[7] = get_internal_image(16421);
            images_brevon_3823_11_16[8] = get_internal_image(16422);
            images_brevon_3823_11_16[9] = get_internal_image(16423);
            images_brevon_3823_11_16[10] = get_internal_image(16424);
            images_brevon_3823_11_16[11] = get_internal_image(16425);
            images_brevon_3823_11_16[12] = get_internal_image(16426);
            images_brevon_3823_11_17[0] = get_internal_image(16304);
            images_brevon_3823_11_17[1] = get_internal_image(16385);
            images_brevon_3823_11_17[2] = get_internal_image(16386);
            images_brevon_3823_11_17[3] = get_internal_image(16387);
            images_brevon_3823_11_17[4] = get_internal_image(16388);
            images_brevon_3823_11_17[5] = get_internal_image(16389);
            images_brevon_3823_11_18[0] = get_internal_image(16374);
            images_brevon_3823_11_18[1] = get_internal_image(16375);
            images_brevon_3823_11_18[2] = get_internal_image(16376);
            images_brevon_3823_11_18[3] = get_internal_image(16377);
            images_brevon_3823_11_18[4] = get_internal_image(16378);
            images_brevon_3823_11_18[5] = get_internal_image(16379);
            images_brevon_3823_11_25[0] = get_internal_image(498);
            images_brevon_3823_11_25[1] = get_internal_image(1243);
            images_brevon_3823_11_26[0] = get_internal_image(16398);
            images_brevon_3823_11_26[1] = get_internal_image(16399);
            images_brevon_3823_11_26[2] = get_internal_image(16400);
            images_brevon_3823_12_0[0] = get_internal_image(16272);
            images_brevon_3823_12_0[1] = get_internal_image(16272);
            images_brevon_3823_12_0[2] = get_internal_image(16272);
            images_brevon_3823_12_0[3] = get_internal_image(16272);
            images_brevon_3823_12_0[4] = get_internal_image(16427);
            images_brevon_3823_12_0[5] = get_internal_image(16428);
            images_brevon_3823_12_0[6] = get_internal_image(16429);
            images_brevon_3823_12_0[7] = get_internal_image(16430);
            images_brevon_3823_12_8[0] = get_internal_image(14771);
            images_brevon_3823_12_16[0] = get_internal_image(16334);
            images_brevon_3823_12_16[1] = get_internal_image(16334);
            images_brevon_3823_12_16[2] = get_internal_image(16334);
            images_brevon_3823_12_16[3] = get_internal_image(16334);
            images_brevon_3823_12_16[4] = get_internal_image(16431);
            images_brevon_3823_12_16[5] = get_internal_image(16432);
            images_brevon_3823_12_16[6] = get_internal_image(16433);
            images_brevon_3823_12_16[7] = get_internal_image(16434);
            images_brevon_3823_13_0[0] = get_internal_image(1259);
            images_brevon_3823_13_0[1] = get_internal_image(1259);
            images_brevon_3823_13_0[2] = get_internal_image(1274);
            images_brevon_3823_13_1[0] = get_internal_image(15545);
            images_brevon_3823_13_8[0] = get_internal_image(14462);
            images_brevon_3823_13_8[1] = get_internal_image(15541);
            images_brevon_3823_13_8[2] = get_internal_image(15543);
            images_brevon_3823_13_8[3] = get_internal_image(15544);
            images_brevon_3823_13_16[0] = get_internal_image(1259);
            images_brevon_3823_13_16[1] = get_internal_image(1259);
            images_brevon_3823_13_16[2] = get_internal_image(1274);
            images_brevon_3823_13_17[0] = get_internal_image(15545);
            images_brevon_3823_14_0[0] = get_internal_image(16492);
            images_brevon_3823_14_0[1] = get_internal_image(16492);
            images_brevon_3823_14_0[2] = get_internal_image(16492);
            images_brevon_3823_14_0[3] = get_internal_image(16492);
            images_brevon_3823_14_0[4] = get_internal_image(16493);
            images_brevon_3823_14_0[5] = get_internal_image(16494);
            images_brevon_3823_14_0[6] = get_internal_image(16495);
            images_brevon_3823_14_0[7] = get_internal_image(16496);
            images_brevon_3823_14_8[0] = get_internal_image(15547);
            images_brevon_3823_14_8[1] = get_internal_image(15551);
            images_brevon_3823_14_8[2] = get_internal_image(15559);
            images_brevon_3823_14_8[3] = get_internal_image(15550);
            images_brevon_3823_14_8[4] = get_internal_image(15558);
            images_brevon_3823_14_16[0] = get_internal_image(16497);
            images_brevon_3823_14_16[1] = get_internal_image(16497);
            images_brevon_3823_14_16[2] = get_internal_image(16497);
            images_brevon_3823_14_16[3] = get_internal_image(16497);
            images_brevon_3823_14_16[4] = get_internal_image(16498);
            images_brevon_3823_14_16[5] = get_internal_image(16499);
            images_brevon_3823_14_16[6] = get_internal_image(16500);
            images_brevon_3823_14_16[7] = get_internal_image(16501);
            images_brevon_3823_15_0[0] = get_internal_image(16514);
            images_brevon_3823_15_8[0] = get_internal_image(3423);
            images_brevon_3823_15_16[0] = get_internal_image(16515);
            images_brevon_3823_16_0[0] = get_internal_image(16395);
            images_brevon_3823_16_0[1] = get_internal_image(16435);
            images_brevon_3823_16_0[2] = get_internal_image(16436);
            images_brevon_3823_16_0[3] = get_internal_image(16437);
            images_brevon_3823_16_0[4] = get_internal_image(16438);
            images_brevon_3823_16_16[0] = get_internal_image(16393);
            images_brevon_3823_16_16[1] = get_internal_image(16439);
            images_brevon_3823_16_16[2] = get_internal_image(16440);
            images_brevon_3823_16_16[3] = get_internal_image(16441);
            images_brevon_3823_16_16[4] = get_internal_image(16442);
            images_brevon_3823_17_0[0] = get_internal_image(5795);
            images_brevon_3823_17_0[1] = get_internal_image(5794);
            images_brevon_3823_17_16[0] = get_internal_image(7189);
            images_brevon_3823_17_16[1] = get_internal_image(7192);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(8, 1);
    }
};
FrameObject * create_brevon_3823(int x, int y)
{
    return new (Active::pool.create()) Brevon_3823(x, y);
}
static Image* images_brevonknifearm_3824_0_0[1];
static Direction direction_brevonknifearm_3824_0_0 = {0, 50, 50, 0, 1, images_brevonknifearm_3824_0_0, 1};
static Animation anim_brevonknifearm_3824_0 = {&direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, NULL, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0, &direction_brevonknifearm_3824_0_0};
static Animation * anim_array_brevonknifearm_3824[1] = {&anim_brevonknifearm_3824_0};
static Animations anim_brevonknifearm_3824 = {1, &anim_array_brevonknifearm_3824[0]};
static bool anim_brevonknifearm_3824_initialized;
class BrevonKnifeArm_3824 : public Active
{
public:
    BrevonKnifeArm_3824(int x, int y) : Active(x, y, BrevonKnifeArm_3824_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_KnifeArm", 15);
#endif
        set_visible(false);
        this->animations = &anim_brevonknifearm_3824;
        if (!anim_brevonknifearm_3824_initialized) {
            anim_brevonknifearm_3824_initialized = true;
            images_brevonknifearm_3824_0_0[0] = get_internal_image(16397);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonknifearm_3824(int x, int y)
{
    return new (Active::pool.create()) BrevonKnifeArm_3824(x, y);
}
static Image* images_bossmmillatailend_3825_0_0[2];
static Direction direction_bossmmillatailend_3825_0_0 = {0, 0, 0, 0, 1, images_bossmmillatailend_3825_0_0, 2};
static Image* images_bossmmillatailend_3825_0_1[2];
static Direction direction_bossmmillatailend_3825_0_1 = {1, 0, 0, 0, 1, images_bossmmillatailend_3825_0_1, 2};
static Image* images_bossmmillatailend_3825_0_16[2];
static Direction direction_bossmmillatailend_3825_0_16 = {16, 0, 0, 0, 1, images_bossmmillatailend_3825_0_16, 2};
static Image* images_bossmmillatailend_3825_0_17[2];
static Direction direction_bossmmillatailend_3825_0_17 = {17, 0, 0, 0, 1, images_bossmmillatailend_3825_0_17, 2};
static Animation anim_bossmmillatailend_3825_0 = {&direction_bossmmillatailend_3825_0_0, &direction_bossmmillatailend_3825_0_1, &direction_bossmmillatailend_3825_0_1, &direction_bossmmillatailend_3825_0_1, &direction_bossmmillatailend_3825_0_1, &direction_bossmmillatailend_3825_0_1, &direction_bossmmillatailend_3825_0_1, &direction_bossmmillatailend_3825_0_1, &direction_bossmmillatailend_3825_0_1, &direction_bossmmillatailend_3825_0_16, &direction_bossmmillatailend_3825_0_16, &direction_bossmmillatailend_3825_0_16, &direction_bossmmillatailend_3825_0_16, &direction_bossmmillatailend_3825_0_16, &direction_bossmmillatailend_3825_0_16, &direction_bossmmillatailend_3825_0_16, &direction_bossmmillatailend_3825_0_16, &direction_bossmmillatailend_3825_0_17, &direction_bossmmillatailend_3825_0_17, &direction_bossmmillatailend_3825_0_17, &direction_bossmmillatailend_3825_0_17, &direction_bossmmillatailend_3825_0_17, &direction_bossmmillatailend_3825_0_17, &direction_bossmmillatailend_3825_0_17, &direction_bossmmillatailend_3825_0_17, &direction_bossmmillatailend_3825_0_0, &direction_bossmmillatailend_3825_0_0, &direction_bossmmillatailend_3825_0_0, &direction_bossmmillatailend_3825_0_0, &direction_bossmmillatailend_3825_0_0, &direction_bossmmillatailend_3825_0_0, &direction_bossmmillatailend_3825_0_0};
static Animation * anim_array_bossmmillatailend_3825[1] = {&anim_bossmmillatailend_3825_0};
static Animations anim_bossmmillatailend_3825 = {1, &anim_array_bossmmillatailend_3825[0]};
static bool anim_bossmmillatailend_3825_initialized;
class BossMMillaTailEnd_3825 : public Active
{
public:
    BossMMillaTailEnd_3825(int x, int y) : Active(x, y, BossMMillaTailEnd_3825_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaTailEnd", 18);
#endif
        this->animations = &anim_bossmmillatailend_3825;
        if (!anim_bossmmillatailend_3825_initialized) {
            anim_bossmmillatailend_3825_initialized = true;
            images_bossmmillatailend_3825_0_0[0] = get_internal_image(15296);
            images_bossmmillatailend_3825_0_0[1] = get_internal_image(15297);
            images_bossmmillatailend_3825_0_1[0] = get_internal_image(15298);
            images_bossmmillatailend_3825_0_1[1] = get_internal_image(15299);
            images_bossmmillatailend_3825_0_16[0] = get_internal_image(15300);
            images_bossmmillatailend_3825_0_16[1] = get_internal_image(15301);
            images_bossmmillatailend_3825_0_17[0] = get_internal_image(15302);
            images_bossmmillatailend_3825_0_17[1] = get_internal_image(15303);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillatailend_3825(int x, int y)
{
    return new (Active::pool.create()) BossMMillaTailEnd_3825(x, y);
}
static Image* images_npcmillabody_3826_0_0[1];
static Direction direction_npcmillabody_3826_0_0 = {0, 50, 50, 0, 1, images_npcmillabody_3826_0_0, 1};
static Animation anim_npcmillabody_3826_0 = {&direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, NULL, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0, &direction_npcmillabody_3826_0_0};
static Animation * anim_array_npcmillabody_3826[1] = {&anim_npcmillabody_3826_0};
static Animations anim_npcmillabody_3826 = {1, &anim_array_npcmillabody_3826[0]};
static bool anim_npcmillabody_3826_initialized;
class NPCMillaBody_3826 : public Active
{
public:
    NPCMillaBody_3826(int x, int y) : Active(x, y, NPCMillaBody_3826_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_MillaBody", 13);
#endif
        this->animations = &anim_npcmillabody_3826;
        if (!anim_npcmillabody_3826_initialized) {
            anim_npcmillabody_3826_initialized = true;
            images_npcmillabody_3826_0_0[0] = get_internal_image(8843);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcmillabody_3826(int x, int y)
{
    return new (Active::pool.create()) NPCMillaBody_3826(x, y);
}
class LevelParallaxPiece0_3827 : public SystemBox
{
public:
    LevelParallaxPiece0_3827(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3827_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 426;
        height = 380;
        image = get_internal_image(14837);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3827(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3827(x, y);
}
class FDCorePipe3_3828 : public Backdrop
{
public:
    FDCorePipe3_3828(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CorePipe 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREPIPE_3
        manager.frame->back_instances[BACK_ID_FD_COREPIPE_3].push_back(this);
#endif
        image = get_internal_image(15116);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcorepipe3_3828(int x, int y)
{
    return new (Backdrop::pool.create()) FDCorePipe3_3828(x, y);
}
class FDCorePipe4_3829 : public Backdrop
{
public:
    FDCorePipe4_3829(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CorePipe 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREPIPE_4
        manager.frame->back_instances[BACK_ID_FD_COREPIPE_4].push_back(this);
#endif
        image = get_internal_image(15117);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcorepipe4_3829(int x, int y)
{
    return new (Backdrop::pool.create()) FDCorePipe4_3829(x, y);
}
class FDCorePipe6_3830 : public Backdrop
{
public:
    FDCorePipe6_3830(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CorePipe 6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREPIPE_6
        manager.frame->back_instances[BACK_ID_FD_COREPIPE_6].push_back(this);
#endif
        image = get_internal_image(15113);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcorepipe6_3830(int x, int y)
{
    return new (Backdrop::pool.create()) FDCorePipe6_3830(x, y);
}
class FDCorePipe5_3831 : public Backdrop
{
public:
    FDCorePipe5_3831(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CorePipe 5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREPIPE_5
        manager.frame->back_instances[BACK_ID_FD_COREPIPE_5].push_back(this);
#endif
        image = get_internal_image(15109);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcorepipe5_3831(int x, int y)
{
    return new (Backdrop::pool.create()) FDCorePipe5_3831(x, y);
}
class FDCorePipe7_3832 : public Backdrop
{
public:
    FDCorePipe7_3832(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CorePipe 7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREPIPE_7
        manager.frame->back_instances[BACK_ID_FD_COREPIPE_7].push_back(this);
#endif
        image = get_internal_image(15123);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcorepipe7_3832(int x, int y)
{
    return new (Backdrop::pool.create()) FDCorePipe7_3832(x, y);
}
class FDCorePipe1_3833 : public Backdrop
{
public:
    FDCorePipe1_3833(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CorePipe 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREPIPE_1
        manager.frame->back_instances[BACK_ID_FD_COREPIPE_1].push_back(this);
#endif
        image = get_internal_image(15114);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcorepipe1_3833(int x, int y)
{
    return new (Backdrop::pool.create()) FDCorePipe1_3833(x, y);
}
class FDCorePipe8_3834 : public Backdrop
{
public:
    FDCorePipe8_3834(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CorePipe 8", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREPIPE_8
        manager.frame->back_instances[BACK_ID_FD_COREPIPE_8].push_back(this);
#endif
        image = get_internal_image(15111);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcorepipe8_3834(int x, int y)
{
    return new (Backdrop::pool.create()) FDCorePipe8_3834(x, y);
}
class FDCorePipe2_3835 : public Backdrop
{
public:
    FDCorePipe2_3835(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CorePipe 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREPIPE_2
        manager.frame->back_instances[BACK_ID_FD_COREPIPE_2].push_back(this);
#endif
        image = get_internal_image(15115);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcorepipe2_3835(int x, int y)
{
    return new (Backdrop::pool.create()) FDCorePipe2_3835(x, y);
}
class LevelParallaxPiece1_3836 : public SystemBox
{
public:
    LevelParallaxPiece1_3836(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3836_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 1", 22);
#endif
        flags |= BACKGROUND;
        width = 426;
        height = 88;
        image = get_internal_image(11409);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3836(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3836(x, y);
}
class FDBackPipe_3837 : public Backdrop
{
public:
    FDBackPipe_3837(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_BackPipe", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_BACKPIPE
        manager.frame->back_instances[BACK_ID_FD_BACKPIPE].push_back(this);
#endif
        image = get_internal_image(15227);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdbackpipe_3837(int x, int y)
{
    return new (Backdrop::pool.create()) FDBackPipe_3837(x, y);
}
class FDGadget1_3838 : public Backdrop
{
public:
    FDGadget1_3838(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Gadget 1", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_GADGET_1
        manager.frame->back_instances[BACK_ID_FD_GADGET_1].push_back(this);
#endif
        image = get_internal_image(15107);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdgadget1_3838(int x, int y)
{
    return new (Backdrop::pool.create()) FDGadget1_3838(x, y);
}
class FDBluePipe3_3839 : public Backdrop
{
public:
    FDBluePipe3_3839(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_BluePipe 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_BLUEPIPE_3
        manager.frame->back_instances[BACK_ID_FD_BLUEPIPE_3].push_back(this);
#endif
        image = get_internal_image(2917);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdbluepipe3_3839(int x, int y)
{
    return new (Backdrop::pool.create()) FDBluePipe3_3839(x, y);
}
class FDDeepCore4_3840 : public Backdrop
{
public:
    FDDeepCore4_3840(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_4
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_4].push_back(this);
#endif
        image = get_internal_image(13073);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore4_3840(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore4_3840(x, y);
}
class FDDeepCore6_3841 : public Backdrop
{
public:
    FDDeepCore6_3841(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_6
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_6].push_back(this);
#endif
        image = get_internal_image(15179);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore6_3841(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore6_3841(x, y);
}
class FDBluePipe2_3842 : public Backdrop
{
public:
    FDBluePipe2_3842(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_BluePipe 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_BLUEPIPE_2
        manager.frame->back_instances[BACK_ID_FD_BLUEPIPE_2].push_back(this);
#endif
        image = get_internal_image(15119);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdbluepipe2_3842(int x, int y)
{
    return new (Backdrop::pool.create()) FDBluePipe2_3842(x, y);
}
class FDDeepCore8_3843 : public Backdrop
{
public:
    FDDeepCore8_3843(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 8", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_8
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_8].push_back(this);
#endif
        image = get_internal_image(15175);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore8_3843(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore8_3843(x, y);
}
class FDDeepCore5_3844 : public Backdrop
{
public:
    FDDeepCore5_3844(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_5
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_5].push_back(this);
#endif
        image = get_internal_image(15178);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore5_3844(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore5_3844(x, y);
}
