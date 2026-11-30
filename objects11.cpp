#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_bossgeyseroverlap2_1122_0_0[1];
static Direction direction_bossgeyseroverlap2_1122_0_0 = {0, 50, 50, 0, 1, images_bossgeyseroverlap2_1122_0_0, 1};
static Animation anim_bossgeyseroverlap2_1122_0 = {&direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, NULL, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0, &direction_bossgeyseroverlap2_1122_0_0};
static Animation * anim_array_bossgeyseroverlap2_1122[1] = {&anim_bossgeyseroverlap2_1122_0};
static Animations anim_bossgeyseroverlap2_1122 = {1, &anim_array_bossgeyseroverlap2_1122[0]};
static bool anim_bossgeyseroverlap2_1122_initialized;
class BossGeyserOverlap2_1122 : public Active
{
public:
    BossGeyserOverlap2_1122(int x, int y) : Active(x, y, BossGeyserOverlap2_1122_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GeyserOverlap 2", 20);
#endif
        this->animations = &anim_bossgeyseroverlap2_1122;
        if (!anim_bossgeyseroverlap2_1122_initialized) {
            anim_bossgeyseroverlap2_1122_initialized = true;
            images_bossgeyseroverlap2_1122_0_0[0] = get_internal_image(4675);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgeyseroverlap2_1122(int x, int y)
{
    return new (Active::pool.create()) BossGeyserOverlap2_1122(x, y);
}
static Image* images_bossgeyseroverlap1_1123_0_0[1];
static Direction direction_bossgeyseroverlap1_1123_0_0 = {0, 50, 50, 0, 1, images_bossgeyseroverlap1_1123_0_0, 1};
static Animation anim_bossgeyseroverlap1_1123_0 = {&direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, NULL, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0, &direction_bossgeyseroverlap1_1123_0_0};
static Animation * anim_array_bossgeyseroverlap1_1123[1] = {&anim_bossgeyseroverlap1_1123_0};
static Animations anim_bossgeyseroverlap1_1123 = {1, &anim_array_bossgeyseroverlap1_1123[0]};
static bool anim_bossgeyseroverlap1_1123_initialized;
class BossGeyserOverlap1_1123 : public Active
{
public:
    BossGeyserOverlap1_1123(int x, int y) : Active(x, y, BossGeyserOverlap1_1123_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GeyserOverlap 1", 20);
#endif
        this->animations = &anim_bossgeyseroverlap1_1123;
        if (!anim_bossgeyseroverlap1_1123_initialized) {
            anim_bossgeyseroverlap1_1123_initialized = true;
            images_bossgeyseroverlap1_1123_0_0[0] = get_internal_image(2257);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgeyseroverlap1_1123(int x, int y)
{
    return new (Active::pool.create()) BossGeyserOverlap1_1123(x, y);
}
class BossSnakeHandler_1124 : public AdvancedDirection
{
public:
    BossSnakeHandler_1124(int x, int y) : AdvancedDirection(x, y, BossSnakeHandler_1124_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SnakeHandler", 17);
#endif
    }
};
FrameObject * create_bosssnakehandler_1124(int x, int y)
{
    return new (AdvancedDirection::pool.create()) BossSnakeHandler_1124(x, y);
}
static Image* images_spinninglog_1125_0_0[1];
static Direction direction_spinninglog_1125_0_0 = {0, 50, 50, 0, 1, images_spinninglog_1125_0_0, 1};
static Image* images_spinninglog_1125_0_4[1];
static Direction direction_spinninglog_1125_0_4 = {4, 50, 50, 0, 1, images_spinninglog_1125_0_4, 1};
static Image* images_spinninglog_1125_0_8[1];
static Direction direction_spinninglog_1125_0_8 = {8, 50, 50, 0, 1, images_spinninglog_1125_0_8, 1};
static Image* images_spinninglog_1125_0_12[1];
static Direction direction_spinninglog_1125_0_12 = {12, 50, 50, 0, 1, images_spinninglog_1125_0_12, 1};
static Image* images_spinninglog_1125_0_16[1];
static Direction direction_spinninglog_1125_0_16 = {16, 50, 50, 0, 1, images_spinninglog_1125_0_16, 1};
static Image* images_spinninglog_1125_0_20[1];
static Direction direction_spinninglog_1125_0_20 = {20, 50, 50, 0, 1, images_spinninglog_1125_0_20, 1};
static Image* images_spinninglog_1125_0_24[1];
static Direction direction_spinninglog_1125_0_24 = {24, 50, 50, 0, 1, images_spinninglog_1125_0_24, 1};
static Image* images_spinninglog_1125_0_28[1];
static Direction direction_spinninglog_1125_0_28 = {28, 50, 50, 0, 1, images_spinninglog_1125_0_28, 1};
static Animation anim_spinninglog_1125_0 = {&direction_spinninglog_1125_0_0, &direction_spinninglog_1125_0_0, NULL, &direction_spinninglog_1125_0_4, &direction_spinninglog_1125_0_4, &direction_spinninglog_1125_0_4, NULL, &direction_spinninglog_1125_0_8, &direction_spinninglog_1125_0_8, &direction_spinninglog_1125_0_8, NULL, &direction_spinninglog_1125_0_12, &direction_spinninglog_1125_0_12, &direction_spinninglog_1125_0_12, NULL, &direction_spinninglog_1125_0_16, &direction_spinninglog_1125_0_16, &direction_spinninglog_1125_0_16, NULL, &direction_spinninglog_1125_0_20, &direction_spinninglog_1125_0_20, &direction_spinninglog_1125_0_20, NULL, &direction_spinninglog_1125_0_24, &direction_spinninglog_1125_0_24, &direction_spinninglog_1125_0_24, NULL, &direction_spinninglog_1125_0_28, &direction_spinninglog_1125_0_28, &direction_spinninglog_1125_0_28, NULL, &direction_spinninglog_1125_0_0};
static Animation * anim_array_spinninglog_1125[1] = {&anim_spinninglog_1125_0};
static Animations anim_spinninglog_1125 = {1, &anim_array_spinninglog_1125[0]};
static bool anim_spinninglog_1125_initialized;
class SpinningLog_1125 : public Active
{
public:
    SpinningLog_1125(int x, int y) : Active(x, y, SpinningLog_1125_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SpinningLog", 11);
#endif
        this->animations = &anim_spinninglog_1125;
        if (!anim_spinninglog_1125_initialized) {
            anim_spinninglog_1125_initialized = true;
            images_spinninglog_1125_0_0[0] = get_internal_image(487);
            images_spinninglog_1125_0_4[0] = get_internal_image(2782);
            images_spinninglog_1125_0_8[0] = get_internal_image(5297);
            images_spinninglog_1125_0_12[0] = get_internal_image(5298);
            images_spinninglog_1125_0_16[0] = get_internal_image(4977);
            images_spinninglog_1125_0_20[0] = get_internal_image(4980);
            images_spinninglog_1125_0_24[0] = get_internal_image(4979);
            images_spinninglog_1125_0_28[0] = get_internal_image(4985);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_spinninglog_1125(int x, int y)
{
    return new (Active::pool.create()) SpinningLog_1125(x, y);
}
static Image* images_spinninglogmask_1126_0_0[1];
static Direction direction_spinninglogmask_1126_0_0 = {0, 50, 50, 0, 1, images_spinninglogmask_1126_0_0, 1};
static Animation anim_spinninglogmask_1126_0 = {&direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, NULL, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0, &direction_spinninglogmask_1126_0_0};
static Animation * anim_array_spinninglogmask_1126[1] = {&anim_spinninglogmask_1126_0};
static Animations anim_spinninglogmask_1126 = {1, &anim_array_spinninglogmask_1126[0]};
static bool anim_spinninglogmask_1126_initialized;
class SpinningLogMask_1126 : public Active
{
public:
    SpinningLogMask_1126(int x, int y) : Active(x, y, SpinningLogMask_1126_type)
    {
        // qualifiers: 15, 16, 19
#ifndef NDEBUG
        name = std::string("SpinningLog_Mask", 16);
#endif
        set_visible(false);
        this->animations = &anim_spinninglogmask_1126;
        if (!anim_spinninglogmask_1126_initialized) {
            anim_spinninglogmask_1126_initialized = true;
            images_spinninglogmask_1126_0_0[0] = get_internal_image(1289);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_spinninglogmask_1126(int x, int y)
{
    return new (Active::pool.create()) SpinningLogMask_1126(x, y);
}
static Image* images_enemysporepod_1127_0_0[4];
static Direction direction_enemysporepod_1127_0_0 = {0, 50, 50, 0, -1, images_enemysporepod_1127_0_0, 4};
static Animation anim_enemysporepod_1127_0 = {&direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, NULL, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0, &direction_enemysporepod_1127_0_0};
static Image* images_enemysporepod_1127_7_0[4];
static Direction direction_enemysporepod_1127_7_0 = {0, 50, 50, 0, -1, images_enemysporepod_1127_7_0, 4};
static Animation anim_enemysporepod_1127_7 = {&direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, NULL, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0, &direction_enemysporepod_1127_7_0};
static Image* images_enemysporepod_1127_8_0[1];
static Direction direction_enemysporepod_1127_8_0 = {0, 50, 50, 0, -1, images_enemysporepod_1127_8_0, 1};
static Animation anim_enemysporepod_1127_8 = {&direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, NULL, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0, &direction_enemysporepod_1127_8_0};
static Image* images_enemysporepod_1127_11_0[4];
static Direction direction_enemysporepod_1127_11_0 = {0, 15, 15, 0, 1, images_enemysporepod_1127_11_0, 4};
static Animation anim_enemysporepod_1127_11 = {&direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, NULL, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0, &direction_enemysporepod_1127_11_0};
static Animation * anim_array_enemysporepod_1127[12] = {&anim_enemysporepod_1127_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemysporepod_1127_7, &anim_enemysporepod_1127_8, NULL, NULL, &anim_enemysporepod_1127_11};
static Animations anim_enemysporepod_1127 = {12, &anim_array_enemysporepod_1127[0]};
static bool anim_enemysporepod_1127_initialized;
class EnemySporePod_1127 : public Active
{
public:
    EnemySporePod_1127(int x, int y) : Active(x, y, EnemySporePod_1127_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Enemy_SporePod", 14);
#endif
        this->animations = &anim_enemysporepod_1127;
        if (!anim_enemysporepod_1127_initialized) {
            anim_enemysporepod_1127_initialized = true;
            images_enemysporepod_1127_0_0[0] = get_internal_image(1746);
            images_enemysporepod_1127_0_0[1] = get_internal_image(1756);
            images_enemysporepod_1127_0_0[2] = get_internal_image(1745);
            images_enemysporepod_1127_0_0[3] = get_internal_image(1753);
            images_enemysporepod_1127_7_0[0] = get_internal_image(1761);
            images_enemysporepod_1127_7_0[1] = get_internal_image(1757);
            images_enemysporepod_1127_7_0[2] = get_internal_image(1747);
            images_enemysporepod_1127_7_0[3] = get_internal_image(1754);
            images_enemysporepod_1127_8_0[0] = get_internal_image(1758);
            images_enemysporepod_1127_11_0[0] = get_internal_image(1761);
            images_enemysporepod_1127_11_0[1] = get_internal_image(1755);
            images_enemysporepod_1127_11_0[2] = get_internal_image(1760);
            images_enemysporepod_1127_11_0[3] = get_internal_image(1759);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 8);
    }
};
FrameObject * create_enemysporepod_1127(int x, int y)
{
    return new (Active::pool.create()) EnemySporePod_1127(x, y);
}
static Image* images_enemystarflounder_1128_0_0[24];
static Direction direction_enemystarflounder_1128_0_0 = {0, 100, 100, 0, -1, images_enemystarflounder_1128_0_0, 24};
static Image* images_enemystarflounder_1128_0_16[24];
static Direction direction_enemystarflounder_1128_0_16 = {16, 100, 100, 0, -1, images_enemystarflounder_1128_0_16, 24};
static Animation anim_enemystarflounder_1128_0 = {&direction_enemystarflounder_1128_0_0, &direction_enemystarflounder_1128_0_0, &direction_enemystarflounder_1128_0_0, &direction_enemystarflounder_1128_0_0, &direction_enemystarflounder_1128_0_0, &direction_enemystarflounder_1128_0_0, &direction_enemystarflounder_1128_0_0, &direction_enemystarflounder_1128_0_0, NULL, &direction_enemystarflounder_1128_0_16, &direction_enemystarflounder_1128_0_16, &direction_enemystarflounder_1128_0_16, &direction_enemystarflounder_1128_0_16, &direction_enemystarflounder_1128_0_16, &direction_enemystarflounder_1128_0_16, &direction_enemystarflounder_1128_0_16, &direction_enemystarflounder_1128_0_16, &direction_enemystarflounder_1128_0_16, &direction_enemystarflounder_1128_0_16, &direction_enemystarflounder_1128_0_16, &direction_enemystarflounder_1128_0_16, &direction_enemystarflounder_1128_0_16, &direction_enemystarflounder_1128_0_16, &direction_enemystarflounder_1128_0_16, NULL, &direction_enemystarflounder_1128_0_0, &direction_enemystarflounder_1128_0_0, &direction_enemystarflounder_1128_0_0, &direction_enemystarflounder_1128_0_0, &direction_enemystarflounder_1128_0_0, &direction_enemystarflounder_1128_0_0, &direction_enemystarflounder_1128_0_0};
static Image* images_enemystarflounder_1128_8_0[1];
static Direction direction_enemystarflounder_1128_8_0 = {0, 50, 50, 0, -1, images_enemystarflounder_1128_8_0, 1};
static Image* images_enemystarflounder_1128_8_16[1];
static Direction direction_enemystarflounder_1128_8_16 = {16, 50, 50, 0, -1, images_enemystarflounder_1128_8_16, 1};
static Animation anim_enemystarflounder_1128_8 = {&direction_enemystarflounder_1128_8_0, &direction_enemystarflounder_1128_8_0, &direction_enemystarflounder_1128_8_0, &direction_enemystarflounder_1128_8_0, &direction_enemystarflounder_1128_8_0, &direction_enemystarflounder_1128_8_0, &direction_enemystarflounder_1128_8_0, &direction_enemystarflounder_1128_8_0, NULL, &direction_enemystarflounder_1128_8_16, &direction_enemystarflounder_1128_8_16, &direction_enemystarflounder_1128_8_16, &direction_enemystarflounder_1128_8_16, &direction_enemystarflounder_1128_8_16, &direction_enemystarflounder_1128_8_16, &direction_enemystarflounder_1128_8_16, &direction_enemystarflounder_1128_8_16, &direction_enemystarflounder_1128_8_16, &direction_enemystarflounder_1128_8_16, &direction_enemystarflounder_1128_8_16, &direction_enemystarflounder_1128_8_16, &direction_enemystarflounder_1128_8_16, &direction_enemystarflounder_1128_8_16, &direction_enemystarflounder_1128_8_16, NULL, &direction_enemystarflounder_1128_8_0, &direction_enemystarflounder_1128_8_0, &direction_enemystarflounder_1128_8_0, &direction_enemystarflounder_1128_8_0, &direction_enemystarflounder_1128_8_0, &direction_enemystarflounder_1128_8_0, &direction_enemystarflounder_1128_8_0};
static Image* images_enemystarflounder_1128_10_0[4];
static Direction direction_enemystarflounder_1128_10_0 = {0, 20, 20, 0, 1, images_enemystarflounder_1128_10_0, 4};
static Image* images_enemystarflounder_1128_10_16[4];
static Direction direction_enemystarflounder_1128_10_16 = {16, 20, 20, 0, 1, images_enemystarflounder_1128_10_16, 4};
static Animation anim_enemystarflounder_1128_10 = {&direction_enemystarflounder_1128_10_0, &direction_enemystarflounder_1128_10_0, &direction_enemystarflounder_1128_10_0, &direction_enemystarflounder_1128_10_0, &direction_enemystarflounder_1128_10_0, &direction_enemystarflounder_1128_10_0, &direction_enemystarflounder_1128_10_0, &direction_enemystarflounder_1128_10_0, NULL, &direction_enemystarflounder_1128_10_16, &direction_enemystarflounder_1128_10_16, &direction_enemystarflounder_1128_10_16, &direction_enemystarflounder_1128_10_16, &direction_enemystarflounder_1128_10_16, &direction_enemystarflounder_1128_10_16, &direction_enemystarflounder_1128_10_16, &direction_enemystarflounder_1128_10_16, &direction_enemystarflounder_1128_10_16, &direction_enemystarflounder_1128_10_16, &direction_enemystarflounder_1128_10_16, &direction_enemystarflounder_1128_10_16, &direction_enemystarflounder_1128_10_16, &direction_enemystarflounder_1128_10_16, &direction_enemystarflounder_1128_10_16, NULL, &direction_enemystarflounder_1128_10_0, &direction_enemystarflounder_1128_10_0, &direction_enemystarflounder_1128_10_0, &direction_enemystarflounder_1128_10_0, &direction_enemystarflounder_1128_10_0, &direction_enemystarflounder_1128_10_0, &direction_enemystarflounder_1128_10_0};
static Animation * anim_array_enemystarflounder_1128[11] = {&anim_enemystarflounder_1128_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemystarflounder_1128_8, NULL, &anim_enemystarflounder_1128_10};
static Animations anim_enemystarflounder_1128 = {11, &anim_array_enemystarflounder_1128[0]};
static bool anim_enemystarflounder_1128_initialized;
class EnemyStarFlounder_1128 : public Active
{
public:
    EnemyStarFlounder_1128(int x, int y) : Active(x, y, EnemyStarFlounder_1128_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Enemy_StarFlounder", 18);
#endif
        this->animations = &anim_enemystarflounder_1128;
        if (!anim_enemystarflounder_1128_initialized) {
            anim_enemystarflounder_1128_initialized = true;
            images_enemystarflounder_1128_0_0[0] = get_internal_image(706);
            images_enemystarflounder_1128_0_0[1] = get_internal_image(1779);
            images_enemystarflounder_1128_0_0[2] = get_internal_image(1944);
            images_enemystarflounder_1128_0_0[3] = get_internal_image(1946);
            images_enemystarflounder_1128_0_0[4] = get_internal_image(1978);
            images_enemystarflounder_1128_0_0[5] = get_internal_image(1979);
            images_enemystarflounder_1128_0_0[6] = get_internal_image(1561);
            images_enemystarflounder_1128_0_0[7] = get_internal_image(2015);
            images_enemystarflounder_1128_0_0[8] = get_internal_image(2017);
            images_enemystarflounder_1128_0_0[9] = get_internal_image(2018);
            images_enemystarflounder_1128_0_0[10] = get_internal_image(2016);
            images_enemystarflounder_1128_0_0[11] = get_internal_image(2019);
            images_enemystarflounder_1128_0_0[12] = get_internal_image(706);
            images_enemystarflounder_1128_0_0[13] = get_internal_image(1779);
            images_enemystarflounder_1128_0_0[14] = get_internal_image(1944);
            images_enemystarflounder_1128_0_0[15] = get_internal_image(1946);
            images_enemystarflounder_1128_0_0[16] = get_internal_image(1978);
            images_enemystarflounder_1128_0_0[17] = get_internal_image(1979);
            images_enemystarflounder_1128_0_0[18] = get_internal_image(2020);
            images_enemystarflounder_1128_0_0[19] = get_internal_image(2022);
            images_enemystarflounder_1128_0_0[20] = get_internal_image(2023);
            images_enemystarflounder_1128_0_0[21] = get_internal_image(2024);
            images_enemystarflounder_1128_0_0[22] = get_internal_image(2021);
            images_enemystarflounder_1128_0_0[23] = get_internal_image(2025);
            images_enemystarflounder_1128_0_16[0] = get_internal_image(2026);
            images_enemystarflounder_1128_0_16[1] = get_internal_image(2027);
            images_enemystarflounder_1128_0_16[2] = get_internal_image(2028);
            images_enemystarflounder_1128_0_16[3] = get_internal_image(2029);
            images_enemystarflounder_1128_0_16[4] = get_internal_image(2030);
            images_enemystarflounder_1128_0_16[5] = get_internal_image(2031);
            images_enemystarflounder_1128_0_16[6] = get_internal_image(2032);
            images_enemystarflounder_1128_0_16[7] = get_internal_image(2033);
            images_enemystarflounder_1128_0_16[8] = get_internal_image(2034);
            images_enemystarflounder_1128_0_16[9] = get_internal_image(2035);
            images_enemystarflounder_1128_0_16[10] = get_internal_image(2036);
            images_enemystarflounder_1128_0_16[11] = get_internal_image(2037);
            images_enemystarflounder_1128_0_16[12] = get_internal_image(2026);
            images_enemystarflounder_1128_0_16[13] = get_internal_image(2027);
            images_enemystarflounder_1128_0_16[14] = get_internal_image(2028);
            images_enemystarflounder_1128_0_16[15] = get_internal_image(2029);
            images_enemystarflounder_1128_0_16[16] = get_internal_image(2030);
            images_enemystarflounder_1128_0_16[17] = get_internal_image(2031);
            images_enemystarflounder_1128_0_16[18] = get_internal_image(2038);
            images_enemystarflounder_1128_0_16[19] = get_internal_image(2039);
            images_enemystarflounder_1128_0_16[20] = get_internal_image(2040);
            images_enemystarflounder_1128_0_16[21] = get_internal_image(2041);
            images_enemystarflounder_1128_0_16[22] = get_internal_image(2042);
            images_enemystarflounder_1128_0_16[23] = get_internal_image(2043);
            images_enemystarflounder_1128_8_0[0] = get_internal_image(2045);
            images_enemystarflounder_1128_8_16[0] = get_internal_image(2044);
            images_enemystarflounder_1128_10_0[0] = get_internal_image(1981);
            images_enemystarflounder_1128_10_0[1] = get_internal_image(1699);
            images_enemystarflounder_1128_10_0[2] = get_internal_image(1983);
            images_enemystarflounder_1128_10_0[3] = get_internal_image(1980);
            images_enemystarflounder_1128_10_16[0] = get_internal_image(1982);
            images_enemystarflounder_1128_10_16[1] = get_internal_image(1984);
            images_enemystarflounder_1128_10_16[2] = get_internal_image(1985);
            images_enemystarflounder_1128_10_16[3] = get_internal_image(2014);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(4, -1);
    }
};
FrameObject * create_enemystarflounder_1128(int x, int y)
{
    return new (Active::pool.create()) EnemyStarFlounder_1128(x, y);
}
static Image* images_breakablerock2_1129_0_0[1];
static Direction direction_breakablerock2_1129_0_0 = {0, 50, 50, 0, 1, images_breakablerock2_1129_0_0, 1};
static Animation anim_breakablerock2_1129_0 = {&direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, NULL, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0, &direction_breakablerock2_1129_0_0};
static Animation * anim_array_breakablerock2_1129[1] = {&anim_breakablerock2_1129_0};
static Animations anim_breakablerock2_1129 = {1, &anim_array_breakablerock2_1129[0]};
static bool anim_breakablerock2_1129_initialized;
class BreakableRock2_1129 : public Active
{
public:
    BreakableRock2_1129(int x, int y) : Active(x, y, BreakableRock2_1129_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableRock 2", 15);
#endif
        this->animations = &anim_breakablerock2_1129;
        if (!anim_breakablerock2_1129_initialized) {
            anim_breakablerock2_1129_initialized = true;
            images_breakablerock2_1129_0_0[0] = get_internal_image(1022);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakablerock2_1129(int x, int y)
{
    return new (Active::pool.create()) BreakableRock2_1129(x, y);
}
class FunctionMusic_1132 : public ArrayObject
{
public:
    FunctionMusic_1132(int x, int y) : ArrayObject(x, y, FunctionMusic_1132_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Function.Music", 14);
#endif
        initialize(false, 0, 1, 1, 1);
    }
};
FrameObject * create_functionmusic_1132(int x, int y)
{
    return new (ArrayObject::pool.create()) FunctionMusic_1132(x, y);
}
class QueueMusic_1133 : public ArrayObject
{
public:
    QueueMusic_1133(int x, int y) : ArrayObject(x, y, QueueMusic_1133_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Queue.Music", 11);
#endif
        initialize(true, 0, 1, 3, 1);
    }
};
FrameObject * create_queuemusic_1133(int x, int y)
{
    return new (ArrayObject::pool.create()) QueueMusic_1133(x, y);
}
class LevelParallaxPiece12_1134 : public SystemBox
{
public:
    LevelParallaxPiece12_1134(int x, int y) : SystemBox(x, y, LevelParallaxPiece12_1134_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 12", 23);
#endif
        flags |= BACKGROUND;
        width = 294;
        height = 65;
        image = get_internal_image(6385);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece12_1134(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece12_1134(x, y);
}
class LevelParallaxPiece13_1135 : public SystemBox
{
public:
    LevelParallaxPiece13_1135(int x, int y) : SystemBox(x, y, LevelParallaxPiece13_1135_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 13", 23);
#endif
        flags |= BACKGROUND;
        width = 294;
        height = 1024;
        image = get_internal_image(6384);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece13_1135(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece13_1135(x, y);
}
static Image* images_pushableblock2_1136_0_0[1];
static Direction direction_pushableblock2_1136_0_0 = {0, 100, 100, 0, 1, images_pushableblock2_1136_0_0, 1};
static Image* images_pushableblock2_1136_0_16[1];
static Direction direction_pushableblock2_1136_0_16 = {16, 100, 100, 0, 1, images_pushableblock2_1136_0_16, 1};
static Animation anim_pushableblock2_1136_0 = {&direction_pushableblock2_1136_0_0, &direction_pushableblock2_1136_0_0, &direction_pushableblock2_1136_0_0, &direction_pushableblock2_1136_0_0, &direction_pushableblock2_1136_0_0, &direction_pushableblock2_1136_0_0, &direction_pushableblock2_1136_0_0, &direction_pushableblock2_1136_0_0, NULL, &direction_pushableblock2_1136_0_16, &direction_pushableblock2_1136_0_16, &direction_pushableblock2_1136_0_16, &direction_pushableblock2_1136_0_16, &direction_pushableblock2_1136_0_16, &direction_pushableblock2_1136_0_16, &direction_pushableblock2_1136_0_16, &direction_pushableblock2_1136_0_16, &direction_pushableblock2_1136_0_16, &direction_pushableblock2_1136_0_16, &direction_pushableblock2_1136_0_16, &direction_pushableblock2_1136_0_16, &direction_pushableblock2_1136_0_16, &direction_pushableblock2_1136_0_16, &direction_pushableblock2_1136_0_16, NULL, &direction_pushableblock2_1136_0_0, &direction_pushableblock2_1136_0_0, &direction_pushableblock2_1136_0_0, &direction_pushableblock2_1136_0_0, &direction_pushableblock2_1136_0_0, &direction_pushableblock2_1136_0_0, &direction_pushableblock2_1136_0_0};
static Animation * anim_array_pushableblock2_1136[1] = {&anim_pushableblock2_1136_0};
static Animations anim_pushableblock2_1136 = {1, &anim_array_pushableblock2_1136[0]};
static bool anim_pushableblock2_1136_initialized;
class PushableBlock2_1136 : public Active
{
public:
    PushableBlock2_1136(int x, int y) : Active(x, y, PushableBlock2_1136_type)
    {
        // qualifiers: 14, 16, 21
#ifndef NDEBUG
        name = std::string("PushableBlock 2", 15);
#endif
        this->animations = &anim_pushableblock2_1136;
        if (!anim_pushableblock2_1136_initialized) {
            anim_pushableblock2_1136_initialized = true;
            images_pushableblock2_1136_0_0[0] = get_internal_image(2);
            images_pushableblock2_1136_0_16[0] = get_internal_image(95);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_pushableblock2_1136(int x, int y)
{
    return new (Active::pool.create()) PushableBlock2_1136(x, y);
}
static Image* images_waterfalllog_1137_0_0[1];
static Direction direction_waterfalllog_1137_0_0 = {0, 50, 50, 0, 1, images_waterfalllog_1137_0_0, 1};
static Image* images_waterfalllog_1137_0_4[1];
static Direction direction_waterfalllog_1137_0_4 = {4, 50, 50, 0, 1, images_waterfalllog_1137_0_4, 1};
static Image* images_waterfalllog_1137_0_8[1];
static Direction direction_waterfalllog_1137_0_8 = {8, 50, 50, 0, 1, images_waterfalllog_1137_0_8, 1};
static Image* images_waterfalllog_1137_0_12[1];
static Direction direction_waterfalllog_1137_0_12 = {12, 50, 50, 0, 1, images_waterfalllog_1137_0_12, 1};
static Image* images_waterfalllog_1137_0_16[1];
static Direction direction_waterfalllog_1137_0_16 = {16, 50, 50, 0, 1, images_waterfalllog_1137_0_16, 1};
static Image* images_waterfalllog_1137_0_20[1];
static Direction direction_waterfalllog_1137_0_20 = {20, 50, 50, 0, 1, images_waterfalllog_1137_0_20, 1};
static Image* images_waterfalllog_1137_0_24[1];
static Direction direction_waterfalllog_1137_0_24 = {24, 50, 50, 0, 1, images_waterfalllog_1137_0_24, 1};
static Image* images_waterfalllog_1137_0_28[1];
static Direction direction_waterfalllog_1137_0_28 = {28, 50, 50, 0, 1, images_waterfalllog_1137_0_28, 1};
static Animation anim_waterfalllog_1137_0 = {&direction_waterfalllog_1137_0_0, &direction_waterfalllog_1137_0_0, NULL, &direction_waterfalllog_1137_0_4, &direction_waterfalllog_1137_0_4, &direction_waterfalllog_1137_0_4, NULL, &direction_waterfalllog_1137_0_8, &direction_waterfalllog_1137_0_8, &direction_waterfalllog_1137_0_8, NULL, &direction_waterfalllog_1137_0_12, &direction_waterfalllog_1137_0_12, &direction_waterfalllog_1137_0_12, NULL, &direction_waterfalllog_1137_0_16, &direction_waterfalllog_1137_0_16, &direction_waterfalllog_1137_0_16, NULL, &direction_waterfalllog_1137_0_20, &direction_waterfalllog_1137_0_20, &direction_waterfalllog_1137_0_20, NULL, &direction_waterfalllog_1137_0_24, &direction_waterfalllog_1137_0_24, &direction_waterfalllog_1137_0_24, NULL, &direction_waterfalllog_1137_0_28, &direction_waterfalllog_1137_0_28, &direction_waterfalllog_1137_0_28, NULL, &direction_waterfalllog_1137_0_0};
static Animation * anim_array_waterfalllog_1137[1] = {&anim_waterfalllog_1137_0};
static Animations anim_waterfalllog_1137 = {1, &anim_array_waterfalllog_1137[0]};
static bool anim_waterfalllog_1137_initialized;
class WaterfallLog_1137 : public Active
{
public:
    WaterfallLog_1137(int x, int y) : Active(x, y, WaterfallLog_1137_type)
    {
        // qualifiers: 15
#ifndef NDEBUG
        name = std::string("WaterfallLog", 12);
#endif
        this->animations = &anim_waterfalllog_1137;
        if (!anim_waterfalllog_1137_initialized) {
            anim_waterfalllog_1137_initialized = true;
            images_waterfalllog_1137_0_0[0] = get_internal_image(487);
            images_waterfalllog_1137_0_4[0] = get_internal_image(2782);
            images_waterfalllog_1137_0_8[0] = get_internal_image(5297);
            images_waterfalllog_1137_0_12[0] = get_internal_image(5298);
            images_waterfalllog_1137_0_16[0] = get_internal_image(4977);
            images_waterfalllog_1137_0_20[0] = get_internal_image(4980);
            images_waterfalllog_1137_0_24[0] = get_internal_image(4979);
            images_waterfalllog_1137_0_28[0] = get_internal_image(4985);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, 3);
    }
};
FrameObject * create_waterfalllog_1137(int x, int y)
{
    return new (Active::pool.create()) WaterfallLog_1137(x, y);
}
static Image* images_minibosstredddebris_1138_0_0[7];
static Direction direction_minibosstredddebris_1138_0_0 = {0, 0, 0, 0, 1, images_minibosstredddebris_1138_0_0, 7};
static Animation anim_minibosstredddebris_1138_0 = {&direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, NULL, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0, &direction_minibosstredddebris_1138_0_0};
static Animation * anim_array_minibosstredddebris_1138[1] = {&anim_minibosstredddebris_1138_0};
static Animations anim_minibosstredddebris_1138 = {1, &anim_array_minibosstredddebris_1138[0]};
static bool anim_minibosstredddebris_1138_initialized;
class MinibossTreddDebris_1138 : public Active
{
public:
    MinibossTreddDebris_1138(int x, int y) : Active(x, y, MinibossTreddDebris_1138_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_TreddDebris", 20);
#endif
        this->animations = &anim_minibosstredddebris_1138;
        if (!anim_minibosstredddebris_1138_initialized) {
            anim_minibosstredddebris_1138_initialized = true;
            images_minibosstredddebris_1138_0_0[0] = get_internal_image(1781);
            images_minibosstredddebris_1138_0_0[1] = get_internal_image(3492);
            images_minibosstredddebris_1138_0_0[2] = get_internal_image(2078);
            images_minibosstredddebris_1138_0_0[3] = get_internal_image(3309);
            images_minibosstredddebris_1138_0_0[4] = get_internal_image(1781);
            images_minibosstredddebris_1138_0_0[5] = get_internal_image(2561);
            images_minibosstredddebris_1138_0_0[6] = get_internal_image(2561);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(pick_random(8, 3, 4, 5, 6, 10, 11, 12, 13));
        set_direction(pick_random(8, 3, 4, 5, 6, 10, 11, 12, 13));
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
FrameObject * create_minibosstredddebris_1138(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddDebris_1138(x, y);
}
static Image* images_minibosstreddbomb_1139_0_0[1];
static Direction direction_minibosstreddbomb_1139_0_0 = {0, 50, 50, 0, 1, images_minibosstreddbomb_1139_0_0, 1};
static Animation anim_minibosstreddbomb_1139_0 = {&direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, NULL, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0, &direction_minibosstreddbomb_1139_0_0};
static Animation * anim_array_minibosstreddbomb_1139[1] = {&anim_minibosstreddbomb_1139_0};
static Animations anim_minibosstreddbomb_1139 = {1, &anim_array_minibosstreddbomb_1139[0]};
static bool anim_minibosstreddbomb_1139_initialized;
class MinibossTreddBomb_1139 : public Active
{
public:
    MinibossTreddBomb_1139(int x, int y) : Active(x, y, MinibossTreddBomb_1139_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_TreddBomb", 18);
#endif
        this->animations = &anim_minibosstreddbomb_1139;
        if (!anim_minibosstreddbomb_1139_initialized) {
            anim_minibosstreddbomb_1139_initialized = true;
            images_minibosstreddbomb_1139_0_0[0] = get_internal_image(5454);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibosstreddbomb_1139(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddBomb_1139(x, y);
}
static Image* images_waterfallback_1140_0_0[8];
static Direction direction_waterfallback_1140_0_0 = {0, 50, 50, 0, -1, images_waterfallback_1140_0_0, 8};
static Animation anim_waterfallback_1140_0 = {&direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, NULL, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0, &direction_waterfallback_1140_0_0};
static Animation * anim_array_waterfallback_1140[1] = {&anim_waterfallback_1140_0};
static Animations anim_waterfallback_1140 = {1, &anim_array_waterfallback_1140[0]};
static bool anim_waterfallback_1140_initialized;
class WaterfallBack_1140 : public Active
{
public:
    WaterfallBack_1140(int x, int y) : Active(x, y, WaterfallBack_1140_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterfallBack", 13);
#endif
        this->animations = &anim_waterfallback_1140;
        if (!anim_waterfallback_1140_initialized) {
            anim_waterfallback_1140_initialized = true;
            images_waterfallback_1140_0_0[0] = get_internal_image(3425);
            images_waterfallback_1140_0_0[1] = get_internal_image(3430);
            images_waterfallback_1140_0_0[2] = get_internal_image(3431);
            images_waterfallback_1140_0_0[3] = get_internal_image(3446);
            images_waterfallback_1140_0_0[4] = get_internal_image(3449);
            images_waterfallback_1140_0_0[5] = get_internal_image(3623);
            images_waterfallback_1140_0_0[6] = get_internal_image(3718);
            images_waterfallback_1140_0_0[7] = get_internal_image(3422);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        blend_color = Color(255, 255, 255, 156);
        create_alterables();
    }
};
FrameObject * create_waterfallback_1140(int x, int y)
{
    return new (Active::pool.create()) WaterfallBack_1140(x, y);
}
static Image* images_gimmickbamboospike_1141_0_0[1];
static Direction direction_gimmickbamboospike_1141_0_0 = {0, 50, 50, 0, 1, images_gimmickbamboospike_1141_0_0, 1};
static Animation anim_gimmickbamboospike_1141_0 = {&direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, NULL, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0, &direction_gimmickbamboospike_1141_0_0};
static Animation * anim_array_gimmickbamboospike_1141[1] = {&anim_gimmickbamboospike_1141_0};
static Animations anim_gimmickbamboospike_1141 = {1, &anim_array_gimmickbamboospike_1141[0]};
static bool anim_gimmickbamboospike_1141_initialized;
class GimmickBambooSpike_1141 : public Active
{
public:
    GimmickBambooSpike_1141(int x, int y) : Active(x, y, GimmickBambooSpike_1141_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Gimmick_BambooSpike", 19);
#endif
        this->animations = &anim_gimmickbamboospike_1141;
        if (!anim_gimmickbamboospike_1141_initialized) {
            anim_gimmickbamboospike_1141_initialized = true;
            images_gimmickbamboospike_1141_0_0[0] = get_internal_image(3494);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 1);
    }
};
FrameObject * create_gimmickbamboospike_1141(int x, int y)
{
    return new (Active::pool.create()) GimmickBambooSpike_1141(x, y);
}
class SignWarning2_1142 : public Backdrop
{
public:
    SignWarning2_1142(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Sign_Warning 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SIGN_WARNING_2
        manager.frame->back_instances[BACK_ID_SIGN_WARNING_2].push_back(this);
#endif
        image = get_internal_image(2888);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_signwarning2_1142(int x, int y)
{
    return new (Backdrop::pool.create()) SignWarning2_1142(x, y);
}
class QuickBackdrop_1143 : public QuickBackdrop
{
public:
    QuickBackdrop_1143(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 3840;
        height = 252;
        image = get_internal_image(2112);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_1143(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_1143(x, y);
}
class DVVerticalBridge_1144 : public Backdrop
{
public:
    DVVerticalBridge_1144(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_VerticalBridge", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_VERTICALBRIDGE
        manager.frame->back_instances[BACK_ID_DV_VERTICALBRIDGE].push_back(this);
#endif
        image = get_internal_image(2364);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvverticalbridge_1144(int x, int y)
{
    return new (Backdrop::pool.create()) DVVerticalBridge_1144(x, y);
}
class BridgeBack_1145 : public Backdrop
{
public:
    BridgeBack_1145(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BridgeBack", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRIDGEBACK
        manager.frame->back_instances[BACK_ID_BRIDGEBACK].push_back(this);
#endif
        image = get_internal_image(333);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bridgeback_1145(int x, int y)
{
    return new (Backdrop::pool.create()) BridgeBack_1145(x, y);
}
class BridgeBack3_1146 : public Backdrop
{
public:
    BridgeBack3_1146(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BridgeBack 3", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRIDGEBACK_3
        manager.frame->back_instances[BACK_ID_BRIDGEBACK_3].push_back(this);
#endif
        image = get_internal_image(334);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bridgeback3_1146(int x, int y)
{
    return new (Backdrop::pool.create()) BridgeBack3_1146(x, y);
}
class BridgeBack2_1147 : public Backdrop
{
public:
    BridgeBack2_1147(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BridgeBack 2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRIDGEBACK_2
        manager.frame->back_instances[BACK_ID_BRIDGEBACK_2].push_back(this);
#endif
        image = get_internal_image(28);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bridgeback2_1147(int x, int y)
{
    return new (Backdrop::pool.create()) BridgeBack2_1147(x, y);
}
class DVSmallTunnel_1148 : public Backdrop
{
public:
    DVSmallTunnel_1148(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_SmallTunnel", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_SMALLTUNNEL
        manager.frame->back_instances[BACK_ID_DV_SMALLTUNNEL].push_back(this);
#endif
        image = get_internal_image(912);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvsmalltunnel_1148(int x, int y)
{
    return new (Backdrop::pool.create()) DVSmallTunnel_1148(x, y);
}
class DVFloorCurveLeft_1149 : public Backdrop
{
public:
    DVFloorCurveLeft_1149(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_FloorCurveLeft", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_FLOORCURVELEFT
        manager.frame->back_instances[BACK_ID_DV_FLOORCURVELEFT].push_back(this);
#endif
        image = get_internal_image(552);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvfloorcurveleft_1149(int x, int y)
{
    return new (Backdrop::pool.create()) DVFloorCurveLeft_1149(x, y);
}
class DVRockSlope13_1150 : public Backdrop
{
public:
    DVRockSlope13_1150(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope13", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE13
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE13].push_back(this);
#endif
        image = get_internal_image(5483);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope13_1150(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope13_1150(x, y);
}
class LevelBackdrop10_1151 : public Backdrop
{
public:
    LevelBackdrop10_1151(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_ 10", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_10
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_10].push_back(this);
#endif
        image = get_internal_image(264);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_levelbackdrop10_1151(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop10_1151(x, y);
}
class SignWarning_1152 : public Backdrop
{
public:
    SignWarning_1152(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Sign_Warning", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SIGN_WARNING
        manager.frame->back_instances[BACK_ID_SIGN_WARNING].push_back(this);
#endif
        image = get_internal_image(8728);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_signwarning_1152(int x, int y)
{
    return new (Backdrop::pool.create()) SignWarning_1152(x, y);
}
class SignLeft_1153 : public Backdrop
{
public:
    SignLeft_1153(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Sign_Left", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SIGN_LEFT
        manager.frame->back_instances[BACK_ID_SIGN_LEFT].push_back(this);
#endif
        image = get_internal_image(3856);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_signleft_1153(int x, int y)
{
    return new (Backdrop::pool.create()) SignLeft_1153(x, y);
}
class SwitchWallBase_1154 : public Backdrop
{
public:
    SwitchWallBase_1154(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_WallBase", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_WALLBASE
        manager.frame->back_instances[BACK_ID_SWITCH_WALLBASE].push_back(this);
#endif
        image = get_internal_image(679);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchwallbase_1154(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchWallBase_1154(x, y);
}
class DVGrass6_1155 : public Backdrop
{
public:
    DVGrass6_1155(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Grass6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GRASS6
        manager.frame->back_instances[BACK_ID_DV_GRASS6].push_back(this);
#endif
        image = get_internal_image(9350);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvgrass6_1155(int x, int y)
{
    return new (Backdrop::pool.create()) DVGrass6_1155(x, y);
}
static Image* images_levelfloatingplatform_1156_0_0[1];
static Direction direction_levelfloatingplatform_1156_0_0 = {0, 50, 50, 0, 1, images_levelfloatingplatform_1156_0_0, 1};
static Animation anim_levelfloatingplatform_1156_0 = {&direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, NULL, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0, &direction_levelfloatingplatform_1156_0_0};
static Animation * anim_array_levelfloatingplatform_1156[1] = {&anim_levelfloatingplatform_1156_0};
static Animations anim_levelfloatingplatform_1156 = {1, &anim_array_levelfloatingplatform_1156[0]};
static bool anim_levelfloatingplatform_1156_initialized;
class LevelFloatingPlatform_1156 : public Active
{
public:
    LevelFloatingPlatform_1156(int x, int y) : Active(x, y, LevelFloatingPlatform_1156_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Level_FloatingPlatform", 22);
#endif
        set_visible(false);
        this->animations = &anim_levelfloatingplatform_1156;
        if (!anim_levelfloatingplatform_1156_initialized) {
            anim_levelfloatingplatform_1156_initialized = true;
            images_levelfloatingplatform_1156_0_0[0] = get_internal_image(1423);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelfloatingplatform_1156(int x, int y)
{
    return new (Active::pool.create()) LevelFloatingPlatform_1156(x, y);
}
static Image* images_levelballtunnel1_1157_0_0[1];
static Direction direction_levelballtunnel1_1157_0_0 = {0, 50, 50, 0, 1, images_levelballtunnel1_1157_0_0, 1};
static Animation anim_levelballtunnel1_1157_0 = {&direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, NULL, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0, &direction_levelballtunnel1_1157_0_0};
static Animation * anim_array_levelballtunnel1_1157[1] = {&anim_levelballtunnel1_1157_0};
static Animations anim_levelballtunnel1_1157 = {1, &anim_array_levelballtunnel1_1157[0]};
static bool anim_levelballtunnel1_1157_initialized;
class LevelBallTunnel1_1157 : public Active
{
public:
    LevelBallTunnel1_1157(int x, int y) : Active(x, y, LevelBallTunnel1_1157_type)
    {
        // qualifiers: 14, 98
#ifndef NDEBUG
        name = std::string("Level_BallTunnel1", 17);
#endif
        set_visible(false);
        this->animations = &anim_levelballtunnel1_1157;
        if (!anim_levelballtunnel1_1157_initialized) {
            anim_levelballtunnel1_1157_initialized = true;
            images_levelballtunnel1_1157_0_0[0] = get_internal_image(910);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 97);
        create_alterables();
    }
};
FrameObject * create_levelballtunnel1_1157(int x, int y)
{
    return new (Active::pool.create()) LevelBallTunnel1_1157(x, y);
}
static Image* images_treetrunk_1158_0_0[1];
static Direction direction_treetrunk_1158_0_0 = {0, 50, 50, 0, 1, images_treetrunk_1158_0_0, 1};
static Image* images_treetrunk_1158_0_16[1];
static Direction direction_treetrunk_1158_0_16 = {16, 50, 50, 0, 1, images_treetrunk_1158_0_16, 1};
static Animation anim_treetrunk_1158_0 = {&direction_treetrunk_1158_0_0, &direction_treetrunk_1158_0_0, &direction_treetrunk_1158_0_0, &direction_treetrunk_1158_0_0, &direction_treetrunk_1158_0_0, &direction_treetrunk_1158_0_0, &direction_treetrunk_1158_0_0, &direction_treetrunk_1158_0_0, NULL, &direction_treetrunk_1158_0_16, &direction_treetrunk_1158_0_16, &direction_treetrunk_1158_0_16, &direction_treetrunk_1158_0_16, &direction_treetrunk_1158_0_16, &direction_treetrunk_1158_0_16, &direction_treetrunk_1158_0_16, &direction_treetrunk_1158_0_16, &direction_treetrunk_1158_0_16, &direction_treetrunk_1158_0_16, &direction_treetrunk_1158_0_16, &direction_treetrunk_1158_0_16, &direction_treetrunk_1158_0_16, &direction_treetrunk_1158_0_16, &direction_treetrunk_1158_0_16, NULL, &direction_treetrunk_1158_0_0, &direction_treetrunk_1158_0_0, &direction_treetrunk_1158_0_0, &direction_treetrunk_1158_0_0, &direction_treetrunk_1158_0_0, &direction_treetrunk_1158_0_0, &direction_treetrunk_1158_0_0};
static Animation * anim_array_treetrunk_1158[1] = {&anim_treetrunk_1158_0};
static Animations anim_treetrunk_1158 = {1, &anim_array_treetrunk_1158[0]};
static bool anim_treetrunk_1158_initialized;
class TreeTrunk_1158 : public Active
{
public:
    TreeTrunk_1158(int x, int y) : Active(x, y, TreeTrunk_1158_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("TreeTrunk", 9);
#endif
        this->animations = &anim_treetrunk_1158;
        if (!anim_treetrunk_1158_initialized) {
            anim_treetrunk_1158_initialized = true;
            images_treetrunk_1158_0_0[0] = get_internal_image(162);
            images_treetrunk_1158_0_16[0] = get_internal_image(5713);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_treetrunk_1158(int x, int y)
{
    return new (Active::pool.create()) TreeTrunk_1158(x, y);
}
static Image* images_waterfallfront2_1159_0_0[20];
static Direction direction_waterfallfront2_1159_0_0 = {0, 50, 50, 0, -1, images_waterfallfront2_1159_0_0, 20};
static Animation anim_waterfallfront2_1159_0 = {&direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, NULL, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0, &direction_waterfallfront2_1159_0_0};
static Animation * anim_array_waterfallfront2_1159[1] = {&anim_waterfallfront2_1159_0};
static Animations anim_waterfallfront2_1159 = {1, &anim_array_waterfallfront2_1159[0]};
static bool anim_waterfallfront2_1159_initialized;
class WaterfallFront2_1159 : public Active
{
public:
    WaterfallFront2_1159(int x, int y) : Active(x, y, WaterfallFront2_1159_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterfallFront 2", 16);
#endif
        this->animations = &anim_waterfallfront2_1159;
        if (!anim_waterfallfront2_1159_initialized) {
            anim_waterfallfront2_1159_initialized = true;
            images_waterfallfront2_1159_0_0[0] = get_internal_image(5217);
            images_waterfallfront2_1159_0_0[1] = get_internal_image(5219);
            images_waterfallfront2_1159_0_0[2] = get_internal_image(5220);
            images_waterfallfront2_1159_0_0[3] = get_internal_image(5221);
            images_waterfallfront2_1159_0_0[4] = get_internal_image(5222);
            images_waterfallfront2_1159_0_0[5] = get_internal_image(5223);
            images_waterfallfront2_1159_0_0[6] = get_internal_image(5224);
            images_waterfallfront2_1159_0_0[7] = get_internal_image(5245);
            images_waterfallfront2_1159_0_0[8] = get_internal_image(5247);
            images_waterfallfront2_1159_0_0[9] = get_internal_image(5249);
            images_waterfallfront2_1159_0_0[10] = get_internal_image(5250);
            images_waterfallfront2_1159_0_0[11] = get_internal_image(5251);
            images_waterfallfront2_1159_0_0[12] = get_internal_image(4211);
            images_waterfallfront2_1159_0_0[13] = get_internal_image(4215);
            images_waterfallfront2_1159_0_0[14] = get_internal_image(4216);
            images_waterfallfront2_1159_0_0[15] = get_internal_image(4217);
            images_waterfallfront2_1159_0_0[16] = get_internal_image(4218);
            images_waterfallfront2_1159_0_0[17] = get_internal_image(4219);
            images_waterfallfront2_1159_0_0[18] = get_internal_image(5117);
            images_waterfallfront2_1159_0_0[19] = get_internal_image(5189);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_waterfallfront2_1159(int x, int y)
{
    return new (Active::pool.create()) WaterfallFront2_1159(x, y);
}
static Image* images_waterfallfront3_1160_0_0[4];
static Direction direction_waterfallfront3_1160_0_0 = {0, 50, 50, 0, -1, images_waterfallfront3_1160_0_0, 4};
static Animation anim_waterfallfront3_1160_0 = {&direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, NULL, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0, &direction_waterfallfront3_1160_0_0};
static Animation * anim_array_waterfallfront3_1160[1] = {&anim_waterfallfront3_1160_0};
static Animations anim_waterfallfront3_1160 = {1, &anim_array_waterfallfront3_1160[0]};
static bool anim_waterfallfront3_1160_initialized;
class WaterfallFront3_1160 : public Active
{
public:
    WaterfallFront3_1160(int x, int y) : Active(x, y, WaterfallFront3_1160_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterfallFront 3", 16);
#endif
        set_visible(false);
        this->animations = &anim_waterfallfront3_1160;
        if (!anim_waterfallfront3_1160_initialized) {
            anim_waterfallfront3_1160_initialized = true;
            images_waterfallfront3_1160_0_0[0] = get_internal_image(254);
            images_waterfallfront3_1160_0_0[1] = get_internal_image(321);
            images_waterfallfront3_1160_0_0[2] = get_internal_image(1419);
            images_waterfallfront3_1160_0_0[3] = get_internal_image(1430);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_waterfallfront3_1160(int x, int y)
{
    return new (Active::pool.create()) WaterfallFront3_1160(x, y);
}
static Image* images_waterfallloggenerator_1161_0_0[1];
static Direction direction_waterfallloggenerator_1161_0_0 = {0, 50, 50, 0, 1, images_waterfallloggenerator_1161_0_0, 1};
static Animation anim_waterfallloggenerator_1161_0 = {&direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, NULL, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0, &direction_waterfallloggenerator_1161_0_0};
static Animation * anim_array_waterfallloggenerator_1161[1] = {&anim_waterfallloggenerator_1161_0};
static Animations anim_waterfallloggenerator_1161 = {1, &anim_array_waterfallloggenerator_1161[0]};
static bool anim_waterfallloggenerator_1161_initialized;
class WaterfallLogGenerator_1161 : public Active
{
public:
    WaterfallLogGenerator_1161(int x, int y) : Active(x, y, WaterfallLogGenerator_1161_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterfallLog_Generator", 22);
#endif
        set_visible(false);
        this->animations = &anim_waterfallloggenerator_1161;
        if (!anim_waterfallloggenerator_1161_initialized) {
            anim_waterfallloggenerator_1161_initialized = true;
            images_waterfallloggenerator_1161_0_0[0] = get_internal_image(1503);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 96);
    }
};
FrameObject * create_waterfallloggenerator_1161(int x, int y)
{
    return new (Active::pool.create()) WaterfallLogGenerator_1161(x, y);
}
static Image* images_treefront_1162_0_0[1];
static Direction direction_treefront_1162_0_0 = {0, 50, 50, 0, 1, images_treefront_1162_0_0, 1};
static Animation anim_treefront_1162_0 = {&direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, NULL, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0, &direction_treefront_1162_0_0};
static Animation * anim_array_treefront_1162[1] = {&anim_treefront_1162_0};
static Animations anim_treefront_1162 = {1, &anim_array_treefront_1162[0]};
static bool anim_treefront_1162_initialized;
class TreeFront_1162 : public Active
{
public:
    TreeFront_1162(int x, int y) : Active(x, y, TreeFront_1162_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TreeFront", 9);
#endif
        this->animations = &anim_treefront_1162;
        if (!anim_treefront_1162_initialized) {
            anim_treefront_1162_initialized = true;
            images_treefront_1162_0_0[0] = get_internal_image(1506);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_treefront_1162(int x, int y)
{
    return new (Active::pool.create()) TreeFront_1162(x, y);
}
static Image* images_minibosstreddright2_1163_0_0[1];
static Direction direction_minibosstreddright2_1163_0_0 = {0, 50, 50, 0, 1, images_minibosstreddright2_1163_0_0, 1};
static Animation anim_minibosstreddright2_1163_0 = {&direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, NULL, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0, &direction_minibosstreddright2_1163_0_0};
static Animation * anim_array_minibosstreddright2_1163[1] = {&anim_minibosstreddright2_1163_0};
static Animations anim_minibosstreddright2_1163 = {1, &anim_array_minibosstreddright2_1163[0]};
static bool anim_minibosstreddright2_1163_initialized;
class MinibossTreddRight2_1163 : public Active
{
public:
    MinibossTreddRight2_1163(int x, int y) : Active(x, y, MinibossTreddRight2_1163_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddRight 2", 21);
#endif
        this->animations = &anim_minibosstreddright2_1163;
        if (!anim_minibosstreddright2_1163_initialized) {
            anim_minibosstreddright2_1163_initialized = true;
            images_minibosstreddright2_1163_0_0[0] = get_internal_image(2078);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 48);
    }
};
FrameObject * create_minibosstreddright2_1163(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddRight2_1163(x, y);
}
static Image* images_minibosstreddright4_1164_0_0[1];
static Direction direction_minibosstreddright4_1164_0_0 = {0, 50, 50, 0, 1, images_minibosstreddright4_1164_0_0, 1};
static Animation anim_minibosstreddright4_1164_0 = {&direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, NULL, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0, &direction_minibosstreddright4_1164_0_0};
static Animation * anim_array_minibosstreddright4_1164[1] = {&anim_minibosstreddright4_1164_0};
static Animations anim_minibosstreddright4_1164 = {1, &anim_array_minibosstreddright4_1164[0]};
static bool anim_minibosstreddright4_1164_initialized;
class MinibossTreddRight4_1164 : public Active
{
public:
    MinibossTreddRight4_1164(int x, int y) : Active(x, y, MinibossTreddRight4_1164_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddRight 4", 21);
#endif
        this->animations = &anim_minibosstreddright4_1164;
        if (!anim_minibosstreddright4_1164_initialized) {
            anim_minibosstreddright4_1164_initialized = true;
            images_minibosstreddright4_1164_0_0[0] = get_internal_image(1780);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, 24);
    }
};
FrameObject * create_minibosstreddright4_1164(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddRight4_1164(x, y);
}
static Image* images_minibosstreddright6_1165_0_0[1];
static Direction direction_minibosstreddright6_1165_0_0 = {0, 50, 50, 0, 1, images_minibosstreddright6_1165_0_0, 1};
static Animation anim_minibosstreddright6_1165_0 = {&direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, NULL, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0, &direction_minibosstreddright6_1165_0_0};
static Animation * anim_array_minibosstreddright6_1165[1] = {&anim_minibosstreddright6_1165_0};
static Animations anim_minibosstreddright6_1165 = {1, &anim_array_minibosstreddright6_1165[0]};
static bool anim_minibosstreddright6_1165_initialized;
class MinibossTreddRight6_1165 : public Active
{
public:
    MinibossTreddRight6_1165(int x, int y) : Active(x, y, MinibossTreddRight6_1165_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddRight 6", 21);
#endif
        this->animations = &anim_minibosstreddright6_1165;
        if (!anim_minibosstreddright6_1165_initialized) {
            anim_minibosstreddright6_1165_initialized = true;
            images_minibosstreddright6_1165_0_0[0] = get_internal_image(2082);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, 16);
    }
};
FrameObject * create_minibosstreddright6_1165(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddRight6_1165(x, y);
}
static Image* images_minibosstreddright5_1166_0_0[1];
static Direction direction_minibosstreddright5_1166_0_0 = {0, 50, 50, 0, 1, images_minibosstreddright5_1166_0_0, 1};
static Animation anim_minibosstreddright5_1166_0 = {&direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, NULL, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0, &direction_minibosstreddright5_1166_0_0};
static Animation * anim_array_minibosstreddright5_1166[1] = {&anim_minibosstreddright5_1166_0};
static Animations anim_minibosstreddright5_1166 = {1, &anim_array_minibosstreddright5_1166[0]};
static bool anim_minibosstreddright5_1166_initialized;
class MinibossTreddRight5_1166 : public Active
{
public:
    MinibossTreddRight5_1166(int x, int y) : Active(x, y, MinibossTreddRight5_1166_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddRight 5", 21);
#endif
        this->animations = &anim_minibosstreddright5_1166;
        if (!anim_minibosstreddright5_1166_initialized) {
            anim_minibosstreddright5_1166_initialized = true;
            images_minibosstreddright5_1166_0_0[0] = get_internal_image(2082);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, 36);
    }
};
FrameObject * create_minibosstreddright5_1166(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddRight5_1166(x, y);
}
static Image* images_minibosstreddright3_1167_0_0[1];
static Direction direction_minibosstreddright3_1167_0_0 = {0, 50, 50, 0, 1, images_minibosstreddright3_1167_0_0, 1};
static Animation anim_minibosstreddright3_1167_0 = {&direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, NULL, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0, &direction_minibosstreddright3_1167_0_0};
static Animation * anim_array_minibosstreddright3_1167[1] = {&anim_minibosstreddright3_1167_0};
static Animations anim_minibosstreddright3_1167 = {1, &anim_array_minibosstreddright3_1167[0]};
static bool anim_minibosstreddright3_1167_initialized;
class MinibossTreddRight3_1167 : public Active
{
public:
    MinibossTreddRight3_1167(int x, int y) : Active(x, y, MinibossTreddRight3_1167_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddRight 3", 21);
#endif
        this->animations = &anim_minibosstreddright3_1167;
        if (!anim_minibosstreddright3_1167_initialized) {
            anim_minibosstreddright3_1167_initialized = true;
            images_minibosstreddright3_1167_0_0[0] = get_internal_image(3309);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, 48);
    }
};
FrameObject * create_minibosstreddright3_1167(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddRight3_1167(x, y);
}
static Image* images_minibosstredd_1168_0_0[1];
static Direction direction_minibosstredd_1168_0_0 = {0, 50, 50, 0, 1, images_minibosstredd_1168_0_0, 1};
static Animation anim_minibosstredd_1168_0 = {&direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, NULL, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0, &direction_minibosstredd_1168_0_0};
static Image* images_minibosstredd_1168_10_0[2];
static Direction direction_minibosstredd_1168_10_0 = {0, 50, 50, 0, -1, images_minibosstredd_1168_10_0, 2};
static Animation anim_minibosstredd_1168_10 = {&direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, NULL, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0, &direction_minibosstredd_1168_10_0};
static Animation * anim_array_minibosstredd_1168[11] = {&anim_minibosstredd_1168_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosstredd_1168_10};
static Animations anim_minibosstredd_1168 = {11, &anim_array_minibosstredd_1168[0]};
static bool anim_minibosstredd_1168_initialized;
class MinibossTredd_1168 : public Active
{
public:
    MinibossTredd_1168(int x, int y) : Active(x, y, MinibossTredd_1168_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Miniboss_Tredd", 14);
#endif
        this->animations = &anim_minibosstredd_1168;
        if (!anim_minibosstredd_1168_initialized) {
            anim_minibosstredd_1168_initialized = true;
            images_minibosstredd_1168_0_0[0] = get_internal_image(2842);
            images_minibosstredd_1168_10_0[0] = get_internal_image(3216);
            images_minibosstredd_1168_10_0[1] = get_internal_image(3217);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
        alterables->values.set(7, 200);
        alterables->values.set(9, 1);
    }
};
FrameObject * create_minibosstredd_1168(int x, int y)
{
    return new (Active::pool.create()) MinibossTredd_1168(x, y);
}
static Image* images_minibosstreddright1_1169_0_0[1];
static Direction direction_minibosstreddright1_1169_0_0 = {0, 50, 50, 0, 1, images_minibosstreddright1_1169_0_0, 1};
static Image* images_minibosstreddright1_1169_0_8[1];
static Direction direction_minibosstreddright1_1169_0_8 = {8, 50, 50, 0, 1, images_minibosstreddright1_1169_0_8, 1};
static Animation anim_minibosstreddright1_1169_0 = {&direction_minibosstreddright1_1169_0_0, &direction_minibosstreddright1_1169_0_0, &direction_minibosstreddright1_1169_0_0, &direction_minibosstreddright1_1169_0_0, NULL, &direction_minibosstreddright1_1169_0_8, &direction_minibosstreddright1_1169_0_8, &direction_minibosstreddright1_1169_0_8, &direction_minibosstreddright1_1169_0_8, &direction_minibosstreddright1_1169_0_8, &direction_minibosstreddright1_1169_0_8, &direction_minibosstreddright1_1169_0_8, &direction_minibosstreddright1_1169_0_8, &direction_minibosstreddright1_1169_0_8, &direction_minibosstreddright1_1169_0_8, &direction_minibosstreddright1_1169_0_8, &direction_minibosstreddright1_1169_0_8, &direction_minibosstreddright1_1169_0_8, &direction_minibosstreddright1_1169_0_8, &direction_minibosstreddright1_1169_0_8, NULL, &direction_minibosstreddright1_1169_0_0, &direction_minibosstreddright1_1169_0_0, &direction_minibosstreddright1_1169_0_0, &direction_minibosstreddright1_1169_0_0, &direction_minibosstreddright1_1169_0_0, &direction_minibosstreddright1_1169_0_0, &direction_minibosstreddright1_1169_0_0, &direction_minibosstreddright1_1169_0_0, &direction_minibosstreddright1_1169_0_0, &direction_minibosstreddright1_1169_0_0, &direction_minibosstreddright1_1169_0_0};
static Image* images_minibosstreddright1_1169_7_0[2];
static Direction direction_minibosstreddright1_1169_7_0 = {0, 25, 25, 0, -1, images_minibosstreddright1_1169_7_0, 2};
static Animation anim_minibosstreddright1_1169_7 = {&direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, NULL, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0, &direction_minibosstreddright1_1169_7_0};
static Image* images_minibosstreddright1_1169_8_0[2];
static Direction direction_minibosstreddright1_1169_8_0 = {0, 20, 20, 1, 2, images_minibosstreddright1_1169_8_0, 2};
static Animation anim_minibosstreddright1_1169_8 = {&direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, NULL, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0, &direction_minibosstreddright1_1169_8_0};
static Animation * anim_array_minibosstreddright1_1169[9] = {&anim_minibosstreddright1_1169_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosstreddright1_1169_7, &anim_minibosstreddright1_1169_8};
static Animations anim_minibosstreddright1_1169 = {9, &anim_array_minibosstreddright1_1169[0]};
static bool anim_minibosstreddright1_1169_initialized;
class MinibossTreddRight1_1169 : public Active
{
public:
    MinibossTreddRight1_1169(int x, int y) : Active(x, y, MinibossTreddRight1_1169_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddRight 1", 21);
#endif
        this->animations = &anim_minibosstreddright1_1169;
        if (!anim_minibosstreddright1_1169_initialized) {
            anim_minibosstreddright1_1169_initialized = true;
            images_minibosstreddright1_1169_0_0[0] = get_internal_image(3493);
            images_minibosstreddright1_1169_0_8[0] = get_internal_image(3492);
            images_minibosstreddright1_1169_7_0[0] = get_internal_image(3492);
            images_minibosstreddright1_1169_7_0[1] = get_internal_image(3496);
            images_minibosstreddright1_1169_8_0[0] = get_internal_image(3497);
            images_minibosstreddright1_1169_8_0[1] = get_internal_image(3495);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(8);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, 48);
    }
};
FrameObject * create_minibosstreddright1_1169(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddRight1_1169(x, y);
}
static Image* images_minibosstreddleft6_1170_0_0[1];
static Direction direction_minibosstreddleft6_1170_0_0 = {0, 50, 50, 0, 1, images_minibosstreddleft6_1170_0_0, 1};
static Animation anim_minibosstreddleft6_1170_0 = {&direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, NULL, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0, &direction_minibosstreddleft6_1170_0_0};
static Animation * anim_array_minibosstreddleft6_1170[1] = {&anim_minibosstreddleft6_1170_0};
static Animations anim_minibosstreddleft6_1170 = {1, &anim_array_minibosstreddleft6_1170[0]};
static bool anim_minibosstreddleft6_1170_initialized;
class MinibossTreddLeft6_1170 : public Active
{
public:
    MinibossTreddLeft6_1170(int x, int y) : Active(x, y, MinibossTreddLeft6_1170_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddLeft 6", 20);
#endif
        this->animations = &anim_minibosstreddleft6_1170;
        if (!anim_minibosstreddleft6_1170_initialized) {
            anim_minibosstreddleft6_1170_initialized = true;
            images_minibosstreddleft6_1170_0_0[0] = get_internal_image(2082);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, -16);
    }
};
FrameObject * create_minibosstreddleft6_1170(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddLeft6_1170(x, y);
}
static Image* images_minibosstreddleft4_1171_0_0[1];
static Direction direction_minibosstreddleft4_1171_0_0 = {0, 50, 50, 0, 1, images_minibosstreddleft4_1171_0_0, 1};
static Animation anim_minibosstreddleft4_1171_0 = {&direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, NULL, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0, &direction_minibosstreddleft4_1171_0_0};
static Animation * anim_array_minibosstreddleft4_1171[1] = {&anim_minibosstreddleft4_1171_0};
static Animations anim_minibosstreddleft4_1171 = {1, &anim_array_minibosstreddleft4_1171[0]};
static bool anim_minibosstreddleft4_1171_initialized;
class MinibossTreddLeft4_1171 : public Active
{
public:
    MinibossTreddLeft4_1171(int x, int y) : Active(x, y, MinibossTreddLeft4_1171_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddLeft 4", 20);
#endif
        this->animations = &anim_minibosstreddleft4_1171;
        if (!anim_minibosstreddleft4_1171_initialized) {
            anim_minibosstreddleft4_1171_initialized = true;
            images_minibosstreddleft4_1171_0_0[0] = get_internal_image(1780);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, -24);
    }
};
FrameObject * create_minibosstreddleft4_1171(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddLeft4_1171(x, y);
}
static Image* images_minibosstreddleft5_1172_0_0[1];
static Direction direction_minibosstreddleft5_1172_0_0 = {0, 50, 50, 0, 1, images_minibosstreddleft5_1172_0_0, 1};
static Animation anim_minibosstreddleft5_1172_0 = {&direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, NULL, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0, &direction_minibosstreddleft5_1172_0_0};
static Animation * anim_array_minibosstreddleft5_1172[1] = {&anim_minibosstreddleft5_1172_0};
static Animations anim_minibosstreddleft5_1172 = {1, &anim_array_minibosstreddleft5_1172[0]};
static bool anim_minibosstreddleft5_1172_initialized;
class MinibossTreddLeft5_1172 : public Active
{
public:
    MinibossTreddLeft5_1172(int x, int y) : Active(x, y, MinibossTreddLeft5_1172_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddLeft 5", 20);
#endif
        this->animations = &anim_minibosstreddleft5_1172;
        if (!anim_minibosstreddleft5_1172_initialized) {
            anim_minibosstreddleft5_1172_initialized = true;
            images_minibosstreddleft5_1172_0_0[0] = get_internal_image(2082);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, -36);
    }
};
FrameObject * create_minibosstreddleft5_1172(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddLeft5_1172(x, y);
}
static Image* images_minibosstreddleft2_1173_0_0[1];
static Direction direction_minibosstreddleft2_1173_0_0 = {0, 50, 50, 0, 1, images_minibosstreddleft2_1173_0_0, 1};
static Animation anim_minibosstreddleft2_1173_0 = {&direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, NULL, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0, &direction_minibosstreddleft2_1173_0_0};
static Animation * anim_array_minibosstreddleft2_1173[1] = {&anim_minibosstreddleft2_1173_0};
static Animations anim_minibosstreddleft2_1173 = {1, &anim_array_minibosstreddleft2_1173[0]};
static bool anim_minibosstreddleft2_1173_initialized;
class MinibossTreddLeft2_1173 : public Active
{
public:
    MinibossTreddLeft2_1173(int x, int y) : Active(x, y, MinibossTreddLeft2_1173_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddLeft 2", 20);
#endif
        this->animations = &anim_minibosstreddleft2_1173;
        if (!anim_minibosstreddleft2_1173_initialized) {
            anim_minibosstreddleft2_1173_initialized = true;
            images_minibosstreddleft2_1173_0_0[0] = get_internal_image(2078);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, -48);
    }
};
FrameObject * create_minibosstreddleft2_1173(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddLeft2_1173(x, y);
}
static Image* images_minibosstreddleft3_1174_0_0[1];
static Direction direction_minibosstreddleft3_1174_0_0 = {0, 50, 50, 0, 1, images_minibosstreddleft3_1174_0_0, 1};
static Animation anim_minibosstreddleft3_1174_0 = {&direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, NULL, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0, &direction_minibosstreddleft3_1174_0_0};
static Animation * anim_array_minibosstreddleft3_1174[1] = {&anim_minibosstreddleft3_1174_0};
static Animations anim_minibosstreddleft3_1174 = {1, &anim_array_minibosstreddleft3_1174[0]};
static bool anim_minibosstreddleft3_1174_initialized;
class MinibossTreddLeft3_1174 : public Active
{
public:
    MinibossTreddLeft3_1174(int x, int y) : Active(x, y, MinibossTreddLeft3_1174_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddLeft 3", 20);
#endif
        this->animations = &anim_minibosstreddleft3_1174;
        if (!anim_minibosstreddleft3_1174_initialized) {
            anim_minibosstreddleft3_1174_initialized = true;
            images_minibosstreddleft3_1174_0_0[0] = get_internal_image(3309);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, -48);
    }
};
FrameObject * create_minibosstreddleft3_1174(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddLeft3_1174(x, y);
}
static Image* images_minibosstreddleft1_1175_0_0[1];
static Direction direction_minibosstreddleft1_1175_0_0 = {0, 50, 50, 0, 1, images_minibosstreddleft1_1175_0_0, 1};
static Image* images_minibosstreddleft1_1175_0_8[1];
static Direction direction_minibosstreddleft1_1175_0_8 = {8, 50, 50, 0, 1, images_minibosstreddleft1_1175_0_8, 1};
static Animation anim_minibosstreddleft1_1175_0 = {&direction_minibosstreddleft1_1175_0_0, &direction_minibosstreddleft1_1175_0_0, &direction_minibosstreddleft1_1175_0_0, &direction_minibosstreddleft1_1175_0_0, NULL, &direction_minibosstreddleft1_1175_0_8, &direction_minibosstreddleft1_1175_0_8, &direction_minibosstreddleft1_1175_0_8, &direction_minibosstreddleft1_1175_0_8, &direction_minibosstreddleft1_1175_0_8, &direction_minibosstreddleft1_1175_0_8, &direction_minibosstreddleft1_1175_0_8, &direction_minibosstreddleft1_1175_0_8, &direction_minibosstreddleft1_1175_0_8, &direction_minibosstreddleft1_1175_0_8, &direction_minibosstreddleft1_1175_0_8, &direction_minibosstreddleft1_1175_0_8, &direction_minibosstreddleft1_1175_0_8, &direction_minibosstreddleft1_1175_0_8, &direction_minibosstreddleft1_1175_0_8, NULL, &direction_minibosstreddleft1_1175_0_0, &direction_minibosstreddleft1_1175_0_0, &direction_minibosstreddleft1_1175_0_0, &direction_minibosstreddleft1_1175_0_0, &direction_minibosstreddleft1_1175_0_0, &direction_minibosstreddleft1_1175_0_0, &direction_minibosstreddleft1_1175_0_0, &direction_minibosstreddleft1_1175_0_0, &direction_minibosstreddleft1_1175_0_0, &direction_minibosstreddleft1_1175_0_0, &direction_minibosstreddleft1_1175_0_0};
static Image* images_minibosstreddleft1_1175_7_0[2];
static Direction direction_minibosstreddleft1_1175_7_0 = {0, 25, 25, 0, -1, images_minibosstreddleft1_1175_7_0, 2};
static Animation anim_minibosstreddleft1_1175_7 = {&direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, NULL, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0, &direction_minibosstreddleft1_1175_7_0};
static Image* images_minibosstreddleft1_1175_8_0[2];
static Direction direction_minibosstreddleft1_1175_8_0 = {0, 20, 20, 1, 2, images_minibosstreddleft1_1175_8_0, 2};
static Animation anim_minibosstreddleft1_1175_8 = {&direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, NULL, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0, &direction_minibosstreddleft1_1175_8_0};
static Animation * anim_array_minibosstreddleft1_1175[9] = {&anim_minibosstreddleft1_1175_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosstreddleft1_1175_7, &anim_minibosstreddleft1_1175_8};
static Animations anim_minibosstreddleft1_1175 = {9, &anim_array_minibosstreddleft1_1175[0]};
static bool anim_minibosstreddleft1_1175_initialized;
class MinibossTreddLeft1_1175 : public Active
{
public:
    MinibossTreddLeft1_1175(int x, int y) : Active(x, y, MinibossTreddLeft1_1175_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddLeft 1", 20);
#endif
        this->animations = &anim_minibosstreddleft1_1175;
        if (!anim_minibosstreddleft1_1175_initialized) {
            anim_minibosstreddleft1_1175_initialized = true;
            images_minibosstreddleft1_1175_0_0[0] = get_internal_image(3493);
            images_minibosstreddleft1_1175_0_8[0] = get_internal_image(3492);
            images_minibosstreddleft1_1175_7_0[0] = get_internal_image(3492);
            images_minibosstreddleft1_1175_7_0[1] = get_internal_image(3496);
            images_minibosstreddleft1_1175_8_0[0] = get_internal_image(3493);
            images_minibosstreddleft1_1175_8_0[1] = get_internal_image(3495);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(8);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, -48);
    }
};
FrameObject * create_minibosstreddleft1_1175(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddLeft1_1175(x, y);
}
static Image* images_gimmickboulder_1176_0_0[1];
static Direction direction_gimmickboulder_1176_0_0 = {0, 50, 50, 0, 1, images_gimmickboulder_1176_0_0, 1};
static Image* images_gimmickboulder_1176_0_1[1];
static Direction direction_gimmickboulder_1176_0_1 = {1, 50, 50, 0, 1, images_gimmickboulder_1176_0_1, 1};
static Image* images_gimmickboulder_1176_0_2[1];
static Direction direction_gimmickboulder_1176_0_2 = {2, 50, 50, 0, 1, images_gimmickboulder_1176_0_2, 1};
static Image* images_gimmickboulder_1176_0_3[1];
static Direction direction_gimmickboulder_1176_0_3 = {3, 50, 50, 0, 1, images_gimmickboulder_1176_0_3, 1};
static Animation anim_gimmickboulder_1176_0 = {&direction_gimmickboulder_1176_0_0, &direction_gimmickboulder_1176_0_1, &direction_gimmickboulder_1176_0_2, &direction_gimmickboulder_1176_0_3, &direction_gimmickboulder_1176_0_3, &direction_gimmickboulder_1176_0_3, &direction_gimmickboulder_1176_0_3, &direction_gimmickboulder_1176_0_3, &direction_gimmickboulder_1176_0_3, &direction_gimmickboulder_1176_0_3, &direction_gimmickboulder_1176_0_3, &direction_gimmickboulder_1176_0_3, &direction_gimmickboulder_1176_0_3, &direction_gimmickboulder_1176_0_3, &direction_gimmickboulder_1176_0_3, &direction_gimmickboulder_1176_0_3, &direction_gimmickboulder_1176_0_3, &direction_gimmickboulder_1176_0_3, &direction_gimmickboulder_1176_0_0, &direction_gimmickboulder_1176_0_0, &direction_gimmickboulder_1176_0_0, &direction_gimmickboulder_1176_0_0, &direction_gimmickboulder_1176_0_0, &direction_gimmickboulder_1176_0_0, &direction_gimmickboulder_1176_0_0, &direction_gimmickboulder_1176_0_0, &direction_gimmickboulder_1176_0_0, &direction_gimmickboulder_1176_0_0, &direction_gimmickboulder_1176_0_0, &direction_gimmickboulder_1176_0_0, &direction_gimmickboulder_1176_0_0, &direction_gimmickboulder_1176_0_0};
static Animation * anim_array_gimmickboulder_1176[1] = {&anim_gimmickboulder_1176_0};
static Animations anim_gimmickboulder_1176 = {1, &anim_array_gimmickboulder_1176[0]};
static bool anim_gimmickboulder_1176_initialized;
class GimmickBoulder_1176 : public Active
{
public:
    GimmickBoulder_1176(int x, int y) : Active(x, y, GimmickBoulder_1176_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Gimmick_Boulder", 15);
#endif
        this->animations = &anim_gimmickboulder_1176;
        if (!anim_gimmickboulder_1176_initialized) {
            anim_gimmickboulder_1176_initialized = true;
            images_gimmickboulder_1176_0_0[0] = get_internal_image(252);
            images_gimmickboulder_1176_0_1[0] = get_internal_image(684);
            images_gimmickboulder_1176_0_2[0] = get_internal_image(686);
            images_gimmickboulder_1176_0_3[0] = get_internal_image(688);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickboulder_1176(int x, int y)
{
    return new (Active::pool.create()) GimmickBoulder_1176(x, y);
}
static Image* images_switchwallplate_1177_0_0[1];
static Direction direction_switchwallplate_1177_0_0 = {0, 50, 50, 0, 1, images_switchwallplate_1177_0_0, 1};
static Animation anim_switchwallplate_1177_0 = {&direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, NULL, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0, &direction_switchwallplate_1177_0_0};
static Animation * anim_array_switchwallplate_1177[1] = {&anim_switchwallplate_1177_0};
static Animations anim_switchwallplate_1177 = {1, &anim_array_switchwallplate_1177[0]};
static bool anim_switchwallplate_1177_initialized;
class SwitchWallPlate_1177 : public Active
{
public:
    SwitchWallPlate_1177(int x, int y) : Active(x, y, SwitchWallPlate_1177_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_WallPlate", 16);
#endif
        this->animations = &anim_switchwallplate_1177;
        if (!anim_switchwallplate_1177_initialized) {
            anim_switchwallplate_1177_initialized = true;
            images_switchwallplate_1177_0_0[0] = get_internal_image(681);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchwallplate_1177(int x, int y)
{
    return new (Active::pool.create()) SwitchWallPlate_1177(x, y);
}
static Image* images_switchtrapdoor_1178_0_0[1];
static Direction direction_switchtrapdoor_1178_0_0 = {0, 50, 50, 0, 1, images_switchtrapdoor_1178_0_0, 1};
static Animation anim_switchtrapdoor_1178_0 = {&direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, NULL, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0, &direction_switchtrapdoor_1178_0_0};
static Animation * anim_array_switchtrapdoor_1178[1] = {&anim_switchtrapdoor_1178_0};
static Animations anim_switchtrapdoor_1178 = {1, &anim_array_switchtrapdoor_1178[0]};
static bool anim_switchtrapdoor_1178_initialized;
class SwitchTrapDoor_1178 : public Active
{
public:
    SwitchTrapDoor_1178(int x, int y) : Active(x, y, SwitchTrapDoor_1178_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_TrapDoor", 15);
#endif
        this->animations = &anim_switchtrapdoor_1178;
        if (!anim_switchtrapdoor_1178_initialized) {
            anim_switchtrapdoor_1178_initialized = true;
            images_switchtrapdoor_1178_0_0[0] = get_internal_image(2372);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchtrapdoor_1178(int x, int y)
{
    return new (Active::pool.create()) SwitchTrapDoor_1178(x, y);
}
static Image* images_switchdoor_1179_0_0[1];
static Direction direction_switchdoor_1179_0_0 = {0, 50, 50, 0, 1, images_switchdoor_1179_0_0, 1};
static Animation anim_switchdoor_1179_0 = {&direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, NULL, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0, &direction_switchdoor_1179_0_0};
static Animation * anim_array_switchdoor_1179[1] = {&anim_switchdoor_1179_0};
static Animations anim_switchdoor_1179 = {1, &anim_array_switchdoor_1179[0]};
static bool anim_switchdoor_1179_initialized;
class SwitchDoor_1179 : public Active
{
public:
    SwitchDoor_1179(int x, int y) : Active(x, y, SwitchDoor_1179_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Switch_Door", 11);
#endif
        this->animations = &anim_switchdoor_1179;
        if (!anim_switchdoor_1179_initialized) {
            anim_switchdoor_1179_initialized = true;
            images_switchdoor_1179_0_0[0] = get_internal_image(634);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchdoor_1179(int x, int y)
{
    return new (Active::pool.create()) SwitchDoor_1179(x, y);
}
static Image* images_gimmickbamboospike3_1180_0_0[1];
static Direction direction_gimmickbamboospike3_1180_0_0 = {0, 50, 50, 0, 1, images_gimmickbamboospike3_1180_0_0, 1};
static Animation anim_gimmickbamboospike3_1180_0 = {&direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, NULL, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0, &direction_gimmickbamboospike3_1180_0_0};
static Animation * anim_array_gimmickbamboospike3_1180[1] = {&anim_gimmickbamboospike3_1180_0};
static Animations anim_gimmickbamboospike3_1180 = {1, &anim_array_gimmickbamboospike3_1180[0]};
static bool anim_gimmickbamboospike3_1180_initialized;
class GimmickBambooSpike3_1180 : public Active
{
public:
    GimmickBambooSpike3_1180(int x, int y) : Active(x, y, GimmickBambooSpike3_1180_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Gimmick_BambooSpike 3", 21);
#endif
        this->animations = &anim_gimmickbamboospike3_1180;
        if (!anim_gimmickbamboospike3_1180_initialized) {
            anim_gimmickbamboospike3_1180_initialized = true;
            images_gimmickbamboospike3_1180_0_0[0] = get_internal_image(3494);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, -24);
    }
};
FrameObject * create_gimmickbamboospike3_1180(int x, int y)
{
    return new (Active::pool.create()) GimmickBambooSpike3_1180(x, y);
}
static Image* images_gimmickbamboospike2_1181_0_0[4];
static Direction direction_gimmickbamboospike2_1181_0_0 = {0, 15, 15, 0, -1, images_gimmickbamboospike2_1181_0_0, 4};
static Animation anim_gimmickbamboospike2_1181_0 = {&direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, NULL, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0, &direction_gimmickbamboospike2_1181_0_0};
static Animation * anim_array_gimmickbamboospike2_1181[1] = {&anim_gimmickbamboospike2_1181_0};
static Animations anim_gimmickbamboospike2_1181 = {1, &anim_array_gimmickbamboospike2_1181[0]};
static bool anim_gimmickbamboospike2_1181_initialized;
class GimmickBambooSpike2_1181 : public Active
{
public:
    GimmickBambooSpike2_1181(int x, int y) : Active(x, y, GimmickBambooSpike2_1181_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Gimmick_BambooSpike 2", 21);
#endif
        this->animations = &anim_gimmickbamboospike2_1181;
        if (!anim_gimmickbamboospike2_1181_initialized) {
            anim_gimmickbamboospike2_1181_initialized = true;
            images_gimmickbamboospike2_1181_0_0[0] = get_internal_image(3498);
            images_gimmickbamboospike2_1181_0_0[1] = get_internal_image(3499);
            images_gimmickbamboospike2_1181_0_0[2] = get_internal_image(3500);
            images_gimmickbamboospike2_1181_0_0[3] = get_internal_image(3501);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, -24);
    }
};
FrameObject * create_gimmickbamboospike2_1181(int x, int y)
{
    return new (Active::pool.create()) GimmickBambooSpike2_1181(x, y);
}
static Image* images_gimmickbamboospike4_1182_0_0[1];
static Direction direction_gimmickbamboospike4_1182_0_0 = {0, 15, 15, 0, -1, images_gimmickbamboospike4_1182_0_0, 1};
static Animation anim_gimmickbamboospike4_1182_0 = {&direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, NULL, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0, &direction_gimmickbamboospike4_1182_0_0};
static Animation * anim_array_gimmickbamboospike4_1182[1] = {&anim_gimmickbamboospike4_1182_0};
static Animations anim_gimmickbamboospike4_1182 = {1, &anim_array_gimmickbamboospike4_1182[0]};
static bool anim_gimmickbamboospike4_1182_initialized;
class GimmickBambooSpike4_1182 : public Active
{
public:
    GimmickBambooSpike4_1182(int x, int y) : Active(x, y, GimmickBambooSpike4_1182_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Gimmick_BambooSpike 4", 21);
#endif
        this->animations = &anim_gimmickbamboospike4_1182;
        if (!anim_gimmickbamboospike4_1182_initialized) {
            anim_gimmickbamboospike4_1182_initialized = true;
            images_gimmickbamboospike4_1182_0_0[0] = get_internal_image(3502);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, -24);
    }
};
FrameObject * create_gimmickbamboospike4_1182(int x, int y)
{
    return new (Active::pool.create()) GimmickBambooSpike4_1182(x, y);
}
static Image* images_enemytreddpushleft2_1183_0_0[1];
static Direction direction_enemytreddpushleft2_1183_0_0 = {0, 50, 50, 0, 1, images_enemytreddpushleft2_1183_0_0, 1};
static Animation anim_enemytreddpushleft2_1183_0 = {&direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, NULL, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0, &direction_enemytreddpushleft2_1183_0_0};
static Animation * anim_array_enemytreddpushleft2_1183[1] = {&anim_enemytreddpushleft2_1183_0};
static Animations anim_enemytreddpushleft2_1183 = {1, &anim_array_enemytreddpushleft2_1183[0]};
static bool anim_enemytreddpushleft2_1183_initialized;
class EnemyTreddPushLeft2_1183 : public Active
{
public:
    EnemyTreddPushLeft2_1183(int x, int y) : Active(x, y, EnemyTreddPushLeft2_1183_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_TreddPushLeft 2", 21);
#endif
        set_visible(false);
        this->animations = &anim_enemytreddpushleft2_1183;
        if (!anim_enemytreddpushleft2_1183_initialized) {
            anim_enemytreddpushleft2_1183_initialized = true;
            images_enemytreddpushleft2_1183_0_0[0] = get_internal_image(14414);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemytreddpushleft2_1183(int x, int y)
{
    return new (Active::pool.create()) EnemyTreddPushLeft2_1183(x, y);
}
static Image* images_enemytreddpushleft_1184_0_0[1];
static Direction direction_enemytreddpushleft_1184_0_0 = {0, 50, 50, 0, 1, images_enemytreddpushleft_1184_0_0, 1};
static Animation anim_enemytreddpushleft_1184_0 = {&direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, NULL, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0, &direction_enemytreddpushleft_1184_0_0};
static Animation * anim_array_enemytreddpushleft_1184[1] = {&anim_enemytreddpushleft_1184_0};
static Animations anim_enemytreddpushleft_1184 = {1, &anim_array_enemytreddpushleft_1184[0]};
static bool anim_enemytreddpushleft_1184_initialized;
class EnemyTreddPushLeft_1184 : public Active
{
public:
    EnemyTreddPushLeft_1184(int x, int y) : Active(x, y, EnemyTreddPushLeft_1184_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_TreddPushLeft", 19);
#endif
        set_visible(false);
        this->animations = &anim_enemytreddpushleft_1184;
        if (!anim_enemytreddpushleft_1184_initialized) {
            anim_enemytreddpushleft_1184_initialized = true;
            images_enemytreddpushleft_1184_0_0[0] = get_internal_image(14413);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemytreddpushleft_1184(int x, int y)
{
    return new (Active::pool.create()) EnemyTreddPushLeft_1184(x, y);
}
static Image* images_waterfallfront_1185_0_0[8];
static Direction direction_waterfallfront_1185_0_0 = {0, 50, 50, 0, -1, images_waterfallfront_1185_0_0, 8};
static Animation anim_waterfallfront_1185_0 = {&direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, NULL, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0, &direction_waterfallfront_1185_0_0};
static Animation * anim_array_waterfallfront_1185[1] = {&anim_waterfallfront_1185_0};
static Animations anim_waterfallfront_1185 = {1, &anim_array_waterfallfront_1185[0]};
static bool anim_waterfallfront_1185_initialized;
class WaterfallFront_1185 : public Active
{
public:
    WaterfallFront_1185(int x, int y) : Active(x, y, WaterfallFront_1185_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterfallFront", 14);
#endif
        this->animations = &anim_waterfallfront_1185;
        if (!anim_waterfallfront_1185_initialized) {
            anim_waterfallfront_1185_initialized = true;
            images_waterfallfront_1185_0_0[0] = get_internal_image(1498);
            images_waterfallfront_1185_0_0[1] = get_internal_image(3064);
            images_waterfallfront_1185_0_0[2] = get_internal_image(3065);
            images_waterfallfront_1185_0_0[3] = get_internal_image(3120);
            images_waterfallfront_1185_0_0[4] = get_internal_image(3061);
            images_waterfallfront_1185_0_0[5] = get_internal_image(3141);
            images_waterfallfront_1185_0_0[6] = get_internal_image(3147);
            images_waterfallfront_1185_0_0[7] = get_internal_image(3417);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_waterfallfront_1185(int x, int y)
{
    return new (Active::pool.create()) WaterfallFront_1185(x, y);
}
static Image* images_waterfallfront4_1186_0_0[20];
static Direction direction_waterfallfront4_1186_0_0 = {0, 50, 50, 0, -1, images_waterfallfront4_1186_0_0, 20};
static Animation anim_waterfallfront4_1186_0 = {&direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, NULL, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0, &direction_waterfallfront4_1186_0_0};
static Animation * anim_array_waterfallfront4_1186[1] = {&anim_waterfallfront4_1186_0};
static Animations anim_waterfallfront4_1186 = {1, &anim_array_waterfallfront4_1186[0]};
static bool anim_waterfallfront4_1186_initialized;
class WaterfallFront4_1186 : public Active
{
public:
    WaterfallFront4_1186(int x, int y) : Active(x, y, WaterfallFront4_1186_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterfallFront 4", 16);
#endif
        this->animations = &anim_waterfallfront4_1186;
        if (!anim_waterfallfront4_1186_initialized) {
            anim_waterfallfront4_1186_initialized = true;
            images_waterfallfront4_1186_0_0[0] = get_internal_image(7948);
            images_waterfallfront4_1186_0_0[1] = get_internal_image(7950);
            images_waterfallfront4_1186_0_0[2] = get_internal_image(7900);
            images_waterfallfront4_1186_0_0[3] = get_internal_image(7901);
            images_waterfallfront4_1186_0_0[4] = get_internal_image(7902);
            images_waterfallfront4_1186_0_0[5] = get_internal_image(7903);
            images_waterfallfront4_1186_0_0[6] = get_internal_image(7934);
            images_waterfallfront4_1186_0_0[7] = get_internal_image(7935);
            images_waterfallfront4_1186_0_0[8] = get_internal_image(7936);
            images_waterfallfront4_1186_0_0[9] = get_internal_image(7937);
            images_waterfallfront4_1186_0_0[10] = get_internal_image(7938);
            images_waterfallfront4_1186_0_0[11] = get_internal_image(7939);
            images_waterfallfront4_1186_0_0[12] = get_internal_image(7940);
            images_waterfallfront4_1186_0_0[13] = get_internal_image(7941);
            images_waterfallfront4_1186_0_0[14] = get_internal_image(7942);
            images_waterfallfront4_1186_0_0[15] = get_internal_image(7943);
            images_waterfallfront4_1186_0_0[16] = get_internal_image(7944);
            images_waterfallfront4_1186_0_0[17] = get_internal_image(7945);
            images_waterfallfront4_1186_0_0[18] = get_internal_image(7946);
            images_waterfallfront4_1186_0_0[19] = get_internal_image(7947);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_waterfallfront4_1186(int x, int y)
{
    return new (Active::pool.create()) WaterfallFront4_1186(x, y);
}
class LevelParallaxPiece13_1187 : public SystemBox
{
public:
    LevelParallaxPiece13_1187(int x, int y) : SystemBox(x, y, LevelParallaxPiece13_1187_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 13", 23);
#endif
        flags |= BACKGROUND;
        width = 294;
        height = 820;
        image = get_internal_image(6384);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece13_1187(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece13_1187(x, y);
}
static Image* images_bossboulder_1188_0_0[1];
static Direction direction_bossboulder_1188_0_0 = {0, 50, 50, 0, 1, images_bossboulder_1188_0_0, 1};
static Animation anim_bossboulder_1188_0 = {&direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, NULL, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0, &direction_bossboulder_1188_0_0};
static Animation * anim_array_bossboulder_1188[1] = {&anim_bossboulder_1188_0};
static Animations anim_bossboulder_1188 = {1, &anim_array_bossboulder_1188[0]};
static bool anim_bossboulder_1188_initialized;
class BossBoulder_1188 : public Active
{
public:
    BossBoulder_1188(int x, int y) : Active(x, y, BossBoulder_1188_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Boss_Boulder", 12);
#endif
        this->animations = &anim_bossboulder_1188;
        if (!anim_bossboulder_1188_initialized) {
            anim_bossboulder_1188_initialized = true;
            images_bossboulder_1188_0_0[0] = get_internal_image(1040);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 6);
    }
};
FrameObject * create_bossboulder_1188(int x, int y)
{
    return new (Active::pool.create()) BossBoulder_1188(x, y);
}
static Image* images_effectwarning_1189_4_0[3];
static Direction direction_effectwarning_1189_4_0 = {0, 50, 50, 0, 10, images_effectwarning_1189_4_0, 3};
static Animation anim_effectwarning_1189_4 = {&direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, NULL, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0, &direction_effectwarning_1189_4_0};
static Animation * anim_array_effectwarning_1189[5] = {NULL, NULL, NULL, NULL, &anim_effectwarning_1189_4};
static Animations anim_effectwarning_1189 = {5, &anim_array_effectwarning_1189[0]};
static bool anim_effectwarning_1189_initialized;
class EffectWarning_1189 : public Active
{
public:
    EffectWarning_1189(int x, int y) : Active(x, y, EffectWarning_1189_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_Warning", 14);
#endif
        this->animations = &anim_effectwarning_1189;
        if (!anim_effectwarning_1189_initialized) {
            anim_effectwarning_1189_initialized = true;
            images_effectwarning_1189_4_0[0] = get_internal_image(901);
            images_effectwarning_1189_4_0[1] = get_internal_image(1023);
            images_effectwarning_1189_4_0[2] = get_internal_image(1071);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectwarning_1189(int x, int y)
{
    return new (Active::pool.create()) EffectWarning_1189(x, y);
}
static Image* images_breakabledebris1_1190_0_0[1];
static Direction direction_breakabledebris1_1190_0_0 = {0, 0, 0, 0, 1, images_breakabledebris1_1190_0_0, 1};
static Image* images_breakabledebris1_1190_0_1[1];
static Direction direction_breakabledebris1_1190_0_1 = {1, 50, 50, 0, 1, images_breakabledebris1_1190_0_1, 1};
static Animation anim_breakabledebris1_1190_0 = {&direction_breakabledebris1_1190_0_0, &direction_breakabledebris1_1190_0_1, &direction_breakabledebris1_1190_0_1, &direction_breakabledebris1_1190_0_1, &direction_breakabledebris1_1190_0_1, &direction_breakabledebris1_1190_0_1, &direction_breakabledebris1_1190_0_1, &direction_breakabledebris1_1190_0_1, &direction_breakabledebris1_1190_0_1, &direction_breakabledebris1_1190_0_1, &direction_breakabledebris1_1190_0_1, &direction_breakabledebris1_1190_0_1, &direction_breakabledebris1_1190_0_1, &direction_breakabledebris1_1190_0_1, &direction_breakabledebris1_1190_0_1, &direction_breakabledebris1_1190_0_1, &direction_breakabledebris1_1190_0_1, &direction_breakabledebris1_1190_0_0, &direction_breakabledebris1_1190_0_0, &direction_breakabledebris1_1190_0_0, &direction_breakabledebris1_1190_0_0, &direction_breakabledebris1_1190_0_0, &direction_breakabledebris1_1190_0_0, &direction_breakabledebris1_1190_0_0, &direction_breakabledebris1_1190_0_0, &direction_breakabledebris1_1190_0_0, &direction_breakabledebris1_1190_0_0, &direction_breakabledebris1_1190_0_0, &direction_breakabledebris1_1190_0_0, &direction_breakabledebris1_1190_0_0, &direction_breakabledebris1_1190_0_0, &direction_breakabledebris1_1190_0_0};
static Animation * anim_array_breakabledebris1_1190[1] = {&anim_breakabledebris1_1190_0};
static Animations anim_breakabledebris1_1190 = {1, &anim_array_breakabledebris1_1190[0]};
static bool anim_breakabledebris1_1190_initialized;
class BreakableDebris1_1190 : public Active
{
public:
    BreakableDebris1_1190(int x, int y) : Active(x, y, BreakableDebris1_1190_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Breakable Debris 1", 18);
#endif
        this->animations = &anim_breakabledebris1_1190;
        if (!anim_breakabledebris1_1190_initialized) {
            anim_breakabledebris1_1190_initialized = true;
            images_breakabledebris1_1190_0_0[0] = get_internal_image(536);
            images_breakabledebris1_1190_0_1[0] = get_internal_image(6677);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakabledebris1_1190(int x, int y)
{
    return new (Active::pool.create()) BreakableDebris1_1190(x, y);
}
class DVCeilingOverlay3_1191 : public Backdrop
{
public:
    DVCeilingOverlay3_1191(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Ceiling_Overlay 3", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CEILING_OVERLAY_3
        manager.frame->back_instances[BACK_ID_DV_CEILING_OVERLAY_3].push_back(this);
#endif
        image = get_internal_image(1191);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_dvceilingoverlay3_1191(int x, int y)
{
    return new (Backdrop::pool.create()) DVCeilingOverlay3_1191(x, y);
}
static Image* images_littlebubble_1192_0_0[3];
static Direction direction_littlebubble_1192_0_0 = {0, 8, 8, 2, -1, images_littlebubble_1192_0_0, 3};
static Animation anim_littlebubble_1192_0 = {&direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, NULL, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0, &direction_littlebubble_1192_0_0};
static Animation * anim_array_littlebubble_1192[1] = {&anim_littlebubble_1192_0};
static Animations anim_littlebubble_1192 = {1, &anim_array_littlebubble_1192[0]};
static bool anim_littlebubble_1192_initialized;
class LittleBubble_1192 : public Active
{
public:
    LittleBubble_1192(int x, int y) : Active(x, y, LittleBubble_1192_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Little Bubble", 13);
#endif
        this->animations = &anim_littlebubble_1192;
        if (!anim_littlebubble_1192_initialized) {
            anim_littlebubble_1192_initialized = true;
            images_littlebubble_1192_0_0[0] = get_internal_image(1545);
            images_littlebubble_1192_0_0[1] = get_internal_image(1468);
            images_littlebubble_1192_0_0[2] = get_internal_image(1537);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(24);
        create_alterables();
    }
};
FrameObject * create_littlebubble_1192(int x, int y)
{
    return new (Active::pool.create()) LittleBubble_1192(x, y);
}
class Dirt12_1193 : public Backdrop
{
public:
    Dirt12_1193(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dirt 12", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DIRT_12
        manager.frame->back_instances[BACK_ID_DIRT_12].push_back(this);
#endif
        image = get_internal_image(9);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dirt12_1193(int x, int y)
{
    return new (Backdrop::pool.create()) Dirt12_1193(x, y);
}
class DVHalfpipe3_1194 : public Backdrop
{
public:
    DVHalfpipe3_1194(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Halfpipe3", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_HALFPIPE3
        manager.frame->back_instances[BACK_ID_DV_HALFPIPE3].push_back(this);
#endif
        image = get_internal_image(5692);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvhalfpipe3_1194(int x, int y)
{
    return new (Backdrop::pool.create()) DVHalfpipe3_1194(x, y);
}
class DVHalfpipe1_1195 : public Backdrop
{
public:
    DVHalfpipe1_1195(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Halfpipe1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_HALFPIPE1
        manager.frame->back_instances[BACK_ID_DV_HALFPIPE1].push_back(this);
#endif
        image = get_internal_image(5691);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvhalfpipe1_1195(int x, int y)
{
    return new (Backdrop::pool.create()) DVHalfpipe1_1195(x, y);
}
class DVHalfpipe2_1196 : public Backdrop
{
public:
    DVHalfpipe2_1196(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Halfpipe2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_HALFPIPE2
        manager.frame->back_instances[BACK_ID_DV_HALFPIPE2].push_back(this);
#endif
        image = get_internal_image(9179);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvhalfpipe2_1196(int x, int y)
{
    return new (Backdrop::pool.create()) DVHalfpipe2_1196(x, y);
}
class Dirt10_1197 : public Backdrop
{
public:
    Dirt10_1197(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dirt 10", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DIRT_10
        manager.frame->back_instances[BACK_ID_DIRT_10].push_back(this);
#endif
        image = get_internal_image(116);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dirt10_1197(int x, int y)
{
    return new (Backdrop::pool.create()) Dirt10_1197(x, y);
}
class Dirt13_1198 : public Backdrop
{
public:
    Dirt13_1198(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dirt 13", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DIRT_13
        manager.frame->back_instances[BACK_ID_DIRT_13].push_back(this);
#endif
        image = get_internal_image(694);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dirt13_1198(int x, int y)
{
    return new (Backdrop::pool.create()) Dirt13_1198(x, y);
}
class DVJumppadBlock_1199 : public Backdrop
{
public:
    DVJumppadBlock_1199(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_JumppadBlock", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_JUMPPADBLOCK
        manager.frame->back_instances[BACK_ID_DV_JUMPPADBLOCK].push_back(this);
#endif
        image = get_internal_image(5372);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvjumppadblock_1199(int x, int y)
{
    return new (Backdrop::pool.create()) DVJumppadBlock_1199(x, y);
}
static Image* images_objectjumppad_1200_0_0[1];
static Direction direction_objectjumppad_1200_0_0 = {0, 25, 25, 0, -1, images_objectjumppad_1200_0_0, 1};
static Image* images_objectjumppad_1200_0_1[4];
static Direction direction_objectjumppad_1200_0_1 = {1, 25, 25, 0, -1, images_objectjumppad_1200_0_1, 4};
static Image* images_objectjumppad_1200_0_2[1];
static Direction direction_objectjumppad_1200_0_2 = {2, 25, 25, 0, -1, images_objectjumppad_1200_0_2, 1};
static Animation anim_objectjumppad_1200_0 = {&direction_objectjumppad_1200_0_0, &direction_objectjumppad_1200_0_1, &direction_objectjumppad_1200_0_2, &direction_objectjumppad_1200_0_2, &direction_objectjumppad_1200_0_2, &direction_objectjumppad_1200_0_2, &direction_objectjumppad_1200_0_2, &direction_objectjumppad_1200_0_2, &direction_objectjumppad_1200_0_2, &direction_objectjumppad_1200_0_2, &direction_objectjumppad_1200_0_2, &direction_objectjumppad_1200_0_2, &direction_objectjumppad_1200_0_2, &direction_objectjumppad_1200_0_2, &direction_objectjumppad_1200_0_2, &direction_objectjumppad_1200_0_2, &direction_objectjumppad_1200_0_2, NULL, &direction_objectjumppad_1200_0_0, &direction_objectjumppad_1200_0_0, &direction_objectjumppad_1200_0_0, &direction_objectjumppad_1200_0_0, &direction_objectjumppad_1200_0_0, &direction_objectjumppad_1200_0_0, &direction_objectjumppad_1200_0_0, &direction_objectjumppad_1200_0_0, &direction_objectjumppad_1200_0_0, &direction_objectjumppad_1200_0_0, &direction_objectjumppad_1200_0_0, &direction_objectjumppad_1200_0_0, &direction_objectjumppad_1200_0_0, &direction_objectjumppad_1200_0_0};
static Image* images_objectjumppad_1200_7_0[4];
static Direction direction_objectjumppad_1200_7_0 = {0, 25, 25, 0, -1, images_objectjumppad_1200_7_0, 4};
static Animation anim_objectjumppad_1200_7 = {&direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, NULL, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0, &direction_objectjumppad_1200_7_0};
static Animation * anim_array_objectjumppad_1200[8] = {&anim_objectjumppad_1200_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_objectjumppad_1200_7};
static Animations anim_objectjumppad_1200 = {8, &anim_array_objectjumppad_1200[0]};
static bool anim_objectjumppad_1200_initialized;
class ObjectJumppad_1200 : public Active
{
public:
    ObjectJumppad_1200(int x, int y) : Active(x, y, ObjectJumppad_1200_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Jumppad", 14);
#endif
        this->animations = &anim_objectjumppad_1200;
        if (!anim_objectjumppad_1200_initialized) {
            anim_objectjumppad_1200_initialized = true;
            images_objectjumppad_1200_0_0[0] = get_internal_image(2369);
            images_objectjumppad_1200_0_1[0] = get_internal_image(3880);
            images_objectjumppad_1200_0_1[1] = get_internal_image(1769);
            images_objectjumppad_1200_0_1[2] = get_internal_image(4908);
            images_objectjumppad_1200_0_1[3] = get_internal_image(4907);
            images_objectjumppad_1200_0_2[0] = get_internal_image(2369);
            images_objectjumppad_1200_7_0[0] = get_internal_image(2617);
            images_objectjumppad_1200_7_0[1] = get_internal_image(4916);
            images_objectjumppad_1200_7_0[2] = get_internal_image(4917);
            images_objectjumppad_1200_7_0[3] = get_internal_image(4918);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectjumppad_1200(int x, int y)
{
    return new (Active::pool.create()) ObjectJumppad_1200(x, y);
}
static Image* images_bosstunnel2_1201_0_0[1];
static Direction direction_bosstunnel2_1201_0_0 = {0, 50, 50, 0, 1, images_bosstunnel2_1201_0_0, 1};
static Animation anim_bosstunnel2_1201_0 = {&direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, NULL, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0, &direction_bosstunnel2_1201_0_0};
static Animation * anim_array_bosstunnel2_1201[1] = {&anim_bosstunnel2_1201_0};
static Animations anim_bosstunnel2_1201 = {1, &anim_array_bosstunnel2_1201[0]};
static bool anim_bosstunnel2_1201_initialized;
class BossTunnel2_1201 : public Active
{
public:
    BossTunnel2_1201(int x, int y) : Active(x, y, BossTunnel2_1201_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Boss_Tunnel 2", 13);
#endif
        set_visible(false);
        this->animations = &anim_bosstunnel2_1201;
        if (!anim_bosstunnel2_1201_initialized) {
            anim_bosstunnel2_1201_initialized = true;
            images_bosstunnel2_1201_0_0[0] = get_internal_image(5707);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosstunnel2_1201(int x, int y)
{
    return new (Active::pool.create()) BossTunnel2_1201(x, y);
}
static Image* images_breakable2_1202_0_0[1];
static Direction direction_breakable2_1202_0_0 = {0, 50, 50, 0, 1, images_breakable2_1202_0_0, 1};
static Animation anim_breakable2_1202_0 = {&direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, NULL, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0, &direction_breakable2_1202_0_0};
static Animation * anim_array_breakable2_1202[1] = {&anim_breakable2_1202_0};
static Animations anim_breakable2_1202 = {1, &anim_array_breakable2_1202[0]};
static bool anim_breakable2_1202_initialized;
class Breakable2_1202 : public Active
{
public:
    Breakable2_1202(int x, int y) : Active(x, y, Breakable2_1202_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Breakable 2", 11);
#endif
        this->animations = &anim_breakable2_1202;
        if (!anim_breakable2_1202_initialized) {
            anim_breakable2_1202_initialized = true;
            images_breakable2_1202_0_0[0] = get_internal_image(28);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakable2_1202(int x, int y)
{
    return new (Active::pool.create()) Breakable2_1202(x, y);
}
static Image* images_breakable1_1203_0_0[1];
static Direction direction_breakable1_1203_0_0 = {0, 50, 50, 0, 1, images_breakable1_1203_0_0, 1};
static Animation anim_breakable1_1203_0 = {&direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, NULL, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0, &direction_breakable1_1203_0_0};
static Animation * anim_array_breakable1_1203[1] = {&anim_breakable1_1203_0};
static Animations anim_breakable1_1203 = {1, &anim_array_breakable1_1203[0]};
static bool anim_breakable1_1203_initialized;
class Breakable1_1203 : public Active
{
public:
    Breakable1_1203(int x, int y) : Active(x, y, Breakable1_1203_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Breakable 1", 11);
#endif
        this->animations = &anim_breakable1_1203;
        if (!anim_breakable1_1203_initialized) {
            anim_breakable1_1203_initialized = true;
            images_breakable1_1203_0_0[0] = get_internal_image(333);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakable1_1203(int x, int y)
{
    return new (Active::pool.create()) Breakable1_1203(x, y);
}
static Image* images_breakable3_1204_0_0[1];
static Direction direction_breakable3_1204_0_0 = {0, 50, 50, 0, 1, images_breakable3_1204_0_0, 1};
static Animation anim_breakable3_1204_0 = {&direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, NULL, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0, &direction_breakable3_1204_0_0};
static Animation * anim_array_breakable3_1204[1] = {&anim_breakable3_1204_0};
static Animations anim_breakable3_1204 = {1, &anim_array_breakable3_1204[0]};
static bool anim_breakable3_1204_initialized;
class Breakable3_1204 : public Active
{
public:
    Breakable3_1204(int x, int y) : Active(x, y, Breakable3_1204_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Breakable 3", 11);
#endif
        this->animations = &anim_breakable3_1204;
        if (!anim_breakable3_1204_initialized) {
            anim_breakable3_1204_initialized = true;
            images_breakable3_1204_0_0[0] = get_internal_image(334);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakable3_1204(int x, int y)
{
    return new (Active::pool.create()) Breakable3_1204(x, y);
}
static Image* images_bossgeyseroverlap1_1205_0_0[1];
static Direction direction_bossgeyseroverlap1_1205_0_0 = {0, 50, 50, 0, 1, images_bossgeyseroverlap1_1205_0_0, 1};
static Animation anim_bossgeyseroverlap1_1205_0 = {&direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, NULL, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0, &direction_bossgeyseroverlap1_1205_0_0};
static Animation * anim_array_bossgeyseroverlap1_1205[1] = {&anim_bossgeyseroverlap1_1205_0};
static Animations anim_bossgeyseroverlap1_1205 = {1, &anim_array_bossgeyseroverlap1_1205[0]};
static bool anim_bossgeyseroverlap1_1205_initialized;
class BossGeyserOverlap1_1205 : public Active
{
public:
    BossGeyserOverlap1_1205(int x, int y) : Active(x, y, BossGeyserOverlap1_1205_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GeyserOverlap 1", 20);
#endif
        this->animations = &anim_bossgeyseroverlap1_1205;
        if (!anim_bossgeyseroverlap1_1205_initialized) {
            anim_bossgeyseroverlap1_1205_initialized = true;
            images_bossgeyseroverlap1_1205_0_0[0] = get_internal_image(123);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgeyseroverlap1_1205(int x, int y)
{
    return new (Active::pool.create()) BossGeyserOverlap1_1205(x, y);
}
static Image* images_bossbouncemode_1206_0_0[1];
static Direction direction_bossbouncemode_1206_0_0 = {0, 50, 50, 0, 1, images_bossbouncemode_1206_0_0, 1};
static Animation anim_bossbouncemode_1206_0 = {&direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, NULL, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0, &direction_bossbouncemode_1206_0_0};
static Animation * anim_array_bossbouncemode_1206[1] = {&anim_bossbouncemode_1206_0};
static Animations anim_bossbouncemode_1206 = {1, &anim_array_bossbouncemode_1206[0]};
static bool anim_bossbouncemode_1206_initialized;
class BossBounceMode_1206 : public Active
{
public:
    BossBounceMode_1206(int x, int y) : Active(x, y, BossBounceMode_1206_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_BounceMode", 15);
#endif
        set_visible(false);
        this->animations = &anim_bossbouncemode_1206;
        if (!anim_bossbouncemode_1206_initialized) {
            anim_bossbouncemode_1206_initialized = true;
            images_bossbouncemode_1206_0_0[0] = get_internal_image(716);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(40);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_bossbouncemode_1206(int x, int y)
{
    return new (Active::pool.create()) BossBounceMode_1206(x, y);
}
static Image* images_bosstunnel_1207_0_0[1];
static Direction direction_bosstunnel_1207_0_0 = {0, 50, 50, 0, 1, images_bosstunnel_1207_0_0, 1};
static Animation anim_bosstunnel_1207_0 = {&direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, NULL, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0, &direction_bosstunnel_1207_0_0};
static Animation * anim_array_bosstunnel_1207[1] = {&anim_bosstunnel_1207_0};
static Animations anim_bosstunnel_1207 = {1, &anim_array_bosstunnel_1207[0]};
static bool anim_bosstunnel_1207_initialized;
class BossTunnel_1207 : public Active
{
public:
    BossTunnel_1207(int x, int y) : Active(x, y, BossTunnel_1207_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Tunnel", 11);
#endif
        set_visible(false);
        this->animations = &anim_bosstunnel_1207;
        if (!anim_bosstunnel_1207_initialized) {
            anim_bosstunnel_1207_initialized = true;
            images_bosstunnel_1207_0_0[0] = get_internal_image(5482);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosstunnel_1207(int x, int y)
{
    return new (Active::pool.create()) BossTunnel_1207(x, y);
}
static Image* images_bosstunnel3_1208_0_0[1];
static Direction direction_bosstunnel3_1208_0_0 = {0, 50, 50, 0, 1, images_bosstunnel3_1208_0_0, 1};
static Animation anim_bosstunnel3_1208_0 = {&direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, NULL, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0, &direction_bosstunnel3_1208_0_0};
static Animation * anim_array_bosstunnel3_1208[1] = {&anim_bosstunnel3_1208_0};
static Animations anim_bosstunnel3_1208 = {1, &anim_array_bosstunnel3_1208[0]};
static bool anim_bosstunnel3_1208_initialized;
class BossTunnel3_1208 : public Active
{
public:
    BossTunnel3_1208(int x, int y) : Active(x, y, BossTunnel3_1208_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Tunnel 3", 13);
#endif
        set_visible(false);
        this->animations = &anim_bosstunnel3_1208;
        if (!anim_bosstunnel3_1208_initialized) {
            anim_bosstunnel3_1208_initialized = true;
            images_bosstunnel3_1208_0_0[0] = get_internal_image(5700);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosstunnel3_1208(int x, int y)
{
    return new (Active::pool.create()) BossTunnel3_1208(x, y);
}
static Image* images_levellayer115_1209_0_0[1];
static Direction direction_levellayer115_1209_0_0 = {0, 50, 50, 0, 1, images_levellayer115_1209_0_0, 1};
static Animation anim_levellayer115_1209_0 = {&direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, NULL, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0, &direction_levellayer115_1209_0_0};
static Animation * anim_array_levellayer115_1209[1] = {&anim_levellayer115_1209_0};
static Animations anim_levellayer115_1209 = {1, &anim_array_levellayer115_1209[0]};
static bool anim_levellayer115_1209_initialized;
class LevelLayer115_1209 : public Active
{
public:
    LevelLayer115_1209(int x, int y) : Active(x, y, LevelLayer115_1209_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_15", 15);
#endif
        this->animations = &anim_levellayer115_1209;
        if (!anim_levellayer115_1209_initialized) {
            anim_levellayer115_1209_initialized = true;
            images_levellayer115_1209_0_0[0] = get_internal_image(5723);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer115_1209(int x, int y)
{
    return new (Active::pool.create()) LevelLayer115_1209(x, y);
}
static Image* images_levellayer1loop03_1210_0_0[1];
static Direction direction_levellayer1loop03_1210_0_0 = {0, 50, 50, 0, 1, images_levellayer1loop03_1210_0_0, 1};
static Animation anim_levellayer1loop03_1210_0 = {&direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, NULL, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0, &direction_levellayer1loop03_1210_0_0};
static Animation * anim_array_levellayer1loop03_1210[1] = {&anim_levellayer1loop03_1210_0};
static Animations anim_levellayer1loop03_1210 = {1, &anim_array_levellayer1loop03_1210[0]};
static bool anim_levellayer1loop03_1210_initialized;
class LevelLayer1Loop03_1210 : public Active
{
public:
    LevelLayer1Loop03_1210(int x, int y) : Active(x, y, LevelLayer1Loop03_1210_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_Loop03", 19);
#endif
        this->animations = &anim_levellayer1loop03_1210;
        if (!anim_levellayer1loop03_1210_initialized) {
            anim_levellayer1loop03_1210_initialized = true;
            images_levellayer1loop03_1210_0_0[0] = get_internal_image(5485);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer1loop03_1210(int x, int y)
{
    return new (Active::pool.create()) LevelLayer1Loop03_1210(x, y);
}
static Image* images_bossgiantboulder_1211_0_0[1];
static Direction direction_bossgiantboulder_1211_0_0 = {0, 50, 50, 0, 1, images_bossgiantboulder_1211_0_0, 1};
static Image* images_bossgiantboulder_1211_0_8[1];
static Direction direction_bossgiantboulder_1211_0_8 = {8, 50, 50, 0, 1, images_bossgiantboulder_1211_0_8, 1};
static Animation anim_bossgiantboulder_1211_0 = {&direction_bossgiantboulder_1211_0_0, &direction_bossgiantboulder_1211_0_0, &direction_bossgiantboulder_1211_0_0, &direction_bossgiantboulder_1211_0_0, NULL, &direction_bossgiantboulder_1211_0_8, &direction_bossgiantboulder_1211_0_8, &direction_bossgiantboulder_1211_0_8, &direction_bossgiantboulder_1211_0_8, &direction_bossgiantboulder_1211_0_8, &direction_bossgiantboulder_1211_0_8, &direction_bossgiantboulder_1211_0_8, &direction_bossgiantboulder_1211_0_8, &direction_bossgiantboulder_1211_0_8, &direction_bossgiantboulder_1211_0_8, &direction_bossgiantboulder_1211_0_8, &direction_bossgiantboulder_1211_0_8, &direction_bossgiantboulder_1211_0_8, &direction_bossgiantboulder_1211_0_8, &direction_bossgiantboulder_1211_0_8, NULL, &direction_bossgiantboulder_1211_0_0, &direction_bossgiantboulder_1211_0_0, &direction_bossgiantboulder_1211_0_0, &direction_bossgiantboulder_1211_0_0, &direction_bossgiantboulder_1211_0_0, &direction_bossgiantboulder_1211_0_0, &direction_bossgiantboulder_1211_0_0, &direction_bossgiantboulder_1211_0_0, &direction_bossgiantboulder_1211_0_0, &direction_bossgiantboulder_1211_0_0, &direction_bossgiantboulder_1211_0_0};
static Animation * anim_array_bossgiantboulder_1211[1] = {&anim_bossgiantboulder_1211_0};
static Animations anim_bossgiantboulder_1211 = {1, &anim_array_bossgiantboulder_1211[0]};
static bool anim_bossgiantboulder_1211_initialized;
class BossGiantBoulder_1211 : public Active
{
public:
    BossGiantBoulder_1211(int x, int y) : Active(x, y, BossGiantBoulder_1211_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GiantBoulder", 17);
#endif
        this->animations = &anim_bossgiantboulder_1211;
        if (!anim_bossgiantboulder_1211_initialized) {
            anim_bossgiantboulder_1211_initialized = true;
            images_bossgiantboulder_1211_0_0[0] = get_internal_image(659);
            images_bossgiantboulder_1211_0_8[0] = get_internal_image(3419);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgiantboulder_1211(int x, int y)
{
    return new (Active::pool.create()) BossGiantBoulder_1211(x, y);
}
static Image* images_guiboss_1212_0_0[1];
static Direction direction_guiboss_1212_0_0 = {0, 50, 50, 0, 1, images_guiboss_1212_0_0, 1};
static Animation anim_guiboss_1212_0 = {&direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, NULL, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0, &direction_guiboss_1212_0_0};
static Animation * anim_array_guiboss_1212[1] = {&anim_guiboss_1212_0};
static Animations anim_guiboss_1212 = {1, &anim_array_guiboss_1212[0]};
static bool anim_guiboss_1212_initialized;
class GUIBoss_1212 : public Active
{
public:
    GUIBoss_1212(int x, int y) : Active(x, y, GUIBoss_1212_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Boss", 8);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_guiboss_1212;
        if (!anim_guiboss_1212_initialized) {
            anim_guiboss_1212_initialized = true;
            images_guiboss_1212_0_0[0] = get_internal_image(3920);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_guiboss_1212(int x, int y)
{
    return new (Active::pool.create()) GUIBoss_1212(x, y);
}
class GUIBossHealth_1213 : public Counter
{
public:
    GUIBossHealth_1213(int x, int y) : Counter(x, y, GUIBossHealth_1213_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_BossHealth", 14);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        type = ANIMATION_COUNTER;
        static Image * counter_images[11];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(3905);
            counter_images[1] = get_internal_image(1482);
            counter_images[2] = get_internal_image(1481);
            counter_images[3] = get_internal_image(1038);
            counter_images[4] = get_internal_image(1034);
            counter_images[5] = get_internal_image(1033);
            counter_images[6] = get_internal_image(1032);
            counter_images[7] = get_internal_image(1031);
            counter_images[8] = get_internal_image(934);
            counter_images[9] = get_internal_image(661);
            counter_images[10] = get_internal_image(319);
        }
        images = (Image**)&counter_images;
        image_count = 11;
        minimum = 0;
        maximum = 10;
        set(3);
    }
};
FrameObject * create_guibosshealth_1213(int x, int y)
{
    return new (Counter::pool.create()) GUIBossHealth_1213(x, y);
}
class LevelParallaxPiece0r_1214 : public SystemBox
{
public:
    LevelParallaxPiece0r_1214(int x, int y) : SystemBox(x, y, LevelParallaxPiece0r_1214_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0r", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(12384);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0r_1214(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0r_1214(x, y);
}
class LevelParallaxPiece1r_1215 : public SystemBox
{
public:
    LevelParallaxPiece1r_1215(int x, int y) : SystemBox(x, y, LevelParallaxPiece1r_1215_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 1r", 23);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 128;
        image = get_internal_image(12386);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1r_1215(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1r_1215(x, y);
}
class LevelParallaxPiece2r_1216 : public SystemBox
{
public:
    LevelParallaxPiece2r_1216(int x, int y) : SystemBox(x, y, LevelParallaxPiece2r_1216_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2r", 23);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(12363);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2r_1216(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2r_1216(x, y);
}
class LevelParallaxPiece3r_1217 : public SystemBox
{
public:
    LevelParallaxPiece3r_1217(int x, int y) : SystemBox(x, y, LevelParallaxPiece3r_1217_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3r", 23);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 446;
        image = get_internal_image(12364);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3r_1217(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3r_1217(x, y);
}
class LevelParallaxPiece4r_1218 : public SystemBox
{
public:
    LevelParallaxPiece4r_1218(int x, int y) : SystemBox(x, y, LevelParallaxPiece4r_1218_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 4r", 23);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 175;
        image = get_internal_image(12365);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece4r_1218(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece4r_1218(x, y);
}
static Image* images_enemyfiresprite_1219_0_0[4];
static Direction direction_enemyfiresprite_1219_0_0 = {0, 40, 40, 0, -1, images_enemyfiresprite_1219_0_0, 4};
static Animation anim_enemyfiresprite_1219_0 = {&direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, NULL, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0, &direction_enemyfiresprite_1219_0_0};
static Image* images_enemyfiresprite_1219_7_0[4];
static Direction direction_enemyfiresprite_1219_7_0 = {0, 50, 50, 0, 8, images_enemyfiresprite_1219_7_0, 4};
static Animation anim_enemyfiresprite_1219_7 = {&direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, NULL, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0, &direction_enemyfiresprite_1219_7_0};
static Animation * anim_array_enemyfiresprite_1219[8] = {&anim_enemyfiresprite_1219_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyfiresprite_1219_7};
static Animations anim_enemyfiresprite_1219 = {8, &anim_array_enemyfiresprite_1219[0]};
static bool anim_enemyfiresprite_1219_initialized;
class EnemyFiresprite_1219 : public Active
{
public:
    EnemyFiresprite_1219(int x, int y) : Active(x, y, EnemyFiresprite_1219_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Firesprite", 16);
#endif
        this->animations = &anim_enemyfiresprite_1219;
        if (!anim_enemyfiresprite_1219_initialized) {
            anim_enemyfiresprite_1219_initialized = true;
            images_enemyfiresprite_1219_0_0[0] = get_internal_image(574);
            images_enemyfiresprite_1219_0_0[1] = get_internal_image(576);
            images_enemyfiresprite_1219_0_0[2] = get_internal_image(578);
            images_enemyfiresprite_1219_0_0[3] = get_internal_image(580);
            images_enemyfiresprite_1219_7_0[0] = get_internal_image(581);
            images_enemyfiresprite_1219_7_0[1] = get_internal_image(2220);
            images_enemyfiresprite_1219_7_0[2] = get_internal_image(2221);
            images_enemyfiresprite_1219_7_0[3] = get_internal_image(2223);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(36);
        ((BallMovement*)movement)->set_deceleration(19);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_enemyfiresprite_1219(int x, int y)
{
    return new (Active::pool.create()) EnemyFiresprite_1219(x, y);
}
static Image* images_gimmickfireball_1220_0_0[4];
static Direction direction_gimmickfireball_1220_0_0 = {0, 50, 50, 0, -1, images_gimmickfireball_1220_0_0, 4};
static Animation anim_gimmickfireball_1220_0 = {&direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, NULL, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0, &direction_gimmickfireball_1220_0_0};
static Image* images_gimmickfireball_1220_7_0[6];
static Direction direction_gimmickfireball_1220_7_0 = {0, 25, 25, 0, 1, images_gimmickfireball_1220_7_0, 6};
static Animation anim_gimmickfireball_1220_7 = {&direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, NULL, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0, &direction_gimmickfireball_1220_7_0};
static Animation * anim_array_gimmickfireball_1220[8] = {&anim_gimmickfireball_1220_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_gimmickfireball_1220_7};
static Animations anim_gimmickfireball_1220 = {8, &anim_array_gimmickfireball_1220[0]};
static bool anim_gimmickfireball_1220_initialized;
class GimmickFireball_1220 : public Active
{
public:
    GimmickFireball_1220(int x, int y) : Active(x, y, GimmickFireball_1220_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Fireball", 16);
#endif
        this->animations = &anim_gimmickfireball_1220;
        if (!anim_gimmickfireball_1220_initialized) {
            anim_gimmickfireball_1220_initialized = true;
            images_gimmickfireball_1220_0_0[0] = get_internal_image(1095);
            images_gimmickfireball_1220_0_0[1] = get_internal_image(1679);
            images_gimmickfireball_1220_0_0[2] = get_internal_image(6127);
            images_gimmickfireball_1220_0_0[3] = get_internal_image(6878);
            images_gimmickfireball_1220_7_0[0] = get_internal_image(1320);
            images_gimmickfireball_1220_7_0[1] = get_internal_image(1321);
            images_gimmickfireball_1220_7_0[2] = get_internal_image(1322);
            images_gimmickfireball_1220_7_0[3] = get_internal_image(1328);
            images_gimmickfireball_1220_7_0[4] = get_internal_image(1340);
            images_gimmickfireball_1220_7_0[5] = get_internal_image(1347);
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
FrameObject * create_gimmickfireball_1220(int x, int y)
{
    return new (Active::pool.create()) GimmickFireball_1220(x, y);
}
static Image* images_gimmickrelicpanelpiece_1221_0_0[12];
static Direction direction_gimmickrelicpanelpiece_1221_0_0 = {0, 0, 0, 0, 1, images_gimmickrelicpanelpiece_1221_0_0, 12};
static Animation anim_gimmickrelicpanelpiece_1221_0 = {&direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, NULL, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0, &direction_gimmickrelicpanelpiece_1221_0_0};
static Animation * anim_array_gimmickrelicpanelpiece_1221[1] = {&anim_gimmickrelicpanelpiece_1221_0};
static Animations anim_gimmickrelicpanelpiece_1221 = {1, &anim_array_gimmickrelicpanelpiece_1221[0]};
static bool anim_gimmickrelicpanelpiece_1221_initialized;
class GimmickRelicPanelPiece_1221 : public Active
{
public:
    GimmickRelicPanelPiece_1221(int x, int y) : Active(x, y, GimmickRelicPanelPiece_1221_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RelicPanelPiece", 23);
#endif
        this->animations = &anim_gimmickrelicpanelpiece_1221;
        if (!anim_gimmickrelicpanelpiece_1221_initialized) {
            anim_gimmickrelicpanelpiece_1221_initialized = true;
            images_gimmickrelicpanelpiece_1221_0_0[0] = get_internal_image(8274);
            images_gimmickrelicpanelpiece_1221_0_0[1] = get_internal_image(2148);
            images_gimmickrelicpanelpiece_1221_0_0[2] = get_internal_image(8275);
            images_gimmickrelicpanelpiece_1221_0_0[3] = get_internal_image(8276);
            images_gimmickrelicpanelpiece_1221_0_0[4] = get_internal_image(8277);
            images_gimmickrelicpanelpiece_1221_0_0[5] = get_internal_image(2151);
            images_gimmickrelicpanelpiece_1221_0_0[6] = get_internal_image(8168);
            images_gimmickrelicpanelpiece_1221_0_0[7] = get_internal_image(8253);
            images_gimmickrelicpanelpiece_1221_0_0[8] = get_internal_image(8254);
            images_gimmickrelicpanelpiece_1221_0_0[9] = get_internal_image(8270);
            images_gimmickrelicpanelpiece_1221_0_0[10] = get_internal_image(8272);
            images_gimmickrelicpanelpiece_1221_0_0[11] = get_internal_image(8273);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(3);
        create_alterables();
    }
};
FrameObject * create_gimmickrelicpanelpiece_1221(int x, int y)
{
    return new (Active::pool.create()) GimmickRelicPanelPiece_1221(x, y);
}
static Image* images_enemyrock_1222_0_0[1];
static Direction direction_enemyrock_1222_0_0 = {0, 50, 50, 0, 1, images_enemyrock_1222_0_0, 1};
static Animation anim_enemyrock_1222_0 = {&direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, NULL, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0, &direction_enemyrock_1222_0_0};
static Image* images_enemyrock_1222_7_0[6];
static Direction direction_enemyrock_1222_7_0 = {0, 25, 25, 0, 1, images_enemyrock_1222_7_0, 6};
static Animation anim_enemyrock_1222_7 = {&direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, NULL, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0, &direction_enemyrock_1222_7_0};
static Animation * anim_array_enemyrock_1222[8] = {&anim_enemyrock_1222_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyrock_1222_7};
static Animations anim_enemyrock_1222 = {8, &anim_array_enemyrock_1222[0]};
static bool anim_enemyrock_1222_initialized;
class EnemyRock_1222 : public Active
{
public:
    EnemyRock_1222(int x, int y) : Active(x, y, EnemyRock_1222_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Rock", 10);
#endif
        this->animations = &anim_enemyrock_1222;
        if (!anim_enemyrock_1222_initialized) {
            anim_enemyrock_1222_initialized = true;
            images_enemyrock_1222_0_0[0] = get_internal_image(2435);
            images_enemyrock_1222_7_0[0] = get_internal_image(1320);
            images_enemyrock_1222_7_0[1] = get_internal_image(1321);
            images_enemyrock_1222_7_0[2] = get_internal_image(1322);
            images_enemyrock_1222_7_0[3] = get_internal_image(1328);
            images_enemyrock_1222_7_0[4] = get_internal_image(1340);
            images_enemyrock_1222_7_0[5] = get_internal_image(1347);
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
FrameObject * create_enemyrock_1222(int x, int y)
{
    return new (Active::pool.create()) EnemyRock_1222(x, y);
}
static Image* images_switchcolumnback1_1223_0_0[1];
static Direction direction_switchcolumnback1_1223_0_0 = {0, 50, 50, 0, 1, images_switchcolumnback1_1223_0_0, 1};
static Animation anim_switchcolumnback1_1223_0 = {&direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, NULL, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0, &direction_switchcolumnback1_1223_0_0};
static Animation * anim_array_switchcolumnback1_1223[1] = {&anim_switchcolumnback1_1223_0};
static Animations anim_switchcolumnback1_1223 = {1, &anim_array_switchcolumnback1_1223[0]};
static bool anim_switchcolumnback1_1223_initialized;
class SwitchColumnBack1_1223 : public Active
{
public:
    SwitchColumnBack1_1223(int x, int y) : Active(x, y, SwitchColumnBack1_1223_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_ColumnBack 1", 19);
#endif
        this->animations = &anim_switchcolumnback1_1223;
        if (!anim_switchcolumnback1_1223_initialized) {
            anim_switchcolumnback1_1223_initialized = true;
            images_switchcolumnback1_1223_0_0[0] = get_internal_image(2105);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_switchcolumnback1_1223(int x, int y)
{
    return new (Active::pool.create()) SwitchColumnBack1_1223(x, y);
}
