#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class JCSubFin3_2628 : public Backdrop
{
public:
    JCSubFin3_2628(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubFin 3", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBFIN_3
        manager.frame->back_instances[BACK_ID_JC_SUBFIN_3].push_back(this);
#endif
        image = get_internal_image(6316);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsubfin3_2628(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubFin3_2628(x, y);
}
class JCSubFin4_2629 : public Backdrop
{
public:
    JCSubFin4_2629(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubFin 4", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBFIN_4
        manager.frame->back_instances[BACK_ID_JC_SUBFIN_4].push_back(this);
#endif
        image = get_internal_image(841);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsubfin4_2629(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubFin4_2629(x, y);
}
class JCSub19_2630 : public Backdrop
{
public:
    JCSub19_2630(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 19", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_19
        manager.frame->back_instances[BACK_ID_JC_SUB_19].push_back(this);
#endif
        image = get_internal_image(742);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsub19_2630(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub19_2630(x, y);
}
static Image* images_levelrain_2631_0_0[1];
static Direction direction_levelrain_2631_0_0 = {0, 50, 50, 0, 1, images_levelrain_2631_0_0, 1};
static Animation anim_levelrain_2631_0 = {&direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, NULL, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0, &direction_levelrain_2631_0_0};
static Animation * anim_array_levelrain_2631[1] = {&anim_levelrain_2631_0};
static Animations anim_levelrain_2631 = {1, &anim_array_levelrain_2631[0]};
static bool anim_levelrain_2631_initialized;
class LevelRain_2631 : public Active
{
public:
    LevelRain_2631(int x, int y) : Active(x, y, LevelRain_2631_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Rain", 10);
#endif
        this->animations = &anim_levelrain_2631;
        if (!anim_levelrain_2631_initialized) {
            anim_levelrain_2631_initialized = true;
            images_levelrain_2631_0_0[0] = get_internal_image(7300);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelrain_2631(int x, int y)
{
    return new (Active::pool.create()) LevelRain_2631(x, y);
}
static Image* images_enemyelitechargeglow_2632_0_0[1];
static Direction direction_enemyelitechargeglow_2632_0_0 = {0, 50, 50, 0, 1, images_enemyelitechargeglow_2632_0_0, 1};
static Animation anim_enemyelitechargeglow_2632_0 = {&direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, NULL, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0, &direction_enemyelitechargeglow_2632_0_0};
static Animation * anim_array_enemyelitechargeglow_2632[1] = {&anim_enemyelitechargeglow_2632_0};
static Animations anim_enemyelitechargeglow_2632 = {1, &anim_array_enemyelitechargeglow_2632[0]};
static bool anim_enemyelitechargeglow_2632_initialized;
class EnemyEliteChargeglow_2632 : public Active
{
public:
    EnemyEliteChargeglow_2632(int x, int y) : Active(x, y, EnemyEliteChargeglow_2632_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_EliteChargeglow", 21);
#endif
        this->animations = &anim_enemyelitechargeglow_2632;
        if (!anim_enemyelitechargeglow_2632_initialized) {
            anim_enemyelitechargeglow_2632_initialized = true;
            images_enemyelitechargeglow_2632_0_0[0] = get_internal_image(7255);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemyelitechargeglow_2632(int x, int y)
{
    return new (Active::pool.create()) EnemyEliteChargeglow_2632(x, y);
}
static Image* images_enemytrooperlaser_2633_0_0[1];
static Direction direction_enemytrooperlaser_2633_0_0 = {0, 90, 90, 0, -1, images_enemytrooperlaser_2633_0_0, 1};
static Animation anim_enemytrooperlaser_2633_0 = {&direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, NULL, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0, &direction_enemytrooperlaser_2633_0_0};
static Animation * anim_array_enemytrooperlaser_2633[1] = {&anim_enemytrooperlaser_2633_0};
static Animations anim_enemytrooperlaser_2633 = {1, &anim_array_enemytrooperlaser_2633[0]};
static bool anim_enemytrooperlaser_2633_initialized;
class EnemyTrooperLaser_2633 : public Active
{
public:
    EnemyTrooperLaser_2633(int x, int y) : Active(x, y, EnemyTrooperLaser_2633_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_TrooperLaser", 18);
#endif
        this->animations = &anim_enemytrooperlaser_2633;
        if (!anim_enemytrooperlaser_2633_initialized) {
            anim_enemytrooperlaser_2633_initialized = true;
            images_enemytrooperlaser_2633_0_0[0] = get_internal_image(6126);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemytrooperlaser_2633(int x, int y)
{
    return new (Active::pool.create()) EnemyTrooperLaser_2633(x, y);
}
static Image* images_bossgunshipflare_2634_0_0[1];
static Direction direction_bossgunshipflare_2634_0_0 = {0, 50, 50, 0, 1, images_bossgunshipflare_2634_0_0, 1};
static Animation anim_bossgunshipflare_2634_0 = {&direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, NULL, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0, &direction_bossgunshipflare_2634_0_0};
static Image* images_bossgunshipflare_2634_10_0[2];
static Direction direction_bossgunshipflare_2634_10_0 = {0, 30, 30, 0, -1, images_bossgunshipflare_2634_10_0, 2};
static Animation anim_bossgunshipflare_2634_10 = {&direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, NULL, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0, &direction_bossgunshipflare_2634_10_0};
static Image* images_bossgunshipflare_2634_11_0[1];
static Direction direction_bossgunshipflare_2634_11_0 = {0, 50, 50, 0, -1, images_bossgunshipflare_2634_11_0, 1};
static Image* images_bossgunshipflare_2634_11_16[1];
static Direction direction_bossgunshipflare_2634_11_16 = {16, 50, 50, 0, -1, images_bossgunshipflare_2634_11_16, 1};
static Animation anim_bossgunshipflare_2634_11 = {&direction_bossgunshipflare_2634_11_0, &direction_bossgunshipflare_2634_11_0, &direction_bossgunshipflare_2634_11_0, &direction_bossgunshipflare_2634_11_0, &direction_bossgunshipflare_2634_11_0, &direction_bossgunshipflare_2634_11_0, &direction_bossgunshipflare_2634_11_0, &direction_bossgunshipflare_2634_11_0, NULL, &direction_bossgunshipflare_2634_11_16, &direction_bossgunshipflare_2634_11_16, &direction_bossgunshipflare_2634_11_16, &direction_bossgunshipflare_2634_11_16, &direction_bossgunshipflare_2634_11_16, &direction_bossgunshipflare_2634_11_16, &direction_bossgunshipflare_2634_11_16, &direction_bossgunshipflare_2634_11_16, &direction_bossgunshipflare_2634_11_16, &direction_bossgunshipflare_2634_11_16, &direction_bossgunshipflare_2634_11_16, &direction_bossgunshipflare_2634_11_16, &direction_bossgunshipflare_2634_11_16, &direction_bossgunshipflare_2634_11_16, &direction_bossgunshipflare_2634_11_16, NULL, &direction_bossgunshipflare_2634_11_0, &direction_bossgunshipflare_2634_11_0, &direction_bossgunshipflare_2634_11_0, &direction_bossgunshipflare_2634_11_0, &direction_bossgunshipflare_2634_11_0, &direction_bossgunshipflare_2634_11_0, &direction_bossgunshipflare_2634_11_0};
static Animation * anim_array_bossgunshipflare_2634[12] = {&anim_bossgunshipflare_2634_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossgunshipflare_2634_10, &anim_bossgunshipflare_2634_11};
static Animations anim_bossgunshipflare_2634 = {12, &anim_array_bossgunshipflare_2634[0]};
static bool anim_bossgunshipflare_2634_initialized;
class BossGunshipFlare_2634 : public Active
{
public:
    BossGunshipFlare_2634(int x, int y) : Active(x, y, BossGunshipFlare_2634_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipFlare", 17);
#endif
        this->animations = &anim_bossgunshipflare_2634;
        if (!anim_bossgunshipflare_2634_initialized) {
            anim_bossgunshipflare_2634_initialized = true;
            images_bossgunshipflare_2634_0_0[0] = get_internal_image(5882);
            images_bossgunshipflare_2634_10_0[0] = get_internal_image(5885);
            images_bossgunshipflare_2634_10_0[1] = get_internal_image(5927);
            images_bossgunshipflare_2634_11_0[0] = get_internal_image(5938);
            images_bossgunshipflare_2634_11_16[0] = get_internal_image(5941);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgunshipflare_2634(int x, int y)
{
    return new (Active::pool.create()) BossGunshipFlare_2634(x, y);
}
static Image* images_enemyelite_2635_0_0[8];
static Direction direction_enemyelite_2635_0_0 = {0, 16, 16, 0, -1, images_enemyelite_2635_0_0, 8};
static Image* images_enemyelite_2635_0_8[9];
static Direction direction_enemyelite_2635_0_8 = {8, 50, 50, 0, 1, images_enemyelite_2635_0_8, 9};
static Image* images_enemyelite_2635_0_16[8];
static Direction direction_enemyelite_2635_0_16 = {16, 16, 16, 0, -1, images_enemyelite_2635_0_16, 8};
static Animation anim_enemyelite_2635_0 = {&direction_enemyelite_2635_0_0, &direction_enemyelite_2635_0_0, &direction_enemyelite_2635_0_0, &direction_enemyelite_2635_0_0, NULL, &direction_enemyelite_2635_0_8, &direction_enemyelite_2635_0_8, &direction_enemyelite_2635_0_8, &direction_enemyelite_2635_0_8, &direction_enemyelite_2635_0_8, &direction_enemyelite_2635_0_8, &direction_enemyelite_2635_0_8, NULL, &direction_enemyelite_2635_0_16, &direction_enemyelite_2635_0_16, &direction_enemyelite_2635_0_16, &direction_enemyelite_2635_0_16, &direction_enemyelite_2635_0_16, &direction_enemyelite_2635_0_16, &direction_enemyelite_2635_0_16, &direction_enemyelite_2635_0_16, &direction_enemyelite_2635_0_16, &direction_enemyelite_2635_0_16, &direction_enemyelite_2635_0_16, NULL, &direction_enemyelite_2635_0_0, &direction_enemyelite_2635_0_0, &direction_enemyelite_2635_0_0, &direction_enemyelite_2635_0_0, &direction_enemyelite_2635_0_0, &direction_enemyelite_2635_0_0, &direction_enemyelite_2635_0_0};
static Image* images_enemyelite_2635_1_0[8];
static Direction direction_enemyelite_2635_1_0 = {0, 16, 16, 0, -1, images_enemyelite_2635_1_0, 8};
static Image* images_enemyelite_2635_1_16[8];
static Direction direction_enemyelite_2635_1_16 = {16, 16, 16, 0, -1, images_enemyelite_2635_1_16, 8};
static Animation anim_enemyelite_2635_1 = {&direction_enemyelite_2635_1_0, &direction_enemyelite_2635_1_0, &direction_enemyelite_2635_1_0, &direction_enemyelite_2635_1_0, &direction_enemyelite_2635_1_0, &direction_enemyelite_2635_1_0, &direction_enemyelite_2635_1_0, &direction_enemyelite_2635_1_0, NULL, &direction_enemyelite_2635_1_16, &direction_enemyelite_2635_1_16, &direction_enemyelite_2635_1_16, &direction_enemyelite_2635_1_16, &direction_enemyelite_2635_1_16, &direction_enemyelite_2635_1_16, &direction_enemyelite_2635_1_16, &direction_enemyelite_2635_1_16, &direction_enemyelite_2635_1_16, &direction_enemyelite_2635_1_16, &direction_enemyelite_2635_1_16, &direction_enemyelite_2635_1_16, &direction_enemyelite_2635_1_16, &direction_enemyelite_2635_1_16, &direction_enemyelite_2635_1_16, NULL, &direction_enemyelite_2635_1_0, &direction_enemyelite_2635_1_0, &direction_enemyelite_2635_1_0, &direction_enemyelite_2635_1_0, &direction_enemyelite_2635_1_0, &direction_enemyelite_2635_1_0, &direction_enemyelite_2635_1_0};
static Image* images_enemyelite_2635_2_0[10];
static Direction direction_enemyelite_2635_2_0 = {0, 80, 80, 0, -1, images_enemyelite_2635_2_0, 10};
static Image* images_enemyelite_2635_2_16[10];
static Direction direction_enemyelite_2635_2_16 = {16, 80, 80, 0, -1, images_enemyelite_2635_2_16, 10};
static Animation anim_enemyelite_2635_2 = {&direction_enemyelite_2635_2_0, &direction_enemyelite_2635_2_0, &direction_enemyelite_2635_2_0, &direction_enemyelite_2635_2_0, &direction_enemyelite_2635_2_0, &direction_enemyelite_2635_2_0, &direction_enemyelite_2635_2_0, &direction_enemyelite_2635_2_0, NULL, &direction_enemyelite_2635_2_16, &direction_enemyelite_2635_2_16, &direction_enemyelite_2635_2_16, &direction_enemyelite_2635_2_16, &direction_enemyelite_2635_2_16, &direction_enemyelite_2635_2_16, &direction_enemyelite_2635_2_16, &direction_enemyelite_2635_2_16, &direction_enemyelite_2635_2_16, &direction_enemyelite_2635_2_16, &direction_enemyelite_2635_2_16, &direction_enemyelite_2635_2_16, &direction_enemyelite_2635_2_16, &direction_enemyelite_2635_2_16, &direction_enemyelite_2635_2_16, NULL, &direction_enemyelite_2635_2_0, &direction_enemyelite_2635_2_0, &direction_enemyelite_2635_2_0, &direction_enemyelite_2635_2_0, &direction_enemyelite_2635_2_0, &direction_enemyelite_2635_2_0, &direction_enemyelite_2635_2_0};
static Image* images_enemyelite_2635_5_0[1];
static Direction direction_enemyelite_2635_5_0 = {0, 50, 50, 0, -1, images_enemyelite_2635_5_0, 1};
static Image* images_enemyelite_2635_5_16[1];
static Direction direction_enemyelite_2635_5_16 = {16, 50, 50, 0, -1, images_enemyelite_2635_5_16, 1};
static Animation anim_enemyelite_2635_5 = {&direction_enemyelite_2635_5_0, &direction_enemyelite_2635_5_0, &direction_enemyelite_2635_5_0, &direction_enemyelite_2635_5_0, &direction_enemyelite_2635_5_0, &direction_enemyelite_2635_5_0, &direction_enemyelite_2635_5_0, &direction_enemyelite_2635_5_0, NULL, &direction_enemyelite_2635_5_16, &direction_enemyelite_2635_5_16, &direction_enemyelite_2635_5_16, &direction_enemyelite_2635_5_16, &direction_enemyelite_2635_5_16, &direction_enemyelite_2635_5_16, &direction_enemyelite_2635_5_16, &direction_enemyelite_2635_5_16, &direction_enemyelite_2635_5_16, &direction_enemyelite_2635_5_16, &direction_enemyelite_2635_5_16, &direction_enemyelite_2635_5_16, &direction_enemyelite_2635_5_16, &direction_enemyelite_2635_5_16, &direction_enemyelite_2635_5_16, NULL, &direction_enemyelite_2635_5_0, &direction_enemyelite_2635_5_0, &direction_enemyelite_2635_5_0, &direction_enemyelite_2635_5_0, &direction_enemyelite_2635_5_0, &direction_enemyelite_2635_5_0, &direction_enemyelite_2635_5_0};
static Image* images_enemyelite_2635_7_0[1];
static Direction direction_enemyelite_2635_7_0 = {0, 50, 50, 0, -1, images_enemyelite_2635_7_0, 1};
static Image* images_enemyelite_2635_7_16[1];
static Direction direction_enemyelite_2635_7_16 = {16, 50, 50, 0, -1, images_enemyelite_2635_7_16, 1};
static Animation anim_enemyelite_2635_7 = {&direction_enemyelite_2635_7_0, &direction_enemyelite_2635_7_0, &direction_enemyelite_2635_7_0, &direction_enemyelite_2635_7_0, &direction_enemyelite_2635_7_0, &direction_enemyelite_2635_7_0, &direction_enemyelite_2635_7_0, &direction_enemyelite_2635_7_0, NULL, &direction_enemyelite_2635_7_16, &direction_enemyelite_2635_7_16, &direction_enemyelite_2635_7_16, &direction_enemyelite_2635_7_16, &direction_enemyelite_2635_7_16, &direction_enemyelite_2635_7_16, &direction_enemyelite_2635_7_16, &direction_enemyelite_2635_7_16, &direction_enemyelite_2635_7_16, &direction_enemyelite_2635_7_16, &direction_enemyelite_2635_7_16, &direction_enemyelite_2635_7_16, &direction_enemyelite_2635_7_16, &direction_enemyelite_2635_7_16, &direction_enemyelite_2635_7_16, NULL, &direction_enemyelite_2635_7_0, &direction_enemyelite_2635_7_0, &direction_enemyelite_2635_7_0, &direction_enemyelite_2635_7_0, &direction_enemyelite_2635_7_0, &direction_enemyelite_2635_7_0, &direction_enemyelite_2635_7_0};
static Image* images_enemyelite_2635_8_0[1];
static Direction direction_enemyelite_2635_8_0 = {0, 50, 50, 0, -1, images_enemyelite_2635_8_0, 1};
static Image* images_enemyelite_2635_8_16[1];
static Direction direction_enemyelite_2635_8_16 = {16, 50, 50, 0, -1, images_enemyelite_2635_8_16, 1};
static Animation anim_enemyelite_2635_8 = {&direction_enemyelite_2635_8_0, &direction_enemyelite_2635_8_0, &direction_enemyelite_2635_8_0, &direction_enemyelite_2635_8_0, &direction_enemyelite_2635_8_0, &direction_enemyelite_2635_8_0, &direction_enemyelite_2635_8_0, &direction_enemyelite_2635_8_0, NULL, &direction_enemyelite_2635_8_16, &direction_enemyelite_2635_8_16, &direction_enemyelite_2635_8_16, &direction_enemyelite_2635_8_16, &direction_enemyelite_2635_8_16, &direction_enemyelite_2635_8_16, &direction_enemyelite_2635_8_16, &direction_enemyelite_2635_8_16, &direction_enemyelite_2635_8_16, &direction_enemyelite_2635_8_16, &direction_enemyelite_2635_8_16, &direction_enemyelite_2635_8_16, &direction_enemyelite_2635_8_16, &direction_enemyelite_2635_8_16, &direction_enemyelite_2635_8_16, NULL, &direction_enemyelite_2635_8_0, &direction_enemyelite_2635_8_0, &direction_enemyelite_2635_8_0, &direction_enemyelite_2635_8_0, &direction_enemyelite_2635_8_0, &direction_enemyelite_2635_8_0, &direction_enemyelite_2635_8_0};
static Image* images_enemyelite_2635_10_0[3];
static Direction direction_enemyelite_2635_10_0 = {0, 50, 50, 2, -1, images_enemyelite_2635_10_0, 3};
static Image* images_enemyelite_2635_10_8[2];
static Direction direction_enemyelite_2635_10_8 = {8, 50, 50, 0, 1, images_enemyelite_2635_10_8, 2};
static Image* images_enemyelite_2635_10_16[3];
static Direction direction_enemyelite_2635_10_16 = {16, 50, 50, 2, -1, images_enemyelite_2635_10_16, 3};
static Animation anim_enemyelite_2635_10 = {&direction_enemyelite_2635_10_0, &direction_enemyelite_2635_10_0, &direction_enemyelite_2635_10_0, &direction_enemyelite_2635_10_0, NULL, &direction_enemyelite_2635_10_8, &direction_enemyelite_2635_10_8, &direction_enemyelite_2635_10_8, &direction_enemyelite_2635_10_8, &direction_enemyelite_2635_10_8, &direction_enemyelite_2635_10_8, &direction_enemyelite_2635_10_8, NULL, &direction_enemyelite_2635_10_16, &direction_enemyelite_2635_10_16, &direction_enemyelite_2635_10_16, &direction_enemyelite_2635_10_16, &direction_enemyelite_2635_10_16, &direction_enemyelite_2635_10_16, &direction_enemyelite_2635_10_16, &direction_enemyelite_2635_10_16, &direction_enemyelite_2635_10_16, &direction_enemyelite_2635_10_16, &direction_enemyelite_2635_10_16, NULL, &direction_enemyelite_2635_10_0, &direction_enemyelite_2635_10_0, &direction_enemyelite_2635_10_0, &direction_enemyelite_2635_10_0, &direction_enemyelite_2635_10_0, &direction_enemyelite_2635_10_0, &direction_enemyelite_2635_10_0};
static Image* images_enemyelite_2635_11_0[3];
static Direction direction_enemyelite_2635_11_0 = {0, 30, 30, 2, -1, images_enemyelite_2635_11_0, 3};
static Image* images_enemyelite_2635_11_16[3];
static Direction direction_enemyelite_2635_11_16 = {16, 30, 30, 2, -1, images_enemyelite_2635_11_16, 3};
static Animation anim_enemyelite_2635_11 = {&direction_enemyelite_2635_11_0, &direction_enemyelite_2635_11_0, &direction_enemyelite_2635_11_0, &direction_enemyelite_2635_11_0, &direction_enemyelite_2635_11_0, &direction_enemyelite_2635_11_0, &direction_enemyelite_2635_11_0, &direction_enemyelite_2635_11_0, NULL, &direction_enemyelite_2635_11_16, &direction_enemyelite_2635_11_16, &direction_enemyelite_2635_11_16, &direction_enemyelite_2635_11_16, &direction_enemyelite_2635_11_16, &direction_enemyelite_2635_11_16, &direction_enemyelite_2635_11_16, &direction_enemyelite_2635_11_16, &direction_enemyelite_2635_11_16, &direction_enemyelite_2635_11_16, &direction_enemyelite_2635_11_16, &direction_enemyelite_2635_11_16, &direction_enemyelite_2635_11_16, &direction_enemyelite_2635_11_16, &direction_enemyelite_2635_11_16, NULL, &direction_enemyelite_2635_11_0, &direction_enemyelite_2635_11_0, &direction_enemyelite_2635_11_0, &direction_enemyelite_2635_11_0, &direction_enemyelite_2635_11_0, &direction_enemyelite_2635_11_0, &direction_enemyelite_2635_11_0};
static Image* images_enemyelite_2635_12_0[6];
static Direction direction_enemyelite_2635_12_0 = {0, 50, 50, 0, -1, images_enemyelite_2635_12_0, 6};
static Image* images_enemyelite_2635_12_8[3];
static Direction direction_enemyelite_2635_12_8 = {8, 50, 50, 0, 1, images_enemyelite_2635_12_8, 3};
static Image* images_enemyelite_2635_12_16[6];
static Direction direction_enemyelite_2635_12_16 = {16, 50, 50, 0, -1, images_enemyelite_2635_12_16, 6};
static Animation anim_enemyelite_2635_12 = {&direction_enemyelite_2635_12_0, &direction_enemyelite_2635_12_0, &direction_enemyelite_2635_12_0, &direction_enemyelite_2635_12_0, NULL, &direction_enemyelite_2635_12_8, &direction_enemyelite_2635_12_8, &direction_enemyelite_2635_12_8, &direction_enemyelite_2635_12_8, &direction_enemyelite_2635_12_8, &direction_enemyelite_2635_12_8, &direction_enemyelite_2635_12_8, NULL, &direction_enemyelite_2635_12_16, &direction_enemyelite_2635_12_16, &direction_enemyelite_2635_12_16, &direction_enemyelite_2635_12_16, &direction_enemyelite_2635_12_16, &direction_enemyelite_2635_12_16, &direction_enemyelite_2635_12_16, &direction_enemyelite_2635_12_16, &direction_enemyelite_2635_12_16, &direction_enemyelite_2635_12_16, &direction_enemyelite_2635_12_16, NULL, &direction_enemyelite_2635_12_0, &direction_enemyelite_2635_12_0, &direction_enemyelite_2635_12_0, &direction_enemyelite_2635_12_0, &direction_enemyelite_2635_12_0, &direction_enemyelite_2635_12_0, &direction_enemyelite_2635_12_0};
static Image* images_enemyelite_2635_13_0[3];
static Direction direction_enemyelite_2635_13_0 = {0, 15, 15, 0, 1, images_enemyelite_2635_13_0, 3};
static Image* images_enemyelite_2635_13_16[3];
static Direction direction_enemyelite_2635_13_16 = {16, 15, 15, 0, 1, images_enemyelite_2635_13_16, 3};
static Animation anim_enemyelite_2635_13 = {&direction_enemyelite_2635_13_0, &direction_enemyelite_2635_13_0, &direction_enemyelite_2635_13_0, &direction_enemyelite_2635_13_0, &direction_enemyelite_2635_13_0, &direction_enemyelite_2635_13_0, &direction_enemyelite_2635_13_0, &direction_enemyelite_2635_13_0, NULL, &direction_enemyelite_2635_13_16, &direction_enemyelite_2635_13_16, &direction_enemyelite_2635_13_16, &direction_enemyelite_2635_13_16, &direction_enemyelite_2635_13_16, &direction_enemyelite_2635_13_16, &direction_enemyelite_2635_13_16, &direction_enemyelite_2635_13_16, &direction_enemyelite_2635_13_16, &direction_enemyelite_2635_13_16, &direction_enemyelite_2635_13_16, &direction_enemyelite_2635_13_16, &direction_enemyelite_2635_13_16, &direction_enemyelite_2635_13_16, &direction_enemyelite_2635_13_16, NULL, &direction_enemyelite_2635_13_0, &direction_enemyelite_2635_13_0, &direction_enemyelite_2635_13_0, &direction_enemyelite_2635_13_0, &direction_enemyelite_2635_13_0, &direction_enemyelite_2635_13_0, &direction_enemyelite_2635_13_0};
static Animation * anim_array_enemyelite_2635[14] = {&anim_enemyelite_2635_0, &anim_enemyelite_2635_1, &anim_enemyelite_2635_2, NULL, NULL, &anim_enemyelite_2635_5, NULL, &anim_enemyelite_2635_7, &anim_enemyelite_2635_8, NULL, &anim_enemyelite_2635_10, &anim_enemyelite_2635_11, &anim_enemyelite_2635_12, &anim_enemyelite_2635_13};
static Animations anim_enemyelite_2635 = {14, &anim_array_enemyelite_2635[0]};
static bool anim_enemyelite_2635_initialized;
class EnemyElite_2635 : public Active
{
public:
    EnemyElite_2635(int x, int y) : Active(x, y, EnemyElite_2635_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Elite", 11);
#endif
        this->animations = &anim_enemyelite_2635;
        if (!anim_enemyelite_2635_initialized) {
            anim_enemyelite_2635_initialized = true;
            images_enemyelite_2635_0_0[0] = get_internal_image(1102);
            images_enemyelite_2635_0_0[1] = get_internal_image(14962);
            images_enemyelite_2635_0_0[2] = get_internal_image(14963);
            images_enemyelite_2635_0_0[3] = get_internal_image(14958);
            images_enemyelite_2635_0_0[4] = get_internal_image(14959);
            images_enemyelite_2635_0_0[5] = get_internal_image(14957);
            images_enemyelite_2635_0_0[6] = get_internal_image(14956);
            images_enemyelite_2635_0_0[7] = get_internal_image(14960);
            images_enemyelite_2635_0_8[0] = get_internal_image(14954);
            images_enemyelite_2635_0_8[1] = get_internal_image(1093);
            images_enemyelite_2635_0_8[2] = get_internal_image(6576);
            images_enemyelite_2635_0_8[3] = get_internal_image(7059);
            images_enemyelite_2635_0_8[4] = get_internal_image(7065);
            images_enemyelite_2635_0_8[5] = get_internal_image(7066);
            images_enemyelite_2635_0_8[6] = get_internal_image(8296);
            images_enemyelite_2635_0_8[7] = get_internal_image(8497);
            images_enemyelite_2635_0_8[8] = get_internal_image(12185);
            images_enemyelite_2635_0_16[0] = get_internal_image(6482);
            images_enemyelite_2635_0_16[1] = get_internal_image(14961);
            images_enemyelite_2635_0_16[2] = get_internal_image(14964);
            images_enemyelite_2635_0_16[3] = get_internal_image(14965);
            images_enemyelite_2635_0_16[4] = get_internal_image(14966);
            images_enemyelite_2635_0_16[5] = get_internal_image(14967);
            images_enemyelite_2635_0_16[6] = get_internal_image(14968);
            images_enemyelite_2635_0_16[7] = get_internal_image(14969);
            images_enemyelite_2635_1_0[0] = get_internal_image(12255);
            images_enemyelite_2635_1_0[1] = get_internal_image(14922);
            images_enemyelite_2635_1_0[2] = get_internal_image(12254);
            images_enemyelite_2635_1_0[3] = get_internal_image(12256);
            images_enemyelite_2635_1_0[4] = get_internal_image(12257);
            images_enemyelite_2635_1_0[5] = get_internal_image(14924);
            images_enemyelite_2635_1_0[6] = get_internal_image(14925);
            images_enemyelite_2635_1_0[7] = get_internal_image(14921);
            images_enemyelite_2635_1_16[0] = get_internal_image(12187);
            images_enemyelite_2635_1_16[1] = get_internal_image(12191);
            images_enemyelite_2635_1_16[2] = get_internal_image(12192);
            images_enemyelite_2635_1_16[3] = get_internal_image(12194);
            images_enemyelite_2635_1_16[4] = get_internal_image(12195);
            images_enemyelite_2635_1_16[5] = get_internal_image(12203);
            images_enemyelite_2635_1_16[6] = get_internal_image(12204);
            images_enemyelite_2635_1_16[7] = get_internal_image(12205);
            images_enemyelite_2635_2_0[0] = get_internal_image(14945);
            images_enemyelite_2635_2_0[1] = get_internal_image(14946);
            images_enemyelite_2635_2_0[2] = get_internal_image(14949);
            images_enemyelite_2635_2_0[3] = get_internal_image(14953);
            images_enemyelite_2635_2_0[4] = get_internal_image(14950);
            images_enemyelite_2635_2_0[5] = get_internal_image(14947);
            images_enemyelite_2635_2_0[6] = get_internal_image(14948);
            images_enemyelite_2635_2_0[7] = get_internal_image(14951);
            images_enemyelite_2635_2_0[8] = get_internal_image(14955);
            images_enemyelite_2635_2_0[9] = get_internal_image(14952);
            images_enemyelite_2635_2_16[0] = get_internal_image(14935);
            images_enemyelite_2635_2_16[1] = get_internal_image(14936);
            images_enemyelite_2635_2_16[2] = get_internal_image(14937);
            images_enemyelite_2635_2_16[3] = get_internal_image(14938);
            images_enemyelite_2635_2_16[4] = get_internal_image(14939);
            images_enemyelite_2635_2_16[5] = get_internal_image(14940);
            images_enemyelite_2635_2_16[6] = get_internal_image(14941);
            images_enemyelite_2635_2_16[7] = get_internal_image(14942);
            images_enemyelite_2635_2_16[8] = get_internal_image(14943);
            images_enemyelite_2635_2_16[9] = get_internal_image(14944);
            images_enemyelite_2635_5_0[0] = get_internal_image(14989);
            images_enemyelite_2635_5_16[0] = get_internal_image(14987);
            images_enemyelite_2635_7_0[0] = get_internal_image(14971);
            images_enemyelite_2635_7_16[0] = get_internal_image(14970);
            images_enemyelite_2635_8_0[0] = get_internal_image(2003);
            images_enemyelite_2635_8_16[0] = get_internal_image(2877);
            images_enemyelite_2635_10_0[0] = get_internal_image(14973);
            images_enemyelite_2635_10_0[1] = get_internal_image(14972);
            images_enemyelite_2635_10_0[2] = get_internal_image(14974);
            images_enemyelite_2635_10_8[0] = get_internal_image(14977);
            images_enemyelite_2635_10_8[1] = get_internal_image(14975);
            images_enemyelite_2635_10_16[0] = get_internal_image(14976);
            images_enemyelite_2635_10_16[1] = get_internal_image(14978);
            images_enemyelite_2635_10_16[2] = get_internal_image(14979);
            images_enemyelite_2635_11_0[0] = get_internal_image(14981);
            images_enemyelite_2635_11_0[1] = get_internal_image(14982);
            images_enemyelite_2635_11_0[2] = get_internal_image(1102);
            images_enemyelite_2635_11_16[0] = get_internal_image(14980);
            images_enemyelite_2635_11_16[1] = get_internal_image(14983);
            images_enemyelite_2635_11_16[2] = get_internal_image(6482);
            images_enemyelite_2635_12_0[0] = get_internal_image(14985);
            images_enemyelite_2635_12_0[1] = get_internal_image(10959);
            images_enemyelite_2635_12_0[2] = get_internal_image(10960);
            images_enemyelite_2635_12_0[3] = get_internal_image(10961);
            images_enemyelite_2635_12_0[4] = get_internal_image(14986);
            images_enemyelite_2635_12_0[5] = get_internal_image(14985);
            images_enemyelite_2635_12_8[0] = get_internal_image(10965);
            images_enemyelite_2635_12_8[1] = get_internal_image(10966);
            images_enemyelite_2635_12_8[2] = get_internal_image(10967);
            images_enemyelite_2635_12_16[0] = get_internal_image(10968);
            images_enemyelite_2635_12_16[1] = get_internal_image(10969);
            images_enemyelite_2635_12_16[2] = get_internal_image(10970);
            images_enemyelite_2635_12_16[3] = get_internal_image(10971);
            images_enemyelite_2635_12_16[4] = get_internal_image(10972);
            images_enemyelite_2635_12_16[5] = get_internal_image(10968);
            images_enemyelite_2635_13_0[0] = get_internal_image(14989);
            images_enemyelite_2635_13_0[1] = get_internal_image(14988);
            images_enemyelite_2635_13_0[2] = get_internal_image(14984);
            images_enemyelite_2635_13_16[0] = get_internal_image(14987);
            images_enemyelite_2635_13_16[1] = get_internal_image(14990);
            images_enemyelite_2635_13_16[2] = get_internal_image(14991);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemyelite_2635(int x, int y)
{
    return new (Active::pool.create()) EnemyElite_2635(x, y);
}
static Image* images_enemyelitemask_2636_0_0[1];
static Direction direction_enemyelitemask_2636_0_0 = {0, 50, 50, 0, 1, images_enemyelitemask_2636_0_0, 1};
static Image* images_enemyelitemask_2636_0_1[1];
static Direction direction_enemyelitemask_2636_0_1 = {1, 50, 50, 0, 1, images_enemyelitemask_2636_0_1, 1};
static Image* images_enemyelitemask_2636_0_2[1];
static Direction direction_enemyelitemask_2636_0_2 = {2, 50, 50, 0, 1, images_enemyelitemask_2636_0_2, 1};
static Image* images_enemyelitemask_2636_0_3[1];
static Direction direction_enemyelitemask_2636_0_3 = {3, 50, 50, 0, 1, images_enemyelitemask_2636_0_3, 1};
static Image* images_enemyelitemask_2636_0_4[1];
static Direction direction_enemyelitemask_2636_0_4 = {4, 50, 50, 0, 1, images_enemyelitemask_2636_0_4, 1};
static Animation anim_enemyelitemask_2636_0 = {&direction_enemyelitemask_2636_0_0, &direction_enemyelitemask_2636_0_1, &direction_enemyelitemask_2636_0_2, &direction_enemyelitemask_2636_0_3, &direction_enemyelitemask_2636_0_4, &direction_enemyelitemask_2636_0_4, &direction_enemyelitemask_2636_0_4, &direction_enemyelitemask_2636_0_4, &direction_enemyelitemask_2636_0_4, &direction_enemyelitemask_2636_0_4, &direction_enemyelitemask_2636_0_4, &direction_enemyelitemask_2636_0_4, &direction_enemyelitemask_2636_0_4, &direction_enemyelitemask_2636_0_4, &direction_enemyelitemask_2636_0_4, &direction_enemyelitemask_2636_0_4, &direction_enemyelitemask_2636_0_4, &direction_enemyelitemask_2636_0_4, NULL, &direction_enemyelitemask_2636_0_0, &direction_enemyelitemask_2636_0_0, &direction_enemyelitemask_2636_0_0, &direction_enemyelitemask_2636_0_0, &direction_enemyelitemask_2636_0_0, &direction_enemyelitemask_2636_0_0, &direction_enemyelitemask_2636_0_0, &direction_enemyelitemask_2636_0_0, &direction_enemyelitemask_2636_0_0, &direction_enemyelitemask_2636_0_0, &direction_enemyelitemask_2636_0_0, &direction_enemyelitemask_2636_0_0, &direction_enemyelitemask_2636_0_0};
static Image* images_enemyelitemask_2636_10_0[1];
static Direction direction_enemyelitemask_2636_10_0 = {0, 50, 50, 0, -1, images_enemyelitemask_2636_10_0, 1};
static Image* images_enemyelitemask_2636_10_1[1];
static Direction direction_enemyelitemask_2636_10_1 = {1, 50, 50, 0, -1, images_enemyelitemask_2636_10_1, 1};
static Image* images_enemyelitemask_2636_10_2[1];
static Direction direction_enemyelitemask_2636_10_2 = {2, 50, 50, 0, -1, images_enemyelitemask_2636_10_2, 1};
static Image* images_enemyelitemask_2636_10_3[1];
static Direction direction_enemyelitemask_2636_10_3 = {3, 50, 50, 0, -1, images_enemyelitemask_2636_10_3, 1};
static Image* images_enemyelitemask_2636_10_4[1];
static Direction direction_enemyelitemask_2636_10_4 = {4, 50, 50, 0, -1, images_enemyelitemask_2636_10_4, 1};
static Animation anim_enemyelitemask_2636_10 = {&direction_enemyelitemask_2636_10_0, &direction_enemyelitemask_2636_10_1, &direction_enemyelitemask_2636_10_2, &direction_enemyelitemask_2636_10_3, &direction_enemyelitemask_2636_10_4, &direction_enemyelitemask_2636_10_4, &direction_enemyelitemask_2636_10_4, &direction_enemyelitemask_2636_10_4, &direction_enemyelitemask_2636_10_4, &direction_enemyelitemask_2636_10_4, &direction_enemyelitemask_2636_10_4, &direction_enemyelitemask_2636_10_4, &direction_enemyelitemask_2636_10_4, &direction_enemyelitemask_2636_10_4, &direction_enemyelitemask_2636_10_4, &direction_enemyelitemask_2636_10_4, &direction_enemyelitemask_2636_10_4, &direction_enemyelitemask_2636_10_4, NULL, &direction_enemyelitemask_2636_10_0, &direction_enemyelitemask_2636_10_0, &direction_enemyelitemask_2636_10_0, &direction_enemyelitemask_2636_10_0, &direction_enemyelitemask_2636_10_0, &direction_enemyelitemask_2636_10_0, &direction_enemyelitemask_2636_10_0, &direction_enemyelitemask_2636_10_0, &direction_enemyelitemask_2636_10_0, &direction_enemyelitemask_2636_10_0, &direction_enemyelitemask_2636_10_0, &direction_enemyelitemask_2636_10_0, &direction_enemyelitemask_2636_10_0};
static Animation * anim_array_enemyelitemask_2636[11] = {&anim_enemyelitemask_2636_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyelitemask_2636_10};
static Animations anim_enemyelitemask_2636 = {11, &anim_array_enemyelitemask_2636[0]};
static bool anim_enemyelitemask_2636_initialized;
class EnemyEliteMask_2636 : public Active
{
public:
    EnemyEliteMask_2636(int x, int y) : Active(x, y, EnemyEliteMask_2636_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_EliteMask", 15);
#endif
        set_visible(false);
        this->animations = &anim_enemyelitemask_2636;
        if (!anim_enemyelitemask_2636_initialized) {
            anim_enemyelitemask_2636_initialized = true;
            images_enemyelitemask_2636_0_0[0] = get_internal_image(1091);
            images_enemyelitemask_2636_0_1[0] = get_internal_image(1715);
            images_enemyelitemask_2636_0_2[0] = get_internal_image(2443);
            images_enemyelitemask_2636_0_3[0] = get_internal_image(2446);
            images_enemyelitemask_2636_0_4[0] = get_internal_image(2517);
            images_enemyelitemask_2636_10_0[0] = get_internal_image(4104);
            images_enemyelitemask_2636_10_1[0] = get_internal_image(4421);
            images_enemyelitemask_2636_10_2[0] = get_internal_image(4422);
            images_enemyelitemask_2636_10_3[0] = get_internal_image(4423);
            images_enemyelitemask_2636_10_4[0] = get_internal_image(4425);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
        alterables->values.set(4, 1);
        alterables->values.set(9, 1);
    }
};
FrameObject * create_enemyelitemask_2636(int x, int y)
{
    return new (Active::pool.create()) EnemyEliteMask_2636(x, y);
}
static Image* images_levellightningbolt_2637_0_0[1];
static Direction direction_levellightningbolt_2637_0_0 = {0, 50, 50, 0, 1, images_levellightningbolt_2637_0_0, 1};
static Image* images_levellightningbolt_2637_0_16[1];
static Direction direction_levellightningbolt_2637_0_16 = {16, 50, 50, 0, 1, images_levellightningbolt_2637_0_16, 1};
static Animation anim_levellightningbolt_2637_0 = {&direction_levellightningbolt_2637_0_0, &direction_levellightningbolt_2637_0_0, &direction_levellightningbolt_2637_0_0, &direction_levellightningbolt_2637_0_0, &direction_levellightningbolt_2637_0_0, &direction_levellightningbolt_2637_0_0, &direction_levellightningbolt_2637_0_0, &direction_levellightningbolt_2637_0_0, NULL, &direction_levellightningbolt_2637_0_16, &direction_levellightningbolt_2637_0_16, &direction_levellightningbolt_2637_0_16, &direction_levellightningbolt_2637_0_16, &direction_levellightningbolt_2637_0_16, &direction_levellightningbolt_2637_0_16, &direction_levellightningbolt_2637_0_16, &direction_levellightningbolt_2637_0_16, &direction_levellightningbolt_2637_0_16, &direction_levellightningbolt_2637_0_16, &direction_levellightningbolt_2637_0_16, &direction_levellightningbolt_2637_0_16, &direction_levellightningbolt_2637_0_16, &direction_levellightningbolt_2637_0_16, &direction_levellightningbolt_2637_0_16, NULL, &direction_levellightningbolt_2637_0_0, &direction_levellightningbolt_2637_0_0, &direction_levellightningbolt_2637_0_0, &direction_levellightningbolt_2637_0_0, &direction_levellightningbolt_2637_0_0, &direction_levellightningbolt_2637_0_0, &direction_levellightningbolt_2637_0_0};
static Animation * anim_array_levellightningbolt_2637[1] = {&anim_levellightningbolt_2637_0};
static Animations anim_levellightningbolt_2637 = {1, &anim_array_levellightningbolt_2637[0]};
static bool anim_levellightningbolt_2637_initialized;
class LevelLightningBolt_2637 : public Active
{
public:
    LevelLightningBolt_2637(int x, int y) : Active(x, y, LevelLightningBolt_2637_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_LightningBolt", 19);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levellightningbolt_2637;
        if (!anim_levellightningbolt_2637_initialized) {
            anim_levellightningbolt_2637_initialized = true;
            images_levellightningbolt_2637_0_0[0] = get_internal_image(6137);
            images_levellightningbolt_2637_0_16[0] = get_internal_image(11535);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellightningbolt_2637(int x, int y)
{
    return new (Active::pool.create()) LevelLightningBolt_2637(x, y);
}
static Image* images_brevonmechbackground_2638_0_0[4];
static Direction direction_brevonmechbackground_2638_0_0 = {0, 100, 100, 0, -1, images_brevonmechbackground_2638_0_0, 4};
static Image* images_brevonmechbackground_2638_0_16[4];
static Direction direction_brevonmechbackground_2638_0_16 = {16, 100, 100, 0, -1, images_brevonmechbackground_2638_0_16, 4};
static Animation anim_brevonmechbackground_2638_0 = {&direction_brevonmechbackground_2638_0_0, &direction_brevonmechbackground_2638_0_0, &direction_brevonmechbackground_2638_0_0, &direction_brevonmechbackground_2638_0_0, &direction_brevonmechbackground_2638_0_0, &direction_brevonmechbackground_2638_0_0, &direction_brevonmechbackground_2638_0_0, &direction_brevonmechbackground_2638_0_0, NULL, &direction_brevonmechbackground_2638_0_16, &direction_brevonmechbackground_2638_0_16, &direction_brevonmechbackground_2638_0_16, &direction_brevonmechbackground_2638_0_16, &direction_brevonmechbackground_2638_0_16, &direction_brevonmechbackground_2638_0_16, &direction_brevonmechbackground_2638_0_16, &direction_brevonmechbackground_2638_0_16, &direction_brevonmechbackground_2638_0_16, &direction_brevonmechbackground_2638_0_16, &direction_brevonmechbackground_2638_0_16, &direction_brevonmechbackground_2638_0_16, &direction_brevonmechbackground_2638_0_16, &direction_brevonmechbackground_2638_0_16, &direction_brevonmechbackground_2638_0_16, NULL, &direction_brevonmechbackground_2638_0_0, &direction_brevonmechbackground_2638_0_0, &direction_brevonmechbackground_2638_0_0, &direction_brevonmechbackground_2638_0_0, &direction_brevonmechbackground_2638_0_0, &direction_brevonmechbackground_2638_0_0, &direction_brevonmechbackground_2638_0_0};
static Animation * anim_array_brevonmechbackground_2638[1] = {&anim_brevonmechbackground_2638_0};
static Animations anim_brevonmechbackground_2638 = {1, &anim_array_brevonmechbackground_2638[0]};
static bool anim_brevonmechbackground_2638_initialized;
class BrevonMechBackground_2638 : public Active
{
public:
    BrevonMechBackground_2638(int x, int y) : Active(x, y, BrevonMechBackground_2638_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonMech_Background", 21);
#endif
        set_visible(false);
        this->animations = &anim_brevonmechbackground_2638;
        if (!anim_brevonmechbackground_2638_initialized) {
            anim_brevonmechbackground_2638_initialized = true;
            images_brevonmechbackground_2638_0_0[0] = get_internal_image(13665);
            images_brevonmechbackground_2638_0_0[1] = get_internal_image(11653);
            images_brevonmechbackground_2638_0_0[2] = get_internal_image(11656);
            images_brevonmechbackground_2638_0_0[3] = get_internal_image(11668);
            images_brevonmechbackground_2638_0_16[0] = get_internal_image(11670);
            images_brevonmechbackground_2638_0_16[1] = get_internal_image(13562);
            images_brevonmechbackground_2638_0_16[2] = get_internal_image(13616);
            images_brevonmechbackground_2638_0_16[3] = get_internal_image(13657);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonmechbackground_2638(int x, int y)
{
    return new (Active::pool.create()) BrevonMechBackground_2638(x, y);
}
static Image* images_brevonmechbackshoulder_2639_0_0[1];
static Direction direction_brevonmechbackshoulder_2639_0_0 = {0, 0, 0, 0, 1, images_brevonmechbackshoulder_2639_0_0, 1};
static Image* images_brevonmechbackshoulder_2639_0_16[1];
static Direction direction_brevonmechbackshoulder_2639_0_16 = {16, 50, 50, 0, 1, images_brevonmechbackshoulder_2639_0_16, 1};
static Animation anim_brevonmechbackshoulder_2639_0 = {&direction_brevonmechbackshoulder_2639_0_0, &direction_brevonmechbackshoulder_2639_0_0, &direction_brevonmechbackshoulder_2639_0_0, &direction_brevonmechbackshoulder_2639_0_0, &direction_brevonmechbackshoulder_2639_0_0, &direction_brevonmechbackshoulder_2639_0_0, &direction_brevonmechbackshoulder_2639_0_0, &direction_brevonmechbackshoulder_2639_0_0, NULL, &direction_brevonmechbackshoulder_2639_0_16, &direction_brevonmechbackshoulder_2639_0_16, &direction_brevonmechbackshoulder_2639_0_16, &direction_brevonmechbackshoulder_2639_0_16, &direction_brevonmechbackshoulder_2639_0_16, &direction_brevonmechbackshoulder_2639_0_16, &direction_brevonmechbackshoulder_2639_0_16, &direction_brevonmechbackshoulder_2639_0_16, &direction_brevonmechbackshoulder_2639_0_16, &direction_brevonmechbackshoulder_2639_0_16, &direction_brevonmechbackshoulder_2639_0_16, &direction_brevonmechbackshoulder_2639_0_16, &direction_brevonmechbackshoulder_2639_0_16, &direction_brevonmechbackshoulder_2639_0_16, &direction_brevonmechbackshoulder_2639_0_16, NULL, &direction_brevonmechbackshoulder_2639_0_0, &direction_brevonmechbackshoulder_2639_0_0, &direction_brevonmechbackshoulder_2639_0_0, &direction_brevonmechbackshoulder_2639_0_0, &direction_brevonmechbackshoulder_2639_0_0, &direction_brevonmechbackshoulder_2639_0_0, &direction_brevonmechbackshoulder_2639_0_0};
static Animation * anim_array_brevonmechbackshoulder_2639[1] = {&anim_brevonmechbackshoulder_2639_0};
static Animations anim_brevonmechbackshoulder_2639 = {1, &anim_array_brevonmechbackshoulder_2639[0]};
static bool anim_brevonmechbackshoulder_2639_initialized;
class BrevonMechBackShoulder_2639 : public Active
{
public:
    BrevonMechBackShoulder_2639(int x, int y) : Active(x, y, BrevonMechBackShoulder_2639_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_BackShoulder", 23);
#endif
        this->animations = &anim_brevonmechbackshoulder_2639;
        if (!anim_brevonmechbackshoulder_2639_initialized) {
            anim_brevonmechbackshoulder_2639_initialized = true;
            images_brevonmechbackshoulder_2639_0_0[0] = get_internal_image(14608);
            images_brevonmechbackshoulder_2639_0_16[0] = get_internal_image(14609);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonmechbackshoulder_2639(int x, int y)
{
    return new (Active::pool.create()) BrevonMechBackShoulder_2639(x, y);
}
static Image* images_brevonmechbackclaw_2640_0_0[1];
static Direction direction_brevonmechbackclaw_2640_0_0 = {0, 0, 0, 0, 1, images_brevonmechbackclaw_2640_0_0, 1};
static Image* images_brevonmechbackclaw_2640_0_16[1];
static Direction direction_brevonmechbackclaw_2640_0_16 = {16, 0, 0, 0, 1, images_brevonmechbackclaw_2640_0_16, 1};
static Animation anim_brevonmechbackclaw_2640_0 = {&direction_brevonmechbackclaw_2640_0_0, &direction_brevonmechbackclaw_2640_0_0, &direction_brevonmechbackclaw_2640_0_0, &direction_brevonmechbackclaw_2640_0_0, &direction_brevonmechbackclaw_2640_0_0, &direction_brevonmechbackclaw_2640_0_0, &direction_brevonmechbackclaw_2640_0_0, &direction_brevonmechbackclaw_2640_0_0, NULL, &direction_brevonmechbackclaw_2640_0_16, &direction_brevonmechbackclaw_2640_0_16, &direction_brevonmechbackclaw_2640_0_16, &direction_brevonmechbackclaw_2640_0_16, &direction_brevonmechbackclaw_2640_0_16, &direction_brevonmechbackclaw_2640_0_16, &direction_brevonmechbackclaw_2640_0_16, &direction_brevonmechbackclaw_2640_0_16, &direction_brevonmechbackclaw_2640_0_16, &direction_brevonmechbackclaw_2640_0_16, &direction_brevonmechbackclaw_2640_0_16, &direction_brevonmechbackclaw_2640_0_16, &direction_brevonmechbackclaw_2640_0_16, &direction_brevonmechbackclaw_2640_0_16, &direction_brevonmechbackclaw_2640_0_16, NULL, &direction_brevonmechbackclaw_2640_0_0, &direction_brevonmechbackclaw_2640_0_0, &direction_brevonmechbackclaw_2640_0_0, &direction_brevonmechbackclaw_2640_0_0, &direction_brevonmechbackclaw_2640_0_0, &direction_brevonmechbackclaw_2640_0_0, &direction_brevonmechbackclaw_2640_0_0};
static Animation * anim_array_brevonmechbackclaw_2640[1] = {&anim_brevonmechbackclaw_2640_0};
static Animations anim_brevonmechbackclaw_2640 = {1, &anim_array_brevonmechbackclaw_2640[0]};
static bool anim_brevonmechbackclaw_2640_initialized;
class BrevonMechBackClaw_2640 : public Active
{
public:
    BrevonMechBackClaw_2640(int x, int y) : Active(x, y, BrevonMechBackClaw_2640_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_BackClaw", 19);
#endif
        this->animations = &anim_brevonmechbackclaw_2640;
        if (!anim_brevonmechbackclaw_2640_initialized) {
            anim_brevonmechbackclaw_2640_initialized = true;
            images_brevonmechbackclaw_2640_0_0[0] = get_internal_image(5989);
            images_brevonmechbackclaw_2640_0_16[0] = get_internal_image(10686);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonmechbackclaw_2640(int x, int y)
{
    return new (Active::pool.create()) BrevonMechBackClaw_2640(x, y);
}
static Image* images_brevonmechbackarm_2641_0_0[1];
static Direction direction_brevonmechbackarm_2641_0_0 = {0, 0, 0, 0, 1, images_brevonmechbackarm_2641_0_0, 1};
static Image* images_brevonmechbackarm_2641_0_16[1];
static Direction direction_brevonmechbackarm_2641_0_16 = {16, 50, 50, 0, 1, images_brevonmechbackarm_2641_0_16, 1};
static Animation anim_brevonmechbackarm_2641_0 = {&direction_brevonmechbackarm_2641_0_0, &direction_brevonmechbackarm_2641_0_0, &direction_brevonmechbackarm_2641_0_0, &direction_brevonmechbackarm_2641_0_0, &direction_brevonmechbackarm_2641_0_0, &direction_brevonmechbackarm_2641_0_0, &direction_brevonmechbackarm_2641_0_0, &direction_brevonmechbackarm_2641_0_0, NULL, &direction_brevonmechbackarm_2641_0_16, &direction_brevonmechbackarm_2641_0_16, &direction_brevonmechbackarm_2641_0_16, &direction_brevonmechbackarm_2641_0_16, &direction_brevonmechbackarm_2641_0_16, &direction_brevonmechbackarm_2641_0_16, &direction_brevonmechbackarm_2641_0_16, &direction_brevonmechbackarm_2641_0_16, &direction_brevonmechbackarm_2641_0_16, &direction_brevonmechbackarm_2641_0_16, &direction_brevonmechbackarm_2641_0_16, &direction_brevonmechbackarm_2641_0_16, &direction_brevonmechbackarm_2641_0_16, &direction_brevonmechbackarm_2641_0_16, &direction_brevonmechbackarm_2641_0_16, NULL, &direction_brevonmechbackarm_2641_0_0, &direction_brevonmechbackarm_2641_0_0, &direction_brevonmechbackarm_2641_0_0, &direction_brevonmechbackarm_2641_0_0, &direction_brevonmechbackarm_2641_0_0, &direction_brevonmechbackarm_2641_0_0, &direction_brevonmechbackarm_2641_0_0};
static Animation * anim_array_brevonmechbackarm_2641[1] = {&anim_brevonmechbackarm_2641_0};
static Animations anim_brevonmechbackarm_2641 = {1, &anim_array_brevonmechbackarm_2641[0]};
static bool anim_brevonmechbackarm_2641_initialized;
class BrevonMechBackArm_2641 : public Active
{
public:
    BrevonMechBackArm_2641(int x, int y) : Active(x, y, BrevonMechBackArm_2641_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_BackArm", 18);
#endif
        this->animations = &anim_brevonmechbackarm_2641;
        if (!anim_brevonmechbackarm_2641_initialized) {
            anim_brevonmechbackarm_2641_initialized = true;
            images_brevonmechbackarm_2641_0_0[0] = get_internal_image(14598);
            images_brevonmechbackarm_2641_0_16[0] = get_internal_image(14600);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 230);
    }
};
FrameObject * create_brevonmechbackarm_2641(int x, int y)
{
    return new (Active::pool.create()) BrevonMechBackArm_2641(x, y);
}
static Image* images_npcsyntaxleftarm_2642_0_0[2];
static Direction direction_npcsyntaxleftarm_2642_0_0 = {0, 0, 0, 0, 1, images_npcsyntaxleftarm_2642_0_0, 2};
static Image* images_npcsyntaxleftarm_2642_0_16[2];
static Direction direction_npcsyntaxleftarm_2642_0_16 = {16, 0, 0, 0, 1, images_npcsyntaxleftarm_2642_0_16, 2};
static Animation anim_npcsyntaxleftarm_2642_0 = {&direction_npcsyntaxleftarm_2642_0_0, &direction_npcsyntaxleftarm_2642_0_0, &direction_npcsyntaxleftarm_2642_0_0, &direction_npcsyntaxleftarm_2642_0_0, &direction_npcsyntaxleftarm_2642_0_0, &direction_npcsyntaxleftarm_2642_0_0, &direction_npcsyntaxleftarm_2642_0_0, &direction_npcsyntaxleftarm_2642_0_0, NULL, &direction_npcsyntaxleftarm_2642_0_16, &direction_npcsyntaxleftarm_2642_0_16, &direction_npcsyntaxleftarm_2642_0_16, &direction_npcsyntaxleftarm_2642_0_16, &direction_npcsyntaxleftarm_2642_0_16, &direction_npcsyntaxleftarm_2642_0_16, &direction_npcsyntaxleftarm_2642_0_16, &direction_npcsyntaxleftarm_2642_0_16, &direction_npcsyntaxleftarm_2642_0_16, &direction_npcsyntaxleftarm_2642_0_16, &direction_npcsyntaxleftarm_2642_0_16, &direction_npcsyntaxleftarm_2642_0_16, &direction_npcsyntaxleftarm_2642_0_16, &direction_npcsyntaxleftarm_2642_0_16, &direction_npcsyntaxleftarm_2642_0_16, NULL, &direction_npcsyntaxleftarm_2642_0_0, &direction_npcsyntaxleftarm_2642_0_0, &direction_npcsyntaxleftarm_2642_0_0, &direction_npcsyntaxleftarm_2642_0_0, &direction_npcsyntaxleftarm_2642_0_0, &direction_npcsyntaxleftarm_2642_0_0, &direction_npcsyntaxleftarm_2642_0_0};
static Animation * anim_array_npcsyntaxleftarm_2642[1] = {&anim_npcsyntaxleftarm_2642_0};
static Animations anim_npcsyntaxleftarm_2642 = {1, &anim_array_npcsyntaxleftarm_2642[0]};
static bool anim_npcsyntaxleftarm_2642_initialized;
class NPCSyntaxLeftArm_2642 : public Active
{
public:
    NPCSyntaxLeftArm_2642(int x, int y) : Active(x, y, NPCSyntaxLeftArm_2642_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_SyntaxLeftArm", 17);
#endif
        this->animations = &anim_npcsyntaxleftarm_2642;
        if (!anim_npcsyntaxleftarm_2642_initialized) {
            anim_npcsyntaxleftarm_2642_initialized = true;
            images_npcsyntaxleftarm_2642_0_0[0] = get_internal_image(11728);
            images_npcsyntaxleftarm_2642_0_0[1] = get_internal_image(11729);
            images_npcsyntaxleftarm_2642_0_16[0] = get_internal_image(11730);
            images_npcsyntaxleftarm_2642_0_16[1] = get_internal_image(11729);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npcsyntaxleftarm_2642(int x, int y)
{
    return new (Active::pool.create()) NPCSyntaxLeftArm_2642(x, y);
}
static Image* images_npcsyntaxrightarm_2643_0_0[2];
static Direction direction_npcsyntaxrightarm_2643_0_0 = {0, 0, 0, 0, 1, images_npcsyntaxrightarm_2643_0_0, 2};
static Image* images_npcsyntaxrightarm_2643_0_16[2];
static Direction direction_npcsyntaxrightarm_2643_0_16 = {16, 0, 0, 0, 1, images_npcsyntaxrightarm_2643_0_16, 2};
static Animation anim_npcsyntaxrightarm_2643_0 = {&direction_npcsyntaxrightarm_2643_0_0, &direction_npcsyntaxrightarm_2643_0_0, &direction_npcsyntaxrightarm_2643_0_0, &direction_npcsyntaxrightarm_2643_0_0, &direction_npcsyntaxrightarm_2643_0_0, &direction_npcsyntaxrightarm_2643_0_0, &direction_npcsyntaxrightarm_2643_0_0, &direction_npcsyntaxrightarm_2643_0_0, NULL, &direction_npcsyntaxrightarm_2643_0_16, &direction_npcsyntaxrightarm_2643_0_16, &direction_npcsyntaxrightarm_2643_0_16, &direction_npcsyntaxrightarm_2643_0_16, &direction_npcsyntaxrightarm_2643_0_16, &direction_npcsyntaxrightarm_2643_0_16, &direction_npcsyntaxrightarm_2643_0_16, &direction_npcsyntaxrightarm_2643_0_16, &direction_npcsyntaxrightarm_2643_0_16, &direction_npcsyntaxrightarm_2643_0_16, &direction_npcsyntaxrightarm_2643_0_16, &direction_npcsyntaxrightarm_2643_0_16, &direction_npcsyntaxrightarm_2643_0_16, &direction_npcsyntaxrightarm_2643_0_16, &direction_npcsyntaxrightarm_2643_0_16, NULL, &direction_npcsyntaxrightarm_2643_0_0, &direction_npcsyntaxrightarm_2643_0_0, &direction_npcsyntaxrightarm_2643_0_0, &direction_npcsyntaxrightarm_2643_0_0, &direction_npcsyntaxrightarm_2643_0_0, &direction_npcsyntaxrightarm_2643_0_0, &direction_npcsyntaxrightarm_2643_0_0};
static Animation * anim_array_npcsyntaxrightarm_2643[1] = {&anim_npcsyntaxrightarm_2643_0};
static Animations anim_npcsyntaxrightarm_2643 = {1, &anim_array_npcsyntaxrightarm_2643[0]};
static bool anim_npcsyntaxrightarm_2643_initialized;
class NPCSyntaxRightArm_2643 : public Active
{
public:
    NPCSyntaxRightArm_2643(int x, int y) : Active(x, y, NPCSyntaxRightArm_2643_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_SyntaxRightArm", 18);
#endif
        this->animations = &anim_npcsyntaxrightarm_2643;
        if (!anim_npcsyntaxrightarm_2643_initialized) {
            anim_npcsyntaxrightarm_2643_initialized = true;
            images_npcsyntaxrightarm_2643_0_0[0] = get_internal_image(11730);
            images_npcsyntaxrightarm_2643_0_0[1] = get_internal_image(11731);
            images_npcsyntaxrightarm_2643_0_16[0] = get_internal_image(11728);
            images_npcsyntaxrightarm_2643_0_16[1] = get_internal_image(11731);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npcsyntaxrightarm_2643(int x, int y)
{
    return new (Active::pool.create()) NPCSyntaxRightArm_2643(x, y);
}
static Image* images_npcsyntax_2644_0_0[2];
static Direction direction_npcsyntax_2644_0_0 = {0, 40, 40, 0, -1, images_npcsyntax_2644_0_0, 2};
static Image* images_npcsyntax_2644_0_16[2];
static Direction direction_npcsyntax_2644_0_16 = {16, 40, 40, 0, -1, images_npcsyntax_2644_0_16, 2};
static Image* images_npcsyntax_2644_0_24[2];
static Direction direction_npcsyntax_2644_0_24 = {24, 40, 40, 0, -1, images_npcsyntax_2644_0_24, 2};
static Animation anim_npcsyntax_2644_0 = {&direction_npcsyntax_2644_0_0, &direction_npcsyntax_2644_0_0, &direction_npcsyntax_2644_0_0, &direction_npcsyntax_2644_0_0, &direction_npcsyntax_2644_0_0, &direction_npcsyntax_2644_0_0, &direction_npcsyntax_2644_0_0, &direction_npcsyntax_2644_0_0, NULL, &direction_npcsyntax_2644_0_16, &direction_npcsyntax_2644_0_16, &direction_npcsyntax_2644_0_16, &direction_npcsyntax_2644_0_16, &direction_npcsyntax_2644_0_16, &direction_npcsyntax_2644_0_16, &direction_npcsyntax_2644_0_16, &direction_npcsyntax_2644_0_16, &direction_npcsyntax_2644_0_16, &direction_npcsyntax_2644_0_16, &direction_npcsyntax_2644_0_16, NULL, &direction_npcsyntax_2644_0_24, &direction_npcsyntax_2644_0_24, &direction_npcsyntax_2644_0_24, &direction_npcsyntax_2644_0_24, &direction_npcsyntax_2644_0_24, &direction_npcsyntax_2644_0_24, &direction_npcsyntax_2644_0_24, NULL, &direction_npcsyntax_2644_0_0, &direction_npcsyntax_2644_0_0, &direction_npcsyntax_2644_0_0};
static Image* images_npcsyntax_2644_7_0[18];
static Direction direction_npcsyntax_2644_7_0 = {0, 70, 70, 0, 1, images_npcsyntax_2644_7_0, 18};
static Image* images_npcsyntax_2644_7_16[18];
static Direction direction_npcsyntax_2644_7_16 = {16, 70, 70, 0, 1, images_npcsyntax_2644_7_16, 18};
static Animation anim_npcsyntax_2644_7 = {&direction_npcsyntax_2644_7_0, &direction_npcsyntax_2644_7_0, &direction_npcsyntax_2644_7_0, &direction_npcsyntax_2644_7_0, &direction_npcsyntax_2644_7_0, &direction_npcsyntax_2644_7_0, &direction_npcsyntax_2644_7_0, &direction_npcsyntax_2644_7_0, NULL, &direction_npcsyntax_2644_7_16, &direction_npcsyntax_2644_7_16, &direction_npcsyntax_2644_7_16, &direction_npcsyntax_2644_7_16, &direction_npcsyntax_2644_7_16, &direction_npcsyntax_2644_7_16, &direction_npcsyntax_2644_7_16, &direction_npcsyntax_2644_7_16, &direction_npcsyntax_2644_7_16, &direction_npcsyntax_2644_7_16, &direction_npcsyntax_2644_7_16, &direction_npcsyntax_2644_7_16, &direction_npcsyntax_2644_7_16, &direction_npcsyntax_2644_7_16, &direction_npcsyntax_2644_7_16, NULL, &direction_npcsyntax_2644_7_0, &direction_npcsyntax_2644_7_0, &direction_npcsyntax_2644_7_0, &direction_npcsyntax_2644_7_0, &direction_npcsyntax_2644_7_0, &direction_npcsyntax_2644_7_0, &direction_npcsyntax_2644_7_0};
static Animation * anim_array_npcsyntax_2644[8] = {&anim_npcsyntax_2644_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_npcsyntax_2644_7};
static Animations anim_npcsyntax_2644 = {8, &anim_array_npcsyntax_2644[0]};
static bool anim_npcsyntax_2644_initialized;
class NPCSyntax_2644 : public Active
{
public:
    NPCSyntax_2644(int x, int y) : Active(x, y, NPCSyntax_2644_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Syntax", 10);
#endif
        this->animations = &anim_npcsyntax_2644;
        if (!anim_npcsyntax_2644_initialized) {
            anim_npcsyntax_2644_initialized = true;
            images_npcsyntax_2644_0_0[0] = get_internal_image(6936);
            images_npcsyntax_2644_0_0[1] = get_internal_image(6938);
            images_npcsyntax_2644_0_16[0] = get_internal_image(11733);
            images_npcsyntax_2644_0_16[1] = get_internal_image(11734);
            images_npcsyntax_2644_0_24[0] = get_internal_image(754);
            images_npcsyntax_2644_0_24[1] = get_internal_image(753);
            images_npcsyntax_2644_7_0[0] = get_internal_image(6950);
            images_npcsyntax_2644_7_0[1] = get_internal_image(7122);
            images_npcsyntax_2644_7_0[2] = get_internal_image(7190);
            images_npcsyntax_2644_7_0[3] = get_internal_image(7323);
            images_npcsyntax_2644_7_0[4] = get_internal_image(8585);
            images_npcsyntax_2644_7_0[5] = get_internal_image(7190);
            images_npcsyntax_2644_7_0[6] = get_internal_image(7412);
            images_npcsyntax_2644_7_0[7] = get_internal_image(6950);
            images_npcsyntax_2644_7_0[8] = get_internal_image(7122);
            images_npcsyntax_2644_7_0[9] = get_internal_image(7190);
            images_npcsyntax_2644_7_0[10] = get_internal_image(7323);
            images_npcsyntax_2644_7_0[11] = get_internal_image(8585);
            images_npcsyntax_2644_7_0[12] = get_internal_image(7190);
            images_npcsyntax_2644_7_0[13] = get_internal_image(7412);
            images_npcsyntax_2644_7_0[14] = get_internal_image(8591);
            images_npcsyntax_2644_7_0[15] = get_internal_image(6936);
            images_npcsyntax_2644_7_0[16] = get_internal_image(11596);
            images_npcsyntax_2644_7_0[17] = get_internal_image(6936);
            images_npcsyntax_2644_7_16[0] = get_internal_image(4055);
            images_npcsyntax_2644_7_16[1] = get_internal_image(11578);
            images_npcsyntax_2644_7_16[2] = get_internal_image(11585);
            images_npcsyntax_2644_7_16[3] = get_internal_image(11586);
            images_npcsyntax_2644_7_16[4] = get_internal_image(11589);
            images_npcsyntax_2644_7_16[5] = get_internal_image(11585);
            images_npcsyntax_2644_7_16[6] = get_internal_image(11591);
            images_npcsyntax_2644_7_16[7] = get_internal_image(4055);
            images_npcsyntax_2644_7_16[8] = get_internal_image(11578);
            images_npcsyntax_2644_7_16[9] = get_internal_image(11585);
            images_npcsyntax_2644_7_16[10] = get_internal_image(11586);
            images_npcsyntax_2644_7_16[11] = get_internal_image(11589);
            images_npcsyntax_2644_7_16[12] = get_internal_image(11585);
            images_npcsyntax_2644_7_16[13] = get_internal_image(11591);
            images_npcsyntax_2644_7_16[14] = get_internal_image(11592);
            images_npcsyntax_2644_7_16[15] = get_internal_image(11733);
            images_npcsyntax_2644_7_16[16] = get_internal_image(11594);
            images_npcsyntax_2644_7_16[17] = get_internal_image(11733);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(4, 130);
        alterables->values.set(5, 50);
        alterables->values.set(6, 30);
        alterables->values.set(7, 30);
        alterables->values.set(8, 180);
        alterables->values.set(9, 315);
        alterables->values.set(11, 1);
        alterables->values.set(14, -1);
    }
};
FrameObject * create_npcsyntax_2644(int x, int y)
{
    return new (Active::pool.create()) NPCSyntax_2644(x, y);
}
static Image* images_npchostagetorque_2645_0_0[1];
static Direction direction_npchostagetorque_2645_0_0 = {0, 50, 50, 0, 1, images_npchostagetorque_2645_0_0, 1};
static Image* images_npchostagetorque_2645_0_16[1];
static Direction direction_npchostagetorque_2645_0_16 = {16, 50, 50, 0, 1, images_npchostagetorque_2645_0_16, 1};
static Animation anim_npchostagetorque_2645_0 = {&direction_npchostagetorque_2645_0_0, &direction_npchostagetorque_2645_0_0, &direction_npchostagetorque_2645_0_0, &direction_npchostagetorque_2645_0_0, &direction_npchostagetorque_2645_0_0, &direction_npchostagetorque_2645_0_0, &direction_npchostagetorque_2645_0_0, &direction_npchostagetorque_2645_0_0, NULL, &direction_npchostagetorque_2645_0_16, &direction_npchostagetorque_2645_0_16, &direction_npchostagetorque_2645_0_16, &direction_npchostagetorque_2645_0_16, &direction_npchostagetorque_2645_0_16, &direction_npchostagetorque_2645_0_16, &direction_npchostagetorque_2645_0_16, &direction_npchostagetorque_2645_0_16, &direction_npchostagetorque_2645_0_16, &direction_npchostagetorque_2645_0_16, &direction_npchostagetorque_2645_0_16, &direction_npchostagetorque_2645_0_16, &direction_npchostagetorque_2645_0_16, &direction_npchostagetorque_2645_0_16, &direction_npchostagetorque_2645_0_16, NULL, &direction_npchostagetorque_2645_0_0, &direction_npchostagetorque_2645_0_0, &direction_npchostagetorque_2645_0_0, &direction_npchostagetorque_2645_0_0, &direction_npchostagetorque_2645_0_0, &direction_npchostagetorque_2645_0_0, &direction_npchostagetorque_2645_0_0};
static Animation * anim_array_npchostagetorque_2645[1] = {&anim_npchostagetorque_2645_0};
static Animations anim_npchostagetorque_2645 = {1, &anim_array_npchostagetorque_2645[0]};
static bool anim_npchostagetorque_2645_initialized;
class NPCHostageTorque_2645 : public Active
{
public:
    NPCHostageTorque_2645(int x, int y) : Active(x, y, NPCHostageTorque_2645_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_HostageTorque", 17);
#endif
        this->animations = &anim_npchostagetorque_2645;
        if (!anim_npchostagetorque_2645_initialized) {
            anim_npchostagetorque_2645_initialized = true;
            images_npchostagetorque_2645_0_0[0] = get_internal_image(4682);
            images_npchostagetorque_2645_0_16[0] = get_internal_image(4772);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
    }
};
FrameObject * create_npchostagetorque_2645(int x, int y)
{
    return new (Active::pool.create()) NPCHostageTorque_2645(x, y);
}
static Image* images_bossgunshipplatform_2646_0_0[1];
static Direction direction_bossgunshipplatform_2646_0_0 = {0, 50, 50, 0, 1, images_bossgunshipplatform_2646_0_0, 1};
static Animation anim_bossgunshipplatform_2646_0 = {&direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, NULL, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0, &direction_bossgunshipplatform_2646_0_0};
static Animation * anim_array_bossgunshipplatform_2646[1] = {&anim_bossgunshipplatform_2646_0};
static Animations anim_bossgunshipplatform_2646 = {1, &anim_array_bossgunshipplatform_2646[0]};
static bool anim_bossgunshipplatform_2646_initialized;
class BossGunshipPlatform_2646 : public Active
{
public:
    BossGunshipPlatform_2646(int x, int y) : Active(x, y, BossGunshipPlatform_2646_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipPlatform", 20);
#endif
        this->animations = &anim_bossgunshipplatform_2646;
        if (!anim_bossgunshipplatform_2646_initialized) {
            anim_bossgunshipplatform_2646_initialized = true;
            images_bossgunshipplatform_2646_0_0[0] = get_internal_image(12435);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossgunshipplatform_2646(int x, int y)
{
    return new (Active::pool.create()) BossGunshipPlatform_2646(x, y);
}
static Image* images_bossgunshiptrooper_2647_0_0[1];
static Direction direction_bossgunshiptrooper_2647_0_0 = {0, 50, 50, 0, 1, images_bossgunshiptrooper_2647_0_0, 1};
static Image* images_bossgunshiptrooper_2647_0_16[1];
static Direction direction_bossgunshiptrooper_2647_0_16 = {16, 50, 50, 0, 1, images_bossgunshiptrooper_2647_0_16, 1};
static Animation anim_bossgunshiptrooper_2647_0 = {&direction_bossgunshiptrooper_2647_0_0, &direction_bossgunshiptrooper_2647_0_0, &direction_bossgunshiptrooper_2647_0_0, &direction_bossgunshiptrooper_2647_0_0, &direction_bossgunshiptrooper_2647_0_0, &direction_bossgunshiptrooper_2647_0_0, &direction_bossgunshiptrooper_2647_0_0, &direction_bossgunshiptrooper_2647_0_0, NULL, &direction_bossgunshiptrooper_2647_0_16, &direction_bossgunshiptrooper_2647_0_16, &direction_bossgunshiptrooper_2647_0_16, &direction_bossgunshiptrooper_2647_0_16, &direction_bossgunshiptrooper_2647_0_16, &direction_bossgunshiptrooper_2647_0_16, &direction_bossgunshiptrooper_2647_0_16, &direction_bossgunshiptrooper_2647_0_16, &direction_bossgunshiptrooper_2647_0_16, &direction_bossgunshiptrooper_2647_0_16, &direction_bossgunshiptrooper_2647_0_16, &direction_bossgunshiptrooper_2647_0_16, &direction_bossgunshiptrooper_2647_0_16, &direction_bossgunshiptrooper_2647_0_16, &direction_bossgunshiptrooper_2647_0_16, NULL, &direction_bossgunshiptrooper_2647_0_0, &direction_bossgunshiptrooper_2647_0_0, &direction_bossgunshiptrooper_2647_0_0, &direction_bossgunshiptrooper_2647_0_0, &direction_bossgunshiptrooper_2647_0_0, &direction_bossgunshiptrooper_2647_0_0, &direction_bossgunshiptrooper_2647_0_0};
static Animation * anim_array_bossgunshiptrooper_2647[1] = {&anim_bossgunshiptrooper_2647_0};
static Animations anim_bossgunshiptrooper_2647 = {1, &anim_array_bossgunshiptrooper_2647[0]};
static bool anim_bossgunshiptrooper_2647_initialized;
class BossGunshipTrooper_2647 : public Active
{
public:
    BossGunshipTrooper_2647(int x, int y) : Active(x, y, BossGunshipTrooper_2647_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipTrooper", 19);
#endif
        set_visible(false);
        this->animations = &anim_bossgunshiptrooper_2647;
        if (!anim_bossgunshiptrooper_2647_initialized) {
            anim_bossgunshiptrooper_2647_initialized = true;
            images_bossgunshiptrooper_2647_0_0[0] = get_internal_image(751);
            images_bossgunshiptrooper_2647_0_16[0] = get_internal_image(755);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossgunshiptrooper_2647(int x, int y)
{
    return new (Active::pool.create()) BossGunshipTrooper_2647(x, y);
}
static Image* images_bossgunshipmissilerackleft_2648_0_0[6];
static Direction direction_bossgunshipmissilerackleft_2648_0_0 = {0, 0, 0, 0, 1, images_bossgunshipmissilerackleft_2648_0_0, 6};
static Animation anim_bossgunshipmissilerackleft_2648_0 = {&direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, NULL, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0, &direction_bossgunshipmissilerackleft_2648_0_0};
static Animation * anim_array_bossgunshipmissilerackleft_2648[1] = {&anim_bossgunshipmissilerackleft_2648_0};
static Animations anim_bossgunshipmissilerackleft_2648 = {1, &anim_array_bossgunshipmissilerackleft_2648[0]};
static bool anim_bossgunshipmissilerackleft_2648_initialized;
class BossGunshipMissileRackLeft_2648 : public Active
{
public:
    BossGunshipMissileRackLeft_2648(int x, int y) : Active(x, y, BossGunshipMissileRackLeft_2648_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipMissileRackLeft", 27);
#endif
        this->animations = &anim_bossgunshipmissilerackleft_2648;
        if (!anim_bossgunshipmissilerackleft_2648_initialized) {
            anim_bossgunshipmissilerackleft_2648_initialized = true;
            images_bossgunshipmissilerackleft_2648_0_0[0] = get_internal_image(12436);
            images_bossgunshipmissilerackleft_2648_0_0[1] = get_internal_image(12437);
            images_bossgunshipmissilerackleft_2648_0_0[2] = get_internal_image(12444);
            images_bossgunshipmissilerackleft_2648_0_0[3] = get_internal_image(12445);
            images_bossgunshipmissilerackleft_2648_0_0[4] = get_internal_image(12446);
            images_bossgunshipmissilerackleft_2648_0_0[5] = get_internal_image(12447);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -8);
    }
};
FrameObject * create_bossgunshipmissilerackleft_2648(int x, int y)
{
    return new (Active::pool.create()) BossGunshipMissileRackLeft_2648(x, y);
}
static Image* images_bossgunshipmissilerackright_2649_0_0[6];
static Direction direction_bossgunshipmissilerackright_2649_0_0 = {0, 0, 0, 0, 1, images_bossgunshipmissilerackright_2649_0_0, 6};
static Animation anim_bossgunshipmissilerackright_2649_0 = {&direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, NULL, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0, &direction_bossgunshipmissilerackright_2649_0_0};
static Animation * anim_array_bossgunshipmissilerackright_2649[1] = {&anim_bossgunshipmissilerackright_2649_0};
static Animations anim_bossgunshipmissilerackright_2649 = {1, &anim_array_bossgunshipmissilerackright_2649[0]};
static bool anim_bossgunshipmissilerackright_2649_initialized;
class BossGunshipMissileRackRight_2649 : public Active
{
public:
    BossGunshipMissileRackRight_2649(int x, int y) : Active(x, y, BossGunshipMissileRackRight_2649_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipMissileRackRight", 28);
#endif
        this->animations = &anim_bossgunshipmissilerackright_2649;
        if (!anim_bossgunshipmissilerackright_2649_initialized) {
            anim_bossgunshipmissilerackright_2649_initialized = true;
            images_bossgunshipmissilerackright_2649_0_0[0] = get_internal_image(12456);
            images_bossgunshipmissilerackright_2649_0_0[1] = get_internal_image(12453);
            images_bossgunshipmissilerackright_2649_0_0[2] = get_internal_image(12448);
            images_bossgunshipmissilerackright_2649_0_0[3] = get_internal_image(12452);
            images_bossgunshipmissilerackright_2649_0_0[4] = get_internal_image(12455);
            images_bossgunshipmissilerackright_2649_0_0[5] = get_internal_image(12454);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -8);
    }
};
FrameObject * create_bossgunshipmissilerackright_2649(int x, int y)
{
    return new (Active::pool.create()) BossGunshipMissileRackRight_2649(x, y);
}
static Image* images_bossgunshipbladeleft_2650_0_0[1];
static Direction direction_bossgunshipbladeleft_2650_0_0 = {0, 50, 50, 0, 1, images_bossgunshipbladeleft_2650_0_0, 1};
static Animation anim_bossgunshipbladeleft_2650_0 = {&direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, NULL, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0, &direction_bossgunshipbladeleft_2650_0_0};
static Animation * anim_array_bossgunshipbladeleft_2650[1] = {&anim_bossgunshipbladeleft_2650_0};
static Animations anim_bossgunshipbladeleft_2650 = {1, &anim_array_bossgunshipbladeleft_2650[0]};
static bool anim_bossgunshipbladeleft_2650_initialized;
class BossGunshipBladeLeft_2650 : public Active
{
public:
    BossGunshipBladeLeft_2650(int x, int y) : Active(x, y, BossGunshipBladeLeft_2650_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipBladeLeft", 21);
#endif
        this->animations = &anim_bossgunshipbladeleft_2650;
        if (!anim_bossgunshipbladeleft_2650_initialized) {
            anim_bossgunshipbladeleft_2650_initialized = true;
            images_bossgunshipbladeleft_2650_0_0[0] = get_internal_image(12429);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossgunshipbladeleft_2650(int x, int y)
{
    return new (Active::pool.create()) BossGunshipBladeLeft_2650(x, y);
}
static Image* images_bossgunshipbladeright_2651_0_0[1];
static Direction direction_bossgunshipbladeright_2651_0_0 = {0, 50, 50, 0, 1, images_bossgunshipbladeright_2651_0_0, 1};
static Animation anim_bossgunshipbladeright_2651_0 = {&direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, NULL, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0, &direction_bossgunshipbladeright_2651_0_0};
static Animation * anim_array_bossgunshipbladeright_2651[1] = {&anim_bossgunshipbladeright_2651_0};
static Animations anim_bossgunshipbladeright_2651 = {1, &anim_array_bossgunshipbladeright_2651[0]};
static bool anim_bossgunshipbladeright_2651_initialized;
class BossGunshipBladeRight_2651 : public Active
{
public:
    BossGunshipBladeRight_2651(int x, int y) : Active(x, y, BossGunshipBladeRight_2651_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipBladeRight", 22);
#endif
        this->animations = &anim_bossgunshipbladeright_2651;
        if (!anim_bossgunshipbladeright_2651_initialized) {
            anim_bossgunshipbladeright_2651_initialized = true;
            images_bossgunshipbladeright_2651_0_0[0] = get_internal_image(12430);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossgunshipbladeright_2651(int x, int y)
{
    return new (Active::pool.create()) BossGunshipBladeRight_2651(x, y);
}
static Image* images_bossgunship_2652_0_0[1];
static Direction direction_bossgunship_2652_0_0 = {0, 50, 50, 0, 1, images_bossgunship_2652_0_0, 1};
static Animation anim_bossgunship_2652_0 = {&direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, NULL, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0, &direction_bossgunship_2652_0_0};
static Animation * anim_array_bossgunship_2652[1] = {&anim_bossgunship_2652_0};
static Animations anim_bossgunship_2652 = {1, &anim_array_bossgunship_2652[0]};
static bool anim_bossgunship_2652_initialized;
class BossGunship_2652 : public Active
{
public:
    BossGunship_2652(int x, int y) : Active(x, y, BossGunship_2652_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Gunship", 12);
#endif
        this->animations = &anim_bossgunship_2652;
        if (!anim_bossgunship_2652_initialized) {
            anim_bossgunship_2652_initialized = true;
            images_bossgunship_2652_0_0[0] = get_internal_image(2244);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(6, 40);
        alterables->values.set(7, 20);
        alterables->values.set(14, -1);
    }
};
FrameObject * create_bossgunship_2652(int x, int y)
{
    return new (Active::pool.create()) BossGunship_2652(x, y);
}
static Image* images_bossgunshipturbineleft_2653_0_0[1];
static Direction direction_bossgunshipturbineleft_2653_0_0 = {0, 50, 50, 0, 1, images_bossgunshipturbineleft_2653_0_0, 1};
static Image* images_bossgunshipturbineleft_2653_0_8[1];
static Direction direction_bossgunshipturbineleft_2653_0_8 = {8, 50, 50, 0, 1, images_bossgunshipturbineleft_2653_0_8, 1};
static Animation anim_bossgunshipturbineleft_2653_0 = {&direction_bossgunshipturbineleft_2653_0_0, &direction_bossgunshipturbineleft_2653_0_0, &direction_bossgunshipturbineleft_2653_0_0, &direction_bossgunshipturbineleft_2653_0_0, NULL, &direction_bossgunshipturbineleft_2653_0_8, &direction_bossgunshipturbineleft_2653_0_8, &direction_bossgunshipturbineleft_2653_0_8, &direction_bossgunshipturbineleft_2653_0_8, &direction_bossgunshipturbineleft_2653_0_8, &direction_bossgunshipturbineleft_2653_0_8, &direction_bossgunshipturbineleft_2653_0_8, &direction_bossgunshipturbineleft_2653_0_8, &direction_bossgunshipturbineleft_2653_0_8, &direction_bossgunshipturbineleft_2653_0_8, &direction_bossgunshipturbineleft_2653_0_8, &direction_bossgunshipturbineleft_2653_0_8, &direction_bossgunshipturbineleft_2653_0_8, &direction_bossgunshipturbineleft_2653_0_8, &direction_bossgunshipturbineleft_2653_0_8, NULL, &direction_bossgunshipturbineleft_2653_0_0, &direction_bossgunshipturbineleft_2653_0_0, &direction_bossgunshipturbineleft_2653_0_0, &direction_bossgunshipturbineleft_2653_0_0, &direction_bossgunshipturbineleft_2653_0_0, &direction_bossgunshipturbineleft_2653_0_0, &direction_bossgunshipturbineleft_2653_0_0, &direction_bossgunshipturbineleft_2653_0_0, &direction_bossgunshipturbineleft_2653_0_0, &direction_bossgunshipturbineleft_2653_0_0, &direction_bossgunshipturbineleft_2653_0_0};
static Animation * anim_array_bossgunshipturbineleft_2653[1] = {&anim_bossgunshipturbineleft_2653_0};
static Animations anim_bossgunshipturbineleft_2653 = {1, &anim_array_bossgunshipturbineleft_2653[0]};
static bool anim_bossgunshipturbineleft_2653_initialized;
class BossGunshipTurbineLeft_2653 : public Active
{
public:
    BossGunshipTurbineLeft_2653(int x, int y) : Active(x, y, BossGunshipTurbineLeft_2653_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipTurbineLeft", 23);
#endif
        this->animations = &anim_bossgunshipturbineleft_2653;
        if (!anim_bossgunshipturbineleft_2653_initialized) {
            anim_bossgunshipturbineleft_2653_initialized = true;
            images_bossgunshipturbineleft_2653_0_0[0] = get_internal_image(12426);
            images_bossgunshipturbineleft_2653_0_8[0] = get_internal_image(2875);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossgunshipturbineleft_2653(int x, int y)
{
    return new (Active::pool.create()) BossGunshipTurbineLeft_2653(x, y);
}
static Image* images_bossgunshipturbineright_2654_0_0[1];
static Direction direction_bossgunshipturbineright_2654_0_0 = {0, 50, 50, 0, 1, images_bossgunshipturbineright_2654_0_0, 1};
static Animation anim_bossgunshipturbineright_2654_0 = {&direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, NULL, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0, &direction_bossgunshipturbineright_2654_0_0};
static Animation * anim_array_bossgunshipturbineright_2654[1] = {&anim_bossgunshipturbineright_2654_0};
static Animations anim_bossgunshipturbineright_2654 = {1, &anim_array_bossgunshipturbineright_2654[0]};
static bool anim_bossgunshipturbineright_2654_initialized;
class BossGunshipTurbineRight_2654 : public Active
{
public:
    BossGunshipTurbineRight_2654(int x, int y) : Active(x, y, BossGunshipTurbineRight_2654_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipTurbineRight", 24);
#endif
        this->animations = &anim_bossgunshipturbineright_2654;
        if (!anim_bossgunshipturbineright_2654_initialized) {
            anim_bossgunshipturbineright_2654_initialized = true;
            images_bossgunshipturbineright_2654_0_0[0] = get_internal_image(12428);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossgunshipturbineright_2654(int x, int y)
{
    return new (Active::pool.create()) BossGunshipTurbineRight_2654(x, y);
}
static Image* images_bossgunshiplight_2655_0_0[1];
static Direction direction_bossgunshiplight_2655_0_0 = {0, 50, 50, 0, 1, images_bossgunshiplight_2655_0_0, 1};
static Animation anim_bossgunshiplight_2655_0 = {&direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, NULL, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0, &direction_bossgunshiplight_2655_0_0};
static Animation * anim_array_bossgunshiplight_2655[1] = {&anim_bossgunshiplight_2655_0};
static Animations anim_bossgunshiplight_2655 = {1, &anim_array_bossgunshiplight_2655[0]};
static bool anim_bossgunshiplight_2655_initialized;
class BossGunshipLight_2655 : public Active
{
public:
    BossGunshipLight_2655(int x, int y) : Active(x, y, BossGunshipLight_2655_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipLight", 17);
#endif
        this->animations = &anim_bossgunshiplight_2655;
        if (!anim_bossgunshiplight_2655_initialized) {
            anim_bossgunshiplight_2655_initialized = true;
            images_bossgunshiplight_2655_0_0[0] = get_internal_image(12434);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossgunshiplight_2655(int x, int y)
{
    return new (Active::pool.create()) BossGunshipLight_2655(x, y);
}
static Image* images_bossgunshiplightleft_2656_0_0[1];
static Direction direction_bossgunshiplightleft_2656_0_0 = {0, 50, 50, 0, 1, images_bossgunshiplightleft_2656_0_0, 1};
static Image* images_bossgunshiplightleft_2656_0_1[3];
static Direction direction_bossgunshiplightleft_2656_0_1 = {1, 50, 50, 0, -1, images_bossgunshiplightleft_2656_0_1, 3};
static Animation anim_bossgunshiplightleft_2656_0 = {&direction_bossgunshiplightleft_2656_0_0, &direction_bossgunshiplightleft_2656_0_1, &direction_bossgunshiplightleft_2656_0_1, &direction_bossgunshiplightleft_2656_0_1, &direction_bossgunshiplightleft_2656_0_1, &direction_bossgunshiplightleft_2656_0_1, &direction_bossgunshiplightleft_2656_0_1, &direction_bossgunshiplightleft_2656_0_1, &direction_bossgunshiplightleft_2656_0_1, &direction_bossgunshiplightleft_2656_0_1, &direction_bossgunshiplightleft_2656_0_1, &direction_bossgunshiplightleft_2656_0_1, &direction_bossgunshiplightleft_2656_0_1, &direction_bossgunshiplightleft_2656_0_1, &direction_bossgunshiplightleft_2656_0_1, &direction_bossgunshiplightleft_2656_0_1, &direction_bossgunshiplightleft_2656_0_1, &direction_bossgunshiplightleft_2656_0_0, &direction_bossgunshiplightleft_2656_0_0, &direction_bossgunshiplightleft_2656_0_0, &direction_bossgunshiplightleft_2656_0_0, &direction_bossgunshiplightleft_2656_0_0, &direction_bossgunshiplightleft_2656_0_0, &direction_bossgunshiplightleft_2656_0_0, &direction_bossgunshiplightleft_2656_0_0, &direction_bossgunshiplightleft_2656_0_0, &direction_bossgunshiplightleft_2656_0_0, &direction_bossgunshiplightleft_2656_0_0, &direction_bossgunshiplightleft_2656_0_0, &direction_bossgunshiplightleft_2656_0_0, &direction_bossgunshiplightleft_2656_0_0, &direction_bossgunshiplightleft_2656_0_0};
static Animation * anim_array_bossgunshiplightleft_2656[1] = {&anim_bossgunshiplightleft_2656_0};
static Animations anim_bossgunshiplightleft_2656 = {1, &anim_array_bossgunshiplightleft_2656[0]};
static bool anim_bossgunshiplightleft_2656_initialized;
class BossGunshipLightLeft_2656 : public Active
{
public:
    BossGunshipLightLeft_2656(int x, int y) : Active(x, y, BossGunshipLightLeft_2656_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipLightLeft", 21);
#endif
        this->animations = &anim_bossgunshiplightleft_2656;
        if (!anim_bossgunshiplightleft_2656_initialized) {
            anim_bossgunshiplightleft_2656_initialized = true;
            images_bossgunshiplightleft_2656_0_0[0] = get_internal_image(3885);
            images_bossgunshiplightleft_2656_0_1[0] = get_internal_image(3906);
            images_bossgunshiplightleft_2656_0_1[1] = get_internal_image(3930);
            images_bossgunshiplightleft_2656_0_1[2] = get_internal_image(3931);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossgunshiplightleft_2656(int x, int y)
{
    return new (Active::pool.create()) BossGunshipLightLeft_2656(x, y);
}
static Image* images_bossgunshiplightright_2657_0_0[1];
static Direction direction_bossgunshiplightright_2657_0_0 = {0, 50, 50, 0, 1, images_bossgunshiplightright_2657_0_0, 1};
static Image* images_bossgunshiplightright_2657_0_1[3];
static Direction direction_bossgunshiplightright_2657_0_1 = {1, 50, 50, 0, -1, images_bossgunshiplightright_2657_0_1, 3};
static Animation anim_bossgunshiplightright_2657_0 = {&direction_bossgunshiplightright_2657_0_0, &direction_bossgunshiplightright_2657_0_1, &direction_bossgunshiplightright_2657_0_1, &direction_bossgunshiplightright_2657_0_1, &direction_bossgunshiplightright_2657_0_1, &direction_bossgunshiplightright_2657_0_1, &direction_bossgunshiplightright_2657_0_1, &direction_bossgunshiplightright_2657_0_1, &direction_bossgunshiplightright_2657_0_1, &direction_bossgunshiplightright_2657_0_1, &direction_bossgunshiplightright_2657_0_1, &direction_bossgunshiplightright_2657_0_1, &direction_bossgunshiplightright_2657_0_1, &direction_bossgunshiplightright_2657_0_1, &direction_bossgunshiplightright_2657_0_1, &direction_bossgunshiplightright_2657_0_1, &direction_bossgunshiplightright_2657_0_1, &direction_bossgunshiplightright_2657_0_0, &direction_bossgunshiplightright_2657_0_0, &direction_bossgunshiplightright_2657_0_0, &direction_bossgunshiplightright_2657_0_0, &direction_bossgunshiplightright_2657_0_0, &direction_bossgunshiplightright_2657_0_0, &direction_bossgunshiplightright_2657_0_0, &direction_bossgunshiplightright_2657_0_0, &direction_bossgunshiplightright_2657_0_0, &direction_bossgunshiplightright_2657_0_0, &direction_bossgunshiplightright_2657_0_0, &direction_bossgunshiplightright_2657_0_0, &direction_bossgunshiplightright_2657_0_0, &direction_bossgunshiplightright_2657_0_0, &direction_bossgunshiplightright_2657_0_0};
static Animation * anim_array_bossgunshiplightright_2657[1] = {&anim_bossgunshiplightright_2657_0};
static Animations anim_bossgunshiplightright_2657 = {1, &anim_array_bossgunshiplightright_2657[0]};
static bool anim_bossgunshiplightright_2657_initialized;
class BossGunshipLightRight_2657 : public Active
{
public:
    BossGunshipLightRight_2657(int x, int y) : Active(x, y, BossGunshipLightRight_2657_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipLightRight", 22);
#endif
        this->animations = &anim_bossgunshiplightright_2657;
        if (!anim_bossgunshiplightright_2657_initialized) {
            anim_bossgunshiplightright_2657_initialized = true;
            images_bossgunshiplightright_2657_0_0[0] = get_internal_image(3932);
            images_bossgunshiplightright_2657_0_1[0] = get_internal_image(3933);
            images_bossgunshiplightright_2657_0_1[1] = get_internal_image(3968);
            images_bossgunshiplightright_2657_0_1[2] = get_internal_image(3977);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossgunshiplightright_2657(int x, int y)
{
    return new (Active::pool.create()) BossGunshipLightRight_2657(x, y);
}
static Image* images_bossgunshipcannonleft_2658_0_0[1];
static Direction direction_bossgunshipcannonleft_2658_0_0 = {0, 50, 50, 0, 1, images_bossgunshipcannonleft_2658_0_0, 1};
static Animation anim_bossgunshipcannonleft_2658_0 = {&direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, NULL, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0, &direction_bossgunshipcannonleft_2658_0_0};
static Image* images_bossgunshipcannonleft_2658_7_0[6];
static Direction direction_bossgunshipcannonleft_2658_7_0 = {0, 50, 50, 0, 1, images_bossgunshipcannonleft_2658_7_0, 6};
static Animation anim_bossgunshipcannonleft_2658_7 = {&direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, NULL, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0, &direction_bossgunshipcannonleft_2658_7_0};
static Animation * anim_array_bossgunshipcannonleft_2658[8] = {&anim_bossgunshipcannonleft_2658_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossgunshipcannonleft_2658_7};
static Animations anim_bossgunshipcannonleft_2658 = {8, &anim_array_bossgunshipcannonleft_2658[0]};
static bool anim_bossgunshipcannonleft_2658_initialized;
class BossGunshipCannonLeft_2658 : public Active
{
public:
    BossGunshipCannonLeft_2658(int x, int y) : Active(x, y, BossGunshipCannonLeft_2658_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipCannonLeft", 22);
#endif
        set_visible(false);
        this->animations = &anim_bossgunshipcannonleft_2658;
        if (!anim_bossgunshipcannonleft_2658_initialized) {
            anim_bossgunshipcannonleft_2658_initialized = true;
            images_bossgunshipcannonleft_2658_0_0[0] = get_internal_image(12431);
            images_bossgunshipcannonleft_2658_7_0[0] = get_internal_image(5073);
            images_bossgunshipcannonleft_2658_7_0[1] = get_internal_image(5104);
            images_bossgunshipcannonleft_2658_7_0[2] = get_internal_image(5106);
            images_bossgunshipcannonleft_2658_7_0[3] = get_internal_image(5255);
            images_bossgunshipcannonleft_2658_7_0[4] = get_internal_image(5299);
            images_bossgunshipcannonleft_2658_7_0[5] = get_internal_image(5450);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -48);
        alterables->values.set(4, 40);
    }
};
FrameObject * create_bossgunshipcannonleft_2658(int x, int y)
{
    return new (Active::pool.create()) BossGunshipCannonLeft_2658(x, y);
}
static Image* images_bossgunshipcannonright_2659_0_0[1];
static Direction direction_bossgunshipcannonright_2659_0_0 = {0, 50, 50, 0, 1, images_bossgunshipcannonright_2659_0_0, 1};
static Animation anim_bossgunshipcannonright_2659_0 = {&direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, NULL, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0, &direction_bossgunshipcannonright_2659_0_0};
static Image* images_bossgunshipcannonright_2659_7_0[6];
static Direction direction_bossgunshipcannonright_2659_7_0 = {0, 50, 50, 0, 1, images_bossgunshipcannonright_2659_7_0, 6};
static Animation anim_bossgunshipcannonright_2659_7 = {&direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, NULL, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0, &direction_bossgunshipcannonright_2659_7_0};
static Animation * anim_array_bossgunshipcannonright_2659[8] = {&anim_bossgunshipcannonright_2659_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossgunshipcannonright_2659_7};
static Animations anim_bossgunshipcannonright_2659 = {8, &anim_array_bossgunshipcannonright_2659[0]};
static bool anim_bossgunshipcannonright_2659_initialized;
class BossGunshipCannonRight_2659 : public Active
{
public:
    BossGunshipCannonRight_2659(int x, int y) : Active(x, y, BossGunshipCannonRight_2659_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipCannonRight", 23);
#endif
        set_visible(false);
        this->animations = &anim_bossgunshipcannonright_2659;
        if (!anim_bossgunshipcannonright_2659_initialized) {
            anim_bossgunshipcannonright_2659_initialized = true;
            images_bossgunshipcannonright_2659_0_0[0] = get_internal_image(12433);
            images_bossgunshipcannonright_2659_7_0[0] = get_internal_image(5470);
            images_bossgunshipcannonright_2659_7_0[1] = get_internal_image(5742);
            images_bossgunshipcannonright_2659_7_0[2] = get_internal_image(5743);
            images_bossgunshipcannonright_2659_7_0[3] = get_internal_image(5745);
            images_bossgunshipcannonright_2659_7_0[4] = get_internal_image(5749);
            images_bossgunshipcannonright_2659_7_0[5] = get_internal_image(5789);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, 48);
        alterables->values.set(4, 40);
    }
};
FrameObject * create_bossgunshipcannonright_2659(int x, int y)
{
    return new (Active::pool.create()) BossGunshipCannonRight_2659(x, y);
}
static Image* images_bossgunshippilot_2660_0_0[2];
static Direction direction_bossgunshippilot_2660_0_0 = {0, 0, 0, 0, 1, images_bossgunshippilot_2660_0_0, 2};
static Animation anim_bossgunshippilot_2660_0 = {&direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, NULL, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0, &direction_bossgunshippilot_2660_0_0};
static Image* images_bossgunshippilot_2660_5_0[2];
static Direction direction_bossgunshippilot_2660_5_0 = {0, 0, 0, 0, -1, images_bossgunshippilot_2660_5_0, 2};
static Animation anim_bossgunshippilot_2660_5 = {&direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, NULL, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0, &direction_bossgunshippilot_2660_5_0};
static Animation * anim_array_bossgunshippilot_2660[6] = {&anim_bossgunshippilot_2660_0, NULL, NULL, NULL, NULL, &anim_bossgunshippilot_2660_5};
static Animations anim_bossgunshippilot_2660 = {6, &anim_array_bossgunshippilot_2660[0]};
static bool anim_bossgunshippilot_2660_initialized;
class BossGunshipPilot_2660 : public Active
{
public:
    BossGunshipPilot_2660(int x, int y) : Active(x, y, BossGunshipPilot_2660_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipPilot", 17);
#endif
        this->animations = &anim_bossgunshippilot_2660;
        if (!anim_bossgunshippilot_2660_initialized) {
            anim_bossgunshippilot_2660_initialized = true;
            images_bossgunshippilot_2660_0_0[0] = get_internal_image(15512);
            images_bossgunshippilot_2660_0_0[1] = get_internal_image(15513);
            images_bossgunshippilot_2660_5_0[0] = get_internal_image(15514);
            images_bossgunshippilot_2660_5_0[1] = get_internal_image(15515);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgunshippilot_2660(int x, int y)
{
    return new (Active::pool.create()) BossGunshipPilot_2660(x, y);
}
static Image* images_bossgunshiphitbox_2661_0_0[4];
static Direction direction_bossgunshiphitbox_2661_0_0 = {0, 0, 0, 0, 1, images_bossgunshiphitbox_2661_0_0, 4};
static Image* images_bossgunshiphitbox_2661_0_8[1];
static Direction direction_bossgunshiphitbox_2661_0_8 = {8, 0, 0, 0, 1, images_bossgunshiphitbox_2661_0_8, 1};
static Animation anim_bossgunshiphitbox_2661_0 = {&direction_bossgunshiphitbox_2661_0_0, &direction_bossgunshiphitbox_2661_0_0, &direction_bossgunshiphitbox_2661_0_0, &direction_bossgunshiphitbox_2661_0_0, NULL, &direction_bossgunshiphitbox_2661_0_8, &direction_bossgunshiphitbox_2661_0_8, &direction_bossgunshiphitbox_2661_0_8, &direction_bossgunshiphitbox_2661_0_8, &direction_bossgunshiphitbox_2661_0_8, &direction_bossgunshiphitbox_2661_0_8, &direction_bossgunshiphitbox_2661_0_8, &direction_bossgunshiphitbox_2661_0_8, &direction_bossgunshiphitbox_2661_0_8, &direction_bossgunshiphitbox_2661_0_8, &direction_bossgunshiphitbox_2661_0_8, &direction_bossgunshiphitbox_2661_0_8, &direction_bossgunshiphitbox_2661_0_8, &direction_bossgunshiphitbox_2661_0_8, &direction_bossgunshiphitbox_2661_0_8, NULL, &direction_bossgunshiphitbox_2661_0_0, &direction_bossgunshiphitbox_2661_0_0, &direction_bossgunshiphitbox_2661_0_0, &direction_bossgunshiphitbox_2661_0_0, &direction_bossgunshiphitbox_2661_0_0, &direction_bossgunshiphitbox_2661_0_0, &direction_bossgunshiphitbox_2661_0_0, &direction_bossgunshiphitbox_2661_0_0, &direction_bossgunshiphitbox_2661_0_0, &direction_bossgunshiphitbox_2661_0_0, &direction_bossgunshiphitbox_2661_0_0};
static Animation * anim_array_bossgunshiphitbox_2661[1] = {&anim_bossgunshiphitbox_2661_0};
static Animations anim_bossgunshiphitbox_2661 = {1, &anim_array_bossgunshiphitbox_2661[0]};
static bool anim_bossgunshiphitbox_2661_initialized;
class BossGunshipHitbox_2661 : public Active
{
public:
    BossGunshipHitbox_2661(int x, int y) : Active(x, y, BossGunshipHitbox_2661_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_GunshipHitbox", 18);
#endif
        this->animations = &anim_bossgunshiphitbox_2661;
        if (!anim_bossgunshiphitbox_2661_initialized) {
            anim_bossgunshiphitbox_2661_initialized = true;
            images_bossgunshiphitbox_2661_0_0[0] = get_internal_image(5964);
            images_bossgunshiphitbox_2661_0_0[1] = get_internal_image(5945);
            images_bossgunshiphitbox_2661_0_0[2] = get_internal_image(5980);
            images_bossgunshiphitbox_2661_0_0[3] = get_internal_image(6036);
            images_bossgunshiphitbox_2661_0_8[0] = get_internal_image(6037);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(0, 300);
        alterables->values.set(3, 2);
    }
};
FrameObject * create_bossgunshiphitbox_2661(int x, int y)
{
    return new (Active::pool.create()) BossGunshipHitbox_2661(x, y);
}
static Image* images_playerassistlilachair_2662_0_0[12];
static Direction direction_playerassistlilachair_2662_0_0 = {0, 14, 14, 6, -1, images_playerassistlilachair_2662_0_0, 12};
static Image* images_playerassistlilachair_2662_0_1[10];
static Direction direction_playerassistlilachair_2662_0_1 = {1, 14, 14, 0, -1, images_playerassistlilachair_2662_0_1, 10};
static Image* images_playerassistlilachair_2662_0_2[16];
static Direction direction_playerassistlilachair_2662_0_2 = {2, 14, 14, 0, -1, images_playerassistlilachair_2662_0_2, 16};
static Image* images_playerassistlilachair_2662_0_3[10];
static Direction direction_playerassistlilachair_2662_0_3 = {3, 10, 10, 0, -1, images_playerassistlilachair_2662_0_3, 10};
static Image* images_playerassistlilachair_2662_0_4[17];
static Direction direction_playerassistlilachair_2662_0_4 = {4, 10, 10, 0, -1, images_playerassistlilachair_2662_0_4, 17};
static Image* images_playerassistlilachair_2662_0_16[12];
static Direction direction_playerassistlilachair_2662_0_16 = {16, 14, 14, 6, -1, images_playerassistlilachair_2662_0_16, 12};
static Image* images_playerassistlilachair_2662_0_17[10];
static Direction direction_playerassistlilachair_2662_0_17 = {17, 14, 14, 0, -1, images_playerassistlilachair_2662_0_17, 10};
static Image* images_playerassistlilachair_2662_0_18[16];
static Direction direction_playerassistlilachair_2662_0_18 = {18, 14, 14, 0, -1, images_playerassistlilachair_2662_0_18, 16};
static Image* images_playerassistlilachair_2662_0_19[10];
static Direction direction_playerassistlilachair_2662_0_19 = {19, 10, 10, 0, -1, images_playerassistlilachair_2662_0_19, 10};
static Image* images_playerassistlilachair_2662_0_20[17];
static Direction direction_playerassistlilachair_2662_0_20 = {20, 10, 10, 0, -1, images_playerassistlilachair_2662_0_20, 17};
static Animation anim_playerassistlilachair_2662_0 = {&direction_playerassistlilachair_2662_0_0, &direction_playerassistlilachair_2662_0_1, &direction_playerassistlilachair_2662_0_2, &direction_playerassistlilachair_2662_0_3, &direction_playerassistlilachair_2662_0_4, &direction_playerassistlilachair_2662_0_4, &direction_playerassistlilachair_2662_0_4, &direction_playerassistlilachair_2662_0_4, &direction_playerassistlilachair_2662_0_4, &direction_playerassistlilachair_2662_0_4, NULL, &direction_playerassistlilachair_2662_0_16, &direction_playerassistlilachair_2662_0_16, &direction_playerassistlilachair_2662_0_16, &direction_playerassistlilachair_2662_0_16, &direction_playerassistlilachair_2662_0_16, &direction_playerassistlilachair_2662_0_16, &direction_playerassistlilachair_2662_0_17, &direction_playerassistlilachair_2662_0_18, &direction_playerassistlilachair_2662_0_19, &direction_playerassistlilachair_2662_0_20, &direction_playerassistlilachair_2662_0_20, &direction_playerassistlilachair_2662_0_20, &direction_playerassistlilachair_2662_0_20, &direction_playerassistlilachair_2662_0_20, &direction_playerassistlilachair_2662_0_20, NULL, &direction_playerassistlilachair_2662_0_0, &direction_playerassistlilachair_2662_0_0, &direction_playerassistlilachair_2662_0_0, &direction_playerassistlilachair_2662_0_0, &direction_playerassistlilachair_2662_0_0};
static Image* images_playerassistlilachair_2662_1_0[10];
static Direction direction_playerassistlilachair_2662_1_0 = {0, 18, 18, 0, -1, images_playerassistlilachair_2662_1_0, 10};
static Image* images_playerassistlilachair_2662_1_16[10];
static Direction direction_playerassistlilachair_2662_1_16 = {16, 18, 18, 0, -1, images_playerassistlilachair_2662_1_16, 10};
static Animation anim_playerassistlilachair_2662_1 = {&direction_playerassistlilachair_2662_1_0, &direction_playerassistlilachair_2662_1_0, &direction_playerassistlilachair_2662_1_0, &direction_playerassistlilachair_2662_1_0, &direction_playerassistlilachair_2662_1_0, &direction_playerassistlilachair_2662_1_0, &direction_playerassistlilachair_2662_1_0, &direction_playerassistlilachair_2662_1_0, NULL, &direction_playerassistlilachair_2662_1_16, &direction_playerassistlilachair_2662_1_16, &direction_playerassistlilachair_2662_1_16, &direction_playerassistlilachair_2662_1_16, &direction_playerassistlilachair_2662_1_16, &direction_playerassistlilachair_2662_1_16, &direction_playerassistlilachair_2662_1_16, &direction_playerassistlilachair_2662_1_16, &direction_playerassistlilachair_2662_1_16, &direction_playerassistlilachair_2662_1_16, &direction_playerassistlilachair_2662_1_16, &direction_playerassistlilachair_2662_1_16, &direction_playerassistlilachair_2662_1_16, &direction_playerassistlilachair_2662_1_16, &direction_playerassistlilachair_2662_1_16, NULL, &direction_playerassistlilachair_2662_1_0, &direction_playerassistlilachair_2662_1_0, &direction_playerassistlilachair_2662_1_0, &direction_playerassistlilachair_2662_1_0, &direction_playerassistlilachair_2662_1_0, &direction_playerassistlilachair_2662_1_0, &direction_playerassistlilachair_2662_1_0};
static Image* images_playerassistlilachair_2662_2_0[10];
static Direction direction_playerassistlilachair_2662_2_0 = {0, 18, 18, 0, -1, images_playerassistlilachair_2662_2_0, 10};
static Image* images_playerassistlilachair_2662_2_16[10];
static Direction direction_playerassistlilachair_2662_2_16 = {16, 18, 18, 0, -1, images_playerassistlilachair_2662_2_16, 10};
static Animation anim_playerassistlilachair_2662_2 = {&direction_playerassistlilachair_2662_2_0, &direction_playerassistlilachair_2662_2_0, &direction_playerassistlilachair_2662_2_0, &direction_playerassistlilachair_2662_2_0, &direction_playerassistlilachair_2662_2_0, &direction_playerassistlilachair_2662_2_0, &direction_playerassistlilachair_2662_2_0, &direction_playerassistlilachair_2662_2_0, NULL, &direction_playerassistlilachair_2662_2_16, &direction_playerassistlilachair_2662_2_16, &direction_playerassistlilachair_2662_2_16, &direction_playerassistlilachair_2662_2_16, &direction_playerassistlilachair_2662_2_16, &direction_playerassistlilachair_2662_2_16, &direction_playerassistlilachair_2662_2_16, &direction_playerassistlilachair_2662_2_16, &direction_playerassistlilachair_2662_2_16, &direction_playerassistlilachair_2662_2_16, &direction_playerassistlilachair_2662_2_16, &direction_playerassistlilachair_2662_2_16, &direction_playerassistlilachair_2662_2_16, &direction_playerassistlilachair_2662_2_16, &direction_playerassistlilachair_2662_2_16, NULL, &direction_playerassistlilachair_2662_2_0, &direction_playerassistlilachair_2662_2_0, &direction_playerassistlilachair_2662_2_0, &direction_playerassistlilachair_2662_2_0, &direction_playerassistlilachair_2662_2_0, &direction_playerassistlilachair_2662_2_0, &direction_playerassistlilachair_2662_2_0};
static Image* images_playerassistlilachair_2662_8_0[1];
static Direction direction_playerassistlilachair_2662_8_0 = {0, 9, 9, 0, -1, images_playerassistlilachair_2662_8_0, 1};
static Image* images_playerassistlilachair_2662_8_16[1];
static Direction direction_playerassistlilachair_2662_8_16 = {16, 9, 9, 0, -1, images_playerassistlilachair_2662_8_16, 1};
static Animation anim_playerassistlilachair_2662_8 = {&direction_playerassistlilachair_2662_8_0, &direction_playerassistlilachair_2662_8_0, &direction_playerassistlilachair_2662_8_0, &direction_playerassistlilachair_2662_8_0, &direction_playerassistlilachair_2662_8_0, &direction_playerassistlilachair_2662_8_0, &direction_playerassistlilachair_2662_8_0, &direction_playerassistlilachair_2662_8_0, NULL, &direction_playerassistlilachair_2662_8_16, &direction_playerassistlilachair_2662_8_16, &direction_playerassistlilachair_2662_8_16, &direction_playerassistlilachair_2662_8_16, &direction_playerassistlilachair_2662_8_16, &direction_playerassistlilachair_2662_8_16, &direction_playerassistlilachair_2662_8_16, &direction_playerassistlilachair_2662_8_16, &direction_playerassistlilachair_2662_8_16, &direction_playerassistlilachair_2662_8_16, &direction_playerassistlilachair_2662_8_16, &direction_playerassistlilachair_2662_8_16, &direction_playerassistlilachair_2662_8_16, &direction_playerassistlilachair_2662_8_16, &direction_playerassistlilachair_2662_8_16, NULL, &direction_playerassistlilachair_2662_8_0, &direction_playerassistlilachair_2662_8_0, &direction_playerassistlilachair_2662_8_0, &direction_playerassistlilachair_2662_8_0, &direction_playerassistlilachair_2662_8_0, &direction_playerassistlilachair_2662_8_0, &direction_playerassistlilachair_2662_8_0};
static Image* images_playerassistlilachair_2662_10_0[5];
static Direction direction_playerassistlilachair_2662_10_0 = {0, 14, 14, 4, -1, images_playerassistlilachair_2662_10_0, 5};
static Image* images_playerassistlilachair_2662_10_16[5];
static Direction direction_playerassistlilachair_2662_10_16 = {16, 14, 14, 4, -1, images_playerassistlilachair_2662_10_16, 5};
static Animation anim_playerassistlilachair_2662_10 = {&direction_playerassistlilachair_2662_10_0, &direction_playerassistlilachair_2662_10_0, &direction_playerassistlilachair_2662_10_0, &direction_playerassistlilachair_2662_10_0, &direction_playerassistlilachair_2662_10_0, &direction_playerassistlilachair_2662_10_0, &direction_playerassistlilachair_2662_10_0, &direction_playerassistlilachair_2662_10_0, NULL, &direction_playerassistlilachair_2662_10_16, &direction_playerassistlilachair_2662_10_16, &direction_playerassistlilachair_2662_10_16, &direction_playerassistlilachair_2662_10_16, &direction_playerassistlilachair_2662_10_16, &direction_playerassistlilachair_2662_10_16, &direction_playerassistlilachair_2662_10_16, &direction_playerassistlilachair_2662_10_16, &direction_playerassistlilachair_2662_10_16, &direction_playerassistlilachair_2662_10_16, &direction_playerassistlilachair_2662_10_16, &direction_playerassistlilachair_2662_10_16, &direction_playerassistlilachair_2662_10_16, &direction_playerassistlilachair_2662_10_16, &direction_playerassistlilachair_2662_10_16, NULL, &direction_playerassistlilachair_2662_10_0, &direction_playerassistlilachair_2662_10_0, &direction_playerassistlilachair_2662_10_0, &direction_playerassistlilachair_2662_10_0, &direction_playerassistlilachair_2662_10_0, &direction_playerassistlilachair_2662_10_0, &direction_playerassistlilachair_2662_10_0};
static Image* images_playerassistlilachair_2662_13_0[5];
static Direction direction_playerassistlilachair_2662_13_0 = {0, 50, 50, 0, -1, images_playerassistlilachair_2662_13_0, 5};
static Image* images_playerassistlilachair_2662_13_16[5];
static Direction direction_playerassistlilachair_2662_13_16 = {16, 50, 50, 0, -1, images_playerassistlilachair_2662_13_16, 5};
static Animation anim_playerassistlilachair_2662_13 = {&direction_playerassistlilachair_2662_13_0, &direction_playerassistlilachair_2662_13_0, &direction_playerassistlilachair_2662_13_0, &direction_playerassistlilachair_2662_13_0, &direction_playerassistlilachair_2662_13_0, &direction_playerassistlilachair_2662_13_0, &direction_playerassistlilachair_2662_13_0, &direction_playerassistlilachair_2662_13_0, NULL, &direction_playerassistlilachair_2662_13_16, &direction_playerassistlilachair_2662_13_16, &direction_playerassistlilachair_2662_13_16, &direction_playerassistlilachair_2662_13_16, &direction_playerassistlilachair_2662_13_16, &direction_playerassistlilachair_2662_13_16, &direction_playerassistlilachair_2662_13_16, &direction_playerassistlilachair_2662_13_16, &direction_playerassistlilachair_2662_13_16, &direction_playerassistlilachair_2662_13_16, &direction_playerassistlilachair_2662_13_16, &direction_playerassistlilachair_2662_13_16, &direction_playerassistlilachair_2662_13_16, &direction_playerassistlilachair_2662_13_16, &direction_playerassistlilachair_2662_13_16, NULL, &direction_playerassistlilachair_2662_13_0, &direction_playerassistlilachair_2662_13_0, &direction_playerassistlilachair_2662_13_0, &direction_playerassistlilachair_2662_13_0, &direction_playerassistlilachair_2662_13_0, &direction_playerassistlilachair_2662_13_0, &direction_playerassistlilachair_2662_13_0};
static Image* images_playerassistlilachair_2662_16_0[3];
static Direction direction_playerassistlilachair_2662_16_0 = {0, 32, 32, 0, -1, images_playerassistlilachair_2662_16_0, 3};
static Image* images_playerassistlilachair_2662_16_16[3];
static Direction direction_playerassistlilachair_2662_16_16 = {16, 32, 32, 0, -1, images_playerassistlilachair_2662_16_16, 3};
static Animation anim_playerassistlilachair_2662_16 = {&direction_playerassistlilachair_2662_16_0, &direction_playerassistlilachair_2662_16_0, &direction_playerassistlilachair_2662_16_0, &direction_playerassistlilachair_2662_16_0, &direction_playerassistlilachair_2662_16_0, &direction_playerassistlilachair_2662_16_0, &direction_playerassistlilachair_2662_16_0, &direction_playerassistlilachair_2662_16_0, NULL, &direction_playerassistlilachair_2662_16_16, &direction_playerassistlilachair_2662_16_16, &direction_playerassistlilachair_2662_16_16, &direction_playerassistlilachair_2662_16_16, &direction_playerassistlilachair_2662_16_16, &direction_playerassistlilachair_2662_16_16, &direction_playerassistlilachair_2662_16_16, &direction_playerassistlilachair_2662_16_16, &direction_playerassistlilachair_2662_16_16, &direction_playerassistlilachair_2662_16_16, &direction_playerassistlilachair_2662_16_16, &direction_playerassistlilachair_2662_16_16, &direction_playerassistlilachair_2662_16_16, &direction_playerassistlilachair_2662_16_16, &direction_playerassistlilachair_2662_16_16, NULL, &direction_playerassistlilachair_2662_16_0, &direction_playerassistlilachair_2662_16_0, &direction_playerassistlilachair_2662_16_0, &direction_playerassistlilachair_2662_16_0, &direction_playerassistlilachair_2662_16_0, &direction_playerassistlilachair_2662_16_0, &direction_playerassistlilachair_2662_16_0};
static Image* images_playerassistlilachair_2662_18_0[6];
static Direction direction_playerassistlilachair_2662_18_0 = {0, 90, 90, 0, -1, images_playerassistlilachair_2662_18_0, 6};
static Image* images_playerassistlilachair_2662_18_8[6];
static Direction direction_playerassistlilachair_2662_18_8 = {8, 16, 16, 2, -1, images_playerassistlilachair_2662_18_8, 6};
static Image* images_playerassistlilachair_2662_18_16[6];
static Direction direction_playerassistlilachair_2662_18_16 = {16, 90, 90, 0, -1, images_playerassistlilachair_2662_18_16, 6};
static Animation anim_playerassistlilachair_2662_18 = {&direction_playerassistlilachair_2662_18_0, &direction_playerassistlilachair_2662_18_0, &direction_playerassistlilachair_2662_18_0, &direction_playerassistlilachair_2662_18_0, NULL, &direction_playerassistlilachair_2662_18_8, &direction_playerassistlilachair_2662_18_8, &direction_playerassistlilachair_2662_18_8, &direction_playerassistlilachair_2662_18_8, &direction_playerassistlilachair_2662_18_8, &direction_playerassistlilachair_2662_18_8, &direction_playerassistlilachair_2662_18_8, NULL, &direction_playerassistlilachair_2662_18_16, &direction_playerassistlilachair_2662_18_16, &direction_playerassistlilachair_2662_18_16, &direction_playerassistlilachair_2662_18_16, &direction_playerassistlilachair_2662_18_16, &direction_playerassistlilachair_2662_18_16, &direction_playerassistlilachair_2662_18_16, &direction_playerassistlilachair_2662_18_16, &direction_playerassistlilachair_2662_18_16, &direction_playerassistlilachair_2662_18_16, &direction_playerassistlilachair_2662_18_16, NULL, &direction_playerassistlilachair_2662_18_0, &direction_playerassistlilachair_2662_18_0, &direction_playerassistlilachair_2662_18_0, &direction_playerassistlilachair_2662_18_0, &direction_playerassistlilachair_2662_18_0, &direction_playerassistlilachair_2662_18_0, &direction_playerassistlilachair_2662_18_0};
static Image* images_playerassistlilachair_2662_22_0[5];
static Direction direction_playerassistlilachair_2662_22_0 = {0, 50, 50, 0, -1, images_playerassistlilachair_2662_22_0, 5};
static Image* images_playerassistlilachair_2662_22_16[5];
static Direction direction_playerassistlilachair_2662_22_16 = {16, 50, 50, 0, -1, images_playerassistlilachair_2662_22_16, 5};
static Animation anim_playerassistlilachair_2662_22 = {&direction_playerassistlilachair_2662_22_0, &direction_playerassistlilachair_2662_22_0, &direction_playerassistlilachair_2662_22_0, &direction_playerassistlilachair_2662_22_0, &direction_playerassistlilachair_2662_22_0, &direction_playerassistlilachair_2662_22_0, &direction_playerassistlilachair_2662_22_0, &direction_playerassistlilachair_2662_22_0, NULL, &direction_playerassistlilachair_2662_22_16, &direction_playerassistlilachair_2662_22_16, &direction_playerassistlilachair_2662_22_16, &direction_playerassistlilachair_2662_22_16, &direction_playerassistlilachair_2662_22_16, &direction_playerassistlilachair_2662_22_16, &direction_playerassistlilachair_2662_22_16, &direction_playerassistlilachair_2662_22_16, &direction_playerassistlilachair_2662_22_16, &direction_playerassistlilachair_2662_22_16, &direction_playerassistlilachair_2662_22_16, &direction_playerassistlilachair_2662_22_16, &direction_playerassistlilachair_2662_22_16, &direction_playerassistlilachair_2662_22_16, &direction_playerassistlilachair_2662_22_16, NULL, &direction_playerassistlilachair_2662_22_0, &direction_playerassistlilachair_2662_22_0, &direction_playerassistlilachair_2662_22_0, &direction_playerassistlilachair_2662_22_0, &direction_playerassistlilachair_2662_22_0, &direction_playerassistlilachair_2662_22_0, &direction_playerassistlilachair_2662_22_0};
static Image* images_playerassistlilachair_2662_23_0[5];
static Direction direction_playerassistlilachair_2662_23_0 = {0, 50, 50, 0, -1, images_playerassistlilachair_2662_23_0, 5};
static Image* images_playerassistlilachair_2662_23_16[5];
static Direction direction_playerassistlilachair_2662_23_16 = {16, 50, 50, 0, -1, images_playerassistlilachair_2662_23_16, 5};
static Animation anim_playerassistlilachair_2662_23 = {&direction_playerassistlilachair_2662_23_0, &direction_playerassistlilachair_2662_23_0, &direction_playerassistlilachair_2662_23_0, &direction_playerassistlilachair_2662_23_0, &direction_playerassistlilachair_2662_23_0, &direction_playerassistlilachair_2662_23_0, &direction_playerassistlilachair_2662_23_0, &direction_playerassistlilachair_2662_23_0, NULL, &direction_playerassistlilachair_2662_23_16, &direction_playerassistlilachair_2662_23_16, &direction_playerassistlilachair_2662_23_16, &direction_playerassistlilachair_2662_23_16, &direction_playerassistlilachair_2662_23_16, &direction_playerassistlilachair_2662_23_16, &direction_playerassistlilachair_2662_23_16, &direction_playerassistlilachair_2662_23_16, &direction_playerassistlilachair_2662_23_16, &direction_playerassistlilachair_2662_23_16, &direction_playerassistlilachair_2662_23_16, &direction_playerassistlilachair_2662_23_16, &direction_playerassistlilachair_2662_23_16, &direction_playerassistlilachair_2662_23_16, &direction_playerassistlilachair_2662_23_16, NULL, &direction_playerassistlilachair_2662_23_0, &direction_playerassistlilachair_2662_23_0, &direction_playerassistlilachair_2662_23_0, &direction_playerassistlilachair_2662_23_0, &direction_playerassistlilachair_2662_23_0, &direction_playerassistlilachair_2662_23_0, &direction_playerassistlilachair_2662_23_0};
static Image* images_playerassistlilachair_2662_24_0[14];
static Direction direction_playerassistlilachair_2662_24_0 = {0, 20, 20, 10, -1, images_playerassistlilachair_2662_24_0, 14};
static Image* images_playerassistlilachair_2662_24_16[14];
static Direction direction_playerassistlilachair_2662_24_16 = {16, 20, 20, 10, -1, images_playerassistlilachair_2662_24_16, 14};
static Animation anim_playerassistlilachair_2662_24 = {&direction_playerassistlilachair_2662_24_0, &direction_playerassistlilachair_2662_24_0, &direction_playerassistlilachair_2662_24_0, &direction_playerassistlilachair_2662_24_0, &direction_playerassistlilachair_2662_24_0, &direction_playerassistlilachair_2662_24_0, &direction_playerassistlilachair_2662_24_0, &direction_playerassistlilachair_2662_24_0, NULL, &direction_playerassistlilachair_2662_24_16, &direction_playerassistlilachair_2662_24_16, &direction_playerassistlilachair_2662_24_16, &direction_playerassistlilachair_2662_24_16, &direction_playerassistlilachair_2662_24_16, &direction_playerassistlilachair_2662_24_16, &direction_playerassistlilachair_2662_24_16, &direction_playerassistlilachair_2662_24_16, &direction_playerassistlilachair_2662_24_16, &direction_playerassistlilachair_2662_24_16, &direction_playerassistlilachair_2662_24_16, &direction_playerassistlilachair_2662_24_16, &direction_playerassistlilachair_2662_24_16, &direction_playerassistlilachair_2662_24_16, &direction_playerassistlilachair_2662_24_16, NULL, &direction_playerassistlilachair_2662_24_0, &direction_playerassistlilachair_2662_24_0, &direction_playerassistlilachair_2662_24_0, &direction_playerassistlilachair_2662_24_0, &direction_playerassistlilachair_2662_24_0, &direction_playerassistlilachair_2662_24_0, &direction_playerassistlilachair_2662_24_0};
static Image* images_playerassistlilachair_2662_25_0[7];
static Direction direction_playerassistlilachair_2662_25_0 = {0, 50, 50, 0, 1, images_playerassistlilachair_2662_25_0, 7};
static Animation anim_playerassistlilachair_2662_25 = {&direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, NULL, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0, &direction_playerassistlilachair_2662_25_0};
static Image* images_playerassistlilachair_2662_26_0[7];
static Direction direction_playerassistlilachair_2662_26_0 = {0, 50, 50, 0, 1, images_playerassistlilachair_2662_26_0, 7};
static Animation anim_playerassistlilachair_2662_26 = {&direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, NULL, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0, &direction_playerassistlilachair_2662_26_0};
static Image* images_playerassistlilachair_2662_27_0[1];
static Direction direction_playerassistlilachair_2662_27_0 = {0, 9, 9, 0, -1, images_playerassistlilachair_2662_27_0, 1};
static Image* images_playerassistlilachair_2662_27_16[1];
static Direction direction_playerassistlilachair_2662_27_16 = {16, 9, 9, 0, -1, images_playerassistlilachair_2662_27_16, 1};
static Animation anim_playerassistlilachair_2662_27 = {&direction_playerassistlilachair_2662_27_0, &direction_playerassistlilachair_2662_27_0, &direction_playerassistlilachair_2662_27_0, &direction_playerassistlilachair_2662_27_0, &direction_playerassistlilachair_2662_27_0, &direction_playerassistlilachair_2662_27_0, &direction_playerassistlilachair_2662_27_0, &direction_playerassistlilachair_2662_27_0, NULL, &direction_playerassistlilachair_2662_27_16, &direction_playerassistlilachair_2662_27_16, &direction_playerassistlilachair_2662_27_16, &direction_playerassistlilachair_2662_27_16, &direction_playerassistlilachair_2662_27_16, &direction_playerassistlilachair_2662_27_16, &direction_playerassistlilachair_2662_27_16, &direction_playerassistlilachair_2662_27_16, &direction_playerassistlilachair_2662_27_16, &direction_playerassistlilachair_2662_27_16, &direction_playerassistlilachair_2662_27_16, &direction_playerassistlilachair_2662_27_16, &direction_playerassistlilachair_2662_27_16, &direction_playerassistlilachair_2662_27_16, &direction_playerassistlilachair_2662_27_16, NULL, &direction_playerassistlilachair_2662_27_0, &direction_playerassistlilachair_2662_27_0, &direction_playerassistlilachair_2662_27_0, &direction_playerassistlilachair_2662_27_0, &direction_playerassistlilachair_2662_27_0, &direction_playerassistlilachair_2662_27_0, &direction_playerassistlilachair_2662_27_0};
static Image* images_playerassistlilachair_2662_28_0[7];
static Direction direction_playerassistlilachair_2662_28_0 = {0, 25, 25, 0, 1, images_playerassistlilachair_2662_28_0, 7};
static Animation anim_playerassistlilachair_2662_28 = {&direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, NULL, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0, &direction_playerassistlilachair_2662_28_0};
static Image* images_playerassistlilachair_2662_29_0[7];
static Direction direction_playerassistlilachair_2662_29_0 = {0, 50, 50, 0, 1, images_playerassistlilachair_2662_29_0, 7};
static Animation anim_playerassistlilachair_2662_29 = {&direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, NULL, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0, &direction_playerassistlilachair_2662_29_0};
static Image* images_playerassistlilachair_2662_30_0[5];
static Direction direction_playerassistlilachair_2662_30_0 = {0, 25, 25, 0, 1, images_playerassistlilachair_2662_30_0, 5};
static Image* images_playerassistlilachair_2662_30_16[5];
static Direction direction_playerassistlilachair_2662_30_16 = {16, 25, 25, 0, 1, images_playerassistlilachair_2662_30_16, 5};
static Animation anim_playerassistlilachair_2662_30 = {&direction_playerassistlilachair_2662_30_0, &direction_playerassistlilachair_2662_30_0, &direction_playerassistlilachair_2662_30_0, &direction_playerassistlilachair_2662_30_0, &direction_playerassistlilachair_2662_30_0, &direction_playerassistlilachair_2662_30_0, &direction_playerassistlilachair_2662_30_0, &direction_playerassistlilachair_2662_30_0, NULL, &direction_playerassistlilachair_2662_30_16, &direction_playerassistlilachair_2662_30_16, &direction_playerassistlilachair_2662_30_16, &direction_playerassistlilachair_2662_30_16, &direction_playerassistlilachair_2662_30_16, &direction_playerassistlilachair_2662_30_16, &direction_playerassistlilachair_2662_30_16, &direction_playerassistlilachair_2662_30_16, &direction_playerassistlilachair_2662_30_16, &direction_playerassistlilachair_2662_30_16, &direction_playerassistlilachair_2662_30_16, &direction_playerassistlilachair_2662_30_16, &direction_playerassistlilachair_2662_30_16, &direction_playerassistlilachair_2662_30_16, &direction_playerassistlilachair_2662_30_16, NULL, &direction_playerassistlilachair_2662_30_0, &direction_playerassistlilachair_2662_30_0, &direction_playerassistlilachair_2662_30_0, &direction_playerassistlilachair_2662_30_0, &direction_playerassistlilachair_2662_30_0, &direction_playerassistlilachair_2662_30_0, &direction_playerassistlilachair_2662_30_0};
static Image* images_playerassistlilachair_2662_37_0[1];
static Direction direction_playerassistlilachair_2662_37_0 = {0, 18, 18, 0, 1, images_playerassistlilachair_2662_37_0, 1};
static Animation anim_playerassistlilachair_2662_37 = {&direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, NULL, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0, &direction_playerassistlilachair_2662_37_0};
static Image* images_playerassistlilachair_2662_38_0[2];
static Direction direction_playerassistlilachair_2662_38_0 = {0, 15, 15, 1, -1, images_playerassistlilachair_2662_38_0, 2};
static Image* images_playerassistlilachair_2662_38_16[2];
static Direction direction_playerassistlilachair_2662_38_16 = {16, 15, 15, 1, -1, images_playerassistlilachair_2662_38_16, 2};
static Animation anim_playerassistlilachair_2662_38 = {&direction_playerassistlilachair_2662_38_0, &direction_playerassistlilachair_2662_38_0, &direction_playerassistlilachair_2662_38_0, &direction_playerassistlilachair_2662_38_0, &direction_playerassistlilachair_2662_38_0, &direction_playerassistlilachair_2662_38_0, &direction_playerassistlilachair_2662_38_0, &direction_playerassistlilachair_2662_38_0, NULL, &direction_playerassistlilachair_2662_38_16, &direction_playerassistlilachair_2662_38_16, &direction_playerassistlilachair_2662_38_16, &direction_playerassistlilachair_2662_38_16, &direction_playerassistlilachair_2662_38_16, &direction_playerassistlilachair_2662_38_16, &direction_playerassistlilachair_2662_38_16, &direction_playerassistlilachair_2662_38_16, &direction_playerassistlilachair_2662_38_16, &direction_playerassistlilachair_2662_38_16, &direction_playerassistlilachair_2662_38_16, &direction_playerassistlilachair_2662_38_16, &direction_playerassistlilachair_2662_38_16, &direction_playerassistlilachair_2662_38_16, &direction_playerassistlilachair_2662_38_16, NULL, &direction_playerassistlilachair_2662_38_0, &direction_playerassistlilachair_2662_38_0, &direction_playerassistlilachair_2662_38_0, &direction_playerassistlilachair_2662_38_0, &direction_playerassistlilachair_2662_38_0, &direction_playerassistlilachair_2662_38_0, &direction_playerassistlilachair_2662_38_0};
static Image* images_playerassistlilachair_2662_42_0[1];
static Direction direction_playerassistlilachair_2662_42_0 = {0, 50, 50, 0, -1, images_playerassistlilachair_2662_42_0, 1};
static Animation anim_playerassistlilachair_2662_42 = {&direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, NULL, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0, &direction_playerassistlilachair_2662_42_0};
static Animation * anim_array_playerassistlilachair_2662[43] = {&anim_playerassistlilachair_2662_0, &anim_playerassistlilachair_2662_1, &anim_playerassistlilachair_2662_2, NULL, NULL, NULL, NULL, NULL, &anim_playerassistlilachair_2662_8, NULL, &anim_playerassistlilachair_2662_10, NULL, NULL, &anim_playerassistlilachair_2662_13, NULL, NULL, &anim_playerassistlilachair_2662_16, NULL, &anim_playerassistlilachair_2662_18, NULL, NULL, NULL, &anim_playerassistlilachair_2662_22, &anim_playerassistlilachair_2662_23, &anim_playerassistlilachair_2662_24, &anim_playerassistlilachair_2662_25, &anim_playerassistlilachair_2662_26, &anim_playerassistlilachair_2662_27, &anim_playerassistlilachair_2662_28, &anim_playerassistlilachair_2662_29, &anim_playerassistlilachair_2662_30, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerassistlilachair_2662_37, &anim_playerassistlilachair_2662_38, NULL, NULL, NULL, &anim_playerassistlilachair_2662_42};
static Animations anim_playerassistlilachair_2662 = {43, &anim_array_playerassistlilachair_2662[0]};
static bool anim_playerassistlilachair_2662_initialized;
class PlayerAssistLilacHair_2662 : public Active
{
public:
    PlayerAssistLilacHair_2662(int x, int y) : Active(x, y, PlayerAssistLilacHair_2662_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Player_Assist_LilacHair", 23);
#endif
        set_visible(false);
        this->animations = &anim_playerassistlilachair_2662;
        if (!anim_playerassistlilachair_2662_initialized) {
            anim_playerassistlilachair_2662_initialized = true;
            images_playerassistlilachair_2662_0_0[0] = get_internal_image(10247);
            images_playerassistlilachair_2662_0_0[1] = get_internal_image(10248);
            images_playerassistlilachair_2662_0_0[2] = get_internal_image(10250);
            images_playerassistlilachair_2662_0_0[3] = get_internal_image(10251);
            images_playerassistlilachair_2662_0_0[4] = get_internal_image(10252);
            images_playerassistlilachair_2662_0_0[5] = get_internal_image(10249);
            images_playerassistlilachair_2662_0_0[6] = get_internal_image(10253);
            images_playerassistlilachair_2662_0_0[7] = get_internal_image(10255);
            images_playerassistlilachair_2662_0_0[8] = get_internal_image(10254);
            images_playerassistlilachair_2662_0_0[9] = get_internal_image(10251);
            images_playerassistlilachair_2662_0_0[10] = get_internal_image(10252);
            images_playerassistlilachair_2662_0_0[11] = get_internal_image(10256);
            images_playerassistlilachair_2662_0_1[0] = get_internal_image(10258);
            images_playerassistlilachair_2662_0_1[1] = get_internal_image(10257);
            images_playerassistlilachair_2662_0_1[2] = get_internal_image(10226);
            images_playerassistlilachair_2662_0_1[3] = get_internal_image(10229);
            images_playerassistlilachair_2662_0_1[4] = get_internal_image(10228);
            images_playerassistlilachair_2662_0_1[5] = get_internal_image(10230);
            images_playerassistlilachair_2662_0_1[6] = get_internal_image(10227);
            images_playerassistlilachair_2662_0_1[7] = get_internal_image(10233);
            images_playerassistlilachair_2662_0_1[8] = get_internal_image(10234);
            images_playerassistlilachair_2662_0_1[9] = get_internal_image(10232);
            images_playerassistlilachair_2662_0_2[0] = get_internal_image(10258);
            images_playerassistlilachair_2662_0_2[1] = get_internal_image(10231);
            images_playerassistlilachair_2662_0_2[2] = get_internal_image(10235);
            images_playerassistlilachair_2662_0_2[3] = get_internal_image(10225);
            images_playerassistlilachair_2662_0_2[4] = get_internal_image(10239);
            images_playerassistlilachair_2662_0_2[5] = get_internal_image(10237);
            images_playerassistlilachair_2662_0_2[6] = get_internal_image(10240);
            images_playerassistlilachair_2662_0_2[7] = get_internal_image(10241);
            images_playerassistlilachair_2662_0_2[8] = get_internal_image(10240);
            images_playerassistlilachair_2662_0_2[9] = get_internal_image(10241);
            images_playerassistlilachair_2662_0_2[10] = get_internal_image(10240);
            images_playerassistlilachair_2662_0_2[11] = get_internal_image(10236);
            images_playerassistlilachair_2662_0_2[12] = get_internal_image(10238);
            images_playerassistlilachair_2662_0_2[13] = get_internal_image(10242);
            images_playerassistlilachair_2662_0_2[14] = get_internal_image(10243);
            images_playerassistlilachair_2662_0_2[15] = get_internal_image(10245);
            images_playerassistlilachair_2662_0_3[0] = get_internal_image(10258);
            images_playerassistlilachair_2662_0_3[1] = get_internal_image(10266);
            images_playerassistlilachair_2662_0_3[2] = get_internal_image(10259);
            images_playerassistlilachair_2662_0_3[3] = get_internal_image(10244);
            images_playerassistlilachair_2662_0_3[4] = get_internal_image(10260);
            images_playerassistlilachair_2662_0_3[5] = get_internal_image(10261);
            images_playerassistlilachair_2662_0_3[6] = get_internal_image(10262);
            images_playerassistlilachair_2662_0_3[7] = get_internal_image(10246);
            images_playerassistlilachair_2662_0_3[8] = get_internal_image(10264);
            images_playerassistlilachair_2662_0_3[9] = get_internal_image(10258);
            images_playerassistlilachair_2662_0_4[0] = get_internal_image(10258);
            images_playerassistlilachair_2662_0_4[1] = get_internal_image(10266);
            images_playerassistlilachair_2662_0_4[2] = get_internal_image(10259);
            images_playerassistlilachair_2662_0_4[3] = get_internal_image(10244);
            images_playerassistlilachair_2662_0_4[4] = get_internal_image(10260);
            images_playerassistlilachair_2662_0_4[5] = get_internal_image(10261);
            images_playerassistlilachair_2662_0_4[6] = get_internal_image(10262);
            images_playerassistlilachair_2662_0_4[7] = get_internal_image(10246);
            images_playerassistlilachair_2662_0_4[8] = get_internal_image(10259);
            images_playerassistlilachair_2662_0_4[9] = get_internal_image(10244);
            images_playerassistlilachair_2662_0_4[10] = get_internal_image(10260);
            images_playerassistlilachair_2662_0_4[11] = get_internal_image(10261);
            images_playerassistlilachair_2662_0_4[12] = get_internal_image(10262);
            images_playerassistlilachair_2662_0_4[13] = get_internal_image(10246);
            images_playerassistlilachair_2662_0_4[14] = get_internal_image(10259);
            images_playerassistlilachair_2662_0_4[15] = get_internal_image(10264);
            images_playerassistlilachair_2662_0_4[16] = get_internal_image(10258);
            images_playerassistlilachair_2662_0_16[0] = get_internal_image(10216);
            images_playerassistlilachair_2662_0_16[1] = get_internal_image(10217);
            images_playerassistlilachair_2662_0_16[2] = get_internal_image(10218);
            images_playerassistlilachair_2662_0_16[3] = get_internal_image(10219);
            images_playerassistlilachair_2662_0_16[4] = get_internal_image(10220);
            images_playerassistlilachair_2662_0_16[5] = get_internal_image(10221);
            images_playerassistlilachair_2662_0_16[6] = get_internal_image(10222);
            images_playerassistlilachair_2662_0_16[7] = get_internal_image(10223);
            images_playerassistlilachair_2662_0_16[8] = get_internal_image(10224);
            images_playerassistlilachair_2662_0_16[9] = get_internal_image(10219);
            images_playerassistlilachair_2662_0_16[10] = get_internal_image(10220);
            images_playerassistlilachair_2662_0_16[11] = get_internal_image(10295);
            images_playerassistlilachair_2662_0_17[0] = get_internal_image(10263);
            images_playerassistlilachair_2662_0_17[1] = get_internal_image(10286);
            images_playerassistlilachair_2662_0_17[2] = get_internal_image(10287);
            images_playerassistlilachair_2662_0_17[3] = get_internal_image(10288);
            images_playerassistlilachair_2662_0_17[4] = get_internal_image(10289);
            images_playerassistlilachair_2662_0_17[5] = get_internal_image(10290);
            images_playerassistlilachair_2662_0_17[6] = get_internal_image(10291);
            images_playerassistlilachair_2662_0_17[7] = get_internal_image(10292);
            images_playerassistlilachair_2662_0_17[8] = get_internal_image(10293);
            images_playerassistlilachair_2662_0_17[9] = get_internal_image(10294);
            images_playerassistlilachair_2662_0_18[0] = get_internal_image(10263);
            images_playerassistlilachair_2662_0_18[1] = get_internal_image(10274);
            images_playerassistlilachair_2662_0_18[2] = get_internal_image(10275);
            images_playerassistlilachair_2662_0_18[3] = get_internal_image(10276);
            images_playerassistlilachair_2662_0_18[4] = get_internal_image(10277);
            images_playerassistlilachair_2662_0_18[5] = get_internal_image(10278);
            images_playerassistlilachair_2662_0_18[6] = get_internal_image(10279);
            images_playerassistlilachair_2662_0_18[7] = get_internal_image(10280);
            images_playerassistlilachair_2662_0_18[8] = get_internal_image(10279);
            images_playerassistlilachair_2662_0_18[9] = get_internal_image(10280);
            images_playerassistlilachair_2662_0_18[10] = get_internal_image(10279);
            images_playerassistlilachair_2662_0_18[11] = get_internal_image(10281);
            images_playerassistlilachair_2662_0_18[12] = get_internal_image(10282);
            images_playerassistlilachair_2662_0_18[13] = get_internal_image(10283);
            images_playerassistlilachair_2662_0_18[14] = get_internal_image(10284);
            images_playerassistlilachair_2662_0_18[15] = get_internal_image(10285);
            images_playerassistlilachair_2662_0_19[0] = get_internal_image(10263);
            images_playerassistlilachair_2662_0_19[1] = get_internal_image(10265);
            images_playerassistlilachair_2662_0_19[2] = get_internal_image(10267);
            images_playerassistlilachair_2662_0_19[3] = get_internal_image(10268);
            images_playerassistlilachair_2662_0_19[4] = get_internal_image(10269);
            images_playerassistlilachair_2662_0_19[5] = get_internal_image(10270);
            images_playerassistlilachair_2662_0_19[6] = get_internal_image(10271);
            images_playerassistlilachair_2662_0_19[7] = get_internal_image(10272);
            images_playerassistlilachair_2662_0_19[8] = get_internal_image(10273);
            images_playerassistlilachair_2662_0_19[9] = get_internal_image(10263);
            images_playerassistlilachair_2662_0_20[0] = get_internal_image(10263);
            images_playerassistlilachair_2662_0_20[1] = get_internal_image(10265);
            images_playerassistlilachair_2662_0_20[2] = get_internal_image(10267);
            images_playerassistlilachair_2662_0_20[3] = get_internal_image(10268);
            images_playerassistlilachair_2662_0_20[4] = get_internal_image(10269);
            images_playerassistlilachair_2662_0_20[5] = get_internal_image(10270);
            images_playerassistlilachair_2662_0_20[6] = get_internal_image(10271);
            images_playerassistlilachair_2662_0_20[7] = get_internal_image(10272);
            images_playerassistlilachair_2662_0_20[8] = get_internal_image(10267);
            images_playerassistlilachair_2662_0_20[9] = get_internal_image(10268);
            images_playerassistlilachair_2662_0_20[10] = get_internal_image(10269);
            images_playerassistlilachair_2662_0_20[11] = get_internal_image(10270);
            images_playerassistlilachair_2662_0_20[12] = get_internal_image(10271);
            images_playerassistlilachair_2662_0_20[13] = get_internal_image(10272);
            images_playerassistlilachair_2662_0_20[14] = get_internal_image(10267);
            images_playerassistlilachair_2662_0_20[15] = get_internal_image(10273);
            images_playerassistlilachair_2662_0_20[16] = get_internal_image(10263);
            images_playerassistlilachair_2662_1_0[0] = get_internal_image(10306);
            images_playerassistlilachair_2662_1_0[1] = get_internal_image(10297);
            images_playerassistlilachair_2662_1_0[2] = get_internal_image(10296);
            images_playerassistlilachair_2662_1_0[3] = get_internal_image(10299);
            images_playerassistlilachair_2662_1_0[4] = get_internal_image(10298);
            images_playerassistlilachair_2662_1_0[5] = get_internal_image(10300);
            images_playerassistlilachair_2662_1_0[6] = get_internal_image(10301);
            images_playerassistlilachair_2662_1_0[7] = get_internal_image(10304);
            images_playerassistlilachair_2662_1_0[8] = get_internal_image(10303);
            images_playerassistlilachair_2662_1_0[9] = get_internal_image(10305);
            images_playerassistlilachair_2662_1_16[0] = get_internal_image(10302);
            images_playerassistlilachair_2662_1_16[1] = get_internal_image(10307);
            images_playerassistlilachair_2662_1_16[2] = get_internal_image(10308);
            images_playerassistlilachair_2662_1_16[3] = get_internal_image(10309);
            images_playerassistlilachair_2662_1_16[4] = get_internal_image(10310);
            images_playerassistlilachair_2662_1_16[5] = get_internal_image(10311);
            images_playerassistlilachair_2662_1_16[6] = get_internal_image(10312);
            images_playerassistlilachair_2662_1_16[7] = get_internal_image(10313);
            images_playerassistlilachair_2662_1_16[8] = get_internal_image(10314);
            images_playerassistlilachair_2662_1_16[9] = get_internal_image(10315);
            images_playerassistlilachair_2662_2_0[0] = get_internal_image(10316);
            images_playerassistlilachair_2662_2_0[1] = get_internal_image(10317);
            images_playerassistlilachair_2662_2_0[2] = get_internal_image(10318);
            images_playerassistlilachair_2662_2_0[3] = get_internal_image(10319);
            images_playerassistlilachair_2662_2_0[4] = get_internal_image(10320);
            images_playerassistlilachair_2662_2_0[5] = get_internal_image(10321);
            images_playerassistlilachair_2662_2_0[6] = get_internal_image(10322);
            images_playerassistlilachair_2662_2_0[7] = get_internal_image(10323);
            images_playerassistlilachair_2662_2_0[8] = get_internal_image(10324);
            images_playerassistlilachair_2662_2_0[9] = get_internal_image(10325);
            images_playerassistlilachair_2662_2_16[0] = get_internal_image(10326);
            images_playerassistlilachair_2662_2_16[1] = get_internal_image(10327);
            images_playerassistlilachair_2662_2_16[2] = get_internal_image(10328);
            images_playerassistlilachair_2662_2_16[3] = get_internal_image(10329);
            images_playerassistlilachair_2662_2_16[4] = get_internal_image(10330);
            images_playerassistlilachair_2662_2_16[5] = get_internal_image(10331);
            images_playerassistlilachair_2662_2_16[6] = get_internal_image(10332);
            images_playerassistlilachair_2662_2_16[7] = get_internal_image(10333);
            images_playerassistlilachair_2662_2_16[8] = get_internal_image(10334);
            images_playerassistlilachair_2662_2_16[9] = get_internal_image(10335);
            images_playerassistlilachair_2662_8_0[0] = get_internal_image(10337);
            images_playerassistlilachair_2662_8_16[0] = get_internal_image(10336);
            images_playerassistlilachair_2662_10_0[0] = get_internal_image(10340);
            images_playerassistlilachair_2662_10_0[1] = get_internal_image(10338);
            images_playerassistlilachair_2662_10_0[2] = get_internal_image(10339);
            images_playerassistlilachair_2662_10_0[3] = get_internal_image(10341);
            images_playerassistlilachair_2662_10_0[4] = get_internal_image(10342);
            images_playerassistlilachair_2662_10_16[0] = get_internal_image(10343);
            images_playerassistlilachair_2662_10_16[1] = get_internal_image(10344);
            images_playerassistlilachair_2662_10_16[2] = get_internal_image(10345);
            images_playerassistlilachair_2662_10_16[3] = get_internal_image(10346);
            images_playerassistlilachair_2662_10_16[4] = get_internal_image(10347);
            images_playerassistlilachair_2662_13_0[0] = get_internal_image(10381);
            images_playerassistlilachair_2662_13_0[1] = get_internal_image(10376);
            images_playerassistlilachair_2662_13_0[2] = get_internal_image(10377);
            images_playerassistlilachair_2662_13_0[3] = get_internal_image(10378);
            images_playerassistlilachair_2662_13_0[4] = get_internal_image(10380);
            images_playerassistlilachair_2662_13_16[0] = get_internal_image(10528);
            images_playerassistlilachair_2662_13_16[1] = get_internal_image(10533);
            images_playerassistlilachair_2662_13_16[2] = get_internal_image(10534);
            images_playerassistlilachair_2662_13_16[3] = get_internal_image(10535);
            images_playerassistlilachair_2662_13_16[4] = get_internal_image(10536);
            images_playerassistlilachair_2662_16_0[0] = get_internal_image(10406);
            images_playerassistlilachair_2662_16_0[1] = get_internal_image(10407);
            images_playerassistlilachair_2662_16_0[2] = get_internal_image(10408);
            images_playerassistlilachair_2662_16_16[0] = get_internal_image(10409);
            images_playerassistlilachair_2662_16_16[1] = get_internal_image(10410);
            images_playerassistlilachair_2662_16_16[2] = get_internal_image(10411);
            images_playerassistlilachair_2662_18_0[0] = get_internal_image(10415);
            images_playerassistlilachair_2662_18_0[1] = get_internal_image(10412);
            images_playerassistlilachair_2662_18_0[2] = get_internal_image(10414);
            images_playerassistlilachair_2662_18_0[3] = get_internal_image(10416);
            images_playerassistlilachair_2662_18_0[4] = get_internal_image(10413);
            images_playerassistlilachair_2662_18_0[5] = get_internal_image(10417);
            images_playerassistlilachair_2662_18_8[0] = get_internal_image(6331);
            images_playerassistlilachair_2662_18_8[1] = get_internal_image(6324);
            images_playerassistlilachair_2662_18_8[2] = get_internal_image(6329);
            images_playerassistlilachair_2662_18_8[3] = get_internal_image(6330);
            images_playerassistlilachair_2662_18_8[4] = get_internal_image(6332);
            images_playerassistlilachair_2662_18_8[5] = get_internal_image(6328);
            images_playerassistlilachair_2662_18_16[0] = get_internal_image(10415);
            images_playerassistlilachair_2662_18_16[1] = get_internal_image(10412);
            images_playerassistlilachair_2662_18_16[2] = get_internal_image(10414);
            images_playerassistlilachair_2662_18_16[3] = get_internal_image(10416);
            images_playerassistlilachair_2662_18_16[4] = get_internal_image(10413);
            images_playerassistlilachair_2662_18_16[5] = get_internal_image(10417);
            images_playerassistlilachair_2662_22_0[0] = get_internal_image(10421);
            images_playerassistlilachair_2662_22_0[1] = get_internal_image(10418);
            images_playerassistlilachair_2662_22_0[2] = get_internal_image(10420);
            images_playerassistlilachair_2662_22_0[3] = get_internal_image(10419);
            images_playerassistlilachair_2662_22_0[4] = get_internal_image(10423);
            images_playerassistlilachair_2662_22_16[0] = get_internal_image(10422);
            images_playerassistlilachair_2662_22_16[1] = get_internal_image(10424);
            images_playerassistlilachair_2662_22_16[2] = get_internal_image(10425);
            images_playerassistlilachair_2662_22_16[3] = get_internal_image(10426);
            images_playerassistlilachair_2662_22_16[4] = get_internal_image(10427);
            images_playerassistlilachair_2662_23_0[0] = get_internal_image(10421);
            images_playerassistlilachair_2662_23_0[1] = get_internal_image(10418);
            images_playerassistlilachair_2662_23_0[2] = get_internal_image(10420);
            images_playerassistlilachair_2662_23_0[3] = get_internal_image(10419);
            images_playerassistlilachair_2662_23_0[4] = get_internal_image(10423);
            images_playerassistlilachair_2662_23_16[0] = get_internal_image(10422);
            images_playerassistlilachair_2662_23_16[1] = get_internal_image(10424);
            images_playerassistlilachair_2662_23_16[2] = get_internal_image(10425);
            images_playerassistlilachair_2662_23_16[3] = get_internal_image(10426);
            images_playerassistlilachair_2662_23_16[4] = get_internal_image(10427);
            images_playerassistlilachair_2662_24_0[0] = get_internal_image(10429);
            images_playerassistlilachair_2662_24_0[1] = get_internal_image(10429);
            images_playerassistlilachair_2662_24_0[2] = get_internal_image(10429);
            images_playerassistlilachair_2662_24_0[3] = get_internal_image(10429);
            images_playerassistlilachair_2662_24_0[4] = get_internal_image(10429);
            images_playerassistlilachair_2662_24_0[5] = get_internal_image(10432);
            images_playerassistlilachair_2662_24_0[6] = get_internal_image(10430);
            images_playerassistlilachair_2662_24_0[7] = get_internal_image(10431);
            images_playerassistlilachair_2662_24_0[8] = get_internal_image(10428);
            images_playerassistlilachair_2662_24_0[9] = get_internal_image(10438);
            images_playerassistlilachair_2662_24_0[10] = get_internal_image(10435);
            images_playerassistlilachair_2662_24_0[11] = get_internal_image(10436);
            images_playerassistlilachair_2662_24_0[12] = get_internal_image(10437);
            images_playerassistlilachair_2662_24_0[13] = get_internal_image(10434);
            images_playerassistlilachair_2662_24_16[0] = get_internal_image(10433);
            images_playerassistlilachair_2662_24_16[1] = get_internal_image(10433);
            images_playerassistlilachair_2662_24_16[2] = get_internal_image(10433);
            images_playerassistlilachair_2662_24_16[3] = get_internal_image(10433);
            images_playerassistlilachair_2662_24_16[4] = get_internal_image(10433);
            images_playerassistlilachair_2662_24_16[5] = get_internal_image(10439);
            images_playerassistlilachair_2662_24_16[6] = get_internal_image(10440);
            images_playerassistlilachair_2662_24_16[7] = get_internal_image(10441);
            images_playerassistlilachair_2662_24_16[8] = get_internal_image(10442);
            images_playerassistlilachair_2662_24_16[9] = get_internal_image(10443);
            images_playerassistlilachair_2662_24_16[10] = get_internal_image(10444);
            images_playerassistlilachair_2662_24_16[11] = get_internal_image(10445);
            images_playerassistlilachair_2662_24_16[12] = get_internal_image(10446);
            images_playerassistlilachair_2662_24_16[13] = get_internal_image(10447);
            images_playerassistlilachair_2662_25_0[0] = get_internal_image(696);
            images_playerassistlilachair_2662_25_0[1] = get_internal_image(696);
            images_playerassistlilachair_2662_25_0[2] = get_internal_image(696);
            images_playerassistlilachair_2662_25_0[3] = get_internal_image(696);
            images_playerassistlilachair_2662_25_0[4] = get_internal_image(696);
            images_playerassistlilachair_2662_25_0[5] = get_internal_image(696);
            images_playerassistlilachair_2662_25_0[6] = get_internal_image(696);
            images_playerassistlilachair_2662_26_0[0] = get_internal_image(696);
            images_playerassistlilachair_2662_26_0[1] = get_internal_image(696);
            images_playerassistlilachair_2662_26_0[2] = get_internal_image(696);
            images_playerassistlilachair_2662_26_0[3] = get_internal_image(696);
            images_playerassistlilachair_2662_26_0[4] = get_internal_image(696);
            images_playerassistlilachair_2662_26_0[5] = get_internal_image(696);
            images_playerassistlilachair_2662_26_0[6] = get_internal_image(696);
            images_playerassistlilachair_2662_27_0[0] = get_internal_image(10337);
            images_playerassistlilachair_2662_27_16[0] = get_internal_image(10336);
            images_playerassistlilachair_2662_28_0[0] = get_internal_image(696);
            images_playerassistlilachair_2662_28_0[1] = get_internal_image(696);
            images_playerassistlilachair_2662_28_0[2] = get_internal_image(696);
            images_playerassistlilachair_2662_28_0[3] = get_internal_image(696);
            images_playerassistlilachair_2662_28_0[4] = get_internal_image(696);
            images_playerassistlilachair_2662_28_0[5] = get_internal_image(696);
            images_playerassistlilachair_2662_28_0[6] = get_internal_image(696);
            images_playerassistlilachair_2662_29_0[0] = get_internal_image(696);
            images_playerassistlilachair_2662_29_0[1] = get_internal_image(696);
            images_playerassistlilachair_2662_29_0[2] = get_internal_image(696);
            images_playerassistlilachair_2662_29_0[3] = get_internal_image(696);
            images_playerassistlilachair_2662_29_0[4] = get_internal_image(696);
            images_playerassistlilachair_2662_29_0[5] = get_internal_image(696);
            images_playerassistlilachair_2662_29_0[6] = get_internal_image(696);
            images_playerassistlilachair_2662_30_0[0] = get_internal_image(10448);
            images_playerassistlilachair_2662_30_0[1] = get_internal_image(10449);
            images_playerassistlilachair_2662_30_0[2] = get_internal_image(10450);
            images_playerassistlilachair_2662_30_0[3] = get_internal_image(10451);
            images_playerassistlilachair_2662_30_0[4] = get_internal_image(10452);
            images_playerassistlilachair_2662_30_16[0] = get_internal_image(10453);
            images_playerassistlilachair_2662_30_16[1] = get_internal_image(10454);
            images_playerassistlilachair_2662_30_16[2] = get_internal_image(10455);
            images_playerassistlilachair_2662_30_16[3] = get_internal_image(10456);
            images_playerassistlilachair_2662_30_16[4] = get_internal_image(10457);
            images_playerassistlilachair_2662_37_0[0] = get_internal_image(696);
            images_playerassistlilachair_2662_38_0[0] = get_internal_image(10337);
            images_playerassistlilachair_2662_38_0[1] = get_internal_image(5030);
            images_playerassistlilachair_2662_38_16[0] = get_internal_image(10336);
            images_playerassistlilachair_2662_38_16[1] = get_internal_image(5201);
            images_playerassistlilachair_2662_42_0[0] = get_internal_image(696);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playerassistlilachair_2662(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistLilacHair_2662(x, y);
}
static Image* images_brevonmechbackwing_2663_0_0[1];
static Direction direction_brevonmechbackwing_2663_0_0 = {0, 50, 50, 0, 1, images_brevonmechbackwing_2663_0_0, 1};
static Image* images_brevonmechbackwing_2663_0_16[1];
static Direction direction_brevonmechbackwing_2663_0_16 = {16, 50, 50, 0, 1, images_brevonmechbackwing_2663_0_16, 1};
static Animation anim_brevonmechbackwing_2663_0 = {&direction_brevonmechbackwing_2663_0_0, &direction_brevonmechbackwing_2663_0_0, &direction_brevonmechbackwing_2663_0_0, &direction_brevonmechbackwing_2663_0_0, &direction_brevonmechbackwing_2663_0_0, &direction_brevonmechbackwing_2663_0_0, &direction_brevonmechbackwing_2663_0_0, &direction_brevonmechbackwing_2663_0_0, NULL, &direction_brevonmechbackwing_2663_0_16, &direction_brevonmechbackwing_2663_0_16, &direction_brevonmechbackwing_2663_0_16, &direction_brevonmechbackwing_2663_0_16, &direction_brevonmechbackwing_2663_0_16, &direction_brevonmechbackwing_2663_0_16, &direction_brevonmechbackwing_2663_0_16, &direction_brevonmechbackwing_2663_0_16, &direction_brevonmechbackwing_2663_0_16, &direction_brevonmechbackwing_2663_0_16, &direction_brevonmechbackwing_2663_0_16, &direction_brevonmechbackwing_2663_0_16, &direction_brevonmechbackwing_2663_0_16, &direction_brevonmechbackwing_2663_0_16, &direction_brevonmechbackwing_2663_0_16, NULL, &direction_brevonmechbackwing_2663_0_0, &direction_brevonmechbackwing_2663_0_0, &direction_brevonmechbackwing_2663_0_0, &direction_brevonmechbackwing_2663_0_0, &direction_brevonmechbackwing_2663_0_0, &direction_brevonmechbackwing_2663_0_0, &direction_brevonmechbackwing_2663_0_0};
static Animation * anim_array_brevonmechbackwing_2663[1] = {&anim_brevonmechbackwing_2663_0};
static Animations anim_brevonmechbackwing_2663 = {1, &anim_array_brevonmechbackwing_2663[0]};
static bool anim_brevonmechbackwing_2663_initialized;
class BrevonMechBackWing_2663 : public Active
{
public:
    BrevonMechBackWing_2663(int x, int y) : Active(x, y, BrevonMechBackWing_2663_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_BackWing", 19);
#endif
        this->animations = &anim_brevonmechbackwing_2663;
        if (!anim_brevonmechbackwing_2663_initialized) {
            anim_brevonmechbackwing_2663_initialized = true;
            images_brevonmechbackwing_2663_0_0[0] = get_internal_image(14602);
            images_brevonmechbackwing_2663_0_16[0] = get_internal_image(14604);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_brevonmechbackwing_2663(int x, int y)
{
    return new (Active::pool.create()) BrevonMechBackWing_2663(x, y);
}
static Image* images_brevonmechfrontleg_2664_0_0[1];
static Direction direction_brevonmechfrontleg_2664_0_0 = {0, 0, 0, 0, 1, images_brevonmechfrontleg_2664_0_0, 1};
static Image* images_brevonmechfrontleg_2664_0_16[1];
static Direction direction_brevonmechfrontleg_2664_0_16 = {16, 50, 50, 0, 1, images_brevonmechfrontleg_2664_0_16, 1};
static Animation anim_brevonmechfrontleg_2664_0 = {&direction_brevonmechfrontleg_2664_0_0, &direction_brevonmechfrontleg_2664_0_0, &direction_brevonmechfrontleg_2664_0_0, &direction_brevonmechfrontleg_2664_0_0, &direction_brevonmechfrontleg_2664_0_0, &direction_brevonmechfrontleg_2664_0_0, &direction_brevonmechfrontleg_2664_0_0, &direction_brevonmechfrontleg_2664_0_0, NULL, &direction_brevonmechfrontleg_2664_0_16, &direction_brevonmechfrontleg_2664_0_16, &direction_brevonmechfrontleg_2664_0_16, &direction_brevonmechfrontleg_2664_0_16, &direction_brevonmechfrontleg_2664_0_16, &direction_brevonmechfrontleg_2664_0_16, &direction_brevonmechfrontleg_2664_0_16, &direction_brevonmechfrontleg_2664_0_16, &direction_brevonmechfrontleg_2664_0_16, &direction_brevonmechfrontleg_2664_0_16, &direction_brevonmechfrontleg_2664_0_16, &direction_brevonmechfrontleg_2664_0_16, &direction_brevonmechfrontleg_2664_0_16, &direction_brevonmechfrontleg_2664_0_16, &direction_brevonmechfrontleg_2664_0_16, NULL, &direction_brevonmechfrontleg_2664_0_0, &direction_brevonmechfrontleg_2664_0_0, &direction_brevonmechfrontleg_2664_0_0, &direction_brevonmechfrontleg_2664_0_0, &direction_brevonmechfrontleg_2664_0_0, &direction_brevonmechfrontleg_2664_0_0, &direction_brevonmechfrontleg_2664_0_0};
static Animation * anim_array_brevonmechfrontleg_2664[1] = {&anim_brevonmechfrontleg_2664_0};
static Animations anim_brevonmechfrontleg_2664 = {1, &anim_array_brevonmechfrontleg_2664[0]};
static bool anim_brevonmechfrontleg_2664_initialized;
class BrevonMechFrontLeg_2664 : public Active
{
public:
    BrevonMechFrontLeg_2664(int x, int y) : Active(x, y, BrevonMechFrontLeg_2664_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_FrontLeg", 19);
#endif
        this->animations = &anim_brevonmechfrontleg_2664;
        if (!anim_brevonmechfrontleg_2664_initialized) {
            anim_brevonmechfrontleg_2664_initialized = true;
            images_brevonmechfrontleg_2664_0_0[0] = get_internal_image(14571);
            images_brevonmechfrontleg_2664_0_16[0] = get_internal_image(14599);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 300);
    }
};
FrameObject * create_brevonmechfrontleg_2664(int x, int y)
{
    return new (Active::pool.create()) BrevonMechFrontLeg_2664(x, y);
}
static Image* images_brevonmechabdomen_2665_0_0[1];
static Direction direction_brevonmechabdomen_2665_0_0 = {0, 0, 0, 0, 1, images_brevonmechabdomen_2665_0_0, 1};
static Image* images_brevonmechabdomen_2665_0_16[1];
static Direction direction_brevonmechabdomen_2665_0_16 = {16, 50, 50, 0, 1, images_brevonmechabdomen_2665_0_16, 1};
static Animation anim_brevonmechabdomen_2665_0 = {&direction_brevonmechabdomen_2665_0_0, &direction_brevonmechabdomen_2665_0_0, &direction_brevonmechabdomen_2665_0_0, &direction_brevonmechabdomen_2665_0_0, &direction_brevonmechabdomen_2665_0_0, &direction_brevonmechabdomen_2665_0_0, &direction_brevonmechabdomen_2665_0_0, &direction_brevonmechabdomen_2665_0_0, NULL, &direction_brevonmechabdomen_2665_0_16, &direction_brevonmechabdomen_2665_0_16, &direction_brevonmechabdomen_2665_0_16, &direction_brevonmechabdomen_2665_0_16, &direction_brevonmechabdomen_2665_0_16, &direction_brevonmechabdomen_2665_0_16, &direction_brevonmechabdomen_2665_0_16, &direction_brevonmechabdomen_2665_0_16, &direction_brevonmechabdomen_2665_0_16, &direction_brevonmechabdomen_2665_0_16, &direction_brevonmechabdomen_2665_0_16, &direction_brevonmechabdomen_2665_0_16, &direction_brevonmechabdomen_2665_0_16, &direction_brevonmechabdomen_2665_0_16, &direction_brevonmechabdomen_2665_0_16, NULL, &direction_brevonmechabdomen_2665_0_0, &direction_brevonmechabdomen_2665_0_0, &direction_brevonmechabdomen_2665_0_0, &direction_brevonmechabdomen_2665_0_0, &direction_brevonmechabdomen_2665_0_0, &direction_brevonmechabdomen_2665_0_0, &direction_brevonmechabdomen_2665_0_0};
static Animation * anim_array_brevonmechabdomen_2665[1] = {&anim_brevonmechabdomen_2665_0};
static Animations anim_brevonmechabdomen_2665 = {1, &anim_array_brevonmechabdomen_2665[0]};
static bool anim_brevonmechabdomen_2665_initialized;
class BrevonMechAbdomen_2665 : public Active
{
public:
    BrevonMechAbdomen_2665(int x, int y) : Active(x, y, BrevonMechAbdomen_2665_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_Abdomen", 18);
#endif
        this->animations = &anim_brevonmechabdomen_2665;
        if (!anim_brevonmechabdomen_2665_initialized) {
            anim_brevonmechabdomen_2665_initialized = true;
            images_brevonmechabdomen_2665_0_0[0] = get_internal_image(14606);
            images_brevonmechabdomen_2665_0_16[0] = get_internal_image(14607);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonmechabdomen_2665(int x, int y)
{
    return new (Active::pool.create()) BrevonMechAbdomen_2665(x, y);
}
static Image* images_brevonmechfrontleg2_2666_0_0[1];
static Direction direction_brevonmechfrontleg2_2666_0_0 = {0, 0, 0, 0, 1, images_brevonmechfrontleg2_2666_0_0, 1};
static Image* images_brevonmechfrontleg2_2666_0_16[1];
static Direction direction_brevonmechfrontleg2_2666_0_16 = {16, 0, 0, 0, 1, images_brevonmechfrontleg2_2666_0_16, 1};
static Animation anim_brevonmechfrontleg2_2666_0 = {&direction_brevonmechfrontleg2_2666_0_0, &direction_brevonmechfrontleg2_2666_0_0, &direction_brevonmechfrontleg2_2666_0_0, &direction_brevonmechfrontleg2_2666_0_0, &direction_brevonmechfrontleg2_2666_0_0, &direction_brevonmechfrontleg2_2666_0_0, &direction_brevonmechfrontleg2_2666_0_0, &direction_brevonmechfrontleg2_2666_0_0, NULL, &direction_brevonmechfrontleg2_2666_0_16, &direction_brevonmechfrontleg2_2666_0_16, &direction_brevonmechfrontleg2_2666_0_16, &direction_brevonmechfrontleg2_2666_0_16, &direction_brevonmechfrontleg2_2666_0_16, &direction_brevonmechfrontleg2_2666_0_16, &direction_brevonmechfrontleg2_2666_0_16, &direction_brevonmechfrontleg2_2666_0_16, &direction_brevonmechfrontleg2_2666_0_16, &direction_brevonmechfrontleg2_2666_0_16, &direction_brevonmechfrontleg2_2666_0_16, &direction_brevonmechfrontleg2_2666_0_16, &direction_brevonmechfrontleg2_2666_0_16, &direction_brevonmechfrontleg2_2666_0_16, &direction_brevonmechfrontleg2_2666_0_16, NULL, &direction_brevonmechfrontleg2_2666_0_0, &direction_brevonmechfrontleg2_2666_0_0, &direction_brevonmechfrontleg2_2666_0_0, &direction_brevonmechfrontleg2_2666_0_0, &direction_brevonmechfrontleg2_2666_0_0, &direction_brevonmechfrontleg2_2666_0_0, &direction_brevonmechfrontleg2_2666_0_0};
static Animation * anim_array_brevonmechfrontleg2_2666[1] = {&anim_brevonmechfrontleg2_2666_0};
static Animations anim_brevonmechfrontleg2_2666 = {1, &anim_array_brevonmechfrontleg2_2666[0]};
static bool anim_brevonmechfrontleg2_2666_initialized;
class BrevonMechFrontLeg2_2666 : public Active
{
public:
    BrevonMechFrontLeg2_2666(int x, int y) : Active(x, y, BrevonMechFrontLeg2_2666_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_FrontLeg2", 20);
#endif
        this->animations = &anim_brevonmechfrontleg2_2666;
        if (!anim_brevonmechfrontleg2_2666_initialized) {
            anim_brevonmechfrontleg2_2666_initialized = true;
            images_brevonmechfrontleg2_2666_0_0[0] = get_internal_image(14565);
            images_brevonmechfrontleg2_2666_0_16[0] = get_internal_image(14572);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 74);
    }
};
FrameObject * create_brevonmechfrontleg2_2666(int x, int y)
{
    return new (Active::pool.create()) BrevonMechFrontLeg2_2666(x, y);
}
static Image* images_brevonmechfrontknee_2667_0_0[1];
static Direction direction_brevonmechfrontknee_2667_0_0 = {0, 0, 0, 0, 1, images_brevonmechfrontknee_2667_0_0, 1};
static Image* images_brevonmechfrontknee_2667_0_16[1];
static Direction direction_brevonmechfrontknee_2667_0_16 = {16, 50, 50, 0, 1, images_brevonmechfrontknee_2667_0_16, 1};
static Animation anim_brevonmechfrontknee_2667_0 = {&direction_brevonmechfrontknee_2667_0_0, &direction_brevonmechfrontknee_2667_0_0, &direction_brevonmechfrontknee_2667_0_0, &direction_brevonmechfrontknee_2667_0_0, &direction_brevonmechfrontknee_2667_0_0, &direction_brevonmechfrontknee_2667_0_0, &direction_brevonmechfrontknee_2667_0_0, &direction_brevonmechfrontknee_2667_0_0, NULL, &direction_brevonmechfrontknee_2667_0_16, &direction_brevonmechfrontknee_2667_0_16, &direction_brevonmechfrontknee_2667_0_16, &direction_brevonmechfrontknee_2667_0_16, &direction_brevonmechfrontknee_2667_0_16, &direction_brevonmechfrontknee_2667_0_16, &direction_brevonmechfrontknee_2667_0_16, &direction_brevonmechfrontknee_2667_0_16, &direction_brevonmechfrontknee_2667_0_16, &direction_brevonmechfrontknee_2667_0_16, &direction_brevonmechfrontknee_2667_0_16, &direction_brevonmechfrontknee_2667_0_16, &direction_brevonmechfrontknee_2667_0_16, &direction_brevonmechfrontknee_2667_0_16, &direction_brevonmechfrontknee_2667_0_16, NULL, &direction_brevonmechfrontknee_2667_0_0, &direction_brevonmechfrontknee_2667_0_0, &direction_brevonmechfrontknee_2667_0_0, &direction_brevonmechfrontknee_2667_0_0, &direction_brevonmechfrontknee_2667_0_0, &direction_brevonmechfrontknee_2667_0_0, &direction_brevonmechfrontknee_2667_0_0};
static Animation * anim_array_brevonmechfrontknee_2667[1] = {&anim_brevonmechfrontknee_2667_0};
static Animations anim_brevonmechfrontknee_2667 = {1, &anim_array_brevonmechfrontknee_2667[0]};
static bool anim_brevonmechfrontknee_2667_initialized;
class BrevonMechFrontKnee_2667 : public Active
{
public:
    BrevonMechFrontKnee_2667(int x, int y) : Active(x, y, BrevonMechFrontKnee_2667_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_FrontKnee", 20);
#endif
        this->animations = &anim_brevonmechfrontknee_2667;
        if (!anim_brevonmechfrontknee_2667_initialized) {
            anim_brevonmechfrontknee_2667_initialized = true;
            images_brevonmechfrontknee_2667_0_0[0] = get_internal_image(14567);
            images_brevonmechfrontknee_2667_0_16[0] = get_internal_image(14570);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonmechfrontknee_2667(int x, int y)
{
    return new (Active::pool.create()) BrevonMechFrontKnee_2667(x, y);
}
static Image* images_brevonmechtorso_2668_0_0[1];
static Direction direction_brevonmechtorso_2668_0_0 = {0, 0, 0, 0, 1, images_brevonmechtorso_2668_0_0, 1};
static Image* images_brevonmechtorso_2668_0_16[1];
static Direction direction_brevonmechtorso_2668_0_16 = {16, 50, 50, 0, 1, images_brevonmechtorso_2668_0_16, 1};
static Animation anim_brevonmechtorso_2668_0 = {&direction_brevonmechtorso_2668_0_0, &direction_brevonmechtorso_2668_0_0, &direction_brevonmechtorso_2668_0_0, &direction_brevonmechtorso_2668_0_0, &direction_brevonmechtorso_2668_0_0, &direction_brevonmechtorso_2668_0_0, &direction_brevonmechtorso_2668_0_0, &direction_brevonmechtorso_2668_0_0, NULL, &direction_brevonmechtorso_2668_0_16, &direction_brevonmechtorso_2668_0_16, &direction_brevonmechtorso_2668_0_16, &direction_brevonmechtorso_2668_0_16, &direction_brevonmechtorso_2668_0_16, &direction_brevonmechtorso_2668_0_16, &direction_brevonmechtorso_2668_0_16, &direction_brevonmechtorso_2668_0_16, &direction_brevonmechtorso_2668_0_16, &direction_brevonmechtorso_2668_0_16, &direction_brevonmechtorso_2668_0_16, &direction_brevonmechtorso_2668_0_16, &direction_brevonmechtorso_2668_0_16, &direction_brevonmechtorso_2668_0_16, &direction_brevonmechtorso_2668_0_16, NULL, &direction_brevonmechtorso_2668_0_0, &direction_brevonmechtorso_2668_0_0, &direction_brevonmechtorso_2668_0_0, &direction_brevonmechtorso_2668_0_0, &direction_brevonmechtorso_2668_0_0, &direction_brevonmechtorso_2668_0_0, &direction_brevonmechtorso_2668_0_0};
static Animation * anim_array_brevonmechtorso_2668[1] = {&anim_brevonmechtorso_2668_0};
static Animations anim_brevonmechtorso_2668 = {1, &anim_array_brevonmechtorso_2668[0]};
static bool anim_brevonmechtorso_2668_initialized;
class BrevonMechTorso_2668 : public Active
{
public:
    BrevonMechTorso_2668(int x, int y) : Active(x, y, BrevonMechTorso_2668_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_Torso", 16);
#endif
        this->animations = &anim_brevonmechtorso_2668;
        if (!anim_brevonmechtorso_2668_initialized) {
            anim_brevonmechtorso_2668_initialized = true;
            images_brevonmechtorso_2668_0_0[0] = get_internal_image(14631);
            images_brevonmechtorso_2668_0_16[0] = get_internal_image(14632);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(9, 384);
        alterables->values.set(10, 3328);
        alterables->values.set(11, 560);
        alterables->values.set(12, 3152);
    }
};
FrameObject * create_brevonmechtorso_2668(int x, int y)
{
    return new (Active::pool.create()) BrevonMechTorso_2668(x, y);
}
static Image* images_brevonmechhead_2669_0_0[4];
static Direction direction_brevonmechhead_2669_0_0 = {0, 0, 0, 0, 1, images_brevonmechhead_2669_0_0, 4};
static Image* images_brevonmechhead_2669_0_1[4];
static Direction direction_brevonmechhead_2669_0_1 = {1, 0, 0, 0, 1, images_brevonmechhead_2669_0_1, 4};
static Image* images_brevonmechhead_2669_0_8[2];
static Direction direction_brevonmechhead_2669_0_8 = {8, 50, 50, 0, 1, images_brevonmechhead_2669_0_8, 2};
static Image* images_brevonmechhead_2669_0_16[4];
static Direction direction_brevonmechhead_2669_0_16 = {16, 0, 0, 0, 1, images_brevonmechhead_2669_0_16, 4};
static Image* images_brevonmechhead_2669_0_17[4];
static Direction direction_brevonmechhead_2669_0_17 = {17, 0, 0, 0, 1, images_brevonmechhead_2669_0_17, 4};
static Animation anim_brevonmechhead_2669_0 = {&direction_brevonmechhead_2669_0_0, &direction_brevonmechhead_2669_0_1, &direction_brevonmechhead_2669_0_1, &direction_brevonmechhead_2669_0_1, &direction_brevonmechhead_2669_0_1, &direction_brevonmechhead_2669_0_8, &direction_brevonmechhead_2669_0_8, &direction_brevonmechhead_2669_0_8, &direction_brevonmechhead_2669_0_8, &direction_brevonmechhead_2669_0_8, &direction_brevonmechhead_2669_0_8, &direction_brevonmechhead_2669_0_8, NULL, &direction_brevonmechhead_2669_0_16, &direction_brevonmechhead_2669_0_16, &direction_brevonmechhead_2669_0_16, &direction_brevonmechhead_2669_0_16, &direction_brevonmechhead_2669_0_17, &direction_brevonmechhead_2669_0_17, &direction_brevonmechhead_2669_0_17, &direction_brevonmechhead_2669_0_17, &direction_brevonmechhead_2669_0_17, &direction_brevonmechhead_2669_0_17, &direction_brevonmechhead_2669_0_17, &direction_brevonmechhead_2669_0_17, &direction_brevonmechhead_2669_0_0, &direction_brevonmechhead_2669_0_0, &direction_brevonmechhead_2669_0_0, &direction_brevonmechhead_2669_0_0, &direction_brevonmechhead_2669_0_0, &direction_brevonmechhead_2669_0_0, &direction_brevonmechhead_2669_0_0};
static Image* images_brevonmechhead_2669_10_0[1];
static Direction direction_brevonmechhead_2669_10_0 = {0, 0, 0, 0, -1, images_brevonmechhead_2669_10_0, 1};
static Image* images_brevonmechhead_2669_10_16[1];
static Direction direction_brevonmechhead_2669_10_16 = {16, 0, 0, 0, -1, images_brevonmechhead_2669_10_16, 1};
static Animation anim_brevonmechhead_2669_10 = {&direction_brevonmechhead_2669_10_0, &direction_brevonmechhead_2669_10_0, &direction_brevonmechhead_2669_10_0, &direction_brevonmechhead_2669_10_0, &direction_brevonmechhead_2669_10_0, &direction_brevonmechhead_2669_10_0, &direction_brevonmechhead_2669_10_0, &direction_brevonmechhead_2669_10_0, NULL, &direction_brevonmechhead_2669_10_16, &direction_brevonmechhead_2669_10_16, &direction_brevonmechhead_2669_10_16, &direction_brevonmechhead_2669_10_16, &direction_brevonmechhead_2669_10_16, &direction_brevonmechhead_2669_10_16, &direction_brevonmechhead_2669_10_16, &direction_brevonmechhead_2669_10_16, &direction_brevonmechhead_2669_10_16, &direction_brevonmechhead_2669_10_16, &direction_brevonmechhead_2669_10_16, &direction_brevonmechhead_2669_10_16, &direction_brevonmechhead_2669_10_16, &direction_brevonmechhead_2669_10_16, &direction_brevonmechhead_2669_10_16, NULL, &direction_brevonmechhead_2669_10_0, &direction_brevonmechhead_2669_10_0, &direction_brevonmechhead_2669_10_0, &direction_brevonmechhead_2669_10_0, &direction_brevonmechhead_2669_10_0, &direction_brevonmechhead_2669_10_0, &direction_brevonmechhead_2669_10_0};
static Animation * anim_array_brevonmechhead_2669[11] = {&anim_brevonmechhead_2669_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_brevonmechhead_2669_10};
static Animations anim_brevonmechhead_2669 = {11, &anim_array_brevonmechhead_2669[0]};
static bool anim_brevonmechhead_2669_initialized;
class BrevonMechHead_2669 : public Active
{
public:
    BrevonMechHead_2669(int x, int y) : Active(x, y, BrevonMechHead_2669_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_Head", 15);
#endif
        this->animations = &anim_brevonmechhead_2669;
        if (!anim_brevonmechhead_2669_initialized) {
            anim_brevonmechhead_2669_initialized = true;
            images_brevonmechhead_2669_0_0[0] = get_internal_image(14613);
            images_brevonmechhead_2669_0_0[1] = get_internal_image(14616);
            images_brevonmechhead_2669_0_0[2] = get_internal_image(14612);
            images_brevonmechhead_2669_0_0[3] = get_internal_image(14614);
            images_brevonmechhead_2669_0_1[0] = get_internal_image(14617);
            images_brevonmechhead_2669_0_1[1] = get_internal_image(14618);
            images_brevonmechhead_2669_0_1[2] = get_internal_image(14619);
            images_brevonmechhead_2669_0_1[3] = get_internal_image(14620);
            images_brevonmechhead_2669_0_8[0] = get_internal_image(13629);
            images_brevonmechhead_2669_0_8[1] = get_internal_image(13631);
            images_brevonmechhead_2669_0_16[0] = get_internal_image(14615);
            images_brevonmechhead_2669_0_16[1] = get_internal_image(14621);
            images_brevonmechhead_2669_0_16[2] = get_internal_image(14622);
            images_brevonmechhead_2669_0_16[3] = get_internal_image(14623);
            images_brevonmechhead_2669_0_17[0] = get_internal_image(14624);
            images_brevonmechhead_2669_0_17[1] = get_internal_image(14625);
            images_brevonmechhead_2669_0_17[2] = get_internal_image(14626);
            images_brevonmechhead_2669_0_17[3] = get_internal_image(14627);
            images_brevonmechhead_2669_10_0[0] = get_internal_image(14628);
            images_brevonmechhead_2669_10_16[0] = get_internal_image(14630);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_brevonmechhead_2669(int x, int y)
{
    return new (Active::pool.create()) BrevonMechHead_2669(x, y);
}
static Image* images_brevonmechfrontfoot_2670_0_0[1];
static Direction direction_brevonmechfrontfoot_2670_0_0 = {0, 0, 0, 0, 1, images_brevonmechfrontfoot_2670_0_0, 1};
static Image* images_brevonmechfrontfoot_2670_0_16[1];
static Direction direction_brevonmechfrontfoot_2670_0_16 = {16, 0, 0, 0, 1, images_brevonmechfrontfoot_2670_0_16, 1};
static Animation anim_brevonmechfrontfoot_2670_0 = {&direction_brevonmechfrontfoot_2670_0_0, &direction_brevonmechfrontfoot_2670_0_0, &direction_brevonmechfrontfoot_2670_0_0, &direction_brevonmechfrontfoot_2670_0_0, &direction_brevonmechfrontfoot_2670_0_0, &direction_brevonmechfrontfoot_2670_0_0, &direction_brevonmechfrontfoot_2670_0_0, &direction_brevonmechfrontfoot_2670_0_0, NULL, &direction_brevonmechfrontfoot_2670_0_16, &direction_brevonmechfrontfoot_2670_0_16, &direction_brevonmechfrontfoot_2670_0_16, &direction_brevonmechfrontfoot_2670_0_16, &direction_brevonmechfrontfoot_2670_0_16, &direction_brevonmechfrontfoot_2670_0_16, &direction_brevonmechfrontfoot_2670_0_16, &direction_brevonmechfrontfoot_2670_0_16, &direction_brevonmechfrontfoot_2670_0_16, &direction_brevonmechfrontfoot_2670_0_16, &direction_brevonmechfrontfoot_2670_0_16, &direction_brevonmechfrontfoot_2670_0_16, &direction_brevonmechfrontfoot_2670_0_16, &direction_brevonmechfrontfoot_2670_0_16, &direction_brevonmechfrontfoot_2670_0_16, NULL, &direction_brevonmechfrontfoot_2670_0_0, &direction_brevonmechfrontfoot_2670_0_0, &direction_brevonmechfrontfoot_2670_0_0, &direction_brevonmechfrontfoot_2670_0_0, &direction_brevonmechfrontfoot_2670_0_0, &direction_brevonmechfrontfoot_2670_0_0, &direction_brevonmechfrontfoot_2670_0_0};
static Animation * anim_array_brevonmechfrontfoot_2670[1] = {&anim_brevonmechfrontfoot_2670_0};
static Animations anim_brevonmechfrontfoot_2670 = {1, &anim_array_brevonmechfrontfoot_2670[0]};
static bool anim_brevonmechfrontfoot_2670_initialized;
class BrevonMechFrontFoot_2670 : public Active
{
public:
    BrevonMechFrontFoot_2670(int x, int y) : Active(x, y, BrevonMechFrontFoot_2670_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_FrontFoot", 20);
#endif
        this->animations = &anim_brevonmechfrontfoot_2670;
        if (!anim_brevonmechfrontfoot_2670_initialized) {
            anim_brevonmechfrontfoot_2670_initialized = true;
            images_brevonmechfrontfoot_2670_0_0[0] = get_internal_image(1284);
            images_brevonmechfrontfoot_2670_0_16[0] = get_internal_image(2740);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonmechfrontfoot_2670(int x, int y)
{
    return new (Active::pool.create()) BrevonMechFrontFoot_2670(x, y);
}
static Image* images_brevonmechfrontwing_2671_0_0[1];
static Direction direction_brevonmechfrontwing_2671_0_0 = {0, 50, 50, 0, 1, images_brevonmechfrontwing_2671_0_0, 1};
static Image* images_brevonmechfrontwing_2671_0_16[1];
static Direction direction_brevonmechfrontwing_2671_0_16 = {16, 50, 50, 0, 1, images_brevonmechfrontwing_2671_0_16, 1};
static Animation anim_brevonmechfrontwing_2671_0 = {&direction_brevonmechfrontwing_2671_0_0, &direction_brevonmechfrontwing_2671_0_0, &direction_brevonmechfrontwing_2671_0_0, &direction_brevonmechfrontwing_2671_0_0, &direction_brevonmechfrontwing_2671_0_0, &direction_brevonmechfrontwing_2671_0_0, &direction_brevonmechfrontwing_2671_0_0, &direction_brevonmechfrontwing_2671_0_0, NULL, &direction_brevonmechfrontwing_2671_0_16, &direction_brevonmechfrontwing_2671_0_16, &direction_brevonmechfrontwing_2671_0_16, &direction_brevonmechfrontwing_2671_0_16, &direction_brevonmechfrontwing_2671_0_16, &direction_brevonmechfrontwing_2671_0_16, &direction_brevonmechfrontwing_2671_0_16, &direction_brevonmechfrontwing_2671_0_16, &direction_brevonmechfrontwing_2671_0_16, &direction_brevonmechfrontwing_2671_0_16, &direction_brevonmechfrontwing_2671_0_16, &direction_brevonmechfrontwing_2671_0_16, &direction_brevonmechfrontwing_2671_0_16, &direction_brevonmechfrontwing_2671_0_16, &direction_brevonmechfrontwing_2671_0_16, NULL, &direction_brevonmechfrontwing_2671_0_0, &direction_brevonmechfrontwing_2671_0_0, &direction_brevonmechfrontwing_2671_0_0, &direction_brevonmechfrontwing_2671_0_0, &direction_brevonmechfrontwing_2671_0_0, &direction_brevonmechfrontwing_2671_0_0, &direction_brevonmechfrontwing_2671_0_0};
static Animation * anim_array_brevonmechfrontwing_2671[1] = {&anim_brevonmechfrontwing_2671_0};
static Animations anim_brevonmechfrontwing_2671 = {1, &anim_array_brevonmechfrontwing_2671[0]};
static bool anim_brevonmechfrontwing_2671_initialized;
class BrevonMechFrontWing_2671 : public Active
{
public:
    BrevonMechFrontWing_2671(int x, int y) : Active(x, y, BrevonMechFrontWing_2671_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_FrontWing", 20);
#endif
        this->animations = &anim_brevonmechfrontwing_2671;
        if (!anim_brevonmechfrontwing_2671_initialized) {
            anim_brevonmechfrontwing_2671_initialized = true;
            images_brevonmechfrontwing_2671_0_0[0] = get_internal_image(14602);
            images_brevonmechfrontwing_2671_0_16[0] = get_internal_image(14604);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_brevonmechfrontwing_2671(int x, int y)
{
    return new (Active::pool.create()) BrevonMechFrontWing_2671(x, y);
}
static Image* images_brevonmechfrontshoulder_2672_0_0[1];
static Direction direction_brevonmechfrontshoulder_2672_0_0 = {0, 0, 0, 0, 1, images_brevonmechfrontshoulder_2672_0_0, 1};
static Image* images_brevonmechfrontshoulder_2672_0_16[1];
static Direction direction_brevonmechfrontshoulder_2672_0_16 = {16, 50, 50, 0, 1, images_brevonmechfrontshoulder_2672_0_16, 1};
static Animation anim_brevonmechfrontshoulder_2672_0 = {&direction_brevonmechfrontshoulder_2672_0_0, &direction_brevonmechfrontshoulder_2672_0_0, &direction_brevonmechfrontshoulder_2672_0_0, &direction_brevonmechfrontshoulder_2672_0_0, &direction_brevonmechfrontshoulder_2672_0_0, &direction_brevonmechfrontshoulder_2672_0_0, &direction_brevonmechfrontshoulder_2672_0_0, &direction_brevonmechfrontshoulder_2672_0_0, NULL, &direction_brevonmechfrontshoulder_2672_0_16, &direction_brevonmechfrontshoulder_2672_0_16, &direction_brevonmechfrontshoulder_2672_0_16, &direction_brevonmechfrontshoulder_2672_0_16, &direction_brevonmechfrontshoulder_2672_0_16, &direction_brevonmechfrontshoulder_2672_0_16, &direction_brevonmechfrontshoulder_2672_0_16, &direction_brevonmechfrontshoulder_2672_0_16, &direction_brevonmechfrontshoulder_2672_0_16, &direction_brevonmechfrontshoulder_2672_0_16, &direction_brevonmechfrontshoulder_2672_0_16, &direction_brevonmechfrontshoulder_2672_0_16, &direction_brevonmechfrontshoulder_2672_0_16, &direction_brevonmechfrontshoulder_2672_0_16, &direction_brevonmechfrontshoulder_2672_0_16, NULL, &direction_brevonmechfrontshoulder_2672_0_0, &direction_brevonmechfrontshoulder_2672_0_0, &direction_brevonmechfrontshoulder_2672_0_0, &direction_brevonmechfrontshoulder_2672_0_0, &direction_brevonmechfrontshoulder_2672_0_0, &direction_brevonmechfrontshoulder_2672_0_0, &direction_brevonmechfrontshoulder_2672_0_0};
static Animation * anim_array_brevonmechfrontshoulder_2672[1] = {&anim_brevonmechfrontshoulder_2672_0};
static Animations anim_brevonmechfrontshoulder_2672 = {1, &anim_array_brevonmechfrontshoulder_2672[0]};
static bool anim_brevonmechfrontshoulder_2672_initialized;
class BrevonMechFrontShoulder_2672 : public Active
{
public:
    BrevonMechFrontShoulder_2672(int x, int y) : Active(x, y, BrevonMechFrontShoulder_2672_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_FrontShoulder", 24);
#endif
        this->animations = &anim_brevonmechfrontshoulder_2672;
        if (!anim_brevonmechfrontshoulder_2672_initialized) {
            anim_brevonmechfrontshoulder_2672_initialized = true;
            images_brevonmechfrontshoulder_2672_0_0[0] = get_internal_image(14610);
            images_brevonmechfrontshoulder_2672_0_16[0] = get_internal_image(14611);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonmechfrontshoulder_2672(int x, int y)
{
    return new (Active::pool.create()) BrevonMechFrontShoulder_2672(x, y);
}
static Image* images_brevonmechfrontarm_2673_0_0[1];
static Direction direction_brevonmechfrontarm_2673_0_0 = {0, 0, 0, 0, 1, images_brevonmechfrontarm_2673_0_0, 1};
static Image* images_brevonmechfrontarm_2673_0_16[1];
static Direction direction_brevonmechfrontarm_2673_0_16 = {16, 50, 50, 0, 1, images_brevonmechfrontarm_2673_0_16, 1};
static Animation anim_brevonmechfrontarm_2673_0 = {&direction_brevonmechfrontarm_2673_0_0, &direction_brevonmechfrontarm_2673_0_0, &direction_brevonmechfrontarm_2673_0_0, &direction_brevonmechfrontarm_2673_0_0, &direction_brevonmechfrontarm_2673_0_0, &direction_brevonmechfrontarm_2673_0_0, &direction_brevonmechfrontarm_2673_0_0, &direction_brevonmechfrontarm_2673_0_0, NULL, &direction_brevonmechfrontarm_2673_0_16, &direction_brevonmechfrontarm_2673_0_16, &direction_brevonmechfrontarm_2673_0_16, &direction_brevonmechfrontarm_2673_0_16, &direction_brevonmechfrontarm_2673_0_16, &direction_brevonmechfrontarm_2673_0_16, &direction_brevonmechfrontarm_2673_0_16, &direction_brevonmechfrontarm_2673_0_16, &direction_brevonmechfrontarm_2673_0_16, &direction_brevonmechfrontarm_2673_0_16, &direction_brevonmechfrontarm_2673_0_16, &direction_brevonmechfrontarm_2673_0_16, &direction_brevonmechfrontarm_2673_0_16, &direction_brevonmechfrontarm_2673_0_16, &direction_brevonmechfrontarm_2673_0_16, NULL, &direction_brevonmechfrontarm_2673_0_0, &direction_brevonmechfrontarm_2673_0_0, &direction_brevonmechfrontarm_2673_0_0, &direction_brevonmechfrontarm_2673_0_0, &direction_brevonmechfrontarm_2673_0_0, &direction_brevonmechfrontarm_2673_0_0, &direction_brevonmechfrontarm_2673_0_0};
static Animation * anim_array_brevonmechfrontarm_2673[1] = {&anim_brevonmechfrontarm_2673_0};
static Animations anim_brevonmechfrontarm_2673 = {1, &anim_array_brevonmechfrontarm_2673[0]};
static bool anim_brevonmechfrontarm_2673_initialized;
class BrevonMechFrontArm_2673 : public Active
{
public:
    BrevonMechFrontArm_2673(int x, int y) : Active(x, y, BrevonMechFrontArm_2673_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_FrontArm", 19);
#endif
        this->animations = &anim_brevonmechfrontarm_2673;
        if (!anim_brevonmechfrontarm_2673_initialized) {
            anim_brevonmechfrontarm_2673_initialized = true;
            images_brevonmechfrontarm_2673_0_0[0] = get_internal_image(14601);
            images_brevonmechfrontarm_2673_0_16[0] = get_internal_image(14603);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 323);
    }
};
FrameObject * create_brevonmechfrontarm_2673(int x, int y)
{
    return new (Active::pool.create()) BrevonMechFrontArm_2673(x, y);
}
static Image* images_brevonmechfrontclaw_2674_0_0[1];
static Direction direction_brevonmechfrontclaw_2674_0_0 = {0, 0, 0, 0, 1, images_brevonmechfrontclaw_2674_0_0, 1};
static Image* images_brevonmechfrontclaw_2674_0_16[1];
static Direction direction_brevonmechfrontclaw_2674_0_16 = {16, 0, 0, 0, 1, images_brevonmechfrontclaw_2674_0_16, 1};
static Animation anim_brevonmechfrontclaw_2674_0 = {&direction_brevonmechfrontclaw_2674_0_0, &direction_brevonmechfrontclaw_2674_0_0, &direction_brevonmechfrontclaw_2674_0_0, &direction_brevonmechfrontclaw_2674_0_0, &direction_brevonmechfrontclaw_2674_0_0, &direction_brevonmechfrontclaw_2674_0_0, &direction_brevonmechfrontclaw_2674_0_0, &direction_brevonmechfrontclaw_2674_0_0, NULL, &direction_brevonmechfrontclaw_2674_0_16, &direction_brevonmechfrontclaw_2674_0_16, &direction_brevonmechfrontclaw_2674_0_16, &direction_brevonmechfrontclaw_2674_0_16, &direction_brevonmechfrontclaw_2674_0_16, &direction_brevonmechfrontclaw_2674_0_16, &direction_brevonmechfrontclaw_2674_0_16, &direction_brevonmechfrontclaw_2674_0_16, &direction_brevonmechfrontclaw_2674_0_16, &direction_brevonmechfrontclaw_2674_0_16, &direction_brevonmechfrontclaw_2674_0_16, &direction_brevonmechfrontclaw_2674_0_16, &direction_brevonmechfrontclaw_2674_0_16, &direction_brevonmechfrontclaw_2674_0_16, &direction_brevonmechfrontclaw_2674_0_16, NULL, &direction_brevonmechfrontclaw_2674_0_0, &direction_brevonmechfrontclaw_2674_0_0, &direction_brevonmechfrontclaw_2674_0_0, &direction_brevonmechfrontclaw_2674_0_0, &direction_brevonmechfrontclaw_2674_0_0, &direction_brevonmechfrontclaw_2674_0_0, &direction_brevonmechfrontclaw_2674_0_0};
static Animation * anim_array_brevonmechfrontclaw_2674[1] = {&anim_brevonmechfrontclaw_2674_0};
static Animations anim_brevonmechfrontclaw_2674 = {1, &anim_array_brevonmechfrontclaw_2674[0]};
static bool anim_brevonmechfrontclaw_2674_initialized;
class BrevonMechFrontClaw_2674 : public Active
{
public:
    BrevonMechFrontClaw_2674(int x, int y) : Active(x, y, BrevonMechFrontClaw_2674_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_FrontClaw", 20);
#endif
        this->animations = &anim_brevonmechfrontclaw_2674;
        if (!anim_brevonmechfrontclaw_2674_initialized) {
            anim_brevonmechfrontclaw_2674_initialized = true;
            images_brevonmechfrontclaw_2674_0_0[0] = get_internal_image(5926);
            images_brevonmechfrontclaw_2674_0_16[0] = get_internal_image(6113);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonmechfrontclaw_2674(int x, int y)
{
    return new (Active::pool.create()) BrevonMechFrontClaw_2674(x, y);
}
static Image* images_brevonmechaxle_2675_0_0[1];
static Direction direction_brevonmechaxle_2675_0_0 = {0, 0, 0, 0, 1, images_brevonmechaxle_2675_0_0, 1};
static Image* images_brevonmechaxle_2675_0_16[1];
static Direction direction_brevonmechaxle_2675_0_16 = {16, 0, 0, 0, 1, images_brevonmechaxle_2675_0_16, 1};
static Animation anim_brevonmechaxle_2675_0 = {&direction_brevonmechaxle_2675_0_0, &direction_brevonmechaxle_2675_0_0, &direction_brevonmechaxle_2675_0_0, &direction_brevonmechaxle_2675_0_0, &direction_brevonmechaxle_2675_0_0, &direction_brevonmechaxle_2675_0_0, &direction_brevonmechaxle_2675_0_0, &direction_brevonmechaxle_2675_0_0, NULL, &direction_brevonmechaxle_2675_0_16, &direction_brevonmechaxle_2675_0_16, &direction_brevonmechaxle_2675_0_16, &direction_brevonmechaxle_2675_0_16, &direction_brevonmechaxle_2675_0_16, &direction_brevonmechaxle_2675_0_16, &direction_brevonmechaxle_2675_0_16, &direction_brevonmechaxle_2675_0_16, &direction_brevonmechaxle_2675_0_16, &direction_brevonmechaxle_2675_0_16, &direction_brevonmechaxle_2675_0_16, &direction_brevonmechaxle_2675_0_16, &direction_brevonmechaxle_2675_0_16, &direction_brevonmechaxle_2675_0_16, &direction_brevonmechaxle_2675_0_16, NULL, &direction_brevonmechaxle_2675_0_0, &direction_brevonmechaxle_2675_0_0, &direction_brevonmechaxle_2675_0_0, &direction_brevonmechaxle_2675_0_0, &direction_brevonmechaxle_2675_0_0, &direction_brevonmechaxle_2675_0_0, &direction_brevonmechaxle_2675_0_0};
static Animation * anim_array_brevonmechaxle_2675[1] = {&anim_brevonmechaxle_2675_0};
static Animations anim_brevonmechaxle_2675 = {1, &anim_array_brevonmechaxle_2675[0]};
static bool anim_brevonmechaxle_2675_initialized;
class BrevonMechAxle_2675 : public Active
{
public:
    BrevonMechAxle_2675(int x, int y) : Active(x, y, BrevonMechAxle_2675_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_Axle", 15);
#endif
        set_visible(false);
        this->animations = &anim_brevonmechaxle_2675;
        if (!anim_brevonmechaxle_2675_initialized) {
            anim_brevonmechaxle_2675_initialized = true;
            images_brevonmechaxle_2675_0_0[0] = get_internal_image(14556);
            images_brevonmechaxle_2675_0_16[0] = get_internal_image(14566);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonmechaxle_2675(int x, int y)
{
    return new (Active::pool.create()) BrevonMechAxle_2675(x, y);
}
static Image* images_brevonmechanimations_2676_0_0[1];
static Direction direction_brevonmechanimations_2676_0_0 = {0, 50, 50, 0, 1, images_brevonmechanimations_2676_0_0, 1};
static Animation anim_brevonmechanimations_2676_0 = {&direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, NULL, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0, &direction_brevonmechanimations_2676_0_0};
static Animation * anim_array_brevonmechanimations_2676[1] = {&anim_brevonmechanimations_2676_0};
static Animations anim_brevonmechanimations_2676 = {1, &anim_array_brevonmechanimations_2676[0]};
static bool anim_brevonmechanimations_2676_initialized;
class BrevonMechAnimations_2676 : public Active
{
public:
    BrevonMechAnimations_2676(int x, int y) : Active(x, y, BrevonMechAnimations_2676_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonMech_Animations", 21);
#endif
        this->animations = &anim_brevonmechanimations_2676;
        if (!anim_brevonmechanimations_2676_initialized) {
            anim_brevonmechanimations_2676_initialized = true;
            images_brevonmechanimations_2676_0_0[0] = get_internal_image(371);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
        alterables->values.set(2, 1);
    }
};
FrameObject * create_brevonmechanimations_2676(int x, int y)
{
    return new (Active::pool.create()) BrevonMechAnimations_2676(x, y);
}
static Image* images_bossserphitbox_2677_0_0[1];
static Direction direction_bossserphitbox_2677_0_0 = {0, 50, 50, 0, 1, images_bossserphitbox_2677_0_0, 1};
static Animation anim_bossserphitbox_2677_0 = {&direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, NULL, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0, &direction_bossserphitbox_2677_0_0};
static Animation * anim_array_bossserphitbox_2677[1] = {&anim_bossserphitbox_2677_0};
static Animations anim_bossserphitbox_2677 = {1, &anim_array_bossserphitbox_2677[0]};
static bool anim_bossserphitbox_2677_initialized;
class BossSerpHitbox_2677 : public Active
{
public:
    BossSerpHitbox_2677(int x, int y) : Active(x, y, BossSerpHitbox_2677_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_SerpHitbox", 15);
#endif
        set_visible(false);
        this->animations = &anim_bossserphitbox_2677;
        if (!anim_bossserphitbox_2677_initialized) {
            anim_bossserphitbox_2677_initialized = true;
            images_bossserphitbox_2677_0_0[0] = get_internal_image(7786);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 180);
        alterables->values.set(3, 6);
    }
};
FrameObject * create_bossserphitbox_2677(int x, int y)
{
    return new (Active::pool.create()) BossSerpHitbox_2677(x, y);
}
static Image* images_playerassistcaroltail_2678_0_0[12];
static Direction direction_playerassistcaroltail_2678_0_0 = {0, 18, 18, 0, -1, images_playerassistcaroltail_2678_0_0, 12};
static Image* images_playerassistcaroltail_2678_0_16[12];
static Direction direction_playerassistcaroltail_2678_0_16 = {16, 18, 18, 0, -1, images_playerassistcaroltail_2678_0_16, 12};
static Animation anim_playerassistcaroltail_2678_0 = {&direction_playerassistcaroltail_2678_0_0, &direction_playerassistcaroltail_2678_0_0, &direction_playerassistcaroltail_2678_0_0, &direction_playerassistcaroltail_2678_0_0, &direction_playerassistcaroltail_2678_0_0, &direction_playerassistcaroltail_2678_0_0, &direction_playerassistcaroltail_2678_0_0, &direction_playerassistcaroltail_2678_0_0, NULL, &direction_playerassistcaroltail_2678_0_16, &direction_playerassistcaroltail_2678_0_16, &direction_playerassistcaroltail_2678_0_16, &direction_playerassistcaroltail_2678_0_16, &direction_playerassistcaroltail_2678_0_16, &direction_playerassistcaroltail_2678_0_16, &direction_playerassistcaroltail_2678_0_16, &direction_playerassistcaroltail_2678_0_16, &direction_playerassistcaroltail_2678_0_16, &direction_playerassistcaroltail_2678_0_16, &direction_playerassistcaroltail_2678_0_16, &direction_playerassistcaroltail_2678_0_16, &direction_playerassistcaroltail_2678_0_16, &direction_playerassistcaroltail_2678_0_16, &direction_playerassistcaroltail_2678_0_16, NULL, &direction_playerassistcaroltail_2678_0_0, &direction_playerassistcaroltail_2678_0_0, &direction_playerassistcaroltail_2678_0_0, &direction_playerassistcaroltail_2678_0_0, &direction_playerassistcaroltail_2678_0_0, &direction_playerassistcaroltail_2678_0_0, &direction_playerassistcaroltail_2678_0_0};
static Image* images_playerassistcaroltail_2678_1_0[7];
static Direction direction_playerassistcaroltail_2678_1_0 = {0, 20, 20, 0, -1, images_playerassistcaroltail_2678_1_0, 7};
static Image* images_playerassistcaroltail_2678_1_16[7];
static Direction direction_playerassistcaroltail_2678_1_16 = {16, 20, 20, 0, -1, images_playerassistcaroltail_2678_1_16, 7};
static Animation anim_playerassistcaroltail_2678_1 = {&direction_playerassistcaroltail_2678_1_0, &direction_playerassistcaroltail_2678_1_0, &direction_playerassistcaroltail_2678_1_0, &direction_playerassistcaroltail_2678_1_0, &direction_playerassistcaroltail_2678_1_0, &direction_playerassistcaroltail_2678_1_0, &direction_playerassistcaroltail_2678_1_0, &direction_playerassistcaroltail_2678_1_0, NULL, &direction_playerassistcaroltail_2678_1_16, &direction_playerassistcaroltail_2678_1_16, &direction_playerassistcaroltail_2678_1_16, &direction_playerassistcaroltail_2678_1_16, &direction_playerassistcaroltail_2678_1_16, &direction_playerassistcaroltail_2678_1_16, &direction_playerassistcaroltail_2678_1_16, &direction_playerassistcaroltail_2678_1_16, &direction_playerassistcaroltail_2678_1_16, &direction_playerassistcaroltail_2678_1_16, &direction_playerassistcaroltail_2678_1_16, &direction_playerassistcaroltail_2678_1_16, &direction_playerassistcaroltail_2678_1_16, &direction_playerassistcaroltail_2678_1_16, &direction_playerassistcaroltail_2678_1_16, NULL, &direction_playerassistcaroltail_2678_1_0, &direction_playerassistcaroltail_2678_1_0, &direction_playerassistcaroltail_2678_1_0, &direction_playerassistcaroltail_2678_1_0, &direction_playerassistcaroltail_2678_1_0, &direction_playerassistcaroltail_2678_1_0, &direction_playerassistcaroltail_2678_1_0};
static Image* images_playerassistcaroltail_2678_2_0[7];
static Direction direction_playerassistcaroltail_2678_2_0 = {0, 20, 20, 0, -1, images_playerassistcaroltail_2678_2_0, 7};
static Image* images_playerassistcaroltail_2678_2_16[7];
static Direction direction_playerassistcaroltail_2678_2_16 = {16, 20, 20, 0, -1, images_playerassistcaroltail_2678_2_16, 7};
static Animation anim_playerassistcaroltail_2678_2 = {&direction_playerassistcaroltail_2678_2_0, &direction_playerassistcaroltail_2678_2_0, &direction_playerassistcaroltail_2678_2_0, &direction_playerassistcaroltail_2678_2_0, &direction_playerassistcaroltail_2678_2_0, &direction_playerassistcaroltail_2678_2_0, &direction_playerassistcaroltail_2678_2_0, &direction_playerassistcaroltail_2678_2_0, NULL, &direction_playerassistcaroltail_2678_2_16, &direction_playerassistcaroltail_2678_2_16, &direction_playerassistcaroltail_2678_2_16, &direction_playerassistcaroltail_2678_2_16, &direction_playerassistcaroltail_2678_2_16, &direction_playerassistcaroltail_2678_2_16, &direction_playerassistcaroltail_2678_2_16, &direction_playerassistcaroltail_2678_2_16, &direction_playerassistcaroltail_2678_2_16, &direction_playerassistcaroltail_2678_2_16, &direction_playerassistcaroltail_2678_2_16, &direction_playerassistcaroltail_2678_2_16, &direction_playerassistcaroltail_2678_2_16, &direction_playerassistcaroltail_2678_2_16, &direction_playerassistcaroltail_2678_2_16, NULL, &direction_playerassistcaroltail_2678_2_0, &direction_playerassistcaroltail_2678_2_0, &direction_playerassistcaroltail_2678_2_0, &direction_playerassistcaroltail_2678_2_0, &direction_playerassistcaroltail_2678_2_0, &direction_playerassistcaroltail_2678_2_0, &direction_playerassistcaroltail_2678_2_0};
static Image* images_playerassistcaroltail_2678_8_0[9];
static Direction direction_playerassistcaroltail_2678_8_0 = {0, 50, 50, 8, 3, images_playerassistcaroltail_2678_8_0, 9};
static Image* images_playerassistcaroltail_2678_8_16[9];
static Direction direction_playerassistcaroltail_2678_8_16 = {16, 50, 50, 8, 3, images_playerassistcaroltail_2678_8_16, 9};
static Animation anim_playerassistcaroltail_2678_8 = {&direction_playerassistcaroltail_2678_8_0, &direction_playerassistcaroltail_2678_8_0, &direction_playerassistcaroltail_2678_8_0, &direction_playerassistcaroltail_2678_8_0, &direction_playerassistcaroltail_2678_8_0, &direction_playerassistcaroltail_2678_8_0, &direction_playerassistcaroltail_2678_8_0, &direction_playerassistcaroltail_2678_8_0, NULL, &direction_playerassistcaroltail_2678_8_16, &direction_playerassistcaroltail_2678_8_16, &direction_playerassistcaroltail_2678_8_16, &direction_playerassistcaroltail_2678_8_16, &direction_playerassistcaroltail_2678_8_16, &direction_playerassistcaroltail_2678_8_16, &direction_playerassistcaroltail_2678_8_16, &direction_playerassistcaroltail_2678_8_16, &direction_playerassistcaroltail_2678_8_16, &direction_playerassistcaroltail_2678_8_16, &direction_playerassistcaroltail_2678_8_16, &direction_playerassistcaroltail_2678_8_16, &direction_playerassistcaroltail_2678_8_16, &direction_playerassistcaroltail_2678_8_16, &direction_playerassistcaroltail_2678_8_16, NULL, &direction_playerassistcaroltail_2678_8_0, &direction_playerassistcaroltail_2678_8_0, &direction_playerassistcaroltail_2678_8_0, &direction_playerassistcaroltail_2678_8_0, &direction_playerassistcaroltail_2678_8_0, &direction_playerassistcaroltail_2678_8_0, &direction_playerassistcaroltail_2678_8_0};
static Image* images_playerassistcaroltail_2678_10_0[12];
static Direction direction_playerassistcaroltail_2678_10_0 = {0, 20, 20, 0, -1, images_playerassistcaroltail_2678_10_0, 12};
static Image* images_playerassistcaroltail_2678_10_16[12];
static Direction direction_playerassistcaroltail_2678_10_16 = {16, 20, 20, 0, -1, images_playerassistcaroltail_2678_10_16, 12};
static Animation anim_playerassistcaroltail_2678_10 = {&direction_playerassistcaroltail_2678_10_0, &direction_playerassistcaroltail_2678_10_0, &direction_playerassistcaroltail_2678_10_0, &direction_playerassistcaroltail_2678_10_0, &direction_playerassistcaroltail_2678_10_0, &direction_playerassistcaroltail_2678_10_0, &direction_playerassistcaroltail_2678_10_0, &direction_playerassistcaroltail_2678_10_0, NULL, &direction_playerassistcaroltail_2678_10_16, &direction_playerassistcaroltail_2678_10_16, &direction_playerassistcaroltail_2678_10_16, &direction_playerassistcaroltail_2678_10_16, &direction_playerassistcaroltail_2678_10_16, &direction_playerassistcaroltail_2678_10_16, &direction_playerassistcaroltail_2678_10_16, &direction_playerassistcaroltail_2678_10_16, &direction_playerassistcaroltail_2678_10_16, &direction_playerassistcaroltail_2678_10_16, &direction_playerassistcaroltail_2678_10_16, &direction_playerassistcaroltail_2678_10_16, &direction_playerassistcaroltail_2678_10_16, &direction_playerassistcaroltail_2678_10_16, &direction_playerassistcaroltail_2678_10_16, NULL, &direction_playerassistcaroltail_2678_10_0, &direction_playerassistcaroltail_2678_10_0, &direction_playerassistcaroltail_2678_10_0, &direction_playerassistcaroltail_2678_10_0, &direction_playerassistcaroltail_2678_10_0, &direction_playerassistcaroltail_2678_10_0, &direction_playerassistcaroltail_2678_10_0};
static Image* images_playerassistcaroltail_2678_13_0[12];
static Direction direction_playerassistcaroltail_2678_13_0 = {0, 30, 30, 0, -1, images_playerassistcaroltail_2678_13_0, 12};
static Image* images_playerassistcaroltail_2678_13_16[12];
static Direction direction_playerassistcaroltail_2678_13_16 = {16, 30, 30, 0, -1, images_playerassistcaroltail_2678_13_16, 12};
static Animation anim_playerassistcaroltail_2678_13 = {&direction_playerassistcaroltail_2678_13_0, &direction_playerassistcaroltail_2678_13_0, &direction_playerassistcaroltail_2678_13_0, &direction_playerassistcaroltail_2678_13_0, &direction_playerassistcaroltail_2678_13_0, &direction_playerassistcaroltail_2678_13_0, &direction_playerassistcaroltail_2678_13_0, &direction_playerassistcaroltail_2678_13_0, NULL, &direction_playerassistcaroltail_2678_13_16, &direction_playerassistcaroltail_2678_13_16, &direction_playerassistcaroltail_2678_13_16, &direction_playerassistcaroltail_2678_13_16, &direction_playerassistcaroltail_2678_13_16, &direction_playerassistcaroltail_2678_13_16, &direction_playerassistcaroltail_2678_13_16, &direction_playerassistcaroltail_2678_13_16, &direction_playerassistcaroltail_2678_13_16, &direction_playerassistcaroltail_2678_13_16, &direction_playerassistcaroltail_2678_13_16, &direction_playerassistcaroltail_2678_13_16, &direction_playerassistcaroltail_2678_13_16, &direction_playerassistcaroltail_2678_13_16, &direction_playerassistcaroltail_2678_13_16, NULL, &direction_playerassistcaroltail_2678_13_0, &direction_playerassistcaroltail_2678_13_0, &direction_playerassistcaroltail_2678_13_0, &direction_playerassistcaroltail_2678_13_0, &direction_playerassistcaroltail_2678_13_0, &direction_playerassistcaroltail_2678_13_0, &direction_playerassistcaroltail_2678_13_0};
static Image* images_playerassistcaroltail_2678_16_0[7];
static Direction direction_playerassistcaroltail_2678_16_0 = {0, 50, 50, 0, -1, images_playerassistcaroltail_2678_16_0, 7};
static Image* images_playerassistcaroltail_2678_16_16[7];
static Direction direction_playerassistcaroltail_2678_16_16 = {16, 50, 50, 0, -1, images_playerassistcaroltail_2678_16_16, 7};
static Animation anim_playerassistcaroltail_2678_16 = {&direction_playerassistcaroltail_2678_16_0, &direction_playerassistcaroltail_2678_16_0, &direction_playerassistcaroltail_2678_16_0, &direction_playerassistcaroltail_2678_16_0, &direction_playerassistcaroltail_2678_16_0, &direction_playerassistcaroltail_2678_16_0, &direction_playerassistcaroltail_2678_16_0, &direction_playerassistcaroltail_2678_16_0, NULL, &direction_playerassistcaroltail_2678_16_16, &direction_playerassistcaroltail_2678_16_16, &direction_playerassistcaroltail_2678_16_16, &direction_playerassistcaroltail_2678_16_16, &direction_playerassistcaroltail_2678_16_16, &direction_playerassistcaroltail_2678_16_16, &direction_playerassistcaroltail_2678_16_16, &direction_playerassistcaroltail_2678_16_16, &direction_playerassistcaroltail_2678_16_16, &direction_playerassistcaroltail_2678_16_16, &direction_playerassistcaroltail_2678_16_16, &direction_playerassistcaroltail_2678_16_16, &direction_playerassistcaroltail_2678_16_16, &direction_playerassistcaroltail_2678_16_16, &direction_playerassistcaroltail_2678_16_16, NULL, &direction_playerassistcaroltail_2678_16_0, &direction_playerassistcaroltail_2678_16_0, &direction_playerassistcaroltail_2678_16_0, &direction_playerassistcaroltail_2678_16_0, &direction_playerassistcaroltail_2678_16_0, &direction_playerassistcaroltail_2678_16_0, &direction_playerassistcaroltail_2678_16_0};
static Image* images_playerassistcaroltail_2678_21_0[12];
static Direction direction_playerassistcaroltail_2678_21_0 = {0, 50, 50, 0, -1, images_playerassistcaroltail_2678_21_0, 12};
static Image* images_playerassistcaroltail_2678_21_16[12];
static Direction direction_playerassistcaroltail_2678_21_16 = {16, 50, 50, 0, -1, images_playerassistcaroltail_2678_21_16, 12};
static Animation anim_playerassistcaroltail_2678_21 = {&direction_playerassistcaroltail_2678_21_0, &direction_playerassistcaroltail_2678_21_0, &direction_playerassistcaroltail_2678_21_0, &direction_playerassistcaroltail_2678_21_0, &direction_playerassistcaroltail_2678_21_0, &direction_playerassistcaroltail_2678_21_0, &direction_playerassistcaroltail_2678_21_0, &direction_playerassistcaroltail_2678_21_0, NULL, &direction_playerassistcaroltail_2678_21_16, &direction_playerassistcaroltail_2678_21_16, &direction_playerassistcaroltail_2678_21_16, &direction_playerassistcaroltail_2678_21_16, &direction_playerassistcaroltail_2678_21_16, &direction_playerassistcaroltail_2678_21_16, &direction_playerassistcaroltail_2678_21_16, &direction_playerassistcaroltail_2678_21_16, &direction_playerassistcaroltail_2678_21_16, &direction_playerassistcaroltail_2678_21_16, &direction_playerassistcaroltail_2678_21_16, &direction_playerassistcaroltail_2678_21_16, &direction_playerassistcaroltail_2678_21_16, &direction_playerassistcaroltail_2678_21_16, &direction_playerassistcaroltail_2678_21_16, NULL, &direction_playerassistcaroltail_2678_21_0, &direction_playerassistcaroltail_2678_21_0, &direction_playerassistcaroltail_2678_21_0, &direction_playerassistcaroltail_2678_21_0, &direction_playerassistcaroltail_2678_21_0, &direction_playerassistcaroltail_2678_21_0, &direction_playerassistcaroltail_2678_21_0};
static Image* images_playerassistcaroltail_2678_24_0[9];
static Direction direction_playerassistcaroltail_2678_24_0 = {0, 20, 20, 8, -1, images_playerassistcaroltail_2678_24_0, 9};
static Image* images_playerassistcaroltail_2678_24_16[9];
static Direction direction_playerassistcaroltail_2678_24_16 = {16, 20, 20, 8, -1, images_playerassistcaroltail_2678_24_16, 9};
static Animation anim_playerassistcaroltail_2678_24 = {&direction_playerassistcaroltail_2678_24_0, &direction_playerassistcaroltail_2678_24_0, &direction_playerassistcaroltail_2678_24_0, &direction_playerassistcaroltail_2678_24_0, &direction_playerassistcaroltail_2678_24_0, &direction_playerassistcaroltail_2678_24_0, &direction_playerassistcaroltail_2678_24_0, &direction_playerassistcaroltail_2678_24_0, NULL, &direction_playerassistcaroltail_2678_24_16, &direction_playerassistcaroltail_2678_24_16, &direction_playerassistcaroltail_2678_24_16, &direction_playerassistcaroltail_2678_24_16, &direction_playerassistcaroltail_2678_24_16, &direction_playerassistcaroltail_2678_24_16, &direction_playerassistcaroltail_2678_24_16, &direction_playerassistcaroltail_2678_24_16, &direction_playerassistcaroltail_2678_24_16, &direction_playerassistcaroltail_2678_24_16, &direction_playerassistcaroltail_2678_24_16, &direction_playerassistcaroltail_2678_24_16, &direction_playerassistcaroltail_2678_24_16, &direction_playerassistcaroltail_2678_24_16, &direction_playerassistcaroltail_2678_24_16, NULL, &direction_playerassistcaroltail_2678_24_0, &direction_playerassistcaroltail_2678_24_0, &direction_playerassistcaroltail_2678_24_0, &direction_playerassistcaroltail_2678_24_0, &direction_playerassistcaroltail_2678_24_0, &direction_playerassistcaroltail_2678_24_0, &direction_playerassistcaroltail_2678_24_0};
static Image* images_playerassistcaroltail_2678_25_0[1];
static Direction direction_playerassistcaroltail_2678_25_0 = {0, 70, 70, 0, -1, images_playerassistcaroltail_2678_25_0, 1};
static Animation anim_playerassistcaroltail_2678_25 = {&direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, NULL, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0, &direction_playerassistcaroltail_2678_25_0};
static Image* images_playerassistcaroltail_2678_26_0[1];
static Direction direction_playerassistcaroltail_2678_26_0 = {0, 70, 70, 0, -1, images_playerassistcaroltail_2678_26_0, 1};
static Animation anim_playerassistcaroltail_2678_26 = {&direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, NULL, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0, &direction_playerassistcaroltail_2678_26_0};
static Image* images_playerassistcaroltail_2678_27_0[4];
static Direction direction_playerassistcaroltail_2678_27_0 = {0, 50, 50, 3, -1, images_playerassistcaroltail_2678_27_0, 4};
static Image* images_playerassistcaroltail_2678_27_16[4];
static Direction direction_playerassistcaroltail_2678_27_16 = {16, 50, 50, 3, -1, images_playerassistcaroltail_2678_27_16, 4};
static Animation anim_playerassistcaroltail_2678_27 = {&direction_playerassistcaroltail_2678_27_0, &direction_playerassistcaroltail_2678_27_0, &direction_playerassistcaroltail_2678_27_0, &direction_playerassistcaroltail_2678_27_0, &direction_playerassistcaroltail_2678_27_0, &direction_playerassistcaroltail_2678_27_0, &direction_playerassistcaroltail_2678_27_0, &direction_playerassistcaroltail_2678_27_0, NULL, &direction_playerassistcaroltail_2678_27_16, &direction_playerassistcaroltail_2678_27_16, &direction_playerassistcaroltail_2678_27_16, &direction_playerassistcaroltail_2678_27_16, &direction_playerassistcaroltail_2678_27_16, &direction_playerassistcaroltail_2678_27_16, &direction_playerassistcaroltail_2678_27_16, &direction_playerassistcaroltail_2678_27_16, &direction_playerassistcaroltail_2678_27_16, &direction_playerassistcaroltail_2678_27_16, &direction_playerassistcaroltail_2678_27_16, &direction_playerassistcaroltail_2678_27_16, &direction_playerassistcaroltail_2678_27_16, &direction_playerassistcaroltail_2678_27_16, &direction_playerassistcaroltail_2678_27_16, NULL, &direction_playerassistcaroltail_2678_27_0, &direction_playerassistcaroltail_2678_27_0, &direction_playerassistcaroltail_2678_27_0, &direction_playerassistcaroltail_2678_27_0, &direction_playerassistcaroltail_2678_27_0, &direction_playerassistcaroltail_2678_27_0, &direction_playerassistcaroltail_2678_27_0};
static Image* images_playerassistcaroltail_2678_28_0[12];
static Direction direction_playerassistcaroltail_2678_28_0 = {0, 30, 30, 0, -1, images_playerassistcaroltail_2678_28_0, 12};
static Image* images_playerassistcaroltail_2678_28_16[12];
static Direction direction_playerassistcaroltail_2678_28_16 = {16, 30, 30, 0, -1, images_playerassistcaroltail_2678_28_16, 12};
static Animation anim_playerassistcaroltail_2678_28 = {&direction_playerassistcaroltail_2678_28_0, &direction_playerassistcaroltail_2678_28_0, &direction_playerassistcaroltail_2678_28_0, &direction_playerassistcaroltail_2678_28_0, &direction_playerassistcaroltail_2678_28_0, &direction_playerassistcaroltail_2678_28_0, &direction_playerassistcaroltail_2678_28_0, &direction_playerassistcaroltail_2678_28_0, NULL, &direction_playerassistcaroltail_2678_28_16, &direction_playerassistcaroltail_2678_28_16, &direction_playerassistcaroltail_2678_28_16, &direction_playerassistcaroltail_2678_28_16, &direction_playerassistcaroltail_2678_28_16, &direction_playerassistcaroltail_2678_28_16, &direction_playerassistcaroltail_2678_28_16, &direction_playerassistcaroltail_2678_28_16, &direction_playerassistcaroltail_2678_28_16, &direction_playerassistcaroltail_2678_28_16, &direction_playerassistcaroltail_2678_28_16, &direction_playerassistcaroltail_2678_28_16, &direction_playerassistcaroltail_2678_28_16, &direction_playerassistcaroltail_2678_28_16, &direction_playerassistcaroltail_2678_28_16, NULL, &direction_playerassistcaroltail_2678_28_0, &direction_playerassistcaroltail_2678_28_0, &direction_playerassistcaroltail_2678_28_0, &direction_playerassistcaroltail_2678_28_0, &direction_playerassistcaroltail_2678_28_0, &direction_playerassistcaroltail_2678_28_0, &direction_playerassistcaroltail_2678_28_0};
static Image* images_playerassistcaroltail_2678_29_0[1];
static Direction direction_playerassistcaroltail_2678_29_0 = {0, 70, 70, 0, -1, images_playerassistcaroltail_2678_29_0, 1};
static Animation anim_playerassistcaroltail_2678_29 = {&direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, NULL, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0, &direction_playerassistcaroltail_2678_29_0};
static Image* images_playerassistcaroltail_2678_37_0[1];
static Direction direction_playerassistcaroltail_2678_37_0 = {0, 70, 70, 0, -1, images_playerassistcaroltail_2678_37_0, 1};
static Image* images_playerassistcaroltail_2678_37_1[12];
static Direction direction_playerassistcaroltail_2678_37_1 = {1, 18, 18, 0, -1, images_playerassistcaroltail_2678_37_1, 12};
static Image* images_playerassistcaroltail_2678_37_16[1];
static Direction direction_playerassistcaroltail_2678_37_16 = {16, 70, 70, 0, -1, images_playerassistcaroltail_2678_37_16, 1};
static Image* images_playerassistcaroltail_2678_37_17[12];
static Direction direction_playerassistcaroltail_2678_37_17 = {17, 18, 18, 0, -1, images_playerassistcaroltail_2678_37_17, 12};
static Animation anim_playerassistcaroltail_2678_37 = {&direction_playerassistcaroltail_2678_37_0, &direction_playerassistcaroltail_2678_37_1, &direction_playerassistcaroltail_2678_37_1, &direction_playerassistcaroltail_2678_37_1, &direction_playerassistcaroltail_2678_37_1, &direction_playerassistcaroltail_2678_37_1, &direction_playerassistcaroltail_2678_37_1, &direction_playerassistcaroltail_2678_37_1, &direction_playerassistcaroltail_2678_37_1, &direction_playerassistcaroltail_2678_37_16, &direction_playerassistcaroltail_2678_37_16, &direction_playerassistcaroltail_2678_37_16, &direction_playerassistcaroltail_2678_37_16, &direction_playerassistcaroltail_2678_37_16, &direction_playerassistcaroltail_2678_37_16, &direction_playerassistcaroltail_2678_37_16, &direction_playerassistcaroltail_2678_37_16, &direction_playerassistcaroltail_2678_37_17, &direction_playerassistcaroltail_2678_37_17, &direction_playerassistcaroltail_2678_37_17, &direction_playerassistcaroltail_2678_37_17, &direction_playerassistcaroltail_2678_37_17, &direction_playerassistcaroltail_2678_37_17, &direction_playerassistcaroltail_2678_37_17, &direction_playerassistcaroltail_2678_37_17, &direction_playerassistcaroltail_2678_37_0, &direction_playerassistcaroltail_2678_37_0, &direction_playerassistcaroltail_2678_37_0, &direction_playerassistcaroltail_2678_37_0, &direction_playerassistcaroltail_2678_37_0, &direction_playerassistcaroltail_2678_37_0, &direction_playerassistcaroltail_2678_37_0};
static Image* images_playerassistcaroltail_2678_38_0[1];
static Direction direction_playerassistcaroltail_2678_38_0 = {0, 70, 70, 0, -1, images_playerassistcaroltail_2678_38_0, 1};
static Animation anim_playerassistcaroltail_2678_38 = {&direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, NULL, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0, &direction_playerassistcaroltail_2678_38_0};
static Image* images_playerassistcaroltail_2678_41_0[1];
static Direction direction_playerassistcaroltail_2678_41_0 = {0, 70, 70, 0, -1, images_playerassistcaroltail_2678_41_0, 1};
static Animation anim_playerassistcaroltail_2678_41 = {&direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, NULL, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0, &direction_playerassistcaroltail_2678_41_0};
static Animation * anim_array_playerassistcaroltail_2678[42] = {&anim_playerassistcaroltail_2678_0, &anim_playerassistcaroltail_2678_1, &anim_playerassistcaroltail_2678_2, NULL, NULL, NULL, NULL, NULL, &anim_playerassistcaroltail_2678_8, NULL, &anim_playerassistcaroltail_2678_10, NULL, NULL, &anim_playerassistcaroltail_2678_13, NULL, NULL, &anim_playerassistcaroltail_2678_16, NULL, NULL, NULL, NULL, &anim_playerassistcaroltail_2678_21, NULL, NULL, &anim_playerassistcaroltail_2678_24, &anim_playerassistcaroltail_2678_25, &anim_playerassistcaroltail_2678_26, &anim_playerassistcaroltail_2678_27, &anim_playerassistcaroltail_2678_28, &anim_playerassistcaroltail_2678_29, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerassistcaroltail_2678_37, &anim_playerassistcaroltail_2678_38, NULL, NULL, &anim_playerassistcaroltail_2678_41};
static Animations anim_playerassistcaroltail_2678 = {42, &anim_array_playerassistcaroltail_2678[0]};
static bool anim_playerassistcaroltail_2678_initialized;
class PlayerAssistCarolTail_2678 : public Active
{
public:
    PlayerAssistCarolTail_2678(int x, int y) : Active(x, y, PlayerAssistCarolTail_2678_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Player_Assist_CarolTail", 23);
#endif
        this->animations = &anim_playerassistcaroltail_2678;
        if (!anim_playerassistcaroltail_2678_initialized) {
            anim_playerassistcaroltail_2678_initialized = true;
            images_playerassistcaroltail_2678_0_0[0] = get_internal_image(1724);
            images_playerassistcaroltail_2678_0_0[1] = get_internal_image(1725);
            images_playerassistcaroltail_2678_0_0[2] = get_internal_image(1728);
            images_playerassistcaroltail_2678_0_0[3] = get_internal_image(1732);
            images_playerassistcaroltail_2678_0_0[4] = get_internal_image(1733);
            images_playerassistcaroltail_2678_0_0[5] = get_internal_image(1735);
            images_playerassistcaroltail_2678_0_0[6] = get_internal_image(1736);
            images_playerassistcaroltail_2678_0_0[7] = get_internal_image(1903);
            images_playerassistcaroltail_2678_0_0[8] = get_internal_image(2539);
            images_playerassistcaroltail_2678_0_0[9] = get_internal_image(2550);
            images_playerassistcaroltail_2678_0_0[10] = get_internal_image(2551);
            images_playerassistcaroltail_2678_0_0[11] = get_internal_image(2553);
            images_playerassistcaroltail_2678_0_16[0] = get_internal_image(2571);
            images_playerassistcaroltail_2678_0_16[1] = get_internal_image(2828);
            images_playerassistcaroltail_2678_0_16[2] = get_internal_image(3616);
            images_playerassistcaroltail_2678_0_16[3] = get_internal_image(3618);
            images_playerassistcaroltail_2678_0_16[4] = get_internal_image(3655);
            images_playerassistcaroltail_2678_0_16[5] = get_internal_image(3659);
            images_playerassistcaroltail_2678_0_16[6] = get_internal_image(3660);
            images_playerassistcaroltail_2678_0_16[7] = get_internal_image(3663);
            images_playerassistcaroltail_2678_0_16[8] = get_internal_image(3680);
            images_playerassistcaroltail_2678_0_16[9] = get_internal_image(3884);
            images_playerassistcaroltail_2678_0_16[10] = get_internal_image(3888);
            images_playerassistcaroltail_2678_0_16[11] = get_internal_image(3941);
            images_playerassistcaroltail_2678_1_0[0] = get_internal_image(9579);
            images_playerassistcaroltail_2678_1_0[1] = get_internal_image(9580);
            images_playerassistcaroltail_2678_1_0[2] = get_internal_image(9577);
            images_playerassistcaroltail_2678_1_0[3] = get_internal_image(9581);
            images_playerassistcaroltail_2678_1_0[4] = get_internal_image(9582);
            images_playerassistcaroltail_2678_1_0[5] = get_internal_image(9584);
            images_playerassistcaroltail_2678_1_0[6] = get_internal_image(9583);
            images_playerassistcaroltail_2678_1_16[0] = get_internal_image(9585);
            images_playerassistcaroltail_2678_1_16[1] = get_internal_image(9586);
            images_playerassistcaroltail_2678_1_16[2] = get_internal_image(9587);
            images_playerassistcaroltail_2678_1_16[3] = get_internal_image(9588);
            images_playerassistcaroltail_2678_1_16[4] = get_internal_image(9589);
            images_playerassistcaroltail_2678_1_16[5] = get_internal_image(9590);
            images_playerassistcaroltail_2678_1_16[6] = get_internal_image(9591);
            images_playerassistcaroltail_2678_2_0[0] = get_internal_image(9579);
            images_playerassistcaroltail_2678_2_0[1] = get_internal_image(9580);
            images_playerassistcaroltail_2678_2_0[2] = get_internal_image(9577);
            images_playerassistcaroltail_2678_2_0[3] = get_internal_image(9581);
            images_playerassistcaroltail_2678_2_0[4] = get_internal_image(9582);
            images_playerassistcaroltail_2678_2_0[5] = get_internal_image(9584);
            images_playerassistcaroltail_2678_2_0[6] = get_internal_image(9583);
            images_playerassistcaroltail_2678_2_16[0] = get_internal_image(9585);
            images_playerassistcaroltail_2678_2_16[1] = get_internal_image(9586);
            images_playerassistcaroltail_2678_2_16[2] = get_internal_image(9587);
            images_playerassistcaroltail_2678_2_16[3] = get_internal_image(9588);
            images_playerassistcaroltail_2678_2_16[4] = get_internal_image(9589);
            images_playerassistcaroltail_2678_2_16[5] = get_internal_image(9590);
            images_playerassistcaroltail_2678_2_16[6] = get_internal_image(9591);
            images_playerassistcaroltail_2678_8_0[0] = get_internal_image(3512);
            images_playerassistcaroltail_2678_8_0[1] = get_internal_image(9578);
            images_playerassistcaroltail_2678_8_0[2] = get_internal_image(3511);
            images_playerassistcaroltail_2678_8_0[3] = get_internal_image(9578);
            images_playerassistcaroltail_2678_8_0[4] = get_internal_image(3512);
            images_playerassistcaroltail_2678_8_0[5] = get_internal_image(9578);
            images_playerassistcaroltail_2678_8_0[6] = get_internal_image(3511);
            images_playerassistcaroltail_2678_8_0[7] = get_internal_image(9578);
            images_playerassistcaroltail_2678_8_0[8] = get_internal_image(9578);
            images_playerassistcaroltail_2678_8_16[0] = get_internal_image(3529);
            images_playerassistcaroltail_2678_8_16[1] = get_internal_image(4687);
            images_playerassistcaroltail_2678_8_16[2] = get_internal_image(3613);
            images_playerassistcaroltail_2678_8_16[3] = get_internal_image(4687);
            images_playerassistcaroltail_2678_8_16[4] = get_internal_image(3529);
            images_playerassistcaroltail_2678_8_16[5] = get_internal_image(4687);
            images_playerassistcaroltail_2678_8_16[6] = get_internal_image(3613);
            images_playerassistcaroltail_2678_8_16[7] = get_internal_image(4687);
            images_playerassistcaroltail_2678_8_16[8] = get_internal_image(4687);
            images_playerassistcaroltail_2678_10_0[0] = get_internal_image(3945);
            images_playerassistcaroltail_2678_10_0[1] = get_internal_image(3946);
            images_playerassistcaroltail_2678_10_0[2] = get_internal_image(3948);
            images_playerassistcaroltail_2678_10_0[3] = get_internal_image(4038);
            images_playerassistcaroltail_2678_10_0[4] = get_internal_image(4380);
            images_playerassistcaroltail_2678_10_0[5] = get_internal_image(4447);
            images_playerassistcaroltail_2678_10_0[6] = get_internal_image(4531);
            images_playerassistcaroltail_2678_10_0[7] = get_internal_image(4571);
            images_playerassistcaroltail_2678_10_0[8] = get_internal_image(4578);
            images_playerassistcaroltail_2678_10_0[9] = get_internal_image(8884);
            images_playerassistcaroltail_2678_10_0[10] = get_internal_image(9386);
            images_playerassistcaroltail_2678_10_0[11] = get_internal_image(9394);
            images_playerassistcaroltail_2678_10_16[0] = get_internal_image(9398);
            images_playerassistcaroltail_2678_10_16[1] = get_internal_image(9399);
            images_playerassistcaroltail_2678_10_16[2] = get_internal_image(9400);
            images_playerassistcaroltail_2678_10_16[3] = get_internal_image(9401);
            images_playerassistcaroltail_2678_10_16[4] = get_internal_image(9403);
            images_playerassistcaroltail_2678_10_16[5] = get_internal_image(9405);
            images_playerassistcaroltail_2678_10_16[6] = get_internal_image(9407);
            images_playerassistcaroltail_2678_10_16[7] = get_internal_image(9408);
            images_playerassistcaroltail_2678_10_16[8] = get_internal_image(9409);
            images_playerassistcaroltail_2678_10_16[9] = get_internal_image(9410);
            images_playerassistcaroltail_2678_10_16[10] = get_internal_image(9411);
            images_playerassistcaroltail_2678_10_16[11] = get_internal_image(9412);
            images_playerassistcaroltail_2678_13_0[0] = get_internal_image(9429);
            images_playerassistcaroltail_2678_13_0[1] = get_internal_image(9430);
            images_playerassistcaroltail_2678_13_0[2] = get_internal_image(9431);
            images_playerassistcaroltail_2678_13_0[3] = get_internal_image(9432);
            images_playerassistcaroltail_2678_13_0[4] = get_internal_image(9433);
            images_playerassistcaroltail_2678_13_0[5] = get_internal_image(9434);
            images_playerassistcaroltail_2678_13_0[6] = get_internal_image(9435);
            images_playerassistcaroltail_2678_13_0[7] = get_internal_image(9436);
            images_playerassistcaroltail_2678_13_0[8] = get_internal_image(9437);
            images_playerassistcaroltail_2678_13_0[9] = get_internal_image(9438);
            images_playerassistcaroltail_2678_13_0[10] = get_internal_image(9439);
            images_playerassistcaroltail_2678_13_0[11] = get_internal_image(9440);
            images_playerassistcaroltail_2678_13_16[0] = get_internal_image(9441);
            images_playerassistcaroltail_2678_13_16[1] = get_internal_image(9442);
            images_playerassistcaroltail_2678_13_16[2] = get_internal_image(9443);
            images_playerassistcaroltail_2678_13_16[3] = get_internal_image(9444);
            images_playerassistcaroltail_2678_13_16[4] = get_internal_image(9445);
            images_playerassistcaroltail_2678_13_16[5] = get_internal_image(9446);
            images_playerassistcaroltail_2678_13_16[6] = get_internal_image(9447);
            images_playerassistcaroltail_2678_13_16[7] = get_internal_image(9448);
            images_playerassistcaroltail_2678_13_16[8] = get_internal_image(9449);
            images_playerassistcaroltail_2678_13_16[9] = get_internal_image(9450);
            images_playerassistcaroltail_2678_13_16[10] = get_internal_image(9451);
            images_playerassistcaroltail_2678_13_16[11] = get_internal_image(9452);
            images_playerassistcaroltail_2678_16_0[0] = get_internal_image(9507);
            images_playerassistcaroltail_2678_16_0[1] = get_internal_image(9509);
            images_playerassistcaroltail_2678_16_0[2] = get_internal_image(9510);
            images_playerassistcaroltail_2678_16_0[3] = get_internal_image(9511);
            images_playerassistcaroltail_2678_16_0[4] = get_internal_image(9512);
            images_playerassistcaroltail_2678_16_0[5] = get_internal_image(9513);
            images_playerassistcaroltail_2678_16_0[6] = get_internal_image(9514);
            images_playerassistcaroltail_2678_16_16[0] = get_internal_image(9508);
            images_playerassistcaroltail_2678_16_16[1] = get_internal_image(9501);
            images_playerassistcaroltail_2678_16_16[2] = get_internal_image(9503);
            images_playerassistcaroltail_2678_16_16[3] = get_internal_image(9505);
            images_playerassistcaroltail_2678_16_16[4] = get_internal_image(9504);
            images_playerassistcaroltail_2678_16_16[5] = get_internal_image(9502);
            images_playerassistcaroltail_2678_16_16[6] = get_internal_image(9506);
            images_playerassistcaroltail_2678_21_0[0] = get_internal_image(9516);
            images_playerassistcaroltail_2678_21_0[1] = get_internal_image(9517);
            images_playerassistcaroltail_2678_21_0[2] = get_internal_image(9518);
            images_playerassistcaroltail_2678_21_0[3] = get_internal_image(9519);
            images_playerassistcaroltail_2678_21_0[4] = get_internal_image(9520);
            images_playerassistcaroltail_2678_21_0[5] = get_internal_image(9521);
            images_playerassistcaroltail_2678_21_0[6] = get_internal_image(9522);
            images_playerassistcaroltail_2678_21_0[7] = get_internal_image(9523);
            images_playerassistcaroltail_2678_21_0[8] = get_internal_image(9524);
            images_playerassistcaroltail_2678_21_0[9] = get_internal_image(9525);
            images_playerassistcaroltail_2678_21_0[10] = get_internal_image(9526);
            images_playerassistcaroltail_2678_21_0[11] = get_internal_image(9527);
            images_playerassistcaroltail_2678_21_16[0] = get_internal_image(9528);
            images_playerassistcaroltail_2678_21_16[1] = get_internal_image(9529);
            images_playerassistcaroltail_2678_21_16[2] = get_internal_image(9530);
            images_playerassistcaroltail_2678_21_16[3] = get_internal_image(9531);
            images_playerassistcaroltail_2678_21_16[4] = get_internal_image(9532);
            images_playerassistcaroltail_2678_21_16[5] = get_internal_image(9533);
            images_playerassistcaroltail_2678_21_16[6] = get_internal_image(9534);
            images_playerassistcaroltail_2678_21_16[7] = get_internal_image(9535);
            images_playerassistcaroltail_2678_21_16[8] = get_internal_image(9536);
            images_playerassistcaroltail_2678_21_16[9] = get_internal_image(9537);
            images_playerassistcaroltail_2678_21_16[10] = get_internal_image(9538);
            images_playerassistcaroltail_2678_21_16[11] = get_internal_image(9539);
            images_playerassistcaroltail_2678_24_0[0] = get_internal_image(9540);
            images_playerassistcaroltail_2678_24_0[1] = get_internal_image(9540);
            images_playerassistcaroltail_2678_24_0[2] = get_internal_image(9540);
            images_playerassistcaroltail_2678_24_0[3] = get_internal_image(9540);
            images_playerassistcaroltail_2678_24_0[4] = get_internal_image(9542);
            images_playerassistcaroltail_2678_24_0[5] = get_internal_image(9545);
            images_playerassistcaroltail_2678_24_0[6] = get_internal_image(9541);
            images_playerassistcaroltail_2678_24_0[7] = get_internal_image(9544);
            images_playerassistcaroltail_2678_24_0[8] = get_internal_image(9546);
            images_playerassistcaroltail_2678_24_16[0] = get_internal_image(9543);
            images_playerassistcaroltail_2678_24_16[1] = get_internal_image(9543);
            images_playerassistcaroltail_2678_24_16[2] = get_internal_image(9543);
            images_playerassistcaroltail_2678_24_16[3] = get_internal_image(9543);
            images_playerassistcaroltail_2678_24_16[4] = get_internal_image(9547);
            images_playerassistcaroltail_2678_24_16[5] = get_internal_image(9548);
            images_playerassistcaroltail_2678_24_16[6] = get_internal_image(9549);
            images_playerassistcaroltail_2678_24_16[7] = get_internal_image(9550);
            images_playerassistcaroltail_2678_24_16[8] = get_internal_image(9551);
            images_playerassistcaroltail_2678_25_0[0] = get_internal_image(3789);
            images_playerassistcaroltail_2678_26_0[0] = get_internal_image(3789);
            images_playerassistcaroltail_2678_27_0[0] = get_internal_image(9578);
            images_playerassistcaroltail_2678_27_0[1] = get_internal_image(9578);
            images_playerassistcaroltail_2678_27_0[2] = get_internal_image(9578);
            images_playerassistcaroltail_2678_27_0[3] = get_internal_image(9578);
            images_playerassistcaroltail_2678_27_16[0] = get_internal_image(9552);
            images_playerassistcaroltail_2678_27_16[1] = get_internal_image(9552);
            images_playerassistcaroltail_2678_27_16[2] = get_internal_image(9552);
            images_playerassistcaroltail_2678_27_16[3] = get_internal_image(9552);
            images_playerassistcaroltail_2678_28_0[0] = get_internal_image(10119);
            images_playerassistcaroltail_2678_28_0[1] = get_internal_image(10121);
            images_playerassistcaroltail_2678_28_0[2] = get_internal_image(10106);
            images_playerassistcaroltail_2678_28_0[3] = get_internal_image(10110);
            images_playerassistcaroltail_2678_28_0[4] = get_internal_image(10111);
            images_playerassistcaroltail_2678_28_0[5] = get_internal_image(10112);
            images_playerassistcaroltail_2678_28_0[6] = get_internal_image(10113);
            images_playerassistcaroltail_2678_28_0[7] = get_internal_image(10114);
            images_playerassistcaroltail_2678_28_0[8] = get_internal_image(10115);
            images_playerassistcaroltail_2678_28_0[9] = get_internal_image(10116);
            images_playerassistcaroltail_2678_28_0[10] = get_internal_image(10117);
            images_playerassistcaroltail_2678_28_0[11] = get_internal_image(10118);
            images_playerassistcaroltail_2678_28_16[0] = get_internal_image(10120);
            images_playerassistcaroltail_2678_28_16[1] = get_internal_image(10122);
            images_playerassistcaroltail_2678_28_16[2] = get_internal_image(10123);
            images_playerassistcaroltail_2678_28_16[3] = get_internal_image(10124);
            images_playerassistcaroltail_2678_28_16[4] = get_internal_image(10125);
            images_playerassistcaroltail_2678_28_16[5] = get_internal_image(10126);
            images_playerassistcaroltail_2678_28_16[6] = get_internal_image(10127);
            images_playerassistcaroltail_2678_28_16[7] = get_internal_image(10128);
            images_playerassistcaroltail_2678_28_16[8] = get_internal_image(10129);
            images_playerassistcaroltail_2678_28_16[9] = get_internal_image(10130);
            images_playerassistcaroltail_2678_28_16[10] = get_internal_image(10131);
            images_playerassistcaroltail_2678_28_16[11] = get_internal_image(10132);
            images_playerassistcaroltail_2678_29_0[0] = get_internal_image(3789);
            images_playerassistcaroltail_2678_37_0[0] = get_internal_image(3789);
            images_playerassistcaroltail_2678_37_1[0] = get_internal_image(1724);
            images_playerassistcaroltail_2678_37_1[1] = get_internal_image(1725);
            images_playerassistcaroltail_2678_37_1[2] = get_internal_image(1728);
            images_playerassistcaroltail_2678_37_1[3] = get_internal_image(1732);
            images_playerassistcaroltail_2678_37_1[4] = get_internal_image(1733);
            images_playerassistcaroltail_2678_37_1[5] = get_internal_image(1735);
            images_playerassistcaroltail_2678_37_1[6] = get_internal_image(1736);
            images_playerassistcaroltail_2678_37_1[7] = get_internal_image(1903);
            images_playerassistcaroltail_2678_37_1[8] = get_internal_image(2539);
            images_playerassistcaroltail_2678_37_1[9] = get_internal_image(2550);
            images_playerassistcaroltail_2678_37_1[10] = get_internal_image(2551);
            images_playerassistcaroltail_2678_37_1[11] = get_internal_image(2553);
            images_playerassistcaroltail_2678_37_16[0] = get_internal_image(3789);
            images_playerassistcaroltail_2678_37_17[0] = get_internal_image(2571);
            images_playerassistcaroltail_2678_37_17[1] = get_internal_image(2828);
            images_playerassistcaroltail_2678_37_17[2] = get_internal_image(3616);
            images_playerassistcaroltail_2678_37_17[3] = get_internal_image(3618);
            images_playerassistcaroltail_2678_37_17[4] = get_internal_image(3655);
            images_playerassistcaroltail_2678_37_17[5] = get_internal_image(3659);
            images_playerassistcaroltail_2678_37_17[6] = get_internal_image(3660);
            images_playerassistcaroltail_2678_37_17[7] = get_internal_image(3663);
            images_playerassistcaroltail_2678_37_17[8] = get_internal_image(3680);
            images_playerassistcaroltail_2678_37_17[9] = get_internal_image(3884);
            images_playerassistcaroltail_2678_37_17[10] = get_internal_image(3888);
            images_playerassistcaroltail_2678_37_17[11] = get_internal_image(3941);
            images_playerassistcaroltail_2678_38_0[0] = get_internal_image(3789);
            images_playerassistcaroltail_2678_41_0[0] = get_internal_image(3789);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(4, 3);
    }
};
FrameObject * create_playerassistcaroltail_2678(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistCarolTail_2678(x, y);
}
static Image* images_playerassistmillatail_2679_0_0[8];
static Direction direction_playerassistmillatail_2679_0_0 = {0, 10, 10, 0, -1, images_playerassistmillatail_2679_0_0, 8};
static Image* images_playerassistmillatail_2679_0_16[8];
static Direction direction_playerassistmillatail_2679_0_16 = {16, 10, 10, 0, -1, images_playerassistmillatail_2679_0_16, 8};
static Animation anim_playerassistmillatail_2679_0 = {&direction_playerassistmillatail_2679_0_0, &direction_playerassistmillatail_2679_0_0, &direction_playerassistmillatail_2679_0_0, &direction_playerassistmillatail_2679_0_0, &direction_playerassistmillatail_2679_0_0, &direction_playerassistmillatail_2679_0_0, &direction_playerassistmillatail_2679_0_0, &direction_playerassistmillatail_2679_0_0, NULL, &direction_playerassistmillatail_2679_0_16, &direction_playerassistmillatail_2679_0_16, &direction_playerassistmillatail_2679_0_16, &direction_playerassistmillatail_2679_0_16, &direction_playerassistmillatail_2679_0_16, &direction_playerassistmillatail_2679_0_16, &direction_playerassistmillatail_2679_0_16, &direction_playerassistmillatail_2679_0_16, &direction_playerassistmillatail_2679_0_16, &direction_playerassistmillatail_2679_0_16, &direction_playerassistmillatail_2679_0_16, &direction_playerassistmillatail_2679_0_16, &direction_playerassistmillatail_2679_0_16, &direction_playerassistmillatail_2679_0_16, &direction_playerassistmillatail_2679_0_16, NULL, &direction_playerassistmillatail_2679_0_0, &direction_playerassistmillatail_2679_0_0, &direction_playerassistmillatail_2679_0_0, &direction_playerassistmillatail_2679_0_0, &direction_playerassistmillatail_2679_0_0, &direction_playerassistmillatail_2679_0_0, &direction_playerassistmillatail_2679_0_0};
static Image* images_playerassistmillatail_2679_1_0[1];
static Direction direction_playerassistmillatail_2679_1_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2679_1_0, 1};
static Animation anim_playerassistmillatail_2679_1 = {&direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, NULL, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0, &direction_playerassistmillatail_2679_1_0};
static Image* images_playerassistmillatail_2679_2_0[1];
static Direction direction_playerassistmillatail_2679_2_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2679_2_0, 1};
static Animation anim_playerassistmillatail_2679_2 = {&direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, NULL, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0, &direction_playerassistmillatail_2679_2_0};
static Image* images_playerassistmillatail_2679_8_0[1];
static Direction direction_playerassistmillatail_2679_8_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2679_8_0, 1};
static Animation anim_playerassistmillatail_2679_8 = {&direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, NULL, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0, &direction_playerassistmillatail_2679_8_0};
static Image* images_playerassistmillatail_2679_9_0[1];
static Direction direction_playerassistmillatail_2679_9_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2679_9_0, 1};
static Animation anim_playerassistmillatail_2679_9 = {&direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, NULL, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0, &direction_playerassistmillatail_2679_9_0};
static Image* images_playerassistmillatail_2679_10_0[1];
static Direction direction_playerassistmillatail_2679_10_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2679_10_0, 1};
static Animation anim_playerassistmillatail_2679_10 = {&direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, NULL, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0, &direction_playerassistmillatail_2679_10_0};
static Image* images_playerassistmillatail_2679_11_0[8];
static Direction direction_playerassistmillatail_2679_11_0 = {0, 20, 20, 0, -1, images_playerassistmillatail_2679_11_0, 8};
static Image* images_playerassistmillatail_2679_11_16[8];
static Direction direction_playerassistmillatail_2679_11_16 = {16, 20, 20, 0, -1, images_playerassistmillatail_2679_11_16, 8};
static Animation anim_playerassistmillatail_2679_11 = {&direction_playerassistmillatail_2679_11_0, &direction_playerassistmillatail_2679_11_0, &direction_playerassistmillatail_2679_11_0, &direction_playerassistmillatail_2679_11_0, &direction_playerassistmillatail_2679_11_0, &direction_playerassistmillatail_2679_11_0, &direction_playerassistmillatail_2679_11_0, &direction_playerassistmillatail_2679_11_0, NULL, &direction_playerassistmillatail_2679_11_16, &direction_playerassistmillatail_2679_11_16, &direction_playerassistmillatail_2679_11_16, &direction_playerassistmillatail_2679_11_16, &direction_playerassistmillatail_2679_11_16, &direction_playerassistmillatail_2679_11_16, &direction_playerassistmillatail_2679_11_16, &direction_playerassistmillatail_2679_11_16, &direction_playerassistmillatail_2679_11_16, &direction_playerassistmillatail_2679_11_16, &direction_playerassistmillatail_2679_11_16, &direction_playerassistmillatail_2679_11_16, &direction_playerassistmillatail_2679_11_16, &direction_playerassistmillatail_2679_11_16, &direction_playerassistmillatail_2679_11_16, NULL, &direction_playerassistmillatail_2679_11_0, &direction_playerassistmillatail_2679_11_0, &direction_playerassistmillatail_2679_11_0, &direction_playerassistmillatail_2679_11_0, &direction_playerassistmillatail_2679_11_0, &direction_playerassistmillatail_2679_11_0, &direction_playerassistmillatail_2679_11_0};
static Image* images_playerassistmillatail_2679_16_0[1];
static Direction direction_playerassistmillatail_2679_16_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2679_16_0, 1};
static Animation anim_playerassistmillatail_2679_16 = {&direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, NULL, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0, &direction_playerassistmillatail_2679_16_0};
static Image* images_playerassistmillatail_2679_18_0[1];
static Direction direction_playerassistmillatail_2679_18_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2679_18_0, 1};
static Animation anim_playerassistmillatail_2679_18 = {&direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, NULL, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0, &direction_playerassistmillatail_2679_18_0};
static Image* images_playerassistmillatail_2679_23_0[1];
static Direction direction_playerassistmillatail_2679_23_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2679_23_0, 1};
static Animation anim_playerassistmillatail_2679_23 = {&direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, NULL, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0, &direction_playerassistmillatail_2679_23_0};
static Image* images_playerassistmillatail_2679_24_0[1];
static Direction direction_playerassistmillatail_2679_24_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2679_24_0, 1};
static Animation anim_playerassistmillatail_2679_24 = {&direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, NULL, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0, &direction_playerassistmillatail_2679_24_0};
static Image* images_playerassistmillatail_2679_25_0[8];
static Direction direction_playerassistmillatail_2679_25_0 = {0, 20, 20, 0, -1, images_playerassistmillatail_2679_25_0, 8};
static Image* images_playerassistmillatail_2679_25_16[8];
static Direction direction_playerassistmillatail_2679_25_16 = {16, 20, 20, 0, -1, images_playerassistmillatail_2679_25_16, 8};
static Animation anim_playerassistmillatail_2679_25 = {&direction_playerassistmillatail_2679_25_0, &direction_playerassistmillatail_2679_25_0, &direction_playerassistmillatail_2679_25_0, &direction_playerassistmillatail_2679_25_0, &direction_playerassistmillatail_2679_25_0, &direction_playerassistmillatail_2679_25_0, &direction_playerassistmillatail_2679_25_0, &direction_playerassistmillatail_2679_25_0, NULL, &direction_playerassistmillatail_2679_25_16, &direction_playerassistmillatail_2679_25_16, &direction_playerassistmillatail_2679_25_16, &direction_playerassistmillatail_2679_25_16, &direction_playerassistmillatail_2679_25_16, &direction_playerassistmillatail_2679_25_16, &direction_playerassistmillatail_2679_25_16, &direction_playerassistmillatail_2679_25_16, &direction_playerassistmillatail_2679_25_16, &direction_playerassistmillatail_2679_25_16, &direction_playerassistmillatail_2679_25_16, &direction_playerassistmillatail_2679_25_16, &direction_playerassistmillatail_2679_25_16, &direction_playerassistmillatail_2679_25_16, &direction_playerassistmillatail_2679_25_16, NULL, &direction_playerassistmillatail_2679_25_0, &direction_playerassistmillatail_2679_25_0, &direction_playerassistmillatail_2679_25_0, &direction_playerassistmillatail_2679_25_0, &direction_playerassistmillatail_2679_25_0, &direction_playerassistmillatail_2679_25_0, &direction_playerassistmillatail_2679_25_0};
static Image* images_playerassistmillatail_2679_26_0[1];
static Direction direction_playerassistmillatail_2679_26_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2679_26_0, 1};
static Animation anim_playerassistmillatail_2679_26 = {&direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, NULL, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0, &direction_playerassistmillatail_2679_26_0};
static Image* images_playerassistmillatail_2679_27_0[1];
static Direction direction_playerassistmillatail_2679_27_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2679_27_0, 1};
static Animation anim_playerassistmillatail_2679_27 = {&direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, NULL, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0, &direction_playerassistmillatail_2679_27_0};
static Image* images_playerassistmillatail_2679_37_0[15];
static Direction direction_playerassistmillatail_2679_37_0 = {0, 20, 20, 7, -1, images_playerassistmillatail_2679_37_0, 15};
static Image* images_playerassistmillatail_2679_37_16[15];
static Direction direction_playerassistmillatail_2679_37_16 = {16, 20, 20, 7, -1, images_playerassistmillatail_2679_37_16, 15};
static Animation anim_playerassistmillatail_2679_37 = {&direction_playerassistmillatail_2679_37_0, &direction_playerassistmillatail_2679_37_0, &direction_playerassistmillatail_2679_37_0, &direction_playerassistmillatail_2679_37_0, &direction_playerassistmillatail_2679_37_0, &direction_playerassistmillatail_2679_37_0, &direction_playerassistmillatail_2679_37_0, &direction_playerassistmillatail_2679_37_0, NULL, &direction_playerassistmillatail_2679_37_16, &direction_playerassistmillatail_2679_37_16, &direction_playerassistmillatail_2679_37_16, &direction_playerassistmillatail_2679_37_16, &direction_playerassistmillatail_2679_37_16, &direction_playerassistmillatail_2679_37_16, &direction_playerassistmillatail_2679_37_16, &direction_playerassistmillatail_2679_37_16, &direction_playerassistmillatail_2679_37_16, &direction_playerassistmillatail_2679_37_16, &direction_playerassistmillatail_2679_37_16, &direction_playerassistmillatail_2679_37_16, &direction_playerassistmillatail_2679_37_16, &direction_playerassistmillatail_2679_37_16, &direction_playerassistmillatail_2679_37_16, NULL, &direction_playerassistmillatail_2679_37_0, &direction_playerassistmillatail_2679_37_0, &direction_playerassistmillatail_2679_37_0, &direction_playerassistmillatail_2679_37_0, &direction_playerassistmillatail_2679_37_0, &direction_playerassistmillatail_2679_37_0, &direction_playerassistmillatail_2679_37_0};
static Image* images_playerassistmillatail_2679_38_0[1];
static Direction direction_playerassistmillatail_2679_38_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2679_38_0, 1};
static Animation anim_playerassistmillatail_2679_38 = {&direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, NULL, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0, &direction_playerassistmillatail_2679_38_0};
static Image* images_playerassistmillatail_2679_41_0[1];
static Direction direction_playerassistmillatail_2679_41_0 = {0, 20, 20, 0, -1, images_playerassistmillatail_2679_41_0, 1};
static Animation anim_playerassistmillatail_2679_41 = {&direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, NULL, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0, &direction_playerassistmillatail_2679_41_0};
static Animation * anim_array_playerassistmillatail_2679[42] = {&anim_playerassistmillatail_2679_0, &anim_playerassistmillatail_2679_1, &anim_playerassistmillatail_2679_2, NULL, NULL, NULL, NULL, NULL, &anim_playerassistmillatail_2679_8, &anim_playerassistmillatail_2679_9, &anim_playerassistmillatail_2679_10, &anim_playerassistmillatail_2679_11, NULL, NULL, NULL, NULL, &anim_playerassistmillatail_2679_16, NULL, &anim_playerassistmillatail_2679_18, NULL, NULL, NULL, NULL, &anim_playerassistmillatail_2679_23, &anim_playerassistmillatail_2679_24, &anim_playerassistmillatail_2679_25, &anim_playerassistmillatail_2679_26, &anim_playerassistmillatail_2679_27, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerassistmillatail_2679_37, &anim_playerassistmillatail_2679_38, NULL, NULL, &anim_playerassistmillatail_2679_41};
static Animations anim_playerassistmillatail_2679 = {42, &anim_array_playerassistmillatail_2679[0]};
static bool anim_playerassistmillatail_2679_initialized;
class PlayerAssistMillaTail_2679 : public Active
{
public:
    PlayerAssistMillaTail_2679(int x, int y) : Active(x, y, PlayerAssistMillaTail_2679_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Player_Assist_MillaTail", 23);
#endif
        this->animations = &anim_playerassistmillatail_2679;
        if (!anim_playerassistmillatail_2679_initialized) {
            anim_playerassistmillatail_2679_initialized = true;
            images_playerassistmillatail_2679_0_0[0] = get_internal_image(7474);
            images_playerassistmillatail_2679_0_0[1] = get_internal_image(7478);
            images_playerassistmillatail_2679_0_0[2] = get_internal_image(7480);
            images_playerassistmillatail_2679_0_0[3] = get_internal_image(7479);
            images_playerassistmillatail_2679_0_0[4] = get_internal_image(7481);
            images_playerassistmillatail_2679_0_0[5] = get_internal_image(7482);
            images_playerassistmillatail_2679_0_0[6] = get_internal_image(7484);
            images_playerassistmillatail_2679_0_0[7] = get_internal_image(7485);
            images_playerassistmillatail_2679_0_16[0] = get_internal_image(7483);
            images_playerassistmillatail_2679_0_16[1] = get_internal_image(7486);
            images_playerassistmillatail_2679_0_16[2] = get_internal_image(7487);
            images_playerassistmillatail_2679_0_16[3] = get_internal_image(7488);
            images_playerassistmillatail_2679_0_16[4] = get_internal_image(7489);
            images_playerassistmillatail_2679_0_16[5] = get_internal_image(7490);
            images_playerassistmillatail_2679_0_16[6] = get_internal_image(7491);
            images_playerassistmillatail_2679_0_16[7] = get_internal_image(7492);
            images_playerassistmillatail_2679_1_0[0] = get_internal_image(2892);
            images_playerassistmillatail_2679_2_0[0] = get_internal_image(2892);
            images_playerassistmillatail_2679_8_0[0] = get_internal_image(2892);
            images_playerassistmillatail_2679_9_0[0] = get_internal_image(2892);
            images_playerassistmillatail_2679_10_0[0] = get_internal_image(2892);
            images_playerassistmillatail_2679_11_0[0] = get_internal_image(7528);
            images_playerassistmillatail_2679_11_0[1] = get_internal_image(7529);
            images_playerassistmillatail_2679_11_0[2] = get_internal_image(7530);
            images_playerassistmillatail_2679_11_0[3] = get_internal_image(7531);
            images_playerassistmillatail_2679_11_0[4] = get_internal_image(7532);
            images_playerassistmillatail_2679_11_0[5] = get_internal_image(7533);
            images_playerassistmillatail_2679_11_0[6] = get_internal_image(7534);
            images_playerassistmillatail_2679_11_0[7] = get_internal_image(7535);
            images_playerassistmillatail_2679_11_16[0] = get_internal_image(7527);
            images_playerassistmillatail_2679_11_16[1] = get_internal_image(7520);
            images_playerassistmillatail_2679_11_16[2] = get_internal_image(7521);
            images_playerassistmillatail_2679_11_16[3] = get_internal_image(7522);
            images_playerassistmillatail_2679_11_16[4] = get_internal_image(7523);
            images_playerassistmillatail_2679_11_16[5] = get_internal_image(7524);
            images_playerassistmillatail_2679_11_16[6] = get_internal_image(7525);
            images_playerassistmillatail_2679_11_16[7] = get_internal_image(7526);
            images_playerassistmillatail_2679_16_0[0] = get_internal_image(2892);
            images_playerassistmillatail_2679_18_0[0] = get_internal_image(2892);
            images_playerassistmillatail_2679_23_0[0] = get_internal_image(2892);
            images_playerassistmillatail_2679_24_0[0] = get_internal_image(2892);
            images_playerassistmillatail_2679_25_0[0] = get_internal_image(5595);
            images_playerassistmillatail_2679_25_0[1] = get_internal_image(5597);
            images_playerassistmillatail_2679_25_0[2] = get_internal_image(5598);
            images_playerassistmillatail_2679_25_0[3] = get_internal_image(6802);
            images_playerassistmillatail_2679_25_0[4] = get_internal_image(5591);
            images_playerassistmillatail_2679_25_0[5] = get_internal_image(5592);
            images_playerassistmillatail_2679_25_0[6] = get_internal_image(5593);
            images_playerassistmillatail_2679_25_0[7] = get_internal_image(5594);
            images_playerassistmillatail_2679_25_16[0] = get_internal_image(5596);
            images_playerassistmillatail_2679_25_16[1] = get_internal_image(6803);
            images_playerassistmillatail_2679_25_16[2] = get_internal_image(6804);
            images_playerassistmillatail_2679_25_16[3] = get_internal_image(6805);
            images_playerassistmillatail_2679_25_16[4] = get_internal_image(6806);
            images_playerassistmillatail_2679_25_16[5] = get_internal_image(6807);
            images_playerassistmillatail_2679_25_16[6] = get_internal_image(6808);
            images_playerassistmillatail_2679_25_16[7] = get_internal_image(6809);
            images_playerassistmillatail_2679_26_0[0] = get_internal_image(2892);
            images_playerassistmillatail_2679_27_0[0] = get_internal_image(2892);
            images_playerassistmillatail_2679_37_0[0] = get_internal_image(8373);
            images_playerassistmillatail_2679_37_0[1] = get_internal_image(8375);
            images_playerassistmillatail_2679_37_0[2] = get_internal_image(8376);
            images_playerassistmillatail_2679_37_0[3] = get_internal_image(8376);
            images_playerassistmillatail_2679_37_0[4] = get_internal_image(8377);
            images_playerassistmillatail_2679_37_0[5] = get_internal_image(8378);
            images_playerassistmillatail_2679_37_0[6] = get_internal_image(8373);
            images_playerassistmillatail_2679_37_0[7] = get_internal_image(7474);
            images_playerassistmillatail_2679_37_0[8] = get_internal_image(7478);
            images_playerassistmillatail_2679_37_0[9] = get_internal_image(7480);
            images_playerassistmillatail_2679_37_0[10] = get_internal_image(7479);
            images_playerassistmillatail_2679_37_0[11] = get_internal_image(7481);
            images_playerassistmillatail_2679_37_0[12] = get_internal_image(7482);
            images_playerassistmillatail_2679_37_0[13] = get_internal_image(7484);
            images_playerassistmillatail_2679_37_0[14] = get_internal_image(7485);
            images_playerassistmillatail_2679_37_16[0] = get_internal_image(8373);
            images_playerassistmillatail_2679_37_16[1] = get_internal_image(8375);
            images_playerassistmillatail_2679_37_16[2] = get_internal_image(8376);
            images_playerassistmillatail_2679_37_16[3] = get_internal_image(8376);
            images_playerassistmillatail_2679_37_16[4] = get_internal_image(8377);
            images_playerassistmillatail_2679_37_16[5] = get_internal_image(8378);
            images_playerassistmillatail_2679_37_16[6] = get_internal_image(8373);
            images_playerassistmillatail_2679_37_16[7] = get_internal_image(7483);
            images_playerassistmillatail_2679_37_16[8] = get_internal_image(7486);
            images_playerassistmillatail_2679_37_16[9] = get_internal_image(7487);
            images_playerassistmillatail_2679_37_16[10] = get_internal_image(7488);
            images_playerassistmillatail_2679_37_16[11] = get_internal_image(7489);
            images_playerassistmillatail_2679_37_16[12] = get_internal_image(7490);
            images_playerassistmillatail_2679_37_16[13] = get_internal_image(7491);
            images_playerassistmillatail_2679_37_16[14] = get_internal_image(7492);
            images_playerassistmillatail_2679_38_0[0] = get_internal_image(8374);
            images_playerassistmillatail_2679_41_0[0] = get_internal_image(7474);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playerassistmillatail_2679(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistMillaTail_2679(x, y);
}
static Image* images_playerassistlilacmask_2680_0_0[1];
static Direction direction_playerassistlilacmask_2680_0_0 = {0, 50, 50, 0, 1, images_playerassistlilacmask_2680_0_0, 1};
static Animation anim_playerassistlilacmask_2680_0 = {&direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, NULL, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0, &direction_playerassistlilacmask_2680_0_0};
static Animation * anim_array_playerassistlilacmask_2680[1] = {&anim_playerassistlilacmask_2680_0};
static Animations anim_playerassistlilacmask_2680 = {1, &anim_array_playerassistlilacmask_2680[0]};
static bool anim_playerassistlilacmask_2680_initialized;
class PlayerAssistLilacMask_2680 : public Active
{
public:
    PlayerAssistLilacMask_2680(int x, int y) : Active(x, y, PlayerAssistLilacMask_2680_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_LilacMask", 23);
#endif
        set_visible(false);
        this->animations = &anim_playerassistlilacmask_2680;
        if (!anim_playerassistlilacmask_2680_initialized) {
            anim_playerassistlilacmask_2680_initialized = true;
            images_playerassistlilacmask_2680_0_0[0] = get_internal_image(5952);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(7, 1);
    }
};
FrameObject * create_playerassistlilacmask_2680(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistLilacMask_2680(x, y);
}
static Image* images_playerassistcarolmask_2681_0_0[1];
static Direction direction_playerassistcarolmask_2681_0_0 = {0, 50, 50, 0, 1, images_playerassistcarolmask_2681_0_0, 1};
static Animation anim_playerassistcarolmask_2681_0 = {&direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, NULL, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0, &direction_playerassistcarolmask_2681_0_0};
static Animation * anim_array_playerassistcarolmask_2681[1] = {&anim_playerassistcarolmask_2681_0};
static Animations anim_playerassistcarolmask_2681 = {1, &anim_array_playerassistcarolmask_2681[0]};
static bool anim_playerassistcarolmask_2681_initialized;
class PlayerAssistCarolMask_2681 : public Active
{
public:
    PlayerAssistCarolMask_2681(int x, int y) : Active(x, y, PlayerAssistCarolMask_2681_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_CarolMask", 23);
#endif
        set_visible(false);
        this->animations = &anim_playerassistcarolmask_2681;
        if (!anim_playerassistcarolmask_2681_initialized) {
            anim_playerassistcarolmask_2681_initialized = true;
            images_playerassistcarolmask_2681_0_0[0] = get_internal_image(5953);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(7, 1);
    }
};
FrameObject * create_playerassistcarolmask_2681(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistCarolMask_2681(x, y);
}
static Image* images_playerassistmillamask_2682_0_0[1];
static Direction direction_playerassistmillamask_2682_0_0 = {0, 50, 50, 0, 1, images_playerassistmillamask_2682_0_0, 1};
static Animation anim_playerassistmillamask_2682_0 = {&direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, NULL, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0, &direction_playerassistmillamask_2682_0_0};
static Animation * anim_array_playerassistmillamask_2682[1] = {&anim_playerassistmillamask_2682_0};
static Animations anim_playerassistmillamask_2682 = {1, &anim_array_playerassistmillamask_2682[0]};
static bool anim_playerassistmillamask_2682_initialized;
class PlayerAssistMillaMask_2682 : public Active
{
public:
    PlayerAssistMillaMask_2682(int x, int y) : Active(x, y, PlayerAssistMillaMask_2682_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_MillaMask", 23);
#endif
        set_visible(false);
        this->animations = &anim_playerassistmillamask_2682;
        if (!anim_playerassistmillamask_2682_initialized) {
            anim_playerassistmillamask_2682_initialized = true;
            images_playerassistmillamask_2682_0_0[0] = get_internal_image(5958);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(7, 1);
    }
};
FrameObject * create_playerassistmillamask_2682(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistMillaMask_2682(x, y);
}
static Image* images_playerassistmilla_2683_0_0[16];
static Direction direction_playerassistmilla_2683_0_0 = {0, 20, 20, 0, -1, images_playerassistmilla_2683_0_0, 16};
static Image* images_playerassistmilla_2683_0_15[16];
static Direction direction_playerassistmilla_2683_0_15 = {15, 20, 20, 0, -1, images_playerassistmilla_2683_0_15, 16};
static Image* images_playerassistmilla_2683_0_16[16];
static Direction direction_playerassistmilla_2683_0_16 = {16, 20, 20, 0, -1, images_playerassistmilla_2683_0_16, 16};
static Image* images_playerassistmilla_2683_0_31[16];
static Direction direction_playerassistmilla_2683_0_31 = {31, 20, 20, 0, -1, images_playerassistmilla_2683_0_31, 16};
static Animation anim_playerassistmilla_2683_0 = {&direction_playerassistmilla_2683_0_0, &direction_playerassistmilla_2683_0_0, &direction_playerassistmilla_2683_0_0, &direction_playerassistmilla_2683_0_0, &direction_playerassistmilla_2683_0_0, &direction_playerassistmilla_2683_0_0, &direction_playerassistmilla_2683_0_0, &direction_playerassistmilla_2683_0_0, &direction_playerassistmilla_2683_0_15, &direction_playerassistmilla_2683_0_15, &direction_playerassistmilla_2683_0_15, &direction_playerassistmilla_2683_0_15, &direction_playerassistmilla_2683_0_15, &direction_playerassistmilla_2683_0_15, &direction_playerassistmilla_2683_0_15, &direction_playerassistmilla_2683_0_15, &direction_playerassistmilla_2683_0_16, &direction_playerassistmilla_2683_0_16, &direction_playerassistmilla_2683_0_16, &direction_playerassistmilla_2683_0_16, &direction_playerassistmilla_2683_0_16, &direction_playerassistmilla_2683_0_16, &direction_playerassistmilla_2683_0_16, &direction_playerassistmilla_2683_0_16, &direction_playerassistmilla_2683_0_31, &direction_playerassistmilla_2683_0_31, &direction_playerassistmilla_2683_0_31, &direction_playerassistmilla_2683_0_31, &direction_playerassistmilla_2683_0_31, &direction_playerassistmilla_2683_0_31, &direction_playerassistmilla_2683_0_31, &direction_playerassistmilla_2683_0_31};
static Image* images_playerassistmilla_2683_1_0[10];
static Direction direction_playerassistmilla_2683_1_0 = {0, 50, 50, 0, -1, images_playerassistmilla_2683_1_0, 10};
static Image* images_playerassistmilla_2683_1_15[10];
static Direction direction_playerassistmilla_2683_1_15 = {15, 50, 50, 0, -1, images_playerassistmilla_2683_1_15, 10};
static Image* images_playerassistmilla_2683_1_16[10];
static Direction direction_playerassistmilla_2683_1_16 = {16, 50, 50, 0, -1, images_playerassistmilla_2683_1_16, 10};
static Image* images_playerassistmilla_2683_1_31[10];
static Direction direction_playerassistmilla_2683_1_31 = {31, 50, 50, 0, -1, images_playerassistmilla_2683_1_31, 10};
static Animation anim_playerassistmilla_2683_1 = {&direction_playerassistmilla_2683_1_0, &direction_playerassistmilla_2683_1_0, &direction_playerassistmilla_2683_1_0, &direction_playerassistmilla_2683_1_0, &direction_playerassistmilla_2683_1_0, &direction_playerassistmilla_2683_1_0, &direction_playerassistmilla_2683_1_0, &direction_playerassistmilla_2683_1_0, &direction_playerassistmilla_2683_1_15, &direction_playerassistmilla_2683_1_15, &direction_playerassistmilla_2683_1_15, &direction_playerassistmilla_2683_1_15, &direction_playerassistmilla_2683_1_15, &direction_playerassistmilla_2683_1_15, &direction_playerassistmilla_2683_1_15, &direction_playerassistmilla_2683_1_15, &direction_playerassistmilla_2683_1_16, &direction_playerassistmilla_2683_1_16, &direction_playerassistmilla_2683_1_16, &direction_playerassistmilla_2683_1_16, &direction_playerassistmilla_2683_1_16, &direction_playerassistmilla_2683_1_16, &direction_playerassistmilla_2683_1_16, &direction_playerassistmilla_2683_1_16, &direction_playerassistmilla_2683_1_31, &direction_playerassistmilla_2683_1_31, &direction_playerassistmilla_2683_1_31, &direction_playerassistmilla_2683_1_31, &direction_playerassistmilla_2683_1_31, &direction_playerassistmilla_2683_1_31, &direction_playerassistmilla_2683_1_31, &direction_playerassistmilla_2683_1_31};
static Image* images_playerassistmilla_2683_2_0[8];
static Direction direction_playerassistmilla_2683_2_0 = {0, 50, 50, 2, -1, images_playerassistmilla_2683_2_0, 8};
static Image* images_playerassistmilla_2683_2_15[10];
static Direction direction_playerassistmilla_2683_2_15 = {15, 50, 50, 0, -1, images_playerassistmilla_2683_2_15, 10};
static Image* images_playerassistmilla_2683_2_16[8];
static Direction direction_playerassistmilla_2683_2_16 = {16, 50, 50, 2, -1, images_playerassistmilla_2683_2_16, 8};
static Image* images_playerassistmilla_2683_2_31[10];
static Direction direction_playerassistmilla_2683_2_31 = {31, 50, 50, 0, -1, images_playerassistmilla_2683_2_31, 10};
static Animation anim_playerassistmilla_2683_2 = {&direction_playerassistmilla_2683_2_0, &direction_playerassistmilla_2683_2_0, &direction_playerassistmilla_2683_2_0, &direction_playerassistmilla_2683_2_0, &direction_playerassistmilla_2683_2_0, &direction_playerassistmilla_2683_2_0, &direction_playerassistmilla_2683_2_0, &direction_playerassistmilla_2683_2_0, &direction_playerassistmilla_2683_2_15, &direction_playerassistmilla_2683_2_15, &direction_playerassistmilla_2683_2_15, &direction_playerassistmilla_2683_2_15, &direction_playerassistmilla_2683_2_15, &direction_playerassistmilla_2683_2_15, &direction_playerassistmilla_2683_2_15, &direction_playerassistmilla_2683_2_15, &direction_playerassistmilla_2683_2_16, &direction_playerassistmilla_2683_2_16, &direction_playerassistmilla_2683_2_16, &direction_playerassistmilla_2683_2_16, &direction_playerassistmilla_2683_2_16, &direction_playerassistmilla_2683_2_16, &direction_playerassistmilla_2683_2_16, &direction_playerassistmilla_2683_2_16, &direction_playerassistmilla_2683_2_31, &direction_playerassistmilla_2683_2_31, &direction_playerassistmilla_2683_2_31, &direction_playerassistmilla_2683_2_31, &direction_playerassistmilla_2683_2_31, &direction_playerassistmilla_2683_2_31, &direction_playerassistmilla_2683_2_31, &direction_playerassistmilla_2683_2_31};
static Image* images_playerassistmilla_2683_8_0[9];
static Direction direction_playerassistmilla_2683_8_0 = {0, 50, 50, 8, 3, images_playerassistmilla_2683_8_0, 9};
static Image* images_playerassistmilla_2683_8_8[2];
static Direction direction_playerassistmilla_2683_8_8 = {8, 50, 50, 0, 1, images_playerassistmilla_2683_8_8, 2};
static Image* images_playerassistmilla_2683_8_16[9];
static Direction direction_playerassistmilla_2683_8_16 = {16, 50, 50, 8, 3, images_playerassistmilla_2683_8_16, 9};
static Animation anim_playerassistmilla_2683_8 = {&direction_playerassistmilla_2683_8_0, &direction_playerassistmilla_2683_8_0, &direction_playerassistmilla_2683_8_0, &direction_playerassistmilla_2683_8_0, NULL, &direction_playerassistmilla_2683_8_8, &direction_playerassistmilla_2683_8_8, &direction_playerassistmilla_2683_8_8, &direction_playerassistmilla_2683_8_8, &direction_playerassistmilla_2683_8_8, &direction_playerassistmilla_2683_8_8, &direction_playerassistmilla_2683_8_8, NULL, &direction_playerassistmilla_2683_8_16, &direction_playerassistmilla_2683_8_16, &direction_playerassistmilla_2683_8_16, &direction_playerassistmilla_2683_8_16, &direction_playerassistmilla_2683_8_16, &direction_playerassistmilla_2683_8_16, &direction_playerassistmilla_2683_8_16, &direction_playerassistmilla_2683_8_16, &direction_playerassistmilla_2683_8_16, &direction_playerassistmilla_2683_8_16, &direction_playerassistmilla_2683_8_16, NULL, &direction_playerassistmilla_2683_8_0, &direction_playerassistmilla_2683_8_0, &direction_playerassistmilla_2683_8_0, &direction_playerassistmilla_2683_8_0, &direction_playerassistmilla_2683_8_0, &direction_playerassistmilla_2683_8_0, &direction_playerassistmilla_2683_8_0};
static Image* images_playerassistmilla_2683_10_0[7];
static Direction direction_playerassistmilla_2683_10_0 = {0, 12, 12, 2, -1, images_playerassistmilla_2683_10_0, 7};
static Image* images_playerassistmilla_2683_10_16[7];
static Direction direction_playerassistmilla_2683_10_16 = {16, 12, 12, 2, -1, images_playerassistmilla_2683_10_16, 7};
static Animation anim_playerassistmilla_2683_10 = {&direction_playerassistmilla_2683_10_0, &direction_playerassistmilla_2683_10_0, &direction_playerassistmilla_2683_10_0, &direction_playerassistmilla_2683_10_0, &direction_playerassistmilla_2683_10_0, &direction_playerassistmilla_2683_10_0, &direction_playerassistmilla_2683_10_0, &direction_playerassistmilla_2683_10_0, NULL, &direction_playerassistmilla_2683_10_16, &direction_playerassistmilla_2683_10_16, &direction_playerassistmilla_2683_10_16, &direction_playerassistmilla_2683_10_16, &direction_playerassistmilla_2683_10_16, &direction_playerassistmilla_2683_10_16, &direction_playerassistmilla_2683_10_16, &direction_playerassistmilla_2683_10_16, &direction_playerassistmilla_2683_10_16, &direction_playerassistmilla_2683_10_16, &direction_playerassistmilla_2683_10_16, &direction_playerassistmilla_2683_10_16, &direction_playerassistmilla_2683_10_16, &direction_playerassistmilla_2683_10_16, &direction_playerassistmilla_2683_10_16, NULL, &direction_playerassistmilla_2683_10_0, &direction_playerassistmilla_2683_10_0, &direction_playerassistmilla_2683_10_0, &direction_playerassistmilla_2683_10_0, &direction_playerassistmilla_2683_10_0, &direction_playerassistmilla_2683_10_0, &direction_playerassistmilla_2683_10_0};
static Image* images_playerassistmilla_2683_14_0[7];
static Direction direction_playerassistmilla_2683_14_0 = {0, 50, 50, 0, -1, images_playerassistmilla_2683_14_0, 7};
static Image* images_playerassistmilla_2683_14_8[7];
static Direction direction_playerassistmilla_2683_14_8 = {8, 50, 50, 0, -1, images_playerassistmilla_2683_14_8, 7};
static Image* images_playerassistmilla_2683_14_16[7];
static Direction direction_playerassistmilla_2683_14_16 = {16, 50, 50, 0, -1, images_playerassistmilla_2683_14_16, 7};
static Animation anim_playerassistmilla_2683_14 = {&direction_playerassistmilla_2683_14_0, &direction_playerassistmilla_2683_14_0, &direction_playerassistmilla_2683_14_0, &direction_playerassistmilla_2683_14_0, NULL, &direction_playerassistmilla_2683_14_8, &direction_playerassistmilla_2683_14_8, &direction_playerassistmilla_2683_14_8, &direction_playerassistmilla_2683_14_8, &direction_playerassistmilla_2683_14_8, &direction_playerassistmilla_2683_14_8, &direction_playerassistmilla_2683_14_8, NULL, &direction_playerassistmilla_2683_14_16, &direction_playerassistmilla_2683_14_16, &direction_playerassistmilla_2683_14_16, &direction_playerassistmilla_2683_14_16, &direction_playerassistmilla_2683_14_16, &direction_playerassistmilla_2683_14_16, &direction_playerassistmilla_2683_14_16, &direction_playerassistmilla_2683_14_16, &direction_playerassistmilla_2683_14_16, &direction_playerassistmilla_2683_14_16, &direction_playerassistmilla_2683_14_16, NULL, &direction_playerassistmilla_2683_14_0, &direction_playerassistmilla_2683_14_0, &direction_playerassistmilla_2683_14_0, &direction_playerassistmilla_2683_14_0, &direction_playerassistmilla_2683_14_0, &direction_playerassistmilla_2683_14_0, &direction_playerassistmilla_2683_14_0};
static Image* images_playerassistmilla_2683_16_0[2];
static Direction direction_playerassistmilla_2683_16_0 = {0, 14, 14, 0, -1, images_playerassistmilla_2683_16_0, 2};
static Image* images_playerassistmilla_2683_16_15[10];
static Direction direction_playerassistmilla_2683_16_15 = {15, 100, 100, 0, -1, images_playerassistmilla_2683_16_15, 10};
static Image* images_playerassistmilla_2683_16_16[2];
static Direction direction_playerassistmilla_2683_16_16 = {16, 14, 14, 0, -1, images_playerassistmilla_2683_16_16, 2};
static Image* images_playerassistmilla_2683_16_31[10];
static Direction direction_playerassistmilla_2683_16_31 = {31, 100, 100, 0, -1, images_playerassistmilla_2683_16_31, 10};
static Animation anim_playerassistmilla_2683_16 = {&direction_playerassistmilla_2683_16_0, &direction_playerassistmilla_2683_16_0, &direction_playerassistmilla_2683_16_0, &direction_playerassistmilla_2683_16_0, &direction_playerassistmilla_2683_16_0, &direction_playerassistmilla_2683_16_0, &direction_playerassistmilla_2683_16_0, &direction_playerassistmilla_2683_16_0, &direction_playerassistmilla_2683_16_15, &direction_playerassistmilla_2683_16_15, &direction_playerassistmilla_2683_16_15, &direction_playerassistmilla_2683_16_15, &direction_playerassistmilla_2683_16_15, &direction_playerassistmilla_2683_16_15, &direction_playerassistmilla_2683_16_15, &direction_playerassistmilla_2683_16_15, &direction_playerassistmilla_2683_16_16, &direction_playerassistmilla_2683_16_16, &direction_playerassistmilla_2683_16_16, &direction_playerassistmilla_2683_16_16, &direction_playerassistmilla_2683_16_16, &direction_playerassistmilla_2683_16_16, &direction_playerassistmilla_2683_16_16, &direction_playerassistmilla_2683_16_16, &direction_playerassistmilla_2683_16_31, &direction_playerassistmilla_2683_16_31, &direction_playerassistmilla_2683_16_31, &direction_playerassistmilla_2683_16_31, &direction_playerassistmilla_2683_16_31, &direction_playerassistmilla_2683_16_31, &direction_playerassistmilla_2683_16_31, &direction_playerassistmilla_2683_16_31};
static Image* images_playerassistmilla_2683_18_0[5];
static Direction direction_playerassistmilla_2683_18_0 = {0, 70, 70, 0, -1, images_playerassistmilla_2683_18_0, 5};
static Image* images_playerassistmilla_2683_18_8[4];
static Direction direction_playerassistmilla_2683_18_8 = {8, 50, 50, 0, 1, images_playerassistmilla_2683_18_8, 4};
static Image* images_playerassistmilla_2683_18_16[5];
static Direction direction_playerassistmilla_2683_18_16 = {16, 70, 70, 0, -1, images_playerassistmilla_2683_18_16, 5};
static Animation anim_playerassistmilla_2683_18 = {&direction_playerassistmilla_2683_18_0, &direction_playerassistmilla_2683_18_0, &direction_playerassistmilla_2683_18_0, &direction_playerassistmilla_2683_18_0, NULL, &direction_playerassistmilla_2683_18_8, &direction_playerassistmilla_2683_18_8, &direction_playerassistmilla_2683_18_8, &direction_playerassistmilla_2683_18_8, &direction_playerassistmilla_2683_18_8, &direction_playerassistmilla_2683_18_8, &direction_playerassistmilla_2683_18_8, NULL, &direction_playerassistmilla_2683_18_16, &direction_playerassistmilla_2683_18_16, &direction_playerassistmilla_2683_18_16, &direction_playerassistmilla_2683_18_16, &direction_playerassistmilla_2683_18_16, &direction_playerassistmilla_2683_18_16, &direction_playerassistmilla_2683_18_16, &direction_playerassistmilla_2683_18_16, &direction_playerassistmilla_2683_18_16, &direction_playerassistmilla_2683_18_16, &direction_playerassistmilla_2683_18_16, NULL, &direction_playerassistmilla_2683_18_0, &direction_playerassistmilla_2683_18_0, &direction_playerassistmilla_2683_18_0, &direction_playerassistmilla_2683_18_0, &direction_playerassistmilla_2683_18_0, &direction_playerassistmilla_2683_18_0, &direction_playerassistmilla_2683_18_0};
static Image* images_playerassistmilla_2683_23_0[6];
static Direction direction_playerassistmilla_2683_23_0 = {0, 100, 100, 0, -1, images_playerassistmilla_2683_23_0, 6};
static Image* images_playerassistmilla_2683_23_15[10];
static Direction direction_playerassistmilla_2683_23_15 = {15, 100, 100, 0, -1, images_playerassistmilla_2683_23_15, 10};
static Image* images_playerassistmilla_2683_23_16[6];
static Direction direction_playerassistmilla_2683_23_16 = {16, 100, 100, 0, -1, images_playerassistmilla_2683_23_16, 6};
static Image* images_playerassistmilla_2683_23_31[10];
static Direction direction_playerassistmilla_2683_23_31 = {31, 100, 100, 0, -1, images_playerassistmilla_2683_23_31, 10};
static Animation anim_playerassistmilla_2683_23 = {&direction_playerassistmilla_2683_23_0, &direction_playerassistmilla_2683_23_0, &direction_playerassistmilla_2683_23_0, &direction_playerassistmilla_2683_23_0, &direction_playerassistmilla_2683_23_0, &direction_playerassistmilla_2683_23_0, &direction_playerassistmilla_2683_23_0, &direction_playerassistmilla_2683_23_0, &direction_playerassistmilla_2683_23_15, &direction_playerassistmilla_2683_23_15, &direction_playerassistmilla_2683_23_15, &direction_playerassistmilla_2683_23_15, &direction_playerassistmilla_2683_23_15, &direction_playerassistmilla_2683_23_15, &direction_playerassistmilla_2683_23_15, &direction_playerassistmilla_2683_23_15, &direction_playerassistmilla_2683_23_16, &direction_playerassistmilla_2683_23_16, &direction_playerassistmilla_2683_23_16, &direction_playerassistmilla_2683_23_16, &direction_playerassistmilla_2683_23_16, &direction_playerassistmilla_2683_23_16, &direction_playerassistmilla_2683_23_16, &direction_playerassistmilla_2683_23_16, &direction_playerassistmilla_2683_23_31, &direction_playerassistmilla_2683_23_31, &direction_playerassistmilla_2683_23_31, &direction_playerassistmilla_2683_23_31, &direction_playerassistmilla_2683_23_31, &direction_playerassistmilla_2683_23_31, &direction_playerassistmilla_2683_23_31, &direction_playerassistmilla_2683_23_31};
static Image* images_playerassistmilla_2683_24_0[13];
static Direction direction_playerassistmilla_2683_24_0 = {0, 20, 20, 10, -1, images_playerassistmilla_2683_24_0, 13};
static Image* images_playerassistmilla_2683_24_15[13];
static Direction direction_playerassistmilla_2683_24_15 = {15, 20, 20, 10, -1, images_playerassistmilla_2683_24_15, 13};
static Image* images_playerassistmilla_2683_24_16[13];
static Direction direction_playerassistmilla_2683_24_16 = {16, 20, 20, 10, -1, images_playerassistmilla_2683_24_16, 13};
static Image* images_playerassistmilla_2683_24_31[13];
static Direction direction_playerassistmilla_2683_24_31 = {31, 20, 20, 10, -1, images_playerassistmilla_2683_24_31, 13};
static Animation anim_playerassistmilla_2683_24 = {&direction_playerassistmilla_2683_24_0, &direction_playerassistmilla_2683_24_0, &direction_playerassistmilla_2683_24_0, &direction_playerassistmilla_2683_24_0, &direction_playerassistmilla_2683_24_0, &direction_playerassistmilla_2683_24_0, &direction_playerassistmilla_2683_24_0, &direction_playerassistmilla_2683_24_0, &direction_playerassistmilla_2683_24_15, &direction_playerassistmilla_2683_24_15, &direction_playerassistmilla_2683_24_15, &direction_playerassistmilla_2683_24_15, &direction_playerassistmilla_2683_24_15, &direction_playerassistmilla_2683_24_15, &direction_playerassistmilla_2683_24_15, &direction_playerassistmilla_2683_24_15, &direction_playerassistmilla_2683_24_16, &direction_playerassistmilla_2683_24_16, &direction_playerassistmilla_2683_24_16, &direction_playerassistmilla_2683_24_16, &direction_playerassistmilla_2683_24_16, &direction_playerassistmilla_2683_24_16, &direction_playerassistmilla_2683_24_16, &direction_playerassistmilla_2683_24_16, &direction_playerassistmilla_2683_24_31, &direction_playerassistmilla_2683_24_31, &direction_playerassistmilla_2683_24_31, &direction_playerassistmilla_2683_24_31, &direction_playerassistmilla_2683_24_31, &direction_playerassistmilla_2683_24_31, &direction_playerassistmilla_2683_24_31, &direction_playerassistmilla_2683_24_31};
static Image* images_playerassistmilla_2683_25_0[7];
static Direction direction_playerassistmilla_2683_25_0 = {0, 0, 0, 0, -1, images_playerassistmilla_2683_25_0, 7};
static Image* images_playerassistmilla_2683_25_16[7];
static Direction direction_playerassistmilla_2683_25_16 = {16, 0, 0, 0, -1, images_playerassistmilla_2683_25_16, 7};
static Animation anim_playerassistmilla_2683_25 = {&direction_playerassistmilla_2683_25_0, &direction_playerassistmilla_2683_25_0, &direction_playerassistmilla_2683_25_0, &direction_playerassistmilla_2683_25_0, &direction_playerassistmilla_2683_25_0, &direction_playerassistmilla_2683_25_0, &direction_playerassistmilla_2683_25_0, &direction_playerassistmilla_2683_25_0, NULL, &direction_playerassistmilla_2683_25_16, &direction_playerassistmilla_2683_25_16, &direction_playerassistmilla_2683_25_16, &direction_playerassistmilla_2683_25_16, &direction_playerassistmilla_2683_25_16, &direction_playerassistmilla_2683_25_16, &direction_playerassistmilla_2683_25_16, &direction_playerassistmilla_2683_25_16, &direction_playerassistmilla_2683_25_16, &direction_playerassistmilla_2683_25_16, &direction_playerassistmilla_2683_25_16, &direction_playerassistmilla_2683_25_16, &direction_playerassistmilla_2683_25_16, &direction_playerassistmilla_2683_25_16, &direction_playerassistmilla_2683_25_16, NULL, &direction_playerassistmilla_2683_25_0, &direction_playerassistmilla_2683_25_0, &direction_playerassistmilla_2683_25_0, &direction_playerassistmilla_2683_25_0, &direction_playerassistmilla_2683_25_0, &direction_playerassistmilla_2683_25_0, &direction_playerassistmilla_2683_25_0};
static Image* images_playerassistmilla_2683_27_0[9];
static Direction direction_playerassistmilla_2683_27_0 = {0, 50, 50, 8, 3, images_playerassistmilla_2683_27_0, 9};
static Image* images_playerassistmilla_2683_27_16[9];
static Direction direction_playerassistmilla_2683_27_16 = {16, 50, 50, 8, 3, images_playerassistmilla_2683_27_16, 9};
static Animation anim_playerassistmilla_2683_27 = {&direction_playerassistmilla_2683_27_0, &direction_playerassistmilla_2683_27_0, &direction_playerassistmilla_2683_27_0, &direction_playerassistmilla_2683_27_0, &direction_playerassistmilla_2683_27_0, &direction_playerassistmilla_2683_27_0, &direction_playerassistmilla_2683_27_0, &direction_playerassistmilla_2683_27_0, NULL, &direction_playerassistmilla_2683_27_16, &direction_playerassistmilla_2683_27_16, &direction_playerassistmilla_2683_27_16, &direction_playerassistmilla_2683_27_16, &direction_playerassistmilla_2683_27_16, &direction_playerassistmilla_2683_27_16, &direction_playerassistmilla_2683_27_16, &direction_playerassistmilla_2683_27_16, &direction_playerassistmilla_2683_27_16, &direction_playerassistmilla_2683_27_16, &direction_playerassistmilla_2683_27_16, &direction_playerassistmilla_2683_27_16, &direction_playerassistmilla_2683_27_16, &direction_playerassistmilla_2683_27_16, &direction_playerassistmilla_2683_27_16, NULL, &direction_playerassistmilla_2683_27_0, &direction_playerassistmilla_2683_27_0, &direction_playerassistmilla_2683_27_0, &direction_playerassistmilla_2683_27_0, &direction_playerassistmilla_2683_27_0, &direction_playerassistmilla_2683_27_0, &direction_playerassistmilla_2683_27_0};
static Image* images_playerassistmilla_2683_37_0[13];
static Direction direction_playerassistmilla_2683_37_0 = {0, 16, 16, 12, -1, images_playerassistmilla_2683_37_0, 13};
static Image* images_playerassistmilla_2683_37_8[4];
static Direction direction_playerassistmilla_2683_37_8 = {8, 50, 50, 0, 1, images_playerassistmilla_2683_37_8, 4};
static Image* images_playerassistmilla_2683_37_16[13];
static Direction direction_playerassistmilla_2683_37_16 = {16, 16, 16, 12, -1, images_playerassistmilla_2683_37_16, 13};
static Animation anim_playerassistmilla_2683_37 = {&direction_playerassistmilla_2683_37_0, &direction_playerassistmilla_2683_37_0, &direction_playerassistmilla_2683_37_0, &direction_playerassistmilla_2683_37_0, NULL, &direction_playerassistmilla_2683_37_8, &direction_playerassistmilla_2683_37_8, &direction_playerassistmilla_2683_37_8, &direction_playerassistmilla_2683_37_8, &direction_playerassistmilla_2683_37_8, &direction_playerassistmilla_2683_37_8, &direction_playerassistmilla_2683_37_8, NULL, &direction_playerassistmilla_2683_37_16, &direction_playerassistmilla_2683_37_16, &direction_playerassistmilla_2683_37_16, &direction_playerassistmilla_2683_37_16, &direction_playerassistmilla_2683_37_16, &direction_playerassistmilla_2683_37_16, &direction_playerassistmilla_2683_37_16, &direction_playerassistmilla_2683_37_16, &direction_playerassistmilla_2683_37_16, &direction_playerassistmilla_2683_37_16, &direction_playerassistmilla_2683_37_16, NULL, &direction_playerassistmilla_2683_37_0, &direction_playerassistmilla_2683_37_0, &direction_playerassistmilla_2683_37_0, &direction_playerassistmilla_2683_37_0, &direction_playerassistmilla_2683_37_0, &direction_playerassistmilla_2683_37_0, &direction_playerassistmilla_2683_37_0};
static Image* images_playerassistmilla_2683_38_0[4];
static Direction direction_playerassistmilla_2683_38_0 = {0, 18, 18, 3, -1, images_playerassistmilla_2683_38_0, 4};
static Image* images_playerassistmilla_2683_38_16[4];
static Direction direction_playerassistmilla_2683_38_16 = {16, 18, 18, 3, -1, images_playerassistmilla_2683_38_16, 4};
static Animation anim_playerassistmilla_2683_38 = {&direction_playerassistmilla_2683_38_0, &direction_playerassistmilla_2683_38_0, &direction_playerassistmilla_2683_38_0, &direction_playerassistmilla_2683_38_0, &direction_playerassistmilla_2683_38_0, &direction_playerassistmilla_2683_38_0, &direction_playerassistmilla_2683_38_0, &direction_playerassistmilla_2683_38_0, NULL, &direction_playerassistmilla_2683_38_16, &direction_playerassistmilla_2683_38_16, &direction_playerassistmilla_2683_38_16, &direction_playerassistmilla_2683_38_16, &direction_playerassistmilla_2683_38_16, &direction_playerassistmilla_2683_38_16, &direction_playerassistmilla_2683_38_16, &direction_playerassistmilla_2683_38_16, &direction_playerassistmilla_2683_38_16, &direction_playerassistmilla_2683_38_16, &direction_playerassistmilla_2683_38_16, &direction_playerassistmilla_2683_38_16, &direction_playerassistmilla_2683_38_16, &direction_playerassistmilla_2683_38_16, &direction_playerassistmilla_2683_38_16, NULL, &direction_playerassistmilla_2683_38_0, &direction_playerassistmilla_2683_38_0, &direction_playerassistmilla_2683_38_0, &direction_playerassistmilla_2683_38_0, &direction_playerassistmilla_2683_38_0, &direction_playerassistmilla_2683_38_0, &direction_playerassistmilla_2683_38_0};
static Image* images_playerassistmilla_2683_41_0[1];
static Direction direction_playerassistmilla_2683_41_0 = {0, 50, 50, 0, 1, images_playerassistmilla_2683_41_0, 1};
static Animation anim_playerassistmilla_2683_41 = {&direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, NULL, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0, &direction_playerassistmilla_2683_41_0};
static Animation * anim_array_playerassistmilla_2683[42] = {&anim_playerassistmilla_2683_0, &anim_playerassistmilla_2683_1, &anim_playerassistmilla_2683_2, NULL, NULL, NULL, NULL, NULL, &anim_playerassistmilla_2683_8, NULL, &anim_playerassistmilla_2683_10, NULL, NULL, NULL, &anim_playerassistmilla_2683_14, NULL, &anim_playerassistmilla_2683_16, NULL, &anim_playerassistmilla_2683_18, NULL, NULL, NULL, NULL, &anim_playerassistmilla_2683_23, &anim_playerassistmilla_2683_24, &anim_playerassistmilla_2683_25, NULL, &anim_playerassistmilla_2683_27, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerassistmilla_2683_37, &anim_playerassistmilla_2683_38, NULL, NULL, &anim_playerassistmilla_2683_41};
static Animations anim_playerassistmilla_2683 = {42, &anim_array_playerassistmilla_2683[0]};
static bool anim_playerassistmilla_2683_initialized;
class PlayerAssistMilla_2683 : public Active
{
public:
    PlayerAssistMilla_2683(int x, int y) : Active(x, y, PlayerAssistMilla_2683_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Player_Assist_Milla", 19);
#endif
        this->animations = &anim_playerassistmilla_2683;
        if (!anim_playerassistmilla_2683_initialized) {
            anim_playerassistmilla_2683_initialized = true;
            images_playerassistmilla_2683_0_0[0] = get_internal_image(10720);
            images_playerassistmilla_2683_0_0[1] = get_internal_image(10720);
            images_playerassistmilla_2683_0_0[2] = get_internal_image(10716);
            images_playerassistmilla_2683_0_0[3] = get_internal_image(10716);
            images_playerassistmilla_2683_0_0[4] = get_internal_image(10722);
            images_playerassistmilla_2683_0_0[5] = get_internal_image(10722);
            images_playerassistmilla_2683_0_0[6] = get_internal_image(10727);
            images_playerassistmilla_2683_0_0[7] = get_internal_image(10727);
            images_playerassistmilla_2683_0_0[8] = get_internal_image(10720);
            images_playerassistmilla_2683_0_0[9] = get_internal_image(10720);
            images_playerassistmilla_2683_0_0[10] = get_internal_image(10718);
            images_playerassistmilla_2683_0_0[11] = get_internal_image(10719);
            images_playerassistmilla_2683_0_0[12] = get_internal_image(10722);
            images_playerassistmilla_2683_0_0[13] = get_internal_image(10722);
            images_playerassistmilla_2683_0_0[14] = get_internal_image(10727);
            images_playerassistmilla_2683_0_0[15] = get_internal_image(10727);
            images_playerassistmilla_2683_0_15[0] = get_internal_image(10738);
            images_playerassistmilla_2683_0_15[1] = get_internal_image(10738);
            images_playerassistmilla_2683_0_15[2] = get_internal_image(10739);
            images_playerassistmilla_2683_0_15[3] = get_internal_image(10739);
            images_playerassistmilla_2683_0_15[4] = get_internal_image(10740);
            images_playerassistmilla_2683_0_15[5] = get_internal_image(10740);
            images_playerassistmilla_2683_0_15[6] = get_internal_image(10741);
            images_playerassistmilla_2683_0_15[7] = get_internal_image(10741);
            images_playerassistmilla_2683_0_15[8] = get_internal_image(10738);
            images_playerassistmilla_2683_0_15[9] = get_internal_image(10738);
            images_playerassistmilla_2683_0_15[10] = get_internal_image(10739);
            images_playerassistmilla_2683_0_15[11] = get_internal_image(10739);
            images_playerassistmilla_2683_0_15[12] = get_internal_image(10740);
            images_playerassistmilla_2683_0_15[13] = get_internal_image(10740);
            images_playerassistmilla_2683_0_15[14] = get_internal_image(10741);
            images_playerassistmilla_2683_0_15[15] = get_internal_image(10741);
            images_playerassistmilla_2683_0_16[0] = get_internal_image(10717);
            images_playerassistmilla_2683_0_16[1] = get_internal_image(10717);
            images_playerassistmilla_2683_0_16[2] = get_internal_image(10721);
            images_playerassistmilla_2683_0_16[3] = get_internal_image(10721);
            images_playerassistmilla_2683_0_16[4] = get_internal_image(10723);
            images_playerassistmilla_2683_0_16[5] = get_internal_image(10723);
            images_playerassistmilla_2683_0_16[6] = get_internal_image(10728);
            images_playerassistmilla_2683_0_16[7] = get_internal_image(10728);
            images_playerassistmilla_2683_0_16[8] = get_internal_image(10717);
            images_playerassistmilla_2683_0_16[9] = get_internal_image(10717);
            images_playerassistmilla_2683_0_16[10] = get_internal_image(10725);
            images_playerassistmilla_2683_0_16[11] = get_internal_image(10726);
            images_playerassistmilla_2683_0_16[12] = get_internal_image(10723);
            images_playerassistmilla_2683_0_16[13] = get_internal_image(10723);
            images_playerassistmilla_2683_0_16[14] = get_internal_image(10728);
            images_playerassistmilla_2683_0_16[15] = get_internal_image(10728);
            images_playerassistmilla_2683_0_31[0] = get_internal_image(10735);
            images_playerassistmilla_2683_0_31[1] = get_internal_image(10735);
            images_playerassistmilla_2683_0_31[2] = get_internal_image(10732);
            images_playerassistmilla_2683_0_31[3] = get_internal_image(10732);
            images_playerassistmilla_2683_0_31[4] = get_internal_image(10736);
            images_playerassistmilla_2683_0_31[5] = get_internal_image(10736);
            images_playerassistmilla_2683_0_31[6] = get_internal_image(10737);
            images_playerassistmilla_2683_0_31[7] = get_internal_image(10737);
            images_playerassistmilla_2683_0_31[8] = get_internal_image(10735);
            images_playerassistmilla_2683_0_31[9] = get_internal_image(10735);
            images_playerassistmilla_2683_0_31[10] = get_internal_image(10732);
            images_playerassistmilla_2683_0_31[11] = get_internal_image(10732);
            images_playerassistmilla_2683_0_31[12] = get_internal_image(10736);
            images_playerassistmilla_2683_0_31[13] = get_internal_image(10736);
            images_playerassistmilla_2683_0_31[14] = get_internal_image(10737);
            images_playerassistmilla_2683_0_31[15] = get_internal_image(10737);
            images_playerassistmilla_2683_1_0[0] = get_internal_image(4645);
            images_playerassistmilla_2683_1_0[1] = get_internal_image(4813);
            images_playerassistmilla_2683_1_0[2] = get_internal_image(3997);
            images_playerassistmilla_2683_1_0[3] = get_internal_image(4816);
            images_playerassistmilla_2683_1_0[4] = get_internal_image(4815);
            images_playerassistmilla_2683_1_0[5] = get_internal_image(4814);
            images_playerassistmilla_2683_1_0[6] = get_internal_image(4819);
            images_playerassistmilla_2683_1_0[7] = get_internal_image(4818);
            images_playerassistmilla_2683_1_0[8] = get_internal_image(4817);
            images_playerassistmilla_2683_1_0[9] = get_internal_image(4820);
            images_playerassistmilla_2683_1_15[0] = get_internal_image(6550);
            images_playerassistmilla_2683_1_15[1] = get_internal_image(6568);
            images_playerassistmilla_2683_1_15[2] = get_internal_image(6601);
            images_playerassistmilla_2683_1_15[3] = get_internal_image(6659);
            images_playerassistmilla_2683_1_15[4] = get_internal_image(6744);
            images_playerassistmilla_2683_1_15[5] = get_internal_image(6749);
            images_playerassistmilla_2683_1_15[6] = get_internal_image(6959);
            images_playerassistmilla_2683_1_15[7] = get_internal_image(7496);
            images_playerassistmilla_2683_1_15[8] = get_internal_image(7497);
            images_playerassistmilla_2683_1_15[9] = get_internal_image(7499);
            images_playerassistmilla_2683_1_16[0] = get_internal_image(4821);
            images_playerassistmilla_2683_1_16[1] = get_internal_image(4822);
            images_playerassistmilla_2683_1_16[2] = get_internal_image(4826);
            images_playerassistmilla_2683_1_16[3] = get_internal_image(4836);
            images_playerassistmilla_2683_1_16[4] = get_internal_image(4838);
            images_playerassistmilla_2683_1_16[5] = get_internal_image(4885);
            images_playerassistmilla_2683_1_16[6] = get_internal_image(4886);
            images_playerassistmilla_2683_1_16[7] = get_internal_image(4892);
            images_playerassistmilla_2683_1_16[8] = get_internal_image(4922);
            images_playerassistmilla_2683_1_16[9] = get_internal_image(4923);
            images_playerassistmilla_2683_1_31[0] = get_internal_image(4087);
            images_playerassistmilla_2683_1_31[1] = get_internal_image(4714);
            images_playerassistmilla_2683_1_31[2] = get_internal_image(4715);
            images_playerassistmilla_2683_1_31[3] = get_internal_image(4716);
            images_playerassistmilla_2683_1_31[4] = get_internal_image(4719);
            images_playerassistmilla_2683_1_31[5] = get_internal_image(4720);
            images_playerassistmilla_2683_1_31[6] = get_internal_image(4808);
            images_playerassistmilla_2683_1_31[7] = get_internal_image(4811);
            images_playerassistmilla_2683_1_31[8] = get_internal_image(6252);
            images_playerassistmilla_2683_1_31[9] = get_internal_image(5475);
            images_playerassistmilla_2683_2_0[0] = get_internal_image(4692);
            images_playerassistmilla_2683_2_0[1] = get_internal_image(4692);
            images_playerassistmilla_2683_2_0[2] = get_internal_image(4695);
            images_playerassistmilla_2683_2_0[3] = get_internal_image(8872);
            images_playerassistmilla_2683_2_0[4] = get_internal_image(4698);
            images_playerassistmilla_2683_2_0[5] = get_internal_image(6827);
            images_playerassistmilla_2683_2_0[6] = get_internal_image(4696);
            images_playerassistmilla_2683_2_0[7] = get_internal_image(8873);
            images_playerassistmilla_2683_2_15[0] = get_internal_image(6550);
            images_playerassistmilla_2683_2_15[1] = get_internal_image(6568);
            images_playerassistmilla_2683_2_15[2] = get_internal_image(6601);
            images_playerassistmilla_2683_2_15[3] = get_internal_image(6659);
            images_playerassistmilla_2683_2_15[4] = get_internal_image(6744);
            images_playerassistmilla_2683_2_15[5] = get_internal_image(6749);
            images_playerassistmilla_2683_2_15[6] = get_internal_image(6959);
            images_playerassistmilla_2683_2_15[7] = get_internal_image(7496);
            images_playerassistmilla_2683_2_15[8] = get_internal_image(7497);
            images_playerassistmilla_2683_2_15[9] = get_internal_image(7499);
            images_playerassistmilla_2683_2_16[0] = get_internal_image(4694);
            images_playerassistmilla_2683_2_16[1] = get_internal_image(4694);
            images_playerassistmilla_2683_2_16[2] = get_internal_image(8874);
            images_playerassistmilla_2683_2_16[3] = get_internal_image(8875);
            images_playerassistmilla_2683_2_16[4] = get_internal_image(8876);
            images_playerassistmilla_2683_2_16[5] = get_internal_image(8877);
            images_playerassistmilla_2683_2_16[6] = get_internal_image(8878);
            images_playerassistmilla_2683_2_16[7] = get_internal_image(9192);
            images_playerassistmilla_2683_2_31[0] = get_internal_image(4087);
            images_playerassistmilla_2683_2_31[1] = get_internal_image(4714);
            images_playerassistmilla_2683_2_31[2] = get_internal_image(4715);
            images_playerassistmilla_2683_2_31[3] = get_internal_image(4716);
            images_playerassistmilla_2683_2_31[4] = get_internal_image(4719);
            images_playerassistmilla_2683_2_31[5] = get_internal_image(4720);
            images_playerassistmilla_2683_2_31[6] = get_internal_image(4808);
            images_playerassistmilla_2683_2_31[7] = get_internal_image(4811);
            images_playerassistmilla_2683_2_31[8] = get_internal_image(6252);
            images_playerassistmilla_2683_2_31[9] = get_internal_image(5475);
            images_playerassistmilla_2683_8_0[0] = get_internal_image(3857);
            images_playerassistmilla_2683_8_0[1] = get_internal_image(11090);
            images_playerassistmilla_2683_8_0[2] = get_internal_image(3859);
            images_playerassistmilla_2683_8_0[3] = get_internal_image(11089);
            images_playerassistmilla_2683_8_0[4] = get_internal_image(3858);
            images_playerassistmilla_2683_8_0[5] = get_internal_image(11089);
            images_playerassistmilla_2683_8_0[6] = get_internal_image(4559);
            images_playerassistmilla_2683_8_0[7] = get_internal_image(11089);
            images_playerassistmilla_2683_8_0[8] = get_internal_image(11090);
            images_playerassistmilla_2683_8_8[0] = get_internal_image(1233);
            images_playerassistmilla_2683_8_8[1] = get_internal_image(1236);
            images_playerassistmilla_2683_8_16[0] = get_internal_image(6166);
            images_playerassistmilla_2683_8_16[1] = get_internal_image(11091);
            images_playerassistmilla_2683_8_16[2] = get_internal_image(6432);
            images_playerassistmilla_2683_8_16[3] = get_internal_image(11092);
            images_playerassistmilla_2683_8_16[4] = get_internal_image(6528);
            images_playerassistmilla_2683_8_16[5] = get_internal_image(11092);
            images_playerassistmilla_2683_8_16[6] = get_internal_image(6553);
            images_playerassistmilla_2683_8_16[7] = get_internal_image(11092);
            images_playerassistmilla_2683_8_16[8] = get_internal_image(11091);
            images_playerassistmilla_2683_10_0[0] = get_internal_image(11074);
            images_playerassistmilla_2683_10_0[1] = get_internal_image(438);
            images_playerassistmilla_2683_10_0[2] = get_internal_image(5052);
            images_playerassistmilla_2683_10_0[3] = get_internal_image(5056);
            images_playerassistmilla_2683_10_0[4] = get_internal_image(392);
            images_playerassistmilla_2683_10_0[5] = get_internal_image(5302);
            images_playerassistmilla_2683_10_0[6] = get_internal_image(8900);
            images_playerassistmilla_2683_10_16[0] = get_internal_image(11075);
            images_playerassistmilla_2683_10_16[1] = get_internal_image(11076);
            images_playerassistmilla_2683_10_16[2] = get_internal_image(11077);
            images_playerassistmilla_2683_10_16[3] = get_internal_image(11078);
            images_playerassistmilla_2683_10_16[4] = get_internal_image(11079);
            images_playerassistmilla_2683_10_16[5] = get_internal_image(11080);
            images_playerassistmilla_2683_10_16[6] = get_internal_image(11081);
            images_playerassistmilla_2683_14_0[0] = get_internal_image(7453);
            images_playerassistmilla_2683_14_0[1] = get_internal_image(7452);
            images_playerassistmilla_2683_14_0[2] = get_internal_image(6918);
            images_playerassistmilla_2683_14_0[3] = get_internal_image(6913);
            images_playerassistmilla_2683_14_0[4] = get_internal_image(6914);
            images_playerassistmilla_2683_14_0[5] = get_internal_image(7454);
            images_playerassistmilla_2683_14_0[6] = get_internal_image(7694);
            images_playerassistmilla_2683_14_8[0] = get_internal_image(7180);
            images_playerassistmilla_2683_14_8[1] = get_internal_image(7170);
            images_playerassistmilla_2683_14_8[2] = get_internal_image(7181);
            images_playerassistmilla_2683_14_8[3] = get_internal_image(7176);
            images_playerassistmilla_2683_14_8[4] = get_internal_image(7174);
            images_playerassistmilla_2683_14_8[5] = get_internal_image(7179);
            images_playerassistmilla_2683_14_8[6] = get_internal_image(7177);
            images_playerassistmilla_2683_14_16[0] = get_internal_image(7498);
            images_playerassistmilla_2683_14_16[1] = get_internal_image(7695);
            images_playerassistmilla_2683_14_16[2] = get_internal_image(7685);
            images_playerassistmilla_2683_14_16[3] = get_internal_image(7690);
            images_playerassistmilla_2683_14_16[4] = get_internal_image(7691);
            images_playerassistmilla_2683_14_16[5] = get_internal_image(7696);
            images_playerassistmilla_2683_14_16[6] = get_internal_image(7697);
            images_playerassistmilla_2683_16_0[0] = get_internal_image(1892);
            images_playerassistmilla_2683_16_0[1] = get_internal_image(1890);
            images_playerassistmilla_2683_16_15[0] = get_internal_image(6550);
            images_playerassistmilla_2683_16_15[1] = get_internal_image(6568);
            images_playerassistmilla_2683_16_15[2] = get_internal_image(6601);
            images_playerassistmilla_2683_16_15[3] = get_internal_image(6659);
            images_playerassistmilla_2683_16_15[4] = get_internal_image(6744);
            images_playerassistmilla_2683_16_15[5] = get_internal_image(6749);
            images_playerassistmilla_2683_16_15[6] = get_internal_image(6959);
            images_playerassistmilla_2683_16_15[7] = get_internal_image(7496);
            images_playerassistmilla_2683_16_15[8] = get_internal_image(7497);
            images_playerassistmilla_2683_16_15[9] = get_internal_image(7499);
            images_playerassistmilla_2683_16_16[0] = get_internal_image(930);
            images_playerassistmilla_2683_16_16[1] = get_internal_image(3313);
            images_playerassistmilla_2683_16_31[0] = get_internal_image(4087);
            images_playerassistmilla_2683_16_31[1] = get_internal_image(4714);
            images_playerassistmilla_2683_16_31[2] = get_internal_image(4715);
            images_playerassistmilla_2683_16_31[3] = get_internal_image(4716);
            images_playerassistmilla_2683_16_31[4] = get_internal_image(4719);
            images_playerassistmilla_2683_16_31[5] = get_internal_image(4720);
            images_playerassistmilla_2683_16_31[6] = get_internal_image(4808);
            images_playerassistmilla_2683_16_31[7] = get_internal_image(4811);
            images_playerassistmilla_2683_16_31[8] = get_internal_image(6252);
            images_playerassistmilla_2683_16_31[9] = get_internal_image(5475);
            images_playerassistmilla_2683_18_0[0] = get_internal_image(8321);
            images_playerassistmilla_2683_18_0[1] = get_internal_image(8315);
            images_playerassistmilla_2683_18_0[2] = get_internal_image(8323);
            images_playerassistmilla_2683_18_0[3] = get_internal_image(8322);
            images_playerassistmilla_2683_18_0[4] = get_internal_image(8535);
            images_playerassistmilla_2683_18_8[0] = get_internal_image(6429);
            images_playerassistmilla_2683_18_8[1] = get_internal_image(6818);
            images_playerassistmilla_2683_18_8[2] = get_internal_image(6821);
            images_playerassistmilla_2683_18_8[3] = get_internal_image(6709);
            images_playerassistmilla_2683_18_16[0] = get_internal_image(8324);
            images_playerassistmilla_2683_18_16[1] = get_internal_image(8547);
            images_playerassistmilla_2683_18_16[2] = get_internal_image(8548);
            images_playerassistmilla_2683_18_16[3] = get_internal_image(8549);
            images_playerassistmilla_2683_18_16[4] = get_internal_image(8550);
            images_playerassistmilla_2683_23_0[0] = get_internal_image(4695);
            images_playerassistmilla_2683_23_0[1] = get_internal_image(8872);
            images_playerassistmilla_2683_23_0[2] = get_internal_image(4698);
            images_playerassistmilla_2683_23_0[3] = get_internal_image(6827);
            images_playerassistmilla_2683_23_0[4] = get_internal_image(4696);
            images_playerassistmilla_2683_23_0[5] = get_internal_image(8873);
            images_playerassistmilla_2683_23_15[0] = get_internal_image(6550);
            images_playerassistmilla_2683_23_15[1] = get_internal_image(6568);
            images_playerassistmilla_2683_23_15[2] = get_internal_image(6601);
            images_playerassistmilla_2683_23_15[3] = get_internal_image(6659);
            images_playerassistmilla_2683_23_15[4] = get_internal_image(6744);
            images_playerassistmilla_2683_23_15[5] = get_internal_image(6749);
            images_playerassistmilla_2683_23_15[6] = get_internal_image(6959);
            images_playerassistmilla_2683_23_15[7] = get_internal_image(7496);
            images_playerassistmilla_2683_23_15[8] = get_internal_image(7497);
            images_playerassistmilla_2683_23_15[9] = get_internal_image(7499);
            images_playerassistmilla_2683_23_16[0] = get_internal_image(8874);
            images_playerassistmilla_2683_23_16[1] = get_internal_image(8875);
            images_playerassistmilla_2683_23_16[2] = get_internal_image(8876);
            images_playerassistmilla_2683_23_16[3] = get_internal_image(8877);
            images_playerassistmilla_2683_23_16[4] = get_internal_image(8878);
            images_playerassistmilla_2683_23_16[5] = get_internal_image(9192);
            images_playerassistmilla_2683_23_31[0] = get_internal_image(4087);
            images_playerassistmilla_2683_23_31[1] = get_internal_image(4714);
            images_playerassistmilla_2683_23_31[2] = get_internal_image(4715);
            images_playerassistmilla_2683_23_31[3] = get_internal_image(4716);
            images_playerassistmilla_2683_23_31[4] = get_internal_image(4719);
            images_playerassistmilla_2683_23_31[5] = get_internal_image(4720);
            images_playerassistmilla_2683_23_31[6] = get_internal_image(4808);
            images_playerassistmilla_2683_23_31[7] = get_internal_image(4811);
            images_playerassistmilla_2683_23_31[8] = get_internal_image(6252);
            images_playerassistmilla_2683_23_31[9] = get_internal_image(5475);
            images_playerassistmilla_2683_24_0[0] = get_internal_image(11137);
            images_playerassistmilla_2683_24_0[1] = get_internal_image(11137);
            images_playerassistmilla_2683_24_0[2] = get_internal_image(11137);
            images_playerassistmilla_2683_24_0[3] = get_internal_image(11137);
            images_playerassistmilla_2683_24_0[4] = get_internal_image(11137);
            images_playerassistmilla_2683_24_0[5] = get_internal_image(6661);
            images_playerassistmilla_2683_24_0[6] = get_internal_image(6406);
            images_playerassistmilla_2683_24_0[7] = get_internal_image(6392);
            images_playerassistmilla_2683_24_0[8] = get_internal_image(6345);
            images_playerassistmilla_2683_24_0[9] = get_internal_image(6337);
            images_playerassistmilla_2683_24_0[10] = get_internal_image(1331);
            images_playerassistmilla_2683_24_0[11] = get_internal_image(938);
            images_playerassistmilla_2683_24_0[12] = get_internal_image(1717);
            images_playerassistmilla_2683_24_15[0] = get_internal_image(6662);
            images_playerassistmilla_2683_24_15[1] = get_internal_image(6662);
            images_playerassistmilla_2683_24_15[2] = get_internal_image(6662);
            images_playerassistmilla_2683_24_15[3] = get_internal_image(6662);
            images_playerassistmilla_2683_24_15[4] = get_internal_image(6662);
            images_playerassistmilla_2683_24_15[5] = get_internal_image(6663);
            images_playerassistmilla_2683_24_15[6] = get_internal_image(7118);
            images_playerassistmilla_2683_24_15[7] = get_internal_image(7124);
            images_playerassistmilla_2683_24_15[8] = get_internal_image(7128);
            images_playerassistmilla_2683_24_15[9] = get_internal_image(7129);
            images_playerassistmilla_2683_24_15[10] = get_internal_image(7130);
            images_playerassistmilla_2683_24_15[11] = get_internal_image(7131);
            images_playerassistmilla_2683_24_15[12] = get_internal_image(7133);
            images_playerassistmilla_2683_24_16[0] = get_internal_image(11138);
            images_playerassistmilla_2683_24_16[1] = get_internal_image(11138);
            images_playerassistmilla_2683_24_16[2] = get_internal_image(11138);
            images_playerassistmilla_2683_24_16[3] = get_internal_image(11138);
            images_playerassistmilla_2683_24_16[4] = get_internal_image(11138);
            images_playerassistmilla_2683_24_16[5] = get_internal_image(6653);
            images_playerassistmilla_2683_24_16[6] = get_internal_image(7141);
            images_playerassistmilla_2683_24_16[7] = get_internal_image(7143);
            images_playerassistmilla_2683_24_16[8] = get_internal_image(7144);
            images_playerassistmilla_2683_24_16[9] = get_internal_image(7448);
            images_playerassistmilla_2683_24_16[10] = get_internal_image(7449);
            images_playerassistmilla_2683_24_16[11] = get_internal_image(7450);
            images_playerassistmilla_2683_24_16[12] = get_internal_image(7451);
            images_playerassistmilla_2683_24_31[0] = get_internal_image(6343);
            images_playerassistmilla_2683_24_31[1] = get_internal_image(6343);
            images_playerassistmilla_2683_24_31[2] = get_internal_image(6343);
            images_playerassistmilla_2683_24_31[3] = get_internal_image(6343);
            images_playerassistmilla_2683_24_31[4] = get_internal_image(6343);
            images_playerassistmilla_2683_24_31[5] = get_internal_image(6389);
            images_playerassistmilla_2683_24_31[6] = get_internal_image(7114);
            images_playerassistmilla_2683_24_31[7] = get_internal_image(6310);
            images_playerassistmilla_2683_24_31[8] = get_internal_image(7048);
            images_playerassistmilla_2683_24_31[9] = get_internal_image(7088);
            images_playerassistmilla_2683_24_31[10] = get_internal_image(7093);
            images_playerassistmilla_2683_24_31[11] = get_internal_image(7095);
            images_playerassistmilla_2683_24_31[12] = get_internal_image(7099);
            images_playerassistmilla_2683_25_0[0] = get_internal_image(5227);
            images_playerassistmilla_2683_25_0[1] = get_internal_image(2997);
            images_playerassistmilla_2683_25_0[2] = get_internal_image(11107);
            images_playerassistmilla_2683_25_0[3] = get_internal_image(11302);
            images_playerassistmilla_2683_25_0[4] = get_internal_image(11116);
            images_playerassistmilla_2683_25_0[5] = get_internal_image(11113);
            images_playerassistmilla_2683_25_0[6] = get_internal_image(11114);
            images_playerassistmilla_2683_25_16[0] = get_internal_image(2131);
            images_playerassistmilla_2683_25_16[1] = get_internal_image(6583);
            images_playerassistmilla_2683_25_16[2] = get_internal_image(6486);
            images_playerassistmilla_2683_25_16[3] = get_internal_image(11297);
            images_playerassistmilla_2683_25_16[4] = get_internal_image(11115);
            images_playerassistmilla_2683_25_16[5] = get_internal_image(11117);
            images_playerassistmilla_2683_25_16[6] = get_internal_image(11118);
            images_playerassistmilla_2683_27_0[0] = get_internal_image(11090);
            images_playerassistmilla_2683_27_0[1] = get_internal_image(11090);
            images_playerassistmilla_2683_27_0[2] = get_internal_image(11090);
            images_playerassistmilla_2683_27_0[3] = get_internal_image(11089);
            images_playerassistmilla_2683_27_0[4] = get_internal_image(11089);
            images_playerassistmilla_2683_27_0[5] = get_internal_image(11089);
            images_playerassistmilla_2683_27_0[6] = get_internal_image(11089);
            images_playerassistmilla_2683_27_0[7] = get_internal_image(11089);
            images_playerassistmilla_2683_27_0[8] = get_internal_image(11090);
            images_playerassistmilla_2683_27_16[0] = get_internal_image(11091);
            images_playerassistmilla_2683_27_16[1] = get_internal_image(11091);
            images_playerassistmilla_2683_27_16[2] = get_internal_image(11091);
            images_playerassistmilla_2683_27_16[3] = get_internal_image(11092);
            images_playerassistmilla_2683_27_16[4] = get_internal_image(11092);
            images_playerassistmilla_2683_27_16[5] = get_internal_image(11092);
            images_playerassistmilla_2683_27_16[6] = get_internal_image(11092);
            images_playerassistmilla_2683_27_16[7] = get_internal_image(11092);
            images_playerassistmilla_2683_27_16[8] = get_internal_image(11091);
            images_playerassistmilla_2683_37_0[0] = get_internal_image(10720);
            images_playerassistmilla_2683_37_0[1] = get_internal_image(8827);
            images_playerassistmilla_2683_37_0[2] = get_internal_image(8830);
            images_playerassistmilla_2683_37_0[3] = get_internal_image(842);
            images_playerassistmilla_2683_37_0[4] = get_internal_image(858);
            images_playerassistmilla_2683_37_0[5] = get_internal_image(5092);
            images_playerassistmilla_2683_37_0[6] = get_internal_image(4123);
            images_playerassistmilla_2683_37_0[7] = get_internal_image(8823);
            images_playerassistmilla_2683_37_0[8] = get_internal_image(8829);
            images_playerassistmilla_2683_37_0[9] = get_internal_image(8828);
            images_playerassistmilla_2683_37_0[10] = get_internal_image(8825);
            images_playerassistmilla_2683_37_0[11] = get_internal_image(8824);
            images_playerassistmilla_2683_37_0[12] = get_internal_image(8844);
            images_playerassistmilla_2683_37_8[0] = get_internal_image(846);
            images_playerassistmilla_2683_37_8[1] = get_internal_image(8832);
            images_playerassistmilla_2683_37_8[2] = get_internal_image(8833);
            images_playerassistmilla_2683_37_8[3] = get_internal_image(859);
            images_playerassistmilla_2683_37_16[0] = get_internal_image(10717);
            images_playerassistmilla_2683_37_16[1] = get_internal_image(8820);
            images_playerassistmilla_2683_37_16[2] = get_internal_image(8847);
            images_playerassistmilla_2683_37_16[3] = get_internal_image(8849);
            images_playerassistmilla_2683_37_16[4] = get_internal_image(8850);
            images_playerassistmilla_2683_37_16[5] = get_internal_image(8851);
            images_playerassistmilla_2683_37_16[6] = get_internal_image(8852);
            images_playerassistmilla_2683_37_16[7] = get_internal_image(8853);
            images_playerassistmilla_2683_37_16[8] = get_internal_image(8854);
            images_playerassistmilla_2683_37_16[9] = get_internal_image(8855);
            images_playerassistmilla_2683_37_16[10] = get_internal_image(8856);
            images_playerassistmilla_2683_37_16[11] = get_internal_image(8888);
            images_playerassistmilla_2683_37_16[12] = get_internal_image(8890);
            images_playerassistmilla_2683_38_0[0] = get_internal_image(8805);
            images_playerassistmilla_2683_38_0[1] = get_internal_image(7182);
            images_playerassistmilla_2683_38_0[2] = get_internal_image(7185);
            images_playerassistmilla_2683_38_0[3] = get_internal_image(8808);
            images_playerassistmilla_2683_38_16[0] = get_internal_image(8819);
            images_playerassistmilla_2683_38_16[1] = get_internal_image(8821);
            images_playerassistmilla_2683_38_16[2] = get_internal_image(8831);
            images_playerassistmilla_2683_38_16[3] = get_internal_image(8843);
            images_playerassistmilla_2683_41_0[0] = get_internal_image(10921);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playerassistmilla_2683(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistMilla_2683(x, y);
}
static Image* images_playerassistcarol_2684_0_0[12];
static Direction direction_playerassistcarol_2684_0_0 = {0, 18, 18, 0, -1, images_playerassistcarol_2684_0_0, 12};
static Image* images_playerassistcarol_2684_0_16[12];
static Direction direction_playerassistcarol_2684_0_16 = {16, 18, 18, 0, -1, images_playerassistcarol_2684_0_16, 12};
static Animation anim_playerassistcarol_2684_0 = {&direction_playerassistcarol_2684_0_0, &direction_playerassistcarol_2684_0_0, &direction_playerassistcarol_2684_0_0, &direction_playerassistcarol_2684_0_0, &direction_playerassistcarol_2684_0_0, &direction_playerassistcarol_2684_0_0, &direction_playerassistcarol_2684_0_0, &direction_playerassistcarol_2684_0_0, NULL, &direction_playerassistcarol_2684_0_16, &direction_playerassistcarol_2684_0_16, &direction_playerassistcarol_2684_0_16, &direction_playerassistcarol_2684_0_16, &direction_playerassistcarol_2684_0_16, &direction_playerassistcarol_2684_0_16, &direction_playerassistcarol_2684_0_16, &direction_playerassistcarol_2684_0_16, &direction_playerassistcarol_2684_0_16, &direction_playerassistcarol_2684_0_16, &direction_playerassistcarol_2684_0_16, &direction_playerassistcarol_2684_0_16, &direction_playerassistcarol_2684_0_16, &direction_playerassistcarol_2684_0_16, &direction_playerassistcarol_2684_0_16, NULL, &direction_playerassistcarol_2684_0_0, &direction_playerassistcarol_2684_0_0, &direction_playerassistcarol_2684_0_0, &direction_playerassistcarol_2684_0_0, &direction_playerassistcarol_2684_0_0, &direction_playerassistcarol_2684_0_0, &direction_playerassistcarol_2684_0_0};
static Image* images_playerassistcarol_2684_1_0[12];
static Direction direction_playerassistcarol_2684_1_0 = {0, 50, 50, 0, -1, images_playerassistcarol_2684_1_0, 12};
static Image* images_playerassistcarol_2684_1_16[12];
static Direction direction_playerassistcarol_2684_1_16 = {16, 50, 50, 0, -1, images_playerassistcarol_2684_1_16, 12};
static Animation anim_playerassistcarol_2684_1 = {&direction_playerassistcarol_2684_1_0, &direction_playerassistcarol_2684_1_0, &direction_playerassistcarol_2684_1_0, &direction_playerassistcarol_2684_1_0, &direction_playerassistcarol_2684_1_0, &direction_playerassistcarol_2684_1_0, &direction_playerassistcarol_2684_1_0, &direction_playerassistcarol_2684_1_0, NULL, &direction_playerassistcarol_2684_1_16, &direction_playerassistcarol_2684_1_16, &direction_playerassistcarol_2684_1_16, &direction_playerassistcarol_2684_1_16, &direction_playerassistcarol_2684_1_16, &direction_playerassistcarol_2684_1_16, &direction_playerassistcarol_2684_1_16, &direction_playerassistcarol_2684_1_16, &direction_playerassistcarol_2684_1_16, &direction_playerassistcarol_2684_1_16, &direction_playerassistcarol_2684_1_16, &direction_playerassistcarol_2684_1_16, &direction_playerassistcarol_2684_1_16, &direction_playerassistcarol_2684_1_16, &direction_playerassistcarol_2684_1_16, NULL, &direction_playerassistcarol_2684_1_0, &direction_playerassistcarol_2684_1_0, &direction_playerassistcarol_2684_1_0, &direction_playerassistcarol_2684_1_0, &direction_playerassistcarol_2684_1_0, &direction_playerassistcarol_2684_1_0, &direction_playerassistcarol_2684_1_0};
static Image* images_playerassistcarol_2684_2_0[8];
static Direction direction_playerassistcarol_2684_2_0 = {0, 10, 10, 0, -1, images_playerassistcarol_2684_2_0, 8};
static Image* images_playerassistcarol_2684_2_16[8];
static Direction direction_playerassistcarol_2684_2_16 = {16, 10, 10, 0, -1, images_playerassistcarol_2684_2_16, 8};
static Animation anim_playerassistcarol_2684_2 = {&direction_playerassistcarol_2684_2_0, &direction_playerassistcarol_2684_2_0, &direction_playerassistcarol_2684_2_0, &direction_playerassistcarol_2684_2_0, &direction_playerassistcarol_2684_2_0, &direction_playerassistcarol_2684_2_0, &direction_playerassistcarol_2684_2_0, &direction_playerassistcarol_2684_2_0, NULL, &direction_playerassistcarol_2684_2_16, &direction_playerassistcarol_2684_2_16, &direction_playerassistcarol_2684_2_16, &direction_playerassistcarol_2684_2_16, &direction_playerassistcarol_2684_2_16, &direction_playerassistcarol_2684_2_16, &direction_playerassistcarol_2684_2_16, &direction_playerassistcarol_2684_2_16, &direction_playerassistcarol_2684_2_16, &direction_playerassistcarol_2684_2_16, &direction_playerassistcarol_2684_2_16, &direction_playerassistcarol_2684_2_16, &direction_playerassistcarol_2684_2_16, &direction_playerassistcarol_2684_2_16, &direction_playerassistcarol_2684_2_16, NULL, &direction_playerassistcarol_2684_2_0, &direction_playerassistcarol_2684_2_0, &direction_playerassistcarol_2684_2_0, &direction_playerassistcarol_2684_2_0, &direction_playerassistcarol_2684_2_0, &direction_playerassistcarol_2684_2_0, &direction_playerassistcarol_2684_2_0};
static Image* images_playerassistcarol_2684_8_0[9];
static Direction direction_playerassistcarol_2684_8_0 = {0, 50, 50, 8, 3, images_playerassistcarol_2684_8_0, 9};
static Image* images_playerassistcarol_2684_8_16[9];
static Direction direction_playerassistcarol_2684_8_16 = {16, 50, 50, 8, 3, images_playerassistcarol_2684_8_16, 9};
static Animation anim_playerassistcarol_2684_8 = {&direction_playerassistcarol_2684_8_0, &direction_playerassistcarol_2684_8_0, &direction_playerassistcarol_2684_8_0, &direction_playerassistcarol_2684_8_0, &direction_playerassistcarol_2684_8_0, &direction_playerassistcarol_2684_8_0, &direction_playerassistcarol_2684_8_0, &direction_playerassistcarol_2684_8_0, NULL, &direction_playerassistcarol_2684_8_16, &direction_playerassistcarol_2684_8_16, &direction_playerassistcarol_2684_8_16, &direction_playerassistcarol_2684_8_16, &direction_playerassistcarol_2684_8_16, &direction_playerassistcarol_2684_8_16, &direction_playerassistcarol_2684_8_16, &direction_playerassistcarol_2684_8_16, &direction_playerassistcarol_2684_8_16, &direction_playerassistcarol_2684_8_16, &direction_playerassistcarol_2684_8_16, &direction_playerassistcarol_2684_8_16, &direction_playerassistcarol_2684_8_16, &direction_playerassistcarol_2684_8_16, &direction_playerassistcarol_2684_8_16, NULL, &direction_playerassistcarol_2684_8_0, &direction_playerassistcarol_2684_8_0, &direction_playerassistcarol_2684_8_0, &direction_playerassistcarol_2684_8_0, &direction_playerassistcarol_2684_8_0, &direction_playerassistcarol_2684_8_0, &direction_playerassistcarol_2684_8_0};
static Image* images_playerassistcarol_2684_10_0[7];
static Direction direction_playerassistcarol_2684_10_0 = {0, 18, 18, 1, -1, images_playerassistcarol_2684_10_0, 7};
static Image* images_playerassistcarol_2684_10_16[7];
static Direction direction_playerassistcarol_2684_10_16 = {16, 18, 18, 1, -1, images_playerassistcarol_2684_10_16, 7};
static Animation anim_playerassistcarol_2684_10 = {&direction_playerassistcarol_2684_10_0, &direction_playerassistcarol_2684_10_0, &direction_playerassistcarol_2684_10_0, &direction_playerassistcarol_2684_10_0, &direction_playerassistcarol_2684_10_0, &direction_playerassistcarol_2684_10_0, &direction_playerassistcarol_2684_10_0, &direction_playerassistcarol_2684_10_0, NULL, &direction_playerassistcarol_2684_10_16, &direction_playerassistcarol_2684_10_16, &direction_playerassistcarol_2684_10_16, &direction_playerassistcarol_2684_10_16, &direction_playerassistcarol_2684_10_16, &direction_playerassistcarol_2684_10_16, &direction_playerassistcarol_2684_10_16, &direction_playerassistcarol_2684_10_16, &direction_playerassistcarol_2684_10_16, &direction_playerassistcarol_2684_10_16, &direction_playerassistcarol_2684_10_16, &direction_playerassistcarol_2684_10_16, &direction_playerassistcarol_2684_10_16, &direction_playerassistcarol_2684_10_16, &direction_playerassistcarol_2684_10_16, NULL, &direction_playerassistcarol_2684_10_0, &direction_playerassistcarol_2684_10_0, &direction_playerassistcarol_2684_10_0, &direction_playerassistcarol_2684_10_0, &direction_playerassistcarol_2684_10_0, &direction_playerassistcarol_2684_10_0, &direction_playerassistcarol_2684_10_0};
static Image* images_playerassistcarol_2684_13_0[4];
static Direction direction_playerassistcarol_2684_13_0 = {0, 25, 25, 3, -1, images_playerassistcarol_2684_13_0, 4};
static Image* images_playerassistcarol_2684_13_16[4];
static Direction direction_playerassistcarol_2684_13_16 = {16, 25, 25, 3, -1, images_playerassistcarol_2684_13_16, 4};
static Animation anim_playerassistcarol_2684_13 = {&direction_playerassistcarol_2684_13_0, &direction_playerassistcarol_2684_13_0, &direction_playerassistcarol_2684_13_0, &direction_playerassistcarol_2684_13_0, &direction_playerassistcarol_2684_13_0, &direction_playerassistcarol_2684_13_0, &direction_playerassistcarol_2684_13_0, &direction_playerassistcarol_2684_13_0, NULL, &direction_playerassistcarol_2684_13_16, &direction_playerassistcarol_2684_13_16, &direction_playerassistcarol_2684_13_16, &direction_playerassistcarol_2684_13_16, &direction_playerassistcarol_2684_13_16, &direction_playerassistcarol_2684_13_16, &direction_playerassistcarol_2684_13_16, &direction_playerassistcarol_2684_13_16, &direction_playerassistcarol_2684_13_16, &direction_playerassistcarol_2684_13_16, &direction_playerassistcarol_2684_13_16, &direction_playerassistcarol_2684_13_16, &direction_playerassistcarol_2684_13_16, &direction_playerassistcarol_2684_13_16, &direction_playerassistcarol_2684_13_16, NULL, &direction_playerassistcarol_2684_13_0, &direction_playerassistcarol_2684_13_0, &direction_playerassistcarol_2684_13_0, &direction_playerassistcarol_2684_13_0, &direction_playerassistcarol_2684_13_0, &direction_playerassistcarol_2684_13_0, &direction_playerassistcarol_2684_13_0};
static Image* images_playerassistcarol_2684_16_0[2];
static Direction direction_playerassistcarol_2684_16_0 = {0, 14, 14, 0, -1, images_playerassistcarol_2684_16_0, 2};
static Image* images_playerassistcarol_2684_16_16[2];
static Direction direction_playerassistcarol_2684_16_16 = {16, 14, 14, 0, -1, images_playerassistcarol_2684_16_16, 2};
static Animation anim_playerassistcarol_2684_16 = {&direction_playerassistcarol_2684_16_0, &direction_playerassistcarol_2684_16_0, &direction_playerassistcarol_2684_16_0, &direction_playerassistcarol_2684_16_0, &direction_playerassistcarol_2684_16_0, &direction_playerassistcarol_2684_16_0, &direction_playerassistcarol_2684_16_0, &direction_playerassistcarol_2684_16_0, NULL, &direction_playerassistcarol_2684_16_16, &direction_playerassistcarol_2684_16_16, &direction_playerassistcarol_2684_16_16, &direction_playerassistcarol_2684_16_16, &direction_playerassistcarol_2684_16_16, &direction_playerassistcarol_2684_16_16, &direction_playerassistcarol_2684_16_16, &direction_playerassistcarol_2684_16_16, &direction_playerassistcarol_2684_16_16, &direction_playerassistcarol_2684_16_16, &direction_playerassistcarol_2684_16_16, &direction_playerassistcarol_2684_16_16, &direction_playerassistcarol_2684_16_16, &direction_playerassistcarol_2684_16_16, &direction_playerassistcarol_2684_16_16, NULL, &direction_playerassistcarol_2684_16_0, &direction_playerassistcarol_2684_16_0, &direction_playerassistcarol_2684_16_0, &direction_playerassistcarol_2684_16_0, &direction_playerassistcarol_2684_16_0, &direction_playerassistcarol_2684_16_0, &direction_playerassistcarol_2684_16_0};
static Image* images_playerassistcarol_2684_21_0[9];
static Direction direction_playerassistcarol_2684_21_0 = {0, 50, 50, 1, -1, images_playerassistcarol_2684_21_0, 9};
static Image* images_playerassistcarol_2684_21_1[9];
static Direction direction_playerassistcarol_2684_21_1 = {1, 50, 50, 1, -1, images_playerassistcarol_2684_21_1, 9};
static Image* images_playerassistcarol_2684_21_16[9];
static Direction direction_playerassistcarol_2684_21_16 = {16, 50, 50, 1, -1, images_playerassistcarol_2684_21_16, 9};
static Image* images_playerassistcarol_2684_21_17[9];
static Direction direction_playerassistcarol_2684_21_17 = {17, 50, 50, 1, -1, images_playerassistcarol_2684_21_17, 9};
static Animation anim_playerassistcarol_2684_21 = {&direction_playerassistcarol_2684_21_0, &direction_playerassistcarol_2684_21_1, &direction_playerassistcarol_2684_21_1, &direction_playerassistcarol_2684_21_1, &direction_playerassistcarol_2684_21_1, &direction_playerassistcarol_2684_21_1, &direction_playerassistcarol_2684_21_1, &direction_playerassistcarol_2684_21_1, &direction_playerassistcarol_2684_21_1, &direction_playerassistcarol_2684_21_16, &direction_playerassistcarol_2684_21_16, &direction_playerassistcarol_2684_21_16, &direction_playerassistcarol_2684_21_16, &direction_playerassistcarol_2684_21_16, &direction_playerassistcarol_2684_21_16, &direction_playerassistcarol_2684_21_16, &direction_playerassistcarol_2684_21_16, &direction_playerassistcarol_2684_21_17, &direction_playerassistcarol_2684_21_17, &direction_playerassistcarol_2684_21_17, &direction_playerassistcarol_2684_21_17, &direction_playerassistcarol_2684_21_17, &direction_playerassistcarol_2684_21_17, &direction_playerassistcarol_2684_21_17, &direction_playerassistcarol_2684_21_17, &direction_playerassistcarol_2684_21_0, &direction_playerassistcarol_2684_21_0, &direction_playerassistcarol_2684_21_0, &direction_playerassistcarol_2684_21_0, &direction_playerassistcarol_2684_21_0, &direction_playerassistcarol_2684_21_0, &direction_playerassistcarol_2684_21_0};
static Image* images_playerassistcarol_2684_24_0[9];
static Direction direction_playerassistcarol_2684_24_0 = {0, 20, 20, 8, -1, images_playerassistcarol_2684_24_0, 9};
static Image* images_playerassistcarol_2684_24_16[9];
static Direction direction_playerassistcarol_2684_24_16 = {16, 20, 20, 8, -1, images_playerassistcarol_2684_24_16, 9};
static Animation anim_playerassistcarol_2684_24 = {&direction_playerassistcarol_2684_24_0, &direction_playerassistcarol_2684_24_0, &direction_playerassistcarol_2684_24_0, &direction_playerassistcarol_2684_24_0, &direction_playerassistcarol_2684_24_0, &direction_playerassistcarol_2684_24_0, &direction_playerassistcarol_2684_24_0, &direction_playerassistcarol_2684_24_0, NULL, &direction_playerassistcarol_2684_24_16, &direction_playerassistcarol_2684_24_16, &direction_playerassistcarol_2684_24_16, &direction_playerassistcarol_2684_24_16, &direction_playerassistcarol_2684_24_16, &direction_playerassistcarol_2684_24_16, &direction_playerassistcarol_2684_24_16, &direction_playerassistcarol_2684_24_16, &direction_playerassistcarol_2684_24_16, &direction_playerassistcarol_2684_24_16, &direction_playerassistcarol_2684_24_16, &direction_playerassistcarol_2684_24_16, &direction_playerassistcarol_2684_24_16, &direction_playerassistcarol_2684_24_16, &direction_playerassistcarol_2684_24_16, NULL, &direction_playerassistcarol_2684_24_0, &direction_playerassistcarol_2684_24_0, &direction_playerassistcarol_2684_24_0, &direction_playerassistcarol_2684_24_0, &direction_playerassistcarol_2684_24_0, &direction_playerassistcarol_2684_24_0, &direction_playerassistcarol_2684_24_0};
static Image* images_playerassistcarol_2684_25_0[6];
static Direction direction_playerassistcarol_2684_25_0 = {0, 35, 35, 5, -1, images_playerassistcarol_2684_25_0, 6};
static Image* images_playerassistcarol_2684_25_16[6];
static Direction direction_playerassistcarol_2684_25_16 = {16, 35, 35, 5, -1, images_playerassistcarol_2684_25_16, 6};
static Animation anim_playerassistcarol_2684_25 = {&direction_playerassistcarol_2684_25_0, &direction_playerassistcarol_2684_25_0, &direction_playerassistcarol_2684_25_0, &direction_playerassistcarol_2684_25_0, &direction_playerassistcarol_2684_25_0, &direction_playerassistcarol_2684_25_0, &direction_playerassistcarol_2684_25_0, &direction_playerassistcarol_2684_25_0, NULL, &direction_playerassistcarol_2684_25_16, &direction_playerassistcarol_2684_25_16, &direction_playerassistcarol_2684_25_16, &direction_playerassistcarol_2684_25_16, &direction_playerassistcarol_2684_25_16, &direction_playerassistcarol_2684_25_16, &direction_playerassistcarol_2684_25_16, &direction_playerassistcarol_2684_25_16, &direction_playerassistcarol_2684_25_16, &direction_playerassistcarol_2684_25_16, &direction_playerassistcarol_2684_25_16, &direction_playerassistcarol_2684_25_16, &direction_playerassistcarol_2684_25_16, &direction_playerassistcarol_2684_25_16, &direction_playerassistcarol_2684_25_16, NULL, &direction_playerassistcarol_2684_25_0, &direction_playerassistcarol_2684_25_0, &direction_playerassistcarol_2684_25_0, &direction_playerassistcarol_2684_25_0, &direction_playerassistcarol_2684_25_0, &direction_playerassistcarol_2684_25_0, &direction_playerassistcarol_2684_25_0};
static Image* images_playerassistcarol_2684_26_0[6];
static Direction direction_playerassistcarol_2684_26_0 = {0, 35, 35, 5, -1, images_playerassistcarol_2684_26_0, 6};
static Image* images_playerassistcarol_2684_26_16[6];
static Direction direction_playerassistcarol_2684_26_16 = {16, 35, 35, 5, -1, images_playerassistcarol_2684_26_16, 6};
static Animation anim_playerassistcarol_2684_26 = {&direction_playerassistcarol_2684_26_0, &direction_playerassistcarol_2684_26_0, &direction_playerassistcarol_2684_26_0, &direction_playerassistcarol_2684_26_0, &direction_playerassistcarol_2684_26_0, &direction_playerassistcarol_2684_26_0, &direction_playerassistcarol_2684_26_0, &direction_playerassistcarol_2684_26_0, NULL, &direction_playerassistcarol_2684_26_16, &direction_playerassistcarol_2684_26_16, &direction_playerassistcarol_2684_26_16, &direction_playerassistcarol_2684_26_16, &direction_playerassistcarol_2684_26_16, &direction_playerassistcarol_2684_26_16, &direction_playerassistcarol_2684_26_16, &direction_playerassistcarol_2684_26_16, &direction_playerassistcarol_2684_26_16, &direction_playerassistcarol_2684_26_16, &direction_playerassistcarol_2684_26_16, &direction_playerassistcarol_2684_26_16, &direction_playerassistcarol_2684_26_16, &direction_playerassistcarol_2684_26_16, &direction_playerassistcarol_2684_26_16, NULL, &direction_playerassistcarol_2684_26_0, &direction_playerassistcarol_2684_26_0, &direction_playerassistcarol_2684_26_0, &direction_playerassistcarol_2684_26_0, &direction_playerassistcarol_2684_26_0, &direction_playerassistcarol_2684_26_0, &direction_playerassistcarol_2684_26_0};
static Image* images_playerassistcarol_2684_27_0[9];
static Direction direction_playerassistcarol_2684_27_0 = {0, 50, 50, 8, 3, images_playerassistcarol_2684_27_0, 9};
static Image* images_playerassistcarol_2684_27_16[9];
static Direction direction_playerassistcarol_2684_27_16 = {16, 50, 50, 8, 3, images_playerassistcarol_2684_27_16, 9};
static Animation anim_playerassistcarol_2684_27 = {&direction_playerassistcarol_2684_27_0, &direction_playerassistcarol_2684_27_0, &direction_playerassistcarol_2684_27_0, &direction_playerassistcarol_2684_27_0, &direction_playerassistcarol_2684_27_0, &direction_playerassistcarol_2684_27_0, &direction_playerassistcarol_2684_27_0, &direction_playerassistcarol_2684_27_0, NULL, &direction_playerassistcarol_2684_27_16, &direction_playerassistcarol_2684_27_16, &direction_playerassistcarol_2684_27_16, &direction_playerassistcarol_2684_27_16, &direction_playerassistcarol_2684_27_16, &direction_playerassistcarol_2684_27_16, &direction_playerassistcarol_2684_27_16, &direction_playerassistcarol_2684_27_16, &direction_playerassistcarol_2684_27_16, &direction_playerassistcarol_2684_27_16, &direction_playerassistcarol_2684_27_16, &direction_playerassistcarol_2684_27_16, &direction_playerassistcarol_2684_27_16, &direction_playerassistcarol_2684_27_16, &direction_playerassistcarol_2684_27_16, NULL, &direction_playerassistcarol_2684_27_0, &direction_playerassistcarol_2684_27_0, &direction_playerassistcarol_2684_27_0, &direction_playerassistcarol_2684_27_0, &direction_playerassistcarol_2684_27_0, &direction_playerassistcarol_2684_27_0, &direction_playerassistcarol_2684_27_0};
static Image* images_playerassistcarol_2684_28_0[3];
static Direction direction_playerassistcarol_2684_28_0 = {0, 25, 25, 2, -1, images_playerassistcarol_2684_28_0, 3};
static Image* images_playerassistcarol_2684_28_16[3];
static Direction direction_playerassistcarol_2684_28_16 = {16, 25, 25, 2, -1, images_playerassistcarol_2684_28_16, 3};
static Animation anim_playerassistcarol_2684_28 = {&direction_playerassistcarol_2684_28_0, &direction_playerassistcarol_2684_28_0, &direction_playerassistcarol_2684_28_0, &direction_playerassistcarol_2684_28_0, &direction_playerassistcarol_2684_28_0, &direction_playerassistcarol_2684_28_0, &direction_playerassistcarol_2684_28_0, &direction_playerassistcarol_2684_28_0, NULL, &direction_playerassistcarol_2684_28_16, &direction_playerassistcarol_2684_28_16, &direction_playerassistcarol_2684_28_16, &direction_playerassistcarol_2684_28_16, &direction_playerassistcarol_2684_28_16, &direction_playerassistcarol_2684_28_16, &direction_playerassistcarol_2684_28_16, &direction_playerassistcarol_2684_28_16, &direction_playerassistcarol_2684_28_16, &direction_playerassistcarol_2684_28_16, &direction_playerassistcarol_2684_28_16, &direction_playerassistcarol_2684_28_16, &direction_playerassistcarol_2684_28_16, &direction_playerassistcarol_2684_28_16, &direction_playerassistcarol_2684_28_16, NULL, &direction_playerassistcarol_2684_28_0, &direction_playerassistcarol_2684_28_0, &direction_playerassistcarol_2684_28_0, &direction_playerassistcarol_2684_28_0, &direction_playerassistcarol_2684_28_0, &direction_playerassistcarol_2684_28_0, &direction_playerassistcarol_2684_28_0};
static Image* images_playerassistcarol_2684_29_0[6];
static Direction direction_playerassistcarol_2684_29_0 = {0, 35, 35, 5, -1, images_playerassistcarol_2684_29_0, 6};
static Image* images_playerassistcarol_2684_29_16[6];
static Direction direction_playerassistcarol_2684_29_16 = {16, 35, 35, 5, -1, images_playerassistcarol_2684_29_16, 6};
static Animation anim_playerassistcarol_2684_29 = {&direction_playerassistcarol_2684_29_0, &direction_playerassistcarol_2684_29_0, &direction_playerassistcarol_2684_29_0, &direction_playerassistcarol_2684_29_0, &direction_playerassistcarol_2684_29_0, &direction_playerassistcarol_2684_29_0, &direction_playerassistcarol_2684_29_0, &direction_playerassistcarol_2684_29_0, NULL, &direction_playerassistcarol_2684_29_16, &direction_playerassistcarol_2684_29_16, &direction_playerassistcarol_2684_29_16, &direction_playerassistcarol_2684_29_16, &direction_playerassistcarol_2684_29_16, &direction_playerassistcarol_2684_29_16, &direction_playerassistcarol_2684_29_16, &direction_playerassistcarol_2684_29_16, &direction_playerassistcarol_2684_29_16, &direction_playerassistcarol_2684_29_16, &direction_playerassistcarol_2684_29_16, &direction_playerassistcarol_2684_29_16, &direction_playerassistcarol_2684_29_16, &direction_playerassistcarol_2684_29_16, &direction_playerassistcarol_2684_29_16, NULL, &direction_playerassistcarol_2684_29_0, &direction_playerassistcarol_2684_29_0, &direction_playerassistcarol_2684_29_0, &direction_playerassistcarol_2684_29_0, &direction_playerassistcarol_2684_29_0, &direction_playerassistcarol_2684_29_0, &direction_playerassistcarol_2684_29_0};
static Image* images_playerassistcarol_2684_37_0[15];
static Direction direction_playerassistcarol_2684_37_0 = {0, 18, 18, 14, -1, images_playerassistcarol_2684_37_0, 15};
static Image* images_playerassistcarol_2684_37_1[8];
static Direction direction_playerassistcarol_2684_37_1 = {1, 18, 18, 7, -1, images_playerassistcarol_2684_37_1, 8};
static Image* images_playerassistcarol_2684_37_16[15];
static Direction direction_playerassistcarol_2684_37_16 = {16, 18, 18, 14, -1, images_playerassistcarol_2684_37_16, 15};
static Image* images_playerassistcarol_2684_37_17[8];
static Direction direction_playerassistcarol_2684_37_17 = {17, 18, 18, 7, -1, images_playerassistcarol_2684_37_17, 8};
static Animation anim_playerassistcarol_2684_37 = {&direction_playerassistcarol_2684_37_0, &direction_playerassistcarol_2684_37_1, &direction_playerassistcarol_2684_37_1, &direction_playerassistcarol_2684_37_1, &direction_playerassistcarol_2684_37_1, &direction_playerassistcarol_2684_37_1, &direction_playerassistcarol_2684_37_1, &direction_playerassistcarol_2684_37_1, &direction_playerassistcarol_2684_37_1, &direction_playerassistcarol_2684_37_16, &direction_playerassistcarol_2684_37_16, &direction_playerassistcarol_2684_37_16, &direction_playerassistcarol_2684_37_16, &direction_playerassistcarol_2684_37_16, &direction_playerassistcarol_2684_37_16, &direction_playerassistcarol_2684_37_16, &direction_playerassistcarol_2684_37_16, &direction_playerassistcarol_2684_37_17, &direction_playerassistcarol_2684_37_17, &direction_playerassistcarol_2684_37_17, &direction_playerassistcarol_2684_37_17, &direction_playerassistcarol_2684_37_17, &direction_playerassistcarol_2684_37_17, &direction_playerassistcarol_2684_37_17, &direction_playerassistcarol_2684_37_17, &direction_playerassistcarol_2684_37_0, &direction_playerassistcarol_2684_37_0, &direction_playerassistcarol_2684_37_0, &direction_playerassistcarol_2684_37_0, &direction_playerassistcarol_2684_37_0, &direction_playerassistcarol_2684_37_0, &direction_playerassistcarol_2684_37_0};
static Image* images_playerassistcarol_2684_38_0[7];
static Direction direction_playerassistcarol_2684_38_0 = {0, 15, 15, 6, -1, images_playerassistcarol_2684_38_0, 7};
static Image* images_playerassistcarol_2684_38_16[7];
static Direction direction_playerassistcarol_2684_38_16 = {16, 15, 15, 6, -1, images_playerassistcarol_2684_38_16, 7};
static Animation anim_playerassistcarol_2684_38 = {&direction_playerassistcarol_2684_38_0, &direction_playerassistcarol_2684_38_0, &direction_playerassistcarol_2684_38_0, &direction_playerassistcarol_2684_38_0, &direction_playerassistcarol_2684_38_0, &direction_playerassistcarol_2684_38_0, &direction_playerassistcarol_2684_38_0, &direction_playerassistcarol_2684_38_0, NULL, &direction_playerassistcarol_2684_38_16, &direction_playerassistcarol_2684_38_16, &direction_playerassistcarol_2684_38_16, &direction_playerassistcarol_2684_38_16, &direction_playerassistcarol_2684_38_16, &direction_playerassistcarol_2684_38_16, &direction_playerassistcarol_2684_38_16, &direction_playerassistcarol_2684_38_16, &direction_playerassistcarol_2684_38_16, &direction_playerassistcarol_2684_38_16, &direction_playerassistcarol_2684_38_16, &direction_playerassistcarol_2684_38_16, &direction_playerassistcarol_2684_38_16, &direction_playerassistcarol_2684_38_16, &direction_playerassistcarol_2684_38_16, NULL, &direction_playerassistcarol_2684_38_0, &direction_playerassistcarol_2684_38_0, &direction_playerassistcarol_2684_38_0, &direction_playerassistcarol_2684_38_0, &direction_playerassistcarol_2684_38_0, &direction_playerassistcarol_2684_38_0, &direction_playerassistcarol_2684_38_0};
static Image* images_playerassistcarol_2684_41_0[1];
static Direction direction_playerassistcarol_2684_41_0 = {0, 50, 50, 0, 1, images_playerassistcarol_2684_41_0, 1};
static Animation anim_playerassistcarol_2684_41 = {&direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, NULL, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0, &direction_playerassistcarol_2684_41_0};
static Animation * anim_array_playerassistcarol_2684[42] = {&anim_playerassistcarol_2684_0, &anim_playerassistcarol_2684_1, &anim_playerassistcarol_2684_2, NULL, NULL, NULL, NULL, NULL, &anim_playerassistcarol_2684_8, NULL, &anim_playerassistcarol_2684_10, NULL, NULL, &anim_playerassistcarol_2684_13, NULL, NULL, &anim_playerassistcarol_2684_16, NULL, NULL, NULL, NULL, &anim_playerassistcarol_2684_21, NULL, NULL, &anim_playerassistcarol_2684_24, &anim_playerassistcarol_2684_25, &anim_playerassistcarol_2684_26, &anim_playerassistcarol_2684_27, &anim_playerassistcarol_2684_28, &anim_playerassistcarol_2684_29, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerassistcarol_2684_37, &anim_playerassistcarol_2684_38, NULL, NULL, &anim_playerassistcarol_2684_41};
static Animations anim_playerassistcarol_2684 = {42, &anim_array_playerassistcarol_2684[0]};
static bool anim_playerassistcarol_2684_initialized;
class PlayerAssistCarol_2684 : public Active
{
public:
    PlayerAssistCarol_2684(int x, int y) : Active(x, y, PlayerAssistCarol_2684_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Player_Assist_Carol", 19);
#endif
        this->animations = &anim_playerassistcarol_2684;
        if (!anim_playerassistcarol_2684_initialized) {
            anim_playerassistcarol_2684_initialized = true;
            images_playerassistcarol_2684_0_0[0] = get_internal_image(9634);
            images_playerassistcarol_2684_0_0[1] = get_internal_image(9636);
            images_playerassistcarol_2684_0_0[2] = get_internal_image(9637);
            images_playerassistcarol_2684_0_0[3] = get_internal_image(10134);
            images_playerassistcarol_2684_0_0[4] = get_internal_image(9635);
            images_playerassistcarol_2684_0_0[5] = get_internal_image(9639);
            images_playerassistcarol_2684_0_0[6] = get_internal_image(9640);
            images_playerassistcarol_2684_0_0[7] = get_internal_image(9636);
            images_playerassistcarol_2684_0_0[8] = get_internal_image(9644);
            images_playerassistcarol_2684_0_0[9] = get_internal_image(10133);
            images_playerassistcarol_2684_0_0[10] = get_internal_image(9643);
            images_playerassistcarol_2684_0_0[11] = get_internal_image(9642);
            images_playerassistcarol_2684_0_16[0] = get_internal_image(9645);
            images_playerassistcarol_2684_0_16[1] = get_internal_image(9646);
            images_playerassistcarol_2684_0_16[2] = get_internal_image(9647);
            images_playerassistcarol_2684_0_16[3] = get_internal_image(10135);
            images_playerassistcarol_2684_0_16[4] = get_internal_image(9649);
            images_playerassistcarol_2684_0_16[5] = get_internal_image(9650);
            images_playerassistcarol_2684_0_16[6] = get_internal_image(9651);
            images_playerassistcarol_2684_0_16[7] = get_internal_image(9646);
            images_playerassistcarol_2684_0_16[8] = get_internal_image(9652);
            images_playerassistcarol_2684_0_16[9] = get_internal_image(10136);
            images_playerassistcarol_2684_0_16[10] = get_internal_image(9654);
            images_playerassistcarol_2684_0_16[11] = get_internal_image(9655);
            images_playerassistcarol_2684_1_0[0] = get_internal_image(9731);
            images_playerassistcarol_2684_1_0[1] = get_internal_image(9736);
            images_playerassistcarol_2684_1_0[2] = get_internal_image(9732);
            images_playerassistcarol_2684_1_0[3] = get_internal_image(9733);
            images_playerassistcarol_2684_1_0[4] = get_internal_image(9734);
            images_playerassistcarol_2684_1_0[5] = get_internal_image(9735);
            images_playerassistcarol_2684_1_0[6] = get_internal_image(9741);
            images_playerassistcarol_2684_1_0[7] = get_internal_image(9737);
            images_playerassistcarol_2684_1_0[8] = get_internal_image(9738);
            images_playerassistcarol_2684_1_0[9] = get_internal_image(9739);
            images_playerassistcarol_2684_1_0[10] = get_internal_image(9740);
            images_playerassistcarol_2684_1_0[11] = get_internal_image(9742);
            images_playerassistcarol_2684_1_16[0] = get_internal_image(9730);
            images_playerassistcarol_2684_1_16[1] = get_internal_image(9743);
            images_playerassistcarol_2684_1_16[2] = get_internal_image(9744);
            images_playerassistcarol_2684_1_16[3] = get_internal_image(9745);
            images_playerassistcarol_2684_1_16[4] = get_internal_image(9746);
            images_playerassistcarol_2684_1_16[5] = get_internal_image(9747);
            images_playerassistcarol_2684_1_16[6] = get_internal_image(9748);
            images_playerassistcarol_2684_1_16[7] = get_internal_image(9749);
            images_playerassistcarol_2684_1_16[8] = get_internal_image(9750);
            images_playerassistcarol_2684_1_16[9] = get_internal_image(9751);
            images_playerassistcarol_2684_1_16[10] = get_internal_image(9752);
            images_playerassistcarol_2684_1_16[11] = get_internal_image(9753);
            images_playerassistcarol_2684_2_0[0] = get_internal_image(9755);
            images_playerassistcarol_2684_2_0[1] = get_internal_image(9756);
            images_playerassistcarol_2684_2_0[2] = get_internal_image(9757);
            images_playerassistcarol_2684_2_0[3] = get_internal_image(9758);
            images_playerassistcarol_2684_2_0[4] = get_internal_image(9759);
            images_playerassistcarol_2684_2_0[5] = get_internal_image(9754);
            images_playerassistcarol_2684_2_0[6] = get_internal_image(9760);
            images_playerassistcarol_2684_2_0[7] = get_internal_image(9762);
            images_playerassistcarol_2684_2_16[0] = get_internal_image(9761);
            images_playerassistcarol_2684_2_16[1] = get_internal_image(9763);
            images_playerassistcarol_2684_2_16[2] = get_internal_image(9764);
            images_playerassistcarol_2684_2_16[3] = get_internal_image(9765);
            images_playerassistcarol_2684_2_16[4] = get_internal_image(9766);
            images_playerassistcarol_2684_2_16[5] = get_internal_image(9767);
            images_playerassistcarol_2684_2_16[6] = get_internal_image(9768);
            images_playerassistcarol_2684_2_16[7] = get_internal_image(9769);
            images_playerassistcarol_2684_8_0[0] = get_internal_image(4285);
            images_playerassistcarol_2684_8_0[1] = get_internal_image(9927);
            images_playerassistcarol_2684_8_0[2] = get_internal_image(4287);
            images_playerassistcarol_2684_8_0[3] = get_internal_image(9928);
            images_playerassistcarol_2684_8_0[4] = get_internal_image(4288);
            images_playerassistcarol_2684_8_0[5] = get_internal_image(9928);
            images_playerassistcarol_2684_8_0[6] = get_internal_image(4286);
            images_playerassistcarol_2684_8_0[7] = get_internal_image(9928);
            images_playerassistcarol_2684_8_0[8] = get_internal_image(9927);
            images_playerassistcarol_2684_8_16[0] = get_internal_image(4289);
            images_playerassistcarol_2684_8_16[1] = get_internal_image(9929);
            images_playerassistcarol_2684_8_16[2] = get_internal_image(4290);
            images_playerassistcarol_2684_8_16[3] = get_internal_image(9930);
            images_playerassistcarol_2684_8_16[4] = get_internal_image(4291);
            images_playerassistcarol_2684_8_16[5] = get_internal_image(9930);
            images_playerassistcarol_2684_8_16[6] = get_internal_image(4292);
            images_playerassistcarol_2684_8_16[7] = get_internal_image(9930);
            images_playerassistcarol_2684_8_16[8] = get_internal_image(9929);
            images_playerassistcarol_2684_10_0[0] = get_internal_image(9795);
            images_playerassistcarol_2684_10_0[1] = get_internal_image(9808);
            images_playerassistcarol_2684_10_0[2] = get_internal_image(9803);
            images_playerassistcarol_2684_10_0[3] = get_internal_image(9804);
            images_playerassistcarol_2684_10_0[4] = get_internal_image(9805);
            images_playerassistcarol_2684_10_0[5] = get_internal_image(9806);
            images_playerassistcarol_2684_10_0[6] = get_internal_image(9807);
            images_playerassistcarol_2684_10_16[0] = get_internal_image(9809);
            images_playerassistcarol_2684_10_16[1] = get_internal_image(9810);
            images_playerassistcarol_2684_10_16[2] = get_internal_image(9811);
            images_playerassistcarol_2684_10_16[3] = get_internal_image(9812);
            images_playerassistcarol_2684_10_16[4] = get_internal_image(9813);
            images_playerassistcarol_2684_10_16[5] = get_internal_image(9814);
            images_playerassistcarol_2684_10_16[6] = get_internal_image(9815);
            images_playerassistcarol_2684_13_0[0] = get_internal_image(2935);
            images_playerassistcarol_2684_13_0[1] = get_internal_image(2937);
            images_playerassistcarol_2684_13_0[2] = get_internal_image(2938);
            images_playerassistcarol_2684_13_0[3] = get_internal_image(2938);
            images_playerassistcarol_2684_13_16[0] = get_internal_image(2936);
            images_playerassistcarol_2684_13_16[1] = get_internal_image(2941);
            images_playerassistcarol_2684_13_16[2] = get_internal_image(2942);
            images_playerassistcarol_2684_13_16[3] = get_internal_image(2942);
            images_playerassistcarol_2684_16_0[0] = get_internal_image(9849);
            images_playerassistcarol_2684_16_0[1] = get_internal_image(9850);
            images_playerassistcarol_2684_16_16[0] = get_internal_image(9848);
            images_playerassistcarol_2684_16_16[1] = get_internal_image(9851);
            images_playerassistcarol_2684_21_0[0] = get_internal_image(9866);
            images_playerassistcarol_2684_21_0[1] = get_internal_image(9871);
            images_playerassistcarol_2684_21_0[2] = get_internal_image(9868);
            images_playerassistcarol_2684_21_0[3] = get_internal_image(9869);
            images_playerassistcarol_2684_21_0[4] = get_internal_image(9870);
            images_playerassistcarol_2684_21_0[5] = get_internal_image(9873);
            images_playerassistcarol_2684_21_0[6] = get_internal_image(9872);
            images_playerassistcarol_2684_21_0[7] = get_internal_image(9865);
            images_playerassistcarol_2684_21_0[8] = get_internal_image(9874);
            images_playerassistcarol_2684_21_1[0] = get_internal_image(9876);
            images_playerassistcarol_2684_21_1[1] = get_internal_image(9867);
            images_playerassistcarol_2684_21_1[2] = get_internal_image(9877);
            images_playerassistcarol_2684_21_1[3] = get_internal_image(9875);
            images_playerassistcarol_2684_21_1[4] = get_internal_image(9882);
            images_playerassistcarol_2684_21_1[5] = get_internal_image(9880);
            images_playerassistcarol_2684_21_1[6] = get_internal_image(9879);
            images_playerassistcarol_2684_21_1[7] = get_internal_image(9881);
            images_playerassistcarol_2684_21_1[8] = get_internal_image(9883);
            images_playerassistcarol_2684_21_16[0] = get_internal_image(9878);
            images_playerassistcarol_2684_21_16[1] = get_internal_image(9884);
            images_playerassistcarol_2684_21_16[2] = get_internal_image(9885);
            images_playerassistcarol_2684_21_16[3] = get_internal_image(9886);
            images_playerassistcarol_2684_21_16[4] = get_internal_image(9887);
            images_playerassistcarol_2684_21_16[5] = get_internal_image(9888);
            images_playerassistcarol_2684_21_16[6] = get_internal_image(9889);
            images_playerassistcarol_2684_21_16[7] = get_internal_image(9890);
            images_playerassistcarol_2684_21_16[8] = get_internal_image(9891);
            images_playerassistcarol_2684_21_17[0] = get_internal_image(9892);
            images_playerassistcarol_2684_21_17[1] = get_internal_image(9893);
            images_playerassistcarol_2684_21_17[2] = get_internal_image(9894);
            images_playerassistcarol_2684_21_17[3] = get_internal_image(9895);
            images_playerassistcarol_2684_21_17[4] = get_internal_image(9896);
            images_playerassistcarol_2684_21_17[5] = get_internal_image(9897);
            images_playerassistcarol_2684_21_17[6] = get_internal_image(9898);
            images_playerassistcarol_2684_21_17[7] = get_internal_image(9899);
            images_playerassistcarol_2684_21_17[8] = get_internal_image(9900);
            images_playerassistcarol_2684_24_0[0] = get_internal_image(9902);
            images_playerassistcarol_2684_24_0[1] = get_internal_image(9902);
            images_playerassistcarol_2684_24_0[2] = get_internal_image(9902);
            images_playerassistcarol_2684_24_0[3] = get_internal_image(9902);
            images_playerassistcarol_2684_24_0[4] = get_internal_image(9902);
            images_playerassistcarol_2684_24_0[5] = get_internal_image(9904);
            images_playerassistcarol_2684_24_0[6] = get_internal_image(9903);
            images_playerassistcarol_2684_24_0[7] = get_internal_image(9901);
            images_playerassistcarol_2684_24_0[8] = get_internal_image(9906);
            images_playerassistcarol_2684_24_16[0] = get_internal_image(9905);
            images_playerassistcarol_2684_24_16[1] = get_internal_image(9905);
            images_playerassistcarol_2684_24_16[2] = get_internal_image(9905);
            images_playerassistcarol_2684_24_16[3] = get_internal_image(9905);
            images_playerassistcarol_2684_24_16[4] = get_internal_image(9905);
            images_playerassistcarol_2684_24_16[5] = get_internal_image(9907);
            images_playerassistcarol_2684_24_16[6] = get_internal_image(9908);
            images_playerassistcarol_2684_24_16[7] = get_internal_image(9909);
            images_playerassistcarol_2684_24_16[8] = get_internal_image(9910);
            images_playerassistcarol_2684_25_0[0] = get_internal_image(9912);
            images_playerassistcarol_2684_25_0[1] = get_internal_image(9912);
            images_playerassistcarol_2684_25_0[2] = get_internal_image(9913);
            images_playerassistcarol_2684_25_0[3] = get_internal_image(9915);
            images_playerassistcarol_2684_25_0[4] = get_internal_image(9914);
            images_playerassistcarol_2684_25_0[5] = get_internal_image(9914);
            images_playerassistcarol_2684_25_16[0] = get_internal_image(9911);
            images_playerassistcarol_2684_25_16[1] = get_internal_image(9911);
            images_playerassistcarol_2684_25_16[2] = get_internal_image(9916);
            images_playerassistcarol_2684_25_16[3] = get_internal_image(9917);
            images_playerassistcarol_2684_25_16[4] = get_internal_image(9918);
            images_playerassistcarol_2684_25_16[5] = get_internal_image(9918);
            images_playerassistcarol_2684_26_0[0] = get_internal_image(9920);
            images_playerassistcarol_2684_26_0[1] = get_internal_image(9920);
            images_playerassistcarol_2684_26_0[2] = get_internal_image(9919);
            images_playerassistcarol_2684_26_0[3] = get_internal_image(9923);
            images_playerassistcarol_2684_26_0[4] = get_internal_image(9922);
            images_playerassistcarol_2684_26_0[5] = get_internal_image(9922);
            images_playerassistcarol_2684_26_16[0] = get_internal_image(9921);
            images_playerassistcarol_2684_26_16[1] = get_internal_image(9921);
            images_playerassistcarol_2684_26_16[2] = get_internal_image(9924);
            images_playerassistcarol_2684_26_16[3] = get_internal_image(9925);
            images_playerassistcarol_2684_26_16[4] = get_internal_image(9926);
            images_playerassistcarol_2684_26_16[5] = get_internal_image(9926);
            images_playerassistcarol_2684_27_0[0] = get_internal_image(9927);
            images_playerassistcarol_2684_27_0[1] = get_internal_image(9927);
            images_playerassistcarol_2684_27_0[2] = get_internal_image(9927);
            images_playerassistcarol_2684_27_0[3] = get_internal_image(9928);
            images_playerassistcarol_2684_27_0[4] = get_internal_image(9928);
            images_playerassistcarol_2684_27_0[5] = get_internal_image(9928);
            images_playerassistcarol_2684_27_0[6] = get_internal_image(9928);
            images_playerassistcarol_2684_27_0[7] = get_internal_image(9928);
            images_playerassistcarol_2684_27_0[8] = get_internal_image(9927);
            images_playerassistcarol_2684_27_16[0] = get_internal_image(9929);
            images_playerassistcarol_2684_27_16[1] = get_internal_image(9929);
            images_playerassistcarol_2684_27_16[2] = get_internal_image(9929);
            images_playerassistcarol_2684_27_16[3] = get_internal_image(9930);
            images_playerassistcarol_2684_27_16[4] = get_internal_image(9930);
            images_playerassistcarol_2684_27_16[5] = get_internal_image(9930);
            images_playerassistcarol_2684_27_16[6] = get_internal_image(9930);
            images_playerassistcarol_2684_27_16[7] = get_internal_image(9930);
            images_playerassistcarol_2684_27_16[8] = get_internal_image(9929);
            images_playerassistcarol_2684_28_0[0] = get_internal_image(9932);
            images_playerassistcarol_2684_28_0[1] = get_internal_image(9933);
            images_playerassistcarol_2684_28_0[2] = get_internal_image(9934);
            images_playerassistcarol_2684_28_16[0] = get_internal_image(9931);
            images_playerassistcarol_2684_28_16[1] = get_internal_image(9935);
            images_playerassistcarol_2684_28_16[2] = get_internal_image(9936);
            images_playerassistcarol_2684_29_0[0] = get_internal_image(9938);
            images_playerassistcarol_2684_29_0[1] = get_internal_image(9938);
            images_playerassistcarol_2684_29_0[2] = get_internal_image(9940);
            images_playerassistcarol_2684_29_0[3] = get_internal_image(9939);
            images_playerassistcarol_2684_29_0[4] = get_internal_image(9941);
            images_playerassistcarol_2684_29_0[5] = get_internal_image(9941);
            images_playerassistcarol_2684_29_16[0] = get_internal_image(9937);
            images_playerassistcarol_2684_29_16[1] = get_internal_image(9937);
            images_playerassistcarol_2684_29_16[2] = get_internal_image(9942);
            images_playerassistcarol_2684_29_16[3] = get_internal_image(9943);
            images_playerassistcarol_2684_29_16[4] = get_internal_image(9944);
            images_playerassistcarol_2684_29_16[5] = get_internal_image(9944);
            images_playerassistcarol_2684_37_0[0] = get_internal_image(1324);
            images_playerassistcarol_2684_37_0[1] = get_internal_image(1938);
            images_playerassistcarol_2684_37_0[2] = get_internal_image(1940);
            images_playerassistcarol_2684_37_0[3] = get_internal_image(2396);
            images_playerassistcarol_2684_37_0[4] = get_internal_image(2622);
            images_playerassistcarol_2684_37_0[5] = get_internal_image(2605);
            images_playerassistcarol_2684_37_0[6] = get_internal_image(1940);
            images_playerassistcarol_2684_37_0[7] = get_internal_image(2396);
            images_playerassistcarol_2684_37_0[8] = get_internal_image(2622);
            images_playerassistcarol_2684_37_0[9] = get_internal_image(2605);
            images_playerassistcarol_2684_37_0[10] = get_internal_image(2813);
            images_playerassistcarol_2684_37_0[11] = get_internal_image(2824);
            images_playerassistcarol_2684_37_0[12] = get_internal_image(2822);
            images_playerassistcarol_2684_37_0[13] = get_internal_image(2826);
            images_playerassistcarol_2684_37_0[14] = get_internal_image(2827);
            images_playerassistcarol_2684_37_1[0] = get_internal_image(9664);
            images_playerassistcarol_2684_37_1[1] = get_internal_image(11741);
            images_playerassistcarol_2684_37_1[2] = get_internal_image(11740);
            images_playerassistcarol_2684_37_1[3] = get_internal_image(11746);
            images_playerassistcarol_2684_37_1[4] = get_internal_image(11745);
            images_playerassistcarol_2684_37_1[5] = get_internal_image(11747);
            images_playerassistcarol_2684_37_1[6] = get_internal_image(11743);
            images_playerassistcarol_2684_37_1[7] = get_internal_image(11744);
            images_playerassistcarol_2684_37_16[0] = get_internal_image(1939);
            images_playerassistcarol_2684_37_16[1] = get_internal_image(2829);
            images_playerassistcarol_2684_37_16[2] = get_internal_image(2831);
            images_playerassistcarol_2684_37_16[3] = get_internal_image(2832);
            images_playerassistcarol_2684_37_16[4] = get_internal_image(2833);
            images_playerassistcarol_2684_37_16[5] = get_internal_image(2898);
            images_playerassistcarol_2684_37_16[6] = get_internal_image(2831);
            images_playerassistcarol_2684_37_16[7] = get_internal_image(2832);
            images_playerassistcarol_2684_37_16[8] = get_internal_image(2833);
            images_playerassistcarol_2684_37_16[9] = get_internal_image(2898);
            images_playerassistcarol_2684_37_16[10] = get_internal_image(2914);
            images_playerassistcarol_2684_37_16[11] = get_internal_image(2925);
            images_playerassistcarol_2684_37_16[12] = get_internal_image(2928);
            images_playerassistcarol_2684_37_16[13] = get_internal_image(2929);
            images_playerassistcarol_2684_37_16[14] = get_internal_image(2930);
            images_playerassistcarol_2684_37_17[0] = get_internal_image(9658);
            images_playerassistcarol_2684_37_17[1] = get_internal_image(11742);
            images_playerassistcarol_2684_37_17[2] = get_internal_image(11748);
            images_playerassistcarol_2684_37_17[3] = get_internal_image(11749);
            images_playerassistcarol_2684_37_17[4] = get_internal_image(11750);
            images_playerassistcarol_2684_37_17[5] = get_internal_image(11751);
            images_playerassistcarol_2684_37_17[6] = get_internal_image(11752);
            images_playerassistcarol_2684_37_17[7] = get_internal_image(11753);
            images_playerassistcarol_2684_38_0[0] = get_internal_image(9979);
            images_playerassistcarol_2684_38_0[1] = get_internal_image(9978);
            images_playerassistcarol_2684_38_0[2] = get_internal_image(9981);
            images_playerassistcarol_2684_38_0[3] = get_internal_image(9982);
            images_playerassistcarol_2684_38_0[4] = get_internal_image(9983);
            images_playerassistcarol_2684_38_0[5] = get_internal_image(9984);
            images_playerassistcarol_2684_38_0[6] = get_internal_image(9985);
            images_playerassistcarol_2684_38_16[0] = get_internal_image(9980);
            images_playerassistcarol_2684_38_16[1] = get_internal_image(9986);
            images_playerassistcarol_2684_38_16[2] = get_internal_image(9987);
            images_playerassistcarol_2684_38_16[3] = get_internal_image(9988);
            images_playerassistcarol_2684_38_16[4] = get_internal_image(9989);
            images_playerassistcarol_2684_38_16[5] = get_internal_image(9990);
            images_playerassistcarol_2684_38_16[6] = get_internal_image(9991);
            images_playerassistcarol_2684_41_0[0] = get_internal_image(9664);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playerassistcarol_2684(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistCarol_2684(x, y);
}
static Image* images_playerassistmillaradar_2685_0_0[1];
static Direction direction_playerassistmillaradar_2685_0_0 = {0, 50, 50, 0, 1, images_playerassistmillaradar_2685_0_0, 1};
static Animation anim_playerassistmillaradar_2685_0 = {&direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, NULL, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0, &direction_playerassistmillaradar_2685_0_0};
static Animation * anim_array_playerassistmillaradar_2685[1] = {&anim_playerassistmillaradar_2685_0};
static Animations anim_playerassistmillaradar_2685 = {1, &anim_array_playerassistmillaradar_2685[0]};
static bool anim_playerassistmillaradar_2685_initialized;
class PlayerAssistMillaRadar_2685 : public Active
{
public:
    PlayerAssistMillaRadar_2685(int x, int y) : Active(x, y, PlayerAssistMillaRadar_2685_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_MillaRadar", 24);
#endif
        set_visible(false);
        this->animations = &anim_playerassistmillaradar_2685;
        if (!anim_playerassistmillaradar_2685_initialized) {
            anim_playerassistmillaradar_2685_initialized = true;
            images_playerassistmillaradar_2685_0_0[0] = get_internal_image(5959);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playerassistmillaradar_2685(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistMillaRadar_2685(x, y);
}
static Image* images_playerassistfinisher_2686_0_0[4];
static Direction direction_playerassistfinisher_2686_0_0 = {0, 90, 90, 0, -1, images_playerassistfinisher_2686_0_0, 4};
static Image* images_playerassistfinisher_2686_0_1[9];
static Direction direction_playerassistfinisher_2686_0_1 = {1, 50, 50, 1, -1, images_playerassistfinisher_2686_0_1, 9};
static Animation anim_playerassistfinisher_2686_0 = {&direction_playerassistfinisher_2686_0_0, &direction_playerassistfinisher_2686_0_1, &direction_playerassistfinisher_2686_0_1, &direction_playerassistfinisher_2686_0_1, &direction_playerassistfinisher_2686_0_1, &direction_playerassistfinisher_2686_0_1, &direction_playerassistfinisher_2686_0_1, &direction_playerassistfinisher_2686_0_1, &direction_playerassistfinisher_2686_0_1, &direction_playerassistfinisher_2686_0_1, &direction_playerassistfinisher_2686_0_1, &direction_playerassistfinisher_2686_0_1, &direction_playerassistfinisher_2686_0_1, &direction_playerassistfinisher_2686_0_1, &direction_playerassistfinisher_2686_0_1, &direction_playerassistfinisher_2686_0_1, &direction_playerassistfinisher_2686_0_1, &direction_playerassistfinisher_2686_0_0, &direction_playerassistfinisher_2686_0_0, &direction_playerassistfinisher_2686_0_0, &direction_playerassistfinisher_2686_0_0, &direction_playerassistfinisher_2686_0_0, &direction_playerassistfinisher_2686_0_0, &direction_playerassistfinisher_2686_0_0, &direction_playerassistfinisher_2686_0_0, &direction_playerassistfinisher_2686_0_0, &direction_playerassistfinisher_2686_0_0, &direction_playerassistfinisher_2686_0_0, &direction_playerassistfinisher_2686_0_0, &direction_playerassistfinisher_2686_0_0, &direction_playerassistfinisher_2686_0_0, &direction_playerassistfinisher_2686_0_0};
static Animation * anim_array_playerassistfinisher_2686[1] = {&anim_playerassistfinisher_2686_0};
static Animations anim_playerassistfinisher_2686 = {1, &anim_array_playerassistfinisher_2686[0]};
static bool anim_playerassistfinisher_2686_initialized;
class PlayerAssistFinisher_2686 : public Active
{
public:
    PlayerAssistFinisher_2686(int x, int y) : Active(x, y, PlayerAssistFinisher_2686_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_Finisher", 22);
#endif
        this->animations = &anim_playerassistfinisher_2686;
        if (!anim_playerassistfinisher_2686_initialized) {
            anim_playerassistfinisher_2686_initialized = true;
            images_playerassistfinisher_2686_0_0[0] = get_internal_image(5910);
            images_playerassistfinisher_2686_0_0[1] = get_internal_image(5871);
            images_playerassistfinisher_2686_0_0[2] = get_internal_image(5907);
            images_playerassistfinisher_2686_0_0[3] = get_internal_image(5908);
            images_playerassistfinisher_2686_0_1[0] = get_internal_image(1151);
            images_playerassistfinisher_2686_0_1[1] = get_internal_image(1195);
            images_playerassistfinisher_2686_0_1[2] = get_internal_image(1217);
            images_playerassistfinisher_2686_0_1[3] = get_internal_image(1219);
            images_playerassistfinisher_2686_0_1[4] = get_internal_image(1218);
            images_playerassistfinisher_2686_0_1[5] = get_internal_image(1220);
            images_playerassistfinisher_2686_0_1[6] = get_internal_image(441);
            images_playerassistfinisher_2686_0_1[7] = get_internal_image(1221);
            images_playerassistfinisher_2686_0_1[8] = get_internal_image(1222);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playerassistfinisher_2686(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistFinisher_2686(x, y);
}
class DialogData_2687 : public Text
{
public:
    DialogData_2687(int x, int y) : Text(x, y, DialogData_2687_type)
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
        add_line(std::string("03 24 mi_16_01 What do we do\?", 29));
        add_line(std::string("03 24 mi_16_02 Lilac\?", 21));
        add_line(std::string("01 66 li_26_02 I don't know!", 28));
        add_line(std::string("01 39 li_26_03 I don't know...", 30));
        create_alterables();
    }
};
FrameObject * create_dialogdata_2687(int x, int y)
{
    return new (Text::pool.create()) DialogData_2687(x, y);
}
class LevelParallaxPiece0_2688 : public SystemBox
{
public:
    LevelParallaxPiece0_2688(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_2688_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 256;
        image = get_internal_image(6789);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_2688(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_2688(x, y);
}
class LevelParallaxPiece1_2689 : public SystemBox
{
public:
    LevelParallaxPiece1_2689(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_2689_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 160;
        image = get_internal_image(4693);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_2689(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_2689(x, y);
}
class LevelParallaxPiece2_2690 : public SystemBox
{
public:
    LevelParallaxPiece2_2690(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_2690_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 96;
        image = get_internal_image(6122);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_2690(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_2690(x, y);
}
class LevelParallaxPiece5_2691 : public SystemBox
{
public:
    LevelParallaxPiece5_2691(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_2691_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 160;
        image = get_internal_image(6365);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_2691(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_2691(x, y);
}
class LevelParallaxPiece6_2692 : public SystemBox
{
public:
    LevelParallaxPiece6_2692(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_2692_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 416;
        image = get_internal_image(9249);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_2692(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_2692(x, y);
}
static Image* images_enemyhomingbullet_2693_0_0[2];
static Direction direction_enemyhomingbullet_2693_0_0 = {0, 16, 16, 0, -1, images_enemyhomingbullet_2693_0_0, 2};
static Animation anim_enemyhomingbullet_2693_0 = {&direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, NULL, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0, &direction_enemyhomingbullet_2693_0_0};
static Animation * anim_array_enemyhomingbullet_2693[1] = {&anim_enemyhomingbullet_2693_0};
static Animations anim_enemyhomingbullet_2693 = {1, &anim_array_enemyhomingbullet_2693[0]};
static bool anim_enemyhomingbullet_2693_initialized;
class EnemyHomingBullet_2693 : public Active
{
public:
    EnemyHomingBullet_2693(int x, int y) : Active(x, y, EnemyHomingBullet_2693_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_HomingBullet", 18);
#endif
        this->animations = &anim_enemyhomingbullet_2693;
        if (!anim_enemyhomingbullet_2693_initialized) {
            anim_enemyhomingbullet_2693_initialized = true;
            images_enemyhomingbullet_2693_0_0[0] = get_internal_image(5659);
            images_enemyhomingbullet_2693_0_0[1] = get_internal_image(11279);
        }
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
    }
};
FrameObject * create_enemyhomingbullet_2693(int x, int y)
{
    return new (Active::pool.create()) EnemyHomingBullet_2693(x, y);
}
static Image* images_enemypushupdebris_2694_0_0[5];
static Direction direction_enemypushupdebris_2694_0_0 = {0, 50, 50, 0, 1, images_enemypushupdebris_2694_0_0, 5};
static Animation anim_enemypushupdebris_2694_0 = {&direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, NULL, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0, &direction_enemypushupdebris_2694_0_0};
static Animation * anim_array_enemypushupdebris_2694[1] = {&anim_enemypushupdebris_2694_0};
static Animations anim_enemypushupdebris_2694 = {1, &anim_array_enemypushupdebris_2694[0]};
static bool anim_enemypushupdebris_2694_initialized;
class EnemyPushupDebris_2694 : public Active
{
public:
    EnemyPushupDebris_2694(int x, int y) : Active(x, y, EnemyPushupDebris_2694_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_PushupDebris", 18);
#endif
        this->animations = &anim_enemypushupdebris_2694;
        if (!anim_enemypushupdebris_2694_initialized) {
            anim_enemypushupdebris_2694_initialized = true;
            images_enemypushupdebris_2694_0_0[0] = get_internal_image(8586);
            images_enemypushupdebris_2694_0_0[1] = get_internal_image(10848);
            images_enemypushupdebris_2694_0_0[2] = get_internal_image(6753);
            images_enemypushupdebris_2694_0_0[3] = get_internal_image(11160);
            images_enemypushupdebris_2694_0_0[4] = get_internal_image(6753);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(pick_random(13, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14));
        set_direction(pick_random(13, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14));
        movement = new PinballMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movement)->set_max_speed(50);
        ((PinballMovement*)movement)->set_deceleration(0);
        ((PinballMovement*)movement)->set_gravity(50);
        ((PinballMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_enemypushupdebris_2694(int x, int y)
{
    return new (Active::pool.create()) EnemyPushupDebris_2694(x, y);
}
static Image* images_enemypushuplaser_2695_0_0[1];
static Direction direction_enemypushuplaser_2695_0_0 = {0, 50, 50, 0, 1, images_enemypushuplaser_2695_0_0, 1};
static Animation anim_enemypushuplaser_2695_0 = {&direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, NULL, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0, &direction_enemypushuplaser_2695_0_0};
static Animation * anim_array_enemypushuplaser_2695[1] = {&anim_enemypushuplaser_2695_0};
static Animations anim_enemypushuplaser_2695 = {1, &anim_array_enemypushuplaser_2695[0]};
static bool anim_enemypushuplaser_2695_initialized;
class EnemyPushupLaser_2695 : public Active
{
public:
    EnemyPushupLaser_2695(int x, int y) : Active(x, y, EnemyPushupLaser_2695_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_PushupLaser", 17);
#endif
        this->animations = &anim_enemypushuplaser_2695;
        if (!anim_enemypushuplaser_2695_initialized) {
            anim_enemypushuplaser_2695_initialized = true;
            images_enemypushuplaser_2695_0_0[0] = get_internal_image(5214);
        }
        active_flags |= AUTO_ROTATE;
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(pick_random(2, 8, 24));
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
FrameObject * create_enemypushuplaser_2695(int x, int y)
{
    return new (Active::pool.create()) EnemyPushupLaser_2695(x, y);
}
static Image* images_enemypushuplaser2_2696_0_0[1];
static Direction direction_enemypushuplaser2_2696_0_0 = {0, 50, 50, 0, 1, images_enemypushuplaser2_2696_0_0, 1};
static Animation anim_enemypushuplaser2_2696_0 = {&direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, NULL, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0, &direction_enemypushuplaser2_2696_0_0};
static Animation * anim_array_enemypushuplaser2_2696[1] = {&anim_enemypushuplaser2_2696_0};
static Animations anim_enemypushuplaser2_2696 = {1, &anim_array_enemypushuplaser2_2696[0]};
static bool anim_enemypushuplaser2_2696_initialized;
class EnemyPushupLaser2_2696 : public Active
{
public:
    EnemyPushupLaser2_2696(int x, int y) : Active(x, y, EnemyPushupLaser2_2696_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_PushupLaser 2", 19);
#endif
        set_visible(false);
        this->animations = &anim_enemypushuplaser2_2696;
        if (!anim_enemypushuplaser2_2696_initialized) {
            anim_enemypushuplaser2_2696_initialized = true;
            images_enemypushuplaser2_2696_0_0[0] = get_internal_image(4878);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(pick_random(2, 0, 16));
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(40);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 0;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_enemypushuplaser2_2696(int x, int y)
{
    return new (Active::pool.create()) EnemyPushupLaser2_2696(x, y);
}
static Image* images_enemypushuplaser3_2697_4_0[6];
static Direction direction_enemypushuplaser3_2697_4_0 = {0, 50, 50, 0, 1, images_enemypushuplaser3_2697_4_0, 6};
static Animation anim_enemypushuplaser3_2697_4 = {&direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, NULL, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0, &direction_enemypushuplaser3_2697_4_0};
static Animation * anim_array_enemypushuplaser3_2697[5] = {NULL, NULL, NULL, NULL, &anim_enemypushuplaser3_2697_4};
static Animations anim_enemypushuplaser3_2697 = {5, &anim_array_enemypushuplaser3_2697[0]};
static bool anim_enemypushuplaser3_2697_initialized;
class EnemyPushupLaser3_2697 : public Active
{
public:
    EnemyPushupLaser3_2697(int x, int y) : Active(x, y, EnemyPushupLaser3_2697_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_PushupLaser 3", 19);
#endif
        this->animations = &anim_enemypushuplaser3_2697;
        if (!anim_enemypushuplaser3_2697_initialized) {
            anim_enemypushuplaser3_2697_initialized = true;
            images_enemypushuplaser3_2697_4_0[0] = get_internal_image(4879);
            images_enemypushuplaser3_2697_4_0[1] = get_internal_image(6563);
            images_enemypushuplaser3_2697_4_0[2] = get_internal_image(11216);
            images_enemypushuplaser3_2697_4_0[3] = get_internal_image(11218);
            images_enemypushuplaser3_2697_4_0[4] = get_internal_image(11219);
            images_enemypushuplaser3_2697_4_0[5] = get_internal_image(11224);
        }
        active_flags |= AUTO_ROTATE;
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemypushuplaser3_2697(int x, int y)
{
    return new (Active::pool.create()) EnemyPushupLaser3_2697(x, y);
}
class TBWall3_2698 : public Backdrop
{
public:
    TBWall3_2698(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_3
        manager.frame->back_instances[BACK_ID_TB_WALL_3].push_back(this);
#endif
        image = get_internal_image(10854);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwall3_2698(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall3_2698(x, y);
}
class TBWall4_2699 : public Backdrop
{
public:
    TBWall4_2699(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_4
        manager.frame->back_instances[BACK_ID_TB_WALL_4].push_back(this);
#endif
        image = get_internal_image(571);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwall4_2699(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall4_2699(x, y);
}
class TBWall1_2700 : public Backdrop
{
public:
    TBWall1_2700(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_1
        manager.frame->back_instances[BACK_ID_TB_WALL_1].push_back(this);
#endif
        image = get_internal_image(10881);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwall1_2700(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall1_2700(x, y);
}
class TBTunnelBottom1_2701 : public Backdrop
{
public:
    TBTunnelBottom1_2701(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelBottom1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELBOTTOM1
        manager.frame->back_instances[BACK_ID_TB_TUNNELBOTTOM1].push_back(this);
#endif
        image = get_internal_image(10989);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunnelbottom1_2701(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelBottom1_2701(x, y);
}
class TBTunnelTop1_2702 : public Backdrop
{
public:
    TBTunnelTop1_2702(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelTop1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELTOP1
        manager.frame->back_instances[BACK_ID_TB_TUNNELTOP1].push_back(this);
#endif
        image = get_internal_image(10985);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunneltop1_2702(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelTop1_2702(x, y);
}
class TBTunnelWall_2703 : public Backdrop
{
public:
    TBTunnelWall_2703(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelWall", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELWALL
        manager.frame->back_instances[BACK_ID_TB_TUNNELWALL].push_back(this);
#endif
        image = get_internal_image(10982);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunnelwall_2703(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelWall_2703(x, y);
}
class TBTunnelTop6_2704 : public Backdrop
{
public:
    TBTunnelTop6_2704(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelTop6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELTOP6
        manager.frame->back_instances[BACK_ID_TB_TUNNELTOP6].push_back(this);
#endif
        image = get_internal_image(11274);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunneltop6_2704(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelTop6_2704(x, y);
}
class TBWall2_2705 : public Backdrop
{
public:
    TBWall2_2705(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_2
        manager.frame->back_instances[BACK_ID_TB_WALL_2].push_back(this);
#endif
        image = get_internal_image(10900);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwall2_2705(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall2_2705(x, y);
}
class TBWallEdge1_2706 : public Backdrop
{
public:
    TBWallEdge1_2706(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WallEdge 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALLEDGE_1
        manager.frame->back_instances[BACK_ID_TB_WALLEDGE_1].push_back(this);
#endif
        image = get_internal_image(11004);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwalledge1_2706(int x, int y)
{
    return new (Backdrop::pool.create()) TBWallEdge1_2706(x, y);
}
class TBWallLight_2707 : public Backdrop
{
public:
    TBWallLight_2707(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WallLight", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALLLIGHT
        manager.frame->back_instances[BACK_ID_TB_WALLLIGHT].push_back(this);
#endif
        image = get_internal_image(11002);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwalllight_2707(int x, int y)
{
    return new (Backdrop::pool.create()) TBWallLight_2707(x, y);
}
class TBTunnelTop4_2708 : public Backdrop
{
public:
    TBTunnelTop4_2708(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelTop4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELTOP4
        manager.frame->back_instances[BACK_ID_TB_TUNNELTOP4].push_back(this);
#endif
        image = get_internal_image(7610);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunneltop4_2708(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelTop4_2708(x, y);
}
class TBTunnelBottom4_2709 : public Backdrop
{
public:
    TBTunnelBottom4_2709(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelBottom4", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELBOTTOM4
        manager.frame->back_instances[BACK_ID_TB_TUNNELBOTTOM4].push_back(this);
#endif
        image = get_internal_image(7608);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunnelbottom4_2709(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelBottom4_2709(x, y);
}
class TBTunnelTop3_2710 : public Backdrop
{
public:
    TBTunnelTop3_2710(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelTop3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELTOP3
        manager.frame->back_instances[BACK_ID_TB_TUNNELTOP3].push_back(this);
#endif
        image = get_internal_image(11276);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunneltop3_2710(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelTop3_2710(x, y);
}
class TBTunnelBottom3_2711 : public Backdrop
{
public:
    TBTunnelBottom3_2711(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelBottom3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELBOTTOM3
        manager.frame->back_instances[BACK_ID_TB_TUNNELBOTTOM3].push_back(this);
#endif
        image = get_internal_image(11275);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunnelbottom3_2711(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelBottom3_2711(x, y);
}
class TBTunnelTop2_2712 : public Backdrop
{
public:
    TBTunnelTop2_2712(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelTop2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELTOP2
        manager.frame->back_instances[BACK_ID_TB_TUNNELTOP2].push_back(this);
#endif
        image = get_internal_image(10984);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunneltop2_2712(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelTop2_2712(x, y);
}
class TBTunnelBottom2_2713 : public Backdrop
{
public:
    TBTunnelBottom2_2713(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelBottom2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELBOTTOM2
        manager.frame->back_instances[BACK_ID_TB_TUNNELBOTTOM2].push_back(this);
#endif
        image = get_internal_image(6876);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunnelbottom2_2713(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelBottom2_2713(x, y);
}
class TBTunnelTop5_2714 : public Backdrop
{
public:
    TBTunnelTop5_2714(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelTop5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELTOP5
        manager.frame->back_instances[BACK_ID_TB_TUNNELTOP5].push_back(this);
#endif
        image = get_internal_image(6124);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunneltop5_2714(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelTop5_2714(x, y);
}
class TBTunnelBottom5_2715 : public Backdrop
{
public:
    TBTunnelBottom5_2715(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelBottom5", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELBOTTOM5
        manager.frame->back_instances[BACK_ID_TB_TUNNELBOTTOM5].push_back(this);
#endif
        image = get_internal_image(6868);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunnelbottom5_2715(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelBottom5_2715(x, y);
}
class TBTunnelBottom6_2716 : public Backdrop
{
public:
    TBTunnelBottom6_2716(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelBottom6", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELBOTTOM6
        manager.frame->back_instances[BACK_ID_TB_TUNNELBOTTOM6].push_back(this);
#endif
        image = get_internal_image(11273);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunnelbottom6_2716(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelBottom6_2716(x, y);
}
class TBTunnelTop7_2717 : public Backdrop
{
public:
    TBTunnelTop7_2717(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelTop7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELTOP7
        manager.frame->back_instances[BACK_ID_TB_TUNNELTOP7].push_back(this);
#endif
        image = get_internal_image(8869);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunneltop7_2717(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelTop7_2717(x, y);
}
class TBTunnelBottom7_2718 : public Backdrop
{
public:
    TBTunnelBottom7_2718(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelBottom7", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELBOTTOM7
        manager.frame->back_instances[BACK_ID_TB_TUNNELBOTTOM7].push_back(this);
#endif
        image = get_internal_image(10690);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunnelbottom7_2718(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelBottom7_2718(x, y);
}
class TBWallEdge2_2719 : public Backdrop
{
public:
    TBWallEdge2_2719(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WallEdge 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALLEDGE_2
        manager.frame->back_instances[BACK_ID_TB_WALLEDGE_2].push_back(this);
#endif
        image = get_internal_image(11003);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwalledge2_2719(int x, int y)
{
    return new (Backdrop::pool.create()) TBWallEdge2_2719(x, y);
}
class TBWallLight3_2720 : public Backdrop
{
public:
    TBWallLight3_2720(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WallLight 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALLLIGHT_3
        manager.frame->back_instances[BACK_ID_TB_WALLLIGHT_3].push_back(this);
#endif
        image = get_internal_image(11023);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwalllight3_2720(int x, int y)
{
    return new (Backdrop::pool.create()) TBWallLight3_2720(x, y);
}
class TBWall5_2721 : public Backdrop
{
public:
    TBWall5_2721(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_5
        manager.frame->back_instances[BACK_ID_TB_WALL_5].push_back(this);
#endif
        image = get_internal_image(6439);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwall5_2721(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall5_2721(x, y);
}
class TBLiftBack_2722 : public Backdrop
{
public:
    TBLiftBack_2722(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_LiftBack", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_LIFTBACK
        manager.frame->back_instances[BACK_ID_TB_LIFTBACK].push_back(this);
#endif
        image = get_internal_image(10981);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbliftback_2722(int x, int y)
{
    return new (Backdrop::pool.create()) TBLiftBack_2722(x, y);
}
class TBWallShadow_2723 : public Backdrop
{
public:
    TBWallShadow_2723(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WallShadow", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALLSHADOW
        manager.frame->back_instances[BACK_ID_TB_WALLSHADOW].push_back(this);
#endif
        image = get_internal_image(10939);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwallshadow_2723(int x, int y)
{
    return new (Backdrop::pool.create()) TBWallShadow_2723(x, y);
}
class TBWallEdge4_2724 : public Backdrop
{
public:
    TBWallEdge4_2724(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WallEdge 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALLEDGE_4
        manager.frame->back_instances[BACK_ID_TB_WALLEDGE_4].push_back(this);
#endif
        image = get_internal_image(6584);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwalledge4_2724(int x, int y)
{
    return new (Backdrop::pool.create()) TBWallEdge4_2724(x, y);
}
class TBWallEdge3_2725 : public Backdrop
{
public:
    TBWallEdge3_2725(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WallEdge 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALLEDGE_3
        manager.frame->back_instances[BACK_ID_TB_WALLEDGE_3].push_back(this);
#endif
        image = get_internal_image(6421);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwalledge3_2725(int x, int y)
{
    return new (Backdrop::pool.create()) TBWallEdge3_2725(x, y);
}
class Backdrop36_2726 : public Backdrop
{
public:
    Backdrop36_2726(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 36", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_36
        manager.frame->back_instances[BACK_ID_BACKDROP_36].push_back(this);
#endif
        image = get_internal_image(10980);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop36_2726(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop36_2726(x, y);
}
class TBSyntaxPanel1_2727 : public Backdrop
{
public:
    TBSyntaxPanel1_2727(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SyntaxPanel 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_SYNTAXPANEL_1
        manager.frame->back_instances[BACK_ID_TB_SYNTAXPANEL_1].push_back(this);
#endif
        image = get_internal_image(6941);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbsyntaxpanel1_2727(int x, int y)
{
    return new (Backdrop::pool.create()) TBSyntaxPanel1_2727(x, y);
}
