#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class AquaBrickSlope2_715 : public Backdrop
{
public:
    AquaBrickSlope2_715(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickSlope 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKSLOPE_2
        manager.frame->back_instances[BACK_ID_AQUABRICKSLOPE_2].push_back(this);
#endif
        image = get_internal_image(4589);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrickslope2_715(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickSlope2_715(x, y);
}
class AquaDirt4_716 : public Backdrop
{
public:
    AquaDirt4_716(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaDirt 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUADIRT_4
        manager.frame->back_instances[BACK_ID_AQUADIRT_4].push_back(this);
#endif
        image = get_internal_image(4673);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquadirt4_716(int x, int y)
{
    return new (Backdrop::pool.create()) AquaDirt4_716(x, y);
}
class ATSewerPipe4_717 : public Backdrop
{
public:
    ATSewerPipe4_717(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE4
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE4].push_back(this);
#endif
        image = get_internal_image(8441);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe4_717(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe4_717(x, y);
}
class ATSewerPipe10_718 : public Backdrop
{
public:
    ATSewerPipe10_718(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe10", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE10
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE10].push_back(this);
#endif
        image = get_internal_image(4685);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe10_718(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe10_718(x, y);
}
class AquaTree1_719 : public Backdrop
{
public:
    AquaTree1_719(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaTree 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUATREE_1
        manager.frame->back_instances[BACK_ID_AQUATREE_1].push_back(this);
#endif
        image = get_internal_image(3752);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquatree1_719(int x, int y)
{
    return new (Backdrop::pool.create()) AquaTree1_719(x, y);
}
class AquaDirt3_720 : public Backdrop
{
public:
    AquaDirt3_720(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaDirt 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUADIRT_3
        manager.frame->back_instances[BACK_ID_AQUADIRT_3].push_back(this);
#endif
        image = get_internal_image(4679);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquadirt3_720(int x, int y)
{
    return new (Backdrop::pool.create()) AquaDirt3_720(x, y);
}
class ATColumn_721 : public Backdrop
{
public:
    ATColumn_721(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_Column", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_COLUMN
        manager.frame->back_instances[BACK_ID_AT_COLUMN].push_back(this);
#endif
        image = get_internal_image(4765);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atcolumn_721(int x, int y)
{
    return new (Backdrop::pool.create()) ATColumn_721(x, y);
}
class AquaBrickArch3_722 : public Backdrop
{
public:
    AquaBrickArch3_722(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickArch 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKARCH_3
        manager.frame->back_instances[BACK_ID_AQUABRICKARCH_3].push_back(this);
#endif
        image = get_internal_image(8410);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickarch3_722(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickArch3_722(x, y);
}
class AquaBrick2_723 : public Backdrop
{
public:
    AquaBrick2_723(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_2
        manager.frame->back_instances[BACK_ID_AQUABRICK_2].push_back(this);
#endif
        image = get_internal_image(4535);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick2_723(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick2_723(x, y);
}
class AquaBrick4_724 : public Backdrop
{
public:
    AquaBrick4_724(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 4", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_4
        manager.frame->back_instances[BACK_ID_AQUABRICK_4].push_back(this);
#endif
        image = get_internal_image(4582);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick4_724(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick4_724(x, y);
}
class ATLadder_725 : public Backdrop
{
public:
    ATLadder_725(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_Ladder", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_LADDER
        manager.frame->back_instances[BACK_ID_AT_LADDER].push_back(this);
#endif
        image = get_internal_image(8482);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_atladder_725(int x, int y)
{
    return new (Backdrop::pool.create()) ATLadder_725(x, y);
}
class AquaBrick6_726 : public Backdrop
{
public:
    AquaBrick6_726(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 6", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_6
        manager.frame->back_instances[BACK_ID_AQUABRICK_6].push_back(this);
#endif
        image = get_internal_image(4584);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick6_726(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick6_726(x, y);
}
class AquaBrickSlope3_727 : public Backdrop
{
public:
    AquaBrickSlope3_727(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickSlope 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKSLOPE_3
        manager.frame->back_instances[BACK_ID_AQUABRICKSLOPE_3].push_back(this);
#endif
        image = get_internal_image(4590);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrickslope3_727(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickSlope3_727(x, y);
}
class AquaBrickSlope4_728 : public Backdrop
{
public:
    AquaBrickSlope4_728(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickSlope 4", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKSLOPE_4
        manager.frame->back_instances[BACK_ID_AQUABRICKSLOPE_4].push_back(this);
#endif
        image = get_internal_image(4538);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrickslope4_728(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickSlope4_728(x, y);
}
class AquaBrick13_729 : public Backdrop
{
public:
    AquaBrick13_729(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 13", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_13
        manager.frame->back_instances[BACK_ID_AQUABRICK_13].push_back(this);
#endif
        image = get_internal_image(4499);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick13_729(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick13_729(x, y);
}
class AquaBrick17_730 : public Backdrop
{
public:
    AquaBrick17_730(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 17", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_17
        manager.frame->back_instances[BACK_ID_AQUABRICK_17].push_back(this);
#endif
        image = get_internal_image(4525);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick17_730(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick17_730(x, y);
}
class AquaBrick19_731 : public Backdrop
{
public:
    AquaBrick19_731(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 19", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_19
        manager.frame->back_instances[BACK_ID_AQUABRICK_19].push_back(this);
#endif
        image = get_internal_image(4532);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick19_731(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick19_731(x, y);
}
class AquaBrick18_732 : public Backdrop
{
public:
    AquaBrick18_732(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 18", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_18
        manager.frame->back_instances[BACK_ID_AQUABRICK_18].push_back(this);
#endif
        image = get_internal_image(4526);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick18_732(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick18_732(x, y);
}
class AquaBrick20_733 : public Backdrop
{
public:
    AquaBrick20_733(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 20", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_20
        manager.frame->back_instances[BACK_ID_AQUABRICK_20].push_back(this);
#endif
        image = get_internal_image(4536);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick20_733(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick20_733(x, y);
}
class ATSewerPipe2_734 : public Backdrop
{
public:
    ATSewerPipe2_734(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE2
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE2].push_back(this);
#endif
        image = get_internal_image(8420);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe2_734(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe2_734(x, y);
}
class ATSewerPipe3_735 : public Backdrop
{
public:
    ATSewerPipe3_735(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE_3
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE_3].push_back(this);
#endif
        image = get_internal_image(8454);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe3_735(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe3_735(x, y);
}
class ATSewerPipe7_736 : public Backdrop
{
public:
    ATSewerPipe7_736(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE7
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE7].push_back(this);
#endif
        image = get_internal_image(8419);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe7_736(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe7_736(x, y);
}
class ATSewerPipe5_737 : public Backdrop
{
public:
    ATSewerPipe5_737(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE5
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE5].push_back(this);
#endif
        image = get_internal_image(8395);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe5_737(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe5_737(x, y);
}
class AquaBrick9_738 : public Backdrop
{
public:
    AquaBrick9_738(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 9", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_9
        manager.frame->back_instances[BACK_ID_AQUABRICK_9].push_back(this);
#endif
        image = get_internal_image(4586);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick9_738(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick9_738(x, y);
}
class ATWaterFaucet_739 : public Backdrop
{
public:
    ATWaterFaucet_739(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_WaterFaucet", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_WATERFAUCET
        manager.frame->back_instances[BACK_ID_AT_WATERFAUCET].push_back(this);
#endif
        image = get_internal_image(4861);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_atwaterfaucet_739(int x, int y)
{
    return new (Backdrop::pool.create()) ATWaterFaucet_739(x, y);
}
class ATWaterFaucet4_740 : public Backdrop
{
public:
    ATWaterFaucet4_740(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_WaterFaucet4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_WATERFAUCET4
        manager.frame->back_instances[BACK_ID_AT_WATERFAUCET4].push_back(this);
#endif
        image = get_internal_image(9289);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_atwaterfaucet4_740(int x, int y)
{
    return new (Backdrop::pool.create()) ATWaterFaucet4_740(x, y);
}
class ATWaterFaucet2_741 : public Backdrop
{
public:
    ATWaterFaucet2_741(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_WaterFaucet2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_WATERFAUCET2
        manager.frame->back_instances[BACK_ID_AT_WATERFAUCET2].push_back(this);
#endif
        image = get_internal_image(4539);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_atwaterfaucet2_741(int x, int y)
{
    return new (Backdrop::pool.create()) ATWaterFaucet2_741(x, y);
}
class WaterVent_742 : public Backdrop
{
public:
    WaterVent_742(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("WaterVent", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_WATERVENT
        manager.frame->back_instances[BACK_ID_WATERVENT].push_back(this);
#endif
        image = get_internal_image(4849);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_watervent_742(int x, int y)
{
    return new (Backdrop::pool.create()) WaterVent_742(x, y);
}
class AquaBrick22_743 : public Backdrop
{
public:
    AquaBrick22_743(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 22", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_22
        manager.frame->back_instances[BACK_ID_AQUABRICK_22].push_back(this);
#endif
        image = get_internal_image(4542);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick22_743(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick22_743(x, y);
}
class AquaBrick23_744 : public Backdrop
{
public:
    AquaBrick23_744(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 23", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_23
        manager.frame->back_instances[BACK_ID_AQUABRICK_23].push_back(this);
#endif
        image = get_internal_image(4497);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick23_744(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick23_744(x, y);
}
class AquaBrick7_745 : public Backdrop
{
public:
    AquaBrick7_745(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 7", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_7
        manager.frame->back_instances[BACK_ID_AQUABRICK_7].push_back(this);
#endif
        image = get_internal_image(3839);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick7_745(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick7_745(x, y);
}
class AquaBrick8_746 : public Backdrop
{
public:
    AquaBrick8_746(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 8", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_8
        manager.frame->back_instances[BACK_ID_AQUABRICK_8].push_back(this);
#endif
        image = get_internal_image(4585);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick8_746(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick8_746(x, y);
}
class AquaBrick24_747 : public Backdrop
{
public:
    AquaBrick24_747(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 24", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_24
        manager.frame->back_instances[BACK_ID_AQUABRICK_24].push_back(this);
#endif
        image = get_internal_image(4579);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick24_747(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick24_747(x, y);
}
class AquaBrick25_748 : public Backdrop
{
public:
    AquaBrick25_748(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 25", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_25
        manager.frame->back_instances[BACK_ID_AQUABRICK_25].push_back(this);
#endif
        image = get_internal_image(4500);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick25_748(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick25_748(x, y);
}
class AquaBrick32_749 : public Backdrop
{
public:
    AquaBrick32_749(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 32", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_32
        manager.frame->back_instances[BACK_ID_AQUABRICK_32].push_back(this);
#endif
        image = get_internal_image(4581);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick32_749(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick32_749(x, y);
}
class ATHandlebar_750 : public Backdrop
{
public:
    ATHandlebar_750(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_Handlebar", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_HANDLEBAR
        manager.frame->back_instances[BACK_ID_AT_HANDLEBAR].push_back(this);
#endif
        image = get_internal_image(5112);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_athandlebar_750(int x, int y)
{
    return new (Backdrop::pool.create()) ATHandlebar_750(x, y);
}
static Image* images_objectdigspot_751_0_0[1];
static Direction direction_objectdigspot_751_0_0 = {0, 50, 50, 0, 1, images_objectdigspot_751_0_0, 1};
static Animation anim_objectdigspot_751_0 = {&direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, NULL, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0, &direction_objectdigspot_751_0_0};
static Animation * anim_array_objectdigspot_751[1] = {&anim_objectdigspot_751_0};
static Animations anim_objectdigspot_751 = {1, &anim_array_objectdigspot_751[0]};
static bool anim_objectdigspot_751_initialized;
class ObjectDigSpot_751 : public Active
{
public:
    ObjectDigSpot_751(int x, int y) : Active(x, y, ObjectDigSpot_751_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_DigSpot", 14);
#endif
        set_visible(false);
        this->animations = &anim_objectdigspot_751;
        if (!anim_objectdigspot_751_initialized) {
            anim_objectdigspot_751_initialized = true;
            images_objectdigspot_751_0_0[0] = get_internal_image(3165);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objectdigspot_751(int x, int y)
{
    return new (Active::pool.create()) ObjectDigSpot_751(x, y);
}
static Image* images_switchdoor_752_0_0[1];
static Direction direction_switchdoor_752_0_0 = {0, 50, 50, 0, 1, images_switchdoor_752_0_0, 1};
static Animation anim_switchdoor_752_0 = {&direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, NULL, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0, &direction_switchdoor_752_0_0};
static Animation * anim_array_switchdoor_752[1] = {&anim_switchdoor_752_0};
static Animations anim_switchdoor_752 = {1, &anim_array_switchdoor_752[0]};
static bool anim_switchdoor_752_initialized;
class SwitchDoor_752 : public Active
{
public:
    SwitchDoor_752(int x, int y) : Active(x, y, SwitchDoor_752_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Switch_Door", 11);
#endif
        this->animations = &anim_switchdoor_752;
        if (!anim_switchdoor_752_initialized) {
            anim_switchdoor_752_initialized = true;
            images_switchdoor_752_0_0[0] = get_internal_image(8623);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchdoor_752(int x, int y)
{
    return new (Active::pool.create()) SwitchDoor_752(x, y);
}
static Image* images_gimmickhangingmovingbar2_753_0_0[1];
static Direction direction_gimmickhangingmovingbar2_753_0_0 = {0, 100, 100, 0, -1, images_gimmickhangingmovingbar2_753_0_0, 1};
static Animation anim_gimmickhangingmovingbar2_753_0 = {&direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, NULL, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0, &direction_gimmickhangingmovingbar2_753_0_0};
static Animation * anim_array_gimmickhangingmovingbar2_753[1] = {&anim_gimmickhangingmovingbar2_753_0};
static Animations anim_gimmickhangingmovingbar2_753 = {1, &anim_array_gimmickhangingmovingbar2_753[0]};
static bool anim_gimmickhangingmovingbar2_753_initialized;
class GimmickHangingMovingBar2_753 : public Active
{
public:
    GimmickHangingMovingBar2_753(int x, int y) : Active(x, y, GimmickHangingMovingBar2_753_type)
    {
        // qualifiers: 20
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Bar 2", 27);
#endif
        this->animations = &anim_gimmickhangingmovingbar2_753;
        if (!anim_gimmickhangingmovingbar2_753_initialized) {
            anim_gimmickhangingmovingbar2_753_initialized = true;
            images_gimmickhangingmovingbar2_753_0_0[0] = get_internal_image(8418);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
        alterables->values.set(2, 100);
        alterables->values.set(5, 1);
        alterables->values.set(6, 100);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickhangingmovingbar2_753(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingBar2_753(x, y);
}
static Image* images_gimmickhangingmovingsensor_754_0_0[1];
static Direction direction_gimmickhangingmovingsensor_754_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingmovingsensor_754_0_0, 1};
static Animation anim_gimmickhangingmovingsensor_754_0 = {&direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, NULL, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0, &direction_gimmickhangingmovingsensor_754_0_0};
static Animation * anim_array_gimmickhangingmovingsensor_754[1] = {&anim_gimmickhangingmovingsensor_754_0};
static Animations anim_gimmickhangingmovingsensor_754 = {1, &anim_array_gimmickhangingmovingsensor_754[0]};
static bool anim_gimmickhangingmovingsensor_754_initialized;
class GimmickHangingMovingSensor_754 : public Active
{
public:
    GimmickHangingMovingSensor_754(int x, int y) : Active(x, y, GimmickHangingMovingSensor_754_type)
    {
        // qualifiers: 20, 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Sensor", 28);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingmovingsensor_754;
        if (!anim_gimmickhangingmovingsensor_754_initialized) {
            anim_gimmickhangingmovingsensor_754_initialized = true;
            images_gimmickhangingmovingsensor_754_0_0[0] = get_internal_image(615);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 1);
        alterables->values.set(2, 100);
        alterables->values.set(5, 1);
        alterables->values.set(6, 100);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickhangingmovingsensor_754(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingSensor_754(x, y);
}
static Image* images_gimmickhangingmovingchasis_755_0_0[1];
static Direction direction_gimmickhangingmovingchasis_755_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingmovingchasis_755_0_0, 1};
static Animation anim_gimmickhangingmovingchasis_755_0 = {&direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, NULL, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0, &direction_gimmickhangingmovingchasis_755_0_0};
static Animation * anim_array_gimmickhangingmovingchasis_755[1] = {&anim_gimmickhangingmovingchasis_755_0};
static Animations anim_gimmickhangingmovingchasis_755 = {1, &anim_array_gimmickhangingmovingchasis_755[0]};
static bool anim_gimmickhangingmovingchasis_755_initialized;
class GimmickHangingMovingChasis_755 : public Active
{
public:
    GimmickHangingMovingChasis_755(int x, int y) : Active(x, y, GimmickHangingMovingChasis_755_type)
    {
        // qualifiers: 19, 20
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Chasis", 28);
#endif
        this->animations = &anim_gimmickhangingmovingchasis_755;
        if (!anim_gimmickhangingmovingchasis_755_initialized) {
            anim_gimmickhangingmovingchasis_755_initialized = true;
            images_gimmickhangingmovingchasis_755_0_0[0] = get_internal_image(8422);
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
FrameObject * create_gimmickhangingmovingchasis_755(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingChasis_755(x, y);
}
static Image* images_jellyspring_756_0_0[1];
static Direction direction_jellyspring_756_0_0 = {0, 50, 50, 0, 1, images_jellyspring_756_0_0, 1};
static Animation anim_jellyspring_756_0 = {&direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, NULL, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0, &direction_jellyspring_756_0_0};
static Animation * anim_array_jellyspring_756[1] = {&anim_jellyspring_756_0};
static Animations anim_jellyspring_756 = {1, &anim_array_jellyspring_756[0]};
static bool anim_jellyspring_756_initialized;
class JellySpring_756 : public Active
{
public:
    JellySpring_756(int x, int y) : Active(x, y, JellySpring_756_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("JellySpring", 11);
#endif
        this->animations = &anim_jellyspring_756;
        if (!anim_jellyspring_756_initialized) {
            anim_jellyspring_756_initialized = true;
            images_jellyspring_756_0_0[0] = get_internal_image(12425);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_jellyspring_756(int x, int y)
{
    return new (Active::pool.create()) JellySpring_756(x, y);
}
static Image* images_gimmickhangingidlesensor_757_0_0[1];
static Direction direction_gimmickhangingidlesensor_757_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingidlesensor_757_0_0, 1};
static Animation anim_gimmickhangingidlesensor_757_0 = {&direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, NULL, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0, &direction_gimmickhangingidlesensor_757_0_0};
static Animation * anim_array_gimmickhangingidlesensor_757[1] = {&anim_gimmickhangingidlesensor_757_0};
static Animations anim_gimmickhangingidlesensor_757 = {1, &anim_array_gimmickhangingidlesensor_757[0]};
static bool anim_gimmickhangingidlesensor_757_initialized;
class GimmickHangingIdleSensor_757 : public Active
{
public:
    GimmickHangingIdleSensor_757(int x, int y) : Active(x, y, GimmickHangingIdleSensor_757_type)
    {
        // qualifiers: 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingIdle_Sensor", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingidlesensor_757;
        if (!anim_gimmickhangingidlesensor_757_initialized) {
            anim_gimmickhangingidlesensor_757_initialized = true;
            images_gimmickhangingidlesensor_757_0_0[0] = get_internal_image(93);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingidlesensor_757(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingIdleSensor_757(x, y);
}
static Image* images_enemyslime_758_0_0[10];
static Direction direction_enemyslime_758_0_0 = {0, 50, 50, 0, -1, images_enemyslime_758_0_0, 10};
static Image* images_enemyslime_758_0_8[10];
static Direction direction_enemyslime_758_0_8 = {8, 60, 60, 0, -1, images_enemyslime_758_0_8, 10};
static Image* images_enemyslime_758_0_16[10];
static Direction direction_enemyslime_758_0_16 = {16, 50, 50, 0, -1, images_enemyslime_758_0_16, 10};
static Animation anim_enemyslime_758_0 = {&direction_enemyslime_758_0_0, &direction_enemyslime_758_0_0, &direction_enemyslime_758_0_0, &direction_enemyslime_758_0_0, NULL, &direction_enemyslime_758_0_8, &direction_enemyslime_758_0_8, &direction_enemyslime_758_0_8, &direction_enemyslime_758_0_8, &direction_enemyslime_758_0_8, &direction_enemyslime_758_0_8, &direction_enemyslime_758_0_8, NULL, &direction_enemyslime_758_0_16, &direction_enemyslime_758_0_16, &direction_enemyslime_758_0_16, &direction_enemyslime_758_0_16, &direction_enemyslime_758_0_16, &direction_enemyslime_758_0_16, &direction_enemyslime_758_0_16, &direction_enemyslime_758_0_16, &direction_enemyslime_758_0_16, &direction_enemyslime_758_0_16, &direction_enemyslime_758_0_16, NULL, &direction_enemyslime_758_0_0, &direction_enemyslime_758_0_0, &direction_enemyslime_758_0_0, &direction_enemyslime_758_0_0, &direction_enemyslime_758_0_0, &direction_enemyslime_758_0_0, &direction_enemyslime_758_0_0};
static Image* images_enemyslime_758_7_0[7];
static Direction direction_enemyslime_758_7_0 = {0, 50, 50, 6, -1, images_enemyslime_758_7_0, 7};
static Image* images_enemyslime_758_7_16[7];
static Direction direction_enemyslime_758_7_16 = {16, 50, 50, 6, -1, images_enemyslime_758_7_16, 7};
static Animation anim_enemyslime_758_7 = {&direction_enemyslime_758_7_0, &direction_enemyslime_758_7_0, &direction_enemyslime_758_7_0, &direction_enemyslime_758_7_0, &direction_enemyslime_758_7_0, &direction_enemyslime_758_7_0, &direction_enemyslime_758_7_0, &direction_enemyslime_758_7_0, NULL, &direction_enemyslime_758_7_16, &direction_enemyslime_758_7_16, &direction_enemyslime_758_7_16, &direction_enemyslime_758_7_16, &direction_enemyslime_758_7_16, &direction_enemyslime_758_7_16, &direction_enemyslime_758_7_16, &direction_enemyslime_758_7_16, &direction_enemyslime_758_7_16, &direction_enemyslime_758_7_16, &direction_enemyslime_758_7_16, &direction_enemyslime_758_7_16, &direction_enemyslime_758_7_16, &direction_enemyslime_758_7_16, &direction_enemyslime_758_7_16, NULL, &direction_enemyslime_758_7_0, &direction_enemyslime_758_7_0, &direction_enemyslime_758_7_0, &direction_enemyslime_758_7_0, &direction_enemyslime_758_7_0, &direction_enemyslime_758_7_0, &direction_enemyslime_758_7_0};
static Image* images_enemyslime_758_8_0[6];
static Direction direction_enemyslime_758_8_0 = {0, 50, 50, 0, 1, images_enemyslime_758_8_0, 6};
static Image* images_enemyslime_758_8_16[6];
static Direction direction_enemyslime_758_8_16 = {16, 50, 50, 0, 1, images_enemyslime_758_8_16, 6};
static Animation anim_enemyslime_758_8 = {&direction_enemyslime_758_8_0, &direction_enemyslime_758_8_0, &direction_enemyslime_758_8_0, &direction_enemyslime_758_8_0, &direction_enemyslime_758_8_0, &direction_enemyslime_758_8_0, &direction_enemyslime_758_8_0, &direction_enemyslime_758_8_0, NULL, &direction_enemyslime_758_8_16, &direction_enemyslime_758_8_16, &direction_enemyslime_758_8_16, &direction_enemyslime_758_8_16, &direction_enemyslime_758_8_16, &direction_enemyslime_758_8_16, &direction_enemyslime_758_8_16, &direction_enemyslime_758_8_16, &direction_enemyslime_758_8_16, &direction_enemyslime_758_8_16, &direction_enemyslime_758_8_16, &direction_enemyslime_758_8_16, &direction_enemyslime_758_8_16, &direction_enemyslime_758_8_16, &direction_enemyslime_758_8_16, NULL, &direction_enemyslime_758_8_0, &direction_enemyslime_758_8_0, &direction_enemyslime_758_8_0, &direction_enemyslime_758_8_0, &direction_enemyslime_758_8_0, &direction_enemyslime_758_8_0, &direction_enemyslime_758_8_0};
static Image* images_enemyslime_758_10_0[1];
static Direction direction_enemyslime_758_10_0 = {0, 50, 50, 0, -1, images_enemyslime_758_10_0, 1};
static Animation anim_enemyslime_758_10 = {&direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, NULL, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0, &direction_enemyslime_758_10_0};
static Animation * anim_array_enemyslime_758[11] = {&anim_enemyslime_758_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyslime_758_7, &anim_enemyslime_758_8, NULL, &anim_enemyslime_758_10};
static Animations anim_enemyslime_758 = {11, &anim_array_enemyslime_758[0]};
static bool anim_enemyslime_758_initialized;
class EnemySlime_758 : public Active
{
public:
    EnemySlime_758(int x, int y) : Active(x, y, EnemySlime_758_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Slime", 11);
#endif
        this->animations = &anim_enemyslime_758;
        if (!anim_enemyslime_758_initialized) {
            anim_enemyslime_758_initialized = true;
            images_enemyslime_758_0_0[0] = get_internal_image(8449);
            images_enemyslime_758_0_0[1] = get_internal_image(8473);
            images_enemyslime_758_0_0[2] = get_internal_image(8474);
            images_enemyslime_758_0_0[3] = get_internal_image(8475);
            images_enemyslime_758_0_0[4] = get_internal_image(8476);
            images_enemyslime_758_0_0[5] = get_internal_image(8477);
            images_enemyslime_758_0_0[6] = get_internal_image(8478);
            images_enemyslime_758_0_0[7] = get_internal_image(8479);
            images_enemyslime_758_0_0[8] = get_internal_image(8480);
            images_enemyslime_758_0_0[9] = get_internal_image(8481);
            images_enemyslime_758_0_8[0] = get_internal_image(8463);
            images_enemyslime_758_0_8[1] = get_internal_image(8464);
            images_enemyslime_758_0_8[2] = get_internal_image(8465);
            images_enemyslime_758_0_8[3] = get_internal_image(8466);
            images_enemyslime_758_0_8[4] = get_internal_image(8467);
            images_enemyslime_758_0_8[5] = get_internal_image(8468);
            images_enemyslime_758_0_8[6] = get_internal_image(8469);
            images_enemyslime_758_0_8[7] = get_internal_image(8470);
            images_enemyslime_758_0_8[8] = get_internal_image(8471);
            images_enemyslime_758_0_8[9] = get_internal_image(8472);
            images_enemyslime_758_0_16[0] = get_internal_image(8451);
            images_enemyslime_758_0_16[1] = get_internal_image(8452);
            images_enemyslime_758_0_16[2] = get_internal_image(7357);
            images_enemyslime_758_0_16[3] = get_internal_image(8442);
            images_enemyslime_758_0_16[4] = get_internal_image(8446);
            images_enemyslime_758_0_16[5] = get_internal_image(8443);
            images_enemyslime_758_0_16[6] = get_internal_image(8445);
            images_enemyslime_758_0_16[7] = get_internal_image(8448);
            images_enemyslime_758_0_16[8] = get_internal_image(8447);
            images_enemyslime_758_0_16[9] = get_internal_image(8450);
            images_enemyslime_758_7_0[0] = get_internal_image(8463);
            images_enemyslime_758_7_0[1] = get_internal_image(8483);
            images_enemyslime_758_7_0[2] = get_internal_image(8484);
            images_enemyslime_758_7_0[3] = get_internal_image(8483);
            images_enemyslime_758_7_0[4] = get_internal_image(8463);
            images_enemyslime_758_7_0[5] = get_internal_image(8485);
            images_enemyslime_758_7_0[6] = get_internal_image(8486);
            images_enemyslime_758_7_16[0] = get_internal_image(8462);
            images_enemyslime_758_7_16[1] = get_internal_image(7111);
            images_enemyslime_758_7_16[2] = get_internal_image(6249);
            images_enemyslime_758_7_16[3] = get_internal_image(7111);
            images_enemyslime_758_7_16[4] = get_internal_image(8462);
            images_enemyslime_758_7_16[5] = get_internal_image(7112);
            images_enemyslime_758_7_16[6] = get_internal_image(7105);
            images_enemyslime_758_8_0[0] = get_internal_image(8486);
            images_enemyslime_758_8_0[1] = get_internal_image(8485);
            images_enemyslime_758_8_0[2] = get_internal_image(8463);
            images_enemyslime_758_8_0[3] = get_internal_image(8483);
            images_enemyslime_758_8_0[4] = get_internal_image(8484);
            images_enemyslime_758_8_0[5] = get_internal_image(8483);
            images_enemyslime_758_8_16[0] = get_internal_image(7105);
            images_enemyslime_758_8_16[1] = get_internal_image(7112);
            images_enemyslime_758_8_16[2] = get_internal_image(8462);
            images_enemyslime_758_8_16[3] = get_internal_image(7111);
            images_enemyslime_758_8_16[4] = get_internal_image(6249);
            images_enemyslime_758_8_16[5] = get_internal_image(7111);
            images_enemyslime_758_10_0[0] = get_internal_image(7139);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 3);
        alterables->values.set(4, 170);
        alterables->values.set(9, -1);
        alterables->values.set(10, 2);
    }
};
FrameObject * create_enemyslime_758(int x, int y)
{
    return new (Active::pool.create()) EnemySlime_758(x, y);
}
static Image* images_enemyfirefly_759_0_0[3];
static Direction direction_enemyfirefly_759_0_0 = {0, 100, 100, 0, -1, images_enemyfirefly_759_0_0, 3};
static Image* images_enemyfirefly_759_0_1[6];
static Direction direction_enemyfirefly_759_0_1 = {1, 100, 100, 0, -1, images_enemyfirefly_759_0_1, 6};
static Image* images_enemyfirefly_759_0_2[3];
static Direction direction_enemyfirefly_759_0_2 = {2, 100, 100, 0, -1, images_enemyfirefly_759_0_2, 3};
static Image* images_enemyfirefly_759_0_16[3];
static Direction direction_enemyfirefly_759_0_16 = {16, 100, 100, 0, -1, images_enemyfirefly_759_0_16, 3};
static Image* images_enemyfirefly_759_0_17[6];
static Direction direction_enemyfirefly_759_0_17 = {17, 100, 100, 0, -1, images_enemyfirefly_759_0_17, 6};
static Image* images_enemyfirefly_759_0_18[3];
static Direction direction_enemyfirefly_759_0_18 = {18, 100, 100, 0, -1, images_enemyfirefly_759_0_18, 3};
static Animation anim_enemyfirefly_759_0 = {&direction_enemyfirefly_759_0_0, &direction_enemyfirefly_759_0_1, &direction_enemyfirefly_759_0_2, &direction_enemyfirefly_759_0_2, &direction_enemyfirefly_759_0_2, &direction_enemyfirefly_759_0_2, &direction_enemyfirefly_759_0_2, &direction_enemyfirefly_759_0_2, &direction_enemyfirefly_759_0_2, NULL, &direction_enemyfirefly_759_0_16, &direction_enemyfirefly_759_0_16, &direction_enemyfirefly_759_0_16, &direction_enemyfirefly_759_0_16, &direction_enemyfirefly_759_0_16, &direction_enemyfirefly_759_0_16, &direction_enemyfirefly_759_0_16, &direction_enemyfirefly_759_0_17, &direction_enemyfirefly_759_0_18, &direction_enemyfirefly_759_0_18, &direction_enemyfirefly_759_0_18, &direction_enemyfirefly_759_0_18, &direction_enemyfirefly_759_0_18, &direction_enemyfirefly_759_0_18, &direction_enemyfirefly_759_0_18, NULL, &direction_enemyfirefly_759_0_0, &direction_enemyfirefly_759_0_0, &direction_enemyfirefly_759_0_0, &direction_enemyfirefly_759_0_0, &direction_enemyfirefly_759_0_0, &direction_enemyfirefly_759_0_0};
static Image* images_enemyfirefly_759_8_0[1];
static Direction direction_enemyfirefly_759_8_0 = {0, 50, 50, 0, -1, images_enemyfirefly_759_8_0, 1};
static Image* images_enemyfirefly_759_8_16[1];
static Direction direction_enemyfirefly_759_8_16 = {16, 50, 50, 0, -1, images_enemyfirefly_759_8_16, 1};
static Animation anim_enemyfirefly_759_8 = {&direction_enemyfirefly_759_8_0, &direction_enemyfirefly_759_8_0, &direction_enemyfirefly_759_8_0, &direction_enemyfirefly_759_8_0, &direction_enemyfirefly_759_8_0, &direction_enemyfirefly_759_8_0, &direction_enemyfirefly_759_8_0, &direction_enemyfirefly_759_8_0, NULL, &direction_enemyfirefly_759_8_16, &direction_enemyfirefly_759_8_16, &direction_enemyfirefly_759_8_16, &direction_enemyfirefly_759_8_16, &direction_enemyfirefly_759_8_16, &direction_enemyfirefly_759_8_16, &direction_enemyfirefly_759_8_16, &direction_enemyfirefly_759_8_16, &direction_enemyfirefly_759_8_16, &direction_enemyfirefly_759_8_16, &direction_enemyfirefly_759_8_16, &direction_enemyfirefly_759_8_16, &direction_enemyfirefly_759_8_16, &direction_enemyfirefly_759_8_16, &direction_enemyfirefly_759_8_16, NULL, &direction_enemyfirefly_759_8_0, &direction_enemyfirefly_759_8_0, &direction_enemyfirefly_759_8_0, &direction_enemyfirefly_759_8_0, &direction_enemyfirefly_759_8_0, &direction_enemyfirefly_759_8_0, &direction_enemyfirefly_759_8_0};
static Animation * anim_array_enemyfirefly_759[9] = {&anim_enemyfirefly_759_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyfirefly_759_8};
static Animations anim_enemyfirefly_759 = {9, &anim_array_enemyfirefly_759[0]};
static bool anim_enemyfirefly_759_initialized;
class EnemyFirefly_759 : public Active
{
public:
    EnemyFirefly_759(int x, int y) : Active(x, y, EnemyFirefly_759_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Firefly", 13);
#endif
        this->animations = &anim_enemyfirefly_759;
        if (!anim_enemyfirefly_759_initialized) {
            anim_enemyfirefly_759_initialized = true;
            images_enemyfirefly_759_0_0[0] = get_internal_image(8594);
            images_enemyfirefly_759_0_0[1] = get_internal_image(8596);
            images_enemyfirefly_759_0_0[2] = get_internal_image(8597);
            images_enemyfirefly_759_0_1[0] = get_internal_image(6849);
            images_enemyfirefly_759_0_1[1] = get_internal_image(8308);
            images_enemyfirefly_759_0_1[2] = get_internal_image(8303);
            images_enemyfirefly_759_0_1[3] = get_internal_image(8594);
            images_enemyfirefly_759_0_1[4] = get_internal_image(8596);
            images_enemyfirefly_759_0_1[5] = get_internal_image(8597);
            images_enemyfirefly_759_0_2[0] = get_internal_image(8372);
            images_enemyfirefly_759_0_2[1] = get_internal_image(8304);
            images_enemyfirefly_759_0_2[2] = get_internal_image(8306);
            images_enemyfirefly_759_0_16[0] = get_internal_image(8595);
            images_enemyfirefly_759_0_16[1] = get_internal_image(8598);
            images_enemyfirefly_759_0_16[2] = get_internal_image(8599);
            images_enemyfirefly_759_0_17[0] = get_internal_image(8316);
            images_enemyfirefly_759_0_17[1] = get_internal_image(8317);
            images_enemyfirefly_759_0_17[2] = get_internal_image(8318);
            images_enemyfirefly_759_0_17[3] = get_internal_image(8595);
            images_enemyfirefly_759_0_17[4] = get_internal_image(8598);
            images_enemyfirefly_759_0_17[5] = get_internal_image(8599);
            images_enemyfirefly_759_0_18[0] = get_internal_image(8369);
            images_enemyfirefly_759_0_18[1] = get_internal_image(8320);
            images_enemyfirefly_759_0_18[2] = get_internal_image(8325);
            images_enemyfirefly_759_8_0[0] = get_internal_image(8602);
            images_enemyfirefly_759_8_16[0] = get_internal_image(8600);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 3);
        alterables->values.set(4, 170);
        alterables->values.set(8, 40);
    }
};
FrameObject * create_enemyfirefly_759(int x, int y)
{
    return new (Active::pool.create()) EnemyFirefly_759(x, y);
}
static Image* images_breakableaquabrick_760_0_0[1];
static Direction direction_breakableaquabrick_760_0_0 = {0, 50, 50, 0, 1, images_breakableaquabrick_760_0_0, 1};
static Animation anim_breakableaquabrick_760_0 = {&direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, NULL, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0, &direction_breakableaquabrick_760_0_0};
static Animation * anim_array_breakableaquabrick_760[1] = {&anim_breakableaquabrick_760_0};
static Animations anim_breakableaquabrick_760 = {1, &anim_array_breakableaquabrick_760[0]};
static bool anim_breakableaquabrick_760_initialized;
class BreakableAquaBrick_760 : public Active
{
public:
    BreakableAquaBrick_760(int x, int y) : Active(x, y, BreakableAquaBrick_760_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableAquaBrick", 18);
#endif
        this->animations = &anim_breakableaquabrick_760;
        if (!anim_breakableaquabrick_760_initialized) {
            anim_breakableaquabrick_760_initialized = true;
            images_breakableaquabrick_760_0_0[0] = get_internal_image(4889);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakableaquabrick_760(int x, int y)
{
    return new (Active::pool.create()) BreakableAquaBrick_760(x, y);
}
static Image* images_aquabrickplatform_761_0_0[1];
static Direction direction_aquabrickplatform_761_0_0 = {0, 50, 50, 0, 1, images_aquabrickplatform_761_0_0, 1};
static Animation anim_aquabrickplatform_761_0 = {&direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, NULL, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0, &direction_aquabrickplatform_761_0_0};
static Animation * anim_array_aquabrickplatform_761[1] = {&anim_aquabrickplatform_761_0};
static Animations anim_aquabrickplatform_761 = {1, &anim_array_aquabrickplatform_761[0]};
static bool anim_aquabrickplatform_761_initialized;
class AquaBrickPlatform_761 : public Active
{
public:
    AquaBrickPlatform_761(int x, int y) : Active(x, y, AquaBrickPlatform_761_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("AquaBrick Platform", 18);
#endif
        this->animations = &anim_aquabrickplatform_761;
        if (!anim_aquabrickplatform_761_initialized) {
            anim_aquabrickplatform_761_initialized = true;
            images_aquabrickplatform_761_0_0[0] = get_internal_image(8458);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_aquabrickplatform_761(int x, int y)
{
    return new (Active::pool.create()) AquaBrickPlatform_761(x, y);
}
static Image* images_collapsingplatform_762_0_0[1];
static Direction direction_collapsingplatform_762_0_0 = {0, 50, 50, 0, 1, images_collapsingplatform_762_0_0, 1};
static Animation anim_collapsingplatform_762_0 = {&direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, NULL, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0, &direction_collapsingplatform_762_0_0};
static Animation * anim_array_collapsingplatform_762[1] = {&anim_collapsingplatform_762_0};
static Animations anim_collapsingplatform_762 = {1, &anim_array_collapsingplatform_762[0]};
static bool anim_collapsingplatform_762_initialized;
class CollapsingPlatform_762 : public Active
{
public:
    CollapsingPlatform_762(int x, int y) : Active(x, y, CollapsingPlatform_762_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CollapsingPlatform", 18);
#endif
        this->animations = &anim_collapsingplatform_762;
        if (!anim_collapsingplatform_762_initialized) {
            anim_collapsingplatform_762_initialized = true;
            images_collapsingplatform_762_0_0[0] = get_internal_image(1709);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_collapsingplatform_762(int x, int y)
{
    return new (Active::pool.create()) CollapsingPlatform_762(x, y);
}
static Image* images_axelplatformmaker1_763_0_0[1];
static Direction direction_axelplatformmaker1_763_0_0 = {0, 50, 50, 0, 1, images_axelplatformmaker1_763_0_0, 1};
static Animation anim_axelplatformmaker1_763_0 = {&direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, NULL, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0, &direction_axelplatformmaker1_763_0_0};
static Animation * anim_array_axelplatformmaker1_763[1] = {&anim_axelplatformmaker1_763_0};
static Animations anim_axelplatformmaker1_763 = {1, &anim_array_axelplatformmaker1_763[0]};
static bool anim_axelplatformmaker1_763_initialized;
class AxelPlatformMaker1_763 : public Active
{
public:
    AxelPlatformMaker1_763(int x, int y) : Active(x, y, AxelPlatformMaker1_763_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("AxelPlatform_Maker 1", 20);
#endif
        set_visible(false);
        this->animations = &anim_axelplatformmaker1_763;
        if (!anim_axelplatformmaker1_763_initialized) {
            anim_axelplatformmaker1_763_initialized = true;
            images_axelplatformmaker1_763_0_0[0] = get_internal_image(7437);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_axelplatformmaker1_763(int x, int y)
{
    return new (Active::pool.create()) AxelPlatformMaker1_763(x, y);
}
static Image* images_axelplatformmaker2_764_0_0[1];
static Direction direction_axelplatformmaker2_764_0_0 = {0, 50, 50, 0, 1, images_axelplatformmaker2_764_0_0, 1};
static Animation anim_axelplatformmaker2_764_0 = {&direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, NULL, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0, &direction_axelplatformmaker2_764_0_0};
static Animation * anim_array_axelplatformmaker2_764[1] = {&anim_axelplatformmaker2_764_0};
static Animations anim_axelplatformmaker2_764 = {1, &anim_array_axelplatformmaker2_764[0]};
static bool anim_axelplatformmaker2_764_initialized;
class AxelPlatformMaker2_764 : public Active
{
public:
    AxelPlatformMaker2_764(int x, int y) : Active(x, y, AxelPlatformMaker2_764_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("AxelPlatform_Maker 2", 20);
#endif
        set_visible(false);
        this->animations = &anim_axelplatformmaker2_764;
        if (!anim_axelplatformmaker2_764_initialized) {
            anim_axelplatformmaker2_764_initialized = true;
            images_axelplatformmaker2_764_0_0[0] = get_internal_image(7437);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_axelplatformmaker2_764(int x, int y)
{
    return new (Active::pool.create()) AxelPlatformMaker2_764(x, y);
}
static Image* images_waterjet_765_0_0[16];
static Direction direction_waterjet_765_0_0 = {0, 100, 100, 0, -1, images_waterjet_765_0_0, 16};
static Animation anim_waterjet_765_0 = {&direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, NULL, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0, &direction_waterjet_765_0_0};
static Animation * anim_array_waterjet_765[1] = {&anim_waterjet_765_0};
static Animations anim_waterjet_765 = {1, &anim_array_waterjet_765[0]};
static bool anim_waterjet_765_initialized;
class WaterJet_765 : public Active
{
public:
    WaterJet_765(int x, int y) : Active(x, y, WaterJet_765_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterJet", 8);
#endif
        this->animations = &anim_waterjet_765;
        if (!anim_waterjet_765_initialized) {
            anim_waterjet_765_initialized = true;
            images_waterjet_765_0_0[0] = get_internal_image(8529);
            images_waterjet_765_0_0[1] = get_internal_image(8545);
            images_waterjet_765_0_0[2] = get_internal_image(7117);
            images_waterjet_765_0_0[3] = get_internal_image(7403);
            images_waterjet_765_0_0[4] = get_internal_image(8411);
            images_waterjet_765_0_0[5] = get_internal_image(8456);
            images_waterjet_765_0_0[6] = get_internal_image(8491);
            images_waterjet_765_0_0[7] = get_internal_image(8519);
            images_waterjet_765_0_0[8] = get_internal_image(8520);
            images_waterjet_765_0_0[9] = get_internal_image(8521);
            images_waterjet_765_0_0[10] = get_internal_image(8522);
            images_waterjet_765_0_0[11] = get_internal_image(8523);
            images_waterjet_765_0_0[12] = get_internal_image(8524);
            images_waterjet_765_0_0[13] = get_internal_image(8525);
            images_waterjet_765_0_0[14] = get_internal_image(8526);
            images_waterjet_765_0_0[15] = get_internal_image(8528);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_waterjet_765(int x, int y)
{
    return new (Active::pool.create()) WaterJet_765(x, y);
}
static Image* images_waterjetback_766_0_0[16];
static Direction direction_waterjetback_766_0_0 = {0, 100, 100, 0, -1, images_waterjetback_766_0_0, 16};
static Animation anim_waterjetback_766_0 = {&direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, NULL, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0, &direction_waterjetback_766_0_0};
static Animation * anim_array_waterjetback_766[1] = {&anim_waterjetback_766_0};
static Animations anim_waterjetback_766 = {1, &anim_array_waterjetback_766[0]};
static bool anim_waterjetback_766_initialized;
class WaterJetBack_766 : public Active
{
public:
    WaterJetBack_766(int x, int y) : Active(x, y, WaterJetBack_766_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterJet_back", 13);
#endif
        this->animations = &anim_waterjetback_766;
        if (!anim_waterjetback_766_initialized) {
            anim_waterjetback_766_initialized = true;
            images_waterjetback_766_0_0[0] = get_internal_image(8529);
            images_waterjetback_766_0_0[1] = get_internal_image(8545);
            images_waterjetback_766_0_0[2] = get_internal_image(7117);
            images_waterjetback_766_0_0[3] = get_internal_image(7403);
            images_waterjetback_766_0_0[4] = get_internal_image(8411);
            images_waterjetback_766_0_0[5] = get_internal_image(8456);
            images_waterjetback_766_0_0[6] = get_internal_image(8491);
            images_waterjetback_766_0_0[7] = get_internal_image(8519);
            images_waterjetback_766_0_0[8] = get_internal_image(8520);
            images_waterjetback_766_0_0[9] = get_internal_image(8521);
            images_waterjetback_766_0_0[10] = get_internal_image(8522);
            images_waterjetback_766_0_0[11] = get_internal_image(8523);
            images_waterjetback_766_0_0[12] = get_internal_image(8524);
            images_waterjetback_766_0_0[13] = get_internal_image(8525);
            images_waterjetback_766_0_0[14] = get_internal_image(8526);
            images_waterjetback_766_0_0[15] = get_internal_image(8528);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_waterjetback_766(int x, int y)
{
    return new (Active::pool.create()) WaterJetBack_766(x, y);
}
static Image* images_aquatreeoverlay_767_0_0[1];
static Direction direction_aquatreeoverlay_767_0_0 = {0, 50, 50, 0, 1, images_aquatreeoverlay_767_0_0, 1};
static Animation anim_aquatreeoverlay_767_0 = {&direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, NULL, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0, &direction_aquatreeoverlay_767_0_0};
static Animation * anim_array_aquatreeoverlay_767[1] = {&anim_aquatreeoverlay_767_0};
static Animations anim_aquatreeoverlay_767 = {1, &anim_array_aquatreeoverlay_767[0]};
static bool anim_aquatreeoverlay_767_initialized;
class AquaTreeOverlay_767 : public Active
{
public:
    AquaTreeOverlay_767(int x, int y) : Active(x, y, AquaTreeOverlay_767_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("AquaTree_Overlay", 16);
#endif
        this->animations = &anim_aquatreeoverlay_767;
        if (!anim_aquatreeoverlay_767_initialized) {
            anim_aquatreeoverlay_767_initialized = true;
            images_aquatreeoverlay_767_0_0[0] = get_internal_image(3479);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_aquatreeoverlay_767(int x, int y)
{
    return new (Active::pool.create()) AquaTreeOverlay_767(x, y);
}
static Image* images_objectwhispmaker_768_0_0[1];
static Direction direction_objectwhispmaker_768_0_0 = {0, 50, 50, 0, 1, images_objectwhispmaker_768_0_0, 1};
static Animation anim_objectwhispmaker_768_0 = {&direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, NULL, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0, &direction_objectwhispmaker_768_0_0};
static Animation * anim_array_objectwhispmaker_768[1] = {&anim_objectwhispmaker_768_0};
static Animations anim_objectwhispmaker_768 = {1, &anim_array_objectwhispmaker_768[0]};
static bool anim_objectwhispmaker_768_initialized;
class ObjectWhispMaker_768 : public Active
{
public:
    ObjectWhispMaker_768(int x, int y) : Active(x, y, ObjectWhispMaker_768_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_WhispMaker", 17);
#endif
        set_visible(false);
        this->animations = &anim_objectwhispmaker_768;
        if (!anim_objectwhispmaker_768_initialized) {
            anim_objectwhispmaker_768_initialized = true;
            images_objectwhispmaker_768_0_0[0] = get_internal_image(7119);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objectwhispmaker_768(int x, int y)
{
    return new (Active::pool.create()) ObjectWhispMaker_768(x, y);
}
static Image* images_switchpressureplate_769_0_0[1];
static Direction direction_switchpressureplate_769_0_0 = {0, 50, 50, 0, 1, images_switchpressureplate_769_0_0, 1};
static Animation anim_switchpressureplate_769_0 = {&direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, NULL, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0, &direction_switchpressureplate_769_0_0};
static Animation * anim_array_switchpressureplate_769[1] = {&anim_switchpressureplate_769_0};
static Animations anim_switchpressureplate_769 = {1, &anim_array_switchpressureplate_769[0]};
static bool anim_switchpressureplate_769_initialized;
class SwitchPressurePlate_769 : public Active
{
public:
    SwitchPressurePlate_769(int x, int y) : Active(x, y, SwitchPressurePlate_769_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_PressurePlate", 20);
#endif
        this->animations = &anim_switchpressureplate_769;
        if (!anim_switchpressureplate_769_initialized) {
            anim_switchpressureplate_769_initialized = true;
            images_switchpressureplate_769_0_0[0] = get_internal_image(630);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchpressureplate_769(int x, int y)
{
    return new (Active::pool.create()) SwitchPressurePlate_769(x, y);
}
static Image* images_minibossironwormbase_770_0_0[1];
static Direction direction_minibossironwormbase_770_0_0 = {0, 50, 50, 0, 1, images_minibossironwormbase_770_0_0, 1};
static Animation anim_minibossironwormbase_770_0 = {&direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, NULL, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0, &direction_minibossironwormbase_770_0_0};
static Animation * anim_array_minibossironwormbase_770[1] = {&anim_minibossironwormbase_770_0};
static Animations anim_minibossironwormbase_770 = {1, &anim_array_minibossironwormbase_770[0]};
static bool anim_minibossironwormbase_770_initialized;
class MinibossIronWormBase_770 : public Active
{
public:
    MinibossIronWormBase_770(int x, int y) : Active(x, y, MinibossIronWormBase_770_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_IronWormBase", 21);
#endif
        this->animations = &anim_minibossironwormbase_770;
        if (!anim_minibossironwormbase_770_initialized) {
            anim_minibossironwormbase_770_initialized = true;
            images_minibossironwormbase_770_0_0[0] = get_internal_image(8661);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossironwormbase_770(int x, int y)
{
    return new (Active::pool.create()) MinibossIronWormBase_770(x, y);
}
static Image* images_switchdoor2_771_0_0[1];
static Direction direction_switchdoor2_771_0_0 = {0, 50, 50, 0, 1, images_switchdoor2_771_0_0, 1};
static Animation anim_switchdoor2_771_0 = {&direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, NULL, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0, &direction_switchdoor2_771_0_0};
static Animation * anim_array_switchdoor2_771[1] = {&anim_switchdoor2_771_0};
static Animations anim_switchdoor2_771 = {1, &anim_array_switchdoor2_771[0]};
static bool anim_switchdoor2_771_initialized;
class SwitchDoor2_771 : public Active
{
public:
    SwitchDoor2_771(int x, int y) : Active(x, y, SwitchDoor2_771_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Switch_Door 2", 13);
#endif
        this->animations = &anim_switchdoor2_771;
        if (!anim_switchdoor2_771_initialized) {
            anim_switchdoor2_771_initialized = true;
            images_switchdoor2_771_0_0[0] = get_internal_image(8663);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchdoor2_771(int x, int y)
{
    return new (Active::pool.create()) SwitchDoor2_771(x, y);
}
static Image* images_hazardspikesup_772_0_0[1];
static Direction direction_hazardspikesup_772_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup_772_0_0, 1};
static Animation anim_hazardspikesup_772_0 = {&direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, NULL, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0, &direction_hazardspikesup_772_0_0};
static Animation * anim_array_hazardspikesup_772[1] = {&anim_hazardspikesup_772_0};
static Animations anim_hazardspikesup_772 = {1, &anim_array_hazardspikesup_772[0]};
static bool anim_hazardspikesup_772_initialized;
class HazardSpikesUp_772 : public Active
{
public:
    HazardSpikesUp_772(int x, int y) : Active(x, y, HazardSpikesUp_772_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up", 16);
#endif
        this->animations = &anim_hazardspikesup_772;
        if (!anim_hazardspikesup_772_initialized) {
            anim_hazardspikesup_772_initialized = true;
            images_hazardspikesup_772_0_0[0] = get_internal_image(5792);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup_772(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp_772(x, y);
}
static Image* images_hazardspikesdown_773_0_0[1];
static Direction direction_hazardspikesdown_773_0_0 = {0, 50, 50, 0, 1, images_hazardspikesdown_773_0_0, 1};
static Animation anim_hazardspikesdown_773_0 = {&direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, NULL, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0, &direction_hazardspikesdown_773_0_0};
static Animation * anim_array_hazardspikesdown_773[1] = {&anim_hazardspikesdown_773_0};
static Animations anim_hazardspikesdown_773 = {1, &anim_array_hazardspikesdown_773[0]};
static bool anim_hazardspikesdown_773_initialized;
class HazardSpikesDown_773 : public Active
{
public:
    HazardSpikesDown_773(int x, int y) : Active(x, y, HazardSpikesDown_773_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Down", 18);
#endif
        this->animations = &anim_hazardspikesdown_773;
        if (!anim_hazardspikesdown_773_initialized) {
            anim_hazardspikesdown_773_initialized = true;
            images_hazardspikesdown_773_0_0[0] = get_internal_image(4397);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesdown_773(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesDown_773(x, y);
}
static Image* images_hazardspikesleft_774_0_0[1];
static Direction direction_hazardspikesleft_774_0_0 = {0, 50, 50, 0, 1, images_hazardspikesleft_774_0_0, 1};
static Animation anim_hazardspikesleft_774_0 = {&direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, NULL, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0, &direction_hazardspikesleft_774_0_0};
static Animation * anim_array_hazardspikesleft_774[1] = {&anim_hazardspikesleft_774_0};
static Animations anim_hazardspikesleft_774 = {1, &anim_array_hazardspikesleft_774[0]};
static bool anim_hazardspikesleft_774_initialized;
class HazardSpikesLeft_774 : public Active
{
public:
    HazardSpikesLeft_774(int x, int y) : Active(x, y, HazardSpikesLeft_774_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Left", 18);
#endif
        this->animations = &anim_hazardspikesleft_774;
        if (!anim_hazardspikesleft_774_initialized) {
            anim_hazardspikesleft_774_initialized = true;
            images_hazardspikesleft_774_0_0[0] = get_internal_image(7434);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesleft_774(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesLeft_774(x, y);
}
static Image* images_hazardspikesright_775_0_0[1];
static Direction direction_hazardspikesright_775_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright_775_0_0, 1};
static Animation anim_hazardspikesright_775_0 = {&direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, NULL, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0, &direction_hazardspikesright_775_0_0};
static Animation * anim_array_hazardspikesright_775[1] = {&anim_hazardspikesright_775_0};
static Animations anim_hazardspikesright_775 = {1, &anim_array_hazardspikesright_775[0]};
static bool anim_hazardspikesright_775_initialized;
class HazardSpikesRight_775 : public Active
{
public:
    HazardSpikesRight_775(int x, int y) : Active(x, y, HazardSpikesRight_775_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right", 19);
#endif
        this->animations = &anim_hazardspikesright_775;
        if (!anim_hazardspikesright_775_initialized) {
            anim_hazardspikesright_775_initialized = true;
            images_hazardspikesright_775_0_0[0] = get_internal_image(8385);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright_775(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight_775(x, y);
}
class GUIAir_776 : public Counter
{
public:
    GUIAir_776(int x, int y) : Counter(x, y, GUIAir_776_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Air", 7);
#endif
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        type = ANIMATION_COUNTER;
        static Image * counter_images[12];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(4764);
            counter_images[1] = get_internal_image(10581);
            counter_images[2] = get_internal_image(10586);
            counter_images[3] = get_internal_image(10587);
            counter_images[4] = get_internal_image(10589);
            counter_images[5] = get_internal_image(10593);
            counter_images[6] = get_internal_image(10590);
            counter_images[7] = get_internal_image(10597);
            counter_images[8] = get_internal_image(10599);
            counter_images[9] = get_internal_image(10600);
            counter_images[10] = get_internal_image(10630);
            counter_images[11] = get_internal_image(10631);
        }
        images = (Image**)&counter_images;
        image_count = 12;
        minimum = 0;
        maximum = 11;
        if (global_data_18_gui_air.init)
            set(global_data_18_gui_air.value);
        else
            set(11);
    }
    ~GUIAir_776()
    {
        global_data_18_gui_air.init = true;
        global_data_18_gui_air.value = value;
    }
    void dealloc()
    {
        this->GUIAir_776::~GUIAir_776();
        Counter::pool.destroy(this);
    }
};
FrameObject * create_guiair_776(int x, int y)
{
    return new (Counter::pool.create()) GUIAir_776(x, y);
}
static Image* images_levelcardintro3_777_0_0[9];
static Direction direction_levelcardintro3_777_0_0 = {0, 0, 0, 0, 1, images_levelcardintro3_777_0_0, 9};
static Animation anim_levelcardintro3_777_0 = {&direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, NULL, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0, &direction_levelcardintro3_777_0_0};
static Animation * anim_array_levelcardintro3_777[1] = {&anim_levelcardintro3_777_0};
static Animations anim_levelcardintro3_777 = {1, &anim_array_levelcardintro3_777[0]};
static bool anim_levelcardintro3_777_initialized;
class LevelCardIntro3_777 : public Active
{
public:
    LevelCardIntro3_777(int x, int y) : Active(x, y, LevelCardIntro3_777_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_Intro 3", 17);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_levelcardintro3_777;
        if (!anim_levelcardintro3_777_initialized) {
            anim_levelcardintro3_777_initialized = true;
            images_levelcardintro3_777_0_0[0] = get_internal_image(2825);
            images_levelcardintro3_777_0_0[1] = get_internal_image(182);
            images_levelcardintro3_777_0_0[2] = get_internal_image(6446);
            images_levelcardintro3_777_0_0[3] = get_internal_image(1493);
            images_levelcardintro3_777_0_0[4] = get_internal_image(190);
            images_levelcardintro3_777_0_0[5] = get_internal_image(1339);
            images_levelcardintro3_777_0_0[6] = get_internal_image(1173);
            images_levelcardintro3_777_0_0[7] = get_internal_image(1176);
            images_levelcardintro3_777_0_0[8] = get_internal_image(1069);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(8);
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(50);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_levelcardintro3_777(int x, int y)
{
    return new (Active::pool.create()) LevelCardIntro3_777(x, y);
}
static Image* images_levelcardintro2_778_0_0[15];
static Direction direction_levelcardintro2_778_0_0 = {0, 0, 0, 0, 1, images_levelcardintro2_778_0_0, 15};
static Animation anim_levelcardintro2_778_0 = {&direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, NULL, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0, &direction_levelcardintro2_778_0_0};
static Animation * anim_array_levelcardintro2_778[1] = {&anim_levelcardintro2_778_0};
static Animations anim_levelcardintro2_778 = {1, &anim_array_levelcardintro2_778[0]};
static bool anim_levelcardintro2_778_initialized;
class LevelCardIntro2_778 : public Active
{
public:
    LevelCardIntro2_778(int x, int y) : Active(x, y, LevelCardIntro2_778_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_Intro 2", 17);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_levelcardintro2_778;
        if (!anim_levelcardintro2_778_initialized) {
            anim_levelcardintro2_778_initialized = true;
            images_levelcardintro2_778_0_0[0] = get_internal_image(2823);
            images_levelcardintro2_778_0_0[1] = get_internal_image(167);
            images_levelcardintro2_778_0_0[2] = get_internal_image(308);
            images_levelcardintro2_778_0_0[3] = get_internal_image(7150);
            images_levelcardintro2_778_0_0[4] = get_internal_image(1718);
            images_levelcardintro2_778_0_0[5] = get_internal_image(1581);
            images_levelcardintro2_778_0_0[6] = get_internal_image(11026);
            images_levelcardintro2_778_0_0[7] = get_internal_image(13003);
            images_levelcardintro2_778_0_0[8] = get_internal_image(12950);
            images_levelcardintro2_778_0_0[9] = get_internal_image(12948);
            images_levelcardintro2_778_0_0[10] = get_internal_image(12948);
            images_levelcardintro2_778_0_0[11] = get_internal_image(1110);
            images_levelcardintro2_778_0_0[12] = get_internal_image(1078);
            images_levelcardintro2_778_0_0[13] = get_internal_image(1076);
            images_levelcardintro2_778_0_0[14] = get_internal_image(1073);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(8);
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(50);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_levelcardintro2_778(int x, int y)
{
    return new (Active::pool.create()) LevelCardIntro2_778(x, y);
}
class LevelParallaxPiece8_779 : public SystemBox
{
public:
    LevelParallaxPiece8_779(int x, int y) : SystemBox(x, y, LevelParallaxPiece8_779_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 8", 22);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 1105;
        image = get_internal_image(8271);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece8_779(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece8_779(x, y);
}
class LevelParallaxPiece9_780 : public SystemBox
{
public:
    LevelParallaxPiece9_780(int x, int y) : SystemBox(x, y, LevelParallaxPiece9_780_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 9", 22);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 1105;
        image = get_internal_image(3480);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece9_780(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece9_780(x, y);
}
class LevelParallaxPiece7_781 : public SystemBox
{
public:
    LevelParallaxPiece7_781(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_781_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 256;
        height = 1105;
        image = get_internal_image(4856);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_781(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_781(x, y);
}
class LevelParallaxPiece10_782 : public SystemBox
{
public:
    LevelParallaxPiece10_782(int x, int y) : SystemBox(x, y, LevelParallaxPiece10_782_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 10", 23);
#endif
        flags |= BACKGROUND;
        width = 256;
        height = 1105;
        image = get_internal_image(3026);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece10_782(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece10_782(x, y);
}
static Image* images_gimmickswingbase_783_0_0[1];
static Direction direction_gimmickswingbase_783_0_0 = {0, 50, 50, 0, 1, images_gimmickswingbase_783_0_0, 1};
static Animation anim_gimmickswingbase_783_0 = {&direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, NULL, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0, &direction_gimmickswingbase_783_0_0};
static Animation * anim_array_gimmickswingbase_783[1] = {&anim_gimmickswingbase_783_0};
static Animations anim_gimmickswingbase_783 = {1, &anim_array_gimmickswingbase_783[0]};
static bool anim_gimmickswingbase_783_initialized;
class GimmickSwingBase_783 : public Active
{
public:
    GimmickSwingBase_783(int x, int y) : Active(x, y, GimmickSwingBase_783_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Base", 18);
#endif
        this->animations = &anim_gimmickswingbase_783;
        if (!anim_gimmickswingbase_783_initialized) {
            anim_gimmickswingbase_783_initialized = true;
            images_gimmickswingbase_783_0_0[0] = get_internal_image(8009);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickswingbase_783(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingBase_783(x, y);
}
static Image* images_gimmickswingchain_784_0_0[1];
static Direction direction_gimmickswingchain_784_0_0 = {0, 50, 50, 0, 1, images_gimmickswingchain_784_0_0, 1};
static Animation anim_gimmickswingchain_784_0 = {&direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, NULL, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0, &direction_gimmickswingchain_784_0_0};
static Animation * anim_array_gimmickswingchain_784[1] = {&anim_gimmickswingchain_784_0};
static Animations anim_gimmickswingchain_784 = {1, &anim_array_gimmickswingchain_784[0]};
static bool anim_gimmickswingchain_784_initialized;
class GimmickSwingChain_784 : public Active
{
public:
    GimmickSwingChain_784(int x, int y) : Active(x, y, GimmickSwingChain_784_type)
    {
        // qualifiers: 41
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Chain", 19);
#endif
        this->animations = &anim_gimmickswingchain_784;
        if (!anim_gimmickswingchain_784_initialized) {
            anim_gimmickswingchain_784_initialized = true;
            images_gimmickswingchain_784_0_0[0] = get_internal_image(8309);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickswingchain_784(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingChain_784(x, y);
}
static Image* images_gimmickswingplatform_785_0_0[1];
static Direction direction_gimmickswingplatform_785_0_0 = {0, 50, 50, 0, 1, images_gimmickswingplatform_785_0_0, 1};
static Animation anim_gimmickswingplatform_785_0 = {&direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, NULL, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0, &direction_gimmickswingplatform_785_0_0};
static Animation * anim_array_gimmickswingplatform_785[1] = {&anim_gimmickswingplatform_785_0};
static Animations anim_gimmickswingplatform_785 = {1, &anim_array_gimmickswingplatform_785[0]};
static bool anim_gimmickswingplatform_785_initialized;
class GimmickSwingPlatform_785 : public Active
{
public:
    GimmickSwingPlatform_785(int x, int y) : Active(x, y, GimmickSwingPlatform_785_type)
    {
        // qualifiers: 15, 16, 41, 42
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Platform", 22);
#endif
        this->animations = &anim_gimmickswingplatform_785;
        if (!anim_gimmickswingplatform_785_initialized) {
            anim_gimmickswingplatform_785_initialized = true;
            images_gimmickswingplatform_785_0_0[0] = get_internal_image(8268);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickswingplatform_785(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingPlatform_785(x, y);
}
static Image* images_mediumbubble_786_0_0[4];
static Direction direction_mediumbubble_786_0_0 = {0, 0, 0, 3, 1, images_mediumbubble_786_0_0, 4};
static Animation anim_mediumbubble_786_0 = {&direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, NULL, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0, &direction_mediumbubble_786_0_0};
static Animation * anim_array_mediumbubble_786[1] = {&anim_mediumbubble_786_0};
static Animations anim_mediumbubble_786 = {1, &anim_array_mediumbubble_786[0]};
static bool anim_mediumbubble_786_initialized;
class MediumBubble_786 : public Active
{
public:
    MediumBubble_786(int x, int y) : Active(x, y, MediumBubble_786_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Medium Bubble", 13);
#endif
        this->animations = &anim_mediumbubble_786;
        if (!anim_mediumbubble_786_initialized) {
            anim_mediumbubble_786_initialized = true;
            images_mediumbubble_786_0_0[0] = get_internal_image(1537);
            images_mediumbubble_786_0_0[1] = get_internal_image(3642);
            images_mediumbubble_786_0_0[2] = get_internal_image(1790);
            images_mediumbubble_786_0_0[3] = get_internal_image(967);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(24);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_mediumbubble_786(int x, int y)
{
    return new (Active::pool.create()) MediumBubble_786(x, y);
}
class AquaBrickBack2_787 : public Backdrop
{
public:
    AquaBrickBack2_787(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickBack 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKBACK_2
        manager.frame->back_instances[BACK_ID_AQUABRICKBACK_2].push_back(this);
#endif
        image = get_internal_image(4877);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickback2_787(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickBack2_787(x, y);
}
static Image* images_sign_788_0_0[1];
static Direction direction_sign_788_0_0 = {0, 50, 50, 0, -1, images_sign_788_0_0, 1};
static Animation anim_sign_788_0 = {&direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, NULL, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0, &direction_sign_788_0_0};
static Image* images_sign_788_1_0[16];
static Direction direction_sign_788_1_0 = {0, 100, 100, 0, -1, images_sign_788_1_0, 16};
static Image* images_sign_788_1_8[4];
static Direction direction_sign_788_1_8 = {8, 50, 50, 0, 1, images_sign_788_1_8, 4};
static Animation anim_sign_788_1 = {&direction_sign_788_1_0, &direction_sign_788_1_0, &direction_sign_788_1_0, &direction_sign_788_1_0, NULL, &direction_sign_788_1_8, &direction_sign_788_1_8, &direction_sign_788_1_8, &direction_sign_788_1_8, &direction_sign_788_1_8, &direction_sign_788_1_8, &direction_sign_788_1_8, &direction_sign_788_1_8, &direction_sign_788_1_8, &direction_sign_788_1_8, &direction_sign_788_1_8, &direction_sign_788_1_8, &direction_sign_788_1_8, &direction_sign_788_1_8, &direction_sign_788_1_8, NULL, &direction_sign_788_1_0, &direction_sign_788_1_0, &direction_sign_788_1_0, &direction_sign_788_1_0, &direction_sign_788_1_0, &direction_sign_788_1_0, &direction_sign_788_1_0, &direction_sign_788_1_0, &direction_sign_788_1_0, &direction_sign_788_1_0, &direction_sign_788_1_0};
static Image* images_sign_788_12_0[1];
static Direction direction_sign_788_12_0 = {0, 50, 50, 0, -1, images_sign_788_12_0, 1};
static Image* images_sign_788_12_2[1];
static Direction direction_sign_788_12_2 = {2, 50, 50, 0, -1, images_sign_788_12_2, 1};
static Image* images_sign_788_12_8[1];
static Direction direction_sign_788_12_8 = {8, 50, 50, 0, -1, images_sign_788_12_8, 1};
static Animation anim_sign_788_12 = {&direction_sign_788_12_0, NULL, &direction_sign_788_12_2, &direction_sign_788_12_2, &direction_sign_788_12_2, NULL, &direction_sign_788_12_8, &direction_sign_788_12_8, &direction_sign_788_12_8, &direction_sign_788_12_8, &direction_sign_788_12_8, &direction_sign_788_12_8, &direction_sign_788_12_8, &direction_sign_788_12_8, &direction_sign_788_12_8, &direction_sign_788_12_8, &direction_sign_788_12_8, &direction_sign_788_12_8, &direction_sign_788_12_8, &direction_sign_788_12_8, NULL, &direction_sign_788_12_0, &direction_sign_788_12_0, &direction_sign_788_12_0, &direction_sign_788_12_0, &direction_sign_788_12_0, &direction_sign_788_12_0, &direction_sign_788_12_0, &direction_sign_788_12_0, &direction_sign_788_12_0, &direction_sign_788_12_0, &direction_sign_788_12_0};
static Animation * anim_array_sign_788[13] = {&anim_sign_788_0, &anim_sign_788_1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_sign_788_12};
static Animations anim_sign_788 = {13, &anim_array_sign_788[0]};
static bool anim_sign_788_initialized;
class Sign_788 : public Active
{
public:
    Sign_788(int x, int y) : Active(x, y, Sign_788_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Sign", 4);
#endif
        set_visible(false);
        this->animations = &anim_sign_788;
        if (!anim_sign_788_initialized) {
            anim_sign_788_initialized = true;
            images_sign_788_0_0[0] = get_internal_image(2357);
            images_sign_788_1_0[0] = get_internal_image(2357);
            images_sign_788_1_0[1] = get_internal_image(2303);
            images_sign_788_1_0[2] = get_internal_image(2320);
            images_sign_788_1_0[3] = get_internal_image(2322);
            images_sign_788_1_0[4] = get_internal_image(2316);
            images_sign_788_1_0[5] = get_internal_image(2324);
            images_sign_788_1_0[6] = get_internal_image(2358);
            images_sign_788_1_0[7] = get_internal_image(2315);
            images_sign_788_1_0[8] = get_internal_image(2359);
            images_sign_788_1_0[9] = get_internal_image(2318);
            images_sign_788_1_0[10] = get_internal_image(2360);
            images_sign_788_1_0[11] = get_internal_image(2326);
            images_sign_788_1_0[12] = get_internal_image(2351);
            images_sign_788_1_0[13] = get_internal_image(2325);
            images_sign_788_1_0[14] = get_internal_image(2361);
            images_sign_788_1_0[15] = get_internal_image(2319);
            images_sign_788_1_8[0] = get_internal_image(2337);
            images_sign_788_1_8[1] = get_internal_image(2338);
            images_sign_788_1_8[2] = get_internal_image(2351);
            images_sign_788_1_8[3] = get_internal_image(2353);
            images_sign_788_12_0[0] = get_internal_image(5152);
            images_sign_788_12_2[0] = get_internal_image(1190);
            images_sign_788_12_8[0] = get_internal_image(5151);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_sign_788(int x, int y)
{
    return new (Active::pool.create()) Sign_788(x, y);
}
static Image* images_levelcrusher1_789_0_0[1];
static Direction direction_levelcrusher1_789_0_0 = {0, 0, 0, 0, 1, images_levelcrusher1_789_0_0, 1};
static Animation anim_levelcrusher1_789_0 = {&direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, NULL, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0, &direction_levelcrusher1_789_0_0};
static Animation * anim_array_levelcrusher1_789[1] = {&anim_levelcrusher1_789_0};
static Animations anim_levelcrusher1_789 = {1, &anim_array_levelcrusher1_789[0]};
static bool anim_levelcrusher1_789_initialized;
class LevelCrusher1_789 : public Active
{
public:
    LevelCrusher1_789(int x, int y) : Active(x, y, LevelCrusher1_789_type)
    {
        // qualifiers: 14, 19, 20
#ifndef NDEBUG
        name = std::string("Level_Crusher 1", 15);
#endif
        this->animations = &anim_levelcrusher1_789;
        if (!anim_levelcrusher1_789_initialized) {
            anim_levelcrusher1_789_initialized = true;
            images_levelcrusher1_789_0_0[0] = get_internal_image(3846);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 1);
        alterables->values.set(6, 96);
    }
};
FrameObject * create_levelcrusher1_789(int x, int y)
{
    return new (Active::pool.create()) LevelCrusher1_789(x, y);
}
static Image* images_waterjetmaker_790_0_0[1];
static Direction direction_waterjetmaker_790_0_0 = {0, 100, 100, 0, -1, images_waterjetmaker_790_0_0, 1};
static Animation anim_waterjetmaker_790_0 = {&direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, NULL, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0, &direction_waterjetmaker_790_0_0};
static Animation * anim_array_waterjetmaker_790[1] = {&anim_waterjetmaker_790_0};
static Animations anim_waterjetmaker_790 = {1, &anim_array_waterjetmaker_790[0]};
static bool anim_waterjetmaker_790_initialized;
class WaterJetMaker_790 : public Active
{
public:
    WaterJetMaker_790(int x, int y) : Active(x, y, WaterJetMaker_790_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterJet_Maker", 14);
#endif
        this->animations = &anim_waterjetmaker_790;
        if (!anim_waterjetmaker_790_initialized) {
            anim_waterjetmaker_790_initialized = true;
            images_waterjetmaker_790_0_0[0] = get_internal_image(8007);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_waterjetmaker_790(int x, int y)
{
    return new (Active::pool.create()) WaterJetMaker_790(x, y);
}
class AquaSign1_791 : public Backdrop
{
public:
    AquaSign1_791(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Aqua_Sign 1", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUA_SIGN_1
        manager.frame->back_instances[BACK_ID_AQUA_SIGN_1].push_back(this);
#endif
        image = get_internal_image(4852);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquasign1_791(int x, int y)
{
    return new (Backdrop::pool.create()) AquaSign1_791(x, y);
}
class AquaSign2_792 : public Backdrop
{
public:
    AquaSign2_792(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Aqua_Sign 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUA_SIGN_2
        manager.frame->back_instances[BACK_ID_AQUA_SIGN_2].push_back(this);
#endif
        image = get_internal_image(4853);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquasign2_792(int x, int y)
{
    return new (Backdrop::pool.create()) AquaSign2_792(x, y);
}
class AquaLargePipe4_793 : public Backdrop
{
public:
    AquaLargePipe4_793(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_4
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_4].push_back(this);
#endif
        image = get_internal_image(682);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aqualargepipe4_793(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe4_793(x, y);
}
class AquaLargePipe15_794 : public Backdrop
{
public:
    AquaLargePipe15_794(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 15", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_15
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_15].push_back(this);
#endif
        image = get_internal_image(4684);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe15_794(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe15_794(x, y);
}
class AquaLargePipe14_795 : public Backdrop
{
public:
    AquaLargePipe14_795(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 14", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_14
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_14].push_back(this);
#endif
        image = get_internal_image(3838);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe14_795(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe14_795(x, y);
}
class AquaLargePipe2_796 : public Backdrop
{
public:
    AquaLargePipe2_796(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_2
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_2].push_back(this);
#endif
        image = get_internal_image(683);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aqualargepipe2_796(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe2_796(x, y);
}
class AquaBrick27_797 : public Backdrop
{
public:
    AquaBrick27_797(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 27", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_27
        manager.frame->back_instances[BACK_ID_AQUABRICK_27].push_back(this);
#endif
        image = get_internal_image(3549);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick27_797(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick27_797(x, y);
}
class AquaLargePipe10_798 : public Backdrop
{
public:
    AquaLargePipe10_798(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 10", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_10
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_10].push_back(this);
#endif
        image = get_internal_image(1935);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe10_798(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe10_798(x, y);
}
class AquaLargePipe11_799 : public Backdrop
{
public:
    AquaLargePipe11_799(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 11", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_11
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_11].push_back(this);
#endif
        image = get_internal_image(3533);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe11_799(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe11_799(x, y);
}
class AquaLargePipe7_800 : public Backdrop
{
public:
    AquaLargePipe7_800(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 7", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_7
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_7].push_back(this);
#endif
        image = get_internal_image(1767);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aqualargepipe7_800(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe7_800(x, y);
}
class AquaBrick30_801 : public Backdrop
{
public:
    AquaBrick30_801(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 30", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_30
        manager.frame->back_instances[BACK_ID_AQUABRICK_30].push_back(this);
#endif
        image = get_internal_image(1540);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick30_801(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick30_801(x, y);
}
class AquaLargePipe9_802 : public Backdrop
{
public:
    AquaLargePipe9_802(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 9", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_9
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_9].push_back(this);
#endif
        image = get_internal_image(1856);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe9_802(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe9_802(x, y);
}
class AquaBrick26_803 : public Backdrop
{
public:
    AquaBrick26_803(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 26", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_26
        manager.frame->back_instances[BACK_ID_AQUABRICK_26].push_back(this);
#endif
        image = get_internal_image(1931);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick26_803(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick26_803(x, y);
}
class AquaBrick28_804 : public Backdrop
{
public:
    AquaBrick28_804(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 28", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_28
        manager.frame->back_instances[BACK_ID_AQUABRICK_28].push_back(this);
#endif
        image = get_internal_image(1934);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick28_804(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick28_804(x, y);
}
class AquaBrick29_805 : public Backdrop
{
public:
    AquaBrick29_805(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 29", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_29
        manager.frame->back_instances[BACK_ID_AQUABRICK_29].push_back(this);
#endif
        image = get_internal_image(3534);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick29_805(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick29_805(x, y);
}
class AquaBrick31_806 : public Backdrop
{
public:
    AquaBrick31_806(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 31", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_31
        manager.frame->back_instances[BACK_ID_AQUABRICK_31].push_back(this);
#endif
        image = get_internal_image(1830);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick31_806(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick31_806(x, y);
}
class AquaBrick34_807 : public Backdrop
{
public:
    AquaBrick34_807(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 34", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_34
        manager.frame->back_instances[BACK_ID_AQUABRICK_34].push_back(this);
#endif
        image = get_internal_image(3904);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick34_807(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick34_807(x, y);
}
class AquaBrick12_808 : public Backdrop
{
public:
    AquaBrick12_808(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 12", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_12
        manager.frame->back_instances[BACK_ID_AQUABRICK_12].push_back(this);
#endif
        image = get_internal_image(3633);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick12_808(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick12_808(x, y);
}
class AquaBrick33_809 : public Backdrop
{
public:
    AquaBrick33_809(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 33", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_33
        manager.frame->back_instances[BACK_ID_AQUABRICK_33].push_back(this);
#endif
        image = get_internal_image(3855);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick33_809(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick33_809(x, y);
}
class SwitchBase_810 : public Backdrop
{
public:
    SwitchBase_810(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_Base", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_BASE
        manager.frame->back_instances[BACK_ID_SWITCH_BASE].push_back(this);
#endif
        image = get_internal_image(2407);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchbase_810(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchBase_810(x, y);
}
class SignMillaBlock_811 : public Backdrop
{
public:
    SignMillaBlock_811(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Sign_MillaBlock", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SIGN_MILLABLOCK
        manager.frame->back_instances[BACK_ID_SIGN_MILLABLOCK].push_back(this);
#endif
        image = get_internal_image(4851);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_signmillablock_811(int x, int y)
{
    return new (Backdrop::pool.create()) SignMillaBlock_811(x, y);
}
class SewerPipe12_812 : public Backdrop
{
public:
    SewerPipe12_812(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SewerPipe 12", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SEWERPIPE_12
        manager.frame->back_instances[BACK_ID_SEWERPIPE_12].push_back(this);
#endif
        image = get_internal_image(8269);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sewerpipe12_812(int x, int y)
{
    return new (Backdrop::pool.create()) SewerPipe12_812(x, y);
}
class SewerPipe13_813 : public Backdrop
{
public:
    SewerPipe13_813(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SewerPipe 13", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SEWERPIPE_13
        manager.frame->back_instances[BACK_ID_SEWERPIPE_13].push_back(this);
#endif
        image = get_internal_image(8379);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sewerpipe13_813(int x, int y)
{
    return new (Backdrop::pool.create()) SewerPipe13_813(x, y);
}
class AquaLargePipe17_814 : public Backdrop
{
public:
    AquaLargePipe17_814(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 17", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_17
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_17].push_back(this);
#endif
        image = get_internal_image(3827);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe17_814(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe17_814(x, y);
}
