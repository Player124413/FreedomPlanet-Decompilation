#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class Floor32_1824 : public Backdrop
{
public:
    Floor32_1824(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 32", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_32
        manager.frame->back_instances[BACK_ID_FLOOR_32].push_back(this);
#endif
        image = get_internal_image(6441);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor32_1824(int x, int y)
{
    return new (Backdrop::pool.create()) Floor32_1824(x, y);
}
class Backdrop3_1825 : public Backdrop
{
public:
    Backdrop3_1825(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_3
        manager.frame->back_instances[BACK_ID_BACKDROP_3].push_back(this);
#endif
        image = get_internal_image(6447);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop3_1825(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop3_1825(x, y);
}
class DragonSlope1_1826 : public Backdrop
{
public:
    DragonSlope1_1826(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dragon Slope 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DRAGON_SLOPE_1
        manager.frame->back_instances[BACK_ID_DRAGON_SLOPE_1].push_back(this);
#endif
        image = get_internal_image(6445);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dragonslope1_1826(int x, int y)
{
    return new (Backdrop::pool.create()) DragonSlope1_1826(x, y);
}
class FNFloor24_1827 : public Backdrop
{
public:
    FNFloor24_1827(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor24", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR24
        manager.frame->back_instances[BACK_ID_FN_FLOOR24].push_back(this);
#endif
        image = get_internal_image(10996);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnfloor24_1827(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor24_1827(x, y);
}
class FNBrokenCeiling_1828 : public Backdrop
{
public:
    FNBrokenCeiling_1828(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BrokenCeiling", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BROKENCEILING
        manager.frame->back_instances[BACK_ID_FN_BROKENCEILING].push_back(this);
#endif
        image = get_internal_image(6321);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbrokenceiling_1828(int x, int y)
{
    return new (Backdrop::pool.create()) FNBrokenCeiling_1828(x, y);
}
class FNBustedWall_1829 : public Backdrop
{
public:
    FNBustedWall_1829(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BustedWall", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BUSTEDWALL
        manager.frame->back_instances[BACK_ID_FN_BUSTEDWALL].push_back(this);
#endif
        image = get_internal_image(11069);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbustedwall_1829(int x, int y)
{
    return new (Backdrop::pool.create()) FNBustedWall_1829(x, y);
}
class FNFloor29_1830 : public Backdrop
{
public:
    FNFloor29_1830(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor29", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR29
        manager.frame->back_instances[BACK_ID_FN_FLOOR29].push_back(this);
#endif
        image = get_internal_image(11038);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnfloor29_1830(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor29_1830(x, y);
}
class Floor30_1831 : public Backdrop
{
public:
    Floor30_1831(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 30", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_30
        manager.frame->back_instances[BACK_ID_FLOOR_30].push_back(this);
#endif
        image = get_internal_image(105);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor30_1831(int x, int y)
{
    return new (Backdrop::pool.create()) Floor30_1831(x, y);
}
class Floor31_1832 : public Backdrop
{
public:
    Floor31_1832(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 31", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_31
        manager.frame->back_instances[BACK_ID_FLOOR_31].push_back(this);
#endif
        image = get_internal_image(1228);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor31_1832(int x, int y)
{
    return new (Backdrop::pool.create()) Floor31_1832(x, y);
}
class LamppostBack_1833 : public Backdrop
{
public:
    LamppostBack_1833(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Lamppost_Back", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LAMPPOST_BACK
        manager.frame->back_instances[BACK_ID_LAMPPOST_BACK].push_back(this);
#endif
        image = get_internal_image(4302);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_lamppostback_1833(int x, int y)
{
    return new (Backdrop::pool.create()) LamppostBack_1833(x, y);
}
class FNFloor35_1834 : public Backdrop
{
public:
    FNFloor35_1834(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor35", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR35
        manager.frame->back_instances[BACK_ID_FN_FLOOR35].push_back(this);
#endif
        image = get_internal_image(7504);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnfloor35_1834(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor35_1834(x, y);
}
class FNFloor36_1835 : public Backdrop
{
public:
    FNFloor36_1835(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor36", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR36
        manager.frame->back_instances[BACK_ID_FN_FLOOR36].push_back(this);
#endif
        image = get_internal_image(8059);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnfloor36_1835(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor36_1835(x, y);
}
class Poster1_1836 : public Backdrop
{
public:
    Poster1_1836(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Poster 1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_POSTER_1
        manager.frame->back_instances[BACK_ID_POSTER_1].push_back(this);
#endif
        image = get_internal_image(13692);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_poster1_1836(int x, int y)
{
    return new (Backdrop::pool.create()) Poster1_1836(x, y);
}
class Poster2_1837 : public Backdrop
{
public:
    Poster2_1837(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Poster 2", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_POSTER_2
        manager.frame->back_instances[BACK_ID_POSTER_2].push_back(this);
#endif
        image = get_internal_image(11599);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_poster2_1837(int x, int y)
{
    return new (Backdrop::pool.create()) Poster2_1837(x, y);
}
class FNStatue_1838 : public Backdrop
{
public:
    FNStatue_1838(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Statue", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_STATUE
        manager.frame->back_instances[BACK_ID_FN_STATUE].push_back(this);
#endif
        image = get_internal_image(6259);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnstatue_1838(int x, int y)
{
    return new (Backdrop::pool.create()) FNStatue_1838(x, y);
}
static Image* images_gimmickrollingarch_1839_0_0[1];
static Direction direction_gimmickrollingarch_1839_0_0 = {0, 50, 50, 0, 1, images_gimmickrollingarch_1839_0_0, 1};
static Animation anim_gimmickrollingarch_1839_0 = {&direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, NULL, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0, &direction_gimmickrollingarch_1839_0_0};
static Animation * anim_array_gimmickrollingarch_1839[1] = {&anim_gimmickrollingarch_1839_0};
static Animations anim_gimmickrollingarch_1839 = {1, &anim_array_gimmickrollingarch_1839[0]};
static bool anim_gimmickrollingarch_1839_initialized;
class GimmickRollingArch_1839 : public Active
{
public:
    GimmickRollingArch_1839(int x, int y) : Active(x, y, GimmickRollingArch_1839_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RollingArch", 19);
#endif
        this->animations = &anim_gimmickrollingarch_1839;
        if (!anim_gimmickrollingarch_1839_initialized) {
            anim_gimmickrollingarch_1839_initialized = true;
            images_gimmickrollingarch_1839_0_0[0] = get_internal_image(11065);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 180);
    }
};
FrameObject * create_gimmickrollingarch_1839(int x, int y)
{
    return new (Active::pool.create()) GimmickRollingArch_1839(x, y);
}
static Image* images_signstop_1840_0_0[16];
static Direction direction_signstop_1840_0_0 = {0, 0, 0, 0, -1, images_signstop_1840_0_0, 16};
static Animation anim_signstop_1840_0 = {&direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, NULL, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0, &direction_signstop_1840_0_0};
static Animation * anim_array_signstop_1840[1] = {&anim_signstop_1840_0};
static Animations anim_signstop_1840 = {1, &anim_array_signstop_1840[0]};
static bool anim_signstop_1840_initialized;
class SignStop_1840 : public Active
{
public:
    SignStop_1840(int x, int y) : Active(x, y, SignStop_1840_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Sign_Stop", 9);
#endif
        this->animations = &anim_signstop_1840;
        if (!anim_signstop_1840_initialized) {
            anim_signstop_1840_initialized = true;
            images_signstop_1840_0_0[0] = get_internal_image(4305);
            images_signstop_1840_0_0[1] = get_internal_image(4306);
            images_signstop_1840_0_0[2] = get_internal_image(4317);
            images_signstop_1840_0_0[3] = get_internal_image(4320);
            images_signstop_1840_0_0[4] = get_internal_image(4322);
            images_signstop_1840_0_0[5] = get_internal_image(4308);
            images_signstop_1840_0_0[6] = get_internal_image(4312);
            images_signstop_1840_0_0[7] = get_internal_image(4310);
            images_signstop_1840_0_0[8] = get_internal_image(4311);
            images_signstop_1840_0_0[9] = get_internal_image(4313);
            images_signstop_1840_0_0[10] = get_internal_image(4309);
            images_signstop_1840_0_0[11] = get_internal_image(4314);
            images_signstop_1840_0_0[12] = get_internal_image(4315);
            images_signstop_1840_0_0[13] = get_internal_image(4318);
            images_signstop_1840_0_0[14] = get_internal_image(4316);
            images_signstop_1840_0_0[15] = get_internal_image(4321);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_signstop_1840(int x, int y)
{
    return new (Active::pool.create()) SignStop_1840(x, y);
}
static Image* images_enemytrafficle_1841_0_0[4];
static Direction direction_enemytrafficle_1841_0_0 = {0, 50, 50, 0, -1, images_enemytrafficle_1841_0_0, 4};
static Animation anim_enemytrafficle_1841_0 = {&direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, NULL, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0, &direction_enemytrafficle_1841_0_0};
static Animation * anim_array_enemytrafficle_1841[1] = {&anim_enemytrafficle_1841_0};
static Animations anim_enemytrafficle_1841 = {1, &anim_array_enemytrafficle_1841[0]};
static bool anim_enemytrafficle_1841_initialized;
class EnemyTrafficle_1841 : public Active
{
public:
    EnemyTrafficle_1841(int x, int y) : Active(x, y, EnemyTrafficle_1841_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Trafficle", 15);
#endif
        this->animations = &anim_enemytrafficle_1841;
        if (!anim_enemytrafficle_1841_initialized) {
            anim_enemytrafficle_1841_initialized = true;
            images_enemytrafficle_1841_0_0[0] = get_internal_image(6830);
            images_enemytrafficle_1841_0_0[1] = get_internal_image(6829);
            images_enemytrafficle_1841_0_0[2] = get_internal_image(6831);
            images_enemytrafficle_1841_0_0[3] = get_internal_image(6832);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemytrafficle_1841(int x, int y)
{
    return new (Active::pool.create()) EnemyTrafficle_1841(x, y);
}
static Image* images_minibossbulldozerdoor_1842_0_0[5];
static Direction direction_minibossbulldozerdoor_1842_0_0 = {0, 100, 100, 4, 1, images_minibossbulldozerdoor_1842_0_0, 5};
static Image* images_minibossbulldozerdoor_1842_0_16[5];
static Direction direction_minibossbulldozerdoor_1842_0_16 = {16, 100, 100, 4, 1, images_minibossbulldozerdoor_1842_0_16, 5};
static Animation anim_minibossbulldozerdoor_1842_0 = {&direction_minibossbulldozerdoor_1842_0_0, &direction_minibossbulldozerdoor_1842_0_0, &direction_minibossbulldozerdoor_1842_0_0, &direction_minibossbulldozerdoor_1842_0_0, &direction_minibossbulldozerdoor_1842_0_0, &direction_minibossbulldozerdoor_1842_0_0, &direction_minibossbulldozerdoor_1842_0_0, &direction_minibossbulldozerdoor_1842_0_0, NULL, &direction_minibossbulldozerdoor_1842_0_16, &direction_minibossbulldozerdoor_1842_0_16, &direction_minibossbulldozerdoor_1842_0_16, &direction_minibossbulldozerdoor_1842_0_16, &direction_minibossbulldozerdoor_1842_0_16, &direction_minibossbulldozerdoor_1842_0_16, &direction_minibossbulldozerdoor_1842_0_16, &direction_minibossbulldozerdoor_1842_0_16, &direction_minibossbulldozerdoor_1842_0_16, &direction_minibossbulldozerdoor_1842_0_16, &direction_minibossbulldozerdoor_1842_0_16, &direction_minibossbulldozerdoor_1842_0_16, &direction_minibossbulldozerdoor_1842_0_16, &direction_minibossbulldozerdoor_1842_0_16, &direction_minibossbulldozerdoor_1842_0_16, NULL, &direction_minibossbulldozerdoor_1842_0_0, &direction_minibossbulldozerdoor_1842_0_0, &direction_minibossbulldozerdoor_1842_0_0, &direction_minibossbulldozerdoor_1842_0_0, &direction_minibossbulldozerdoor_1842_0_0, &direction_minibossbulldozerdoor_1842_0_0, &direction_minibossbulldozerdoor_1842_0_0};
static Image* images_minibossbulldozerdoor_1842_7_0[5];
static Direction direction_minibossbulldozerdoor_1842_7_0 = {0, 20, 20, 4, 1, images_minibossbulldozerdoor_1842_7_0, 5};
static Image* images_minibossbulldozerdoor_1842_7_16[5];
static Direction direction_minibossbulldozerdoor_1842_7_16 = {16, 20, 20, 4, 1, images_minibossbulldozerdoor_1842_7_16, 5};
static Animation anim_minibossbulldozerdoor_1842_7 = {&direction_minibossbulldozerdoor_1842_7_0, &direction_minibossbulldozerdoor_1842_7_0, &direction_minibossbulldozerdoor_1842_7_0, &direction_minibossbulldozerdoor_1842_7_0, &direction_minibossbulldozerdoor_1842_7_0, &direction_minibossbulldozerdoor_1842_7_0, &direction_minibossbulldozerdoor_1842_7_0, &direction_minibossbulldozerdoor_1842_7_0, NULL, &direction_minibossbulldozerdoor_1842_7_16, &direction_minibossbulldozerdoor_1842_7_16, &direction_minibossbulldozerdoor_1842_7_16, &direction_minibossbulldozerdoor_1842_7_16, &direction_minibossbulldozerdoor_1842_7_16, &direction_minibossbulldozerdoor_1842_7_16, &direction_minibossbulldozerdoor_1842_7_16, &direction_minibossbulldozerdoor_1842_7_16, &direction_minibossbulldozerdoor_1842_7_16, &direction_minibossbulldozerdoor_1842_7_16, &direction_minibossbulldozerdoor_1842_7_16, &direction_minibossbulldozerdoor_1842_7_16, &direction_minibossbulldozerdoor_1842_7_16, &direction_minibossbulldozerdoor_1842_7_16, &direction_minibossbulldozerdoor_1842_7_16, NULL, &direction_minibossbulldozerdoor_1842_7_0, &direction_minibossbulldozerdoor_1842_7_0, &direction_minibossbulldozerdoor_1842_7_0, &direction_minibossbulldozerdoor_1842_7_0, &direction_minibossbulldozerdoor_1842_7_0, &direction_minibossbulldozerdoor_1842_7_0, &direction_minibossbulldozerdoor_1842_7_0};
static Image* images_minibossbulldozerdoor_1842_8_0[5];
static Direction direction_minibossbulldozerdoor_1842_8_0 = {0, 100, 100, 4, -1, images_minibossbulldozerdoor_1842_8_0, 5};
static Image* images_minibossbulldozerdoor_1842_8_16[5];
static Direction direction_minibossbulldozerdoor_1842_8_16 = {16, 100, 100, 4, -1, images_minibossbulldozerdoor_1842_8_16, 5};
static Animation anim_minibossbulldozerdoor_1842_8 = {&direction_minibossbulldozerdoor_1842_8_0, &direction_minibossbulldozerdoor_1842_8_0, &direction_minibossbulldozerdoor_1842_8_0, &direction_minibossbulldozerdoor_1842_8_0, &direction_minibossbulldozerdoor_1842_8_0, &direction_minibossbulldozerdoor_1842_8_0, &direction_minibossbulldozerdoor_1842_8_0, &direction_minibossbulldozerdoor_1842_8_0, NULL, &direction_minibossbulldozerdoor_1842_8_16, &direction_minibossbulldozerdoor_1842_8_16, &direction_minibossbulldozerdoor_1842_8_16, &direction_minibossbulldozerdoor_1842_8_16, &direction_minibossbulldozerdoor_1842_8_16, &direction_minibossbulldozerdoor_1842_8_16, &direction_minibossbulldozerdoor_1842_8_16, &direction_minibossbulldozerdoor_1842_8_16, &direction_minibossbulldozerdoor_1842_8_16, &direction_minibossbulldozerdoor_1842_8_16, &direction_minibossbulldozerdoor_1842_8_16, &direction_minibossbulldozerdoor_1842_8_16, &direction_minibossbulldozerdoor_1842_8_16, &direction_minibossbulldozerdoor_1842_8_16, &direction_minibossbulldozerdoor_1842_8_16, NULL, &direction_minibossbulldozerdoor_1842_8_0, &direction_minibossbulldozerdoor_1842_8_0, &direction_minibossbulldozerdoor_1842_8_0, &direction_minibossbulldozerdoor_1842_8_0, &direction_minibossbulldozerdoor_1842_8_0, &direction_minibossbulldozerdoor_1842_8_0, &direction_minibossbulldozerdoor_1842_8_0};
static Image* images_minibossbulldozerdoor_1842_10_0[2];
static Direction direction_minibossbulldozerdoor_1842_10_0 = {0, 50, 50, 0, -1, images_minibossbulldozerdoor_1842_10_0, 2};
static Image* images_minibossbulldozerdoor_1842_10_16[2];
static Direction direction_minibossbulldozerdoor_1842_10_16 = {16, 50, 50, 0, -1, images_minibossbulldozerdoor_1842_10_16, 2};
static Animation anim_minibossbulldozerdoor_1842_10 = {&direction_minibossbulldozerdoor_1842_10_0, &direction_minibossbulldozerdoor_1842_10_0, &direction_minibossbulldozerdoor_1842_10_0, &direction_minibossbulldozerdoor_1842_10_0, &direction_minibossbulldozerdoor_1842_10_0, &direction_minibossbulldozerdoor_1842_10_0, &direction_minibossbulldozerdoor_1842_10_0, &direction_minibossbulldozerdoor_1842_10_0, NULL, &direction_minibossbulldozerdoor_1842_10_16, &direction_minibossbulldozerdoor_1842_10_16, &direction_minibossbulldozerdoor_1842_10_16, &direction_minibossbulldozerdoor_1842_10_16, &direction_minibossbulldozerdoor_1842_10_16, &direction_minibossbulldozerdoor_1842_10_16, &direction_minibossbulldozerdoor_1842_10_16, &direction_minibossbulldozerdoor_1842_10_16, &direction_minibossbulldozerdoor_1842_10_16, &direction_minibossbulldozerdoor_1842_10_16, &direction_minibossbulldozerdoor_1842_10_16, &direction_minibossbulldozerdoor_1842_10_16, &direction_minibossbulldozerdoor_1842_10_16, &direction_minibossbulldozerdoor_1842_10_16, &direction_minibossbulldozerdoor_1842_10_16, NULL, &direction_minibossbulldozerdoor_1842_10_0, &direction_minibossbulldozerdoor_1842_10_0, &direction_minibossbulldozerdoor_1842_10_0, &direction_minibossbulldozerdoor_1842_10_0, &direction_minibossbulldozerdoor_1842_10_0, &direction_minibossbulldozerdoor_1842_10_0, &direction_minibossbulldozerdoor_1842_10_0};
static Animation * anim_array_minibossbulldozerdoor_1842[11] = {&anim_minibossbulldozerdoor_1842_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossbulldozerdoor_1842_7, &anim_minibossbulldozerdoor_1842_8, NULL, &anim_minibossbulldozerdoor_1842_10};
static Animations anim_minibossbulldozerdoor_1842 = {11, &anim_array_minibossbulldozerdoor_1842[0]};
static bool anim_minibossbulldozerdoor_1842_initialized;
class MinibossBulldozerDoor_1842 : public Active
{
public:
    MinibossBulldozerDoor_1842(int x, int y) : Active(x, y, MinibossBulldozerDoor_1842_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_BulldozerDoor", 22);
#endif
        this->animations = &anim_minibossbulldozerdoor_1842;
        if (!anim_minibossbulldozerdoor_1842_initialized) {
            anim_minibossbulldozerdoor_1842_initialized = true;
            images_minibossbulldozerdoor_1842_0_0[0] = get_internal_image(6473);
            images_minibossbulldozerdoor_1842_0_0[1] = get_internal_image(6475);
            images_minibossbulldozerdoor_1842_0_0[2] = get_internal_image(6498);
            images_minibossbulldozerdoor_1842_0_0[3] = get_internal_image(6518);
            images_minibossbulldozerdoor_1842_0_0[4] = get_internal_image(6519);
            images_minibossbulldozerdoor_1842_0_16[0] = get_internal_image(1551);
            images_minibossbulldozerdoor_1842_0_16[1] = get_internal_image(1817);
            images_minibossbulldozerdoor_1842_0_16[2] = get_internal_image(6487);
            images_minibossbulldozerdoor_1842_0_16[3] = get_internal_image(6490);
            images_minibossbulldozerdoor_1842_0_16[4] = get_internal_image(1459);
            images_minibossbulldozerdoor_1842_7_0[0] = get_internal_image(6519);
            images_minibossbulldozerdoor_1842_7_0[1] = get_internal_image(6518);
            images_minibossbulldozerdoor_1842_7_0[2] = get_internal_image(6498);
            images_minibossbulldozerdoor_1842_7_0[3] = get_internal_image(6475);
            images_minibossbulldozerdoor_1842_7_0[4] = get_internal_image(6473);
            images_minibossbulldozerdoor_1842_7_16[0] = get_internal_image(1459);
            images_minibossbulldozerdoor_1842_7_16[1] = get_internal_image(6490);
            images_minibossbulldozerdoor_1842_7_16[2] = get_internal_image(6487);
            images_minibossbulldozerdoor_1842_7_16[3] = get_internal_image(1817);
            images_minibossbulldozerdoor_1842_7_16[4] = get_internal_image(1551);
            images_minibossbulldozerdoor_1842_8_0[0] = get_internal_image(6473);
            images_minibossbulldozerdoor_1842_8_0[1] = get_internal_image(6542);
            images_minibossbulldozerdoor_1842_8_0[2] = get_internal_image(6498);
            images_minibossbulldozerdoor_1842_8_0[3] = get_internal_image(6544);
            images_minibossbulldozerdoor_1842_8_0[4] = get_internal_image(6519);
            images_minibossbulldozerdoor_1842_8_16[0] = get_internal_image(1551);
            images_minibossbulldozerdoor_1842_8_16[1] = get_internal_image(1626);
            images_minibossbulldozerdoor_1842_8_16[2] = get_internal_image(6487);
            images_minibossbulldozerdoor_1842_8_16[3] = get_internal_image(6492);
            images_minibossbulldozerdoor_1842_8_16[4] = get_internal_image(1459);
            images_minibossbulldozerdoor_1842_10_0[0] = get_internal_image(6473);
            images_minibossbulldozerdoor_1842_10_0[1] = get_internal_image(6545);
            images_minibossbulldozerdoor_1842_10_16[0] = get_internal_image(1551);
            images_minibossbulldozerdoor_1842_10_16[1] = get_internal_image(6515);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
    }
};
FrameObject * create_minibossbulldozerdoor_1842(int x, int y)
{
    return new (Active::pool.create()) MinibossBulldozerDoor_1842(x, y);
}
static Image* images_minibossbulldozer_1843_0_0[4];
static Direction direction_minibossbulldozer_1843_0_0 = {0, 0, 0, 0, -1, images_minibossbulldozer_1843_0_0, 4};
static Image* images_minibossbulldozer_1843_0_16[4];
static Direction direction_minibossbulldozer_1843_0_16 = {16, 0, 0, 0, -1, images_minibossbulldozer_1843_0_16, 4};
static Animation anim_minibossbulldozer_1843_0 = {&direction_minibossbulldozer_1843_0_0, &direction_minibossbulldozer_1843_0_0, &direction_minibossbulldozer_1843_0_0, &direction_minibossbulldozer_1843_0_0, &direction_minibossbulldozer_1843_0_0, &direction_minibossbulldozer_1843_0_0, &direction_minibossbulldozer_1843_0_0, &direction_minibossbulldozer_1843_0_0, NULL, &direction_minibossbulldozer_1843_0_16, &direction_minibossbulldozer_1843_0_16, &direction_minibossbulldozer_1843_0_16, &direction_minibossbulldozer_1843_0_16, &direction_minibossbulldozer_1843_0_16, &direction_minibossbulldozer_1843_0_16, &direction_minibossbulldozer_1843_0_16, &direction_minibossbulldozer_1843_0_16, &direction_minibossbulldozer_1843_0_16, &direction_minibossbulldozer_1843_0_16, &direction_minibossbulldozer_1843_0_16, &direction_minibossbulldozer_1843_0_16, &direction_minibossbulldozer_1843_0_16, &direction_minibossbulldozer_1843_0_16, &direction_minibossbulldozer_1843_0_16, NULL, &direction_minibossbulldozer_1843_0_0, &direction_minibossbulldozer_1843_0_0, &direction_minibossbulldozer_1843_0_0, &direction_minibossbulldozer_1843_0_0, &direction_minibossbulldozer_1843_0_0, &direction_minibossbulldozer_1843_0_0, &direction_minibossbulldozer_1843_0_0};
static Image* images_minibossbulldozer_1843_8_0[2];
static Direction direction_minibossbulldozer_1843_8_0 = {0, 50, 50, 0, -1, images_minibossbulldozer_1843_8_0, 2};
static Image* images_minibossbulldozer_1843_8_16[2];
static Direction direction_minibossbulldozer_1843_8_16 = {16, 50, 50, 0, -1, images_minibossbulldozer_1843_8_16, 2};
static Animation anim_minibossbulldozer_1843_8 = {&direction_minibossbulldozer_1843_8_0, &direction_minibossbulldozer_1843_8_0, &direction_minibossbulldozer_1843_8_0, &direction_minibossbulldozer_1843_8_0, &direction_minibossbulldozer_1843_8_0, &direction_minibossbulldozer_1843_8_0, &direction_minibossbulldozer_1843_8_0, &direction_minibossbulldozer_1843_8_0, NULL, &direction_minibossbulldozer_1843_8_16, &direction_minibossbulldozer_1843_8_16, &direction_minibossbulldozer_1843_8_16, &direction_minibossbulldozer_1843_8_16, &direction_minibossbulldozer_1843_8_16, &direction_minibossbulldozer_1843_8_16, &direction_minibossbulldozer_1843_8_16, &direction_minibossbulldozer_1843_8_16, &direction_minibossbulldozer_1843_8_16, &direction_minibossbulldozer_1843_8_16, &direction_minibossbulldozer_1843_8_16, &direction_minibossbulldozer_1843_8_16, &direction_minibossbulldozer_1843_8_16, &direction_minibossbulldozer_1843_8_16, &direction_minibossbulldozer_1843_8_16, NULL, &direction_minibossbulldozer_1843_8_0, &direction_minibossbulldozer_1843_8_0, &direction_minibossbulldozer_1843_8_0, &direction_minibossbulldozer_1843_8_0, &direction_minibossbulldozer_1843_8_0, &direction_minibossbulldozer_1843_8_0, &direction_minibossbulldozer_1843_8_0};
static Image* images_minibossbulldozer_1843_10_0[1];
static Direction direction_minibossbulldozer_1843_10_0 = {0, 50, 50, 0, -1, images_minibossbulldozer_1843_10_0, 1};
static Image* images_minibossbulldozer_1843_10_16[1];
static Direction direction_minibossbulldozer_1843_10_16 = {16, 50, 50, 0, -1, images_minibossbulldozer_1843_10_16, 1};
static Animation anim_minibossbulldozer_1843_10 = {&direction_minibossbulldozer_1843_10_0, &direction_minibossbulldozer_1843_10_0, &direction_minibossbulldozer_1843_10_0, &direction_minibossbulldozer_1843_10_0, &direction_minibossbulldozer_1843_10_0, &direction_minibossbulldozer_1843_10_0, &direction_minibossbulldozer_1843_10_0, &direction_minibossbulldozer_1843_10_0, NULL, &direction_minibossbulldozer_1843_10_16, &direction_minibossbulldozer_1843_10_16, &direction_minibossbulldozer_1843_10_16, &direction_minibossbulldozer_1843_10_16, &direction_minibossbulldozer_1843_10_16, &direction_minibossbulldozer_1843_10_16, &direction_minibossbulldozer_1843_10_16, &direction_minibossbulldozer_1843_10_16, &direction_minibossbulldozer_1843_10_16, &direction_minibossbulldozer_1843_10_16, &direction_minibossbulldozer_1843_10_16, &direction_minibossbulldozer_1843_10_16, &direction_minibossbulldozer_1843_10_16, &direction_minibossbulldozer_1843_10_16, &direction_minibossbulldozer_1843_10_16, NULL, &direction_minibossbulldozer_1843_10_0, &direction_minibossbulldozer_1843_10_0, &direction_minibossbulldozer_1843_10_0, &direction_minibossbulldozer_1843_10_0, &direction_minibossbulldozer_1843_10_0, &direction_minibossbulldozer_1843_10_0, &direction_minibossbulldozer_1843_10_0};
static Animation * anim_array_minibossbulldozer_1843[11] = {&anim_minibossbulldozer_1843_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossbulldozer_1843_8, NULL, &anim_minibossbulldozer_1843_10};
static Animations anim_minibossbulldozer_1843 = {11, &anim_array_minibossbulldozer_1843[0]};
static bool anim_minibossbulldozer_1843_initialized;
class MinibossBulldozer_1843 : public Active
{
public:
    MinibossBulldozer_1843(int x, int y) : Active(x, y, MinibossBulldozer_1843_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_Bulldozer", 18);
#endif
        this->animations = &anim_minibossbulldozer_1843;
        if (!anim_minibossbulldozer_1843_initialized) {
            anim_minibossbulldozer_1843_initialized = true;
            images_minibossbulldozer_1843_0_0[0] = get_internal_image(11100);
            images_minibossbulldozer_1843_0_0[1] = get_internal_image(11019);
            images_minibossbulldozer_1843_0_0[2] = get_internal_image(11105);
            images_minibossbulldozer_1843_0_0[3] = get_internal_image(11106);
            images_minibossbulldozer_1843_0_16[0] = get_internal_image(11007);
            images_minibossbulldozer_1843_0_16[1] = get_internal_image(11013);
            images_minibossbulldozer_1843_0_16[2] = get_internal_image(11014);
            images_minibossbulldozer_1843_0_16[3] = get_internal_image(11015);
            images_minibossbulldozer_1843_8_0[0] = get_internal_image(11100);
            images_minibossbulldozer_1843_8_0[1] = get_internal_image(11109);
            images_minibossbulldozer_1843_8_16[0] = get_internal_image(11007);
            images_minibossbulldozer_1843_8_16[1] = get_internal_image(11110);
            images_minibossbulldozer_1843_10_0[0] = get_internal_image(11016);
            images_minibossbulldozer_1843_10_16[0] = get_internal_image(11108);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 200);
        alterables->values.set(4, -1);
        alterables->values.set(12, -1);
    }
};
FrameObject * create_minibossbulldozer_1843(int x, int y)
{
    return new (Active::pool.create()) MinibossBulldozer_1843(x, y);
}
static Image* images_levelferriswheelpiece_1844_0_0[1];
static Direction direction_levelferriswheelpiece_1844_0_0 = {0, 50, 50, 0, 1, images_levelferriswheelpiece_1844_0_0, 1};
static Animation anim_levelferriswheelpiece_1844_0 = {&direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, NULL, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0, &direction_levelferriswheelpiece_1844_0_0};
static Animation * anim_array_levelferriswheelpiece_1844[1] = {&anim_levelferriswheelpiece_1844_0};
static Animations anim_levelferriswheelpiece_1844 = {1, &anim_array_levelferriswheelpiece_1844[0]};
static bool anim_levelferriswheelpiece_1844_initialized;
class LevelFerrisWheelPiece_1844 : public Active
{
public:
    LevelFerrisWheelPiece_1844(int x, int y) : Active(x, y, LevelFerrisWheelPiece_1844_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_FerrisWheelPiece", 22);
#endif
        this->animations = &anim_levelferriswheelpiece_1844;
        if (!anim_levelferriswheelpiece_1844_initialized) {
            anim_levelferriswheelpiece_1844_initialized = true;
            images_levelferriswheelpiece_1844_0_0[0] = get_internal_image(6305);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelferriswheelpiece_1844(int x, int y)
{
    return new (Active::pool.create()) LevelFerrisWheelPiece_1844(x, y);
}
static Image* images_minibossufobeam_1845_0_0[2];
static Direction direction_minibossufobeam_1845_0_0 = {0, 75, 75, 0, -1, images_minibossufobeam_1845_0_0, 2};
static Animation anim_minibossufobeam_1845_0 = {&direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, NULL, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0, &direction_minibossufobeam_1845_0_0};
static Animation * anim_array_minibossufobeam_1845[1] = {&anim_minibossufobeam_1845_0};
static Animations anim_minibossufobeam_1845 = {1, &anim_array_minibossufobeam_1845[0]};
static bool anim_minibossufobeam_1845_initialized;
class MinibossUFOBeam_1845 : public Active
{
public:
    MinibossUFOBeam_1845(int x, int y) : Active(x, y, MinibossUFOBeam_1845_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_UFOBeam", 16);
#endif
        set_visible(false);
        this->animations = &anim_minibossufobeam_1845;
        if (!anim_minibossufobeam_1845_initialized) {
            anim_minibossufobeam_1845_initialized = true;
            images_minibossufobeam_1845_0_0[0] = get_internal_image(1437);
            images_minibossufobeam_1845_0_0[1] = get_internal_image(1587);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_minibossufobeam_1845(int x, int y)
{
    return new (Active::pool.create()) MinibossUFOBeam_1845(x, y);
}
static Image* images_minibossufohatch1_1846_0_0[1];
static Direction direction_minibossufohatch1_1846_0_0 = {0, 50, 50, 0, 1, images_minibossufohatch1_1846_0_0, 1};
static Animation anim_minibossufohatch1_1846_0 = {&direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, NULL, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0, &direction_minibossufohatch1_1846_0_0};
static Animation * anim_array_minibossufohatch1_1846[1] = {&anim_minibossufohatch1_1846_0};
static Animations anim_minibossufohatch1_1846 = {1, &anim_array_minibossufohatch1_1846[0]};
static bool anim_minibossufohatch1_1846_initialized;
class MinibossUFOHatch1_1846 : public Active
{
public:
    MinibossUFOHatch1_1846(int x, int y) : Active(x, y, MinibossUFOHatch1_1846_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_UFOHatch 1", 19);
#endif
        set_visible(false);
        this->animations = &anim_minibossufohatch1_1846;
        if (!anim_minibossufohatch1_1846_initialized) {
            anim_minibossufohatch1_1846_initialized = true;
            images_minibossufohatch1_1846_0_0[0] = get_internal_image(11152);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossufohatch1_1846(int x, int y)
{
    return new (Active::pool.create()) MinibossUFOHatch1_1846(x, y);
}
static Image* images_minibossufohatch2_1847_0_0[1];
static Direction direction_minibossufohatch2_1847_0_0 = {0, 50, 50, 0, 1, images_minibossufohatch2_1847_0_0, 1};
static Animation anim_minibossufohatch2_1847_0 = {&direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, NULL, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0, &direction_minibossufohatch2_1847_0_0};
static Animation * anim_array_minibossufohatch2_1847[1] = {&anim_minibossufohatch2_1847_0};
static Animations anim_minibossufohatch2_1847 = {1, &anim_array_minibossufohatch2_1847[0]};
static bool anim_minibossufohatch2_1847_initialized;
class MinibossUFOHatch2_1847 : public Active
{
public:
    MinibossUFOHatch2_1847(int x, int y) : Active(x, y, MinibossUFOHatch2_1847_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_UFOHatch 2", 19);
#endif
        set_visible(false);
        this->animations = &anim_minibossufohatch2_1847;
        if (!anim_minibossufohatch2_1847_initialized) {
            anim_minibossufohatch2_1847_initialized = true;
            images_minibossufohatch2_1847_0_0[0] = get_internal_image(11151);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossufohatch2_1847(int x, int y)
{
    return new (Active::pool.create()) MinibossUFOHatch2_1847(x, y);
}
static Image* images_pigeon_1848_0_0[1];
static Direction direction_pigeon_1848_0_0 = {0, 50, 50, 0, 1, images_pigeon_1848_0_0, 1};
static Image* images_pigeon_1848_0_16[1];
static Direction direction_pigeon_1848_0_16 = {16, 50, 50, 0, 1, images_pigeon_1848_0_16, 1};
static Animation anim_pigeon_1848_0 = {&direction_pigeon_1848_0_0, &direction_pigeon_1848_0_0, &direction_pigeon_1848_0_0, &direction_pigeon_1848_0_0, &direction_pigeon_1848_0_0, &direction_pigeon_1848_0_0, &direction_pigeon_1848_0_0, &direction_pigeon_1848_0_0, NULL, &direction_pigeon_1848_0_16, &direction_pigeon_1848_0_16, &direction_pigeon_1848_0_16, &direction_pigeon_1848_0_16, &direction_pigeon_1848_0_16, &direction_pigeon_1848_0_16, &direction_pigeon_1848_0_16, &direction_pigeon_1848_0_16, &direction_pigeon_1848_0_16, &direction_pigeon_1848_0_16, &direction_pigeon_1848_0_16, &direction_pigeon_1848_0_16, &direction_pigeon_1848_0_16, &direction_pigeon_1848_0_16, &direction_pigeon_1848_0_16, NULL, &direction_pigeon_1848_0_0, &direction_pigeon_1848_0_0, &direction_pigeon_1848_0_0, &direction_pigeon_1848_0_0, &direction_pigeon_1848_0_0, &direction_pigeon_1848_0_0, &direction_pigeon_1848_0_0};
static Image* images_pigeon_1848_1_0[4];
static Direction direction_pigeon_1848_1_0 = {0, 50, 50, 0, -1, images_pigeon_1848_1_0, 4};
static Image* images_pigeon_1848_1_16[4];
static Direction direction_pigeon_1848_1_16 = {16, 50, 50, 0, -1, images_pigeon_1848_1_16, 4};
static Animation anim_pigeon_1848_1 = {&direction_pigeon_1848_1_0, &direction_pigeon_1848_1_0, &direction_pigeon_1848_1_0, &direction_pigeon_1848_1_0, &direction_pigeon_1848_1_0, &direction_pigeon_1848_1_0, &direction_pigeon_1848_1_0, &direction_pigeon_1848_1_0, NULL, &direction_pigeon_1848_1_16, &direction_pigeon_1848_1_16, &direction_pigeon_1848_1_16, &direction_pigeon_1848_1_16, &direction_pigeon_1848_1_16, &direction_pigeon_1848_1_16, &direction_pigeon_1848_1_16, &direction_pigeon_1848_1_16, &direction_pigeon_1848_1_16, &direction_pigeon_1848_1_16, &direction_pigeon_1848_1_16, &direction_pigeon_1848_1_16, &direction_pigeon_1848_1_16, &direction_pigeon_1848_1_16, &direction_pigeon_1848_1_16, NULL, &direction_pigeon_1848_1_0, &direction_pigeon_1848_1_0, &direction_pigeon_1848_1_0, &direction_pigeon_1848_1_0, &direction_pigeon_1848_1_0, &direction_pigeon_1848_1_0, &direction_pigeon_1848_1_0};
static Image* images_pigeon_1848_7_0[6];
static Direction direction_pigeon_1848_7_0 = {0, 25, 25, 0, 1, images_pigeon_1848_7_0, 6};
static Image* images_pigeon_1848_7_1[6];
static Direction direction_pigeon_1848_7_1 = {1, 12, 12, 0, 1, images_pigeon_1848_7_1, 6};
static Image* images_pigeon_1848_7_16[6];
static Direction direction_pigeon_1848_7_16 = {16, 25, 25, 0, 1, images_pigeon_1848_7_16, 6};
static Image* images_pigeon_1848_7_17[6];
static Direction direction_pigeon_1848_7_17 = {17, 12, 12, 0, 1, images_pigeon_1848_7_17, 6};
static Animation anim_pigeon_1848_7 = {&direction_pigeon_1848_7_0, &direction_pigeon_1848_7_1, &direction_pigeon_1848_7_1, &direction_pigeon_1848_7_1, &direction_pigeon_1848_7_1, &direction_pigeon_1848_7_1, &direction_pigeon_1848_7_1, &direction_pigeon_1848_7_1, &direction_pigeon_1848_7_1, &direction_pigeon_1848_7_16, &direction_pigeon_1848_7_16, &direction_pigeon_1848_7_16, &direction_pigeon_1848_7_16, &direction_pigeon_1848_7_16, &direction_pigeon_1848_7_16, &direction_pigeon_1848_7_16, &direction_pigeon_1848_7_16, &direction_pigeon_1848_7_17, &direction_pigeon_1848_7_17, &direction_pigeon_1848_7_17, &direction_pigeon_1848_7_17, &direction_pigeon_1848_7_17, &direction_pigeon_1848_7_17, &direction_pigeon_1848_7_17, &direction_pigeon_1848_7_17, &direction_pigeon_1848_7_0, &direction_pigeon_1848_7_0, &direction_pigeon_1848_7_0, &direction_pigeon_1848_7_0, &direction_pigeon_1848_7_0, &direction_pigeon_1848_7_0, &direction_pigeon_1848_7_0};
static Animation * anim_array_pigeon_1848[8] = {&anim_pigeon_1848_0, &anim_pigeon_1848_1, NULL, NULL, NULL, NULL, NULL, &anim_pigeon_1848_7};
static Animations anim_pigeon_1848 = {8, &anim_array_pigeon_1848[0]};
static bool anim_pigeon_1848_initialized;
class Pigeon_1848 : public Active
{
public:
    Pigeon_1848(int x, int y) : Active(x, y, Pigeon_1848_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("pigeon", 6);
#endif
        this->animations = &anim_pigeon_1848;
        if (!anim_pigeon_1848_initialized) {
            anim_pigeon_1848_initialized = true;
            images_pigeon_1848_0_0[0] = get_internal_image(4035);
            images_pigeon_1848_0_16[0] = get_internal_image(4230);
            images_pigeon_1848_1_0[0] = get_internal_image(3984);
            images_pigeon_1848_1_0[1] = get_internal_image(4080);
            images_pigeon_1848_1_0[2] = get_internal_image(4167);
            images_pigeon_1848_1_0[3] = get_internal_image(3982);
            images_pigeon_1848_1_16[0] = get_internal_image(4073);
            images_pigeon_1848_1_16[1] = get_internal_image(4170);
            images_pigeon_1848_1_16[2] = get_internal_image(4209);
            images_pigeon_1848_1_16[3] = get_internal_image(4223);
            images_pigeon_1848_7_0[0] = get_internal_image(4035);
            images_pigeon_1848_7_0[1] = get_internal_image(4231);
            images_pigeon_1848_7_0[2] = get_internal_image(4234);
            images_pigeon_1848_7_0[3] = get_internal_image(4234);
            images_pigeon_1848_7_0[4] = get_internal_image(4234);
            images_pigeon_1848_7_0[5] = get_internal_image(4231);
            images_pigeon_1848_7_1[0] = get_internal_image(4035);
            images_pigeon_1848_7_1[1] = get_internal_image(4243);
            images_pigeon_1848_7_1[2] = get_internal_image(4237);
            images_pigeon_1848_7_1[3] = get_internal_image(4237);
            images_pigeon_1848_7_1[4] = get_internal_image(4237);
            images_pigeon_1848_7_1[5] = get_internal_image(4243);
            images_pigeon_1848_7_16[0] = get_internal_image(4230);
            images_pigeon_1848_7_16[1] = get_internal_image(4232);
            images_pigeon_1848_7_16[2] = get_internal_image(4236);
            images_pigeon_1848_7_16[3] = get_internal_image(4236);
            images_pigeon_1848_7_16[4] = get_internal_image(4236);
            images_pigeon_1848_7_16[5] = get_internal_image(4232);
            images_pigeon_1848_7_17[0] = get_internal_image(4230);
            images_pigeon_1848_7_17[1] = get_internal_image(4238);
            images_pigeon_1848_7_17[2] = get_internal_image(4246);
            images_pigeon_1848_7_17[3] = get_internal_image(4246);
            images_pigeon_1848_7_17[4] = get_internal_image(4246);
            images_pigeon_1848_7_17[5] = get_internal_image(4238);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_pigeon_1848(int x, int y)
{
    return new (Active::pool.create()) Pigeon_1848(x, y);
}
static Image* images_gimmickrollingarchbase_1849_0_0[1];
static Direction direction_gimmickrollingarchbase_1849_0_0 = {0, 50, 50, 0, 1, images_gimmickrollingarchbase_1849_0_0, 1};
static Animation anim_gimmickrollingarchbase_1849_0 = {&direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, NULL, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0, &direction_gimmickrollingarchbase_1849_0_0};
static Animation * anim_array_gimmickrollingarchbase_1849[1] = {&anim_gimmickrollingarchbase_1849_0};
static Animations anim_gimmickrollingarchbase_1849 = {1, &anim_array_gimmickrollingarchbase_1849[0]};
static bool anim_gimmickrollingarchbase_1849_initialized;
class GimmickRollingArchBase_1849 : public Active
{
public:
    GimmickRollingArchBase_1849(int x, int y) : Active(x, y, GimmickRollingArchBase_1849_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_RollingArchBase", 23);
#endif
        set_visible(false);
        this->animations = &anim_gimmickrollingarchbase_1849;
        if (!anim_gimmickrollingarchbase_1849_initialized) {
            anim_gimmickrollingarchbase_1849_initialized = true;
            images_gimmickrollingarchbase_1849_0_0[0] = get_internal_image(6320);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrollingarchbase_1849(int x, int y)
{
    return new (Active::pool.create()) GimmickRollingArchBase_1849(x, y);
}
static Image* images_gimmickrollingarch2_1850_0_0[1];
static Direction direction_gimmickrollingarch2_1850_0_0 = {0, 50, 50, 0, 1, images_gimmickrollingarch2_1850_0_0, 1};
static Animation anim_gimmickrollingarch2_1850_0 = {&direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, NULL, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0, &direction_gimmickrollingarch2_1850_0_0};
static Animation * anim_array_gimmickrollingarch2_1850[1] = {&anim_gimmickrollingarch2_1850_0};
static Animations anim_gimmickrollingarch2_1850 = {1, &anim_array_gimmickrollingarch2_1850[0]};
static bool anim_gimmickrollingarch2_1850_initialized;
class GimmickRollingArch2_1850 : public Active
{
public:
    GimmickRollingArch2_1850(int x, int y) : Active(x, y, GimmickRollingArch2_1850_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RollingArch 2", 21);
#endif
        this->animations = &anim_gimmickrollingarch2_1850;
        if (!anim_gimmickrollingarch2_1850_initialized) {
            anim_gimmickrollingarch2_1850_initialized = true;
            images_gimmickrollingarch2_1850_0_0[0] = get_internal_image(11066);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 180);
    }
};
FrameObject * create_gimmickrollingarch2_1850(int x, int y)
{
    return new (Active::pool.create()) GimmickRollingArch2_1850(x, y);
}
static Image* images_gimmicklanternbridge1_1851_0_0[1];
static Direction direction_gimmicklanternbridge1_1851_0_0 = {0, 50, 50, 0, 1, images_gimmicklanternbridge1_1851_0_0, 1};
static Image* images_gimmicklanternbridge1_1851_0_1[1];
static Direction direction_gimmicklanternbridge1_1851_0_1 = {1, 50, 50, 0, 1, images_gimmicklanternbridge1_1851_0_1, 1};
static Image* images_gimmicklanternbridge1_1851_0_2[1];
static Direction direction_gimmicklanternbridge1_1851_0_2 = {2, 50, 50, 0, 1, images_gimmicklanternbridge1_1851_0_2, 1};
static Image* images_gimmicklanternbridge1_1851_0_3[1];
static Direction direction_gimmicklanternbridge1_1851_0_3 = {3, 50, 50, 0, 1, images_gimmicklanternbridge1_1851_0_3, 1};
static Image* images_gimmicklanternbridge1_1851_0_4[1];
static Direction direction_gimmicklanternbridge1_1851_0_4 = {4, 50, 50, 0, 1, images_gimmicklanternbridge1_1851_0_4, 1};
static Image* images_gimmicklanternbridge1_1851_0_5[1];
static Direction direction_gimmicklanternbridge1_1851_0_5 = {5, 50, 50, 0, 1, images_gimmicklanternbridge1_1851_0_5, 1};
static Image* images_gimmicklanternbridge1_1851_0_6[1];
static Direction direction_gimmicklanternbridge1_1851_0_6 = {6, 50, 50, 0, 1, images_gimmicklanternbridge1_1851_0_6, 1};
static Image* images_gimmicklanternbridge1_1851_0_7[1];
static Direction direction_gimmicklanternbridge1_1851_0_7 = {7, 50, 50, 0, 1, images_gimmicklanternbridge1_1851_0_7, 1};
static Animation anim_gimmicklanternbridge1_1851_0 = {&direction_gimmicklanternbridge1_1851_0_0, &direction_gimmicklanternbridge1_1851_0_1, &direction_gimmicklanternbridge1_1851_0_2, &direction_gimmicklanternbridge1_1851_0_3, &direction_gimmicklanternbridge1_1851_0_4, &direction_gimmicklanternbridge1_1851_0_5, &direction_gimmicklanternbridge1_1851_0_6, &direction_gimmicklanternbridge1_1851_0_7, &direction_gimmicklanternbridge1_1851_0_7, &direction_gimmicklanternbridge1_1851_0_7, &direction_gimmicklanternbridge1_1851_0_7, &direction_gimmicklanternbridge1_1851_0_7, &direction_gimmicklanternbridge1_1851_0_7, &direction_gimmicklanternbridge1_1851_0_7, &direction_gimmicklanternbridge1_1851_0_7, &direction_gimmicklanternbridge1_1851_0_7, &direction_gimmicklanternbridge1_1851_0_7, &direction_gimmicklanternbridge1_1851_0_7, &direction_gimmicklanternbridge1_1851_0_7, &direction_gimmicklanternbridge1_1851_0_7, &direction_gimmicklanternbridge1_1851_0_0, &direction_gimmicklanternbridge1_1851_0_0, &direction_gimmicklanternbridge1_1851_0_0, &direction_gimmicklanternbridge1_1851_0_0, &direction_gimmicklanternbridge1_1851_0_0, &direction_gimmicklanternbridge1_1851_0_0, &direction_gimmicklanternbridge1_1851_0_0, &direction_gimmicklanternbridge1_1851_0_0, &direction_gimmicklanternbridge1_1851_0_0, &direction_gimmicklanternbridge1_1851_0_0, &direction_gimmicklanternbridge1_1851_0_0, &direction_gimmicklanternbridge1_1851_0_0};
static Animation * anim_array_gimmicklanternbridge1_1851[1] = {&anim_gimmicklanternbridge1_1851_0};
static Animations anim_gimmicklanternbridge1_1851 = {1, &anim_array_gimmicklanternbridge1_1851[0]};
static bool anim_gimmicklanternbridge1_1851_initialized;
class GimmickLanternBridge1_1851 : public Active
{
public:
    GimmickLanternBridge1_1851(int x, int y) : Active(x, y, GimmickLanternBridge1_1851_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Gimmick_LanternBridge 1", 23);
#endif
        this->animations = &anim_gimmicklanternbridge1_1851;
        if (!anim_gimmicklanternbridge1_1851_initialized) {
            anim_gimmicklanternbridge1_1851_initialized = true;
            images_gimmicklanternbridge1_1851_0_0[0] = get_internal_image(8368);
            images_gimmicklanternbridge1_1851_0_1[0] = get_internal_image(8367);
            images_gimmicklanternbridge1_1851_0_2[0] = get_internal_image(8370);
            images_gimmicklanternbridge1_1851_0_3[0] = get_internal_image(8371);
            images_gimmicklanternbridge1_1851_0_4[0] = get_internal_image(8423);
            images_gimmicklanternbridge1_1851_0_5[0] = get_internal_image(8424);
            images_gimmicklanternbridge1_1851_0_6[0] = get_internal_image(8425);
            images_gimmicklanternbridge1_1851_0_7[0] = get_internal_image(8426);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_gimmicklanternbridge1_1851(int x, int y)
{
    return new (Active::pool.create()) GimmickLanternBridge1_1851(x, y);
}
static Image* images_gimmicklanternbridge2_1852_0_0[1];
static Direction direction_gimmicklanternbridge2_1852_0_0 = {0, 50, 50, 0, 1, images_gimmicklanternbridge2_1852_0_0, 1};
static Image* images_gimmicklanternbridge2_1852_0_1[1];
static Direction direction_gimmicklanternbridge2_1852_0_1 = {1, 50, 50, 0, 1, images_gimmicklanternbridge2_1852_0_1, 1};
static Image* images_gimmicklanternbridge2_1852_0_2[1];
static Direction direction_gimmicklanternbridge2_1852_0_2 = {2, 50, 50, 0, 1, images_gimmicklanternbridge2_1852_0_2, 1};
static Image* images_gimmicklanternbridge2_1852_0_3[1];
static Direction direction_gimmicklanternbridge2_1852_0_3 = {3, 50, 50, 0, 1, images_gimmicklanternbridge2_1852_0_3, 1};
static Image* images_gimmicklanternbridge2_1852_0_4[1];
static Direction direction_gimmicklanternbridge2_1852_0_4 = {4, 50, 50, 0, 1, images_gimmicklanternbridge2_1852_0_4, 1};
static Image* images_gimmicklanternbridge2_1852_0_5[1];
static Direction direction_gimmicklanternbridge2_1852_0_5 = {5, 50, 50, 0, 1, images_gimmicklanternbridge2_1852_0_5, 1};
static Image* images_gimmicklanternbridge2_1852_0_6[1];
static Direction direction_gimmicklanternbridge2_1852_0_6 = {6, 50, 50, 0, 1, images_gimmicklanternbridge2_1852_0_6, 1};
static Image* images_gimmicklanternbridge2_1852_0_7[1];
static Direction direction_gimmicklanternbridge2_1852_0_7 = {7, 50, 50, 0, 1, images_gimmicklanternbridge2_1852_0_7, 1};
static Animation anim_gimmicklanternbridge2_1852_0 = {&direction_gimmicklanternbridge2_1852_0_0, &direction_gimmicklanternbridge2_1852_0_1, &direction_gimmicklanternbridge2_1852_0_2, &direction_gimmicklanternbridge2_1852_0_3, &direction_gimmicklanternbridge2_1852_0_4, &direction_gimmicklanternbridge2_1852_0_5, &direction_gimmicklanternbridge2_1852_0_6, &direction_gimmicklanternbridge2_1852_0_7, &direction_gimmicklanternbridge2_1852_0_7, &direction_gimmicklanternbridge2_1852_0_7, &direction_gimmicklanternbridge2_1852_0_7, &direction_gimmicklanternbridge2_1852_0_7, &direction_gimmicklanternbridge2_1852_0_7, &direction_gimmicklanternbridge2_1852_0_7, &direction_gimmicklanternbridge2_1852_0_7, &direction_gimmicklanternbridge2_1852_0_7, &direction_gimmicklanternbridge2_1852_0_7, &direction_gimmicklanternbridge2_1852_0_7, &direction_gimmicklanternbridge2_1852_0_7, &direction_gimmicklanternbridge2_1852_0_7, &direction_gimmicklanternbridge2_1852_0_0, &direction_gimmicklanternbridge2_1852_0_0, &direction_gimmicklanternbridge2_1852_0_0, &direction_gimmicklanternbridge2_1852_0_0, &direction_gimmicklanternbridge2_1852_0_0, &direction_gimmicklanternbridge2_1852_0_0, &direction_gimmicklanternbridge2_1852_0_0, &direction_gimmicklanternbridge2_1852_0_0, &direction_gimmicklanternbridge2_1852_0_0, &direction_gimmicklanternbridge2_1852_0_0, &direction_gimmicklanternbridge2_1852_0_0, &direction_gimmicklanternbridge2_1852_0_0};
static Animation * anim_array_gimmicklanternbridge2_1852[1] = {&anim_gimmicklanternbridge2_1852_0};
static Animations anim_gimmicklanternbridge2_1852 = {1, &anim_array_gimmicklanternbridge2_1852[0]};
static bool anim_gimmicklanternbridge2_1852_initialized;
class GimmickLanternBridge2_1852 : public Active
{
public:
    GimmickLanternBridge2_1852(int x, int y) : Active(x, y, GimmickLanternBridge2_1852_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Gimmick_LanternBridge 2", 23);
#endif
        this->animations = &anim_gimmicklanternbridge2_1852;
        if (!anim_gimmicklanternbridge2_1852_initialized) {
            anim_gimmicklanternbridge2_1852_initialized = true;
            images_gimmicklanternbridge2_1852_0_0[0] = get_internal_image(8368);
            images_gimmicklanternbridge2_1852_0_1[0] = get_internal_image(8367);
            images_gimmicklanternbridge2_1852_0_2[0] = get_internal_image(8370);
            images_gimmicklanternbridge2_1852_0_3[0] = get_internal_image(8371);
            images_gimmicklanternbridge2_1852_0_4[0] = get_internal_image(8423);
            images_gimmicklanternbridge2_1852_0_5[0] = get_internal_image(8424);
            images_gimmicklanternbridge2_1852_0_6[0] = get_internal_image(8425);
            images_gimmicklanternbridge2_1852_0_7[0] = get_internal_image(8426);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_gimmicklanternbridge2_1852(int x, int y)
{
    return new (Active::pool.create()) GimmickLanternBridge2_1852(x, y);
}
static Image* images_gimmicklanternbridge3_1853_0_0[1];
static Direction direction_gimmicklanternbridge3_1853_0_0 = {0, 50, 50, 0, 1, images_gimmicklanternbridge3_1853_0_0, 1};
static Image* images_gimmicklanternbridge3_1853_0_1[1];
static Direction direction_gimmicklanternbridge3_1853_0_1 = {1, 50, 50, 0, 1, images_gimmicklanternbridge3_1853_0_1, 1};
static Image* images_gimmicklanternbridge3_1853_0_2[1];
static Direction direction_gimmicklanternbridge3_1853_0_2 = {2, 50, 50, 0, 1, images_gimmicklanternbridge3_1853_0_2, 1};
static Image* images_gimmicklanternbridge3_1853_0_3[1];
static Direction direction_gimmicklanternbridge3_1853_0_3 = {3, 50, 50, 0, 1, images_gimmicklanternbridge3_1853_0_3, 1};
static Image* images_gimmicklanternbridge3_1853_0_4[1];
static Direction direction_gimmicklanternbridge3_1853_0_4 = {4, 50, 50, 0, 1, images_gimmicklanternbridge3_1853_0_4, 1};
static Image* images_gimmicklanternbridge3_1853_0_5[1];
static Direction direction_gimmicklanternbridge3_1853_0_5 = {5, 50, 50, 0, 1, images_gimmicklanternbridge3_1853_0_5, 1};
static Image* images_gimmicklanternbridge3_1853_0_6[1];
static Direction direction_gimmicklanternbridge3_1853_0_6 = {6, 50, 50, 0, 1, images_gimmicklanternbridge3_1853_0_6, 1};
static Image* images_gimmicklanternbridge3_1853_0_7[1];
static Direction direction_gimmicklanternbridge3_1853_0_7 = {7, 50, 50, 0, 1, images_gimmicklanternbridge3_1853_0_7, 1};
static Animation anim_gimmicklanternbridge3_1853_0 = {&direction_gimmicklanternbridge3_1853_0_0, &direction_gimmicklanternbridge3_1853_0_1, &direction_gimmicklanternbridge3_1853_0_2, &direction_gimmicklanternbridge3_1853_0_3, &direction_gimmicklanternbridge3_1853_0_4, &direction_gimmicklanternbridge3_1853_0_5, &direction_gimmicklanternbridge3_1853_0_6, &direction_gimmicklanternbridge3_1853_0_7, &direction_gimmicklanternbridge3_1853_0_7, &direction_gimmicklanternbridge3_1853_0_7, &direction_gimmicklanternbridge3_1853_0_7, &direction_gimmicklanternbridge3_1853_0_7, &direction_gimmicklanternbridge3_1853_0_7, &direction_gimmicklanternbridge3_1853_0_7, &direction_gimmicklanternbridge3_1853_0_7, &direction_gimmicklanternbridge3_1853_0_7, &direction_gimmicklanternbridge3_1853_0_7, &direction_gimmicklanternbridge3_1853_0_7, &direction_gimmicklanternbridge3_1853_0_7, &direction_gimmicklanternbridge3_1853_0_7, &direction_gimmicklanternbridge3_1853_0_0, &direction_gimmicklanternbridge3_1853_0_0, &direction_gimmicklanternbridge3_1853_0_0, &direction_gimmicklanternbridge3_1853_0_0, &direction_gimmicklanternbridge3_1853_0_0, &direction_gimmicklanternbridge3_1853_0_0, &direction_gimmicklanternbridge3_1853_0_0, &direction_gimmicklanternbridge3_1853_0_0, &direction_gimmicklanternbridge3_1853_0_0, &direction_gimmicklanternbridge3_1853_0_0, &direction_gimmicklanternbridge3_1853_0_0, &direction_gimmicklanternbridge3_1853_0_0};
static Animation * anim_array_gimmicklanternbridge3_1853[1] = {&anim_gimmicklanternbridge3_1853_0};
static Animations anim_gimmicklanternbridge3_1853 = {1, &anim_array_gimmicklanternbridge3_1853[0]};
static bool anim_gimmicklanternbridge3_1853_initialized;
class GimmickLanternBridge3_1853 : public Active
{
public:
    GimmickLanternBridge3_1853(int x, int y) : Active(x, y, GimmickLanternBridge3_1853_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_LanternBridge 3", 23);
#endif
        this->animations = &anim_gimmicklanternbridge3_1853;
        if (!anim_gimmicklanternbridge3_1853_initialized) {
            anim_gimmicklanternbridge3_1853_initialized = true;
            images_gimmicklanternbridge3_1853_0_0[0] = get_internal_image(8368);
            images_gimmicklanternbridge3_1853_0_1[0] = get_internal_image(8367);
            images_gimmicklanternbridge3_1853_0_2[0] = get_internal_image(8370);
            images_gimmicklanternbridge3_1853_0_3[0] = get_internal_image(8371);
            images_gimmicklanternbridge3_1853_0_4[0] = get_internal_image(8423);
            images_gimmicklanternbridge3_1853_0_5[0] = get_internal_image(8424);
            images_gimmicklanternbridge3_1853_0_6[0] = get_internal_image(8425);
            images_gimmicklanternbridge3_1853_0_7[0] = get_internal_image(8426);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_gimmicklanternbridge3_1853(int x, int y)
{
    return new (Active::pool.create()) GimmickLanternBridge3_1853(x, y);
}
static Image* images_gimmicklanternbridge4_1854_0_0[1];
static Direction direction_gimmicklanternbridge4_1854_0_0 = {0, 50, 50, 0, 1, images_gimmicklanternbridge4_1854_0_0, 1};
static Image* images_gimmicklanternbridge4_1854_0_1[1];
static Direction direction_gimmicklanternbridge4_1854_0_1 = {1, 50, 50, 0, 1, images_gimmicklanternbridge4_1854_0_1, 1};
static Image* images_gimmicklanternbridge4_1854_0_2[1];
static Direction direction_gimmicklanternbridge4_1854_0_2 = {2, 50, 50, 0, 1, images_gimmicklanternbridge4_1854_0_2, 1};
static Image* images_gimmicklanternbridge4_1854_0_3[1];
static Direction direction_gimmicklanternbridge4_1854_0_3 = {3, 50, 50, 0, 1, images_gimmicklanternbridge4_1854_0_3, 1};
static Image* images_gimmicklanternbridge4_1854_0_4[1];
static Direction direction_gimmicklanternbridge4_1854_0_4 = {4, 50, 50, 0, 1, images_gimmicklanternbridge4_1854_0_4, 1};
static Image* images_gimmicklanternbridge4_1854_0_5[1];
static Direction direction_gimmicklanternbridge4_1854_0_5 = {5, 50, 50, 0, 1, images_gimmicklanternbridge4_1854_0_5, 1};
static Image* images_gimmicklanternbridge4_1854_0_6[1];
static Direction direction_gimmicklanternbridge4_1854_0_6 = {6, 50, 50, 0, 1, images_gimmicklanternbridge4_1854_0_6, 1};
static Image* images_gimmicklanternbridge4_1854_0_7[1];
static Direction direction_gimmicklanternbridge4_1854_0_7 = {7, 50, 50, 0, 1, images_gimmicklanternbridge4_1854_0_7, 1};
static Animation anim_gimmicklanternbridge4_1854_0 = {&direction_gimmicklanternbridge4_1854_0_0, &direction_gimmicklanternbridge4_1854_0_1, &direction_gimmicklanternbridge4_1854_0_2, &direction_gimmicklanternbridge4_1854_0_3, &direction_gimmicklanternbridge4_1854_0_4, &direction_gimmicklanternbridge4_1854_0_5, &direction_gimmicklanternbridge4_1854_0_6, &direction_gimmicklanternbridge4_1854_0_7, &direction_gimmicklanternbridge4_1854_0_7, &direction_gimmicklanternbridge4_1854_0_7, &direction_gimmicklanternbridge4_1854_0_7, &direction_gimmicklanternbridge4_1854_0_7, &direction_gimmicklanternbridge4_1854_0_7, &direction_gimmicklanternbridge4_1854_0_7, &direction_gimmicklanternbridge4_1854_0_7, &direction_gimmicklanternbridge4_1854_0_7, &direction_gimmicklanternbridge4_1854_0_7, &direction_gimmicklanternbridge4_1854_0_7, &direction_gimmicklanternbridge4_1854_0_7, &direction_gimmicklanternbridge4_1854_0_7, &direction_gimmicklanternbridge4_1854_0_0, &direction_gimmicklanternbridge4_1854_0_0, &direction_gimmicklanternbridge4_1854_0_0, &direction_gimmicklanternbridge4_1854_0_0, &direction_gimmicklanternbridge4_1854_0_0, &direction_gimmicklanternbridge4_1854_0_0, &direction_gimmicklanternbridge4_1854_0_0, &direction_gimmicklanternbridge4_1854_0_0, &direction_gimmicklanternbridge4_1854_0_0, &direction_gimmicklanternbridge4_1854_0_0, &direction_gimmicklanternbridge4_1854_0_0, &direction_gimmicklanternbridge4_1854_0_0};
static Animation * anim_array_gimmicklanternbridge4_1854[1] = {&anim_gimmicklanternbridge4_1854_0};
static Animations anim_gimmicklanternbridge4_1854 = {1, &anim_array_gimmicklanternbridge4_1854[0]};
static bool anim_gimmicklanternbridge4_1854_initialized;
class GimmickLanternBridge4_1854 : public Active
{
public:
    GimmickLanternBridge4_1854(int x, int y) : Active(x, y, GimmickLanternBridge4_1854_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_LanternBridge 4", 23);
#endif
        this->animations = &anim_gimmicklanternbridge4_1854;
        if (!anim_gimmicklanternbridge4_1854_initialized) {
            anim_gimmicklanternbridge4_1854_initialized = true;
            images_gimmicklanternbridge4_1854_0_0[0] = get_internal_image(8368);
            images_gimmicklanternbridge4_1854_0_1[0] = get_internal_image(8367);
            images_gimmicklanternbridge4_1854_0_2[0] = get_internal_image(8370);
            images_gimmicklanternbridge4_1854_0_3[0] = get_internal_image(8371);
            images_gimmicklanternbridge4_1854_0_4[0] = get_internal_image(8423);
            images_gimmicklanternbridge4_1854_0_5[0] = get_internal_image(8424);
            images_gimmicklanternbridge4_1854_0_6[0] = get_internal_image(8425);
            images_gimmicklanternbridge4_1854_0_7[0] = get_internal_image(8426);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_gimmicklanternbridge4_1854(int x, int y)
{
    return new (Active::pool.create()) GimmickLanternBridge4_1854(x, y);
}
static Image* images_gimmicklanternbridge5_1855_0_0[1];
static Direction direction_gimmicklanternbridge5_1855_0_0 = {0, 50, 50, 0, 1, images_gimmicklanternbridge5_1855_0_0, 1};
static Image* images_gimmicklanternbridge5_1855_0_1[1];
static Direction direction_gimmicklanternbridge5_1855_0_1 = {1, 50, 50, 0, 1, images_gimmicklanternbridge5_1855_0_1, 1};
static Image* images_gimmicklanternbridge5_1855_0_2[1];
static Direction direction_gimmicklanternbridge5_1855_0_2 = {2, 50, 50, 0, 1, images_gimmicklanternbridge5_1855_0_2, 1};
static Image* images_gimmicklanternbridge5_1855_0_3[1];
static Direction direction_gimmicklanternbridge5_1855_0_3 = {3, 50, 50, 0, 1, images_gimmicklanternbridge5_1855_0_3, 1};
static Image* images_gimmicklanternbridge5_1855_0_4[1];
static Direction direction_gimmicklanternbridge5_1855_0_4 = {4, 50, 50, 0, 1, images_gimmicklanternbridge5_1855_0_4, 1};
static Image* images_gimmicklanternbridge5_1855_0_5[1];
static Direction direction_gimmicklanternbridge5_1855_0_5 = {5, 50, 50, 0, 1, images_gimmicklanternbridge5_1855_0_5, 1};
static Image* images_gimmicklanternbridge5_1855_0_6[1];
static Direction direction_gimmicklanternbridge5_1855_0_6 = {6, 50, 50, 0, 1, images_gimmicklanternbridge5_1855_0_6, 1};
static Image* images_gimmicklanternbridge5_1855_0_7[1];
static Direction direction_gimmicklanternbridge5_1855_0_7 = {7, 50, 50, 0, 1, images_gimmicklanternbridge5_1855_0_7, 1};
static Animation anim_gimmicklanternbridge5_1855_0 = {&direction_gimmicklanternbridge5_1855_0_0, &direction_gimmicklanternbridge5_1855_0_1, &direction_gimmicklanternbridge5_1855_0_2, &direction_gimmicklanternbridge5_1855_0_3, &direction_gimmicklanternbridge5_1855_0_4, &direction_gimmicklanternbridge5_1855_0_5, &direction_gimmicklanternbridge5_1855_0_6, &direction_gimmicklanternbridge5_1855_0_7, &direction_gimmicklanternbridge5_1855_0_7, &direction_gimmicklanternbridge5_1855_0_7, &direction_gimmicklanternbridge5_1855_0_7, &direction_gimmicklanternbridge5_1855_0_7, &direction_gimmicklanternbridge5_1855_0_7, &direction_gimmicklanternbridge5_1855_0_7, &direction_gimmicklanternbridge5_1855_0_7, &direction_gimmicklanternbridge5_1855_0_7, &direction_gimmicklanternbridge5_1855_0_7, &direction_gimmicklanternbridge5_1855_0_7, &direction_gimmicklanternbridge5_1855_0_7, &direction_gimmicklanternbridge5_1855_0_7, &direction_gimmicklanternbridge5_1855_0_0, &direction_gimmicklanternbridge5_1855_0_0, &direction_gimmicklanternbridge5_1855_0_0, &direction_gimmicklanternbridge5_1855_0_0, &direction_gimmicklanternbridge5_1855_0_0, &direction_gimmicklanternbridge5_1855_0_0, &direction_gimmicklanternbridge5_1855_0_0, &direction_gimmicklanternbridge5_1855_0_0, &direction_gimmicklanternbridge5_1855_0_0, &direction_gimmicklanternbridge5_1855_0_0, &direction_gimmicklanternbridge5_1855_0_0, &direction_gimmicklanternbridge5_1855_0_0};
static Animation * anim_array_gimmicklanternbridge5_1855[1] = {&anim_gimmicklanternbridge5_1855_0};
static Animations anim_gimmicklanternbridge5_1855 = {1, &anim_array_gimmicklanternbridge5_1855[0]};
static bool anim_gimmicklanternbridge5_1855_initialized;
class GimmickLanternBridge5_1855 : public Active
{
public:
    GimmickLanternBridge5_1855(int x, int y) : Active(x, y, GimmickLanternBridge5_1855_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_LanternBridge 5", 23);
#endif
        this->animations = &anim_gimmicklanternbridge5_1855;
        if (!anim_gimmicklanternbridge5_1855_initialized) {
            anim_gimmicklanternbridge5_1855_initialized = true;
            images_gimmicklanternbridge5_1855_0_0[0] = get_internal_image(8368);
            images_gimmicklanternbridge5_1855_0_1[0] = get_internal_image(8367);
            images_gimmicklanternbridge5_1855_0_2[0] = get_internal_image(8370);
            images_gimmicklanternbridge5_1855_0_3[0] = get_internal_image(8371);
            images_gimmicklanternbridge5_1855_0_4[0] = get_internal_image(8423);
            images_gimmicklanternbridge5_1855_0_5[0] = get_internal_image(8424);
            images_gimmicklanternbridge5_1855_0_6[0] = get_internal_image(8425);
            images_gimmicklanternbridge5_1855_0_7[0] = get_internal_image(8426);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_gimmicklanternbridge5_1855(int x, int y)
{
    return new (Active::pool.create()) GimmickLanternBridge5_1855(x, y);
}
static Image* images_gimmicklanternbridge6_1856_0_0[1];
static Direction direction_gimmicklanternbridge6_1856_0_0 = {0, 50, 50, 0, 1, images_gimmicklanternbridge6_1856_0_0, 1};
static Image* images_gimmicklanternbridge6_1856_0_1[1];
static Direction direction_gimmicklanternbridge6_1856_0_1 = {1, 50, 50, 0, 1, images_gimmicklanternbridge6_1856_0_1, 1};
static Image* images_gimmicklanternbridge6_1856_0_2[1];
static Direction direction_gimmicklanternbridge6_1856_0_2 = {2, 50, 50, 0, 1, images_gimmicklanternbridge6_1856_0_2, 1};
static Image* images_gimmicklanternbridge6_1856_0_3[1];
static Direction direction_gimmicklanternbridge6_1856_0_3 = {3, 50, 50, 0, 1, images_gimmicklanternbridge6_1856_0_3, 1};
static Image* images_gimmicklanternbridge6_1856_0_4[1];
static Direction direction_gimmicklanternbridge6_1856_0_4 = {4, 50, 50, 0, 1, images_gimmicklanternbridge6_1856_0_4, 1};
static Image* images_gimmicklanternbridge6_1856_0_5[1];
static Direction direction_gimmicklanternbridge6_1856_0_5 = {5, 50, 50, 0, 1, images_gimmicklanternbridge6_1856_0_5, 1};
static Image* images_gimmicklanternbridge6_1856_0_6[1];
static Direction direction_gimmicklanternbridge6_1856_0_6 = {6, 50, 50, 0, 1, images_gimmicklanternbridge6_1856_0_6, 1};
static Image* images_gimmicklanternbridge6_1856_0_7[1];
static Direction direction_gimmicklanternbridge6_1856_0_7 = {7, 50, 50, 0, 1, images_gimmicklanternbridge6_1856_0_7, 1};
static Animation anim_gimmicklanternbridge6_1856_0 = {&direction_gimmicklanternbridge6_1856_0_0, &direction_gimmicklanternbridge6_1856_0_1, &direction_gimmicklanternbridge6_1856_0_2, &direction_gimmicklanternbridge6_1856_0_3, &direction_gimmicklanternbridge6_1856_0_4, &direction_gimmicklanternbridge6_1856_0_5, &direction_gimmicklanternbridge6_1856_0_6, &direction_gimmicklanternbridge6_1856_0_7, &direction_gimmicklanternbridge6_1856_0_7, &direction_gimmicklanternbridge6_1856_0_7, &direction_gimmicklanternbridge6_1856_0_7, &direction_gimmicklanternbridge6_1856_0_7, &direction_gimmicklanternbridge6_1856_0_7, &direction_gimmicklanternbridge6_1856_0_7, &direction_gimmicklanternbridge6_1856_0_7, &direction_gimmicklanternbridge6_1856_0_7, &direction_gimmicklanternbridge6_1856_0_7, &direction_gimmicklanternbridge6_1856_0_7, &direction_gimmicklanternbridge6_1856_0_7, &direction_gimmicklanternbridge6_1856_0_7, &direction_gimmicklanternbridge6_1856_0_0, &direction_gimmicklanternbridge6_1856_0_0, &direction_gimmicklanternbridge6_1856_0_0, &direction_gimmicklanternbridge6_1856_0_0, &direction_gimmicklanternbridge6_1856_0_0, &direction_gimmicklanternbridge6_1856_0_0, &direction_gimmicklanternbridge6_1856_0_0, &direction_gimmicklanternbridge6_1856_0_0, &direction_gimmicklanternbridge6_1856_0_0, &direction_gimmicklanternbridge6_1856_0_0, &direction_gimmicklanternbridge6_1856_0_0, &direction_gimmicklanternbridge6_1856_0_0};
static Animation * anim_array_gimmicklanternbridge6_1856[1] = {&anim_gimmicklanternbridge6_1856_0};
static Animations anim_gimmicklanternbridge6_1856 = {1, &anim_array_gimmicklanternbridge6_1856[0]};
static bool anim_gimmicklanternbridge6_1856_initialized;
class GimmickLanternBridge6_1856 : public Active
{
public:
    GimmickLanternBridge6_1856(int x, int y) : Active(x, y, GimmickLanternBridge6_1856_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_LanternBridge 6", 23);
#endif
        this->animations = &anim_gimmicklanternbridge6_1856;
        if (!anim_gimmicklanternbridge6_1856_initialized) {
            anim_gimmicklanternbridge6_1856_initialized = true;
            images_gimmicklanternbridge6_1856_0_0[0] = get_internal_image(8368);
            images_gimmicklanternbridge6_1856_0_1[0] = get_internal_image(8367);
            images_gimmicklanternbridge6_1856_0_2[0] = get_internal_image(8370);
            images_gimmicklanternbridge6_1856_0_3[0] = get_internal_image(8371);
            images_gimmicklanternbridge6_1856_0_4[0] = get_internal_image(8423);
            images_gimmicklanternbridge6_1856_0_5[0] = get_internal_image(8424);
            images_gimmicklanternbridge6_1856_0_6[0] = get_internal_image(8425);
            images_gimmicklanternbridge6_1856_0_7[0] = get_internal_image(8426);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_gimmicklanternbridge6_1856(int x, int y)
{
    return new (Active::pool.create()) GimmickLanternBridge6_1856(x, y);
}
static Image* images_gimmicklanternbridge7_1857_0_0[1];
static Direction direction_gimmicklanternbridge7_1857_0_0 = {0, 50, 50, 0, 1, images_gimmicklanternbridge7_1857_0_0, 1};
static Image* images_gimmicklanternbridge7_1857_0_1[1];
static Direction direction_gimmicklanternbridge7_1857_0_1 = {1, 50, 50, 0, 1, images_gimmicklanternbridge7_1857_0_1, 1};
static Image* images_gimmicklanternbridge7_1857_0_2[1];
static Direction direction_gimmicklanternbridge7_1857_0_2 = {2, 50, 50, 0, 1, images_gimmicklanternbridge7_1857_0_2, 1};
static Image* images_gimmicklanternbridge7_1857_0_3[1];
static Direction direction_gimmicklanternbridge7_1857_0_3 = {3, 50, 50, 0, 1, images_gimmicklanternbridge7_1857_0_3, 1};
static Image* images_gimmicklanternbridge7_1857_0_4[1];
static Direction direction_gimmicklanternbridge7_1857_0_4 = {4, 50, 50, 0, 1, images_gimmicklanternbridge7_1857_0_4, 1};
static Image* images_gimmicklanternbridge7_1857_0_5[1];
static Direction direction_gimmicklanternbridge7_1857_0_5 = {5, 50, 50, 0, 1, images_gimmicklanternbridge7_1857_0_5, 1};
static Image* images_gimmicklanternbridge7_1857_0_6[1];
static Direction direction_gimmicklanternbridge7_1857_0_6 = {6, 50, 50, 0, 1, images_gimmicklanternbridge7_1857_0_6, 1};
static Image* images_gimmicklanternbridge7_1857_0_7[1];
static Direction direction_gimmicklanternbridge7_1857_0_7 = {7, 50, 50, 0, 1, images_gimmicklanternbridge7_1857_0_7, 1};
static Animation anim_gimmicklanternbridge7_1857_0 = {&direction_gimmicklanternbridge7_1857_0_0, &direction_gimmicklanternbridge7_1857_0_1, &direction_gimmicklanternbridge7_1857_0_2, &direction_gimmicklanternbridge7_1857_0_3, &direction_gimmicklanternbridge7_1857_0_4, &direction_gimmicklanternbridge7_1857_0_5, &direction_gimmicklanternbridge7_1857_0_6, &direction_gimmicklanternbridge7_1857_0_7, &direction_gimmicklanternbridge7_1857_0_7, &direction_gimmicklanternbridge7_1857_0_7, &direction_gimmicklanternbridge7_1857_0_7, &direction_gimmicklanternbridge7_1857_0_7, &direction_gimmicklanternbridge7_1857_0_7, &direction_gimmicklanternbridge7_1857_0_7, &direction_gimmicklanternbridge7_1857_0_7, &direction_gimmicklanternbridge7_1857_0_7, &direction_gimmicklanternbridge7_1857_0_7, &direction_gimmicklanternbridge7_1857_0_7, &direction_gimmicklanternbridge7_1857_0_7, &direction_gimmicklanternbridge7_1857_0_7, &direction_gimmicklanternbridge7_1857_0_0, &direction_gimmicklanternbridge7_1857_0_0, &direction_gimmicklanternbridge7_1857_0_0, &direction_gimmicklanternbridge7_1857_0_0, &direction_gimmicklanternbridge7_1857_0_0, &direction_gimmicklanternbridge7_1857_0_0, &direction_gimmicklanternbridge7_1857_0_0, &direction_gimmicklanternbridge7_1857_0_0, &direction_gimmicklanternbridge7_1857_0_0, &direction_gimmicklanternbridge7_1857_0_0, &direction_gimmicklanternbridge7_1857_0_0, &direction_gimmicklanternbridge7_1857_0_0};
static Animation * anim_array_gimmicklanternbridge7_1857[1] = {&anim_gimmicklanternbridge7_1857_0};
static Animations anim_gimmicklanternbridge7_1857 = {1, &anim_array_gimmicklanternbridge7_1857[0]};
static bool anim_gimmicklanternbridge7_1857_initialized;
class GimmickLanternBridge7_1857 : public Active
{
public:
    GimmickLanternBridge7_1857(int x, int y) : Active(x, y, GimmickLanternBridge7_1857_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_LanternBridge 7", 23);
#endif
        this->animations = &anim_gimmicklanternbridge7_1857;
        if (!anim_gimmicklanternbridge7_1857_initialized) {
            anim_gimmicklanternbridge7_1857_initialized = true;
            images_gimmicklanternbridge7_1857_0_0[0] = get_internal_image(8368);
            images_gimmicklanternbridge7_1857_0_1[0] = get_internal_image(8367);
            images_gimmicklanternbridge7_1857_0_2[0] = get_internal_image(8370);
            images_gimmicklanternbridge7_1857_0_3[0] = get_internal_image(8371);
            images_gimmicklanternbridge7_1857_0_4[0] = get_internal_image(8423);
            images_gimmicklanternbridge7_1857_0_5[0] = get_internal_image(8424);
            images_gimmicklanternbridge7_1857_0_6[0] = get_internal_image(8425);
            images_gimmicklanternbridge7_1857_0_7[0] = get_internal_image(8426);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_gimmicklanternbridge7_1857(int x, int y)
{
    return new (Active::pool.create()) GimmickLanternBridge7_1857(x, y);
}
static Image* images_gimmicklanternbridge8_1858_0_0[1];
static Direction direction_gimmicklanternbridge8_1858_0_0 = {0, 50, 50, 0, 1, images_gimmicklanternbridge8_1858_0_0, 1};
static Image* images_gimmicklanternbridge8_1858_0_1[1];
static Direction direction_gimmicklanternbridge8_1858_0_1 = {1, 50, 50, 0, 1, images_gimmicklanternbridge8_1858_0_1, 1};
static Image* images_gimmicklanternbridge8_1858_0_2[1];
static Direction direction_gimmicklanternbridge8_1858_0_2 = {2, 50, 50, 0, 1, images_gimmicklanternbridge8_1858_0_2, 1};
static Image* images_gimmicklanternbridge8_1858_0_3[1];
static Direction direction_gimmicklanternbridge8_1858_0_3 = {3, 50, 50, 0, 1, images_gimmicklanternbridge8_1858_0_3, 1};
static Image* images_gimmicklanternbridge8_1858_0_4[1];
static Direction direction_gimmicklanternbridge8_1858_0_4 = {4, 50, 50, 0, 1, images_gimmicklanternbridge8_1858_0_4, 1};
static Image* images_gimmicklanternbridge8_1858_0_5[1];
static Direction direction_gimmicklanternbridge8_1858_0_5 = {5, 50, 50, 0, 1, images_gimmicklanternbridge8_1858_0_5, 1};
static Image* images_gimmicklanternbridge8_1858_0_6[1];
static Direction direction_gimmicklanternbridge8_1858_0_6 = {6, 50, 50, 0, 1, images_gimmicklanternbridge8_1858_0_6, 1};
static Image* images_gimmicklanternbridge8_1858_0_7[1];
static Direction direction_gimmicklanternbridge8_1858_0_7 = {7, 50, 50, 0, 1, images_gimmicklanternbridge8_1858_0_7, 1};
static Animation anim_gimmicklanternbridge8_1858_0 = {&direction_gimmicklanternbridge8_1858_0_0, &direction_gimmicklanternbridge8_1858_0_1, &direction_gimmicklanternbridge8_1858_0_2, &direction_gimmicklanternbridge8_1858_0_3, &direction_gimmicklanternbridge8_1858_0_4, &direction_gimmicklanternbridge8_1858_0_5, &direction_gimmicklanternbridge8_1858_0_6, &direction_gimmicklanternbridge8_1858_0_7, &direction_gimmicklanternbridge8_1858_0_7, &direction_gimmicklanternbridge8_1858_0_7, &direction_gimmicklanternbridge8_1858_0_7, &direction_gimmicklanternbridge8_1858_0_7, &direction_gimmicklanternbridge8_1858_0_7, &direction_gimmicklanternbridge8_1858_0_7, &direction_gimmicklanternbridge8_1858_0_7, &direction_gimmicklanternbridge8_1858_0_7, &direction_gimmicklanternbridge8_1858_0_7, &direction_gimmicklanternbridge8_1858_0_7, &direction_gimmicklanternbridge8_1858_0_7, &direction_gimmicklanternbridge8_1858_0_7, &direction_gimmicklanternbridge8_1858_0_0, &direction_gimmicklanternbridge8_1858_0_0, &direction_gimmicklanternbridge8_1858_0_0, &direction_gimmicklanternbridge8_1858_0_0, &direction_gimmicklanternbridge8_1858_0_0, &direction_gimmicklanternbridge8_1858_0_0, &direction_gimmicklanternbridge8_1858_0_0, &direction_gimmicklanternbridge8_1858_0_0, &direction_gimmicklanternbridge8_1858_0_0, &direction_gimmicklanternbridge8_1858_0_0, &direction_gimmicklanternbridge8_1858_0_0, &direction_gimmicklanternbridge8_1858_0_0};
static Animation * anim_array_gimmicklanternbridge8_1858[1] = {&anim_gimmicklanternbridge8_1858_0};
static Animations anim_gimmicklanternbridge8_1858 = {1, &anim_array_gimmicklanternbridge8_1858[0]};
static bool anim_gimmicklanternbridge8_1858_initialized;
class GimmickLanternBridge8_1858 : public Active
{
public:
    GimmickLanternBridge8_1858(int x, int y) : Active(x, y, GimmickLanternBridge8_1858_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_LanternBridge 8", 23);
#endif
        this->animations = &anim_gimmicklanternbridge8_1858;
        if (!anim_gimmicklanternbridge8_1858_initialized) {
            anim_gimmicklanternbridge8_1858_initialized = true;
            images_gimmicklanternbridge8_1858_0_0[0] = get_internal_image(8368);
            images_gimmicklanternbridge8_1858_0_1[0] = get_internal_image(8367);
            images_gimmicklanternbridge8_1858_0_2[0] = get_internal_image(8370);
            images_gimmicklanternbridge8_1858_0_3[0] = get_internal_image(8371);
            images_gimmicklanternbridge8_1858_0_4[0] = get_internal_image(8423);
            images_gimmicklanternbridge8_1858_0_5[0] = get_internal_image(8424);
            images_gimmicklanternbridge8_1858_0_6[0] = get_internal_image(8425);
            images_gimmicklanternbridge8_1858_0_7[0] = get_internal_image(8426);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_gimmicklanternbridge8_1858(int x, int y)
{
    return new (Active::pool.create()) GimmickLanternBridge8_1858(x, y);
}
static Image* images_goldplatform1_1859_0_0[1];
static Direction direction_goldplatform1_1859_0_0 = {0, 50, 50, 0, 1, images_goldplatform1_1859_0_0, 1};
static Animation anim_goldplatform1_1859_0 = {&direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, NULL, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0, &direction_goldplatform1_1859_0_0};
static Animation * anim_array_goldplatform1_1859[1] = {&anim_goldplatform1_1859_0};
static Animations anim_goldplatform1_1859 = {1, &anim_array_goldplatform1_1859[0]};
static bool anim_goldplatform1_1859_initialized;
class GoldPlatform1_1859 : public Active
{
public:
    GoldPlatform1_1859(int x, int y) : Active(x, y, GoldPlatform1_1859_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gold platform 1", 15);
#endif
        this->animations = &anim_goldplatform1_1859;
        if (!anim_goldplatform1_1859_initialized) {
            anim_goldplatform1_1859_initialized = true;
            images_goldplatform1_1859_0_0[0] = get_internal_image(6323);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_goldplatform1_1859(int x, int y)
{
    return new (Active::pool.create()) GoldPlatform1_1859(x, y);
}
static Image* images_goldplatform2_1860_0_0[1];
static Direction direction_goldplatform2_1860_0_0 = {0, 50, 50, 0, 1, images_goldplatform2_1860_0_0, 1};
static Animation anim_goldplatform2_1860_0 = {&direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, NULL, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0, &direction_goldplatform2_1860_0_0};
static Animation * anim_array_goldplatform2_1860[1] = {&anim_goldplatform2_1860_0};
static Animations anim_goldplatform2_1860 = {1, &anim_array_goldplatform2_1860[0]};
static bool anim_goldplatform2_1860_initialized;
class GoldPlatform2_1860 : public Active
{
public:
    GoldPlatform2_1860(int x, int y) : Active(x, y, GoldPlatform2_1860_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gold platform 2", 15);
#endif
        this->animations = &anim_goldplatform2_1860;
        if (!anim_goldplatform2_1860_initialized) {
            anim_goldplatform2_1860_initialized = true;
            images_goldplatform2_1860_0_0[0] = get_internal_image(3067);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_goldplatform2_1860(int x, int y)
{
    return new (Active::pool.create()) GoldPlatform2_1860(x, y);
}
static Image* images_goldplatform3_1861_0_0[1];
static Direction direction_goldplatform3_1861_0_0 = {0, 50, 50, 0, 1, images_goldplatform3_1861_0_0, 1};
static Animation anim_goldplatform3_1861_0 = {&direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, NULL, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0, &direction_goldplatform3_1861_0_0};
static Animation * anim_array_goldplatform3_1861[1] = {&anim_goldplatform3_1861_0};
static Animations anim_goldplatform3_1861 = {1, &anim_array_goldplatform3_1861[0]};
static bool anim_goldplatform3_1861_initialized;
class GoldPlatform3_1861 : public Active
{
public:
    GoldPlatform3_1861(int x, int y) : Active(x, y, GoldPlatform3_1861_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gold platform 3", 15);
#endif
        this->animations = &anim_goldplatform3_1861;
        if (!anim_goldplatform3_1861_initialized) {
            anim_goldplatform3_1861_initialized = true;
            images_goldplatform3_1861_0_0[0] = get_internal_image(6408);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_goldplatform3_1861(int x, int y)
{
    return new (Active::pool.create()) GoldPlatform3_1861(x, y);
}
static Image* images_signyield_1862_0_0[16];
static Direction direction_signyield_1862_0_0 = {0, 0, 0, 0, -1, images_signyield_1862_0_0, 16};
static Animation anim_signyield_1862_0 = {&direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, NULL, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0, &direction_signyield_1862_0_0};
static Animation * anim_array_signyield_1862[1] = {&anim_signyield_1862_0};
static Animations anim_signyield_1862 = {1, &anim_array_signyield_1862[0]};
static bool anim_signyield_1862_initialized;
class SignYield_1862 : public Active
{
public:
    SignYield_1862(int x, int y) : Active(x, y, SignYield_1862_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Sign_Yield", 10);
#endif
        this->animations = &anim_signyield_1862;
        if (!anim_signyield_1862_initialized) {
            anim_signyield_1862_initialized = true;
            images_signyield_1862_0_0[0] = get_internal_image(4307);
            images_signyield_1862_0_0[1] = get_internal_image(4323);
            images_signyield_1862_0_0[2] = get_internal_image(4324);
            images_signyield_1862_0_0[3] = get_internal_image(4325);
            images_signyield_1862_0_0[4] = get_internal_image(4326);
            images_signyield_1862_0_0[5] = get_internal_image(4327);
            images_signyield_1862_0_0[6] = get_internal_image(4328);
            images_signyield_1862_0_0[7] = get_internal_image(4329);
            images_signyield_1862_0_0[8] = get_internal_image(4330);
            images_signyield_1862_0_0[9] = get_internal_image(4331);
            images_signyield_1862_0_0[10] = get_internal_image(4332);
            images_signyield_1862_0_0[11] = get_internal_image(4333);
            images_signyield_1862_0_0[12] = get_internal_image(4334);
            images_signyield_1862_0_0[13] = get_internal_image(4335);
            images_signyield_1862_0_0[14] = get_internal_image(4336);
            images_signyield_1862_0_0[15] = get_internal_image(4337);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_signyield_1862(int x, int y)
{
    return new (Active::pool.create()) SignYield_1862(x, y);
}
static Image* images_flag_1863_0_0[5];
static Direction direction_flag_1863_0_0 = {0, 15, 15, 0, -1, images_flag_1863_0_0, 5};
static Animation anim_flag_1863_0 = {&direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, NULL, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0, &direction_flag_1863_0_0};
static Animation * anim_array_flag_1863[1] = {&anim_flag_1863_0};
static Animations anim_flag_1863 = {1, &anim_array_flag_1863[0]};
static bool anim_flag_1863_initialized;
class Flag_1863 : public Active
{
public:
    Flag_1863(int x, int y) : Active(x, y, Flag_1863_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Flag", 4);
#endif
        this->animations = &anim_flag_1863;
        if (!anim_flag_1863_initialized) {
            anim_flag_1863_initialized = true;
            images_flag_1863_0_0[0] = get_internal_image(6398);
            images_flag_1863_0_0[1] = get_internal_image(6393);
            images_flag_1863_0_0[2] = get_internal_image(6394);
            images_flag_1863_0_0[3] = get_internal_image(6395);
            images_flag_1863_0_0[4] = get_internal_image(6397);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_flag_1863(int x, int y)
{
    return new (Active::pool.create()) Flag_1863(x, y);
}
static Image* images_gimmickclothesline2_1864_0_0[1];
static Direction direction_gimmickclothesline2_1864_0_0 = {0, 50, 50, 0, 1, images_gimmickclothesline2_1864_0_0, 1};
static Animation anim_gimmickclothesline2_1864_0 = {&direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, NULL, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0, &direction_gimmickclothesline2_1864_0_0};
static Animation * anim_array_gimmickclothesline2_1864[1] = {&anim_gimmickclothesline2_1864_0};
static Animations anim_gimmickclothesline2_1864 = {1, &anim_array_gimmickclothesline2_1864[0]};
static bool anim_gimmickclothesline2_1864_initialized;
class GimmickClothesline2_1864 : public Active
{
public:
    GimmickClothesline2_1864(int x, int y) : Active(x, y, GimmickClothesline2_1864_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Clothesline 2", 21);
#endif
        set_visible(false);
        this->animations = &anim_gimmickclothesline2_1864;
        if (!anim_gimmickclothesline2_1864_initialized) {
            anim_gimmickclothesline2_1864_initialized = true;
            images_gimmickclothesline2_1864_0_0[0] = get_internal_image(6373);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickclothesline2_1864(int x, int y)
{
    return new (Active::pool.create()) GimmickClothesline2_1864(x, y);
}
static Image* images_gimmickhanginglongsensor2_1865_0_0[1];
static Direction direction_gimmickhanginglongsensor2_1865_0_0 = {0, 50, 50, 0, 1, images_gimmickhanginglongsensor2_1865_0_0, 1};
static Animation anim_gimmickhanginglongsensor2_1865_0 = {&direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, NULL, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0, &direction_gimmickhanginglongsensor2_1865_0_0};
static Animation * anim_array_gimmickhanginglongsensor2_1865[1] = {&anim_gimmickhanginglongsensor2_1865_0};
static Animations anim_gimmickhanginglongsensor2_1865 = {1, &anim_array_gimmickhanginglongsensor2_1865[0]};
static bool anim_gimmickhanginglongsensor2_1865_initialized;
class GimmickHangingLongSensor2_1865 : public Active
{
public:
    GimmickHangingLongSensor2_1865(int x, int y) : Active(x, y, GimmickHangingLongSensor2_1865_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingLong_Sensor 2", 28);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhanginglongsensor2_1865;
        if (!anim_gimmickhanginglongsensor2_1865_initialized) {
            anim_gimmickhanginglongsensor2_1865_initialized = true;
            images_gimmickhanginglongsensor2_1865_0_0[0] = get_internal_image(6334);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickhanginglongsensor2_1865(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingLongSensor2_1865(x, y);
}
static Image* images_layer0loop_1866_0_0[1];
static Direction direction_layer0loop_1866_0_0 = {0, 50, 50, 0, 1, images_layer0loop_1866_0_0, 1};
static Animation anim_layer0loop_1866_0 = {&direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, NULL, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0, &direction_layer0loop_1866_0_0};
static Animation * anim_array_layer0loop_1866[1] = {&anim_layer0loop_1866_0};
static Animations anim_layer0loop_1866 = {1, &anim_array_layer0loop_1866[0]};
static bool anim_layer0loop_1866_initialized;
class Layer0Loop_1866 : public Active
{
public:
    Layer0Loop_1866(int x, int y) : Active(x, y, Layer0Loop_1866_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Layer0_Loop", 11);
#endif
        this->animations = &anim_layer0loop_1866;
        if (!anim_layer0loop_1866_initialized) {
            anim_layer0loop_1866_initialized = true;
            images_layer0loop_1866_0_0[0] = get_internal_image(6452);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer0loop_1866(int x, int y)
{
    return new (Active::pool.create()) Layer0Loop_1866(x, y);
}
static Image* images_layer0loop2_1867_0_0[1];
static Direction direction_layer0loop2_1867_0_0 = {0, 50, 50, 0, 1, images_layer0loop2_1867_0_0, 1};
static Animation anim_layer0loop2_1867_0 = {&direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, NULL, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0, &direction_layer0loop2_1867_0_0};
static Animation * anim_array_layer0loop2_1867[1] = {&anim_layer0loop2_1867_0};
static Animations anim_layer0loop2_1867 = {1, &anim_array_layer0loop2_1867[0]};
static bool anim_layer0loop2_1867_initialized;
class Layer0Loop2_1867 : public Active
{
public:
    Layer0Loop2_1867(int x, int y) : Active(x, y, Layer0Loop2_1867_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Layer0_Loop 2", 13);
#endif
        this->animations = &anim_layer0loop2_1867;
        if (!anim_layer0loop2_1867_initialized) {
            anim_layer0loop2_1867_initialized = true;
            images_layer0loop2_1867_0_0[0] = get_internal_image(6447);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer0loop2_1867(int x, int y)
{
    return new (Active::pool.create()) Layer0Loop2_1867(x, y);
}
static Image* images_layer1loop2_1868_0_0[1];
static Direction direction_layer1loop2_1868_0_0 = {0, 50, 50, 0, 1, images_layer1loop2_1868_0_0, 1};
static Animation anim_layer1loop2_1868_0 = {&direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, NULL, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0, &direction_layer1loop2_1868_0_0};
static Animation * anim_array_layer1loop2_1868[1] = {&anim_layer1loop2_1868_0};
static Animations anim_layer1loop2_1868 = {1, &anim_array_layer1loop2_1868[0]};
static bool anim_layer1loop2_1868_initialized;
class Layer1Loop2_1868 : public Active
{
public:
    Layer1Loop2_1868(int x, int y) : Active(x, y, Layer1Loop2_1868_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Layer1_Loop 2", 13);
#endif
        this->animations = &anim_layer1loop2_1868;
        if (!anim_layer1loop2_1868_initialized) {
            anim_layer1loop2_1868_initialized = true;
            images_layer1loop2_1868_0_0[0] = get_internal_image(6445);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer1loop2_1868(int x, int y)
{
    return new (Active::pool.create()) Layer1Loop2_1868(x, y);
}
static Image* images_layer1loop_1869_0_0[1];
static Direction direction_layer1loop_1869_0_0 = {0, 50, 50, 0, 1, images_layer1loop_1869_0_0, 1};
static Animation anim_layer1loop_1869_0 = {&direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, NULL, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0, &direction_layer1loop_1869_0_0};
static Animation * anim_array_layer1loop_1869[1] = {&anim_layer1loop_1869_0};
static Animations anim_layer1loop_1869 = {1, &anim_array_layer1loop_1869[0]};
static bool anim_layer1loop_1869_initialized;
class Layer1Loop_1869 : public Active
{
public:
    Layer1Loop_1869(int x, int y) : Active(x, y, Layer1Loop_1869_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Layer1_Loop", 11);
#endif
        this->animations = &anim_layer1loop_1869;
        if (!anim_layer1loop_1869_initialized) {
            anim_layer1loop_1869_initialized = true;
            images_layer1loop_1869_0_0[0] = get_internal_image(6438);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer1loop_1869(int x, int y)
{
    return new (Active::pool.create()) Layer1Loop_1869(x, y);
}
static Image* images_layer1loop3_1870_0_0[3];
static Direction direction_layer1loop3_1870_0_0 = {0, 0, 0, 0, 1, images_layer1loop3_1870_0_0, 3};
static Animation anim_layer1loop3_1870_0 = {&direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, NULL, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0, &direction_layer1loop3_1870_0_0};
static Animation * anim_array_layer1loop3_1870[1] = {&anim_layer1loop3_1870_0};
static Animations anim_layer1loop3_1870 = {1, &anim_array_layer1loop3_1870[0]};
static bool anim_layer1loop3_1870_initialized;
class Layer1Loop3_1870 : public Active
{
public:
    Layer1Loop3_1870(int x, int y) : Active(x, y, Layer1Loop3_1870_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Layer1_Loop 3", 13);
#endif
        this->animations = &anim_layer1loop3_1870;
        if (!anim_layer1loop3_1870_initialized) {
            anim_layer1loop3_1870_initialized = true;
            images_layer1loop3_1870_0_0[0] = get_internal_image(6396);
            images_layer1loop3_1870_0_0[1] = get_internal_image(6454);
            images_layer1loop3_1870_0_0[2] = get_internal_image(6453);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer1loop3_1870(int x, int y)
{
    return new (Active::pool.create()) Layer1Loop3_1870(x, y);
}
static Image* images_gimmickboostblock_1871_0_0[1];
static Direction direction_gimmickboostblock_1871_0_0 = {0, 50, 50, 0, 1, images_gimmickboostblock_1871_0_0, 1};
static Animation anim_gimmickboostblock_1871_0 = {&direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, NULL, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0, &direction_gimmickboostblock_1871_0_0};
static Image* images_gimmickboostblock_1871_7_0[19];
static Direction direction_gimmickboostblock_1871_7_0 = {0, 100, 100, 0, 1, images_gimmickboostblock_1871_7_0, 19};
static Image* images_gimmickboostblock_1871_7_8[19];
static Direction direction_gimmickboostblock_1871_7_8 = {8, 100, 100, 0, 1, images_gimmickboostblock_1871_7_8, 19};
static Image* images_gimmickboostblock_1871_7_16[19];
static Direction direction_gimmickboostblock_1871_7_16 = {16, 100, 100, 0, 1, images_gimmickboostblock_1871_7_16, 19};
static Image* images_gimmickboostblock_1871_7_24[19];
static Direction direction_gimmickboostblock_1871_7_24 = {24, 100, 100, 0, 1, images_gimmickboostblock_1871_7_24, 19};
static Animation anim_gimmickboostblock_1871_7 = {&direction_gimmickboostblock_1871_7_0, &direction_gimmickboostblock_1871_7_0, &direction_gimmickboostblock_1871_7_0, &direction_gimmickboostblock_1871_7_0, NULL, &direction_gimmickboostblock_1871_7_8, &direction_gimmickboostblock_1871_7_8, &direction_gimmickboostblock_1871_7_8, &direction_gimmickboostblock_1871_7_8, &direction_gimmickboostblock_1871_7_8, &direction_gimmickboostblock_1871_7_8, &direction_gimmickboostblock_1871_7_8, NULL, &direction_gimmickboostblock_1871_7_16, &direction_gimmickboostblock_1871_7_16, &direction_gimmickboostblock_1871_7_16, &direction_gimmickboostblock_1871_7_16, &direction_gimmickboostblock_1871_7_16, &direction_gimmickboostblock_1871_7_16, &direction_gimmickboostblock_1871_7_16, NULL, &direction_gimmickboostblock_1871_7_24, &direction_gimmickboostblock_1871_7_24, &direction_gimmickboostblock_1871_7_24, &direction_gimmickboostblock_1871_7_24, &direction_gimmickboostblock_1871_7_24, &direction_gimmickboostblock_1871_7_24, &direction_gimmickboostblock_1871_7_24, NULL, &direction_gimmickboostblock_1871_7_0, &direction_gimmickboostblock_1871_7_0, &direction_gimmickboostblock_1871_7_0};
static Animation * anim_array_gimmickboostblock_1871[8] = {&anim_gimmickboostblock_1871_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_gimmickboostblock_1871_7};
static Animations anim_gimmickboostblock_1871 = {8, &anim_array_gimmickboostblock_1871[0]};
static bool anim_gimmickboostblock_1871_initialized;
class GimmickBoostBlock_1871 : public Active
{
public:
    GimmickBoostBlock_1871(int x, int y) : Active(x, y, GimmickBoostBlock_1871_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Gimmick_BoostBlock", 18);
#endif
        this->animations = &anim_gimmickboostblock_1871;
        if (!anim_gimmickboostblock_1871_initialized) {
            anim_gimmickboostblock_1871_initialized = true;
            images_gimmickboostblock_1871_0_0[0] = get_internal_image(6403);
            images_gimmickboostblock_1871_7_0[0] = get_internal_image(6403);
            images_gimmickboostblock_1871_7_0[1] = get_internal_image(6466);
            images_gimmickboostblock_1871_7_0[2] = get_internal_image(6466);
            images_gimmickboostblock_1871_7_0[3] = get_internal_image(6459);
            images_gimmickboostblock_1871_7_0[4] = get_internal_image(6459);
            images_gimmickboostblock_1871_7_0[5] = get_internal_image(6465);
            images_gimmickboostblock_1871_7_0[6] = get_internal_image(6467);
            images_gimmickboostblock_1871_7_0[7] = get_internal_image(6470);
            images_gimmickboostblock_1871_7_0[8] = get_internal_image(6469);
            images_gimmickboostblock_1871_7_0[9] = get_internal_image(6471);
            images_gimmickboostblock_1871_7_0[10] = get_internal_image(6461);
            images_gimmickboostblock_1871_7_0[11] = get_internal_image(6462);
            images_gimmickboostblock_1871_7_0[12] = get_internal_image(6463);
            images_gimmickboostblock_1871_7_0[13] = get_internal_image(6464);
            images_gimmickboostblock_1871_7_0[14] = get_internal_image(6465);
            images_gimmickboostblock_1871_7_0[15] = get_internal_image(6459);
            images_gimmickboostblock_1871_7_0[16] = get_internal_image(6459);
            images_gimmickboostblock_1871_7_0[17] = get_internal_image(6466);
            images_gimmickboostblock_1871_7_0[18] = get_internal_image(6466);
            images_gimmickboostblock_1871_7_8[0] = get_internal_image(6403);
            images_gimmickboostblock_1871_7_8[1] = get_internal_image(6468);
            images_gimmickboostblock_1871_7_8[2] = get_internal_image(6468);
            images_gimmickboostblock_1871_7_8[3] = get_internal_image(6460);
            images_gimmickboostblock_1871_7_8[4] = get_internal_image(6460);
            images_gimmickboostblock_1871_7_8[5] = get_internal_image(6502);
            images_gimmickboostblock_1871_7_8[6] = get_internal_image(6506);
            images_gimmickboostblock_1871_7_8[7] = get_internal_image(6472);
            images_gimmickboostblock_1871_7_8[8] = get_internal_image(6493);
            images_gimmickboostblock_1871_7_8[9] = get_internal_image(6494);
            images_gimmickboostblock_1871_7_8[10] = get_internal_image(6495);
            images_gimmickboostblock_1871_7_8[11] = get_internal_image(6497);
            images_gimmickboostblock_1871_7_8[12] = get_internal_image(6499);
            images_gimmickboostblock_1871_7_8[13] = get_internal_image(6501);
            images_gimmickboostblock_1871_7_8[14] = get_internal_image(6502);
            images_gimmickboostblock_1871_7_8[15] = get_internal_image(6460);
            images_gimmickboostblock_1871_7_8[16] = get_internal_image(6460);
            images_gimmickboostblock_1871_7_8[17] = get_internal_image(6468);
            images_gimmickboostblock_1871_7_8[18] = get_internal_image(6468);
            images_gimmickboostblock_1871_7_16[0] = get_internal_image(6403);
            images_gimmickboostblock_1871_7_16[1] = get_internal_image(6505);
            images_gimmickboostblock_1871_7_16[2] = get_internal_image(6505);
            images_gimmickboostblock_1871_7_16[3] = get_internal_image(6504);
            images_gimmickboostblock_1871_7_16[4] = get_internal_image(6504);
            images_gimmickboostblock_1871_7_16[5] = get_internal_image(6525);
            images_gimmickboostblock_1871_7_16[6] = get_internal_image(6529);
            images_gimmickboostblock_1871_7_16[7] = get_internal_image(6507);
            images_gimmickboostblock_1871_7_16[8] = get_internal_image(6508);
            images_gimmickboostblock_1871_7_16[9] = get_internal_image(6510);
            images_gimmickboostblock_1871_7_16[10] = get_internal_image(6520);
            images_gimmickboostblock_1871_7_16[11] = get_internal_image(6521);
            images_gimmickboostblock_1871_7_16[12] = get_internal_image(6523);
            images_gimmickboostblock_1871_7_16[13] = get_internal_image(6524);
            images_gimmickboostblock_1871_7_16[14] = get_internal_image(6525);
            images_gimmickboostblock_1871_7_16[15] = get_internal_image(6504);
            images_gimmickboostblock_1871_7_16[16] = get_internal_image(6504);
            images_gimmickboostblock_1871_7_16[17] = get_internal_image(6505);
            images_gimmickboostblock_1871_7_16[18] = get_internal_image(6505);
            images_gimmickboostblock_1871_7_24[0] = get_internal_image(6403);
            images_gimmickboostblock_1871_7_24[1] = get_internal_image(6530);
            images_gimmickboostblock_1871_7_24[2] = get_internal_image(6530);
            images_gimmickboostblock_1871_7_24[3] = get_internal_image(6442);
            images_gimmickboostblock_1871_7_24[4] = get_internal_image(6442);
            images_gimmickboostblock_1871_7_24[5] = get_internal_image(6558);
            images_gimmickboostblock_1871_7_24[6] = get_internal_image(6561);
            images_gimmickboostblock_1871_7_24[7] = get_internal_image(6455);
            images_gimmickboostblock_1871_7_24[8] = get_internal_image(6531);
            images_gimmickboostblock_1871_7_24[9] = get_internal_image(6532);
            images_gimmickboostblock_1871_7_24[10] = get_internal_image(6533);
            images_gimmickboostblock_1871_7_24[11] = get_internal_image(6534);
            images_gimmickboostblock_1871_7_24[12] = get_internal_image(6535);
            images_gimmickboostblock_1871_7_24[13] = get_internal_image(6556);
            images_gimmickboostblock_1871_7_24[14] = get_internal_image(6558);
            images_gimmickboostblock_1871_7_24[15] = get_internal_image(6442);
            images_gimmickboostblock_1871_7_24[16] = get_internal_image(6442);
            images_gimmickboostblock_1871_7_24[17] = get_internal_image(6530);
            images_gimmickboostblock_1871_7_24[18] = get_internal_image(6530);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 99);
        alterables->values.set(4, -5);
    }
};
FrameObject * create_gimmickboostblock_1871(int x, int y)
{
    return new (Active::pool.create()) GimmickBoostBlock_1871(x, y);
}
static Image* images_breakablewall_1872_0_0[1];
static Direction direction_breakablewall_1872_0_0 = {0, 50, 50, 0, 1, images_breakablewall_1872_0_0, 1};
static Animation anim_breakablewall_1872_0 = {&direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, NULL, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0, &direction_breakablewall_1872_0_0};
static Animation * anim_array_breakablewall_1872[1] = {&anim_breakablewall_1872_0};
static Animations anim_breakablewall_1872 = {1, &anim_array_breakablewall_1872[0]};
static bool anim_breakablewall_1872_initialized;
class BreakableWall_1872 : public Active
{
public:
    BreakableWall_1872(int x, int y) : Active(x, y, BreakableWall_1872_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableWall", 13);
#endif
        this->animations = &anim_breakablewall_1872;
        if (!anim_breakablewall_1872_initialized) {
            anim_breakablewall_1872_initialized = true;
            images_breakablewall_1872_0_0[0] = get_internal_image(3013);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakablewall_1872(int x, int y)
{
    return new (Active::pool.create()) BreakableWall_1872(x, y);
}
static Image* images_gimmickboostblockturn_1873_0_0[1];
static Direction direction_gimmickboostblockturn_1873_0_0 = {0, 50, 50, 0, 1, images_gimmickboostblockturn_1873_0_0, 1};
static Animation anim_gimmickboostblockturn_1873_0 = {&direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, NULL, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0, &direction_gimmickboostblockturn_1873_0_0};
static Animation * anim_array_gimmickboostblockturn_1873[1] = {&anim_gimmickboostblockturn_1873_0};
static Animations anim_gimmickboostblockturn_1873 = {1, &anim_array_gimmickboostblockturn_1873[0]};
static bool anim_gimmickboostblockturn_1873_initialized;
class GimmickBoostBlockTurn_1873 : public Active
{
public:
    GimmickBoostBlockTurn_1873(int x, int y) : Active(x, y, GimmickBoostBlockTurn_1873_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BoostBlockTurn", 22);
#endif
        set_visible(false);
        this->animations = &anim_gimmickboostblockturn_1873;
        if (!anim_gimmickboostblockturn_1873_initialized) {
            anim_gimmickboostblockturn_1873_initialized = true;
            images_gimmickboostblockturn_1873_0_0[0] = get_internal_image(6440);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickboostblockturn_1873(int x, int y)
{
    return new (Active::pool.create()) GimmickBoostBlockTurn_1873(x, y);
}
static Image* images_gimmickboostblockflame_1874_0_0[3];
static Direction direction_gimmickboostblockflame_1874_0_0 = {0, 50, 50, 0, -1, images_gimmickboostblockflame_1874_0_0, 3};
static Image* images_gimmickboostblockflame_1874_0_8[3];
static Direction direction_gimmickboostblockflame_1874_0_8 = {8, 50, 50, 0, -1, images_gimmickboostblockflame_1874_0_8, 3};
static Image* images_gimmickboostblockflame_1874_0_16[3];
static Direction direction_gimmickboostblockflame_1874_0_16 = {16, 50, 50, 0, -1, images_gimmickboostblockflame_1874_0_16, 3};
static Image* images_gimmickboostblockflame_1874_0_24[3];
static Direction direction_gimmickboostblockflame_1874_0_24 = {24, 50, 50, 0, -1, images_gimmickboostblockflame_1874_0_24, 3};
static Animation anim_gimmickboostblockflame_1874_0 = {&direction_gimmickboostblockflame_1874_0_0, &direction_gimmickboostblockflame_1874_0_0, &direction_gimmickboostblockflame_1874_0_0, &direction_gimmickboostblockflame_1874_0_0, NULL, &direction_gimmickboostblockflame_1874_0_8, &direction_gimmickboostblockflame_1874_0_8, &direction_gimmickboostblockflame_1874_0_8, &direction_gimmickboostblockflame_1874_0_8, &direction_gimmickboostblockflame_1874_0_8, &direction_gimmickboostblockflame_1874_0_8, &direction_gimmickboostblockflame_1874_0_8, NULL, &direction_gimmickboostblockflame_1874_0_16, &direction_gimmickboostblockflame_1874_0_16, &direction_gimmickboostblockflame_1874_0_16, &direction_gimmickboostblockflame_1874_0_16, &direction_gimmickboostblockflame_1874_0_16, &direction_gimmickboostblockflame_1874_0_16, &direction_gimmickboostblockflame_1874_0_16, NULL, &direction_gimmickboostblockflame_1874_0_24, &direction_gimmickboostblockflame_1874_0_24, &direction_gimmickboostblockflame_1874_0_24, &direction_gimmickboostblockflame_1874_0_24, &direction_gimmickboostblockflame_1874_0_24, &direction_gimmickboostblockflame_1874_0_24, &direction_gimmickboostblockflame_1874_0_24, NULL, &direction_gimmickboostblockflame_1874_0_0, &direction_gimmickboostblockflame_1874_0_0, &direction_gimmickboostblockflame_1874_0_0};
static Animation * anim_array_gimmickboostblockflame_1874[1] = {&anim_gimmickboostblockflame_1874_0};
static Animations anim_gimmickboostblockflame_1874 = {1, &anim_array_gimmickboostblockflame_1874[0]};
static bool anim_gimmickboostblockflame_1874_initialized;
class GimmickBoostBlockFlame_1874 : public Active
{
public:
    GimmickBoostBlockFlame_1874(int x, int y) : Active(x, y, GimmickBoostBlockFlame_1874_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BoostBlockFlame", 23);
#endif
        set_visible(false);
        this->animations = &anim_gimmickboostblockflame_1874;
        if (!anim_gimmickboostblockflame_1874_initialized) {
            anim_gimmickboostblockflame_1874_initialized = true;
            images_gimmickboostblockflame_1874_0_0[0] = get_internal_image(6451);
            images_gimmickboostblockflame_1874_0_0[1] = get_internal_image(6450);
            images_gimmickboostblockflame_1874_0_0[2] = get_internal_image(6456);
            images_gimmickboostblockflame_1874_0_8[0] = get_internal_image(6527);
            images_gimmickboostblockflame_1874_0_8[1] = get_internal_image(6559);
            images_gimmickboostblockflame_1874_0_8[2] = get_internal_image(6562);
            images_gimmickboostblockflame_1874_0_16[0] = get_internal_image(6587);
            images_gimmickboostblockflame_1874_0_16[1] = get_internal_image(6588);
            images_gimmickboostblockflame_1874_0_16[2] = get_internal_image(6589);
            images_gimmickboostblockflame_1874_0_24[0] = get_internal_image(6590);
            images_gimmickboostblockflame_1874_0_24[1] = get_internal_image(6591);
            images_gimmickboostblockflame_1874_0_24[2] = get_internal_image(6592);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickboostblockflame_1874(int x, int y)
{
    return new (Active::pool.create()) GimmickBoostBlockFlame_1874(x, y);
}
static Image* images_enemycoilpiece1_1875_0_0[1];
static Direction direction_enemycoilpiece1_1875_0_0 = {0, 50, 50, 0, 1, images_enemycoilpiece1_1875_0_0, 1};
static Animation anim_enemycoilpiece1_1875_0 = {&direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, NULL, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0, &direction_enemycoilpiece1_1875_0_0};
static Animation * anim_array_enemycoilpiece1_1875[1] = {&anim_enemycoilpiece1_1875_0};
static Animations anim_enemycoilpiece1_1875 = {1, &anim_array_enemycoilpiece1_1875[0]};
static bool anim_enemycoilpiece1_1875_initialized;
class EnemyCoilPiece1_1875 : public Active
{
public:
    EnemyCoilPiece1_1875(int x, int y) : Active(x, y, EnemyCoilPiece1_1875_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_CoilPiece 1", 17);
#endif
        this->animations = &anim_enemycoilpiece1_1875;
        if (!anim_enemycoilpiece1_1875_initialized) {
            anim_enemycoilpiece1_1875_initialized = true;
            images_enemycoilpiece1_1875_0_0[0] = get_internal_image(892);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
    }
};
FrameObject * create_enemycoilpiece1_1875(int x, int y)
{
    return new (Active::pool.create()) EnemyCoilPiece1_1875(x, y);
}
static Image* images_enemycoilpiece3_1876_0_0[1];
static Direction direction_enemycoilpiece3_1876_0_0 = {0, 50, 50, 0, 1, images_enemycoilpiece3_1876_0_0, 1};
static Animation anim_enemycoilpiece3_1876_0 = {&direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, NULL, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0, &direction_enemycoilpiece3_1876_0_0};
static Animation * anim_array_enemycoilpiece3_1876[1] = {&anim_enemycoilpiece3_1876_0};
static Animations anim_enemycoilpiece3_1876 = {1, &anim_array_enemycoilpiece3_1876[0]};
static bool anim_enemycoilpiece3_1876_initialized;
class EnemyCoilPiece3_1876 : public Active
{
public:
    EnemyCoilPiece3_1876(int x, int y) : Active(x, y, EnemyCoilPiece3_1876_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_CoilPiece 3", 17);
#endif
        this->animations = &anim_enemycoilpiece3_1876;
        if (!anim_enemycoilpiece3_1876_initialized) {
            anim_enemycoilpiece3_1876_initialized = true;
            images_enemycoilpiece3_1876_0_0[0] = get_internal_image(894);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
    }
};
FrameObject * create_enemycoilpiece3_1876(int x, int y)
{
    return new (Active::pool.create()) EnemyCoilPiece3_1876(x, y);
}
static Image* images_enemycoilpiece2_1877_0_0[1];
static Direction direction_enemycoilpiece2_1877_0_0 = {0, 50, 50, 0, 1, images_enemycoilpiece2_1877_0_0, 1};
static Animation anim_enemycoilpiece2_1877_0 = {&direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, NULL, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0, &direction_enemycoilpiece2_1877_0_0};
static Animation * anim_array_enemycoilpiece2_1877[1] = {&anim_enemycoilpiece2_1877_0};
static Animations anim_enemycoilpiece2_1877 = {1, &anim_array_enemycoilpiece2_1877[0]};
static bool anim_enemycoilpiece2_1877_initialized;
class EnemyCoilPiece2_1877 : public Active
{
public:
    EnemyCoilPiece2_1877(int x, int y) : Active(x, y, EnemyCoilPiece2_1877_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_CoilPiece 2", 17);
#endif
        this->animations = &anim_enemycoilpiece2_1877;
        if (!anim_enemycoilpiece2_1877_initialized) {
            anim_enemycoilpiece2_1877_initialized = true;
            images_enemycoilpiece2_1877_0_0[0] = get_internal_image(963);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
    }
};
FrameObject * create_enemycoilpiece2_1877(int x, int y)
{
    return new (Active::pool.create()) EnemyCoilPiece2_1877(x, y);
}
static Image* images_enemycoilpiece4_1878_0_0[1];
static Direction direction_enemycoilpiece4_1878_0_0 = {0, 50, 50, 0, 1, images_enemycoilpiece4_1878_0_0, 1};
static Animation anim_enemycoilpiece4_1878_0 = {&direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, NULL, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0, &direction_enemycoilpiece4_1878_0_0};
static Animation * anim_array_enemycoilpiece4_1878[1] = {&anim_enemycoilpiece4_1878_0};
static Animations anim_enemycoilpiece4_1878 = {1, &anim_array_enemycoilpiece4_1878[0]};
static bool anim_enemycoilpiece4_1878_initialized;
class EnemyCoilPiece4_1878 : public Active
{
public:
    EnemyCoilPiece4_1878(int x, int y) : Active(x, y, EnemyCoilPiece4_1878_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_CoilPiece 4", 17);
#endif
        this->animations = &anim_enemycoilpiece4_1878;
        if (!anim_enemycoilpiece4_1878_initialized) {
            anim_enemycoilpiece4_1878_initialized = true;
            images_enemycoilpiece4_1878_0_0[0] = get_internal_image(895);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
    }
};
FrameObject * create_enemycoilpiece4_1878(int x, int y)
{
    return new (Active::pool.create()) EnemyCoilPiece4_1878(x, y);
}
static Image* images_enemycoil_1879_0_0[1];
static Direction direction_enemycoil_1879_0_0 = {0, 50, 50, 0, 1, images_enemycoil_1879_0_0, 1};
static Animation anim_enemycoil_1879_0 = {&direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, NULL, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0, &direction_enemycoil_1879_0_0};
static Animation * anim_array_enemycoil_1879[1] = {&anim_enemycoil_1879_0};
static Animations anim_enemycoil_1879 = {1, &anim_array_enemycoil_1879[0]};
static bool anim_enemycoil_1879_initialized;
class EnemyCoil_1879 : public Active
{
public:
    EnemyCoil_1879(int x, int y) : Active(x, y, EnemyCoil_1879_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Coil", 10);
#endif
        set_visible(false);
        this->animations = &anim_enemycoil_1879;
        if (!anim_enemycoil_1879_initialized) {
            anim_enemycoil_1879_initialized = true;
            images_enemycoil_1879_0_0[0] = get_internal_image(6292);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
        alterables->values.set(6, 1);
    }
};
FrameObject * create_enemycoil_1879(int x, int y)
{
    return new (Active::pool.create()) EnemyCoil_1879(x, y);
}
static Image* images_enemycoilflip_1880_0_0[1];
static Direction direction_enemycoilflip_1880_0_0 = {0, 50, 50, 0, 1, images_enemycoilflip_1880_0_0, 1};
static Animation anim_enemycoilflip_1880_0 = {&direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, NULL, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0, &direction_enemycoilflip_1880_0_0};
static Animation * anim_array_enemycoilflip_1880[1] = {&anim_enemycoilflip_1880_0};
static Animations anim_enemycoilflip_1880 = {1, &anim_array_enemycoilflip_1880[0]};
static bool anim_enemycoilflip_1880_initialized;
class EnemyCoilFlip_1880 : public Active
{
public:
    EnemyCoilFlip_1880(int x, int y) : Active(x, y, EnemyCoilFlip_1880_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_CoilFlip", 14);
#endif
        set_visible(false);
        this->animations = &anim_enemycoilflip_1880;
        if (!anim_enemycoilflip_1880_initialized) {
            anim_enemycoilflip_1880_initialized = true;
            images_enemycoilflip_1880_0_0[0] = get_internal_image(987);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemycoilflip_1880(int x, int y)
{
    return new (Active::pool.create()) EnemyCoilFlip_1880(x, y);
}
static Image* images_enemytrafficle1_1881_0_0[9];
static Direction direction_enemytrafficle1_1881_0_0 = {0, 0, 0, 0, 1, images_enemytrafficle1_1881_0_0, 9};
static Image* images_enemytrafficle1_1881_0_16[9];
static Direction direction_enemytrafficle1_1881_0_16 = {16, 0, 0, 0, 1, images_enemytrafficle1_1881_0_16, 9};
static Animation anim_enemytrafficle1_1881_0 = {&direction_enemytrafficle1_1881_0_0, &direction_enemytrafficle1_1881_0_0, &direction_enemytrafficle1_1881_0_0, &direction_enemytrafficle1_1881_0_0, &direction_enemytrafficle1_1881_0_0, &direction_enemytrafficle1_1881_0_0, &direction_enemytrafficle1_1881_0_0, &direction_enemytrafficle1_1881_0_0, NULL, &direction_enemytrafficle1_1881_0_16, &direction_enemytrafficle1_1881_0_16, &direction_enemytrafficle1_1881_0_16, &direction_enemytrafficle1_1881_0_16, &direction_enemytrafficle1_1881_0_16, &direction_enemytrafficle1_1881_0_16, &direction_enemytrafficle1_1881_0_16, &direction_enemytrafficle1_1881_0_16, &direction_enemytrafficle1_1881_0_16, &direction_enemytrafficle1_1881_0_16, &direction_enemytrafficle1_1881_0_16, &direction_enemytrafficle1_1881_0_16, &direction_enemytrafficle1_1881_0_16, &direction_enemytrafficle1_1881_0_16, &direction_enemytrafficle1_1881_0_16, NULL, &direction_enemytrafficle1_1881_0_0, &direction_enemytrafficle1_1881_0_0, &direction_enemytrafficle1_1881_0_0, &direction_enemytrafficle1_1881_0_0, &direction_enemytrafficle1_1881_0_0, &direction_enemytrafficle1_1881_0_0, &direction_enemytrafficle1_1881_0_0};
static Image* images_enemytrafficle1_1881_8_0[1];
static Direction direction_enemytrafficle1_1881_8_0 = {0, 50, 50, 0, -1, images_enemytrafficle1_1881_8_0, 1};
static Animation anim_enemytrafficle1_1881_8 = {&direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, NULL, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0, &direction_enemytrafficle1_1881_8_0};
static Animation * anim_array_enemytrafficle1_1881[9] = {&anim_enemytrafficle1_1881_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemytrafficle1_1881_8};
static Animations anim_enemytrafficle1_1881 = {9, &anim_array_enemytrafficle1_1881[0]};
static bool anim_enemytrafficle1_1881_initialized;
class EnemyTrafficle1_1881 : public Active
{
public:
    EnemyTrafficle1_1881(int x, int y) : Active(x, y, EnemyTrafficle1_1881_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Trafficle 1", 17);
#endif
        this->animations = &anim_enemytrafficle1_1881;
        if (!anim_enemytrafficle1_1881_initialized) {
            anim_enemytrafficle1_1881_initialized = true;
            images_enemytrafficle1_1881_0_0[0] = get_internal_image(6833);
            images_enemytrafficle1_1881_0_0[1] = get_internal_image(6867);
            images_enemytrafficle1_1881_0_0[2] = get_internal_image(6834);
            images_enemytrafficle1_1881_0_0[3] = get_internal_image(6865);
            images_enemytrafficle1_1881_0_0[4] = get_internal_image(6835);
            images_enemytrafficle1_1881_0_0[5] = get_internal_image(6863);
            images_enemytrafficle1_1881_0_0[6] = get_internal_image(6836);
            images_enemytrafficle1_1881_0_0[7] = get_internal_image(6869);
            images_enemytrafficle1_1881_0_0[8] = get_internal_image(6837);
            images_enemytrafficle1_1881_0_16[0] = get_internal_image(6840);
            images_enemytrafficle1_1881_0_16[1] = get_internal_image(6867);
            images_enemytrafficle1_1881_0_16[2] = get_internal_image(6834);
            images_enemytrafficle1_1881_0_16[3] = get_internal_image(6865);
            images_enemytrafficle1_1881_0_16[4] = get_internal_image(6835);
            images_enemytrafficle1_1881_0_16[5] = get_internal_image(6863);
            images_enemytrafficle1_1881_0_16[6] = get_internal_image(6836);
            images_enemytrafficle1_1881_0_16[7] = get_internal_image(6869);
            images_enemytrafficle1_1881_0_16[8] = get_internal_image(6864);
            images_enemytrafficle1_1881_8_0[0] = get_internal_image(6858);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(4, 1);
    }
};
FrameObject * create_enemytrafficle1_1881(int x, int y)
{
    return new (Active::pool.create()) EnemyTrafficle1_1881(x, y);
}
static Image* images_enemytrafficle2_1882_0_0[9];
static Direction direction_enemytrafficle2_1882_0_0 = {0, 0, 0, 0, 1, images_enemytrafficle2_1882_0_0, 9};
static Image* images_enemytrafficle2_1882_0_16[9];
static Direction direction_enemytrafficle2_1882_0_16 = {16, 0, 0, 0, 1, images_enemytrafficle2_1882_0_16, 9};
static Animation anim_enemytrafficle2_1882_0 = {&direction_enemytrafficle2_1882_0_0, &direction_enemytrafficle2_1882_0_0, &direction_enemytrafficle2_1882_0_0, &direction_enemytrafficle2_1882_0_0, &direction_enemytrafficle2_1882_0_0, &direction_enemytrafficle2_1882_0_0, &direction_enemytrafficle2_1882_0_0, &direction_enemytrafficle2_1882_0_0, NULL, &direction_enemytrafficle2_1882_0_16, &direction_enemytrafficle2_1882_0_16, &direction_enemytrafficle2_1882_0_16, &direction_enemytrafficle2_1882_0_16, &direction_enemytrafficle2_1882_0_16, &direction_enemytrafficle2_1882_0_16, &direction_enemytrafficle2_1882_0_16, &direction_enemytrafficle2_1882_0_16, &direction_enemytrafficle2_1882_0_16, &direction_enemytrafficle2_1882_0_16, &direction_enemytrafficle2_1882_0_16, &direction_enemytrafficle2_1882_0_16, &direction_enemytrafficle2_1882_0_16, &direction_enemytrafficle2_1882_0_16, &direction_enemytrafficle2_1882_0_16, NULL, &direction_enemytrafficle2_1882_0_0, &direction_enemytrafficle2_1882_0_0, &direction_enemytrafficle2_1882_0_0, &direction_enemytrafficle2_1882_0_0, &direction_enemytrafficle2_1882_0_0, &direction_enemytrafficle2_1882_0_0, &direction_enemytrafficle2_1882_0_0};
static Image* images_enemytrafficle2_1882_8_0[1];
static Direction direction_enemytrafficle2_1882_8_0 = {0, 50, 50, 0, -1, images_enemytrafficle2_1882_8_0, 1};
static Animation anim_enemytrafficle2_1882_8 = {&direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, NULL, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0, &direction_enemytrafficle2_1882_8_0};
static Animation * anim_array_enemytrafficle2_1882[9] = {&anim_enemytrafficle2_1882_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemytrafficle2_1882_8};
static Animations anim_enemytrafficle2_1882 = {9, &anim_array_enemytrafficle2_1882[0]};
static bool anim_enemytrafficle2_1882_initialized;
class EnemyTrafficle2_1882 : public Active
{
public:
    EnemyTrafficle2_1882(int x, int y) : Active(x, y, EnemyTrafficle2_1882_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Trafficle 2", 17);
#endif
        this->animations = &anim_enemytrafficle2_1882;
        if (!anim_enemytrafficle2_1882_initialized) {
            anim_enemytrafficle2_1882_initialized = true;
            images_enemytrafficle2_1882_0_0[0] = get_internal_image(6838);
            images_enemytrafficle2_1882_0_0[1] = get_internal_image(6880);
            images_enemytrafficle2_1882_0_0[2] = get_internal_image(6882);
            images_enemytrafficle2_1882_0_0[3] = get_internal_image(6866);
            images_enemytrafficle2_1882_0_0[4] = get_internal_image(6884);
            images_enemytrafficle2_1882_0_0[5] = get_internal_image(6883);
            images_enemytrafficle2_1882_0_0[6] = get_internal_image(6886);
            images_enemytrafficle2_1882_0_0[7] = get_internal_image(6887);
            images_enemytrafficle2_1882_0_0[8] = get_internal_image(6885);
            images_enemytrafficle2_1882_0_16[0] = get_internal_image(6888);
            images_enemytrafficle2_1882_0_16[1] = get_internal_image(6880);
            images_enemytrafficle2_1882_0_16[2] = get_internal_image(6882);
            images_enemytrafficle2_1882_0_16[3] = get_internal_image(6866);
            images_enemytrafficle2_1882_0_16[4] = get_internal_image(6884);
            images_enemytrafficle2_1882_0_16[5] = get_internal_image(6883);
            images_enemytrafficle2_1882_0_16[6] = get_internal_image(6886);
            images_enemytrafficle2_1882_0_16[7] = get_internal_image(6887);
            images_enemytrafficle2_1882_0_16[8] = get_internal_image(6889);
            images_enemytrafficle2_1882_8_0[0] = get_internal_image(6861);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(3, 7);
        alterables->values.set(4, 1);
    }
};
FrameObject * create_enemytrafficle2_1882(int x, int y)
{
    return new (Active::pool.create()) EnemyTrafficle2_1882(x, y);
}
static Image* images_enemytrafficle3_1883_0_0[9];
static Direction direction_enemytrafficle3_1883_0_0 = {0, 0, 0, 0, 1, images_enemytrafficle3_1883_0_0, 9};
static Image* images_enemytrafficle3_1883_0_16[9];
static Direction direction_enemytrafficle3_1883_0_16 = {16, 0, 0, 0, 1, images_enemytrafficle3_1883_0_16, 9};
static Animation anim_enemytrafficle3_1883_0 = {&direction_enemytrafficle3_1883_0_0, &direction_enemytrafficle3_1883_0_0, &direction_enemytrafficle3_1883_0_0, &direction_enemytrafficle3_1883_0_0, &direction_enemytrafficle3_1883_0_0, &direction_enemytrafficle3_1883_0_0, &direction_enemytrafficle3_1883_0_0, &direction_enemytrafficle3_1883_0_0, NULL, &direction_enemytrafficle3_1883_0_16, &direction_enemytrafficle3_1883_0_16, &direction_enemytrafficle3_1883_0_16, &direction_enemytrafficle3_1883_0_16, &direction_enemytrafficle3_1883_0_16, &direction_enemytrafficle3_1883_0_16, &direction_enemytrafficle3_1883_0_16, &direction_enemytrafficle3_1883_0_16, &direction_enemytrafficle3_1883_0_16, &direction_enemytrafficle3_1883_0_16, &direction_enemytrafficle3_1883_0_16, &direction_enemytrafficle3_1883_0_16, &direction_enemytrafficle3_1883_0_16, &direction_enemytrafficle3_1883_0_16, &direction_enemytrafficle3_1883_0_16, NULL, &direction_enemytrafficle3_1883_0_0, &direction_enemytrafficle3_1883_0_0, &direction_enemytrafficle3_1883_0_0, &direction_enemytrafficle3_1883_0_0, &direction_enemytrafficle3_1883_0_0, &direction_enemytrafficle3_1883_0_0, &direction_enemytrafficle3_1883_0_0};
static Image* images_enemytrafficle3_1883_8_0[1];
static Direction direction_enemytrafficle3_1883_8_0 = {0, 50, 50, 0, -1, images_enemytrafficle3_1883_8_0, 1};
static Animation anim_enemytrafficle3_1883_8 = {&direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, NULL, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0, &direction_enemytrafficle3_1883_8_0};
static Animation * anim_array_enemytrafficle3_1883[9] = {&anim_enemytrafficle3_1883_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemytrafficle3_1883_8};
static Animations anim_enemytrafficle3_1883 = {9, &anim_array_enemytrafficle3_1883[0]};
static bool anim_enemytrafficle3_1883_initialized;
class EnemyTrafficle3_1883 : public Active
{
public:
    EnemyTrafficle3_1883(int x, int y) : Active(x, y, EnemyTrafficle3_1883_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Trafficle 3", 17);
#endif
        this->animations = &anim_enemytrafficle3_1883;
        if (!anim_enemytrafficle3_1883_initialized) {
            anim_enemytrafficle3_1883_initialized = true;
            images_enemytrafficle3_1883_0_0[0] = get_internal_image(6839);
            images_enemytrafficle3_1883_0_0[1] = get_internal_image(6891);
            images_enemytrafficle3_1883_0_0[2] = get_internal_image(6892);
            images_enemytrafficle3_1883_0_0[3] = get_internal_image(6890);
            images_enemytrafficle3_1883_0_0[4] = get_internal_image(6894);
            images_enemytrafficle3_1883_0_0[5] = get_internal_image(6893);
            images_enemytrafficle3_1883_0_0[6] = get_internal_image(6896);
            images_enemytrafficle3_1883_0_0[7] = get_internal_image(6897);
            images_enemytrafficle3_1883_0_0[8] = get_internal_image(6895);
            images_enemytrafficle3_1883_0_16[0] = get_internal_image(6899);
            images_enemytrafficle3_1883_0_16[1] = get_internal_image(6891);
            images_enemytrafficle3_1883_0_16[2] = get_internal_image(6892);
            images_enemytrafficle3_1883_0_16[3] = get_internal_image(6890);
            images_enemytrafficle3_1883_0_16[4] = get_internal_image(6894);
            images_enemytrafficle3_1883_0_16[5] = get_internal_image(6893);
            images_enemytrafficle3_1883_0_16[6] = get_internal_image(6896);
            images_enemytrafficle3_1883_0_16[7] = get_internal_image(6897);
            images_enemytrafficle3_1883_0_16[8] = get_internal_image(6898);
            images_enemytrafficle3_1883_8_0[0] = get_internal_image(6862);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(3, 8);
        alterables->values.set(4, -1);
        alterables->values.set(5, 16);
    }
};
FrameObject * create_enemytrafficle3_1883(int x, int y)
{
    return new (Active::pool.create()) EnemyTrafficle3_1883(x, y);
}
static Image* images_breakablefloor1_1884_0_0[1];
static Direction direction_breakablefloor1_1884_0_0 = {0, 50, 50, 0, 1, images_breakablefloor1_1884_0_0, 1};
static Animation anim_breakablefloor1_1884_0 = {&direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, NULL, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0, &direction_breakablefloor1_1884_0_0};
static Animation * anim_array_breakablefloor1_1884[1] = {&anim_breakablefloor1_1884_0};
static Animations anim_breakablefloor1_1884 = {1, &anim_array_breakablefloor1_1884[0]};
static bool anim_breakablefloor1_1884_initialized;
class BreakableFloor1_1884 : public Active
{
public:
    BreakableFloor1_1884(int x, int y) : Active(x, y, BreakableFloor1_1884_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableFloor 1", 16);
#endif
        this->animations = &anim_breakablefloor1_1884;
        if (!anim_breakablefloor1_1884_initialized) {
            anim_breakablefloor1_1884_initialized = true;
            images_breakablefloor1_1884_0_0[0] = get_internal_image(3401);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablefloor1_1884(int x, int y)
{
    return new (Active::pool.create()) BreakableFloor1_1884(x, y);
}
static Image* images_breakablefloor2_1885_0_0[1];
static Direction direction_breakablefloor2_1885_0_0 = {0, 50, 50, 0, 1, images_breakablefloor2_1885_0_0, 1};
static Animation anim_breakablefloor2_1885_0 = {&direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, NULL, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0, &direction_breakablefloor2_1885_0_0};
static Animation * anim_array_breakablefloor2_1885[1] = {&anim_breakablefloor2_1885_0};
static Animations anim_breakablefloor2_1885 = {1, &anim_array_breakablefloor2_1885[0]};
static bool anim_breakablefloor2_1885_initialized;
class BreakableFloor2_1885 : public Active
{
public:
    BreakableFloor2_1885(int x, int y) : Active(x, y, BreakableFloor2_1885_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableFloor 2", 16);
#endif
        this->animations = &anim_breakablefloor2_1885;
        if (!anim_breakablefloor2_1885_initialized) {
            anim_breakablefloor2_1885_initialized = true;
            images_breakablefloor2_1885_0_0[0] = get_internal_image(3047);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablefloor2_1885(int x, int y)
{
    return new (Active::pool.create()) BreakableFloor2_1885(x, y);
}
static Image* images_minibossufoborder_1886_0_0[1];
static Direction direction_minibossufoborder_1886_0_0 = {0, 50, 50, 0, 1, images_minibossufoborder_1886_0_0, 1};
static Animation anim_minibossufoborder_1886_0 = {&direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, NULL, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0, &direction_minibossufoborder_1886_0_0};
static Animation * anim_array_minibossufoborder_1886[1] = {&anim_minibossufoborder_1886_0};
static Animations anim_minibossufoborder_1886 = {1, &anim_array_minibossufoborder_1886[0]};
static bool anim_minibossufoborder_1886_initialized;
class MinibossUFOBorder_1886 : public Active
{
public:
    MinibossUFOBorder_1886(int x, int y) : Active(x, y, MinibossUFOBorder_1886_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_UFOBorder", 18);
#endif
        set_visible(false);
        this->animations = &anim_minibossufoborder_1886;
        if (!anim_minibossufoborder_1886_initialized) {
            anim_minibossufoborder_1886_initialized = true;
            images_minibossufoborder_1886_0_0[0] = get_internal_image(1137);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossufoborder_1886(int x, int y)
{
    return new (Active::pool.create()) MinibossUFOBorder_1886(x, y);
}
static Image* images_minibossufo_1887_0_0[1];
static Direction direction_minibossufo_1887_0_0 = {0, 50, 50, 0, 1, images_minibossufo_1887_0_0, 1};
static Animation anim_minibossufo_1887_0 = {&direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, NULL, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0, &direction_minibossufo_1887_0_0};
static Image* images_minibossufo_1887_7_0[6];
static Direction direction_minibossufo_1887_7_0 = {0, 50, 50, 4, -1, images_minibossufo_1887_7_0, 6};
static Animation anim_minibossufo_1887_7 = {&direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, NULL, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0, &direction_minibossufo_1887_7_0};
static Image* images_minibossufo_1887_8_0[1];
static Direction direction_minibossufo_1887_8_0 = {0, 50, 50, 0, -1, images_minibossufo_1887_8_0, 1};
static Animation anim_minibossufo_1887_8 = {&direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, NULL, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0, &direction_minibossufo_1887_8_0};
static Animation * anim_array_minibossufo_1887[9] = {&anim_minibossufo_1887_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossufo_1887_7, &anim_minibossufo_1887_8};
static Animations anim_minibossufo_1887 = {9, &anim_array_minibossufo_1887[0]};
static bool anim_minibossufo_1887_initialized;
class MinibossUFO_1887 : public Active
{
public:
    MinibossUFO_1887(int x, int y) : Active(x, y, MinibossUFO_1887_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_UFO", 12);
#endif
        set_visible(false);
        this->animations = &anim_minibossufo_1887;
        if (!anim_minibossufo_1887_initialized) {
            anim_minibossufo_1887_initialized = true;
            images_minibossufo_1887_0_0[0] = get_internal_image(11145);
            images_minibossufo_1887_7_0[0] = get_internal_image(11148);
            images_minibossufo_1887_7_0[1] = get_internal_image(11148);
            images_minibossufo_1887_7_0[2] = get_internal_image(11148);
            images_minibossufo_1887_7_0[3] = get_internal_image(11148);
            images_minibossufo_1887_7_0[4] = get_internal_image(11148);
            images_minibossufo_1887_7_0[5] = get_internal_image(11149);
            images_minibossufo_1887_8_0[0] = get_internal_image(11150);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 200);
        alterables->values.set(3, -90);
    }
};
FrameObject * create_minibossufo_1887(int x, int y)
{
    return new (Active::pool.create()) MinibossUFO_1887(x, y);
}
static Image* images_minibossufo2_1888_0_0[3];
static Direction direction_minibossufo2_1888_0_0 = {0, 50, 50, 0, -1, images_minibossufo2_1888_0_0, 3};
static Animation anim_minibossufo2_1888_0 = {&direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, NULL, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0, &direction_minibossufo2_1888_0_0};
static Animation * anim_array_minibossufo2_1888[1] = {&anim_minibossufo2_1888_0};
static Animations anim_minibossufo2_1888 = {1, &anim_array_minibossufo2_1888[0]};
static bool anim_minibossufo2_1888_initialized;
class MinibossUFO2_1888 : public Active
{
public:
    MinibossUFO2_1888(int x, int y) : Active(x, y, MinibossUFO2_1888_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_UFO 2", 14);
#endif
        set_visible(false);
        this->animations = &anim_minibossufo2_1888;
        if (!anim_minibossufo2_1888_initialized) {
            anim_minibossufo2_1888_initialized = true;
            images_minibossufo2_1888_0_0[0] = get_internal_image(11154);
            images_minibossufo2_1888_0_0[1] = get_internal_image(11153);
            images_minibossufo2_1888_0_0[2] = get_internal_image(11155);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossufo2_1888(int x, int y)
{
    return new (Active::pool.create()) MinibossUFO2_1888(x, y);
}
static Image* images_levelferriswheel1_1889_0_0[1];
static Direction direction_levelferriswheel1_1889_0_0 = {0, 50, 50, 0, 1, images_levelferriswheel1_1889_0_0, 1};
static Animation anim_levelferriswheel1_1889_0 = {&direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, NULL, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0, &direction_levelferriswheel1_1889_0_0};
static Animation * anim_array_levelferriswheel1_1889[1] = {&anim_levelferriswheel1_1889_0};
static Animations anim_levelferriswheel1_1889 = {1, &anim_array_levelferriswheel1_1889[0]};
static bool anim_levelferriswheel1_1889_initialized;
class LevelFerrisWheel1_1889 : public Active
{
public:
    LevelFerrisWheel1_1889(int x, int y) : Active(x, y, LevelFerrisWheel1_1889_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_FerrisWheel 1", 19);
#endif
        this->animations = &anim_levelferriswheel1_1889;
        if (!anim_levelferriswheel1_1889_initialized) {
            anim_levelferriswheel1_1889_initialized = true;
            images_levelferriswheel1_1889_0_0[0] = get_internal_image(11053);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
        alterables->values.set(2, 128);
        alterables->values.set(5, 1);
        alterables->values.set(6, 128);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelferriswheel1_1889(int x, int y)
{
    return new (Active::pool.create()) LevelFerrisWheel1_1889(x, y);
}
static Image* images_levelferriswheel2_1890_0_0[1];
static Direction direction_levelferriswheel2_1890_0_0 = {0, 50, 50, 0, 1, images_levelferriswheel2_1890_0_0, 1};
static Animation anim_levelferriswheel2_1890_0 = {&direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, NULL, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0, &direction_levelferriswheel2_1890_0_0};
static Animation * anim_array_levelferriswheel2_1890[1] = {&anim_levelferriswheel2_1890_0};
static Animations anim_levelferriswheel2_1890 = {1, &anim_array_levelferriswheel2_1890[0]};
static bool anim_levelferriswheel2_1890_initialized;
class LevelFerrisWheel2_1890 : public Active
{
public:
    LevelFerrisWheel2_1890(int x, int y) : Active(x, y, LevelFerrisWheel2_1890_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_FerrisWheel 2", 19);
#endif
        this->animations = &anim_levelferriswheel2_1890;
        if (!anim_levelferriswheel2_1890_initialized) {
            anim_levelferriswheel2_1890_initialized = true;
            images_levelferriswheel2_1890_0_0[0] = get_internal_image(4340);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 90);
        alterables->values.set(1, 1);
        alterables->values.set(2, 128);
        alterables->values.set(4, 90);
        alterables->values.set(5, 1);
        alterables->values.set(6, 128);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelferriswheel2_1890(int x, int y)
{
    return new (Active::pool.create()) LevelFerrisWheel2_1890(x, y);
}
static Image* images_levelferriswheel3_1891_0_0[1];
static Direction direction_levelferriswheel3_1891_0_0 = {0, 50, 50, 0, 1, images_levelferriswheel3_1891_0_0, 1};
static Animation anim_levelferriswheel3_1891_0 = {&direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, NULL, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0, &direction_levelferriswheel3_1891_0_0};
static Animation * anim_array_levelferriswheel3_1891[1] = {&anim_levelferriswheel3_1891_0};
static Animations anim_levelferriswheel3_1891 = {1, &anim_array_levelferriswheel3_1891[0]};
static bool anim_levelferriswheel3_1891_initialized;
class LevelFerrisWheel3_1891 : public Active
{
public:
    LevelFerrisWheel3_1891(int x, int y) : Active(x, y, LevelFerrisWheel3_1891_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_FerrisWheel 3", 19);
#endif
        this->animations = &anim_levelferriswheel3_1891;
        if (!anim_levelferriswheel3_1891_initialized) {
            anim_levelferriswheel3_1891_initialized = true;
            images_levelferriswheel3_1891_0_0[0] = get_internal_image(11054);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 180);
        alterables->values.set(1, 1);
        alterables->values.set(2, 128);
        alterables->values.set(4, 180);
        alterables->values.set(5, 1);
        alterables->values.set(6, 128);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelferriswheel3_1891(int x, int y)
{
    return new (Active::pool.create()) LevelFerrisWheel3_1891(x, y);
}
static Image* images_levelferriswheel4_1892_0_0[1];
static Direction direction_levelferriswheel4_1892_0_0 = {0, 50, 50, 0, 1, images_levelferriswheel4_1892_0_0, 1};
static Animation anim_levelferriswheel4_1892_0 = {&direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, NULL, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0, &direction_levelferriswheel4_1892_0_0};
static Animation * anim_array_levelferriswheel4_1892[1] = {&anim_levelferriswheel4_1892_0};
static Animations anim_levelferriswheel4_1892 = {1, &anim_array_levelferriswheel4_1892[0]};
static bool anim_levelferriswheel4_1892_initialized;
class LevelFerrisWheel4_1892 : public Active
{
public:
    LevelFerrisWheel4_1892(int x, int y) : Active(x, y, LevelFerrisWheel4_1892_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_FerrisWheel 4", 19);
#endif
        this->animations = &anim_levelferriswheel4_1892;
        if (!anim_levelferriswheel4_1892_initialized) {
            anim_levelferriswheel4_1892_initialized = true;
            images_levelferriswheel4_1892_0_0[0] = get_internal_image(3643);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 270);
        alterables->values.set(1, 1);
        alterables->values.set(2, 128);
        alterables->values.set(4, 270);
        alterables->values.set(5, 1);
        alterables->values.set(6, 128);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelferriswheel4_1892(int x, int y)
{
    return new (Active::pool.create()) LevelFerrisWheel4_1892(x, y);
}
static Image* images_hazardspikesup_1893_0_0[1];
static Direction direction_hazardspikesup_1893_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup_1893_0_0, 1};
static Animation anim_hazardspikesup_1893_0 = {&direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, NULL, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0, &direction_hazardspikesup_1893_0_0};
static Animation * anim_array_hazardspikesup_1893[1] = {&anim_hazardspikesup_1893_0};
static Animations anim_hazardspikesup_1893 = {1, &anim_array_hazardspikesup_1893[0]};
static bool anim_hazardspikesup_1893_initialized;
class HazardSpikesUp_1893 : public Active
{
public:
    HazardSpikesUp_1893(int x, int y) : Active(x, y, HazardSpikesUp_1893_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up", 16);
#endif
        this->animations = &anim_hazardspikesup_1893;
        if (!anim_hazardspikesup_1893_initialized) {
            anim_hazardspikesup_1893_initialized = true;
            images_hazardspikesup_1893_0_0[0] = get_internal_image(11112);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup_1893(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp_1893(x, y);
}
static Image* images_dragontunnelhide3_1894_0_0[1];
static Direction direction_dragontunnelhide3_1894_0_0 = {0, 50, 50, 0, 1, images_dragontunnelhide3_1894_0_0, 1};
static Animation anim_dragontunnelhide3_1894_0 = {&direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, NULL, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0, &direction_dragontunnelhide3_1894_0_0};
static Animation * anim_array_dragontunnelhide3_1894[1] = {&anim_dragontunnelhide3_1894_0};
static Animations anim_dragontunnelhide3_1894 = {1, &anim_array_dragontunnelhide3_1894[0]};
static bool anim_dragontunnelhide3_1894_initialized;
class DragonTunnelHide3_1894 : public Active
{
public:
    DragonTunnelHide3_1894(int x, int y) : Active(x, y, DragonTunnelHide3_1894_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("DragonTunnelHide 3", 18);
#endif
        this->animations = &anim_dragontunnelhide3_1894;
        if (!anim_dragontunnelhide3_1894_initialized) {
            anim_dragontunnelhide3_1894_initialized = true;
            images_dragontunnelhide3_1894_0_0[0] = get_internal_image(3068);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_dragontunnelhide3_1894(int x, int y)
{
    return new (Active::pool.create()) DragonTunnelHide3_1894(x, y);
}
static Image* images_minibosslimiter_1895_0_0[1];
static Direction direction_minibosslimiter_1895_0_0 = {0, 50, 50, 0, 1, images_minibosslimiter_1895_0_0, 1};
static Animation anim_minibosslimiter_1895_0 = {&direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, NULL, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0, &direction_minibosslimiter_1895_0_0};
static Animation * anim_array_minibosslimiter_1895[1] = {&anim_minibosslimiter_1895_0};
static Animations anim_minibosslimiter_1895 = {1, &anim_array_minibosslimiter_1895[0]};
static bool anim_minibosslimiter_1895_initialized;
class MinibossLimiter_1895 : public Active
{
public:
    MinibossLimiter_1895(int x, int y) : Active(x, y, MinibossLimiter_1895_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_Limiter", 16);
#endif
        set_visible(false);
        this->animations = &anim_minibosslimiter_1895;
        if (!anim_minibosslimiter_1895_initialized) {
            anim_minibosslimiter_1895_initialized = true;
            images_minibosslimiter_1895_0_0[0] = get_internal_image(6491);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibosslimiter_1895(int x, int y)
{
    return new (Active::pool.create()) MinibossLimiter_1895(x, y);
}
static Image* images_minibossbulldozerarm_1896_0_0[1];
static Direction direction_minibossbulldozerarm_1896_0_0 = {0, 50, 50, 0, 1, images_minibossbulldozerarm_1896_0_0, 1};
static Image* images_minibossbulldozerarm_1896_0_16[1];
static Direction direction_minibossbulldozerarm_1896_0_16 = {16, 50, 50, 0, 1, images_minibossbulldozerarm_1896_0_16, 1};
static Animation anim_minibossbulldozerarm_1896_0 = {&direction_minibossbulldozerarm_1896_0_0, &direction_minibossbulldozerarm_1896_0_0, &direction_minibossbulldozerarm_1896_0_0, &direction_minibossbulldozerarm_1896_0_0, &direction_minibossbulldozerarm_1896_0_0, &direction_minibossbulldozerarm_1896_0_0, &direction_minibossbulldozerarm_1896_0_0, &direction_minibossbulldozerarm_1896_0_0, NULL, &direction_minibossbulldozerarm_1896_0_16, &direction_minibossbulldozerarm_1896_0_16, &direction_minibossbulldozerarm_1896_0_16, &direction_minibossbulldozerarm_1896_0_16, &direction_minibossbulldozerarm_1896_0_16, &direction_minibossbulldozerarm_1896_0_16, &direction_minibossbulldozerarm_1896_0_16, &direction_minibossbulldozerarm_1896_0_16, &direction_minibossbulldozerarm_1896_0_16, &direction_minibossbulldozerarm_1896_0_16, &direction_minibossbulldozerarm_1896_0_16, &direction_minibossbulldozerarm_1896_0_16, &direction_minibossbulldozerarm_1896_0_16, &direction_minibossbulldozerarm_1896_0_16, &direction_minibossbulldozerarm_1896_0_16, NULL, &direction_minibossbulldozerarm_1896_0_0, &direction_minibossbulldozerarm_1896_0_0, &direction_minibossbulldozerarm_1896_0_0, &direction_minibossbulldozerarm_1896_0_0, &direction_minibossbulldozerarm_1896_0_0, &direction_minibossbulldozerarm_1896_0_0, &direction_minibossbulldozerarm_1896_0_0};
static Animation * anim_array_minibossbulldozerarm_1896[1] = {&anim_minibossbulldozerarm_1896_0};
static Animations anim_minibossbulldozerarm_1896 = {1, &anim_array_minibossbulldozerarm_1896[0]};
static bool anim_minibossbulldozerarm_1896_initialized;
class MinibossBulldozerArm_1896 : public Active
{
public:
    MinibossBulldozerArm_1896(int x, int y) : Active(x, y, MinibossBulldozerArm_1896_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_BulldozerArm", 21);
#endif
        this->animations = &anim_minibossbulldozerarm_1896;
        if (!anim_minibossbulldozerarm_1896_initialized) {
            anim_minibossbulldozerarm_1896_initialized = true;
            images_minibossbulldozerarm_1896_0_0[0] = get_internal_image(11140);
            images_minibossbulldozerarm_1896_0_16[0] = get_internal_image(11139);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossbulldozerarm_1896(int x, int y)
{
    return new (Active::pool.create()) MinibossBulldozerArm_1896(x, y);
}
static Image* images_minibossbulldozerwheel1_1897_0_16[1];
static Direction direction_minibossbulldozerwheel1_1897_0_16 = {16, 50, 50, 0, 1, images_minibossbulldozerwheel1_1897_0_16, 1};
static Animation anim_minibossbulldozerwheel1_1897_0 = {NULL, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16, &direction_minibossbulldozerwheel1_1897_0_16};
static Animation * anim_array_minibossbulldozerwheel1_1897[1] = {&anim_minibossbulldozerwheel1_1897_0};
static Animations anim_minibossbulldozerwheel1_1897 = {1, &anim_array_minibossbulldozerwheel1_1897[0]};
static bool anim_minibossbulldozerwheel1_1897_initialized;
class MinibossBulldozerWheel1_1897 : public Active
{
public:
    MinibossBulldozerWheel1_1897(int x, int y) : Active(x, y, MinibossBulldozerWheel1_1897_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_BulldozerWheel 1", 25);
#endif
        this->animations = &anim_minibossbulldozerwheel1_1897;
        if (!anim_minibossbulldozerwheel1_1897_initialized) {
            anim_minibossbulldozerwheel1_1897_initialized = true;
            images_minibossbulldozerwheel1_1897_0_16[0] = get_internal_image(11158);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossbulldozerwheel1_1897(int x, int y)
{
    return new (Active::pool.create()) MinibossBulldozerWheel1_1897(x, y);
}
static Image* images_minibossbulldozerwheel2_1898_0_16[1];
static Direction direction_minibossbulldozerwheel2_1898_0_16 = {16, 50, 50, 0, 1, images_minibossbulldozerwheel2_1898_0_16, 1};
static Animation anim_minibossbulldozerwheel2_1898_0 = {NULL, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16, &direction_minibossbulldozerwheel2_1898_0_16};
static Animation * anim_array_minibossbulldozerwheel2_1898[1] = {&anim_minibossbulldozerwheel2_1898_0};
static Animations anim_minibossbulldozerwheel2_1898 = {1, &anim_array_minibossbulldozerwheel2_1898[0]};
static bool anim_minibossbulldozerwheel2_1898_initialized;
class MinibossBulldozerWheel2_1898 : public Active
{
public:
    MinibossBulldozerWheel2_1898(int x, int y) : Active(x, y, MinibossBulldozerWheel2_1898_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_BulldozerWheel 2", 25);
#endif
        this->animations = &anim_minibossbulldozerwheel2_1898;
        if (!anim_minibossbulldozerwheel2_1898_initialized) {
            anim_minibossbulldozerwheel2_1898_initialized = true;
            images_minibossbulldozerwheel2_1898_0_16[0] = get_internal_image(11159);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossbulldozerwheel2_1898(int x, int y)
{
    return new (Active::pool.create()) MinibossBulldozerWheel2_1898(x, y);
}
static Image* images_minibossbulldozerclaw_1899_0_0[1];
static Direction direction_minibossbulldozerclaw_1899_0_0 = {0, 100, 100, 0, 1, images_minibossbulldozerclaw_1899_0_0, 1};
static Image* images_minibossbulldozerclaw_1899_0_16[1];
static Direction direction_minibossbulldozerclaw_1899_0_16 = {16, 100, 100, 0, 1, images_minibossbulldozerclaw_1899_0_16, 1};
static Animation anim_minibossbulldozerclaw_1899_0 = {&direction_minibossbulldozerclaw_1899_0_0, &direction_minibossbulldozerclaw_1899_0_0, &direction_minibossbulldozerclaw_1899_0_0, &direction_minibossbulldozerclaw_1899_0_0, &direction_minibossbulldozerclaw_1899_0_0, &direction_minibossbulldozerclaw_1899_0_0, &direction_minibossbulldozerclaw_1899_0_0, &direction_minibossbulldozerclaw_1899_0_0, NULL, &direction_minibossbulldozerclaw_1899_0_16, &direction_minibossbulldozerclaw_1899_0_16, &direction_minibossbulldozerclaw_1899_0_16, &direction_minibossbulldozerclaw_1899_0_16, &direction_minibossbulldozerclaw_1899_0_16, &direction_minibossbulldozerclaw_1899_0_16, &direction_minibossbulldozerclaw_1899_0_16, &direction_minibossbulldozerclaw_1899_0_16, &direction_minibossbulldozerclaw_1899_0_16, &direction_minibossbulldozerclaw_1899_0_16, &direction_minibossbulldozerclaw_1899_0_16, &direction_minibossbulldozerclaw_1899_0_16, &direction_minibossbulldozerclaw_1899_0_16, &direction_minibossbulldozerclaw_1899_0_16, &direction_minibossbulldozerclaw_1899_0_16, NULL, &direction_minibossbulldozerclaw_1899_0_0, &direction_minibossbulldozerclaw_1899_0_0, &direction_minibossbulldozerclaw_1899_0_0, &direction_minibossbulldozerclaw_1899_0_0, &direction_minibossbulldozerclaw_1899_0_0, &direction_minibossbulldozerclaw_1899_0_0, &direction_minibossbulldozerclaw_1899_0_0};
static Animation * anim_array_minibossbulldozerclaw_1899[1] = {&anim_minibossbulldozerclaw_1899_0};
static Animations anim_minibossbulldozerclaw_1899 = {1, &anim_array_minibossbulldozerclaw_1899[0]};
static bool anim_minibossbulldozerclaw_1899_initialized;
class MinibossBulldozerClaw_1899 : public Active
{
public:
    MinibossBulldozerClaw_1899(int x, int y) : Active(x, y, MinibossBulldozerClaw_1899_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_BulldozerClaw", 22);
#endif
        this->animations = &anim_minibossbulldozerclaw_1899;
        if (!anim_minibossbulldozerclaw_1899_initialized) {
            anim_minibossbulldozerclaw_1899_initialized = true;
            images_minibossbulldozerclaw_1899_0_0[0] = get_internal_image(11141);
            images_minibossbulldozerclaw_1899_0_16[0] = get_internal_image(11144);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossbulldozerclaw_1899(int x, int y)
{
    return new (Active::pool.create()) MinibossBulldozerClaw_1899(x, y);
}
static Image* images_minibossbulldozerhitbox_1900_0_0[1];
static Direction direction_minibossbulldozerhitbox_1900_0_0 = {0, 50, 50, 0, 1, images_minibossbulldozerhitbox_1900_0_0, 1};
static Image* images_minibossbulldozerhitbox_1900_0_16[1];
static Direction direction_minibossbulldozerhitbox_1900_0_16 = {16, 50, 50, 0, 1, images_minibossbulldozerhitbox_1900_0_16, 1};
static Animation anim_minibossbulldozerhitbox_1900_0 = {&direction_minibossbulldozerhitbox_1900_0_0, &direction_minibossbulldozerhitbox_1900_0_0, &direction_minibossbulldozerhitbox_1900_0_0, &direction_minibossbulldozerhitbox_1900_0_0, &direction_minibossbulldozerhitbox_1900_0_0, &direction_minibossbulldozerhitbox_1900_0_0, &direction_minibossbulldozerhitbox_1900_0_0, &direction_minibossbulldozerhitbox_1900_0_0, NULL, &direction_minibossbulldozerhitbox_1900_0_16, &direction_minibossbulldozerhitbox_1900_0_16, &direction_minibossbulldozerhitbox_1900_0_16, &direction_minibossbulldozerhitbox_1900_0_16, &direction_minibossbulldozerhitbox_1900_0_16, &direction_minibossbulldozerhitbox_1900_0_16, &direction_minibossbulldozerhitbox_1900_0_16, &direction_minibossbulldozerhitbox_1900_0_16, &direction_minibossbulldozerhitbox_1900_0_16, &direction_minibossbulldozerhitbox_1900_0_16, &direction_minibossbulldozerhitbox_1900_0_16, &direction_minibossbulldozerhitbox_1900_0_16, &direction_minibossbulldozerhitbox_1900_0_16, &direction_minibossbulldozerhitbox_1900_0_16, &direction_minibossbulldozerhitbox_1900_0_16, NULL, &direction_minibossbulldozerhitbox_1900_0_0, &direction_minibossbulldozerhitbox_1900_0_0, &direction_minibossbulldozerhitbox_1900_0_0, &direction_minibossbulldozerhitbox_1900_0_0, &direction_minibossbulldozerhitbox_1900_0_0, &direction_minibossbulldozerhitbox_1900_0_0, &direction_minibossbulldozerhitbox_1900_0_0};
static Image* images_minibossbulldozerhitbox_1900_8_0[1];
static Direction direction_minibossbulldozerhitbox_1900_8_0 = {0, 50, 50, 0, -1, images_minibossbulldozerhitbox_1900_8_0, 1};
static Image* images_minibossbulldozerhitbox_1900_8_16[1];
static Direction direction_minibossbulldozerhitbox_1900_8_16 = {16, 50, 50, 0, -1, images_minibossbulldozerhitbox_1900_8_16, 1};
static Animation anim_minibossbulldozerhitbox_1900_8 = {&direction_minibossbulldozerhitbox_1900_8_0, &direction_minibossbulldozerhitbox_1900_8_0, &direction_minibossbulldozerhitbox_1900_8_0, &direction_minibossbulldozerhitbox_1900_8_0, &direction_minibossbulldozerhitbox_1900_8_0, &direction_minibossbulldozerhitbox_1900_8_0, &direction_minibossbulldozerhitbox_1900_8_0, &direction_minibossbulldozerhitbox_1900_8_0, NULL, &direction_minibossbulldozerhitbox_1900_8_16, &direction_minibossbulldozerhitbox_1900_8_16, &direction_minibossbulldozerhitbox_1900_8_16, &direction_minibossbulldozerhitbox_1900_8_16, &direction_minibossbulldozerhitbox_1900_8_16, &direction_minibossbulldozerhitbox_1900_8_16, &direction_minibossbulldozerhitbox_1900_8_16, &direction_minibossbulldozerhitbox_1900_8_16, &direction_minibossbulldozerhitbox_1900_8_16, &direction_minibossbulldozerhitbox_1900_8_16, &direction_minibossbulldozerhitbox_1900_8_16, &direction_minibossbulldozerhitbox_1900_8_16, &direction_minibossbulldozerhitbox_1900_8_16, &direction_minibossbulldozerhitbox_1900_8_16, &direction_minibossbulldozerhitbox_1900_8_16, NULL, &direction_minibossbulldozerhitbox_1900_8_0, &direction_minibossbulldozerhitbox_1900_8_0, &direction_minibossbulldozerhitbox_1900_8_0, &direction_minibossbulldozerhitbox_1900_8_0, &direction_minibossbulldozerhitbox_1900_8_0, &direction_minibossbulldozerhitbox_1900_8_0, &direction_minibossbulldozerhitbox_1900_8_0};
static Animation * anim_array_minibossbulldozerhitbox_1900[9] = {&anim_minibossbulldozerhitbox_1900_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossbulldozerhitbox_1900_8};
static Animations anim_minibossbulldozerhitbox_1900 = {9, &anim_array_minibossbulldozerhitbox_1900[0]};
static bool anim_minibossbulldozerhitbox_1900_initialized;
class MinibossBulldozerHitbox_1900 : public Active
{
public:
    MinibossBulldozerHitbox_1900(int x, int y) : Active(x, y, MinibossBulldozerHitbox_1900_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Miniboss_BulldozerHitbox", 24);
#endif
        set_visible(false);
        this->animations = &anim_minibossbulldozerhitbox_1900;
        if (!anim_minibossbulldozerhitbox_1900_initialized) {
            anim_minibossbulldozerhitbox_1900_initialized = true;
            images_minibossbulldozerhitbox_1900_0_0[0] = get_internal_image(6546);
            images_minibossbulldozerhitbox_1900_0_16[0] = get_internal_image(1605);
            images_minibossbulldozerhitbox_1900_8_0[0] = get_internal_image(6670);
            images_minibossbulldozerhitbox_1900_8_16[0] = get_internal_image(6671);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossbulldozerhitbox_1900(int x, int y)
{
    return new (Active::pool.create()) MinibossBulldozerHitbox_1900(x, y);
}
static Image* images_dragontunnelhide1_1901_0_0[1];
static Direction direction_dragontunnelhide1_1901_0_0 = {0, 50, 50, 0, 1, images_dragontunnelhide1_1901_0_0, 1};
static Animation anim_dragontunnelhide1_1901_0 = {&direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, NULL, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0, &direction_dragontunnelhide1_1901_0_0};
static Animation * anim_array_dragontunnelhide1_1901[1] = {&anim_dragontunnelhide1_1901_0};
static Animations anim_dragontunnelhide1_1901 = {1, &anim_array_dragontunnelhide1_1901[0]};
static bool anim_dragontunnelhide1_1901_initialized;
class DragonTunnelHide1_1901 : public Active
{
public:
    DragonTunnelHide1_1901(int x, int y) : Active(x, y, DragonTunnelHide1_1901_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("DragonTunnelHide 1", 18);
#endif
        this->animations = &anim_dragontunnelhide1_1901;
        if (!anim_dragontunnelhide1_1901_initialized) {
            anim_dragontunnelhide1_1901_initialized = true;
            images_dragontunnelhide1_1901_0_0[0] = get_internal_image(11035);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_dragontunnelhide1_1901(int x, int y)
{
    return new (Active::pool.create()) DragonTunnelHide1_1901(x, y);
}
static Image* images_lamppostfront_1902_0_0[1];
static Direction direction_lamppostfront_1902_0_0 = {0, 50, 50, 0, 1, images_lamppostfront_1902_0_0, 1};
static Animation anim_lamppostfront_1902_0 = {&direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, NULL, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0, &direction_lamppostfront_1902_0_0};
static Image* images_lamppostfront_1902_8_0[1];
static Direction direction_lamppostfront_1902_8_0 = {0, 50, 50, 0, -1, images_lamppostfront_1902_8_0, 1};
static Animation anim_lamppostfront_1902_8 = {&direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, NULL, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0, &direction_lamppostfront_1902_8_0};
static Animation * anim_array_lamppostfront_1902[9] = {&anim_lamppostfront_1902_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_lamppostfront_1902_8};
static Animations anim_lamppostfront_1902 = {9, &anim_array_lamppostfront_1902[0]};
static bool anim_lamppostfront_1902_initialized;
class LamppostFront_1902 : public Active
{
public:
    LamppostFront_1902(int x, int y) : Active(x, y, LamppostFront_1902_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Lamppost_Front", 14);
#endif
        this->animations = &anim_lamppostfront_1902;
        if (!anim_lamppostfront_1902_initialized) {
            anim_lamppostfront_1902_initialized = true;
            images_lamppostfront_1902_0_0[0] = get_internal_image(3509);
            images_lamppostfront_1902_8_0[0] = get_internal_image(11068);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_lamppostfront_1902(int x, int y)
{
    return new (Active::pool.create()) LamppostFront_1902(x, y);
}
static Image* images_objectchair_1903_0_0[1];
static Direction direction_objectchair_1903_0_0 = {0, 50, 50, 0, 1, images_objectchair_1903_0_0, 1};
static Animation anim_objectchair_1903_0 = {&direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, NULL, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0, &direction_objectchair_1903_0_0};
static Animation * anim_array_objectchair_1903[1] = {&anim_objectchair_1903_0};
static Animations anim_objectchair_1903 = {1, &anim_array_objectchair_1903[0]};
static bool anim_objectchair_1903_initialized;
class ObjectChair_1903 : public Active
{
public:
    ObjectChair_1903(int x, int y) : Active(x, y, ObjectChair_1903_type)
    {
        // qualifiers: 88
#ifndef NDEBUG
        name = std::string("Object_Chair", 12);
#endif
        this->animations = &anim_objectchair_1903;
        if (!anim_objectchair_1903_initialized) {
            anim_objectchair_1903_initialized = true;
            images_objectchair_1903_0_0[0] = get_internal_image(3405);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectchair_1903(int x, int y)
{
    return new (Active::pool.create()) ObjectChair_1903(x, y);
}
static Image* images_gimmickdragontunnelmask1_1904_0_0[9];
static Direction direction_gimmickdragontunnelmask1_1904_0_0 = {0, 0, 0, 0, 1, images_gimmickdragontunnelmask1_1904_0_0, 9};
static Animation anim_gimmickdragontunnelmask1_1904_0 = {&direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, NULL, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0, &direction_gimmickdragontunnelmask1_1904_0_0};
static Animation * anim_array_gimmickdragontunnelmask1_1904[1] = {&anim_gimmickdragontunnelmask1_1904_0};
static Animations anim_gimmickdragontunnelmask1_1904 = {1, &anim_array_gimmickdragontunnelmask1_1904[0]};
static bool anim_gimmickdragontunnelmask1_1904_initialized;
class GimmickDragonTunnelMask1_1904 : public Active
{
public:
    GimmickDragonTunnelMask1_1904(int x, int y) : Active(x, y, GimmickDragonTunnelMask1_1904_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_DragonTunnelMask 1", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickdragontunnelmask1_1904;
        if (!anim_gimmickdragontunnelmask1_1904_initialized) {
            anim_gimmickdragontunnelmask1_1904_initialized = true;
            images_gimmickdragontunnelmask1_1904_0_0[0] = get_internal_image(809);
            images_gimmickdragontunnelmask1_1904_0_0[1] = get_internal_image(811);
            images_gimmickdragontunnelmask1_1904_0_0[2] = get_internal_image(812);
            images_gimmickdragontunnelmask1_1904_0_0[3] = get_internal_image(813);
            images_gimmickdragontunnelmask1_1904_0_0[4] = get_internal_image(814);
            images_gimmickdragontunnelmask1_1904_0_0[5] = get_internal_image(815);
            images_gimmickdragontunnelmask1_1904_0_0[6] = get_internal_image(816);
            images_gimmickdragontunnelmask1_1904_0_0[7] = get_internal_image(817);
            images_gimmickdragontunnelmask1_1904_0_0[8] = get_internal_image(818);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickdragontunnelmask1_1904(int x, int y)
{
    return new (Active::pool.create()) GimmickDragonTunnelMask1_1904(x, y);
}
static Image* images_gimmickdragontunnelmask2_1905_0_0[9];
static Direction direction_gimmickdragontunnelmask2_1905_0_0 = {0, 0, 0, 0, 1, images_gimmickdragontunnelmask2_1905_0_0, 9};
static Animation anim_gimmickdragontunnelmask2_1905_0 = {&direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, NULL, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0, &direction_gimmickdragontunnelmask2_1905_0_0};
static Animation * anim_array_gimmickdragontunnelmask2_1905[1] = {&anim_gimmickdragontunnelmask2_1905_0};
static Animations anim_gimmickdragontunnelmask2_1905 = {1, &anim_array_gimmickdragontunnelmask2_1905[0]};
static bool anim_gimmickdragontunnelmask2_1905_initialized;
class GimmickDragonTunnelMask2_1905 : public Active
{
public:
    GimmickDragonTunnelMask2_1905(int x, int y) : Active(x, y, GimmickDragonTunnelMask2_1905_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_DragonTunnelMask 2", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickdragontunnelmask2_1905;
        if (!anim_gimmickdragontunnelmask2_1905_initialized) {
            anim_gimmickdragontunnelmask2_1905_initialized = true;
            images_gimmickdragontunnelmask2_1905_0_0[0] = get_internal_image(819);
            images_gimmickdragontunnelmask2_1905_0_0[1] = get_internal_image(820);
            images_gimmickdragontunnelmask2_1905_0_0[2] = get_internal_image(821);
            images_gimmickdragontunnelmask2_1905_0_0[3] = get_internal_image(822);
            images_gimmickdragontunnelmask2_1905_0_0[4] = get_internal_image(823);
            images_gimmickdragontunnelmask2_1905_0_0[5] = get_internal_image(824);
            images_gimmickdragontunnelmask2_1905_0_0[6] = get_internal_image(825);
            images_gimmickdragontunnelmask2_1905_0_0[7] = get_internal_image(826);
            images_gimmickdragontunnelmask2_1905_0_0[8] = get_internal_image(827);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickdragontunnelmask2_1905(int x, int y)
{
    return new (Active::pool.create()) GimmickDragonTunnelMask2_1905(x, y);
}
static Image* images_enemycoilhead_1906_0_0[1];
static Direction direction_enemycoilhead_1906_0_0 = {0, 50, 50, 0, 1, images_enemycoilhead_1906_0_0, 1};
static Animation anim_enemycoilhead_1906_0 = {&direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, NULL, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0, &direction_enemycoilhead_1906_0_0};
static Image* images_enemycoilhead_1906_7_0[4];
static Direction direction_enemycoilhead_1906_7_0 = {0, 75, 75, 0, 10, images_enemycoilhead_1906_7_0, 4};
static Animation anim_enemycoilhead_1906_7 = {&direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, NULL, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0, &direction_enemycoilhead_1906_7_0};
static Image* images_enemycoilhead_1906_8_0[4];
static Direction direction_enemycoilhead_1906_8_0 = {0, 50, 50, 0, 3, images_enemycoilhead_1906_8_0, 4};
static Animation anim_enemycoilhead_1906_8 = {&direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, NULL, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0, &direction_enemycoilhead_1906_8_0};
static Image* images_enemycoilhead_1906_10_0[4];
static Direction direction_enemycoilhead_1906_10_0 = {0, 25, 25, 0, 1, images_enemycoilhead_1906_10_0, 4};
static Animation anim_enemycoilhead_1906_10 = {&direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, NULL, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0, &direction_enemycoilhead_1906_10_0};
static Image* images_enemycoilhead_1906_11_0[1];
static Direction direction_enemycoilhead_1906_11_0 = {0, 50, 50, 0, -1, images_enemycoilhead_1906_11_0, 1};
static Animation anim_enemycoilhead_1906_11 = {&direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, NULL, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0, &direction_enemycoilhead_1906_11_0};
static Animation * anim_array_enemycoilhead_1906[12] = {&anim_enemycoilhead_1906_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemycoilhead_1906_7, &anim_enemycoilhead_1906_8, NULL, &anim_enemycoilhead_1906_10, &anim_enemycoilhead_1906_11};
static Animations anim_enemycoilhead_1906 = {12, &anim_array_enemycoilhead_1906[0]};
static bool anim_enemycoilhead_1906_initialized;
class EnemyCoilHead_1906 : public Active
{
public:
    EnemyCoilHead_1906(int x, int y) : Active(x, y, EnemyCoilHead_1906_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_CoilHead", 14);
#endif
        this->animations = &anim_enemycoilhead_1906;
        if (!anim_enemycoilhead_1906_initialized) {
            anim_enemycoilhead_1906_initialized = true;
            images_enemycoilhead_1906_0_0[0] = get_internal_image(995);
            images_enemycoilhead_1906_7_0[0] = get_internal_image(1019);
            images_enemycoilhead_1906_7_0[1] = get_internal_image(996);
            images_enemycoilhead_1906_7_0[2] = get_internal_image(1018);
            images_enemycoilhead_1906_7_0[3] = get_internal_image(1017);
            images_enemycoilhead_1906_8_0[0] = get_internal_image(997);
            images_enemycoilhead_1906_8_0[1] = get_internal_image(995);
            images_enemycoilhead_1906_8_0[2] = get_internal_image(1011);
            images_enemycoilhead_1906_8_0[3] = get_internal_image(997);
            images_enemycoilhead_1906_10_0[0] = get_internal_image(996);
            images_enemycoilhead_1906_10_0[1] = get_internal_image(1019);
            images_enemycoilhead_1906_10_0[2] = get_internal_image(1011);
            images_enemycoilhead_1906_10_0[3] = get_internal_image(997);
            images_enemycoilhead_1906_11_0[0] = get_internal_image(998);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 3);
    }
};
FrameObject * create_enemycoilhead_1906(int x, int y)
{
    return new (Active::pool.create()) EnemyCoilHead_1906(x, y);
}
class FNRailing_1908 : public Backdrop
{
public:
    FNRailing_1908(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Railing", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_RAILING
        manager.frame->back_instances[BACK_ID_FN_RAILING].push_back(this);
#endif
        image = get_internal_image(4378);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnrailing_1908(int x, int y)
{
    return new (Backdrop::pool.create()) FNRailing_1908(x, y);
}
class FNRailingSlope_1909 : public Backdrop
{
public:
    FNRailingSlope_1909(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_RailingSlope", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_RAILINGSLOPE
        manager.frame->back_instances[BACK_ID_FN_RAILINGSLOPE].push_back(this);
#endif
        image = get_internal_image(4379);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnrailingslope_1909(int x, int y)
{
    return new (Backdrop::pool.create()) FNRailingSlope_1909(x, y);
}
class LevelParallaxPiece5_1910 : public SystemBox
{
public:
    LevelParallaxPiece5_1910(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_1910_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 380;
        height = 460;
        image = get_internal_image(3607);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_1910(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_1910(x, y);
}
static Image* images_enemyflare_1911_0_0[4];
static Direction direction_enemyflare_1911_0_0 = {0, 50, 50, 0, -1, images_enemyflare_1911_0_0, 4};
static Animation anim_enemyflare_1911_0 = {&direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, NULL, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0, &direction_enemyflare_1911_0_0};
static Image* images_enemyflare_1911_7_0[4];
static Direction direction_enemyflare_1911_7_0 = {0, 50, 50, 0, -1, images_enemyflare_1911_7_0, 4};
static Animation anim_enemyflare_1911_7 = {&direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, NULL, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0, &direction_enemyflare_1911_7_0};
static Image* images_enemyflare_1911_8_0[1];
static Direction direction_enemyflare_1911_8_0 = {0, 50, 50, 0, -1, images_enemyflare_1911_8_0, 1};
static Animation anim_enemyflare_1911_8 = {&direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, NULL, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0, &direction_enemyflare_1911_8_0};
static Animation * anim_array_enemyflare_1911[9] = {&anim_enemyflare_1911_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyflare_1911_7, &anim_enemyflare_1911_8};
static Animations anim_enemyflare_1911 = {9, &anim_array_enemyflare_1911[0]};
static bool anim_enemyflare_1911_initialized;
class EnemyFlare_1911 : public Active
{
public:
    EnemyFlare_1911(int x, int y) : Active(x, y, EnemyFlare_1911_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Flare", 11);
#endif
        this->animations = &anim_enemyflare_1911;
        if (!anim_enemyflare_1911_initialized) {
            anim_enemyflare_1911_initialized = true;
            images_enemyflare_1911_0_0[0] = get_internal_image(7002);
            images_enemyflare_1911_0_0[1] = get_internal_image(7008);
            images_enemyflare_1911_0_0[2] = get_internal_image(7006);
            images_enemyflare_1911_0_0[3] = get_internal_image(7008);
            images_enemyflare_1911_7_0[0] = get_internal_image(7003);
            images_enemyflare_1911_7_0[1] = get_internal_image(6996);
            images_enemyflare_1911_7_0[2] = get_internal_image(7004);
            images_enemyflare_1911_7_0[3] = get_internal_image(6996);
            images_enemyflare_1911_8_0[0] = get_internal_image(7001);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_enemyflare_1911(int x, int y)
{
    return new (Active::pool.create()) EnemyFlare_1911(x, y);
}
static Image* images_effectflareburst_1912_4_0[7];
static Direction direction_effectflareburst_1912_4_0 = {0, 50, 50, 0, 1, images_effectflareburst_1912_4_0, 7};
static Animation anim_effectflareburst_1912_4 = {&direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, NULL, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0, &direction_effectflareburst_1912_4_0};
static Animation * anim_array_effectflareburst_1912[5] = {NULL, NULL, NULL, NULL, &anim_effectflareburst_1912_4};
static Animations anim_effectflareburst_1912 = {5, &anim_array_effectflareburst_1912[0]};
static bool anim_effectflareburst_1912_initialized;
class EffectFlareBurst_1912 : public Active
{
public:
    EffectFlareBurst_1912(int x, int y) : Active(x, y, EffectFlareBurst_1912_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_FlareBurst", 17);
#endif
        this->animations = &anim_effectflareburst_1912;
        if (!anim_effectflareburst_1912_initialized) {
            anim_effectflareburst_1912_initialized = true;
            images_effectflareburst_1912_4_0[0] = get_internal_image(7022);
            images_effectflareburst_1912_4_0[1] = get_internal_image(7023);
            images_effectflareburst_1912_4_0[2] = get_internal_image(7027);
            images_effectflareburst_1912_4_0[3] = get_internal_image(6997);
            images_effectflareburst_1912_4_0[4] = get_internal_image(6999);
            images_effectflareburst_1912_4_0[5] = get_internal_image(7000);
            images_effectflareburst_1912_4_0[6] = get_internal_image(7024);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_effectflareburst_1912(int x, int y)
{
    return new (Active::pool.create()) EffectFlareBurst_1912(x, y);
}
class Railroad2_1913 : public QuickBackdrop
{
public:
    Railroad2_1913(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Railroad 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 7168;
        height = 256;
        image = get_internal_image(7500);
        outline = 0;
    }
};
FrameObject * create_railroad2_1913(int x, int y)
{
    return new (QuickBackdrop::pool.create()) Railroad2_1913(x, y);
}
class Railroad1_1914 : public QuickBackdrop
{
public:
    Railroad1_1914(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Railroad 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 7168;
        height = 64;
        image = get_internal_image(6901);
        outline = 0;
    }
};
FrameObject * create_railroad1_1914(int x, int y)
{
    return new (QuickBackdrop::pool.create()) Railroad1_1914(x, y);
}
class LevelTrollyCar_1915 : public SystemBox
{
public:
    LevelTrollyCar_1915(int x, int y) : SystemBox(x, y, LevelTrollyCar_1915_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_TrollyCar", 15);
#endif
        flags |= BACKGROUND;
        width = 430;
        height = 128;
        image = get_internal_image(6908);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_leveltrollycar_1915(int x, int y)
{
    return new (SystemBox::pool.create()) LevelTrollyCar_1915(x, y);
}
static Image* images_leveltrollycarlight_1916_0_0[1];
static Direction direction_leveltrollycarlight_1916_0_0 = {0, 50, 50, 0, 1, images_leveltrollycarlight_1916_0_0, 1};
static Animation anim_leveltrollycarlight_1916_0 = {&direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, NULL, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0, &direction_leveltrollycarlight_1916_0_0};
static Animation * anim_array_leveltrollycarlight_1916[1] = {&anim_leveltrollycarlight_1916_0};
static Animations anim_leveltrollycarlight_1916 = {1, &anim_array_leveltrollycarlight_1916[0]};
static bool anim_leveltrollycarlight_1916_initialized;
class LevelTrollyCarLight_1916 : public Active
{
public:
    LevelTrollyCarLight_1916(int x, int y) : Active(x, y, LevelTrollyCarLight_1916_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_TrollyCarLight", 20);
#endif
        this->animations = &anim_leveltrollycarlight_1916;
        if (!anim_leveltrollycarlight_1916_initialized) {
            anim_leveltrollycarlight_1916_initialized = true;
            images_leveltrollycarlight_1916_0_0[0] = get_internal_image(62);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_leveltrollycarlight_1916(int x, int y)
{
    return new (Active::pool.create()) LevelTrollyCarLight_1916(x, y);
}
static Image* images_leveltrollycarlight2_1917_0_0[1];
static Direction direction_leveltrollycarlight2_1917_0_0 = {0, 50, 50, 0, 1, images_leveltrollycarlight2_1917_0_0, 1};
static Animation anim_leveltrollycarlight2_1917_0 = {&direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, NULL, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0, &direction_leveltrollycarlight2_1917_0_0};
static Animation * anim_array_leveltrollycarlight2_1917[1] = {&anim_leveltrollycarlight2_1917_0};
static Animations anim_leveltrollycarlight2_1917 = {1, &anim_array_leveltrollycarlight2_1917[0]};
static bool anim_leveltrollycarlight2_1917_initialized;
class LevelTrollyCarLight2_1917 : public Active
{
public:
    LevelTrollyCarLight2_1917(int x, int y) : Active(x, y, LevelTrollyCarLight2_1917_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_TrollyCarLight 2", 22);
#endif
        this->animations = &anim_leveltrollycarlight2_1917;
        if (!anim_leveltrollycarlight2_1917_initialized) {
            anim_leveltrollycarlight2_1917_initialized = true;
            images_leveltrollycarlight2_1917_0_0[0] = get_internal_image(2611);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_leveltrollycarlight2_1917(int x, int y)
{
    return new (Active::pool.create()) LevelTrollyCarLight2_1917(x, y);
}
static Image* images_largesign3_1918_0_0[6];
static Direction direction_largesign3_1918_0_0 = {0, 70, 70, 0, -1, images_largesign3_1918_0_0, 6};
static Animation anim_largesign3_1918_0 = {&direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, NULL, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0, &direction_largesign3_1918_0_0};
static Animation * anim_array_largesign3_1918[1] = {&anim_largesign3_1918_0};
static Animations anim_largesign3_1918 = {1, &anim_array_largesign3_1918[0]};
static bool anim_largesign3_1918_initialized;
class LargeSign3_1918 : public Active
{
public:
    LargeSign3_1918(int x, int y) : Active(x, y, LargeSign3_1918_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Large_sign 3", 12);
#endif
        this->animations = &anim_largesign3_1918;
        if (!anim_largesign3_1918_initialized) {
            anim_largesign3_1918_initialized = true;
            images_largesign3_1918_0_0[0] = get_internal_image(3377);
            images_largesign3_1918_0_0[1] = get_internal_image(4475);
            images_largesign3_1918_0_0[2] = get_internal_image(4341);
            images_largesign3_1918_0_0[3] = get_internal_image(4475);
            images_largesign3_1918_0_0[4] = get_internal_image(3377);
            images_largesign3_1918_0_0[5] = get_internal_image(4468);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_largesign3_1918(int x, int y)
{
    return new (Active::pool.create()) LargeSign3_1918(x, y);
}
class DragonSlope2_1919 : public Backdrop
{
public:
    DragonSlope2_1919(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dragon Slope 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DRAGON_SLOPE_2
        manager.frame->back_instances[BACK_ID_DRAGON_SLOPE_2].push_back(this);
#endif
        image = get_internal_image(7110);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dragonslope2_1919(int x, int y)
{
    return new (Backdrop::pool.create()) DragonSlope2_1919(x, y);
}
class VerticalHalfPipe1_1920 : public Backdrop
{
public:
    VerticalHalfPipe1_1920(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("VerticalHalfPipe 1", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_VERTICALHALFPIPE_1
        manager.frame->back_instances[BACK_ID_VERTICALHALFPIPE_1].push_back(this);
#endif
        image = get_internal_image(8289);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_verticalhalfpipe1_1920(int x, int y)
{
    return new (Backdrop::pool.create()) VerticalHalfPipe1_1920(x, y);
}
class VerticalHalfPipe3_1921 : public Backdrop
{
public:
    VerticalHalfPipe3_1921(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("VerticalHalfPipe 3", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_VERTICALHALFPIPE_3
        manager.frame->back_instances[BACK_ID_VERTICALHALFPIPE_3].push_back(this);
#endif
        image = get_internal_image(8291);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_verticalhalfpipe3_1921(int x, int y)
{
    return new (Backdrop::pool.create()) VerticalHalfPipe3_1921(x, y);
}
class VerticalHalfPipe2_1922 : public Backdrop
{
public:
    VerticalHalfPipe2_1922(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("VerticalHalfPipe 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_VERTICALHALFPIPE_2
        manager.frame->back_instances[BACK_ID_VERTICALHALFPIPE_2].push_back(this);
#endif
        image = get_internal_image(8290);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_verticalhalfpipe2_1922(int x, int y)
{
    return new (Backdrop::pool.create()) VerticalHalfPipe2_1922(x, y);
}
class RiverBridge2_1923 : public Backdrop
{
public:
    RiverBridge2_1923(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridge 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGE_2
        manager.frame->back_instances[BACK_ID_RIVERBRIDGE_2].push_back(this);
#endif
        image = get_internal_image(6965);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_riverbridge2_1923(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridge2_1923(x, y);
}
class RiverBridge8_1924 : public Backdrop
{
public:
    RiverBridge8_1924(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridge 8", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGE_8
        manager.frame->back_instances[BACK_ID_RIVERBRIDGE_8].push_back(this);
#endif
        image = get_internal_image(6708);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_riverbridge8_1924(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridge8_1924(x, y);
}
