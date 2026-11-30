#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class HamsterTunnel9_2027 : public Backdrop
{
public:
    HamsterTunnel9_2027(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HamsterTunnel 9", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HAMSTERTUNNEL_9
        manager.frame->back_instances[BACK_ID_HAMSTERTUNNEL_9].push_back(this);
#endif
        image = get_internal_image(3272);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hamstertunnel9_2027(int x, int y)
{
    return new (Backdrop::pool.create()) HamsterTunnel9_2027(x, y);
}
class HamsterTunnel10_2028 : public Backdrop
{
public:
    HamsterTunnel10_2028(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HamsterTunnel 10", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HAMSTERTUNNEL_10
        manager.frame->back_instances[BACK_ID_HAMSTERTUNNEL_10].push_back(this);
#endif
        image = get_internal_image(4046);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hamstertunnel10_2028(int x, int y)
{
    return new (Backdrop::pool.create()) HamsterTunnel10_2028(x, y);
}
class MallFloor7_2029 : public Backdrop
{
public:
    MallFloor7_2029(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 7", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_7
        manager.frame->back_instances[BACK_ID_MALLFLOOR_7].push_back(this);
#endif
        image = get_internal_image(11362);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_mallfloor7_2029(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor7_2029(x, y);
}
class HamsterTunnel8_2030 : public Backdrop
{
public:
    HamsterTunnel8_2030(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HamsterTunnel 8", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HAMSTERTUNNEL_8
        manager.frame->back_instances[BACK_ID_HAMSTERTUNNEL_8].push_back(this);
#endif
        image = get_internal_image(3271);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hamstertunnel8_2030(int x, int y)
{
    return new (Backdrop::pool.create()) HamsterTunnel8_2030(x, y);
}
class ParasolBase_2031 : public Backdrop
{
public:
    ParasolBase_2031(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ParasolBase", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PARASOLBASE
        manager.frame->back_instances[BACK_ID_PARASOLBASE].push_back(this);
#endif
        image = get_internal_image(11360);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_parasolbase_2031(int x, int y)
{
    return new (Backdrop::pool.create()) ParasolBase_2031(x, y);
}
class ParasolBase2_2032 : public Backdrop
{
public:
    ParasolBase2_2032(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ParasolBase 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PARASOLBASE_2
        manager.frame->back_instances[BACK_ID_PARASOLBASE_2].push_back(this);
#endif
        image = get_internal_image(11361);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_parasolbase2_2032(int x, int y)
{
    return new (Backdrop::pool.create()) ParasolBase2_2032(x, y);
}
class DiscoBallBase_2033 : public Backdrop
{
public:
    DiscoBallBase_2033(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DiscoBall_Base", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DISCOBALL_BASE
        manager.frame->back_instances[BACK_ID_DISCOBALL_BASE].push_back(this);
#endif
        image = get_internal_image(1159);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_discoballbase_2033(int x, int y)
{
    return new (Backdrop::pool.create()) DiscoBallBase_2033(x, y);
}
class FNTreeShadow_2034 : public Backdrop
{
public:
    FNTreeShadow_2034(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_TreeShadow", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_TREESHADOW
        manager.frame->back_instances[BACK_ID_FN_TREESHADOW].push_back(this);
#endif
        image = get_internal_image(7324);
        width = image->width;
        height = image->height;
        blend_color = Color(255, 255, 255, 63);
    }
};
FrameObject * create_fntreeshadow_2034(int x, int y)
{
    return new (Backdrop::pool.create()) FNTreeShadow_2034(x, y);
}
class MallFountain1_2035 : public Backdrop
{
public:
    MallFountain1_2035(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFountain 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFOUNTAIN_1
        manager.frame->back_instances[BACK_ID_MALLFOUNTAIN_1].push_back(this);
#endif
        image = get_internal_image(437);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallfountain1_2035(int x, int y)
{
    return new (Backdrop::pool.create()) MallFountain1_2035(x, y);
}
class EscalatorBack1_2036 : public Backdrop
{
public:
    EscalatorBack1_2036(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("EscalatorBack 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ESCALATORBACK_1
        manager.frame->back_instances[BACK_ID_ESCALATORBACK_1].push_back(this);
#endif
        image = get_internal_image(7741);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_escalatorback1_2036(int x, int y)
{
    return new (Backdrop::pool.create()) EscalatorBack1_2036(x, y);
}
class EscalatorBack2_2037 : public Backdrop
{
public:
    EscalatorBack2_2037(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("EscalatorBack 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ESCALATORBACK_2
        manager.frame->back_instances[BACK_ID_ESCALATORBACK_2].push_back(this);
#endif
        image = get_internal_image(7917);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_escalatorback2_2037(int x, int y)
{
    return new (Backdrop::pool.create()) EscalatorBack2_2037(x, y);
}
class MallFloor5_2038 : public Backdrop
{
public:
    MallFloor5_2038(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 5", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_5
        manager.frame->back_instances[BACK_ID_MALLFLOOR_5].push_back(this);
#endif
        image = get_internal_image(5101);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallfloor5_2038(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor5_2038(x, y);
}
class EscalatorBack3_2039 : public Backdrop
{
public:
    EscalatorBack3_2039(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("EscalatorBack 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ESCALATORBACK_3
        manager.frame->back_instances[BACK_ID_ESCALATORBACK_3].push_back(this);
#endif
        image = get_internal_image(7918);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_escalatorback3_2039(int x, int y)
{
    return new (Backdrop::pool.create()) EscalatorBack3_2039(x, y);
}
class EscalatorBack4_2040 : public Backdrop
{
public:
    EscalatorBack4_2040(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("EscalatorBack 4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ESCALATORBACK_4
        manager.frame->back_instances[BACK_ID_ESCALATORBACK_4].push_back(this);
#endif
        image = get_internal_image(7914);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_escalatorback4_2040(int x, int y)
{
    return new (Backdrop::pool.create()) EscalatorBack4_2040(x, y);
}
class EscalatorBack5_2041 : public Backdrop
{
public:
    EscalatorBack5_2041(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("EscalatorBack 5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ESCALATORBACK_5
        manager.frame->back_instances[BACK_ID_ESCALATORBACK_5].push_back(this);
#endif
        image = get_internal_image(7916);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_escalatorback5_2041(int x, int y)
{
    return new (Backdrop::pool.create()) EscalatorBack5_2041(x, y);
}
class EscalatorBack6_2042 : public Backdrop
{
public:
    EscalatorBack6_2042(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("EscalatorBack 6", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ESCALATORBACK_6
        manager.frame->back_instances[BACK_ID_ESCALATORBACK_6].push_back(this);
#endif
        image = get_internal_image(7925);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_escalatorback6_2042(int x, int y)
{
    return new (Backdrop::pool.create()) EscalatorBack6_2042(x, y);
}
class MallLogo_2043 : public Backdrop
{
public:
    MallLogo_2043(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallLogo", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLLOGO
        manager.frame->back_instances[BACK_ID_MALLLOGO].push_back(this);
#endif
        image = get_internal_image(11568);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_malllogo_2043(int x, int y)
{
    return new (Backdrop::pool.create()) MallLogo_2043(x, y);
}
class RedCarpet_2044 : public Backdrop
{
public:
    RedCarpet_2044(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RedCarpet", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_REDCARPET
        manager.frame->back_instances[BACK_ID_REDCARPET].push_back(this);
#endif
        image = get_internal_image(4898);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_redcarpet_2044(int x, int y)
{
    return new (Backdrop::pool.create()) RedCarpet_2044(x, y);
}
class MallFloor6_2045 : public Backdrop
{
public:
    MallFloor6_2045(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 6", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_6
        manager.frame->back_instances[BACK_ID_MALLFLOOR_6].push_back(this);
#endif
        image = get_internal_image(5089);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_mallfloor6_2045(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor6_2045(x, y);
}
class SwitchWallBase_2046 : public Backdrop
{
public:
    SwitchWallBase_2046(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_WallBase", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_WALLBASE
        manager.frame->back_instances[BACK_ID_SWITCH_WALLBASE].push_back(this);
#endif
        image = get_internal_image(7328);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchwallbase_2046(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchWallBase_2046(x, y);
}
class FNCable_2047 : public Backdrop
{
public:
    FNCable_2047(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Cable", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_CABLE
        manager.frame->back_instances[BACK_ID_FN_CABLE].push_back(this);
#endif
        image = get_internal_image(2880);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fncable_2047(int x, int y)
{
    return new (Backdrop::pool.create()) FNCable_2047(x, y);
}
class HamsterTunnel1_2048 : public Backdrop
{
public:
    HamsterTunnel1_2048(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HamsterTunnel 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HAMSTERTUNNEL_1
        manager.frame->back_instances[BACK_ID_HAMSTERTUNNEL_1].push_back(this);
#endif
        image = get_internal_image(3104);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hamstertunnel1_2048(int x, int y)
{
    return new (Backdrop::pool.create()) HamsterTunnel1_2048(x, y);
}
class HamsterTunnel3_2049 : public Backdrop
{
public:
    HamsterTunnel3_2049(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HamsterTunnel 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HAMSTERTUNNEL_3
        manager.frame->back_instances[BACK_ID_HAMSTERTUNNEL_3].push_back(this);
#endif
        image = get_internal_image(4068);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hamstertunnel3_2049(int x, int y)
{
    return new (Backdrop::pool.create()) HamsterTunnel3_2049(x, y);
}
class EdgeOverlay2_2050 : public Backdrop
{
public:
    EdgeOverlay2_2050(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Edge_Overlay 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_EDGE_OVERLAY_2
        manager.frame->back_instances[BACK_ID_EDGE_OVERLAY_2].push_back(this);
#endif
        image = get_internal_image(1694);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_edgeoverlay2_2050(int x, int y)
{
    return new (Backdrop::pool.create()) EdgeOverlay2_2050(x, y);
}
class EdgeOverlay3_2051 : public Backdrop
{
public:
    EdgeOverlay3_2051(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Edge_Overlay 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_EDGE_OVERLAY_3
        manager.frame->back_instances[BACK_ID_EDGE_OVERLAY_3].push_back(this);
#endif
        image = get_internal_image(1300);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_edgeoverlay3_2051(int x, int y)
{
    return new (Backdrop::pool.create()) EdgeOverlay3_2051(x, y);
}
class StopperBack_2052 : public Backdrop
{
public:
    StopperBack_2052(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("StopperBack", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_STOPPERBACK
        manager.frame->back_instances[BACK_ID_STOPPERBACK].push_back(this);
#endif
        image = get_internal_image(3290);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_stopperback_2052(int x, int y)
{
    return new (Backdrop::pool.create()) StopperBack_2052(x, y);
}
class MallFloor8_2053 : public Backdrop
{
public:
    MallFloor8_2053(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 8", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_8
        manager.frame->back_instances[BACK_ID_MALLFLOOR_8].push_back(this);
#endif
        image = get_internal_image(8685);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_mallfloor8_2053(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor8_2053(x, y);
}
class MallFloor9_2054 : public Backdrop
{
public:
    MallFloor9_2054(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 9", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_9
        manager.frame->back_instances[BACK_ID_MALLFLOOR_9].push_back(this);
#endif
        image = get_internal_image(5109);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallfloor9_2054(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor9_2054(x, y);
}
class RestroomBack_2055 : public Backdrop
{
public:
    RestroomBack_2055(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Restroom_back", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RESTROOM_BACK
        manager.frame->back_instances[BACK_ID_RESTROOM_BACK].push_back(this);
#endif
        image = get_internal_image(11569);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_restroomback_2055(int x, int y)
{
    return new (Backdrop::pool.create()) RestroomBack_2055(x, y);
}
class VelvetRope_2056 : public Backdrop
{
public:
    VelvetRope_2056(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("VelvetRope", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_VELVETROPE
        manager.frame->back_instances[BACK_ID_VELVETROPE].push_back(this);
#endif
        image = get_internal_image(1057);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_velvetrope_2056(int x, int y)
{
    return new (Backdrop::pool.create()) VelvetRope_2056(x, y);
}
class MallStoreBase_2057 : public Backdrop
{
public:
    MallStoreBase_2057(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_StoreBase", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_STOREBASE
        manager.frame->back_instances[BACK_ID_MALL_STOREBASE].push_back(this);
#endif
        image = get_internal_image(11536);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallstorebase_2057(int x, int y)
{
    return new (Backdrop::pool.create()) MallStoreBase_2057(x, y);
}
class MallStoreBase2_2058 : public Backdrop
{
public:
    MallStoreBase2_2058(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_StoreBase 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_STOREBASE_2
        manager.frame->back_instances[BACK_ID_MALL_STOREBASE_2].push_back(this);
#endif
        image = get_internal_image(3103);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallstorebase2_2058(int x, int y)
{
    return new (Backdrop::pool.create()) MallStoreBase2_2058(x, y);
}
class MallStoreBase3_2059 : public Backdrop
{
public:
    MallStoreBase3_2059(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_StoreBase 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_STOREBASE_3
        manager.frame->back_instances[BACK_ID_MALL_STOREBASE_3].push_back(this);
#endif
        image = get_internal_image(1583);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallstorebase3_2059(int x, int y)
{
    return new (Backdrop::pool.create()) MallStoreBase3_2059(x, y);
}
class MallStoreBase4_2060 : public Backdrop
{
public:
    MallStoreBase4_2060(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_StoreBase 4", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_STOREBASE_4
        manager.frame->back_instances[BACK_ID_MALL_STOREBASE_4].push_back(this);
#endif
        image = get_internal_image(8090);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallstorebase4_2060(int x, int y)
{
    return new (Backdrop::pool.create()) MallStoreBase4_2060(x, y);
}
class KeyboardBack_2061 : public Backdrop
{
public:
    KeyboardBack_2061(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Keyboard_back", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_KEYBOARD_BACK
        manager.frame->back_instances[BACK_ID_KEYBOARD_BACK].push_back(this);
#endif
        image = get_internal_image(1811);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_keyboardback_2061(int x, int y)
{
    return new (Backdrop::pool.create()) KeyboardBack_2061(x, y);
}
class KeyboardSharpnote_2062 : public Backdrop
{
public:
    KeyboardSharpnote_2062(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Keyboard_sharpnote", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_KEYBOARD_SHARPNOTE
        manager.frame->back_instances[BACK_ID_KEYBOARD_SHARPNOTE].push_back(this);
#endif
        image = get_internal_image(11352);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_keyboardsharpnote_2062(int x, int y)
{
    return new (Backdrop::pool.create()) KeyboardSharpnote_2062(x, y);
}
static Image* images_enemydusterarm2_2063_0_0[1];
static Direction direction_enemydusterarm2_2063_0_0 = {0, 50, 50, 0, 1, images_enemydusterarm2_2063_0_0, 1};
static Image* images_enemydusterarm2_2063_0_16[1];
static Direction direction_enemydusterarm2_2063_0_16 = {16, 50, 50, 0, 1, images_enemydusterarm2_2063_0_16, 1};
static Animation anim_enemydusterarm2_2063_0 = {&direction_enemydusterarm2_2063_0_0, &direction_enemydusterarm2_2063_0_0, &direction_enemydusterarm2_2063_0_0, &direction_enemydusterarm2_2063_0_0, &direction_enemydusterarm2_2063_0_0, &direction_enemydusterarm2_2063_0_0, &direction_enemydusterarm2_2063_0_0, &direction_enemydusterarm2_2063_0_0, NULL, &direction_enemydusterarm2_2063_0_16, &direction_enemydusterarm2_2063_0_16, &direction_enemydusterarm2_2063_0_16, &direction_enemydusterarm2_2063_0_16, &direction_enemydusterarm2_2063_0_16, &direction_enemydusterarm2_2063_0_16, &direction_enemydusterarm2_2063_0_16, &direction_enemydusterarm2_2063_0_16, &direction_enemydusterarm2_2063_0_16, &direction_enemydusterarm2_2063_0_16, &direction_enemydusterarm2_2063_0_16, &direction_enemydusterarm2_2063_0_16, &direction_enemydusterarm2_2063_0_16, &direction_enemydusterarm2_2063_0_16, &direction_enemydusterarm2_2063_0_16, NULL, &direction_enemydusterarm2_2063_0_0, &direction_enemydusterarm2_2063_0_0, &direction_enemydusterarm2_2063_0_0, &direction_enemydusterarm2_2063_0_0, &direction_enemydusterarm2_2063_0_0, &direction_enemydusterarm2_2063_0_0, &direction_enemydusterarm2_2063_0_0};
static Animation * anim_array_enemydusterarm2_2063[1] = {&anim_enemydusterarm2_2063_0};
static Animations anim_enemydusterarm2_2063 = {1, &anim_array_enemydusterarm2_2063[0]};
static bool anim_enemydusterarm2_2063_initialized;
class EnemyDusterArm2_2063 : public Active
{
public:
    EnemyDusterArm2_2063(int x, int y) : Active(x, y, EnemyDusterArm2_2063_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_DusterArm 2", 17);
#endif
        this->animations = &anim_enemydusterarm2_2063;
        if (!anim_enemydusterarm2_2063_initialized) {
            anim_enemydusterarm2_2063_initialized = true;
            images_enemydusterarm2_2063_0_0[0] = get_internal_image(13201);
            images_enemydusterarm2_2063_0_16[0] = get_internal_image(6582);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemydusterarm2_2063(int x, int y)
{
    return new (Active::pool.create()) EnemyDusterArm2_2063(x, y);
}
static Image* images_enemydusterarm1_2064_0_0[1];
static Direction direction_enemydusterarm1_2064_0_0 = {0, 50, 50, 0, 1, images_enemydusterarm1_2064_0_0, 1};
static Image* images_enemydusterarm1_2064_0_16[1];
static Direction direction_enemydusterarm1_2064_0_16 = {16, 50, 50, 0, 1, images_enemydusterarm1_2064_0_16, 1};
static Animation anim_enemydusterarm1_2064_0 = {&direction_enemydusterarm1_2064_0_0, &direction_enemydusterarm1_2064_0_0, &direction_enemydusterarm1_2064_0_0, &direction_enemydusterarm1_2064_0_0, &direction_enemydusterarm1_2064_0_0, &direction_enemydusterarm1_2064_0_0, &direction_enemydusterarm1_2064_0_0, &direction_enemydusterarm1_2064_0_0, NULL, &direction_enemydusterarm1_2064_0_16, &direction_enemydusterarm1_2064_0_16, &direction_enemydusterarm1_2064_0_16, &direction_enemydusterarm1_2064_0_16, &direction_enemydusterarm1_2064_0_16, &direction_enemydusterarm1_2064_0_16, &direction_enemydusterarm1_2064_0_16, &direction_enemydusterarm1_2064_0_16, &direction_enemydusterarm1_2064_0_16, &direction_enemydusterarm1_2064_0_16, &direction_enemydusterarm1_2064_0_16, &direction_enemydusterarm1_2064_0_16, &direction_enemydusterarm1_2064_0_16, &direction_enemydusterarm1_2064_0_16, &direction_enemydusterarm1_2064_0_16, NULL, &direction_enemydusterarm1_2064_0_0, &direction_enemydusterarm1_2064_0_0, &direction_enemydusterarm1_2064_0_0, &direction_enemydusterarm1_2064_0_0, &direction_enemydusterarm1_2064_0_0, &direction_enemydusterarm1_2064_0_0, &direction_enemydusterarm1_2064_0_0};
static Animation * anim_array_enemydusterarm1_2064[1] = {&anim_enemydusterarm1_2064_0};
static Animations anim_enemydusterarm1_2064 = {1, &anim_array_enemydusterarm1_2064[0]};
static bool anim_enemydusterarm1_2064_initialized;
class EnemyDusterArm1_2064 : public Active
{
public:
    EnemyDusterArm1_2064(int x, int y) : Active(x, y, EnemyDusterArm1_2064_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_DusterArm 1", 17);
#endif
        this->animations = &anim_enemydusterarm1_2064;
        if (!anim_enemydusterarm1_2064_initialized) {
            anim_enemydusterarm1_2064_initialized = true;
            images_enemydusterarm1_2064_0_0[0] = get_internal_image(13200);
            images_enemydusterarm1_2064_0_16[0] = get_internal_image(7616);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemydusterarm1_2064(int x, int y)
{
    return new (Active::pool.create()) EnemyDusterArm1_2064(x, y);
}
static Image* images_keyboard_2065_0_0[1];
static Direction direction_keyboard_2065_0_0 = {0, 50, 50, 0, 1, images_keyboard_2065_0_0, 1};
static Animation anim_keyboard_2065_0 = {&direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, NULL, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0, &direction_keyboard_2065_0_0};
static Image* images_keyboard_2065_7_0[5];
static Direction direction_keyboard_2065_7_0 = {0, 50, 50, 4, -1, images_keyboard_2065_7_0, 5};
static Animation anim_keyboard_2065_7 = {&direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, NULL, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0, &direction_keyboard_2065_7_0};
static Animation * anim_array_keyboard_2065[8] = {&anim_keyboard_2065_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_keyboard_2065_7};
static Animations anim_keyboard_2065 = {8, &anim_array_keyboard_2065[0]};
static bool anim_keyboard_2065_initialized;
class Keyboard_2065 : public Active
{
public:
    Keyboard_2065(int x, int y) : Active(x, y, Keyboard_2065_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Keyboard", 8);
#endif
        this->animations = &anim_keyboard_2065;
        if (!anim_keyboard_2065_initialized) {
            anim_keyboard_2065_initialized = true;
            images_keyboard_2065_0_0[0] = get_internal_image(11353);
            images_keyboard_2065_7_0[0] = get_internal_image(11359);
            images_keyboard_2065_7_0[1] = get_internal_image(11355);
            images_keyboard_2065_7_0[2] = get_internal_image(11356);
            images_keyboard_2065_7_0[3] = get_internal_image(11357);
            images_keyboard_2065_7_0[4] = get_internal_image(11354);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_keyboard_2065(int x, int y)
{
    return new (Active::pool.create()) Keyboard_2065(x, y);
}
static Image* images_restroommen_2066_0_0[10];
static Direction direction_restroommen_2066_0_0 = {0, 0, 0, 0, 1, images_restroommen_2066_0_0, 10};
static Animation anim_restroommen_2066_0 = {&direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, NULL, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0, &direction_restroommen_2066_0_0};
static Animation * anim_array_restroommen_2066[1] = {&anim_restroommen_2066_0};
static Animations anim_restroommen_2066 = {1, &anim_array_restroommen_2066[0]};
static bool anim_restroommen_2066_initialized;
class RestroomMen_2066 : public Active
{
public:
    RestroomMen_2066(int x, int y) : Active(x, y, RestroomMen_2066_type)
    {
        // qualifiers: 88
#ifndef NDEBUG
        name = std::string("Restroom_men", 12);
#endif
        this->animations = &anim_restroommen_2066;
        if (!anim_restroommen_2066_initialized) {
            anim_restroommen_2066_initialized = true;
            images_restroommen_2066_0_0[0] = get_internal_image(11441);
            images_restroommen_2066_0_0[1] = get_internal_image(582);
            images_restroommen_2066_0_0[2] = get_internal_image(1667);
            images_restroommen_2066_0_0[3] = get_internal_image(3307);
            images_restroommen_2066_0_0[4] = get_internal_image(3834);
            images_restroommen_2066_0_0[5] = get_internal_image(4142);
            images_restroommen_2066_0_0[6] = get_internal_image(4650);
            images_restroommen_2066_0_0[7] = get_internal_image(4652);
            images_restroommen_2066_0_0[8] = get_internal_image(4777);
            images_restroommen_2066_0_0[9] = get_internal_image(5110);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_restroommen_2066(int x, int y)
{
    return new (Active::pool.create()) RestroomMen_2066(x, y);
}
static Image* images_restroomwomen_2067_0_0[10];
static Direction direction_restroomwomen_2067_0_0 = {0, 0, 0, 0, 1, images_restroomwomen_2067_0_0, 10};
static Animation anim_restroomwomen_2067_0 = {&direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, NULL, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0, &direction_restroomwomen_2067_0_0};
static Animation * anim_array_restroomwomen_2067[1] = {&anim_restroomwomen_2067_0};
static Animations anim_restroomwomen_2067 = {1, &anim_array_restroomwomen_2067[0]};
static bool anim_restroomwomen_2067_initialized;
class RestroomWomen_2067 : public Active
{
public:
    RestroomWomen_2067(int x, int y) : Active(x, y, RestroomWomen_2067_type)
    {
        // qualifiers: 88
#ifndef NDEBUG
        name = std::string("Restroom_women", 14);
#endif
        this->animations = &anim_restroomwomen_2067;
        if (!anim_restroomwomen_2067_initialized) {
            anim_restroomwomen_2067_initialized = true;
            images_restroomwomen_2067_0_0[0] = get_internal_image(11378);
            images_restroomwomen_2067_0_0[1] = get_internal_image(5143);
            images_restroomwomen_2067_0_0[2] = get_internal_image(5145);
            images_restroomwomen_2067_0_0[3] = get_internal_image(5148);
            images_restroomwomen_2067_0_0[4] = get_internal_image(5160);
            images_restroomwomen_2067_0_0[5] = get_internal_image(5157);
            images_restroomwomen_2067_0_0[6] = get_internal_image(4650);
            images_restroomwomen_2067_0_0[7] = get_internal_image(5414);
            images_restroomwomen_2067_0_0[8] = get_internal_image(4777);
            images_restroomwomen_2067_0_0[9] = get_internal_image(7801);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_restroomwomen_2067(int x, int y)
{
    return new (Active::pool.create()) RestroomWomen_2067(x, y);
}
static Image* images_enemyroller_2068_0_0[1];
static Direction direction_enemyroller_2068_0_0 = {0, 50, 50, 0, 1, images_enemyroller_2068_0_0, 1};
static Image* images_enemyroller_2068_0_8[1];
static Direction direction_enemyroller_2068_0_8 = {8, 50, 50, 0, 1, images_enemyroller_2068_0_8, 1};
static Image* images_enemyroller_2068_0_16[1];
static Direction direction_enemyroller_2068_0_16 = {16, 50, 50, 0, 1, images_enemyroller_2068_0_16, 1};
static Animation anim_enemyroller_2068_0 = {&direction_enemyroller_2068_0_0, &direction_enemyroller_2068_0_0, &direction_enemyroller_2068_0_0, &direction_enemyroller_2068_0_0, NULL, &direction_enemyroller_2068_0_8, &direction_enemyroller_2068_0_8, &direction_enemyroller_2068_0_8, &direction_enemyroller_2068_0_8, &direction_enemyroller_2068_0_8, &direction_enemyroller_2068_0_8, &direction_enemyroller_2068_0_8, NULL, &direction_enemyroller_2068_0_16, &direction_enemyroller_2068_0_16, &direction_enemyroller_2068_0_16, &direction_enemyroller_2068_0_16, &direction_enemyroller_2068_0_16, &direction_enemyroller_2068_0_16, &direction_enemyroller_2068_0_16, &direction_enemyroller_2068_0_16, &direction_enemyroller_2068_0_16, &direction_enemyroller_2068_0_16, &direction_enemyroller_2068_0_16, NULL, &direction_enemyroller_2068_0_0, &direction_enemyroller_2068_0_0, &direction_enemyroller_2068_0_0, &direction_enemyroller_2068_0_0, &direction_enemyroller_2068_0_0, &direction_enemyroller_2068_0_0, &direction_enemyroller_2068_0_0};
static Image* images_enemyroller_2068_1_0[12];
static Direction direction_enemyroller_2068_1_0 = {0, 50, 50, 0, -1, images_enemyroller_2068_1_0, 12};
static Image* images_enemyroller_2068_1_4[12];
static Direction direction_enemyroller_2068_1_4 = {4, 50, 50, 0, 1, images_enemyroller_2068_1_4, 12};
static Image* images_enemyroller_2068_1_8[12];
static Direction direction_enemyroller_2068_1_8 = {8, 50, 50, 0, 1, images_enemyroller_2068_1_8, 12};
static Image* images_enemyroller_2068_1_12[12];
static Direction direction_enemyroller_2068_1_12 = {12, 50, 50, 0, 1, images_enemyroller_2068_1_12, 12};
static Image* images_enemyroller_2068_1_16[12];
static Direction direction_enemyroller_2068_1_16 = {16, 50, 50, 0, -1, images_enemyroller_2068_1_16, 12};
static Animation anim_enemyroller_2068_1 = {&direction_enemyroller_2068_1_0, &direction_enemyroller_2068_1_0, NULL, &direction_enemyroller_2068_1_4, &direction_enemyroller_2068_1_4, &direction_enemyroller_2068_1_4, NULL, &direction_enemyroller_2068_1_8, &direction_enemyroller_2068_1_8, &direction_enemyroller_2068_1_8, NULL, &direction_enemyroller_2068_1_12, &direction_enemyroller_2068_1_12, &direction_enemyroller_2068_1_12, NULL, &direction_enemyroller_2068_1_16, &direction_enemyroller_2068_1_16, &direction_enemyroller_2068_1_16, &direction_enemyroller_2068_1_16, &direction_enemyroller_2068_1_16, &direction_enemyroller_2068_1_16, &direction_enemyroller_2068_1_16, &direction_enemyroller_2068_1_16, &direction_enemyroller_2068_1_16, NULL, &direction_enemyroller_2068_1_0, &direction_enemyroller_2068_1_0, &direction_enemyroller_2068_1_0, &direction_enemyroller_2068_1_0, &direction_enemyroller_2068_1_0, &direction_enemyroller_2068_1_0, &direction_enemyroller_2068_1_0};
static Image* images_enemyroller_2068_7_0[9];
static Direction direction_enemyroller_2068_7_0 = {0, 50, 50, 5, -1, images_enemyroller_2068_7_0, 9};
static Image* images_enemyroller_2068_7_4[9];
static Direction direction_enemyroller_2068_7_4 = {4, 50, 50, 0, 1, images_enemyroller_2068_7_4, 9};
static Image* images_enemyroller_2068_7_8[9];
static Direction direction_enemyroller_2068_7_8 = {8, 50, 50, 0, 1, images_enemyroller_2068_7_8, 9};
static Image* images_enemyroller_2068_7_16[9];
static Direction direction_enemyroller_2068_7_16 = {16, 50, 50, 5, -1, images_enemyroller_2068_7_16, 9};
static Animation anim_enemyroller_2068_7 = {&direction_enemyroller_2068_7_0, &direction_enemyroller_2068_7_0, NULL, &direction_enemyroller_2068_7_4, &direction_enemyroller_2068_7_4, &direction_enemyroller_2068_7_4, NULL, &direction_enemyroller_2068_7_8, &direction_enemyroller_2068_7_8, &direction_enemyroller_2068_7_8, &direction_enemyroller_2068_7_8, &direction_enemyroller_2068_7_8, NULL, &direction_enemyroller_2068_7_16, &direction_enemyroller_2068_7_16, &direction_enemyroller_2068_7_16, &direction_enemyroller_2068_7_16, &direction_enemyroller_2068_7_16, &direction_enemyroller_2068_7_16, &direction_enemyroller_2068_7_16, &direction_enemyroller_2068_7_16, &direction_enemyroller_2068_7_16, &direction_enemyroller_2068_7_16, &direction_enemyroller_2068_7_16, NULL, &direction_enemyroller_2068_7_0, &direction_enemyroller_2068_7_0, &direction_enemyroller_2068_7_0, &direction_enemyroller_2068_7_0, &direction_enemyroller_2068_7_0, &direction_enemyroller_2068_7_0, &direction_enemyroller_2068_7_0};
static Image* images_enemyroller_2068_8_0[1];
static Direction direction_enemyroller_2068_8_0 = {0, 50, 50, 0, -1, images_enemyroller_2068_8_0, 1};
static Image* images_enemyroller_2068_8_16[1];
static Direction direction_enemyroller_2068_8_16 = {16, 50, 50, 0, -1, images_enemyroller_2068_8_16, 1};
static Animation anim_enemyroller_2068_8 = {&direction_enemyroller_2068_8_0, &direction_enemyroller_2068_8_0, &direction_enemyroller_2068_8_0, &direction_enemyroller_2068_8_0, &direction_enemyroller_2068_8_0, &direction_enemyroller_2068_8_0, &direction_enemyroller_2068_8_0, &direction_enemyroller_2068_8_0, NULL, &direction_enemyroller_2068_8_16, &direction_enemyroller_2068_8_16, &direction_enemyroller_2068_8_16, &direction_enemyroller_2068_8_16, &direction_enemyroller_2068_8_16, &direction_enemyroller_2068_8_16, &direction_enemyroller_2068_8_16, &direction_enemyroller_2068_8_16, &direction_enemyroller_2068_8_16, &direction_enemyroller_2068_8_16, &direction_enemyroller_2068_8_16, &direction_enemyroller_2068_8_16, &direction_enemyroller_2068_8_16, &direction_enemyroller_2068_8_16, &direction_enemyroller_2068_8_16, NULL, &direction_enemyroller_2068_8_0, &direction_enemyroller_2068_8_0, &direction_enemyroller_2068_8_0, &direction_enemyroller_2068_8_0, &direction_enemyroller_2068_8_0, &direction_enemyroller_2068_8_0, &direction_enemyroller_2068_8_0};
static Image* images_enemyroller_2068_10_0[9];
static Direction direction_enemyroller_2068_10_0 = {0, 100, 100, 0, 1, images_enemyroller_2068_10_0, 9};
static Image* images_enemyroller_2068_10_4[9];
static Direction direction_enemyroller_2068_10_4 = {4, 50, 50, 0, 1, images_enemyroller_2068_10_4, 9};
static Image* images_enemyroller_2068_10_8[9];
static Direction direction_enemyroller_2068_10_8 = {8, 50, 50, 0, 1, images_enemyroller_2068_10_8, 9};
static Image* images_enemyroller_2068_10_12[9];
static Direction direction_enemyroller_2068_10_12 = {12, 50, 50, 0, 1, images_enemyroller_2068_10_12, 9};
static Image* images_enemyroller_2068_10_16[9];
static Direction direction_enemyroller_2068_10_16 = {16, 100, 100, 0, 1, images_enemyroller_2068_10_16, 9};
static Animation anim_enemyroller_2068_10 = {&direction_enemyroller_2068_10_0, &direction_enemyroller_2068_10_0, NULL, &direction_enemyroller_2068_10_4, &direction_enemyroller_2068_10_4, &direction_enemyroller_2068_10_4, NULL, &direction_enemyroller_2068_10_8, &direction_enemyroller_2068_10_8, &direction_enemyroller_2068_10_8, NULL, &direction_enemyroller_2068_10_12, &direction_enemyroller_2068_10_12, &direction_enemyroller_2068_10_12, NULL, &direction_enemyroller_2068_10_16, &direction_enemyroller_2068_10_16, &direction_enemyroller_2068_10_16, &direction_enemyroller_2068_10_16, &direction_enemyroller_2068_10_16, &direction_enemyroller_2068_10_16, &direction_enemyroller_2068_10_16, &direction_enemyroller_2068_10_16, &direction_enemyroller_2068_10_16, NULL, &direction_enemyroller_2068_10_0, &direction_enemyroller_2068_10_0, &direction_enemyroller_2068_10_0, &direction_enemyroller_2068_10_0, &direction_enemyroller_2068_10_0, &direction_enemyroller_2068_10_0, &direction_enemyroller_2068_10_0};
static Animation * anim_array_enemyroller_2068[11] = {&anim_enemyroller_2068_0, &anim_enemyroller_2068_1, NULL, NULL, NULL, NULL, NULL, &anim_enemyroller_2068_7, &anim_enemyroller_2068_8, NULL, &anim_enemyroller_2068_10};
static Animations anim_enemyroller_2068 = {11, &anim_array_enemyroller_2068[0]};
static bool anim_enemyroller_2068_initialized;
class EnemyRoller_2068 : public Active
{
public:
    EnemyRoller_2068(int x, int y) : Active(x, y, EnemyRoller_2068_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Roller", 12);
#endif
        this->animations = &anim_enemyroller_2068;
        if (!anim_enemyroller_2068_initialized) {
            anim_enemyroller_2068_initialized = true;
            images_enemyroller_2068_0_0[0] = get_internal_image(4862);
            images_enemyroller_2068_0_8[0] = get_internal_image(84);
            images_enemyroller_2068_0_16[0] = get_internal_image(257);
            images_enemyroller_2068_1_0[0] = get_internal_image(7624);
            images_enemyroller_2068_1_0[1] = get_internal_image(7625);
            images_enemyroller_2068_1_0[2] = get_internal_image(7626);
            images_enemyroller_2068_1_0[3] = get_internal_image(7627);
            images_enemyroller_2068_1_0[4] = get_internal_image(7624);
            images_enemyroller_2068_1_0[5] = get_internal_image(7628);
            images_enemyroller_2068_1_0[6] = get_internal_image(4862);
            images_enemyroller_2068_1_0[7] = get_internal_image(7629);
            images_enemyroller_2068_1_0[8] = get_internal_image(7630);
            images_enemyroller_2068_1_0[9] = get_internal_image(7631);
            images_enemyroller_2068_1_0[10] = get_internal_image(4862);
            images_enemyroller_2068_1_0[11] = get_internal_image(7628);
            images_enemyroller_2068_1_4[0] = get_internal_image(163);
            images_enemyroller_2068_1_4[1] = get_internal_image(163);
            images_enemyroller_2068_1_4[2] = get_internal_image(163);
            images_enemyroller_2068_1_4[3] = get_internal_image(163);
            images_enemyroller_2068_1_4[4] = get_internal_image(163);
            images_enemyroller_2068_1_4[5] = get_internal_image(163);
            images_enemyroller_2068_1_4[6] = get_internal_image(163);
            images_enemyroller_2068_1_4[7] = get_internal_image(163);
            images_enemyroller_2068_1_4[8] = get_internal_image(163);
            images_enemyroller_2068_1_4[9] = get_internal_image(163);
            images_enemyroller_2068_1_4[10] = get_internal_image(163);
            images_enemyroller_2068_1_4[11] = get_internal_image(163);
            images_enemyroller_2068_1_8[0] = get_internal_image(84);
            images_enemyroller_2068_1_8[1] = get_internal_image(84);
            images_enemyroller_2068_1_8[2] = get_internal_image(84);
            images_enemyroller_2068_1_8[3] = get_internal_image(84);
            images_enemyroller_2068_1_8[4] = get_internal_image(84);
            images_enemyroller_2068_1_8[5] = get_internal_image(84);
            images_enemyroller_2068_1_8[6] = get_internal_image(84);
            images_enemyroller_2068_1_8[7] = get_internal_image(84);
            images_enemyroller_2068_1_8[8] = get_internal_image(84);
            images_enemyroller_2068_1_8[9] = get_internal_image(84);
            images_enemyroller_2068_1_8[10] = get_internal_image(84);
            images_enemyroller_2068_1_8[11] = get_internal_image(84);
            images_enemyroller_2068_1_12[0] = get_internal_image(85);
            images_enemyroller_2068_1_12[1] = get_internal_image(85);
            images_enemyroller_2068_1_12[2] = get_internal_image(85);
            images_enemyroller_2068_1_12[3] = get_internal_image(85);
            images_enemyroller_2068_1_12[4] = get_internal_image(85);
            images_enemyroller_2068_1_12[5] = get_internal_image(85);
            images_enemyroller_2068_1_12[6] = get_internal_image(85);
            images_enemyroller_2068_1_12[7] = get_internal_image(85);
            images_enemyroller_2068_1_12[8] = get_internal_image(85);
            images_enemyroller_2068_1_12[9] = get_internal_image(85);
            images_enemyroller_2068_1_12[10] = get_internal_image(85);
            images_enemyroller_2068_1_12[11] = get_internal_image(85);
            images_enemyroller_2068_1_16[0] = get_internal_image(7622);
            images_enemyroller_2068_1_16[1] = get_internal_image(7619);
            images_enemyroller_2068_1_16[2] = get_internal_image(7602);
            images_enemyroller_2068_1_16[3] = get_internal_image(7621);
            images_enemyroller_2068_1_16[4] = get_internal_image(7622);
            images_enemyroller_2068_1_16[5] = get_internal_image(7597);
            images_enemyroller_2068_1_16[6] = get_internal_image(257);
            images_enemyroller_2068_1_16[7] = get_internal_image(7620);
            images_enemyroller_2068_1_16[8] = get_internal_image(7623);
            images_enemyroller_2068_1_16[9] = get_internal_image(7591);
            images_enemyroller_2068_1_16[10] = get_internal_image(257);
            images_enemyroller_2068_1_16[11] = get_internal_image(7597);
            images_enemyroller_2068_7_0[0] = get_internal_image(7630);
            images_enemyroller_2068_7_0[1] = get_internal_image(7633);
            images_enemyroller_2068_7_0[2] = get_internal_image(7634);
            images_enemyroller_2068_7_0[3] = get_internal_image(4862);
            images_enemyroller_2068_7_0[4] = get_internal_image(7632);
            images_enemyroller_2068_7_0[5] = get_internal_image(7647);
            images_enemyroller_2068_7_0[6] = get_internal_image(7648);
            images_enemyroller_2068_7_0[7] = get_internal_image(7649);
            images_enemyroller_2068_7_0[8] = get_internal_image(7650);
            images_enemyroller_2068_7_4[0] = get_internal_image(163);
            images_enemyroller_2068_7_4[1] = get_internal_image(163);
            images_enemyroller_2068_7_4[2] = get_internal_image(163);
            images_enemyroller_2068_7_4[3] = get_internal_image(163);
            images_enemyroller_2068_7_4[4] = get_internal_image(163);
            images_enemyroller_2068_7_4[5] = get_internal_image(163);
            images_enemyroller_2068_7_4[6] = get_internal_image(163);
            images_enemyroller_2068_7_4[7] = get_internal_image(163);
            images_enemyroller_2068_7_4[8] = get_internal_image(163);
            images_enemyroller_2068_7_8[0] = get_internal_image(84);
            images_enemyroller_2068_7_8[1] = get_internal_image(84);
            images_enemyroller_2068_7_8[2] = get_internal_image(84);
            images_enemyroller_2068_7_8[3] = get_internal_image(84);
            images_enemyroller_2068_7_8[4] = get_internal_image(84);
            images_enemyroller_2068_7_8[5] = get_internal_image(84);
            images_enemyroller_2068_7_8[6] = get_internal_image(84);
            images_enemyroller_2068_7_8[7] = get_internal_image(84);
            images_enemyroller_2068_7_8[8] = get_internal_image(84);
            images_enemyroller_2068_7_16[0] = get_internal_image(7623);
            images_enemyroller_2068_7_16[1] = get_internal_image(7637);
            images_enemyroller_2068_7_16[2] = get_internal_image(7641);
            images_enemyroller_2068_7_16[3] = get_internal_image(257);
            images_enemyroller_2068_7_16[4] = get_internal_image(7642);
            images_enemyroller_2068_7_16[5] = get_internal_image(7651);
            images_enemyroller_2068_7_16[6] = get_internal_image(7652);
            images_enemyroller_2068_7_16[7] = get_internal_image(7653);
            images_enemyroller_2068_7_16[8] = get_internal_image(7654);
            images_enemyroller_2068_8_0[0] = get_internal_image(7656);
            images_enemyroller_2068_8_16[0] = get_internal_image(7655);
            images_enemyroller_2068_10_0[0] = get_internal_image(7630);
            images_enemyroller_2068_10_0[1] = get_internal_image(7633);
            images_enemyroller_2068_10_0[2] = get_internal_image(7634);
            images_enemyroller_2068_10_0[3] = get_internal_image(7640);
            images_enemyroller_2068_10_0[4] = get_internal_image(7630);
            images_enemyroller_2068_10_0[5] = get_internal_image(7633);
            images_enemyroller_2068_10_0[6] = get_internal_image(7634);
            images_enemyroller_2068_10_0[7] = get_internal_image(7640);
            images_enemyroller_2068_10_0[8] = get_internal_image(4862);
            images_enemyroller_2068_10_4[0] = get_internal_image(163);
            images_enemyroller_2068_10_4[1] = get_internal_image(163);
            images_enemyroller_2068_10_4[2] = get_internal_image(163);
            images_enemyroller_2068_10_4[3] = get_internal_image(163);
            images_enemyroller_2068_10_4[4] = get_internal_image(163);
            images_enemyroller_2068_10_4[5] = get_internal_image(163);
            images_enemyroller_2068_10_4[6] = get_internal_image(163);
            images_enemyroller_2068_10_4[7] = get_internal_image(163);
            images_enemyroller_2068_10_4[8] = get_internal_image(163);
            images_enemyroller_2068_10_8[0] = get_internal_image(84);
            images_enemyroller_2068_10_8[1] = get_internal_image(84);
            images_enemyroller_2068_10_8[2] = get_internal_image(84);
            images_enemyroller_2068_10_8[3] = get_internal_image(84);
            images_enemyroller_2068_10_8[4] = get_internal_image(84);
            images_enemyroller_2068_10_8[5] = get_internal_image(84);
            images_enemyroller_2068_10_8[6] = get_internal_image(84);
            images_enemyroller_2068_10_8[7] = get_internal_image(84);
            images_enemyroller_2068_10_8[8] = get_internal_image(84);
            images_enemyroller_2068_10_12[0] = get_internal_image(85);
            images_enemyroller_2068_10_12[1] = get_internal_image(85);
            images_enemyroller_2068_10_12[2] = get_internal_image(85);
            images_enemyroller_2068_10_12[3] = get_internal_image(85);
            images_enemyroller_2068_10_12[4] = get_internal_image(85);
            images_enemyroller_2068_10_12[5] = get_internal_image(85);
            images_enemyroller_2068_10_12[6] = get_internal_image(85);
            images_enemyroller_2068_10_12[7] = get_internal_image(85);
            images_enemyroller_2068_10_12[8] = get_internal_image(85);
            images_enemyroller_2068_10_16[0] = get_internal_image(7623);
            images_enemyroller_2068_10_16[1] = get_internal_image(7637);
            images_enemyroller_2068_10_16[2] = get_internal_image(7641);
            images_enemyroller_2068_10_16[3] = get_internal_image(164);
            images_enemyroller_2068_10_16[4] = get_internal_image(7623);
            images_enemyroller_2068_10_16[5] = get_internal_image(7637);
            images_enemyroller_2068_10_16[6] = get_internal_image(7641);
            images_enemyroller_2068_10_16[7] = get_internal_image(164);
            images_enemyroller_2068_10_16[8] = get_internal_image(257);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(11, -1);
    }
};
FrameObject * create_enemyroller_2068(int x, int y)
{
    return new (Active::pool.create()) EnemyRoller_2068(x, y);
}
static Image* images_discolight_2069_0_0[1];
static Direction direction_discolight_2069_0_0 = {0, 50, 50, 0, 1, images_discolight_2069_0_0, 1};
static Animation anim_discolight_2069_0 = {&direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, NULL, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0, &direction_discolight_2069_0_0};
static Animation * anim_array_discolight_2069[1] = {&anim_discolight_2069_0};
static Animations anim_discolight_2069 = {1, &anim_array_discolight_2069[0]};
static bool anim_discolight_2069_initialized;
class DiscoLight_2069 : public Active
{
public:
    DiscoLight_2069(int x, int y) : Active(x, y, DiscoLight_2069_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("DiscoLight", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_discolight_2069;
        if (!anim_discolight_2069_initialized) {
            anim_discolight_2069_initialized = true;
            images_discolight_2069_0_0[0] = get_internal_image(7348);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::SUBTRACT);
        create_alterables();
    }
};
FrameObject * create_discolight_2069(int x, int y)
{
    return new (Active::pool.create()) DiscoLight_2069(x, y);
}
static Image* images_layer0loop4_2070_0_0[1];
static Direction direction_layer0loop4_2070_0_0 = {0, 50, 50, 0, 1, images_layer0loop4_2070_0_0, 1};
static Animation anim_layer0loop4_2070_0 = {&direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, NULL, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0, &direction_layer0loop4_2070_0_0};
static Animation * anim_array_layer0loop4_2070[1] = {&anim_layer0loop4_2070_0};
static Animations anim_layer0loop4_2070 = {1, &anim_array_layer0loop4_2070[0]};
static bool anim_layer0loop4_2070_initialized;
class Layer0Loop4_2070 : public Active
{
public:
    Layer0Loop4_2070(int x, int y) : Active(x, y, Layer0Loop4_2070_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Layer0_Loop 4", 13);
#endif
        this->animations = &anim_layer0loop4_2070;
        if (!anim_layer0loop4_2070_initialized) {
            anim_layer0loop4_2070_initialized = true;
            images_layer0loop4_2070_0_0[0] = get_internal_image(7184);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer0loop4_2070(int x, int y)
{
    return new (Active::pool.create()) Layer0Loop4_2070(x, y);
}
static Image* images_layer0loop5_2071_0_0[1];
static Direction direction_layer0loop5_2071_0_0 = {0, 50, 50, 0, 1, images_layer0loop5_2071_0_0, 1};
static Animation anim_layer0loop5_2071_0 = {&direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, NULL, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0, &direction_layer0loop5_2071_0_0};
static Animation * anim_array_layer0loop5_2071[1] = {&anim_layer0loop5_2071_0};
static Animations anim_layer0loop5_2071 = {1, &anim_array_layer0loop5_2071[0]};
static bool anim_layer0loop5_2071_initialized;
class Layer0Loop5_2071 : public Active
{
public:
    Layer0Loop5_2071(int x, int y) : Active(x, y, Layer0Loop5_2071_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Layer0_Loop 5", 13);
#endif
        this->animations = &anim_layer0loop5_2071;
        if (!anim_layer0loop5_2071_initialized) {
            anim_layer0loop5_2071_initialized = true;
            images_layer0loop5_2071_0_0[0] = get_internal_image(7115);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer0loop5_2071(int x, int y)
{
    return new (Active::pool.create()) Layer0Loop5_2071(x, y);
}
static Image* images_enemyballoon_2072_0_0[3];
static Direction direction_enemyballoon_2072_0_0 = {0, 50, 50, 0, -1, images_enemyballoon_2072_0_0, 3};
static Animation anim_enemyballoon_2072_0 = {&direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, NULL, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0, &direction_enemyballoon_2072_0_0};
static Image* images_enemyballoon_2072_8_0[3];
static Direction direction_enemyballoon_2072_8_0 = {0, 50, 50, 0, -1, images_enemyballoon_2072_8_0, 3};
static Animation anim_enemyballoon_2072_8 = {&direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, NULL, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0, &direction_enemyballoon_2072_8_0};
static Animation * anim_array_enemyballoon_2072[9] = {&anim_enemyballoon_2072_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyballoon_2072_8};
static Animations anim_enemyballoon_2072 = {9, &anim_array_enemyballoon_2072[0]};
static bool anim_enemyballoon_2072_initialized;
class EnemyBalloon_2072 : public Active
{
public:
    EnemyBalloon_2072(int x, int y) : Active(x, y, EnemyBalloon_2072_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Balloon", 13);
#endif
        this->animations = &anim_enemyballoon_2072;
        if (!anim_enemyballoon_2072_initialized) {
            anim_enemyballoon_2072_initialized = true;
            images_enemyballoon_2072_0_0[0] = get_internal_image(1464);
            images_enemyballoon_2072_0_0[1] = get_internal_image(1139);
            images_enemyballoon_2072_0_0[2] = get_internal_image(1251);
            images_enemyballoon_2072_8_0[0] = get_internal_image(2995);
            images_enemyballoon_2072_8_0[1] = get_internal_image(3238);
            images_enemyballoon_2072_8_0[2] = get_internal_image(2323);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_enemyballoon_2072(int x, int y)
{
    return new (Active::pool.create()) EnemyBalloon_2072(x, y);
}
static Image* images_objectwastebin_2073_0_0[1];
static Direction direction_objectwastebin_2073_0_0 = {0, 50, 50, 0, 1, images_objectwastebin_2073_0_0, 1};
static Image* images_objectwastebin_2073_0_8[1];
static Direction direction_objectwastebin_2073_0_8 = {8, 50, 50, 0, 1, images_objectwastebin_2073_0_8, 1};
static Animation anim_objectwastebin_2073_0 = {&direction_objectwastebin_2073_0_0, &direction_objectwastebin_2073_0_0, &direction_objectwastebin_2073_0_0, &direction_objectwastebin_2073_0_0, NULL, &direction_objectwastebin_2073_0_8, &direction_objectwastebin_2073_0_8, &direction_objectwastebin_2073_0_8, &direction_objectwastebin_2073_0_8, &direction_objectwastebin_2073_0_8, &direction_objectwastebin_2073_0_8, &direction_objectwastebin_2073_0_8, &direction_objectwastebin_2073_0_8, &direction_objectwastebin_2073_0_8, &direction_objectwastebin_2073_0_8, &direction_objectwastebin_2073_0_8, &direction_objectwastebin_2073_0_8, &direction_objectwastebin_2073_0_8, &direction_objectwastebin_2073_0_8, &direction_objectwastebin_2073_0_8, NULL, &direction_objectwastebin_2073_0_0, &direction_objectwastebin_2073_0_0, &direction_objectwastebin_2073_0_0, &direction_objectwastebin_2073_0_0, &direction_objectwastebin_2073_0_0, &direction_objectwastebin_2073_0_0, &direction_objectwastebin_2073_0_0, &direction_objectwastebin_2073_0_0, &direction_objectwastebin_2073_0_0, &direction_objectwastebin_2073_0_0, &direction_objectwastebin_2073_0_0};
static Animation * anim_array_objectwastebin_2073[1] = {&anim_objectwastebin_2073_0};
static Animations anim_objectwastebin_2073 = {1, &anim_array_objectwastebin_2073[0]};
static bool anim_objectwastebin_2073_initialized;
class ObjectWasteBin_2073 : public Active
{
public:
    ObjectWasteBin_2073(int x, int y) : Active(x, y, ObjectWasteBin_2073_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Object_WasteBin", 15);
#endif
        this->animations = &anim_objectwastebin_2073;
        if (!anim_objectwastebin_2073_initialized) {
            anim_objectwastebin_2073_initialized = true;
            images_objectwastebin_2073_0_0[0] = get_internal_image(5181);
            images_objectwastebin_2073_0_8[0] = get_internal_image(11363);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_objectwastebin_2073(int x, int y)
{
    return new (Active::pool.create()) ObjectWasteBin_2073(x, y);
}
static Image* images_escalatorfront1_2074_0_0[8];
static Direction direction_escalatorfront1_2074_0_0 = {0, 100, 100, 0, -1, images_escalatorfront1_2074_0_0, 8};
static Image* images_escalatorfront1_2074_0_16[8];
static Direction direction_escalatorfront1_2074_0_16 = {16, 100, 100, 0, -1, images_escalatorfront1_2074_0_16, 8};
static Animation anim_escalatorfront1_2074_0 = {&direction_escalatorfront1_2074_0_0, &direction_escalatorfront1_2074_0_0, &direction_escalatorfront1_2074_0_0, &direction_escalatorfront1_2074_0_0, &direction_escalatorfront1_2074_0_0, &direction_escalatorfront1_2074_0_0, &direction_escalatorfront1_2074_0_0, &direction_escalatorfront1_2074_0_0, NULL, &direction_escalatorfront1_2074_0_16, &direction_escalatorfront1_2074_0_16, &direction_escalatorfront1_2074_0_16, &direction_escalatorfront1_2074_0_16, &direction_escalatorfront1_2074_0_16, &direction_escalatorfront1_2074_0_16, &direction_escalatorfront1_2074_0_16, &direction_escalatorfront1_2074_0_16, &direction_escalatorfront1_2074_0_16, &direction_escalatorfront1_2074_0_16, &direction_escalatorfront1_2074_0_16, &direction_escalatorfront1_2074_0_16, &direction_escalatorfront1_2074_0_16, &direction_escalatorfront1_2074_0_16, &direction_escalatorfront1_2074_0_16, NULL, &direction_escalatorfront1_2074_0_0, &direction_escalatorfront1_2074_0_0, &direction_escalatorfront1_2074_0_0, &direction_escalatorfront1_2074_0_0, &direction_escalatorfront1_2074_0_0, &direction_escalatorfront1_2074_0_0, &direction_escalatorfront1_2074_0_0};
static Animation * anim_array_escalatorfront1_2074[1] = {&anim_escalatorfront1_2074_0};
static Animations anim_escalatorfront1_2074 = {1, &anim_array_escalatorfront1_2074[0]};
static bool anim_escalatorfront1_2074_initialized;
class EscalatorFront1_2074 : public Active
{
public:
    EscalatorFront1_2074(int x, int y) : Active(x, y, EscalatorFront1_2074_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("EscalatorFront 1", 16);
#endif
        this->animations = &anim_escalatorfront1_2074;
        if (!anim_escalatorfront1_2074_initialized) {
            anim_escalatorfront1_2074_initialized = true;
            images_escalatorfront1_2074_0_0[0] = get_internal_image(7926);
            images_escalatorfront1_2074_0_0[1] = get_internal_image(7928);
            images_escalatorfront1_2074_0_0[2] = get_internal_image(8351);
            images_escalatorfront1_2074_0_0[3] = get_internal_image(8352);
            images_escalatorfront1_2074_0_0[4] = get_internal_image(8353);
            images_escalatorfront1_2074_0_0[5] = get_internal_image(8354);
            images_escalatorfront1_2074_0_0[6] = get_internal_image(8355);
            images_escalatorfront1_2074_0_0[7] = get_internal_image(8350);
            images_escalatorfront1_2074_0_16[0] = get_internal_image(8350);
            images_escalatorfront1_2074_0_16[1] = get_internal_image(8355);
            images_escalatorfront1_2074_0_16[2] = get_internal_image(8354);
            images_escalatorfront1_2074_0_16[3] = get_internal_image(8353);
            images_escalatorfront1_2074_0_16[4] = get_internal_image(8352);
            images_escalatorfront1_2074_0_16[5] = get_internal_image(8351);
            images_escalatorfront1_2074_0_16[6] = get_internal_image(7928);
            images_escalatorfront1_2074_0_16[7] = get_internal_image(7926);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_escalatorfront1_2074(int x, int y)
{
    return new (Active::pool.create()) EscalatorFront1_2074(x, y);
}
static Image* images_escalatorfront2_2075_0_0[8];
static Direction direction_escalatorfront2_2075_0_0 = {0, 100, 100, 0, -1, images_escalatorfront2_2075_0_0, 8};
static Image* images_escalatorfront2_2075_0_16[8];
static Direction direction_escalatorfront2_2075_0_16 = {16, 100, 100, 0, -1, images_escalatorfront2_2075_0_16, 8};
static Animation anim_escalatorfront2_2075_0 = {&direction_escalatorfront2_2075_0_0, &direction_escalatorfront2_2075_0_0, &direction_escalatorfront2_2075_0_0, &direction_escalatorfront2_2075_0_0, &direction_escalatorfront2_2075_0_0, &direction_escalatorfront2_2075_0_0, &direction_escalatorfront2_2075_0_0, &direction_escalatorfront2_2075_0_0, NULL, &direction_escalatorfront2_2075_0_16, &direction_escalatorfront2_2075_0_16, &direction_escalatorfront2_2075_0_16, &direction_escalatorfront2_2075_0_16, &direction_escalatorfront2_2075_0_16, &direction_escalatorfront2_2075_0_16, &direction_escalatorfront2_2075_0_16, &direction_escalatorfront2_2075_0_16, &direction_escalatorfront2_2075_0_16, &direction_escalatorfront2_2075_0_16, &direction_escalatorfront2_2075_0_16, &direction_escalatorfront2_2075_0_16, &direction_escalatorfront2_2075_0_16, &direction_escalatorfront2_2075_0_16, &direction_escalatorfront2_2075_0_16, NULL, &direction_escalatorfront2_2075_0_0, &direction_escalatorfront2_2075_0_0, &direction_escalatorfront2_2075_0_0, &direction_escalatorfront2_2075_0_0, &direction_escalatorfront2_2075_0_0, &direction_escalatorfront2_2075_0_0, &direction_escalatorfront2_2075_0_0};
static Animation * anim_array_escalatorfront2_2075[1] = {&anim_escalatorfront2_2075_0};
static Animations anim_escalatorfront2_2075 = {1, &anim_array_escalatorfront2_2075[0]};
static bool anim_escalatorfront2_2075_initialized;
class EscalatorFront2_2075 : public Active
{
public:
    EscalatorFront2_2075(int x, int y) : Active(x, y, EscalatorFront2_2075_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("EscalatorFront 2", 16);
#endif
        this->animations = &anim_escalatorfront2_2075;
        if (!anim_escalatorfront2_2075_initialized) {
            anim_escalatorfront2_2075_initialized = true;
            images_escalatorfront2_2075_0_0[0] = get_internal_image(7927);
            images_escalatorfront2_2075_0_0[1] = get_internal_image(8357);
            images_escalatorfront2_2075_0_0[2] = get_internal_image(8891);
            images_escalatorfront2_2075_0_0[3] = get_internal_image(8892);
            images_escalatorfront2_2075_0_0[4] = get_internal_image(8893);
            images_escalatorfront2_2075_0_0[5] = get_internal_image(10178);
            images_escalatorfront2_2075_0_0[6] = get_internal_image(10179);
            images_escalatorfront2_2075_0_0[7] = get_internal_image(11532);
            images_escalatorfront2_2075_0_16[0] = get_internal_image(11532);
            images_escalatorfront2_2075_0_16[1] = get_internal_image(10179);
            images_escalatorfront2_2075_0_16[2] = get_internal_image(10178);
            images_escalatorfront2_2075_0_16[3] = get_internal_image(8893);
            images_escalatorfront2_2075_0_16[4] = get_internal_image(8892);
            images_escalatorfront2_2075_0_16[5] = get_internal_image(8891);
            images_escalatorfront2_2075_0_16[6] = get_internal_image(8357);
            images_escalatorfront2_2075_0_16[7] = get_internal_image(7927);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(16);
        create_alterables();
    }
};
FrameObject * create_escalatorfront2_2075(int x, int y)
{
    return new (Active::pool.create()) EscalatorFront2_2075(x, y);
}
static Image* images_escalatorleft_2076_0_0[1];
static Direction direction_escalatorleft_2076_0_0 = {0, 50, 50, 0, 1, images_escalatorleft_2076_0_0, 1};
static Animation anim_escalatorleft_2076_0 = {&direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, NULL, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0, &direction_escalatorleft_2076_0_0};
static Animation * anim_array_escalatorleft_2076[1] = {&anim_escalatorleft_2076_0};
static Animations anim_escalatorleft_2076 = {1, &anim_array_escalatorleft_2076[0]};
static bool anim_escalatorleft_2076_initialized;
class EscalatorLeft_2076 : public Active
{
public:
    EscalatorLeft_2076(int x, int y) : Active(x, y, EscalatorLeft_2076_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Escalator_Left", 14);
#endif
        set_visible(false);
        this->animations = &anim_escalatorleft_2076;
        if (!anim_escalatorleft_2076_initialized) {
            anim_escalatorleft_2076_initialized = true;
            images_escalatorleft_2076_0_0[0] = get_internal_image(1487);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 1);
    }
};
FrameObject * create_escalatorleft_2076(int x, int y)
{
    return new (Active::pool.create()) EscalatorLeft_2076(x, y);
}
static Image* images_fountainfront_2077_0_0[16];
static Direction direction_fountainfront_2077_0_0 = {0, 14, 14, 0, -1, images_fountainfront_2077_0_0, 16};
static Animation anim_fountainfront_2077_0 = {&direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, NULL, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0, &direction_fountainfront_2077_0_0};
static Animation * anim_array_fountainfront_2077[1] = {&anim_fountainfront_2077_0};
static Animations anim_fountainfront_2077 = {1, &anim_array_fountainfront_2077[0]};
static bool anim_fountainfront_2077_initialized;
class FountainFront_2077 : public Active
{
public:
    FountainFront_2077(int x, int y) : Active(x, y, FountainFront_2077_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Fountain_front", 14);
#endif
        this->animations = &anim_fountainfront_2077;
        if (!anim_fountainfront_2077_initialized) {
            anim_fountainfront_2077_initialized = true;
            images_fountainfront_2077_0_0[0] = get_internal_image(7278);
            images_fountainfront_2077_0_0[1] = get_internal_image(7307);
            images_fountainfront_2077_0_0[2] = get_internal_image(7325);
            images_fountainfront_2077_0_0[3] = get_internal_image(7308);
            images_fountainfront_2077_0_0[4] = get_internal_image(7330);
            images_fountainfront_2077_0_0[5] = get_internal_image(7312);
            images_fountainfront_2077_0_0[6] = get_internal_image(7329);
            images_fountainfront_2077_0_0[7] = get_internal_image(7314);
            images_fountainfront_2077_0_0[8] = get_internal_image(7332);
            images_fountainfront_2077_0_0[9] = get_internal_image(7315);
            images_fountainfront_2077_0_0[10] = get_internal_image(7316);
            images_fountainfront_2077_0_0[11] = get_internal_image(7286);
            images_fountainfront_2077_0_0[12] = get_internal_image(7333);
            images_fountainfront_2077_0_0[13] = get_internal_image(7318);
            images_fountainfront_2077_0_0[14] = get_internal_image(7347);
            images_fountainfront_2077_0_0[15] = get_internal_image(7319);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fountainfront_2077(int x, int y)
{
    return new (Active::pool.create()) FountainFront_2077(x, y);
}
static Image* images_fountainfront2_2078_0_0[16];
static Direction direction_fountainfront2_2078_0_0 = {0, 14, 14, 0, -1, images_fountainfront2_2078_0_0, 16};
static Animation anim_fountainfront2_2078_0 = {&direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, NULL, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0, &direction_fountainfront2_2078_0_0};
static Animation * anim_array_fountainfront2_2078[1] = {&anim_fountainfront2_2078_0};
static Animations anim_fountainfront2_2078 = {1, &anim_array_fountainfront2_2078[0]};
static bool anim_fountainfront2_2078_initialized;
class FountainFront2_2078 : public Active
{
public:
    FountainFront2_2078(int x, int y) : Active(x, y, FountainFront2_2078_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Fountain_front 2", 16);
#endif
        this->animations = &anim_fountainfront2_2078;
        if (!anim_fountainfront2_2078_initialized) {
            anim_fountainfront2_2078_initialized = true;
            images_fountainfront2_2078_0_0[0] = get_internal_image(7366);
            images_fountainfront2_2078_0_0[1] = get_internal_image(7367);
            images_fountainfront2_2078_0_0[2] = get_internal_image(7368);
            images_fountainfront2_2078_0_0[3] = get_internal_image(7369);
            images_fountainfront2_2078_0_0[4] = get_internal_image(7370);
            images_fountainfront2_2078_0_0[5] = get_internal_image(7371);
            images_fountainfront2_2078_0_0[6] = get_internal_image(7372);
            images_fountainfront2_2078_0_0[7] = get_internal_image(7373);
            images_fountainfront2_2078_0_0[8] = get_internal_image(7374);
            images_fountainfront2_2078_0_0[9] = get_internal_image(7375);
            images_fountainfront2_2078_0_0[10] = get_internal_image(7376);
            images_fountainfront2_2078_0_0[11] = get_internal_image(7377);
            images_fountainfront2_2078_0_0[12] = get_internal_image(7378);
            images_fountainfront2_2078_0_0[13] = get_internal_image(7379);
            images_fountainfront2_2078_0_0[14] = get_internal_image(7380);
            images_fountainfront2_2078_0_0[15] = get_internal_image(7381);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 191);
        create_alterables();
    }
};
FrameObject * create_fountainfront2_2078(int x, int y)
{
    return new (Active::pool.create()) FountainFront2_2078(x, y);
}
static Image* images_levelwaterplatform_2079_0_0[1];
static Direction direction_levelwaterplatform_2079_0_0 = {0, 50, 50, 0, 1, images_levelwaterplatform_2079_0_0, 1};
static Animation anim_levelwaterplatform_2079_0 = {&direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, NULL, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0, &direction_levelwaterplatform_2079_0_0};
static Animation * anim_array_levelwaterplatform_2079[1] = {&anim_levelwaterplatform_2079_0};
static Animations anim_levelwaterplatform_2079 = {1, &anim_array_levelwaterplatform_2079[0]};
static bool anim_levelwaterplatform_2079_initialized;
class LevelWaterPlatform_2079 : public Active
{
public:
    LevelWaterPlatform_2079(int x, int y) : Active(x, y, LevelWaterPlatform_2079_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Level_WaterPlatform", 19);
#endif
        set_visible(false);
        this->animations = &anim_levelwaterplatform_2079;
        if (!anim_levelwaterplatform_2079_initialized) {
            anim_levelwaterplatform_2079_initialized = true;
            images_levelwaterplatform_2079_0_0[0] = get_internal_image(7322);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelwaterplatform_2079(int x, int y)
{
    return new (Active::pool.create()) LevelWaterPlatform_2079(x, y);
}
static Image* images_objectdiscoball_2080_0_0[8];
static Direction direction_objectdiscoball_2080_0_0 = {0, 25, 25, 0, -1, images_objectdiscoball_2080_0_0, 8};
static Image* images_objectdiscoball_2080_0_16[8];
static Direction direction_objectdiscoball_2080_0_16 = {16, 25, 25, 0, -1, images_objectdiscoball_2080_0_16, 8};
static Animation anim_objectdiscoball_2080_0 = {&direction_objectdiscoball_2080_0_0, &direction_objectdiscoball_2080_0_0, &direction_objectdiscoball_2080_0_0, &direction_objectdiscoball_2080_0_0, &direction_objectdiscoball_2080_0_0, &direction_objectdiscoball_2080_0_0, &direction_objectdiscoball_2080_0_0, &direction_objectdiscoball_2080_0_0, NULL, &direction_objectdiscoball_2080_0_16, &direction_objectdiscoball_2080_0_16, &direction_objectdiscoball_2080_0_16, &direction_objectdiscoball_2080_0_16, &direction_objectdiscoball_2080_0_16, &direction_objectdiscoball_2080_0_16, &direction_objectdiscoball_2080_0_16, &direction_objectdiscoball_2080_0_16, &direction_objectdiscoball_2080_0_16, &direction_objectdiscoball_2080_0_16, &direction_objectdiscoball_2080_0_16, &direction_objectdiscoball_2080_0_16, &direction_objectdiscoball_2080_0_16, &direction_objectdiscoball_2080_0_16, &direction_objectdiscoball_2080_0_16, NULL, &direction_objectdiscoball_2080_0_0, &direction_objectdiscoball_2080_0_0, &direction_objectdiscoball_2080_0_0, &direction_objectdiscoball_2080_0_0, &direction_objectdiscoball_2080_0_0, &direction_objectdiscoball_2080_0_0, &direction_objectdiscoball_2080_0_0};
static Animation * anim_array_objectdiscoball_2080[1] = {&anim_objectdiscoball_2080_0};
static Animations anim_objectdiscoball_2080 = {1, &anim_array_objectdiscoball_2080[0]};
static bool anim_objectdiscoball_2080_initialized;
class ObjectDiscoBall_2080 : public Active
{
public:
    ObjectDiscoBall_2080(int x, int y) : Active(x, y, ObjectDiscoBall_2080_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_DiscoBall", 16);
#endif
        this->animations = &anim_objectdiscoball_2080;
        if (!anim_objectdiscoball_2080_initialized) {
            anim_objectdiscoball_2080_initialized = true;
            images_objectdiscoball_2080_0_0[0] = get_internal_image(7440);
            images_objectdiscoball_2080_0_0[1] = get_internal_image(7441);
            images_objectdiscoball_2080_0_0[2] = get_internal_image(7442);
            images_objectdiscoball_2080_0_0[3] = get_internal_image(7443);
            images_objectdiscoball_2080_0_0[4] = get_internal_image(7444);
            images_objectdiscoball_2080_0_0[5] = get_internal_image(7445);
            images_objectdiscoball_2080_0_0[6] = get_internal_image(7446);
            images_objectdiscoball_2080_0_0[7] = get_internal_image(7447);
            images_objectdiscoball_2080_0_16[0] = get_internal_image(7460);
            images_objectdiscoball_2080_0_16[1] = get_internal_image(7275);
            images_objectdiscoball_2080_0_16[2] = get_internal_image(7469);
            images_objectdiscoball_2080_0_16[3] = get_internal_image(7468);
            images_objectdiscoball_2080_0_16[4] = get_internal_image(7465);
            images_objectdiscoball_2080_0_16[5] = get_internal_image(7470);
            images_objectdiscoball_2080_0_16[6] = get_internal_image(7471);
            images_objectdiscoball_2080_0_16[7] = get_internal_image(7472);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectdiscoball_2080(int x, int y)
{
    return new (Active::pool.create()) ObjectDiscoBall_2080(x, y);
}
static Image* images_objectdiscoball2_2081_0_0[12];
static Direction direction_objectdiscoball2_2081_0_0 = {0, 25, 25, 0, -1, images_objectdiscoball2_2081_0_0, 12};
static Animation anim_objectdiscoball2_2081_0 = {&direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, NULL, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0, &direction_objectdiscoball2_2081_0_0};
static Animation * anim_array_objectdiscoball2_2081[1] = {&anim_objectdiscoball2_2081_0};
static Animations anim_objectdiscoball2_2081 = {1, &anim_array_objectdiscoball2_2081[0]};
static bool anim_objectdiscoball2_2081_initialized;
class ObjectDiscoBall2_2081 : public Active
{
public:
    ObjectDiscoBall2_2081(int x, int y) : Active(x, y, ObjectDiscoBall2_2081_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_DiscoBall 2", 18);
#endif
        this->animations = &anim_objectdiscoball2_2081;
        if (!anim_objectdiscoball2_2081_initialized) {
            anim_objectdiscoball2_2081_initialized = true;
            images_objectdiscoball2_2081_0_0[0] = get_internal_image(1912);
            images_objectdiscoball2_2081_0_0[1] = get_internal_image(1953);
            images_objectdiscoball2_2081_0_0[2] = get_internal_image(1172);
            images_objectdiscoball2_2081_0_0[3] = get_internal_image(3584);
            images_objectdiscoball2_2081_0_0[4] = get_internal_image(3239);
            images_objectdiscoball2_2081_0_0[5] = get_internal_image(3617);
            images_objectdiscoball2_2081_0_0[6] = get_internal_image(1174);
            images_objectdiscoball2_2081_0_0[7] = get_internal_image(3981);
            images_objectdiscoball2_2081_0_0[8] = get_internal_image(1916);
            images_objectdiscoball2_2081_0_0[9] = get_internal_image(8684);
            images_objectdiscoball2_2081_0_0[10] = get_internal_image(1920);
            images_objectdiscoball2_2081_0_0[11] = get_internal_image(11349);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectdiscoball2_2081(int x, int y)
{
    return new (Active::pool.create()) ObjectDiscoBall2_2081(x, y);
}
static Image* images_enemydustermouth_2082_0_0[1];
static Direction direction_enemydustermouth_2082_0_0 = {0, 50, 50, 0, 1, images_enemydustermouth_2082_0_0, 1};
static Animation anim_enemydustermouth_2082_0 = {&direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, NULL, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0, &direction_enemydustermouth_2082_0_0};
static Animation * anim_array_enemydustermouth_2082[1] = {&anim_enemydustermouth_2082_0};
static Animations anim_enemydustermouth_2082 = {1, &anim_array_enemydustermouth_2082[0]};
static bool anim_enemydustermouth_2082_initialized;
class EnemyDusterMouth_2082 : public Active
{
public:
    EnemyDusterMouth_2082(int x, int y) : Active(x, y, EnemyDusterMouth_2082_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_DusterMouth", 17);
#endif
        this->animations = &anim_enemydustermouth_2082;
        if (!anim_enemydustermouth_2082_initialized) {
            anim_enemydustermouth_2082_initialized = true;
            images_enemydustermouth_2082_0_0[0] = get_internal_image(13199);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemydustermouth_2082(int x, int y)
{
    return new (Active::pool.create()) EnemyDusterMouth_2082(x, y);
}
static Image* images_enemyduster_2083_0_0[6];
static Direction direction_enemyduster_2083_0_0 = {0, 100, 100, 0, -1, images_enemyduster_2083_0_0, 6};
static Image* images_enemyduster_2083_0_1[1];
static Direction direction_enemyduster_2083_0_1 = {1, 50, 50, 0, -1, images_enemyduster_2083_0_1, 1};
static Image* images_enemyduster_2083_0_16[6];
static Direction direction_enemyduster_2083_0_16 = {16, 100, 100, 0, -1, images_enemyduster_2083_0_16, 6};
static Animation anim_enemyduster_2083_0 = {&direction_enemyduster_2083_0_0, &direction_enemyduster_2083_0_1, &direction_enemyduster_2083_0_1, &direction_enemyduster_2083_0_1, &direction_enemyduster_2083_0_1, &direction_enemyduster_2083_0_1, &direction_enemyduster_2083_0_1, &direction_enemyduster_2083_0_1, &direction_enemyduster_2083_0_1, &direction_enemyduster_2083_0_16, &direction_enemyduster_2083_0_16, &direction_enemyduster_2083_0_16, &direction_enemyduster_2083_0_16, &direction_enemyduster_2083_0_16, &direction_enemyduster_2083_0_16, &direction_enemyduster_2083_0_16, &direction_enemyduster_2083_0_16, &direction_enemyduster_2083_0_16, &direction_enemyduster_2083_0_16, &direction_enemyduster_2083_0_16, &direction_enemyduster_2083_0_16, &direction_enemyduster_2083_0_16, &direction_enemyduster_2083_0_16, &direction_enemyduster_2083_0_16, NULL, &direction_enemyduster_2083_0_0, &direction_enemyduster_2083_0_0, &direction_enemyduster_2083_0_0, &direction_enemyduster_2083_0_0, &direction_enemyduster_2083_0_0, &direction_enemyduster_2083_0_0, &direction_enemyduster_2083_0_0};
static Animation * anim_array_enemyduster_2083[1] = {&anim_enemyduster_2083_0};
static Animations anim_enemyduster_2083 = {1, &anim_array_enemyduster_2083[0]};
static bool anim_enemyduster_2083_initialized;
class EnemyDuster_2083 : public Active
{
public:
    EnemyDuster_2083(int x, int y) : Active(x, y, EnemyDuster_2083_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Duster", 12);
#endif
        this->animations = &anim_enemyduster_2083;
        if (!anim_enemyduster_2083_initialized) {
            anim_enemyduster_2083_initialized = true;
            images_enemyduster_2083_0_0[0] = get_internal_image(13209);
            images_enemyduster_2083_0_0[1] = get_internal_image(13210);
            images_enemyduster_2083_0_0[2] = get_internal_image(13211);
            images_enemyduster_2083_0_0[3] = get_internal_image(13212);
            images_enemyduster_2083_0_0[4] = get_internal_image(13213);
            images_enemyduster_2083_0_0[5] = get_internal_image(13214);
            images_enemyduster_2083_0_1[0] = get_internal_image(13203);
            images_enemyduster_2083_0_16[0] = get_internal_image(13204);
            images_enemyduster_2083_0_16[1] = get_internal_image(13205);
            images_enemyduster_2083_0_16[2] = get_internal_image(13206);
            images_enemyduster_2083_0_16[3] = get_internal_image(13207);
            images_enemyduster_2083_0_16[4] = get_internal_image(13208);
            images_enemyduster_2083_0_16[5] = get_internal_image(13215);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 30);
        alterables->values.set(5, 1);
    }
};
FrameObject * create_enemyduster_2083(int x, int y)
{
    return new (Active::pool.create()) EnemyDuster_2083(x, y);
}
static Image* images_objectparasol_2084_0_0[1];
static Direction direction_objectparasol_2084_0_0 = {0, 50, 50, 0, 1, images_objectparasol_2084_0_0, 1};
static Animation anim_objectparasol_2084_0 = {&direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, NULL, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0, &direction_objectparasol_2084_0_0};
static Image* images_objectparasol_2084_7_0[7];
static Direction direction_objectparasol_2084_7_0 = {0, 50, 50, 0, 1, images_objectparasol_2084_7_0, 7};
static Animation anim_objectparasol_2084_7 = {&direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, NULL, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0, &direction_objectparasol_2084_7_0};
static Animation * anim_array_objectparasol_2084[8] = {&anim_objectparasol_2084_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_objectparasol_2084_7};
static Animations anim_objectparasol_2084 = {8, &anim_array_objectparasol_2084[0]};
static bool anim_objectparasol_2084_initialized;
class ObjectParasol_2084 : public Active
{
public:
    ObjectParasol_2084(int x, int y) : Active(x, y, ObjectParasol_2084_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Parasol", 14);
#endif
        this->animations = &anim_objectparasol_2084;
        if (!anim_objectparasol_2084_initialized) {
            anim_objectparasol_2084_initialized = true;
            images_objectparasol_2084_0_0[0] = get_internal_image(11358);
            images_objectparasol_2084_7_0[0] = get_internal_image(11366);
            images_objectparasol_2084_7_0[1] = get_internal_image(11367);
            images_objectparasol_2084_7_0[2] = get_internal_image(11366);
            images_objectparasol_2084_7_0[3] = get_internal_image(11367);
            images_objectparasol_2084_7_0[4] = get_internal_image(11358);
            images_objectparasol_2084_7_0[5] = get_internal_image(11365);
            images_objectparasol_2084_7_0[6] = get_internal_image(11358);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectparasol_2084(int x, int y)
{
    return new (Active::pool.create()) ObjectParasol_2084(x, y);
}
static Image* images_turningspring_2085_0_0[1];
static Direction direction_turningspring_2085_0_0 = {0, 50, 50, 0, -1, images_turningspring_2085_0_0, 1};
static Animation anim_turningspring_2085_0 = {&direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, NULL, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0, &direction_turningspring_2085_0_0};
static Image* images_turningspring_2085_5_0[2];
static Direction direction_turningspring_2085_5_0 = {0, 40, 40, 0, 1, images_turningspring_2085_5_0, 2};
static Animation anim_turningspring_2085_5 = {&direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, NULL, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0, &direction_turningspring_2085_5_0};
static Image* images_turningspring_2085_8_0[2];
static Direction direction_turningspring_2085_8_0 = {0, 25, 25, 0, -1, images_turningspring_2085_8_0, 2};
static Animation anim_turningspring_2085_8 = {&direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, NULL, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0, &direction_turningspring_2085_8_0};
static Image* images_turningspring_2085_10_0[3];
static Direction direction_turningspring_2085_10_0 = {0, 50, 50, 2, -1, images_turningspring_2085_10_0, 3};
static Animation anim_turningspring_2085_10 = {&direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, NULL, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0, &direction_turningspring_2085_10_0};
static Image* images_turningspring_2085_11_0[5];
static Direction direction_turningspring_2085_11_0 = {0, 50, 50, 0, 1, images_turningspring_2085_11_0, 5};
static Animation anim_turningspring_2085_11 = {&direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, NULL, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0, &direction_turningspring_2085_11_0};
static Animation * anim_array_turningspring_2085[12] = {&anim_turningspring_2085_0, NULL, NULL, NULL, NULL, &anim_turningspring_2085_5, NULL, NULL, &anim_turningspring_2085_8, NULL, &anim_turningspring_2085_10, &anim_turningspring_2085_11};
static Animations anim_turningspring_2085 = {12, &anim_array_turningspring_2085[0]};
static bool anim_turningspring_2085_initialized;
class TurningSpring_2085 : public Active
{
public:
    TurningSpring_2085(int x, int y) : Active(x, y, TurningSpring_2085_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("TurningSpring", 13);
#endif
        this->animations = &anim_turningspring_2085;
        if (!anim_turningspring_2085_initialized) {
            anim_turningspring_2085_initialized = true;
            images_turningspring_2085_0_0[0] = get_internal_image(7365);
            images_turningspring_2085_5_0[0] = get_internal_image(7645);
            images_turningspring_2085_5_0[1] = get_internal_image(7644);
            images_turningspring_2085_8_0[0] = get_internal_image(7646);
            images_turningspring_2085_8_0[1] = get_internal_image(7365);
            images_turningspring_2085_10_0[0] = get_internal_image(239);
            images_turningspring_2085_10_0[1] = get_internal_image(5061);
            images_turningspring_2085_10_0[2] = get_internal_image(7386);
            images_turningspring_2085_11_0[0] = get_internal_image(7636);
            images_turningspring_2085_11_0[1] = get_internal_image(7365);
            images_turningspring_2085_11_0[2] = get_internal_image(7638);
            images_turningspring_2085_11_0[3] = get_internal_image(7365);
            images_turningspring_2085_11_0[4] = get_internal_image(7643);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(24);
        create_alterables();
    }
};
FrameObject * create_turningspring_2085(int x, int y)
{
    return new (Active::pool.create()) TurningSpring_2085(x, y);
}
static Image* images_gimmickhangingmovingstopper_2086_0_0[1];
static Direction direction_gimmickhangingmovingstopper_2086_0_0 = {0, 100, 100, 0, -1, images_gimmickhangingmovingstopper_2086_0_0, 1};
static Animation anim_gimmickhangingmovingstopper_2086_0 = {&direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, NULL, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0, &direction_gimmickhangingmovingstopper_2086_0_0};
static Animation * anim_array_gimmickhangingmovingstopper_2086[1] = {&anim_gimmickhangingmovingstopper_2086_0};
static Animations anim_gimmickhangingmovingstopper_2086 = {1, &anim_array_gimmickhangingmovingstopper_2086[0]};
static bool anim_gimmickhangingmovingstopper_2086_initialized;
class GimmickHangingMovingStopper_2086 : public Active
{
public:
    GimmickHangingMovingStopper_2086(int x, int y) : Active(x, y, GimmickHangingMovingStopper_2086_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Stopper", 29);
#endif
        this->animations = &anim_gimmickhangingmovingstopper_2086;
        if (!anim_gimmickhangingmovingstopper_2086_initialized) {
            anim_gimmickhangingmovingstopper_2086_initialized = true;
            images_gimmickhangingmovingstopper_2086_0_0[0] = get_internal_image(3290);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingmovingstopper_2086(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingStopper_2086(x, y);
}
static Image* images_gimmickhangingmovingsensor_2087_0_0[1];
static Direction direction_gimmickhangingmovingsensor_2087_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingmovingsensor_2087_0_0, 1};
static Animation anim_gimmickhangingmovingsensor_2087_0 = {&direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, NULL, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0, &direction_gimmickhangingmovingsensor_2087_0_0};
static Animation * anim_array_gimmickhangingmovingsensor_2087[1] = {&anim_gimmickhangingmovingsensor_2087_0};
static Animations anim_gimmickhangingmovingsensor_2087 = {1, &anim_array_gimmickhangingmovingsensor_2087[0]};
static bool anim_gimmickhangingmovingsensor_2087_initialized;
class GimmickHangingMovingSensor_2087 : public Active
{
public:
    GimmickHangingMovingSensor_2087(int x, int y) : Active(x, y, GimmickHangingMovingSensor_2087_type)
    {
        // qualifiers: 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Sensor", 28);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingmovingsensor_2087;
        if (!anim_gimmickhangingmovingsensor_2087_initialized) {
            anim_gimmickhangingmovingsensor_2087_initialized = true;
            images_gimmickhangingmovingsensor_2087_0_0[0] = get_internal_image(847);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingmovingsensor_2087(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingSensor_2087(x, y);
}
static Image* images_gimmickhangingmovingbar_2088_0_0[2];
static Direction direction_gimmickhangingmovingbar_2088_0_0 = {0, 8, 8, 0, -1, images_gimmickhangingmovingbar_2088_0_0, 2};
static Image* images_gimmickhangingmovingbar_2088_0_8[1];
static Direction direction_gimmickhangingmovingbar_2088_0_8 = {8, 50, 50, 0, 1, images_gimmickhangingmovingbar_2088_0_8, 1};
static Animation anim_gimmickhangingmovingbar_2088_0 = {&direction_gimmickhangingmovingbar_2088_0_0, &direction_gimmickhangingmovingbar_2088_0_0, &direction_gimmickhangingmovingbar_2088_0_0, &direction_gimmickhangingmovingbar_2088_0_0, NULL, &direction_gimmickhangingmovingbar_2088_0_8, &direction_gimmickhangingmovingbar_2088_0_8, &direction_gimmickhangingmovingbar_2088_0_8, &direction_gimmickhangingmovingbar_2088_0_8, &direction_gimmickhangingmovingbar_2088_0_8, &direction_gimmickhangingmovingbar_2088_0_8, &direction_gimmickhangingmovingbar_2088_0_8, &direction_gimmickhangingmovingbar_2088_0_8, &direction_gimmickhangingmovingbar_2088_0_8, &direction_gimmickhangingmovingbar_2088_0_8, &direction_gimmickhangingmovingbar_2088_0_8, &direction_gimmickhangingmovingbar_2088_0_8, &direction_gimmickhangingmovingbar_2088_0_8, &direction_gimmickhangingmovingbar_2088_0_8, &direction_gimmickhangingmovingbar_2088_0_8, NULL, &direction_gimmickhangingmovingbar_2088_0_0, &direction_gimmickhangingmovingbar_2088_0_0, &direction_gimmickhangingmovingbar_2088_0_0, &direction_gimmickhangingmovingbar_2088_0_0, &direction_gimmickhangingmovingbar_2088_0_0, &direction_gimmickhangingmovingbar_2088_0_0, &direction_gimmickhangingmovingbar_2088_0_0, &direction_gimmickhangingmovingbar_2088_0_0, &direction_gimmickhangingmovingbar_2088_0_0, &direction_gimmickhangingmovingbar_2088_0_0, &direction_gimmickhangingmovingbar_2088_0_0};
static Animation * anim_array_gimmickhangingmovingbar_2088[1] = {&anim_gimmickhangingmovingbar_2088_0};
static Animations anim_gimmickhangingmovingbar_2088 = {1, &anim_array_gimmickhangingmovingbar_2088[0]};
static bool anim_gimmickhangingmovingbar_2088_initialized;
class GimmickHangingMovingBar_2088 : public Active
{
public:
    GimmickHangingMovingBar_2088(int x, int y) : Active(x, y, GimmickHangingMovingBar_2088_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Bar", 25);
#endif
        this->animations = &anim_gimmickhangingmovingbar_2088;
        if (!anim_gimmickhangingmovingbar_2088_initialized) {
            anim_gimmickhangingmovingbar_2088_initialized = true;
            images_gimmickhangingmovingbar_2088_0_0[0] = get_internal_image(7187);
            images_gimmickhangingmovingbar_2088_0_0[1] = get_internal_image(3176);
            images_gimmickhangingmovingbar_2088_0_8[0] = get_internal_image(7191);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingmovingbar_2088(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingBar_2088(x, y);
}
static Image* images_gimmickhangingmovingwheel_2089_0_0[1];
static Direction direction_gimmickhangingmovingwheel_2089_0_0 = {0, 100, 100, 0, -1, images_gimmickhangingmovingwheel_2089_0_0, 1};
static Animation anim_gimmickhangingmovingwheel_2089_0 = {&direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, NULL, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0, &direction_gimmickhangingmovingwheel_2089_0_0};
static Animation * anim_array_gimmickhangingmovingwheel_2089[1] = {&anim_gimmickhangingmovingwheel_2089_0};
static Animations anim_gimmickhangingmovingwheel_2089 = {1, &anim_array_gimmickhangingmovingwheel_2089[0]};
static bool anim_gimmickhangingmovingwheel_2089_initialized;
class GimmickHangingMovingWheel_2089 : public Active
{
public:
    GimmickHangingMovingWheel_2089(int x, int y) : Active(x, y, GimmickHangingMovingWheel_2089_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Wheel", 27);
#endif
        this->animations = &anim_gimmickhangingmovingwheel_2089;
        if (!anim_gimmickhangingmovingwheel_2089_initialized) {
            anim_gimmickhangingmovingwheel_2089_initialized = true;
            images_gimmickhangingmovingwheel_2089_0_0[0] = get_internal_image(3286);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingmovingwheel_2089(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingWheel_2089(x, y);
}
static Image* images_levelmovingplatform1_2090_0_0[1];
static Direction direction_levelmovingplatform1_2090_0_0 = {0, 50, 50, 0, 1, images_levelmovingplatform1_2090_0_0, 1};
static Animation anim_levelmovingplatform1_2090_0 = {&direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, NULL, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0, &direction_levelmovingplatform1_2090_0_0};
static Animation * anim_array_levelmovingplatform1_2090[1] = {&anim_levelmovingplatform1_2090_0};
static Animations anim_levelmovingplatform1_2090 = {1, &anim_array_levelmovingplatform1_2090[0]};
static bool anim_levelmovingplatform1_2090_initialized;
class LevelMovingPlatform1_2090 : public Active
{
public:
    LevelMovingPlatform1_2090(int x, int y) : Active(x, y, LevelMovingPlatform1_2090_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_MovingPlatform 1", 22);
#endif
        this->animations = &anim_levelmovingplatform1_2090;
        if (!anim_levelmovingplatform1_2090_initialized) {
            anim_levelmovingplatform1_2090_initialized = true;
            images_levelmovingplatform1_2090_0_0[0] = get_internal_image(8686);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(6, -224);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelmovingplatform1_2090(int x, int y)
{
    return new (Active::pool.create()) LevelMovingPlatform1_2090(x, y);
}
static Image* images_escalatorright_2091_0_0[1];
static Direction direction_escalatorright_2091_0_0 = {0, 50, 50, 0, 1, images_escalatorright_2091_0_0, 1};
static Animation anim_escalatorright_2091_0 = {&direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, NULL, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0, &direction_escalatorright_2091_0_0};
static Animation * anim_array_escalatorright_2091[1] = {&anim_escalatorright_2091_0};
static Animations anim_escalatorright_2091 = {1, &anim_array_escalatorright_2091[0]};
static bool anim_escalatorright_2091_initialized;
class EscalatorRight_2091 : public Active
{
public:
    EscalatorRight_2091(int x, int y) : Active(x, y, EscalatorRight_2091_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Escalator_Right", 15);
#endif
        set_visible(false);
        this->animations = &anim_escalatorright_2091;
        if (!anim_escalatorright_2091_initialized) {
            anim_escalatorright_2091_initialized = true;
            images_escalatorright_2091_0_0[0] = get_internal_image(1749);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_escalatorright_2091(int x, int y)
{
    return new (Active::pool.create()) EscalatorRight_2091(x, y);
}
static Image* images_levelmovingplatform2_2092_0_0[1];
static Direction direction_levelmovingplatform2_2092_0_0 = {0, 50, 50, 0, 1, images_levelmovingplatform2_2092_0_0, 1};
static Animation anim_levelmovingplatform2_2092_0 = {&direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, NULL, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0, &direction_levelmovingplatform2_2092_0_0};
static Animation * anim_array_levelmovingplatform2_2092[1] = {&anim_levelmovingplatform2_2092_0};
static Animations anim_levelmovingplatform2_2092 = {1, &anim_array_levelmovingplatform2_2092[0]};
static bool anim_levelmovingplatform2_2092_initialized;
class LevelMovingPlatform2_2092 : public Active
{
public:
    LevelMovingPlatform2_2092(int x, int y) : Active(x, y, LevelMovingPlatform2_2092_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_MovingPlatform 2", 22);
#endif
        this->animations = &anim_levelmovingplatform2_2092;
        if (!anim_levelmovingplatform2_2092_initialized) {
            anim_levelmovingplatform2_2092_initialized = true;
            images_levelmovingplatform2_2092_0_0[0] = get_internal_image(4485);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 1);
        alterables->values.set(6, 8);
    }
};
FrameObject * create_levelmovingplatform2_2092(int x, int y)
{
    return new (Active::pool.create()) LevelMovingPlatform2_2092(x, y);
}
static Image* images_effectdust_2093_4_0[3];
static Direction direction_effectdust_2093_4_0 = {0, 15, 15, 0, 1, images_effectdust_2093_4_0, 3};
static Animation anim_effectdust_2093_4 = {&direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, NULL, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0, &direction_effectdust_2093_4_0};
static Animation * anim_array_effectdust_2093[5] = {NULL, NULL, NULL, NULL, &anim_effectdust_2093_4};
static Animations anim_effectdust_2093 = {5, &anim_array_effectdust_2093[0]};
static bool anim_effectdust_2093_initialized;
class EffectDust_2093 : public Active
{
public:
    EffectDust_2093(int x, int y) : Active(x, y, EffectDust_2093_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_Dust", 11);
#endif
        this->animations = &anim_effectdust_2093;
        if (!anim_effectdust_2093_initialized) {
            anim_effectdust_2093_initialized = true;
            images_effectdust_2093_4_0[0] = get_internal_image(2568);
            images_effectdust_2093_4_0[1] = get_internal_image(7635);
            images_effectdust_2093_4_0[2] = get_internal_image(7618);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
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
    }
};
FrameObject * create_effectdust_2093(int x, int y)
{
    return new (Active::pool.create()) EffectDust_2093(x, y);
}
static Image* images_layer0loop6_2094_0_0[1];
static Direction direction_layer0loop6_2094_0_0 = {0, 50, 50, 0, 1, images_layer0loop6_2094_0_0, 1};
static Animation anim_layer0loop6_2094_0 = {&direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, NULL, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0, &direction_layer0loop6_2094_0_0};
static Animation * anim_array_layer0loop6_2094[1] = {&anim_layer0loop6_2094_0};
static Animations anim_layer0loop6_2094 = {1, &anim_array_layer0loop6_2094[0]};
static bool anim_layer0loop6_2094_initialized;
class Layer0Loop6_2094 : public Active
{
public:
    Layer0Loop6_2094(int x, int y) : Active(x, y, Layer0Loop6_2094_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Layer0_Loop 6", 13);
#endif
        this->animations = &anim_layer0loop6_2094;
        if (!anim_layer0loop6_2094_initialized) {
            anim_layer0loop6_2094_initialized = true;
            images_layer0loop6_2094_0_0[0] = get_internal_image(7350);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer0loop6_2094(int x, int y)
{
    return new (Active::pool.create()) Layer0Loop6_2094(x, y);
}
static Image* images_gimmickclothesline_2095_0_0[1];
static Direction direction_gimmickclothesline_2095_0_0 = {0, 50, 50, 0, 1, images_gimmickclothesline_2095_0_0, 1};
static Animation anim_gimmickclothesline_2095_0 = {&direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, NULL, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0, &direction_gimmickclothesline_2095_0_0};
static Animation * anim_array_gimmickclothesline_2095[1] = {&anim_gimmickclothesline_2095_0};
static Animations anim_gimmickclothesline_2095 = {1, &anim_array_gimmickclothesline_2095[0]};
static bool anim_gimmickclothesline_2095_initialized;
class GimmickClothesline_2095 : public Active
{
public:
    GimmickClothesline_2095(int x, int y) : Active(x, y, GimmickClothesline_2095_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Clothesline", 19);
#endif
        set_visible(false);
        this->animations = &anim_gimmickclothesline_2095;
        if (!anim_gimmickclothesline_2095_initialized) {
            anim_gimmickclothesline_2095_initialized = true;
            images_gimmickclothesline_2095_0_0[0] = get_internal_image(6373);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickclothesline_2095(int x, int y)
{
    return new (Active::pool.create()) GimmickClothesline_2095(x, y);
}
static Image* images_enemyghettoshell_2096_0_0[8];
static Direction direction_enemyghettoshell_2096_0_0 = {0, 25, 25, 0, -1, images_enemyghettoshell_2096_0_0, 8};
static Image* images_enemyghettoshell_2096_0_16[8];
static Direction direction_enemyghettoshell_2096_0_16 = {16, 25, 25, 0, -1, images_enemyghettoshell_2096_0_16, 8};
static Animation anim_enemyghettoshell_2096_0 = {&direction_enemyghettoshell_2096_0_0, &direction_enemyghettoshell_2096_0_0, &direction_enemyghettoshell_2096_0_0, &direction_enemyghettoshell_2096_0_0, &direction_enemyghettoshell_2096_0_0, &direction_enemyghettoshell_2096_0_0, &direction_enemyghettoshell_2096_0_0, &direction_enemyghettoshell_2096_0_0, NULL, &direction_enemyghettoshell_2096_0_16, &direction_enemyghettoshell_2096_0_16, &direction_enemyghettoshell_2096_0_16, &direction_enemyghettoshell_2096_0_16, &direction_enemyghettoshell_2096_0_16, &direction_enemyghettoshell_2096_0_16, &direction_enemyghettoshell_2096_0_16, &direction_enemyghettoshell_2096_0_16, &direction_enemyghettoshell_2096_0_16, &direction_enemyghettoshell_2096_0_16, &direction_enemyghettoshell_2096_0_16, &direction_enemyghettoshell_2096_0_16, &direction_enemyghettoshell_2096_0_16, &direction_enemyghettoshell_2096_0_16, &direction_enemyghettoshell_2096_0_16, NULL, &direction_enemyghettoshell_2096_0_0, &direction_enemyghettoshell_2096_0_0, &direction_enemyghettoshell_2096_0_0, &direction_enemyghettoshell_2096_0_0, &direction_enemyghettoshell_2096_0_0, &direction_enemyghettoshell_2096_0_0, &direction_enemyghettoshell_2096_0_0};
static Image* images_enemyghettoshell_2096_8_0[2];
static Direction direction_enemyghettoshell_2096_8_0 = {0, 50, 50, 0, -1, images_enemyghettoshell_2096_8_0, 2};
static Image* images_enemyghettoshell_2096_8_16[2];
static Direction direction_enemyghettoshell_2096_8_16 = {16, 50, 50, 0, -1, images_enemyghettoshell_2096_8_16, 2};
static Animation anim_enemyghettoshell_2096_8 = {&direction_enemyghettoshell_2096_8_0, &direction_enemyghettoshell_2096_8_0, &direction_enemyghettoshell_2096_8_0, &direction_enemyghettoshell_2096_8_0, &direction_enemyghettoshell_2096_8_0, &direction_enemyghettoshell_2096_8_0, &direction_enemyghettoshell_2096_8_0, &direction_enemyghettoshell_2096_8_0, NULL, &direction_enemyghettoshell_2096_8_16, &direction_enemyghettoshell_2096_8_16, &direction_enemyghettoshell_2096_8_16, &direction_enemyghettoshell_2096_8_16, &direction_enemyghettoshell_2096_8_16, &direction_enemyghettoshell_2096_8_16, &direction_enemyghettoshell_2096_8_16, &direction_enemyghettoshell_2096_8_16, &direction_enemyghettoshell_2096_8_16, &direction_enemyghettoshell_2096_8_16, &direction_enemyghettoshell_2096_8_16, &direction_enemyghettoshell_2096_8_16, &direction_enemyghettoshell_2096_8_16, &direction_enemyghettoshell_2096_8_16, &direction_enemyghettoshell_2096_8_16, NULL, &direction_enemyghettoshell_2096_8_0, &direction_enemyghettoshell_2096_8_0, &direction_enemyghettoshell_2096_8_0, &direction_enemyghettoshell_2096_8_0, &direction_enemyghettoshell_2096_8_0, &direction_enemyghettoshell_2096_8_0, &direction_enemyghettoshell_2096_8_0};
static Image* images_enemyghettoshell_2096_10_0[13];
static Direction direction_enemyghettoshell_2096_10_0 = {0, 30, 30, 0, 1, images_enemyghettoshell_2096_10_0, 13};
static Image* images_enemyghettoshell_2096_10_8[6];
static Direction direction_enemyghettoshell_2096_10_8 = {8, 50, 50, 0, 1, images_enemyghettoshell_2096_10_8, 6};
static Image* images_enemyghettoshell_2096_10_16[13];
static Direction direction_enemyghettoshell_2096_10_16 = {16, 30, 30, 0, 1, images_enemyghettoshell_2096_10_16, 13};
static Animation anim_enemyghettoshell_2096_10 = {&direction_enemyghettoshell_2096_10_0, &direction_enemyghettoshell_2096_10_0, &direction_enemyghettoshell_2096_10_0, &direction_enemyghettoshell_2096_10_0, NULL, &direction_enemyghettoshell_2096_10_8, &direction_enemyghettoshell_2096_10_8, &direction_enemyghettoshell_2096_10_8, &direction_enemyghettoshell_2096_10_8, &direction_enemyghettoshell_2096_10_8, &direction_enemyghettoshell_2096_10_8, &direction_enemyghettoshell_2096_10_8, NULL, &direction_enemyghettoshell_2096_10_16, &direction_enemyghettoshell_2096_10_16, &direction_enemyghettoshell_2096_10_16, &direction_enemyghettoshell_2096_10_16, &direction_enemyghettoshell_2096_10_16, &direction_enemyghettoshell_2096_10_16, &direction_enemyghettoshell_2096_10_16, &direction_enemyghettoshell_2096_10_16, &direction_enemyghettoshell_2096_10_16, &direction_enemyghettoshell_2096_10_16, &direction_enemyghettoshell_2096_10_16, NULL, &direction_enemyghettoshell_2096_10_0, &direction_enemyghettoshell_2096_10_0, &direction_enemyghettoshell_2096_10_0, &direction_enemyghettoshell_2096_10_0, &direction_enemyghettoshell_2096_10_0, &direction_enemyghettoshell_2096_10_0, &direction_enemyghettoshell_2096_10_0};
static Animation * anim_array_enemyghettoshell_2096[11] = {&anim_enemyghettoshell_2096_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyghettoshell_2096_8, NULL, &anim_enemyghettoshell_2096_10};
static Animations anim_enemyghettoshell_2096 = {11, &anim_array_enemyghettoshell_2096[0]};
static bool anim_enemyghettoshell_2096_initialized;
class EnemyGhettoShell_2096 : public Active
{
public:
    EnemyGhettoShell_2096(int x, int y) : Active(x, y, EnemyGhettoShell_2096_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_GhettoShell", 17);
#endif
        this->animations = &anim_enemyghettoshell_2096;
        if (!anim_enemyghettoshell_2096_initialized) {
            anim_enemyghettoshell_2096_initialized = true;
            images_enemyghettoshell_2096_0_0[0] = get_internal_image(12507);
            images_enemyghettoshell_2096_0_0[1] = get_internal_image(12505);
            images_enemyghettoshell_2096_0_0[2] = get_internal_image(12508);
            images_enemyghettoshell_2096_0_0[3] = get_internal_image(12509);
            images_enemyghettoshell_2096_0_0[4] = get_internal_image(12510);
            images_enemyghettoshell_2096_0_0[5] = get_internal_image(12511);
            images_enemyghettoshell_2096_0_0[6] = get_internal_image(12512);
            images_enemyghettoshell_2096_0_0[7] = get_internal_image(12513);
            images_enemyghettoshell_2096_0_16[0] = get_internal_image(12524);
            images_enemyghettoshell_2096_0_16[1] = get_internal_image(12537);
            images_enemyghettoshell_2096_0_16[2] = get_internal_image(12538);
            images_enemyghettoshell_2096_0_16[3] = get_internal_image(12539);
            images_enemyghettoshell_2096_0_16[4] = get_internal_image(12540);
            images_enemyghettoshell_2096_0_16[5] = get_internal_image(12541);
            images_enemyghettoshell_2096_0_16[6] = get_internal_image(12542);
            images_enemyghettoshell_2096_0_16[7] = get_internal_image(12543);
            images_enemyghettoshell_2096_8_0[0] = get_internal_image(12535);
            images_enemyghettoshell_2096_8_0[1] = get_internal_image(12514);
            images_enemyghettoshell_2096_8_16[0] = get_internal_image(12534);
            images_enemyghettoshell_2096_8_16[1] = get_internal_image(12536);
            images_enemyghettoshell_2096_10_0[0] = get_internal_image(12507);
            images_enemyghettoshell_2096_10_0[1] = get_internal_image(12515);
            images_enemyghettoshell_2096_10_0[2] = get_internal_image(12516);
            images_enemyghettoshell_2096_10_0[3] = get_internal_image(12517);
            images_enemyghettoshell_2096_10_0[4] = get_internal_image(12518);
            images_enemyghettoshell_2096_10_0[5] = get_internal_image(12519);
            images_enemyghettoshell_2096_10_0[6] = get_internal_image(12519);
            images_enemyghettoshell_2096_10_0[7] = get_internal_image(12519);
            images_enemyghettoshell_2096_10_0[8] = get_internal_image(12520);
            images_enemyghettoshell_2096_10_0[9] = get_internal_image(12521);
            images_enemyghettoshell_2096_10_0[10] = get_internal_image(12522);
            images_enemyghettoshell_2096_10_0[11] = get_internal_image(12523);
            images_enemyghettoshell_2096_10_0[12] = get_internal_image(12507);
            images_enemyghettoshell_2096_10_8[0] = get_internal_image(5322);
            images_enemyghettoshell_2096_10_8[1] = get_internal_image(5335);
            images_enemyghettoshell_2096_10_8[2] = get_internal_image(5341);
            images_enemyghettoshell_2096_10_8[3] = get_internal_image(5339);
            images_enemyghettoshell_2096_10_8[4] = get_internal_image(5336);
            images_enemyghettoshell_2096_10_8[5] = get_internal_image(1819);
            images_enemyghettoshell_2096_10_16[0] = get_internal_image(12524);
            images_enemyghettoshell_2096_10_16[1] = get_internal_image(12525);
            images_enemyghettoshell_2096_10_16[2] = get_internal_image(12526);
            images_enemyghettoshell_2096_10_16[3] = get_internal_image(12527);
            images_enemyghettoshell_2096_10_16[4] = get_internal_image(12528);
            images_enemyghettoshell_2096_10_16[5] = get_internal_image(12529);
            images_enemyghettoshell_2096_10_16[6] = get_internal_image(12529);
            images_enemyghettoshell_2096_10_16[7] = get_internal_image(12529);
            images_enemyghettoshell_2096_10_16[8] = get_internal_image(12530);
            images_enemyghettoshell_2096_10_16[9] = get_internal_image(12531);
            images_enemyghettoshell_2096_10_16[10] = get_internal_image(12532);
            images_enemyghettoshell_2096_10_16[11] = get_internal_image(12533);
            images_enemyghettoshell_2096_10_16[12] = get_internal_image(12524);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 25);
        alterables->values.set(8, -1);
    }
};
FrameObject * create_enemyghettoshell_2096(int x, int y)
{
    return new (Active::pool.create()) EnemyGhettoShell_2096(x, y);
}
static Image* images_gimmickairballoon_2097_0_0[3];
static Direction direction_gimmickairballoon_2097_0_0 = {0, 50, 50, 0, -1, images_gimmickairballoon_2097_0_0, 3};
static Animation anim_gimmickairballoon_2097_0 = {&direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, NULL, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0, &direction_gimmickairballoon_2097_0_0};
static Animation * anim_array_gimmickairballoon_2097[1] = {&anim_gimmickairballoon_2097_0};
static Animations anim_gimmickairballoon_2097 = {1, &anim_array_gimmickairballoon_2097[0]};
static bool anim_gimmickairballoon_2097_initialized;
class GimmickAirBalloon_2097 : public Active
{
public:
    GimmickAirBalloon_2097(int x, int y) : Active(x, y, GimmickAirBalloon_2097_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_AirBalloon", 18);
#endif
        this->animations = &anim_gimmickairballoon_2097;
        if (!anim_gimmickairballoon_2097_initialized) {
            anim_gimmickairballoon_2097_initialized = true;
            images_gimmickairballoon_2097_0_0[0] = get_internal_image(13195);
            images_gimmickairballoon_2097_0_0[1] = get_internal_image(13197);
            images_gimmickairballoon_2097_0_0[2] = get_internal_image(13196);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickairballoon_2097(int x, int y)
{
    return new (Active::pool.create()) GimmickAirBalloon_2097(x, y);
}
static Image* images_gimmickhangingidleballoon_2098_0_0[1];
static Direction direction_gimmickhangingidleballoon_2098_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingidleballoon_2098_0_0, 1};
static Animation anim_gimmickhangingidleballoon_2098_0 = {&direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, NULL, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0, &direction_gimmickhangingidleballoon_2098_0_0};
static Animation * anim_array_gimmickhangingidleballoon_2098[1] = {&anim_gimmickhangingidleballoon_2098_0};
static Animations anim_gimmickhangingidleballoon_2098 = {1, &anim_array_gimmickhangingidleballoon_2098[0]};
static bool anim_gimmickhangingidleballoon_2098_initialized;
class GimmickHangingIdleBalloon_2098 : public Active
{
public:
    GimmickHangingIdleBalloon_2098(int x, int y) : Active(x, y, GimmickHangingIdleBalloon_2098_type)
    {
        // qualifiers: 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingIdle_Balloon", 27);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingidleballoon_2098;
        if (!anim_gimmickhangingidleballoon_2098_initialized) {
            anim_gimmickhangingidleballoon_2098_initialized = true;
            images_gimmickhangingidleballoon_2098_0_0[0] = get_internal_image(1170);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingidleballoon_2098(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingIdleBalloon_2098(x, y);
}
class HamsterTunnel2_2099 : public Backdrop
{
public:
    HamsterTunnel2_2099(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HamsterTunnel 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HAMSTERTUNNEL_2
        manager.frame->back_instances[BACK_ID_HAMSTERTUNNEL_2].push_back(this);
#endif
        image = get_internal_image(1252);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hamstertunnel2_2099(int x, int y)
{
    return new (Backdrop::pool.create()) HamsterTunnel2_2099(x, y);
}
class HamsterTunnel6_2100 : public Backdrop
{
public:
    HamsterTunnel6_2100(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HamsterTunnel 6", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HAMSTERTUNNEL_6
        manager.frame->back_instances[BACK_ID_HAMSTERTUNNEL_6].push_back(this);
#endif
        image = get_internal_image(6692);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hamstertunnel6_2100(int x, int y)
{
    return new (Backdrop::pool.create()) HamsterTunnel6_2100(x, y);
}
class HamsterTunnel5_2101 : public Backdrop
{
public:
    HamsterTunnel5_2101(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HamsterTunnel 5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HAMSTERTUNNEL_5
        manager.frame->back_instances[BACK_ID_HAMSTERTUNNEL_5].push_back(this);
#endif
        image = get_internal_image(5246);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hamstertunnel5_2101(int x, int y)
{
    return new (Backdrop::pool.create()) HamsterTunnel5_2101(x, y);
}
class HamsterTunnel7_2102 : public Backdrop
{
public:
    HamsterTunnel7_2102(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HamsterTunnel 7", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HAMSTERTUNNEL_7
        manager.frame->back_instances[BACK_ID_HAMSTERTUNNEL_7].push_back(this);
#endif
        image = get_internal_image(6743);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hamstertunnel7_2102(int x, int y)
{
    return new (Backdrop::pool.create()) HamsterTunnel7_2102(x, y);
}
class KnightStatue_2103 : public Backdrop
{
public:
    KnightStatue_2103(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("KnightStatue", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_KNIGHTSTATUE
        manager.frame->back_instances[BACK_ID_KNIGHTSTATUE].push_back(this);
#endif
        image = get_internal_image(1292);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_knightstatue_2103(int x, int y)
{
    return new (Backdrop::pool.create()) KnightStatue_2103(x, y);
}
static Image* images_shipcable2_2104_0_0[6];
static Direction direction_shipcable2_2104_0_0 = {0, 25, 25, 0, -1, images_shipcable2_2104_0_0, 6};
static Animation anim_shipcable2_2104_0 = {&direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, NULL, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0, &direction_shipcable2_2104_0_0};
static Animation * anim_array_shipcable2_2104[1] = {&anim_shipcable2_2104_0};
static Animations anim_shipcable2_2104 = {1, &anim_array_shipcable2_2104[0]};
static bool anim_shipcable2_2104_initialized;
class ShipCable2_2104 : public Active
{
public:
    ShipCable2_2104(int x, int y) : Active(x, y, ShipCable2_2104_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ship_cable 2", 12);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_shipcable2_2104;
        if (!anim_shipcable2_2104_initialized) {
            anim_shipcable2_2104_initialized = true;
            images_shipcable2_2104_0_0[0] = get_internal_image(6351);
            images_shipcable2_2104_0_0[1] = get_internal_image(137);
            images_shipcable2_2104_0_0[2] = get_internal_image(3213);
            images_shipcable2_2104_0_0[3] = get_internal_image(3820);
            images_shipcable2_2104_0_0[4] = get_internal_image(3213);
            images_shipcable2_2104_0_0[5] = get_internal_image(137);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_shipcable2_2104(int x, int y)
{
    return new (Active::pool.create()) ShipCable2_2104(x, y);
}
static Image* images_breakablefloorpiece_2105_0_0[1];
static Direction direction_breakablefloorpiece_2105_0_0 = {0, 50, 50, 0, 1, images_breakablefloorpiece_2105_0_0, 1};
static Animation anim_breakablefloorpiece_2105_0 = {&direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, NULL, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0, &direction_breakablefloorpiece_2105_0_0};
static Animation * anim_array_breakablefloorpiece_2105[1] = {&anim_breakablefloorpiece_2105_0};
static Animations anim_breakablefloorpiece_2105 = {1, &anim_array_breakablefloorpiece_2105[0]};
static bool anim_breakablefloorpiece_2105_initialized;
class BreakableFloorPiece_2105 : public Active
{
public:
    BreakableFloorPiece_2105(int x, int y) : Active(x, y, BreakableFloorPiece_2105_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableFloor_piece", 20);
#endif
        this->animations = &anim_breakablefloorpiece_2105;
        if (!anim_breakablefloorpiece_2105_initialized) {
            anim_breakablefloorpiece_2105_initialized = true;
            images_breakablefloorpiece_2105_0_0[0] = get_internal_image(8693);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakablefloorpiece_2105(int x, int y)
{
    return new (Active::pool.create()) BreakableFloorPiece_2105(x, y);
}
static Image* images_ship1_2107_0_0[2];
static Direction direction_ship1_2107_0_0 = {0, 60, 60, 0, -1, images_ship1_2107_0_0, 2};
static Animation anim_ship1_2107_0 = {&direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, NULL, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0, &direction_ship1_2107_0_0};
static Animation * anim_array_ship1_2107[1] = {&anim_ship1_2107_0};
static Animations anim_ship1_2107 = {1, &anim_array_ship1_2107[0]};
static bool anim_ship1_2107_initialized;
class Ship1_2107 : public Active
{
public:
    Ship1_2107(int x, int y) : Active(x, y, Ship1_2107_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Ship 1", 6);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_ship1_2107;
        if (!anim_ship1_2107_initialized) {
            anim_ship1_2107_initialized = true;
            images_ship1_2107_0_0[0] = get_internal_image(5486);
            images_ship1_2107_0_0[1] = get_internal_image(9334);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_ship1_2107(int x, int y)
{
    return new (Active::pool.create()) Ship1_2107(x, y);
}
static Image* images_shipcable_2108_0_0[4];
static Direction direction_shipcable_2108_0_0 = {0, 20, 20, 0, -1, images_shipcable_2108_0_0, 4};
static Animation anim_shipcable_2108_0 = {&direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, NULL, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0, &direction_shipcable_2108_0_0};
static Animation * anim_array_shipcable_2108[1] = {&anim_shipcable_2108_0};
static Animations anim_shipcable_2108 = {1, &anim_array_shipcable_2108[0]};
static bool anim_shipcable_2108_initialized;
class ShipCable_2108 : public Active
{
public:
    ShipCable_2108(int x, int y) : Active(x, y, ShipCable_2108_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ship_cable", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_shipcable_2108;
        if (!anim_shipcable_2108_initialized) {
            anim_shipcable_2108_initialized = true;
            images_shipcable_2108_0_0[0] = get_internal_image(6358);
            images_shipcable_2108_0_0[1] = get_internal_image(5240);
            images_shipcable_2108_0_0[2] = get_internal_image(1021);
            images_shipcable_2108_0_0[3] = get_internal_image(2071);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_shipcable_2108(int x, int y)
{
    return new (Active::pool.create()) ShipCable_2108(x, y);
}
static Image* images_shipbullet_2109_0_0[2];
static Direction direction_shipbullet_2109_0_0 = {0, 50, 50, 1, -1, images_shipbullet_2109_0_0, 2};
static Image* images_shipbullet_2109_0_1[2];
static Direction direction_shipbullet_2109_0_1 = {1, 50, 50, 1, -1, images_shipbullet_2109_0_1, 2};
static Animation anim_shipbullet_2109_0 = {&direction_shipbullet_2109_0_0, &direction_shipbullet_2109_0_1, &direction_shipbullet_2109_0_1, &direction_shipbullet_2109_0_1, &direction_shipbullet_2109_0_1, &direction_shipbullet_2109_0_1, &direction_shipbullet_2109_0_1, &direction_shipbullet_2109_0_1, &direction_shipbullet_2109_0_1, &direction_shipbullet_2109_0_1, &direction_shipbullet_2109_0_1, &direction_shipbullet_2109_0_1, &direction_shipbullet_2109_0_1, &direction_shipbullet_2109_0_1, &direction_shipbullet_2109_0_1, &direction_shipbullet_2109_0_1, &direction_shipbullet_2109_0_1, &direction_shipbullet_2109_0_0, &direction_shipbullet_2109_0_0, &direction_shipbullet_2109_0_0, &direction_shipbullet_2109_0_0, &direction_shipbullet_2109_0_0, &direction_shipbullet_2109_0_0, &direction_shipbullet_2109_0_0, &direction_shipbullet_2109_0_0, &direction_shipbullet_2109_0_0, &direction_shipbullet_2109_0_0, &direction_shipbullet_2109_0_0, &direction_shipbullet_2109_0_0, &direction_shipbullet_2109_0_0, &direction_shipbullet_2109_0_0, &direction_shipbullet_2109_0_0};
static Animation * anim_array_shipbullet_2109[1] = {&anim_shipbullet_2109_0};
static Animations anim_shipbullet_2109 = {1, &anim_array_shipbullet_2109[0]};
static bool anim_shipbullet_2109_initialized;
class ShipBullet_2109 : public Active
{
public:
    ShipBullet_2109(int x, int y) : Active(x, y, ShipBullet_2109_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ship_bullet", 11);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_shipbullet_2109;
        if (!anim_shipbullet_2109_initialized) {
            anim_shipbullet_2109_initialized = true;
            images_shipbullet_2109_0_0[0] = get_internal_image(9329);
            images_shipbullet_2109_0_0[1] = get_internal_image(9332);
            images_shipbullet_2109_0_1[0] = get_internal_image(6357);
            images_shipbullet_2109_0_1[1] = get_internal_image(5242);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_shipbullet_2109(int x, int y)
{
    return new (Active::pool.create()) ShipBullet_2109(x, y);
}
static Image* images_ship2_2110_0_0[2];
static Direction direction_ship2_2110_0_0 = {0, 60, 60, 0, -1, images_ship2_2110_0_0, 2};
static Animation anim_ship2_2110_0 = {&direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, NULL, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0, &direction_ship2_2110_0_0};
static Animation * anim_array_ship2_2110[1] = {&anim_ship2_2110_0};
static Animations anim_ship2_2110 = {1, &anim_array_ship2_2110[0]};
static bool anim_ship2_2110_initialized;
class Ship2_2110 : public Active
{
public:
    Ship2_2110(int x, int y) : Active(x, y, Ship2_2110_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Ship 2", 6);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_ship2_2110;
        if (!anim_ship2_2110_initialized) {
            anim_ship2_2110_initialized = true;
            images_ship2_2110_0_0[0] = get_internal_image(537);
            images_ship2_2110_0_0[1] = get_internal_image(5244);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 68);
    }
};
FrameObject * create_ship2_2110(int x, int y)
{
    return new (Active::pool.create()) Ship2_2110(x, y);
}
class CarouselBase_2111 : public Backdrop
{
public:
    CarouselBase_2111(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Carousel_Base", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAROUSEL_BASE
        manager.frame->back_instances[BACK_ID_CAROUSEL_BASE].push_back(this);
#endif
        image = get_internal_image(11573);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_carouselbase_2111(int x, int y)
{
    return new (Backdrop::pool.create()) CarouselBase_2111(x, y);
}
class FNMallGlass_2112 : public Backdrop
{
public:
    FNMallGlass_2112(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_MallGlass", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_MALLGLASS
        manager.frame->back_instances[BACK_ID_FN_MALLGLASS].push_back(this);
#endif
        image = get_internal_image(11546);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnmallglass_2112(int x, int y)
{
    return new (Backdrop::pool.create()) FNMallGlass_2112(x, y);
}
static Image* images_carousel_2113_0_0[15];
static Direction direction_carousel_2113_0_0 = {0, 0, 0, 0, 1, images_carousel_2113_0_0, 15};
static Animation anim_carousel_2113_0 = {&direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, NULL, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0, &direction_carousel_2113_0_0};
static Animation * anim_array_carousel_2113[1] = {&anim_carousel_2113_0};
static Animations anim_carousel_2113 = {1, &anim_array_carousel_2113[0]};
static bool anim_carousel_2113_initialized;
class Carousel_2113 : public Active
{
public:
    Carousel_2113(int x, int y) : Active(x, y, Carousel_2113_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Carousel", 8);
#endif
        this->animations = &anim_carousel_2113;
        if (!anim_carousel_2113_initialized) {
            anim_carousel_2113_initialized = true;
            images_carousel_2113_0_0[0] = get_internal_image(11553);
            images_carousel_2113_0_0[1] = get_internal_image(11560);
            images_carousel_2113_0_0[2] = get_internal_image(11559);
            images_carousel_2113_0_0[3] = get_internal_image(11558);
            images_carousel_2113_0_0[4] = get_internal_image(11557);
            images_carousel_2113_0_0[5] = get_internal_image(11556);
            images_carousel_2113_0_0[6] = get_internal_image(11554);
            images_carousel_2113_0_0[7] = get_internal_image(11554);
            images_carousel_2113_0_0[8] = get_internal_image(11554);
            images_carousel_2113_0_0[9] = get_internal_image(11555);
            images_carousel_2113_0_0[10] = get_internal_image(11562);
            images_carousel_2113_0_0[11] = get_internal_image(11563);
            images_carousel_2113_0_0[12] = get_internal_image(11564);
            images_carousel_2113_0_0[13] = get_internal_image(11565);
            images_carousel_2113_0_0[14] = get_internal_image(11566);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_carousel_2113(int x, int y)
{
    return new (Active::pool.create()) Carousel_2113(x, y);
}
static Image* images_bosspantherrider_2114_0_0[1];
static Direction direction_bosspantherrider_2114_0_0 = {0, 50, 50, 0, 1, images_bosspantherrider_2114_0_0, 1};
static Image* images_bosspantherrider_2114_0_1[1];
static Direction direction_bosspantherrider_2114_0_1 = {1, 50, 50, 0, 1, images_bosspantherrider_2114_0_1, 1};
static Image* images_bosspantherrider_2114_0_2[2];
static Direction direction_bosspantherrider_2114_0_2 = {2, 30, 30, 0, -1, images_bosspantherrider_2114_0_2, 2};
static Animation anim_bosspantherrider_2114_0 = {&direction_bosspantherrider_2114_0_0, &direction_bosspantherrider_2114_0_1, &direction_bosspantherrider_2114_0_2, &direction_bosspantherrider_2114_0_2, &direction_bosspantherrider_2114_0_2, &direction_bosspantherrider_2114_0_2, &direction_bosspantherrider_2114_0_2, &direction_bosspantherrider_2114_0_2, &direction_bosspantherrider_2114_0_2, &direction_bosspantherrider_2114_0_2, &direction_bosspantherrider_2114_0_2, &direction_bosspantherrider_2114_0_2, &direction_bosspantherrider_2114_0_2, &direction_bosspantherrider_2114_0_2, &direction_bosspantherrider_2114_0_2, &direction_bosspantherrider_2114_0_2, &direction_bosspantherrider_2114_0_2, NULL, &direction_bosspantherrider_2114_0_0, &direction_bosspantherrider_2114_0_0, &direction_bosspantherrider_2114_0_0, &direction_bosspantherrider_2114_0_0, &direction_bosspantherrider_2114_0_0, &direction_bosspantherrider_2114_0_0, &direction_bosspantherrider_2114_0_0, &direction_bosspantherrider_2114_0_0, &direction_bosspantherrider_2114_0_0, &direction_bosspantherrider_2114_0_0, &direction_bosspantherrider_2114_0_0, &direction_bosspantherrider_2114_0_0, &direction_bosspantherrider_2114_0_0, &direction_bosspantherrider_2114_0_0};
static Image* images_bosspantherrider_2114_7_0[5];
static Direction direction_bosspantherrider_2114_7_0 = {0, 9, 9, 4, -1, images_bosspantherrider_2114_7_0, 5};
static Animation anim_bosspantherrider_2114_7 = {&direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, NULL, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0, &direction_bosspantherrider_2114_7_0};
static Image* images_bosspantherrider_2114_9_0[8];
static Direction direction_bosspantherrider_2114_9_0 = {0, 50, 50, 4, -1, images_bosspantherrider_2114_9_0, 8};
static Animation anim_bosspantherrider_2114_9 = {&direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, NULL, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0, &direction_bosspantherrider_2114_9_0};
static Image* images_bosspantherrider_2114_12_0[1];
static Direction direction_bosspantherrider_2114_12_0 = {0, 100, 100, 0, 8, images_bosspantherrider_2114_12_0, 1};
static Animation anim_bosspantherrider_2114_12 = {&direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, NULL, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0, &direction_bosspantherrider_2114_12_0};
static Image* images_bosspantherrider_2114_13_0[11];
static Direction direction_bosspantherrider_2114_13_0 = {0, 100, 100, 5, 15, images_bosspantherrider_2114_13_0, 11};
static Animation anim_bosspantherrider_2114_13 = {&direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, NULL, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0, &direction_bosspantherrider_2114_13_0};
static Animation * anim_array_bosspantherrider_2114[14] = {&anim_bosspantherrider_2114_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosspantherrider_2114_7, NULL, &anim_bosspantherrider_2114_9, NULL, NULL, &anim_bosspantherrider_2114_12, &anim_bosspantherrider_2114_13};
static Animations anim_bosspantherrider_2114 = {14, &anim_array_bosspantherrider_2114[0]};
static bool anim_bosspantherrider_2114_initialized;
class BossPantherRider_2114 : public Active
{
public:
    BossPantherRider_2114(int x, int y) : Active(x, y, BossPantherRider_2114_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherRider", 17);
#endif
        this->animations = &anim_bosspantherrider_2114;
        if (!anim_bosspantherrider_2114_initialized) {
            anim_bosspantherrider_2114_initialized = true;
            images_bosspantherrider_2114_0_0[0] = get_internal_image(15508);
            images_bosspantherrider_2114_0_1[0] = get_internal_image(15509);
            images_bosspantherrider_2114_0_2[0] = get_internal_image(15510);
            images_bosspantherrider_2114_0_2[1] = get_internal_image(15511);
            images_bosspantherrider_2114_7_0[0] = get_internal_image(7724);
            images_bosspantherrider_2114_7_0[1] = get_internal_image(7724);
            images_bosspantherrider_2114_7_0[2] = get_internal_image(7726);
            images_bosspantherrider_2114_7_0[3] = get_internal_image(7726);
            images_bosspantherrider_2114_7_0[4] = get_internal_image(7725);
            images_bosspantherrider_2114_9_0[0] = get_internal_image(7724);
            images_bosspantherrider_2114_9_0[1] = get_internal_image(7724);
            images_bosspantherrider_2114_9_0[2] = get_internal_image(7724);
            images_bosspantherrider_2114_9_0[3] = get_internal_image(7724);
            images_bosspantherrider_2114_9_0[4] = get_internal_image(7754);
            images_bosspantherrider_2114_9_0[5] = get_internal_image(7755);
            images_bosspantherrider_2114_9_0[6] = get_internal_image(7756);
            images_bosspantherrider_2114_9_0[7] = get_internal_image(7757);
            images_bosspantherrider_2114_12_0[0] = get_internal_image(7224);
            images_bosspantherrider_2114_13_0[0] = get_internal_image(7225);
            images_bosspantherrider_2114_13_0[1] = get_internal_image(7225);
            images_bosspantherrider_2114_13_0[2] = get_internal_image(7225);
            images_bosspantherrider_2114_13_0[3] = get_internal_image(7225);
            images_bosspantherrider_2114_13_0[4] = get_internal_image(7226);
            images_bosspantherrider_2114_13_0[5] = get_internal_image(7227);
            images_bosspantherrider_2114_13_0[6] = get_internal_image(7228);
            images_bosspantherrider_2114_13_0[7] = get_internal_image(7229);
            images_bosspantherrider_2114_13_0[8] = get_internal_image(7230);
            images_bosspantherrider_2114_13_0[9] = get_internal_image(7231);
            images_bosspantherrider_2114_13_0[10] = get_internal_image(7232);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherrider_2114(int x, int y)
{
    return new (Active::pool.create()) BossPantherRider_2114(x, y);
}
static Image* images_bosspantherribs_2115_0_0[1];
static Direction direction_bosspantherribs_2115_0_0 = {0, 50, 50, 0, 1, images_bosspantherribs_2115_0_0, 1};
static Image* images_bosspantherribs_2115_0_1[1];
static Direction direction_bosspantherribs_2115_0_1 = {1, 50, 50, 0, 1, images_bosspantherribs_2115_0_1, 1};
static Image* images_bosspantherribs_2115_0_8[1];
static Direction direction_bosspantherribs_2115_0_8 = {8, 50, 50, 0, 1, images_bosspantherribs_2115_0_8, 1};
static Animation anim_bosspantherribs_2115_0 = {&direction_bosspantherribs_2115_0_0, &direction_bosspantherribs_2115_0_1, &direction_bosspantherribs_2115_0_1, &direction_bosspantherribs_2115_0_1, &direction_bosspantherribs_2115_0_1, &direction_bosspantherribs_2115_0_8, &direction_bosspantherribs_2115_0_8, &direction_bosspantherribs_2115_0_8, &direction_bosspantherribs_2115_0_8, &direction_bosspantherribs_2115_0_8, &direction_bosspantherribs_2115_0_8, &direction_bosspantherribs_2115_0_8, &direction_bosspantherribs_2115_0_8, &direction_bosspantherribs_2115_0_8, &direction_bosspantherribs_2115_0_8, &direction_bosspantherribs_2115_0_8, &direction_bosspantherribs_2115_0_8, &direction_bosspantherribs_2115_0_8, &direction_bosspantherribs_2115_0_8, &direction_bosspantherribs_2115_0_8, NULL, &direction_bosspantherribs_2115_0_0, &direction_bosspantherribs_2115_0_0, &direction_bosspantherribs_2115_0_0, &direction_bosspantherribs_2115_0_0, &direction_bosspantherribs_2115_0_0, &direction_bosspantherribs_2115_0_0, &direction_bosspantherribs_2115_0_0, &direction_bosspantherribs_2115_0_0, &direction_bosspantherribs_2115_0_0, &direction_bosspantherribs_2115_0_0, &direction_bosspantherribs_2115_0_0};
static Animation * anim_array_bosspantherribs_2115[1] = {&anim_bosspantherribs_2115_0};
static Animations anim_bosspantherribs_2115 = {1, &anim_array_bosspantherribs_2115[0]};
static bool anim_bosspantherribs_2115_initialized;
class BossPantherRibs_2115 : public Active
{
public:
    BossPantherRibs_2115(int x, int y) : Active(x, y, BossPantherRibs_2115_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherRibs", 16);
#endif
        this->animations = &anim_bosspantherribs_2115;
        if (!anim_bosspantherribs_2115_initialized) {
            anim_bosspantherribs_2115_initialized = true;
            images_bosspantherribs_2115_0_0[0] = get_internal_image(11277);
            images_bosspantherribs_2115_0_1[0] = get_internal_image(11280);
            images_bosspantherribs_2115_0_8[0] = get_internal_image(7183);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherribs_2115(int x, int y)
{
    return new (Active::pool.create()) BossPantherRibs_2115(x, y);
}
static Image* images_bosspantherfootfl_2116_0_0[1];
static Direction direction_bosspantherfootfl_2116_0_0 = {0, 50, 50, 0, 1, images_bosspantherfootfl_2116_0_0, 1};
static Image* images_bosspantherfootfl_2116_0_1[1];
static Direction direction_bosspantherfootfl_2116_0_1 = {1, 50, 50, 0, 1, images_bosspantherfootfl_2116_0_1, 1};
static Animation anim_bosspantherfootfl_2116_0 = {&direction_bosspantherfootfl_2116_0_0, &direction_bosspantherfootfl_2116_0_1, &direction_bosspantherfootfl_2116_0_1, &direction_bosspantherfootfl_2116_0_1, &direction_bosspantherfootfl_2116_0_1, &direction_bosspantherfootfl_2116_0_1, &direction_bosspantherfootfl_2116_0_1, &direction_bosspantherfootfl_2116_0_1, &direction_bosspantherfootfl_2116_0_1, &direction_bosspantherfootfl_2116_0_1, &direction_bosspantherfootfl_2116_0_1, &direction_bosspantherfootfl_2116_0_1, &direction_bosspantherfootfl_2116_0_1, &direction_bosspantherfootfl_2116_0_1, &direction_bosspantherfootfl_2116_0_1, &direction_bosspantherfootfl_2116_0_1, &direction_bosspantherfootfl_2116_0_1, &direction_bosspantherfootfl_2116_0_0, &direction_bosspantherfootfl_2116_0_0, &direction_bosspantherfootfl_2116_0_0, &direction_bosspantherfootfl_2116_0_0, &direction_bosspantherfootfl_2116_0_0, &direction_bosspantherfootfl_2116_0_0, &direction_bosspantherfootfl_2116_0_0, &direction_bosspantherfootfl_2116_0_0, &direction_bosspantherfootfl_2116_0_0, &direction_bosspantherfootfl_2116_0_0, &direction_bosspantherfootfl_2116_0_0, &direction_bosspantherfootfl_2116_0_0, &direction_bosspantherfootfl_2116_0_0, &direction_bosspantherfootfl_2116_0_0, &direction_bosspantherfootfl_2116_0_0};
static Animation * anim_array_bosspantherfootfl_2116[1] = {&anim_bosspantherfootfl_2116_0};
static Animations anim_bosspantherfootfl_2116 = {1, &anim_array_bosspantherfootfl_2116[0]};
static bool anim_bosspantherfootfl_2116_initialized;
class BossPantherFootFL_2116 : public Active
{
public:
    BossPantherFootFL_2116(int x, int y) : Active(x, y, BossPantherFootFL_2116_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherFootFL", 18);
#endif
        this->animations = &anim_bosspantherfootfl_2116;
        if (!anim_bosspantherfootfl_2116_initialized) {
            anim_bosspantherfootfl_2116_initialized = true;
            images_bosspantherfootfl_2116_0_0[0] = get_internal_image(11287);
            images_bosspantherfootfl_2116_0_1[0] = get_internal_image(11290);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherfootfl_2116(int x, int y)
{
    return new (Active::pool.create()) BossPantherFootFL_2116(x, y);
}
static Image* images_bosspantherhead_2117_0_0[2];
static Direction direction_bosspantherhead_2117_0_0 = {0, 15, 15, 0, -1, images_bosspantherhead_2117_0_0, 2};
static Image* images_bosspantherhead_2117_0_1[2];
static Direction direction_bosspantherhead_2117_0_1 = {1, 15, 15, 0, -1, images_bosspantherhead_2117_0_1, 2};
static Animation anim_bosspantherhead_2117_0 = {&direction_bosspantherhead_2117_0_0, &direction_bosspantherhead_2117_0_1, &direction_bosspantherhead_2117_0_1, &direction_bosspantherhead_2117_0_1, &direction_bosspantherhead_2117_0_1, &direction_bosspantherhead_2117_0_1, &direction_bosspantherhead_2117_0_1, &direction_bosspantherhead_2117_0_1, &direction_bosspantherhead_2117_0_1, &direction_bosspantherhead_2117_0_1, &direction_bosspantherhead_2117_0_1, &direction_bosspantherhead_2117_0_1, &direction_bosspantherhead_2117_0_1, &direction_bosspantherhead_2117_0_1, &direction_bosspantherhead_2117_0_1, &direction_bosspantherhead_2117_0_1, &direction_bosspantherhead_2117_0_1, &direction_bosspantherhead_2117_0_0, &direction_bosspantherhead_2117_0_0, &direction_bosspantherhead_2117_0_0, &direction_bosspantherhead_2117_0_0, &direction_bosspantherhead_2117_0_0, &direction_bosspantherhead_2117_0_0, &direction_bosspantherhead_2117_0_0, &direction_bosspantherhead_2117_0_0, &direction_bosspantherhead_2117_0_0, &direction_bosspantherhead_2117_0_0, &direction_bosspantherhead_2117_0_0, &direction_bosspantherhead_2117_0_0, &direction_bosspantherhead_2117_0_0, &direction_bosspantherhead_2117_0_0, &direction_bosspantherhead_2117_0_0};
static Animation * anim_array_bosspantherhead_2117[1] = {&anim_bosspantherhead_2117_0};
static Animations anim_bosspantherhead_2117 = {1, &anim_array_bosspantherhead_2117[0]};
static bool anim_bosspantherhead_2117_initialized;
class BossPantherHead_2117 : public Active
{
public:
    BossPantherHead_2117(int x, int y) : Active(x, y, BossPantherHead_2117_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherHead", 16);
#endif
        this->animations = &anim_bosspantherhead_2117;
        if (!anim_bosspantherhead_2117_initialized) {
            anim_bosspantherhead_2117_initialized = true;
            images_bosspantherhead_2117_0_0[0] = get_internal_image(11296);
            images_bosspantherhead_2117_0_0[1] = get_internal_image(11298);
            images_bosspantherhead_2117_0_1[0] = get_internal_image(11299);
            images_bosspantherhead_2117_0_1[1] = get_internal_image(11300);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherhead_2117(int x, int y)
{
    return new (Active::pool.create()) BossPantherHead_2117(x, y);
}
static Image* images_bosspantherjaw_2118_0_0[1];
static Direction direction_bosspantherjaw_2118_0_0 = {0, 50, 50, 0, 1, images_bosspantherjaw_2118_0_0, 1};
static Animation anim_bosspantherjaw_2118_0 = {&direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, NULL, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0, &direction_bosspantherjaw_2118_0_0};
static Image* images_bosspantherjaw_2118_7_0[1];
static Direction direction_bosspantherjaw_2118_7_0 = {0, 0, 0, 0, -1, images_bosspantherjaw_2118_7_0, 1};
static Animation anim_bosspantherjaw_2118_7 = {&direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, NULL, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0, &direction_bosspantherjaw_2118_7_0};
static Animation * anim_array_bosspantherjaw_2118[8] = {&anim_bosspantherjaw_2118_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosspantherjaw_2118_7};
static Animations anim_bosspantherjaw_2118 = {8, &anim_array_bosspantherjaw_2118[0]};
static bool anim_bosspantherjaw_2118_initialized;
class BossPantherJaw_2118 : public Active
{
public:
    BossPantherJaw_2118(int x, int y) : Active(x, y, BossPantherJaw_2118_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherJaw", 15);
#endif
        this->animations = &anim_bosspantherjaw_2118;
        if (!anim_bosspantherjaw_2118_initialized) {
            anim_bosspantherjaw_2118_initialized = true;
            images_bosspantherjaw_2118_0_0[0] = get_internal_image(11295);
            images_bosspantherjaw_2118_7_0[0] = get_internal_image(11294);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 71);
        alterables->values.set(2, 21);
    }
};
FrameObject * create_bosspantherjaw_2118(int x, int y)
{
    return new (Active::pool.create()) BossPantherJaw_2118(x, y);
}
static Image* images_bosspantherfrontcannon_2119_0_0[1];
static Direction direction_bosspantherfrontcannon_2119_0_0 = {0, 50, 50, 0, 1, images_bosspantherfrontcannon_2119_0_0, 1};
static Image* images_bosspantherfrontcannon_2119_0_1[1];
static Direction direction_bosspantherfrontcannon_2119_0_1 = {1, 50, 50, 0, 1, images_bosspantherfrontcannon_2119_0_1, 1};
static Animation anim_bosspantherfrontcannon_2119_0 = {&direction_bosspantherfrontcannon_2119_0_0, &direction_bosspantherfrontcannon_2119_0_1, &direction_bosspantherfrontcannon_2119_0_1, &direction_bosspantherfrontcannon_2119_0_1, &direction_bosspantherfrontcannon_2119_0_1, &direction_bosspantherfrontcannon_2119_0_1, &direction_bosspantherfrontcannon_2119_0_1, &direction_bosspantherfrontcannon_2119_0_1, &direction_bosspantherfrontcannon_2119_0_1, &direction_bosspantherfrontcannon_2119_0_1, &direction_bosspantherfrontcannon_2119_0_1, &direction_bosspantherfrontcannon_2119_0_1, &direction_bosspantherfrontcannon_2119_0_1, &direction_bosspantherfrontcannon_2119_0_1, &direction_bosspantherfrontcannon_2119_0_1, &direction_bosspantherfrontcannon_2119_0_1, &direction_bosspantherfrontcannon_2119_0_1, &direction_bosspantherfrontcannon_2119_0_0, &direction_bosspantherfrontcannon_2119_0_0, &direction_bosspantherfrontcannon_2119_0_0, &direction_bosspantherfrontcannon_2119_0_0, &direction_bosspantherfrontcannon_2119_0_0, &direction_bosspantherfrontcannon_2119_0_0, &direction_bosspantherfrontcannon_2119_0_0, &direction_bosspantherfrontcannon_2119_0_0, &direction_bosspantherfrontcannon_2119_0_0, &direction_bosspantherfrontcannon_2119_0_0, &direction_bosspantherfrontcannon_2119_0_0, &direction_bosspantherfrontcannon_2119_0_0, &direction_bosspantherfrontcannon_2119_0_0, &direction_bosspantherfrontcannon_2119_0_0, &direction_bosspantherfrontcannon_2119_0_0};
static Animation * anim_array_bosspantherfrontcannon_2119[1] = {&anim_bosspantherfrontcannon_2119_0};
static Animations anim_bosspantherfrontcannon_2119 = {1, &anim_array_bosspantherfrontcannon_2119[0]};
static bool anim_bosspantherfrontcannon_2119_initialized;
class BossPantherFrontCannon_2119 : public Active
{
public:
    BossPantherFrontCannon_2119(int x, int y) : Active(x, y, BossPantherFrontCannon_2119_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherFrontCannon", 23);
#endif
        this->animations = &anim_bosspantherfrontcannon_2119;
        if (!anim_bosspantherfrontcannon_2119_initialized) {
            anim_bosspantherfrontcannon_2119_initialized = true;
            images_bosspantherfrontcannon_2119_0_0[0] = get_internal_image(11284);
            images_bosspantherfrontcannon_2119_0_1[0] = get_internal_image(11288);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 56);
        alterables->values.set(2, 48);
        alterables->values.set(3, -1);
        alterables->values.set(4, 30);
    }
};
FrameObject * create_bosspantherfrontcannon_2119(int x, int y)
{
    return new (Active::pool.create()) BossPantherFrontCannon_2119(x, y);
}
static Image* images_bosspantherhipf_2120_0_0[1];
static Direction direction_bosspantherhipf_2120_0_0 = {0, 50, 50, 0, 1, images_bosspantherhipf_2120_0_0, 1};
static Image* images_bosspantherhipf_2120_0_1[1];
static Direction direction_bosspantherhipf_2120_0_1 = {1, 50, 50, 0, 1, images_bosspantherhipf_2120_0_1, 1};
static Image* images_bosspantherhipf_2120_0_8[1];
static Direction direction_bosspantherhipf_2120_0_8 = {8, 50, 50, 0, 1, images_bosspantherhipf_2120_0_8, 1};
static Animation anim_bosspantherhipf_2120_0 = {&direction_bosspantherhipf_2120_0_0, &direction_bosspantherhipf_2120_0_1, &direction_bosspantherhipf_2120_0_1, &direction_bosspantherhipf_2120_0_1, &direction_bosspantherhipf_2120_0_1, &direction_bosspantherhipf_2120_0_8, &direction_bosspantherhipf_2120_0_8, &direction_bosspantherhipf_2120_0_8, &direction_bosspantherhipf_2120_0_8, &direction_bosspantherhipf_2120_0_8, &direction_bosspantherhipf_2120_0_8, &direction_bosspantherhipf_2120_0_8, &direction_bosspantherhipf_2120_0_8, &direction_bosspantherhipf_2120_0_8, &direction_bosspantherhipf_2120_0_8, &direction_bosspantherhipf_2120_0_8, &direction_bosspantherhipf_2120_0_8, &direction_bosspantherhipf_2120_0_8, &direction_bosspantherhipf_2120_0_8, &direction_bosspantherhipf_2120_0_8, NULL, &direction_bosspantherhipf_2120_0_0, &direction_bosspantherhipf_2120_0_0, &direction_bosspantherhipf_2120_0_0, &direction_bosspantherhipf_2120_0_0, &direction_bosspantherhipf_2120_0_0, &direction_bosspantherhipf_2120_0_0, &direction_bosspantherhipf_2120_0_0, &direction_bosspantherhipf_2120_0_0, &direction_bosspantherhipf_2120_0_0, &direction_bosspantherhipf_2120_0_0, &direction_bosspantherhipf_2120_0_0};
static Animation * anim_array_bosspantherhipf_2120[1] = {&anim_bosspantherhipf_2120_0};
static Animations anim_bosspantherhipf_2120 = {1, &anim_array_bosspantherhipf_2120[0]};
static bool anim_bosspantherhipf_2120_initialized;
class BossPantherHipF_2120 : public Active
{
public:
    BossPantherHipF_2120(int x, int y) : Active(x, y, BossPantherHipF_2120_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherHipF", 16);
#endif
        this->animations = &anim_bosspantherhipf_2120;
        if (!anim_bosspantherhipf_2120_initialized) {
            anim_bosspantherhipf_2120_initialized = true;
            images_bosspantherhipf_2120_0_0[0] = get_internal_image(11266);
            images_bosspantherhipf_2120_0_1[0] = get_internal_image(11265);
            images_bosspantherhipf_2120_0_8[0] = get_internal_image(8810);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherhipf_2120(int x, int y)
{
    return new (Active::pool.create()) BossPantherHipF_2120(x, y);
}
static Image* images_bosspantherkneef_2121_0_0[1];
static Direction direction_bosspantherkneef_2121_0_0 = {0, 50, 50, 0, 1, images_bosspantherkneef_2121_0_0, 1};
static Image* images_bosspantherkneef_2121_0_1[1];
static Direction direction_bosspantherkneef_2121_0_1 = {1, 50, 50, 0, 1, images_bosspantherkneef_2121_0_1, 1};
static Image* images_bosspantherkneef_2121_0_8[1];
static Direction direction_bosspantherkneef_2121_0_8 = {8, 50, 50, 0, 1, images_bosspantherkneef_2121_0_8, 1};
static Animation anim_bosspantherkneef_2121_0 = {&direction_bosspantherkneef_2121_0_0, &direction_bosspantherkneef_2121_0_1, &direction_bosspantherkneef_2121_0_1, &direction_bosspantherkneef_2121_0_1, &direction_bosspantherkneef_2121_0_1, &direction_bosspantherkneef_2121_0_8, &direction_bosspantherkneef_2121_0_8, &direction_bosspantherkneef_2121_0_8, &direction_bosspantherkneef_2121_0_8, &direction_bosspantherkneef_2121_0_8, &direction_bosspantherkneef_2121_0_8, &direction_bosspantherkneef_2121_0_8, &direction_bosspantherkneef_2121_0_8, &direction_bosspantherkneef_2121_0_8, &direction_bosspantherkneef_2121_0_8, &direction_bosspantherkneef_2121_0_8, &direction_bosspantherkneef_2121_0_8, &direction_bosspantherkneef_2121_0_8, &direction_bosspantherkneef_2121_0_8, &direction_bosspantherkneef_2121_0_8, NULL, &direction_bosspantherkneef_2121_0_0, &direction_bosspantherkneef_2121_0_0, &direction_bosspantherkneef_2121_0_0, &direction_bosspantherkneef_2121_0_0, &direction_bosspantherkneef_2121_0_0, &direction_bosspantherkneef_2121_0_0, &direction_bosspantherkneef_2121_0_0, &direction_bosspantherkneef_2121_0_0, &direction_bosspantherkneef_2121_0_0, &direction_bosspantherkneef_2121_0_0, &direction_bosspantherkneef_2121_0_0};
static Animation * anim_array_bosspantherkneef_2121[1] = {&anim_bosspantherkneef_2121_0};
static Animations anim_bosspantherkneef_2121 = {1, &anim_array_bosspantherkneef_2121[0]};
static bool anim_bosspantherkneef_2121_initialized;
class BossPantherKneeF_2121 : public Active
{
public:
    BossPantherKneeF_2121(int x, int y) : Active(x, y, BossPantherKneeF_2121_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherKneeF", 17);
#endif
        this->animations = &anim_bosspantherkneef_2121;
        if (!anim_bosspantherkneef_2121_initialized) {
            anim_bosspantherkneef_2121_initialized = true;
            images_bosspantherkneef_2121_0_0[0] = get_internal_image(11267);
            images_bosspantherkneef_2121_0_1[0] = get_internal_image(11269);
            images_bosspantherkneef_2121_0_8[0] = get_internal_image(8814);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherkneef_2121(int x, int y)
{
    return new (Active::pool.create()) BossPantherKneeF_2121(x, y);
}
static Image* images_bosspantherlegfl_2122_0_0[1];
static Direction direction_bosspantherlegfl_2122_0_0 = {0, 50, 50, 0, 1, images_bosspantherlegfl_2122_0_0, 1};
static Image* images_bosspantherlegfl_2122_0_1[1];
static Direction direction_bosspantherlegfl_2122_0_1 = {1, 50, 50, 0, 1, images_bosspantherlegfl_2122_0_1, 1};
static Image* images_bosspantherlegfl_2122_0_8[1];
static Direction direction_bosspantherlegfl_2122_0_8 = {8, 50, 50, 0, 1, images_bosspantherlegfl_2122_0_8, 1};
static Animation anim_bosspantherlegfl_2122_0 = {&direction_bosspantherlegfl_2122_0_0, &direction_bosspantherlegfl_2122_0_1, &direction_bosspantherlegfl_2122_0_1, &direction_bosspantherlegfl_2122_0_1, &direction_bosspantherlegfl_2122_0_1, &direction_bosspantherlegfl_2122_0_8, &direction_bosspantherlegfl_2122_0_8, &direction_bosspantherlegfl_2122_0_8, &direction_bosspantherlegfl_2122_0_8, &direction_bosspantherlegfl_2122_0_8, &direction_bosspantherlegfl_2122_0_8, &direction_bosspantherlegfl_2122_0_8, &direction_bosspantherlegfl_2122_0_8, &direction_bosspantherlegfl_2122_0_8, &direction_bosspantherlegfl_2122_0_8, &direction_bosspantherlegfl_2122_0_8, &direction_bosspantherlegfl_2122_0_8, &direction_bosspantherlegfl_2122_0_8, &direction_bosspantherlegfl_2122_0_8, &direction_bosspantherlegfl_2122_0_8, NULL, &direction_bosspantherlegfl_2122_0_0, &direction_bosspantherlegfl_2122_0_0, &direction_bosspantherlegfl_2122_0_0, &direction_bosspantherlegfl_2122_0_0, &direction_bosspantherlegfl_2122_0_0, &direction_bosspantherlegfl_2122_0_0, &direction_bosspantherlegfl_2122_0_0, &direction_bosspantherlegfl_2122_0_0, &direction_bosspantherlegfl_2122_0_0, &direction_bosspantherlegfl_2122_0_0, &direction_bosspantherlegfl_2122_0_0};
static Animation * anim_array_bosspantherlegfl_2122[1] = {&anim_bosspantherlegfl_2122_0};
static Animations anim_bosspantherlegfl_2122 = {1, &anim_array_bosspantherlegfl_2122[0]};
static bool anim_bosspantherlegfl_2122_initialized;
class BossPantherLegFL_2122 : public Active
{
public:
    BossPantherLegFL_2122(int x, int y) : Active(x, y, BossPantherLegFL_2122_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherLegFL", 17);
#endif
        this->animations = &anim_bosspantherlegfl_2122;
        if (!anim_bosspantherlegfl_2122_initialized) {
            anim_bosspantherlegfl_2122_initialized = true;
            images_bosspantherlegfl_2122_0_0[0] = get_internal_image(11270);
            images_bosspantherlegfl_2122_0_1[0] = get_internal_image(11271);
            images_bosspantherlegfl_2122_0_8[0] = get_internal_image(8816);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherlegfl_2122(int x, int y)
{
    return new (Active::pool.create()) BossPantherLegFL_2122(x, y);
}
static Image* images_bosspanthershoulderf_2123_0_0[1];
static Direction direction_bosspanthershoulderf_2123_0_0 = {0, 50, 50, 0, 1, images_bosspanthershoulderf_2123_0_0, 1};
static Image* images_bosspanthershoulderf_2123_0_1[1];
static Direction direction_bosspanthershoulderf_2123_0_1 = {1, 50, 50, 0, 1, images_bosspanthershoulderf_2123_0_1, 1};
static Image* images_bosspanthershoulderf_2123_0_8[1];
static Direction direction_bosspanthershoulderf_2123_0_8 = {8, 50, 50, 0, 1, images_bosspanthershoulderf_2123_0_8, 1};
static Animation anim_bosspanthershoulderf_2123_0 = {&direction_bosspanthershoulderf_2123_0_0, &direction_bosspanthershoulderf_2123_0_1, &direction_bosspanthershoulderf_2123_0_1, &direction_bosspanthershoulderf_2123_0_1, &direction_bosspanthershoulderf_2123_0_1, &direction_bosspanthershoulderf_2123_0_8, &direction_bosspanthershoulderf_2123_0_8, &direction_bosspanthershoulderf_2123_0_8, &direction_bosspanthershoulderf_2123_0_8, &direction_bosspanthershoulderf_2123_0_8, &direction_bosspanthershoulderf_2123_0_8, &direction_bosspanthershoulderf_2123_0_8, &direction_bosspanthershoulderf_2123_0_8, &direction_bosspanthershoulderf_2123_0_8, &direction_bosspanthershoulderf_2123_0_8, &direction_bosspanthershoulderf_2123_0_8, &direction_bosspanthershoulderf_2123_0_8, &direction_bosspanthershoulderf_2123_0_8, &direction_bosspanthershoulderf_2123_0_8, &direction_bosspanthershoulderf_2123_0_8, NULL, &direction_bosspanthershoulderf_2123_0_0, &direction_bosspanthershoulderf_2123_0_0, &direction_bosspanthershoulderf_2123_0_0, &direction_bosspanthershoulderf_2123_0_0, &direction_bosspanthershoulderf_2123_0_0, &direction_bosspanthershoulderf_2123_0_0, &direction_bosspanthershoulderf_2123_0_0, &direction_bosspanthershoulderf_2123_0_0, &direction_bosspanthershoulderf_2123_0_0, &direction_bosspanthershoulderf_2123_0_0, &direction_bosspanthershoulderf_2123_0_0};
static Animation * anim_array_bosspanthershoulderf_2123[1] = {&anim_bosspanthershoulderf_2123_0};
static Animations anim_bosspanthershoulderf_2123 = {1, &anim_array_bosspanthershoulderf_2123[0]};
static bool anim_bosspanthershoulderf_2123_initialized;
class BossPantherShoulderF_2123 : public Active
{
public:
    BossPantherShoulderF_2123(int x, int y) : Active(x, y, BossPantherShoulderF_2123_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherShoulderF", 21);
#endif
        this->animations = &anim_bosspanthershoulderf_2123;
        if (!anim_bosspanthershoulderf_2123_initialized) {
            anim_bosspanthershoulderf_2123_initialized = true;
            images_bosspanthershoulderf_2123_0_0[0] = get_internal_image(11251);
            images_bosspanthershoulderf_2123_0_1[0] = get_internal_image(11257);
            images_bosspanthershoulderf_2123_0_8[0] = get_internal_image(8807);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspanthershoulderf_2123(int x, int y)
{
    return new (Active::pool.create()) BossPantherShoulderF_2123(x, y);
}
static Image* images_bosspanthershoulderf2_2124_0_0[1];
static Direction direction_bosspanthershoulderf2_2124_0_0 = {0, 50, 50, 0, 1, images_bosspanthershoulderf2_2124_0_0, 1};
static Image* images_bosspanthershoulderf2_2124_0_1[1];
static Direction direction_bosspanthershoulderf2_2124_0_1 = {1, 50, 50, 0, 1, images_bosspanthershoulderf2_2124_0_1, 1};
static Animation anim_bosspanthershoulderf2_2124_0 = {&direction_bosspanthershoulderf2_2124_0_0, &direction_bosspanthershoulderf2_2124_0_1, &direction_bosspanthershoulderf2_2124_0_1, &direction_bosspanthershoulderf2_2124_0_1, &direction_bosspanthershoulderf2_2124_0_1, &direction_bosspanthershoulderf2_2124_0_1, &direction_bosspanthershoulderf2_2124_0_1, &direction_bosspanthershoulderf2_2124_0_1, &direction_bosspanthershoulderf2_2124_0_1, &direction_bosspanthershoulderf2_2124_0_1, &direction_bosspanthershoulderf2_2124_0_1, &direction_bosspanthershoulderf2_2124_0_1, &direction_bosspanthershoulderf2_2124_0_1, &direction_bosspanthershoulderf2_2124_0_1, &direction_bosspanthershoulderf2_2124_0_1, &direction_bosspanthershoulderf2_2124_0_1, &direction_bosspanthershoulderf2_2124_0_1, &direction_bosspanthershoulderf2_2124_0_0, &direction_bosspanthershoulderf2_2124_0_0, &direction_bosspanthershoulderf2_2124_0_0, &direction_bosspanthershoulderf2_2124_0_0, &direction_bosspanthershoulderf2_2124_0_0, &direction_bosspanthershoulderf2_2124_0_0, &direction_bosspanthershoulderf2_2124_0_0, &direction_bosspanthershoulderf2_2124_0_0, &direction_bosspanthershoulderf2_2124_0_0, &direction_bosspanthershoulderf2_2124_0_0, &direction_bosspanthershoulderf2_2124_0_0, &direction_bosspanthershoulderf2_2124_0_0, &direction_bosspanthershoulderf2_2124_0_0, &direction_bosspanthershoulderf2_2124_0_0, &direction_bosspanthershoulderf2_2124_0_0};
static Animation * anim_array_bosspanthershoulderf2_2124[1] = {&anim_bosspanthershoulderf2_2124_0};
static Animations anim_bosspanthershoulderf2_2124 = {1, &anim_array_bosspanthershoulderf2_2124[0]};
static bool anim_bosspanthershoulderf2_2124_initialized;
class BossPantherShoulderF2_2124 : public Active
{
public:
    BossPantherShoulderF2_2124(int x, int y) : Active(x, y, BossPantherShoulderF2_2124_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherShoulderF 2", 23);
#endif
        this->animations = &anim_bosspanthershoulderf2_2124;
        if (!anim_bosspanthershoulderf2_2124_initialized) {
            anim_bosspanthershoulderf2_2124_initialized = true;
            images_bosspanthershoulderf2_2124_0_0[0] = get_internal_image(11258);
            images_bosspanthershoulderf2_2124_0_1[0] = get_internal_image(11259);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspanthershoulderf2_2124(int x, int y)
{
    return new (Active::pool.create()) BossPantherShoulderF2_2124(x, y);
}
static Image* images_bosspantherfootfr_2125_0_0[1];
static Direction direction_bosspantherfootfr_2125_0_0 = {0, 50, 50, 0, 1, images_bosspantherfootfr_2125_0_0, 1};
static Image* images_bosspantherfootfr_2125_0_1[1];
static Direction direction_bosspantherfootfr_2125_0_1 = {1, 50, 50, 0, 1, images_bosspantherfootfr_2125_0_1, 1};
static Animation anim_bosspantherfootfr_2125_0 = {&direction_bosspantherfootfr_2125_0_0, &direction_bosspantherfootfr_2125_0_1, &direction_bosspantherfootfr_2125_0_1, &direction_bosspantherfootfr_2125_0_1, &direction_bosspantherfootfr_2125_0_1, &direction_bosspantherfootfr_2125_0_1, &direction_bosspantherfootfr_2125_0_1, &direction_bosspantherfootfr_2125_0_1, &direction_bosspantherfootfr_2125_0_1, &direction_bosspantherfootfr_2125_0_1, &direction_bosspantherfootfr_2125_0_1, &direction_bosspantherfootfr_2125_0_1, &direction_bosspantherfootfr_2125_0_1, &direction_bosspantherfootfr_2125_0_1, &direction_bosspantherfootfr_2125_0_1, &direction_bosspantherfootfr_2125_0_1, &direction_bosspantherfootfr_2125_0_1, &direction_bosspantherfootfr_2125_0_0, &direction_bosspantherfootfr_2125_0_0, &direction_bosspantherfootfr_2125_0_0, &direction_bosspantherfootfr_2125_0_0, &direction_bosspantherfootfr_2125_0_0, &direction_bosspantherfootfr_2125_0_0, &direction_bosspantherfootfr_2125_0_0, &direction_bosspantherfootfr_2125_0_0, &direction_bosspantherfootfr_2125_0_0, &direction_bosspantherfootfr_2125_0_0, &direction_bosspantherfootfr_2125_0_0, &direction_bosspantherfootfr_2125_0_0, &direction_bosspantherfootfr_2125_0_0, &direction_bosspantherfootfr_2125_0_0, &direction_bosspantherfootfr_2125_0_0};
static Image* images_bosspantherfootfr_2125_7_0[11];
static Direction direction_bosspantherfootfr_2125_7_0 = {0, 100, 100, 10, -1, images_bosspantherfootfr_2125_7_0, 11};
static Animation anim_bosspantherfootfr_2125_7 = {&direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, NULL, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0, &direction_bosspantherfootfr_2125_7_0};
static Image* images_bosspantherfootfr_2125_8_0[11];
static Direction direction_bosspantherfootfr_2125_8_0 = {0, 100, 100, 10, 1, images_bosspantherfootfr_2125_8_0, 11};
static Animation anim_bosspantherfootfr_2125_8 = {&direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, NULL, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0, &direction_bosspantherfootfr_2125_8_0};
static Animation * anim_array_bosspantherfootfr_2125[9] = {&anim_bosspantherfootfr_2125_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosspantherfootfr_2125_7, &anim_bosspantherfootfr_2125_8};
static Animations anim_bosspantherfootfr_2125 = {9, &anim_array_bosspantherfootfr_2125[0]};
static bool anim_bosspantherfootfr_2125_initialized;
class BossPantherFootFR_2125 : public Active
{
public:
    BossPantherFootFR_2125(int x, int y) : Active(x, y, BossPantherFootFR_2125_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherFootFR", 18);
#endif
        this->animations = &anim_bosspantherfootfr_2125;
        if (!anim_bosspantherfootfr_2125_initialized) {
            anim_bosspantherfootfr_2125_initialized = true;
            images_bosspantherfootfr_2125_0_0[0] = get_internal_image(11287);
            images_bosspantherfootfr_2125_0_1[0] = get_internal_image(11290);
            images_bosspantherfootfr_2125_7_0[0] = get_internal_image(11289);
            images_bosspantherfootfr_2125_7_0[1] = get_internal_image(11291);
            images_bosspantherfootfr_2125_7_0[2] = get_internal_image(11292);
            images_bosspantherfootfr_2125_7_0[3] = get_internal_image(11293);
            images_bosspantherfootfr_2125_7_0[4] = get_internal_image(607);
            images_bosspantherfootfr_2125_7_0[5] = get_internal_image(648);
            images_bosspantherfootfr_2125_7_0[6] = get_internal_image(1008);
            images_bosspantherfootfr_2125_7_0[7] = get_internal_image(11262);
            images_bosspantherfootfr_2125_7_0[8] = get_internal_image(11263);
            images_bosspantherfootfr_2125_7_0[9] = get_internal_image(11264);
            images_bosspantherfootfr_2125_7_0[10] = get_internal_image(11260);
            images_bosspantherfootfr_2125_8_0[0] = get_internal_image(11260);
            images_bosspantherfootfr_2125_8_0[1] = get_internal_image(11264);
            images_bosspantherfootfr_2125_8_0[2] = get_internal_image(11263);
            images_bosspantherfootfr_2125_8_0[3] = get_internal_image(11262);
            images_bosspantherfootfr_2125_8_0[4] = get_internal_image(1008);
            images_bosspantherfootfr_2125_8_0[5] = get_internal_image(648);
            images_bosspantherfootfr_2125_8_0[6] = get_internal_image(607);
            images_bosspantherfootfr_2125_8_0[7] = get_internal_image(11293);
            images_bosspantherfootfr_2125_8_0[8] = get_internal_image(11292);
            images_bosspantherfootfr_2125_8_0[9] = get_internal_image(11291);
            images_bosspantherfootfr_2125_8_0[10] = get_internal_image(11289);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherfootfr_2125(int x, int y)
{
    return new (Active::pool.create()) BossPantherFootFR_2125(x, y);
}
static Image* images_bosspantherlegfr_2126_0_0[1];
static Direction direction_bosspantherlegfr_2126_0_0 = {0, 50, 50, 0, 1, images_bosspantherlegfr_2126_0_0, 1};
static Image* images_bosspantherlegfr_2126_0_1[1];
static Direction direction_bosspantherlegfr_2126_0_1 = {1, 50, 50, 0, 1, images_bosspantherlegfr_2126_0_1, 1};
static Image* images_bosspantherlegfr_2126_0_8[1];
static Direction direction_bosspantherlegfr_2126_0_8 = {8, 50, 50, 0, 1, images_bosspantherlegfr_2126_0_8, 1};
static Animation anim_bosspantherlegfr_2126_0 = {&direction_bosspantherlegfr_2126_0_0, &direction_bosspantherlegfr_2126_0_1, &direction_bosspantherlegfr_2126_0_1, &direction_bosspantherlegfr_2126_0_1, &direction_bosspantherlegfr_2126_0_1, &direction_bosspantherlegfr_2126_0_8, &direction_bosspantherlegfr_2126_0_8, &direction_bosspantherlegfr_2126_0_8, &direction_bosspantherlegfr_2126_0_8, &direction_bosspantherlegfr_2126_0_8, &direction_bosspantherlegfr_2126_0_8, &direction_bosspantherlegfr_2126_0_8, &direction_bosspantherlegfr_2126_0_8, &direction_bosspantherlegfr_2126_0_8, &direction_bosspantherlegfr_2126_0_8, &direction_bosspantherlegfr_2126_0_8, &direction_bosspantherlegfr_2126_0_8, &direction_bosspantherlegfr_2126_0_8, &direction_bosspantherlegfr_2126_0_8, &direction_bosspantherlegfr_2126_0_8, NULL, &direction_bosspantherlegfr_2126_0_0, &direction_bosspantherlegfr_2126_0_0, &direction_bosspantherlegfr_2126_0_0, &direction_bosspantherlegfr_2126_0_0, &direction_bosspantherlegfr_2126_0_0, &direction_bosspantherlegfr_2126_0_0, &direction_bosspantherlegfr_2126_0_0, &direction_bosspantherlegfr_2126_0_0, &direction_bosspantherlegfr_2126_0_0, &direction_bosspantherlegfr_2126_0_0, &direction_bosspantherlegfr_2126_0_0};
static Animation * anim_array_bosspantherlegfr_2126[1] = {&anim_bosspantherlegfr_2126_0};
static Animations anim_bosspantherlegfr_2126 = {1, &anim_array_bosspantherlegfr_2126[0]};
static bool anim_bosspantherlegfr_2126_initialized;
class BossPantherLegFR_2126 : public Active
{
public:
    BossPantherLegFR_2126(int x, int y) : Active(x, y, BossPantherLegFR_2126_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherLegFR", 17);
#endif
        this->animations = &anim_bosspantherlegfr_2126;
        if (!anim_bosspantherlegfr_2126_initialized) {
            anim_bosspantherlegfr_2126_initialized = true;
            images_bosspantherlegfr_2126_0_0[0] = get_internal_image(11255);
            images_bosspantherlegfr_2126_0_1[0] = get_internal_image(11254);
            images_bosspantherlegfr_2126_0_8[0] = get_internal_image(8812);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherlegfr_2126(int x, int y)
{
    return new (Active::pool.create()) BossPantherLegFR_2126(x, y);
}
static Image* images_bosspanthertail_2127_0_0[1];
static Direction direction_bosspanthertail_2127_0_0 = {0, 50, 50, 0, 1, images_bosspanthertail_2127_0_0, 1};
static Image* images_bosspanthertail_2127_0_1[1];
static Direction direction_bosspanthertail_2127_0_1 = {1, 50, 50, 0, 1, images_bosspanthertail_2127_0_1, 1};
static Animation anim_bosspanthertail_2127_0 = {&direction_bosspanthertail_2127_0_0, &direction_bosspanthertail_2127_0_1, &direction_bosspanthertail_2127_0_1, &direction_bosspanthertail_2127_0_1, &direction_bosspanthertail_2127_0_1, &direction_bosspanthertail_2127_0_1, &direction_bosspanthertail_2127_0_1, &direction_bosspanthertail_2127_0_1, &direction_bosspanthertail_2127_0_1, &direction_bosspanthertail_2127_0_1, &direction_bosspanthertail_2127_0_1, &direction_bosspanthertail_2127_0_1, &direction_bosspanthertail_2127_0_1, &direction_bosspanthertail_2127_0_1, &direction_bosspanthertail_2127_0_1, &direction_bosspanthertail_2127_0_1, &direction_bosspanthertail_2127_0_1, &direction_bosspanthertail_2127_0_0, &direction_bosspanthertail_2127_0_0, &direction_bosspanthertail_2127_0_0, &direction_bosspanthertail_2127_0_0, &direction_bosspanthertail_2127_0_0, &direction_bosspanthertail_2127_0_0, &direction_bosspanthertail_2127_0_0, &direction_bosspanthertail_2127_0_0, &direction_bosspanthertail_2127_0_0, &direction_bosspanthertail_2127_0_0, &direction_bosspanthertail_2127_0_0, &direction_bosspanthertail_2127_0_0, &direction_bosspanthertail_2127_0_0, &direction_bosspanthertail_2127_0_0, &direction_bosspanthertail_2127_0_0};
static Animation * anim_array_bosspanthertail_2127[1] = {&anim_bosspanthertail_2127_0};
static Animations anim_bosspanthertail_2127 = {1, &anim_array_bosspanthertail_2127[0]};
static bool anim_bosspanthertail_2127_initialized;
class BossPantherTail_2127 : public Active
{
public:
    BossPantherTail_2127(int x, int y) : Active(x, y, BossPantherTail_2127_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherTail", 16);
#endif
        this->animations = &anim_bosspanthertail_2127;
        if (!anim_bosspanthertail_2127_initialized) {
            anim_bosspanthertail_2127_initialized = true;
            images_bosspanthertail_2127_0_0[0] = get_internal_image(11256);
            images_bosspanthertail_2127_0_1[0] = get_internal_image(11261);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspanthertail_2127(int x, int y)
{
    return new (Active::pool.create()) BossPantherTail_2127(x, y);
}
