#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_gimmickcannonbase2_2328_0_0[1];
static Direction direction_gimmickcannonbase2_2328_0_0 = {0, 50, 50, 0, 1, images_gimmickcannonbase2_2328_0_0, 1};
static Animation anim_gimmickcannonbase2_2328_0 = {&direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, NULL, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0, &direction_gimmickcannonbase2_2328_0_0};
static Animation * anim_array_gimmickcannonbase2_2328[1] = {&anim_gimmickcannonbase2_2328_0};
static Animations anim_gimmickcannonbase2_2328 = {1, &anim_array_gimmickcannonbase2_2328[0]};
static bool anim_gimmickcannonbase2_2328_initialized;
class GimmickCannonBase2_2328 : public Active
{
public:
    GimmickCannonBase2_2328(int x, int y) : Active(x, y, GimmickCannonBase2_2328_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_CannonBase 2", 20);
#endif
        this->animations = &anim_gimmickcannonbase2_2328;
        if (!anim_gimmickcannonbase2_2328_initialized) {
            anim_gimmickcannonbase2_2328_initialized = true;
            images_gimmickcannonbase2_2328_0_0[0] = get_internal_image(10922);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickcannonbase2_2328(int x, int y)
{
    return new (Active::pool.create()) GimmickCannonBase2_2328(x, y);
}
static Image* images_enemyrotorbladespikes_2329_0_0[1];
static Direction direction_enemyrotorbladespikes_2329_0_0 = {0, 100, 100, 0, 1, images_enemyrotorbladespikes_2329_0_0, 1};
static Image* images_enemyrotorbladespikes_2329_0_16[1];
static Direction direction_enemyrotorbladespikes_2329_0_16 = {16, 50, 50, 0, 1, images_enemyrotorbladespikes_2329_0_16, 1};
static Animation anim_enemyrotorbladespikes_2329_0 = {&direction_enemyrotorbladespikes_2329_0_0, &direction_enemyrotorbladespikes_2329_0_0, &direction_enemyrotorbladespikes_2329_0_0, &direction_enemyrotorbladespikes_2329_0_0, &direction_enemyrotorbladespikes_2329_0_0, &direction_enemyrotorbladespikes_2329_0_0, &direction_enemyrotorbladespikes_2329_0_0, &direction_enemyrotorbladespikes_2329_0_0, NULL, &direction_enemyrotorbladespikes_2329_0_16, &direction_enemyrotorbladespikes_2329_0_16, &direction_enemyrotorbladespikes_2329_0_16, &direction_enemyrotorbladespikes_2329_0_16, &direction_enemyrotorbladespikes_2329_0_16, &direction_enemyrotorbladespikes_2329_0_16, &direction_enemyrotorbladespikes_2329_0_16, &direction_enemyrotorbladespikes_2329_0_16, &direction_enemyrotorbladespikes_2329_0_16, &direction_enemyrotorbladespikes_2329_0_16, &direction_enemyrotorbladespikes_2329_0_16, &direction_enemyrotorbladespikes_2329_0_16, &direction_enemyrotorbladespikes_2329_0_16, &direction_enemyrotorbladespikes_2329_0_16, &direction_enemyrotorbladespikes_2329_0_16, NULL, &direction_enemyrotorbladespikes_2329_0_0, &direction_enemyrotorbladespikes_2329_0_0, &direction_enemyrotorbladespikes_2329_0_0, &direction_enemyrotorbladespikes_2329_0_0, &direction_enemyrotorbladespikes_2329_0_0, &direction_enemyrotorbladespikes_2329_0_0, &direction_enemyrotorbladespikes_2329_0_0};
static Animation * anim_array_enemyrotorbladespikes_2329[1] = {&anim_enemyrotorbladespikes_2329_0};
static Animations anim_enemyrotorbladespikes_2329 = {1, &anim_array_enemyrotorbladespikes_2329[0]};
static bool anim_enemyrotorbladespikes_2329_initialized;
class EnemyRotorbladeSpikes_2329 : public Active
{
public:
    EnemyRotorbladeSpikes_2329(int x, int y) : Active(x, y, EnemyRotorbladeSpikes_2329_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_RotorbladeSpikes", 22);
#endif
        this->animations = &anim_enemyrotorbladespikes_2329;
        if (!anim_enemyrotorbladespikes_2329_initialized) {
            anim_enemyrotorbladespikes_2329_initialized = true;
            images_enemyrotorbladespikes_2329_0_0[0] = get_internal_image(2742);
            images_enemyrotorbladespikes_2329_0_16[0] = get_internal_image(4506);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemyrotorbladespikes_2329(int x, int y)
{
    return new (Active::pool.create()) EnemyRotorbladeSpikes_2329(x, y);
}
static Image* images_enemyrotorblade_2330_0_0[10];
static Direction direction_enemyrotorblade_2330_0_0 = {0, 30, 30, 0, -1, images_enemyrotorblade_2330_0_0, 10};
static Image* images_enemyrotorblade_2330_0_1[10];
static Direction direction_enemyrotorblade_2330_0_1 = {1, 30, 30, 0, -1, images_enemyrotorblade_2330_0_1, 10};
static Animation anim_enemyrotorblade_2330_0 = {&direction_enemyrotorblade_2330_0_0, &direction_enemyrotorblade_2330_0_1, &direction_enemyrotorblade_2330_0_1, &direction_enemyrotorblade_2330_0_1, &direction_enemyrotorblade_2330_0_1, &direction_enemyrotorblade_2330_0_1, &direction_enemyrotorblade_2330_0_1, &direction_enemyrotorblade_2330_0_1, &direction_enemyrotorblade_2330_0_1, &direction_enemyrotorblade_2330_0_1, &direction_enemyrotorblade_2330_0_1, &direction_enemyrotorblade_2330_0_1, &direction_enemyrotorblade_2330_0_1, &direction_enemyrotorblade_2330_0_1, &direction_enemyrotorblade_2330_0_1, &direction_enemyrotorblade_2330_0_1, &direction_enemyrotorblade_2330_0_1, &direction_enemyrotorblade_2330_0_0, &direction_enemyrotorblade_2330_0_0, &direction_enemyrotorblade_2330_0_0, &direction_enemyrotorblade_2330_0_0, &direction_enemyrotorblade_2330_0_0, &direction_enemyrotorblade_2330_0_0, &direction_enemyrotorblade_2330_0_0, &direction_enemyrotorblade_2330_0_0, &direction_enemyrotorblade_2330_0_0, &direction_enemyrotorblade_2330_0_0, &direction_enemyrotorblade_2330_0_0, &direction_enemyrotorblade_2330_0_0, &direction_enemyrotorblade_2330_0_0, &direction_enemyrotorblade_2330_0_0, &direction_enemyrotorblade_2330_0_0};
static Animation * anim_array_enemyrotorblade_2330[1] = {&anim_enemyrotorblade_2330_0};
static Animations anim_enemyrotorblade_2330 = {1, &anim_array_enemyrotorblade_2330[0]};
static bool anim_enemyrotorblade_2330_initialized;
class EnemyRotorblade_2330 : public Active
{
public:
    EnemyRotorblade_2330(int x, int y) : Active(x, y, EnemyRotorblade_2330_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Rotorblade", 16);
#endif
        this->animations = &anim_enemyrotorblade_2330;
        if (!anim_enemyrotorblade_2330_initialized) {
            anim_enemyrotorblade_2330_initialized = true;
            images_enemyrotorblade_2330_0_0[0] = get_internal_image(5040);
            images_enemyrotorblade_2330_0_0[1] = get_internal_image(5041);
            images_enemyrotorblade_2330_0_0[2] = get_internal_image(5042);
            images_enemyrotorblade_2330_0_0[3] = get_internal_image(5053);
            images_enemyrotorblade_2330_0_0[4] = get_internal_image(5054);
            images_enemyrotorblade_2330_0_0[5] = get_internal_image(5055);
            images_enemyrotorblade_2330_0_0[6] = get_internal_image(5070);
            images_enemyrotorblade_2330_0_0[7] = get_internal_image(5071);
            images_enemyrotorblade_2330_0_0[8] = get_internal_image(5075);
            images_enemyrotorblade_2330_0_0[9] = get_internal_image(5076);
            images_enemyrotorblade_2330_0_1[0] = get_internal_image(5119);
            images_enemyrotorblade_2330_0_1[1] = get_internal_image(5131);
            images_enemyrotorblade_2330_0_1[2] = get_internal_image(5132);
            images_enemyrotorblade_2330_0_1[3] = get_internal_image(5133);
            images_enemyrotorblade_2330_0_1[4] = get_internal_image(5134);
            images_enemyrotorblade_2330_0_1[5] = get_internal_image(5135);
            images_enemyrotorblade_2330_0_1[6] = get_internal_image(5136);
            images_enemyrotorblade_2330_0_1[7] = get_internal_image(5137);
            images_enemyrotorblade_2330_0_1[8] = get_internal_image(5138);
            images_enemyrotorblade_2330_0_1[9] = get_internal_image(5139);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
        alterables->values.set(10, -1);
        alterables->values.set(11, 10);
    }
};
FrameObject * create_enemyrotorblade_2330(int x, int y)
{
    return new (Active::pool.create()) EnemyRotorblade_2330(x, y);
}
static Image* images_breakablefloor1_2331_0_0[1];
static Direction direction_breakablefloor1_2331_0_0 = {0, 50, 50, 0, 1, images_breakablefloor1_2331_0_0, 1};
static Animation anim_breakablefloor1_2331_0 = {&direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, NULL, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0, &direction_breakablefloor1_2331_0_0};
static Animation * anim_array_breakablefloor1_2331[1] = {&anim_breakablefloor1_2331_0};
static Animations anim_breakablefloor1_2331 = {1, &anim_array_breakablefloor1_2331[0]};
static bool anim_breakablefloor1_2331_initialized;
class BreakableFloor1_2331 : public Active
{
public:
    BreakableFloor1_2331(int x, int y) : Active(x, y, BreakableFloor1_2331_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableFloor 1", 16);
#endif
        this->animations = &anim_breakablefloor1_2331;
        if (!anim_breakablefloor1_2331_initialized) {
            anim_breakablefloor1_2331_initialized = true;
            images_breakablefloor1_2331_0_0[0] = get_internal_image(5147);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablefloor1_2331(int x, int y)
{
    return new (Active::pool.create()) BreakableFloor1_2331(x, y);
}
static Image* images_breakablefloor2_2332_0_0[1];
static Direction direction_breakablefloor2_2332_0_0 = {0, 50, 50, 0, 1, images_breakablefloor2_2332_0_0, 1};
static Animation anim_breakablefloor2_2332_0 = {&direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, NULL, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0, &direction_breakablefloor2_2332_0_0};
static Animation * anim_array_breakablefloor2_2332[1] = {&anim_breakablefloor2_2332_0};
static Animations anim_breakablefloor2_2332 = {1, &anim_array_breakablefloor2_2332[0]};
static bool anim_breakablefloor2_2332_initialized;
class BreakableFloor2_2332 : public Active
{
public:
    BreakableFloor2_2332(int x, int y) : Active(x, y, BreakableFloor2_2332_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableFloor 2", 16);
#endif
        this->animations = &anim_breakablefloor2_2332;
        if (!anim_breakablefloor2_2332_initialized) {
            anim_breakablefloor2_2332_initialized = true;
            images_breakablefloor2_2332_0_0[0] = get_internal_image(5238);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablefloor2_2332(int x, int y)
{
    return new (Active::pool.create()) BreakableFloor2_2332(x, y);
}
static Image* images_enemymagmeon_2333_0_0[6];
static Direction direction_enemymagmeon_2333_0_0 = {0, 25, 25, 0, -1, images_enemymagmeon_2333_0_0, 6};
static Image* images_enemymagmeon_2333_0_16[6];
static Direction direction_enemymagmeon_2333_0_16 = {16, 25, 25, 0, -1, images_enemymagmeon_2333_0_16, 6};
static Image* images_enemymagmeon_2333_0_24[1];
static Direction direction_enemymagmeon_2333_0_24 = {24, 50, 50, 0, 1, images_enemymagmeon_2333_0_24, 1};
static Animation anim_enemymagmeon_2333_0 = {&direction_enemymagmeon_2333_0_0, &direction_enemymagmeon_2333_0_0, &direction_enemymagmeon_2333_0_0, &direction_enemymagmeon_2333_0_0, &direction_enemymagmeon_2333_0_0, &direction_enemymagmeon_2333_0_0, &direction_enemymagmeon_2333_0_0, &direction_enemymagmeon_2333_0_0, NULL, &direction_enemymagmeon_2333_0_16, &direction_enemymagmeon_2333_0_16, &direction_enemymagmeon_2333_0_16, &direction_enemymagmeon_2333_0_16, &direction_enemymagmeon_2333_0_16, &direction_enemymagmeon_2333_0_16, &direction_enemymagmeon_2333_0_16, &direction_enemymagmeon_2333_0_16, &direction_enemymagmeon_2333_0_16, &direction_enemymagmeon_2333_0_16, &direction_enemymagmeon_2333_0_16, NULL, &direction_enemymagmeon_2333_0_24, &direction_enemymagmeon_2333_0_24, &direction_enemymagmeon_2333_0_24, &direction_enemymagmeon_2333_0_24, &direction_enemymagmeon_2333_0_24, &direction_enemymagmeon_2333_0_24, &direction_enemymagmeon_2333_0_24, NULL, &direction_enemymagmeon_2333_0_0, &direction_enemymagmeon_2333_0_0, &direction_enemymagmeon_2333_0_0};
static Image* images_enemymagmeon_2333_1_0[6];
static Direction direction_enemymagmeon_2333_1_0 = {0, 25, 25, 0, -1, images_enemymagmeon_2333_1_0, 6};
static Image* images_enemymagmeon_2333_1_16[6];
static Direction direction_enemymagmeon_2333_1_16 = {16, 25, 25, 0, -1, images_enemymagmeon_2333_1_16, 6};
static Image* images_enemymagmeon_2333_1_24[6];
static Direction direction_enemymagmeon_2333_1_24 = {24, 50, 50, 0, 1, images_enemymagmeon_2333_1_24, 6};
static Animation anim_enemymagmeon_2333_1 = {&direction_enemymagmeon_2333_1_0, &direction_enemymagmeon_2333_1_0, &direction_enemymagmeon_2333_1_0, &direction_enemymagmeon_2333_1_0, &direction_enemymagmeon_2333_1_0, &direction_enemymagmeon_2333_1_0, &direction_enemymagmeon_2333_1_0, &direction_enemymagmeon_2333_1_0, NULL, &direction_enemymagmeon_2333_1_16, &direction_enemymagmeon_2333_1_16, &direction_enemymagmeon_2333_1_16, &direction_enemymagmeon_2333_1_16, &direction_enemymagmeon_2333_1_16, &direction_enemymagmeon_2333_1_16, &direction_enemymagmeon_2333_1_16, &direction_enemymagmeon_2333_1_16, &direction_enemymagmeon_2333_1_16, &direction_enemymagmeon_2333_1_16, &direction_enemymagmeon_2333_1_16, NULL, &direction_enemymagmeon_2333_1_24, &direction_enemymagmeon_2333_1_24, &direction_enemymagmeon_2333_1_24, &direction_enemymagmeon_2333_1_24, &direction_enemymagmeon_2333_1_24, &direction_enemymagmeon_2333_1_24, &direction_enemymagmeon_2333_1_24, NULL, &direction_enemymagmeon_2333_1_0, &direction_enemymagmeon_2333_1_0, &direction_enemymagmeon_2333_1_0};
static Image* images_enemymagmeon_2333_7_0[13];
static Direction direction_enemymagmeon_2333_7_0 = {0, 35, 35, 7, -1, images_enemymagmeon_2333_7_0, 13};
static Image* images_enemymagmeon_2333_7_16[13];
static Direction direction_enemymagmeon_2333_7_16 = {16, 35, 35, 7, -1, images_enemymagmeon_2333_7_16, 13};
static Image* images_enemymagmeon_2333_7_24[13];
static Direction direction_enemymagmeon_2333_7_24 = {24, 50, 50, 0, 1, images_enemymagmeon_2333_7_24, 13};
static Animation anim_enemymagmeon_2333_7 = {&direction_enemymagmeon_2333_7_0, &direction_enemymagmeon_2333_7_0, &direction_enemymagmeon_2333_7_0, &direction_enemymagmeon_2333_7_0, &direction_enemymagmeon_2333_7_0, &direction_enemymagmeon_2333_7_0, &direction_enemymagmeon_2333_7_0, &direction_enemymagmeon_2333_7_0, NULL, &direction_enemymagmeon_2333_7_16, &direction_enemymagmeon_2333_7_16, &direction_enemymagmeon_2333_7_16, &direction_enemymagmeon_2333_7_16, &direction_enemymagmeon_2333_7_16, &direction_enemymagmeon_2333_7_16, &direction_enemymagmeon_2333_7_16, &direction_enemymagmeon_2333_7_16, &direction_enemymagmeon_2333_7_16, &direction_enemymagmeon_2333_7_16, &direction_enemymagmeon_2333_7_16, NULL, &direction_enemymagmeon_2333_7_24, &direction_enemymagmeon_2333_7_24, &direction_enemymagmeon_2333_7_24, &direction_enemymagmeon_2333_7_24, &direction_enemymagmeon_2333_7_24, &direction_enemymagmeon_2333_7_24, &direction_enemymagmeon_2333_7_24, NULL, &direction_enemymagmeon_2333_7_0, &direction_enemymagmeon_2333_7_0, &direction_enemymagmeon_2333_7_0};
static Image* images_enemymagmeon_2333_8_0[1];
static Direction direction_enemymagmeon_2333_8_0 = {0, 50, 50, 0, -1, images_enemymagmeon_2333_8_0, 1};
static Image* images_enemymagmeon_2333_8_16[1];
static Direction direction_enemymagmeon_2333_8_16 = {16, 50, 50, 0, -1, images_enemymagmeon_2333_8_16, 1};
static Animation anim_enemymagmeon_2333_8 = {&direction_enemymagmeon_2333_8_0, &direction_enemymagmeon_2333_8_0, &direction_enemymagmeon_2333_8_0, &direction_enemymagmeon_2333_8_0, &direction_enemymagmeon_2333_8_0, &direction_enemymagmeon_2333_8_0, &direction_enemymagmeon_2333_8_0, &direction_enemymagmeon_2333_8_0, NULL, &direction_enemymagmeon_2333_8_16, &direction_enemymagmeon_2333_8_16, &direction_enemymagmeon_2333_8_16, &direction_enemymagmeon_2333_8_16, &direction_enemymagmeon_2333_8_16, &direction_enemymagmeon_2333_8_16, &direction_enemymagmeon_2333_8_16, &direction_enemymagmeon_2333_8_16, &direction_enemymagmeon_2333_8_16, &direction_enemymagmeon_2333_8_16, &direction_enemymagmeon_2333_8_16, &direction_enemymagmeon_2333_8_16, &direction_enemymagmeon_2333_8_16, &direction_enemymagmeon_2333_8_16, &direction_enemymagmeon_2333_8_16, NULL, &direction_enemymagmeon_2333_8_0, &direction_enemymagmeon_2333_8_0, &direction_enemymagmeon_2333_8_0, &direction_enemymagmeon_2333_8_0, &direction_enemymagmeon_2333_8_0, &direction_enemymagmeon_2333_8_0, &direction_enemymagmeon_2333_8_0};
static Image* images_enemymagmeon_2333_10_0[5];
static Direction direction_enemymagmeon_2333_10_0 = {0, 35, 35, 4, 1, images_enemymagmeon_2333_10_0, 5};
static Image* images_enemymagmeon_2333_10_16[5];
static Direction direction_enemymagmeon_2333_10_16 = {16, 35, 35, 4, 1, images_enemymagmeon_2333_10_16, 5};
static Image* images_enemymagmeon_2333_10_24[5];
static Direction direction_enemymagmeon_2333_10_24 = {24, 50, 50, 0, 1, images_enemymagmeon_2333_10_24, 5};
static Animation anim_enemymagmeon_2333_10 = {&direction_enemymagmeon_2333_10_0, &direction_enemymagmeon_2333_10_0, &direction_enemymagmeon_2333_10_0, &direction_enemymagmeon_2333_10_0, &direction_enemymagmeon_2333_10_0, &direction_enemymagmeon_2333_10_0, &direction_enemymagmeon_2333_10_0, &direction_enemymagmeon_2333_10_0, NULL, &direction_enemymagmeon_2333_10_16, &direction_enemymagmeon_2333_10_16, &direction_enemymagmeon_2333_10_16, &direction_enemymagmeon_2333_10_16, &direction_enemymagmeon_2333_10_16, &direction_enemymagmeon_2333_10_16, &direction_enemymagmeon_2333_10_16, &direction_enemymagmeon_2333_10_16, &direction_enemymagmeon_2333_10_16, &direction_enemymagmeon_2333_10_16, &direction_enemymagmeon_2333_10_16, NULL, &direction_enemymagmeon_2333_10_24, &direction_enemymagmeon_2333_10_24, &direction_enemymagmeon_2333_10_24, &direction_enemymagmeon_2333_10_24, &direction_enemymagmeon_2333_10_24, &direction_enemymagmeon_2333_10_24, &direction_enemymagmeon_2333_10_24, NULL, &direction_enemymagmeon_2333_10_0, &direction_enemymagmeon_2333_10_0, &direction_enemymagmeon_2333_10_0};
static Animation * anim_array_enemymagmeon_2333[11] = {&anim_enemymagmeon_2333_0, &anim_enemymagmeon_2333_1, NULL, NULL, NULL, NULL, NULL, &anim_enemymagmeon_2333_7, &anim_enemymagmeon_2333_8, NULL, &anim_enemymagmeon_2333_10};
static Animations anim_enemymagmeon_2333 = {11, &anim_array_enemymagmeon_2333[0]};
static bool anim_enemymagmeon_2333_initialized;
class EnemyMagmeon_2333 : public Active
{
public:
    EnemyMagmeon_2333(int x, int y) : Active(x, y, EnemyMagmeon_2333_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Enemy_Magmeon", 13);
#endif
        this->animations = &anim_enemymagmeon_2333;
        if (!anim_enemymagmeon_2333_initialized) {
            anim_enemymagmeon_2333_initialized = true;
            images_enemymagmeon_2333_0_0[0] = get_internal_image(2083);
            images_enemymagmeon_2333_0_0[1] = get_internal_image(2081);
            images_enemymagmeon_2333_0_0[2] = get_internal_image(2085);
            images_enemymagmeon_2333_0_0[3] = get_internal_image(2084);
            images_enemymagmeon_2333_0_0[4] = get_internal_image(2086);
            images_enemymagmeon_2333_0_0[5] = get_internal_image(2258);
            images_enemymagmeon_2333_0_16[0] = get_internal_image(2306);
            images_enemymagmeon_2333_0_16[1] = get_internal_image(2307);
            images_enemymagmeon_2333_0_16[2] = get_internal_image(2308);
            images_enemymagmeon_2333_0_16[3] = get_internal_image(2423);
            images_enemymagmeon_2333_0_16[4] = get_internal_image(2425);
            images_enemymagmeon_2333_0_16[5] = get_internal_image(2535);
            images_enemymagmeon_2333_0_24[0] = get_internal_image(1416);
            images_enemymagmeon_2333_1_0[0] = get_internal_image(2087);
            images_enemymagmeon_2333_1_0[1] = get_internal_image(2282);
            images_enemymagmeon_2333_1_0[2] = get_internal_image(2259);
            images_enemymagmeon_2333_1_0[3] = get_internal_image(2264);
            images_enemymagmeon_2333_1_0[4] = get_internal_image(2273);
            images_enemymagmeon_2333_1_0[5] = get_internal_image(2260);
            images_enemymagmeon_2333_1_16[0] = get_internal_image(2274);
            images_enemymagmeon_2333_1_16[1] = get_internal_image(2276);
            images_enemymagmeon_2333_1_16[2] = get_internal_image(2288);
            images_enemymagmeon_2333_1_16[3] = get_internal_image(2294);
            images_enemymagmeon_2333_1_16[4] = get_internal_image(2297);
            images_enemymagmeon_2333_1_16[5] = get_internal_image(2300);
            images_enemymagmeon_2333_1_24[0] = get_internal_image(1416);
            images_enemymagmeon_2333_1_24[1] = get_internal_image(1416);
            images_enemymagmeon_2333_1_24[2] = get_internal_image(1416);
            images_enemymagmeon_2333_1_24[3] = get_internal_image(1416);
            images_enemymagmeon_2333_1_24[4] = get_internal_image(1416);
            images_enemymagmeon_2333_1_24[5] = get_internal_image(1416);
            images_enemymagmeon_2333_7_0[0] = get_internal_image(2083);
            images_enemymagmeon_2333_7_0[1] = get_internal_image(2620);
            images_enemymagmeon_2333_7_0[2] = get_internal_image(2578);
            images_enemymagmeon_2333_7_0[3] = get_internal_image(2623);
            images_enemymagmeon_2333_7_0[4] = get_internal_image(2744);
            images_enemymagmeon_2333_7_0[5] = get_internal_image(2619);
            images_enemymagmeon_2333_7_0[6] = get_internal_image(2867);
            images_enemymagmeon_2333_7_0[7] = get_internal_image(2758);
            images_enemymagmeon_2333_7_0[8] = get_internal_image(2776);
            images_enemymagmeon_2333_7_0[9] = get_internal_image(2777);
            images_enemymagmeon_2333_7_0[10] = get_internal_image(2764);
            images_enemymagmeon_2333_7_0[11] = get_internal_image(2778);
            images_enemymagmeon_2333_7_0[12] = get_internal_image(2779);
            images_enemymagmeon_2333_7_16[0] = get_internal_image(2306);
            images_enemymagmeon_2333_7_16[1] = get_internal_image(2759);
            images_enemymagmeon_2333_7_16[2] = get_internal_image(2868);
            images_enemymagmeon_2333_7_16[3] = get_internal_image(2879);
            images_enemymagmeon_2333_7_16[4] = get_internal_image(2891);
            images_enemymagmeon_2333_7_16[5] = get_internal_image(2945);
            images_enemymagmeon_2333_7_16[6] = get_internal_image(3089);
            images_enemymagmeon_2333_7_16[7] = get_internal_image(3096);
            images_enemymagmeon_2333_7_16[8] = get_internal_image(3097);
            images_enemymagmeon_2333_7_16[9] = get_internal_image(3098);
            images_enemymagmeon_2333_7_16[10] = get_internal_image(3099);
            images_enemymagmeon_2333_7_16[11] = get_internal_image(3100);
            images_enemymagmeon_2333_7_16[12] = get_internal_image(3155);
            images_enemymagmeon_2333_7_24[0] = get_internal_image(1416);
            images_enemymagmeon_2333_7_24[1] = get_internal_image(1416);
            images_enemymagmeon_2333_7_24[2] = get_internal_image(1416);
            images_enemymagmeon_2333_7_24[3] = get_internal_image(1416);
            images_enemymagmeon_2333_7_24[4] = get_internal_image(1416);
            images_enemymagmeon_2333_7_24[5] = get_internal_image(1416);
            images_enemymagmeon_2333_7_24[6] = get_internal_image(1416);
            images_enemymagmeon_2333_7_24[7] = get_internal_image(1416);
            images_enemymagmeon_2333_7_24[8] = get_internal_image(1416);
            images_enemymagmeon_2333_7_24[9] = get_internal_image(1416);
            images_enemymagmeon_2333_7_24[10] = get_internal_image(1416);
            images_enemymagmeon_2333_7_24[11] = get_internal_image(1416);
            images_enemymagmeon_2333_7_24[12] = get_internal_image(1416);
            images_enemymagmeon_2333_8_0[0] = get_internal_image(3215);
            images_enemymagmeon_2333_8_16[0] = get_internal_image(3158);
            images_enemymagmeon_2333_10_0[0] = get_internal_image(2744);
            images_enemymagmeon_2333_10_0[1] = get_internal_image(2623);
            images_enemymagmeon_2333_10_0[2] = get_internal_image(2578);
            images_enemymagmeon_2333_10_0[3] = get_internal_image(2620);
            images_enemymagmeon_2333_10_0[4] = get_internal_image(2083);
            images_enemymagmeon_2333_10_16[0] = get_internal_image(2891);
            images_enemymagmeon_2333_10_16[1] = get_internal_image(2879);
            images_enemymagmeon_2333_10_16[2] = get_internal_image(2868);
            images_enemymagmeon_2333_10_16[3] = get_internal_image(2759);
            images_enemymagmeon_2333_10_16[4] = get_internal_image(2306);
            images_enemymagmeon_2333_10_24[0] = get_internal_image(1416);
            images_enemymagmeon_2333_10_24[1] = get_internal_image(1416);
            images_enemymagmeon_2333_10_24[2] = get_internal_image(1416);
            images_enemymagmeon_2333_10_24[3] = get_internal_image(1416);
            images_enemymagmeon_2333_10_24[4] = get_internal_image(1416);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_enemymagmeon_2333(int x, int y)
{
    return new (Active::pool.create()) EnemyMagmeon_2333(x, y);
}
static Image* images_sbloop1_2334_0_0[1];
static Direction direction_sbloop1_2334_0_0 = {0, 50, 50, 0, 1, images_sbloop1_2334_0_0, 1};
static Animation anim_sbloop1_2334_0 = {&direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, NULL, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0, &direction_sbloop1_2334_0_0};
static Animation * anim_array_sbloop1_2334[1] = {&anim_sbloop1_2334_0};
static Animations anim_sbloop1_2334 = {1, &anim_array_sbloop1_2334[0]};
static bool anim_sbloop1_2334_initialized;
class SBLoop1_2334 : public Active
{
public:
    SBLoop1_2334(int x, int y) : Active(x, y, SBLoop1_2334_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("SB_Loop 1", 9);
#endif
        this->animations = &anim_sbloop1_2334;
        if (!anim_sbloop1_2334_initialized) {
            anim_sbloop1_2334_initialized = true;
            images_sbloop1_2334_0_0[0] = get_internal_image(4873);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_sbloop1_2334(int x, int y)
{
    return new (Active::pool.create()) SBLoop1_2334(x, y);
}
static Image* images_sbloop2_2335_0_0[1];
static Direction direction_sbloop2_2335_0_0 = {0, 50, 50, 0, 1, images_sbloop2_2335_0_0, 1};
static Animation anim_sbloop2_2335_0 = {&direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, NULL, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0, &direction_sbloop2_2335_0_0};
static Animation * anim_array_sbloop2_2335[1] = {&anim_sbloop2_2335_0};
static Animations anim_sbloop2_2335 = {1, &anim_array_sbloop2_2335[0]};
static bool anim_sbloop2_2335_initialized;
class SBLoop2_2335 : public Active
{
public:
    SBLoop2_2335(int x, int y) : Active(x, y, SBLoop2_2335_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("SB_Loop 2", 9);
#endif
        this->animations = &anim_sbloop2_2335;
        if (!anim_sbloop2_2335_initialized) {
            anim_sbloop2_2335_initialized = true;
            images_sbloop2_2335_0_0[0] = get_internal_image(4969);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_sbloop2_2335(int x, int y)
{
    return new (Active::pool.create()) SBLoop2_2335(x, y);
}
static Image* images_sbloop3_2336_0_0[1];
static Direction direction_sbloop3_2336_0_0 = {0, 50, 50, 0, 1, images_sbloop3_2336_0_0, 1};
static Animation anim_sbloop3_2336_0 = {&direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, NULL, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0, &direction_sbloop3_2336_0_0};
static Animation * anim_array_sbloop3_2336[1] = {&anim_sbloop3_2336_0};
static Animations anim_sbloop3_2336 = {1, &anim_array_sbloop3_2336[0]};
static bool anim_sbloop3_2336_initialized;
class SBLoop3_2336 : public Active
{
public:
    SBLoop3_2336(int x, int y) : Active(x, y, SBLoop3_2336_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("SB_Loop 3", 9);
#endif
        this->animations = &anim_sbloop3_2336;
        if (!anim_sbloop3_2336_initialized) {
            anim_sbloop3_2336_initialized = true;
            images_sbloop3_2336_0_0[0] = get_internal_image(1960);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_sbloop3_2336(int x, int y)
{
    return new (Active::pool.create()) SBLoop3_2336(x, y);
}
static Image* images_bosschopperbars_2337_0_0[1];
static Direction direction_bosschopperbars_2337_0_0 = {0, 50, 50, 0, 1, images_bosschopperbars_2337_0_0, 1};
static Image* images_bosschopperbars_2337_0_8[1];
static Direction direction_bosschopperbars_2337_0_8 = {8, 50, 50, 0, 1, images_bosschopperbars_2337_0_8, 1};
static Image* images_bosschopperbars_2337_0_16[1];
static Direction direction_bosschopperbars_2337_0_16 = {16, 50, 50, 0, 1, images_bosschopperbars_2337_0_16, 1};
static Animation anim_bosschopperbars_2337_0 = {&direction_bosschopperbars_2337_0_0, &direction_bosschopperbars_2337_0_0, &direction_bosschopperbars_2337_0_0, &direction_bosschopperbars_2337_0_0, NULL, &direction_bosschopperbars_2337_0_8, &direction_bosschopperbars_2337_0_8, &direction_bosschopperbars_2337_0_8, &direction_bosschopperbars_2337_0_8, &direction_bosschopperbars_2337_0_8, &direction_bosschopperbars_2337_0_8, &direction_bosschopperbars_2337_0_8, NULL, &direction_bosschopperbars_2337_0_16, &direction_bosschopperbars_2337_0_16, &direction_bosschopperbars_2337_0_16, &direction_bosschopperbars_2337_0_16, &direction_bosschopperbars_2337_0_16, &direction_bosschopperbars_2337_0_16, &direction_bosschopperbars_2337_0_16, &direction_bosschopperbars_2337_0_16, &direction_bosschopperbars_2337_0_16, &direction_bosschopperbars_2337_0_16, &direction_bosschopperbars_2337_0_16, NULL, &direction_bosschopperbars_2337_0_0, &direction_bosschopperbars_2337_0_0, &direction_bosschopperbars_2337_0_0, &direction_bosschopperbars_2337_0_0, &direction_bosschopperbars_2337_0_0, &direction_bosschopperbars_2337_0_0, &direction_bosschopperbars_2337_0_0};
static Animation * anim_array_bosschopperbars_2337[1] = {&anim_bosschopperbars_2337_0};
static Animations anim_bosschopperbars_2337 = {1, &anim_array_bosschopperbars_2337[0]};
static bool anim_bosschopperbars_2337_initialized;
class BossChopperBars_2337 : public Active
{
public:
    BossChopperBars_2337(int x, int y) : Active(x, y, BossChopperBars_2337_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ChopperBars", 16);
#endif
        this->animations = &anim_bosschopperbars_2337;
        if (!anim_bosschopperbars_2337_initialized) {
            anim_bosschopperbars_2337_initialized = true;
            images_bosschopperbars_2337_0_0[0] = get_internal_image(12450);
            images_bosschopperbars_2337_0_8[0] = get_internal_image(1351);
            images_bosschopperbars_2337_0_16[0] = get_internal_image(12458);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosschopperbars_2337(int x, int y)
{
    return new (Active::pool.create()) BossChopperBars_2337(x, y);
}
static Image* images_bosschopperbars2_2338_0_0[1];
static Direction direction_bosschopperbars2_2338_0_0 = {0, 50, 50, 0, 1, images_bosschopperbars2_2338_0_0, 1};
static Image* images_bosschopperbars2_2338_0_16[1];
static Direction direction_bosschopperbars2_2338_0_16 = {16, 50, 50, 0, 1, images_bosschopperbars2_2338_0_16, 1};
static Animation anim_bosschopperbars2_2338_0 = {&direction_bosschopperbars2_2338_0_0, &direction_bosschopperbars2_2338_0_0, &direction_bosschopperbars2_2338_0_0, &direction_bosschopperbars2_2338_0_0, &direction_bosschopperbars2_2338_0_0, &direction_bosschopperbars2_2338_0_0, &direction_bosschopperbars2_2338_0_0, &direction_bosschopperbars2_2338_0_0, NULL, &direction_bosschopperbars2_2338_0_16, &direction_bosschopperbars2_2338_0_16, &direction_bosschopperbars2_2338_0_16, &direction_bosschopperbars2_2338_0_16, &direction_bosschopperbars2_2338_0_16, &direction_bosschopperbars2_2338_0_16, &direction_bosschopperbars2_2338_0_16, &direction_bosschopperbars2_2338_0_16, &direction_bosschopperbars2_2338_0_16, &direction_bosschopperbars2_2338_0_16, &direction_bosschopperbars2_2338_0_16, &direction_bosschopperbars2_2338_0_16, &direction_bosschopperbars2_2338_0_16, &direction_bosschopperbars2_2338_0_16, &direction_bosschopperbars2_2338_0_16, NULL, &direction_bosschopperbars2_2338_0_0, &direction_bosschopperbars2_2338_0_0, &direction_bosschopperbars2_2338_0_0, &direction_bosschopperbars2_2338_0_0, &direction_bosschopperbars2_2338_0_0, &direction_bosschopperbars2_2338_0_0, &direction_bosschopperbars2_2338_0_0};
static Animation * anim_array_bosschopperbars2_2338[1] = {&anim_bosschopperbars2_2338_0};
static Animations anim_bosschopperbars2_2338 = {1, &anim_array_bosschopperbars2_2338[0]};
static bool anim_bosschopperbars2_2338_initialized;
class BossChopperBars2_2338 : public Active
{
public:
    BossChopperBars2_2338(int x, int y) : Active(x, y, BossChopperBars2_2338_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ChopperBars 2", 18);
#endif
        this->animations = &anim_bosschopperbars2_2338;
        if (!anim_bosschopperbars2_2338_initialized) {
            anim_bosschopperbars2_2338_initialized = true;
            images_bosschopperbars2_2338_0_0[0] = get_internal_image(12457);
            images_bosschopperbars2_2338_0_16[0] = get_internal_image(12460);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosschopperbars2_2338(int x, int y)
{
    return new (Active::pool.create()) BossChopperBars2_2338(x, y);
}
static Image* images_bosschoppertailblade2_2339_0_0[4];
static Direction direction_bosschoppertailblade2_2339_0_0 = {0, 100, 100, 0, -1, images_bosschoppertailblade2_2339_0_0, 4};
static Image* images_bosschoppertailblade2_2339_0_16[4];
static Direction direction_bosschoppertailblade2_2339_0_16 = {16, 100, 100, 0, -1, images_bosschoppertailblade2_2339_0_16, 4};
static Animation anim_bosschoppertailblade2_2339_0 = {&direction_bosschoppertailblade2_2339_0_0, &direction_bosschoppertailblade2_2339_0_0, &direction_bosschoppertailblade2_2339_0_0, &direction_bosschoppertailblade2_2339_0_0, &direction_bosschoppertailblade2_2339_0_0, &direction_bosschoppertailblade2_2339_0_0, &direction_bosschoppertailblade2_2339_0_0, &direction_bosschoppertailblade2_2339_0_0, NULL, &direction_bosschoppertailblade2_2339_0_16, &direction_bosschoppertailblade2_2339_0_16, &direction_bosschoppertailblade2_2339_0_16, &direction_bosschoppertailblade2_2339_0_16, &direction_bosschoppertailblade2_2339_0_16, &direction_bosschoppertailblade2_2339_0_16, &direction_bosschoppertailblade2_2339_0_16, &direction_bosschoppertailblade2_2339_0_16, &direction_bosschoppertailblade2_2339_0_16, &direction_bosschoppertailblade2_2339_0_16, &direction_bosschoppertailblade2_2339_0_16, &direction_bosschoppertailblade2_2339_0_16, &direction_bosschoppertailblade2_2339_0_16, &direction_bosschoppertailblade2_2339_0_16, &direction_bosschoppertailblade2_2339_0_16, NULL, &direction_bosschoppertailblade2_2339_0_0, &direction_bosschoppertailblade2_2339_0_0, &direction_bosschoppertailblade2_2339_0_0, &direction_bosschoppertailblade2_2339_0_0, &direction_bosschoppertailblade2_2339_0_0, &direction_bosschoppertailblade2_2339_0_0, &direction_bosschoppertailblade2_2339_0_0};
static Animation * anim_array_bosschoppertailblade2_2339[1] = {&anim_bosschoppertailblade2_2339_0};
static Animations anim_bosschoppertailblade2_2339 = {1, &anim_array_bosschoppertailblade2_2339[0]};
static bool anim_bosschoppertailblade2_2339_initialized;
class BossChopperTailblade2_2339 : public Active
{
public:
    BossChopperTailblade2_2339(int x, int y) : Active(x, y, BossChopperTailblade2_2339_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ChopperTailblade 2", 23);
#endif
        this->animations = &anim_bosschoppertailblade2_2339;
        if (!anim_bosschoppertailblade2_2339_initialized) {
            anim_bosschoppertailblade2_2339_initialized = true;
            images_bosschoppertailblade2_2339_0_0[0] = get_internal_image(1364);
            images_bosschoppertailblade2_2339_0_0[1] = get_internal_image(1365);
            images_bosschoppertailblade2_2339_0_0[2] = get_internal_image(1366);
            images_bosschoppertailblade2_2339_0_0[3] = get_internal_image(1368);
            images_bosschoppertailblade2_2339_0_16[0] = get_internal_image(1373);
            images_bosschoppertailblade2_2339_0_16[1] = get_internal_image(1379);
            images_bosschoppertailblade2_2339_0_16[2] = get_internal_image(1380);
            images_bosschoppertailblade2_2339_0_16[3] = get_internal_image(1381);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosschoppertailblade2_2339(int x, int y)
{
    return new (Active::pool.create()) BossChopperTailblade2_2339(x, y);
}
static Image* images_bosschoppertail_2340_0_0[1];
static Direction direction_bosschoppertail_2340_0_0 = {0, 50, 50, 0, 1, images_bosschoppertail_2340_0_0, 1};
static Image* images_bosschoppertail_2340_0_16[1];
static Direction direction_bosschoppertail_2340_0_16 = {16, 50, 50, 0, 1, images_bosschoppertail_2340_0_16, 1};
static Animation anim_bosschoppertail_2340_0 = {&direction_bosschoppertail_2340_0_0, &direction_bosschoppertail_2340_0_0, &direction_bosschoppertail_2340_0_0, &direction_bosschoppertail_2340_0_0, &direction_bosschoppertail_2340_0_0, &direction_bosschoppertail_2340_0_0, &direction_bosschoppertail_2340_0_0, &direction_bosschoppertail_2340_0_0, NULL, &direction_bosschoppertail_2340_0_16, &direction_bosschoppertail_2340_0_16, &direction_bosschoppertail_2340_0_16, &direction_bosschoppertail_2340_0_16, &direction_bosschoppertail_2340_0_16, &direction_bosschoppertail_2340_0_16, &direction_bosschoppertail_2340_0_16, &direction_bosschoppertail_2340_0_16, &direction_bosschoppertail_2340_0_16, &direction_bosschoppertail_2340_0_16, &direction_bosschoppertail_2340_0_16, &direction_bosschoppertail_2340_0_16, &direction_bosschoppertail_2340_0_16, &direction_bosschoppertail_2340_0_16, &direction_bosschoppertail_2340_0_16, NULL, &direction_bosschoppertail_2340_0_0, &direction_bosschoppertail_2340_0_0, &direction_bosschoppertail_2340_0_0, &direction_bosschoppertail_2340_0_0, &direction_bosschoppertail_2340_0_0, &direction_bosschoppertail_2340_0_0, &direction_bosschoppertail_2340_0_0};
static Animation * anim_array_bosschoppertail_2340[1] = {&anim_bosschoppertail_2340_0};
static Animations anim_bosschoppertail_2340 = {1, &anim_array_bosschoppertail_2340[0]};
static bool anim_bosschoppertail_2340_initialized;
class BossChopperTail_2340 : public Active
{
public:
    BossChopperTail_2340(int x, int y) : Active(x, y, BossChopperTail_2340_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ChopperTail", 16);
#endif
        this->animations = &anim_bosschoppertail_2340;
        if (!anim_bosschoppertail_2340_initialized) {
            anim_bosschoppertail_2340_initialized = true;
            images_bosschoppertail_2340_0_0[0] = get_internal_image(12459);
            images_bosschoppertail_2340_0_16[0] = get_internal_image(12464);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, -32);
        alterables->values.set(2, -24);
    }
};
FrameObject * create_bosschoppertail_2340(int x, int y)
{
    return new (Active::pool.create()) BossChopperTail_2340(x, y);
}
static Image* images_bosschopper_2341_0_0[1];
static Direction direction_bosschopper_2341_0_0 = {0, 50, 50, 0, 1, images_bosschopper_2341_0_0, 1};
static Image* images_bosschopper_2341_0_8[4];
static Direction direction_bosschopper_2341_0_8 = {8, 50, 50, 0, 1, images_bosschopper_2341_0_8, 4};
static Image* images_bosschopper_2341_0_16[1];
static Direction direction_bosschopper_2341_0_16 = {16, 50, 50, 0, 1, images_bosschopper_2341_0_16, 1};
static Animation anim_bosschopper_2341_0 = {&direction_bosschopper_2341_0_0, &direction_bosschopper_2341_0_0, &direction_bosschopper_2341_0_0, &direction_bosschopper_2341_0_0, NULL, &direction_bosschopper_2341_0_8, &direction_bosschopper_2341_0_8, &direction_bosschopper_2341_0_8, &direction_bosschopper_2341_0_8, &direction_bosschopper_2341_0_8, &direction_bosschopper_2341_0_8, &direction_bosschopper_2341_0_8, NULL, &direction_bosschopper_2341_0_16, &direction_bosschopper_2341_0_16, &direction_bosschopper_2341_0_16, &direction_bosschopper_2341_0_16, &direction_bosschopper_2341_0_16, &direction_bosschopper_2341_0_16, &direction_bosschopper_2341_0_16, &direction_bosschopper_2341_0_16, &direction_bosschopper_2341_0_16, &direction_bosschopper_2341_0_16, &direction_bosschopper_2341_0_16, NULL, &direction_bosschopper_2341_0_0, &direction_bosschopper_2341_0_0, &direction_bosschopper_2341_0_0, &direction_bosschopper_2341_0_0, &direction_bosschopper_2341_0_0, &direction_bosschopper_2341_0_0, &direction_bosschopper_2341_0_0};
static Image* images_bosschopper_2341_8_0[2];
static Direction direction_bosschopper_2341_8_0 = {0, 50, 50, 0, -1, images_bosschopper_2341_8_0, 2};
static Image* images_bosschopper_2341_8_16[2];
static Direction direction_bosschopper_2341_8_16 = {16, 50, 50, 0, -1, images_bosschopper_2341_8_16, 2};
static Animation anim_bosschopper_2341_8 = {&direction_bosschopper_2341_8_0, &direction_bosschopper_2341_8_0, &direction_bosschopper_2341_8_0, &direction_bosschopper_2341_8_0, &direction_bosschopper_2341_8_0, &direction_bosschopper_2341_8_0, &direction_bosschopper_2341_8_0, &direction_bosschopper_2341_8_0, NULL, &direction_bosschopper_2341_8_16, &direction_bosschopper_2341_8_16, &direction_bosschopper_2341_8_16, &direction_bosschopper_2341_8_16, &direction_bosschopper_2341_8_16, &direction_bosschopper_2341_8_16, &direction_bosschopper_2341_8_16, &direction_bosschopper_2341_8_16, &direction_bosschopper_2341_8_16, &direction_bosschopper_2341_8_16, &direction_bosschopper_2341_8_16, &direction_bosschopper_2341_8_16, &direction_bosschopper_2341_8_16, &direction_bosschopper_2341_8_16, &direction_bosschopper_2341_8_16, NULL, &direction_bosschopper_2341_8_0, &direction_bosschopper_2341_8_0, &direction_bosschopper_2341_8_0, &direction_bosschopper_2341_8_0, &direction_bosschopper_2341_8_0, &direction_bosschopper_2341_8_0, &direction_bosschopper_2341_8_0};
static Image* images_bosschopper_2341_9_0[1];
static Direction direction_bosschopper_2341_9_0 = {0, 50, 50, 0, -1, images_bosschopper_2341_9_0, 1};
static Image* images_bosschopper_2341_9_16[1];
static Direction direction_bosschopper_2341_9_16 = {16, 50, 50, 0, -1, images_bosschopper_2341_9_16, 1};
static Animation anim_bosschopper_2341_9 = {&direction_bosschopper_2341_9_0, &direction_bosschopper_2341_9_0, &direction_bosschopper_2341_9_0, &direction_bosschopper_2341_9_0, &direction_bosschopper_2341_9_0, &direction_bosschopper_2341_9_0, &direction_bosschopper_2341_9_0, &direction_bosschopper_2341_9_0, NULL, &direction_bosschopper_2341_9_16, &direction_bosschopper_2341_9_16, &direction_bosschopper_2341_9_16, &direction_bosschopper_2341_9_16, &direction_bosschopper_2341_9_16, &direction_bosschopper_2341_9_16, &direction_bosschopper_2341_9_16, &direction_bosschopper_2341_9_16, &direction_bosschopper_2341_9_16, &direction_bosschopper_2341_9_16, &direction_bosschopper_2341_9_16, &direction_bosschopper_2341_9_16, &direction_bosschopper_2341_9_16, &direction_bosschopper_2341_9_16, &direction_bosschopper_2341_9_16, NULL, &direction_bosschopper_2341_9_0, &direction_bosschopper_2341_9_0, &direction_bosschopper_2341_9_0, &direction_bosschopper_2341_9_0, &direction_bosschopper_2341_9_0, &direction_bosschopper_2341_9_0, &direction_bosschopper_2341_9_0};
static Animation * anim_array_bosschopper_2341[10] = {&anim_bosschopper_2341_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosschopper_2341_8, &anim_bosschopper_2341_9};
static Animations anim_bosschopper_2341 = {10, &anim_array_bosschopper_2341[0]};
static bool anim_bosschopper_2341_initialized;
class BossChopper_2341 : public Active
{
public:
    BossChopper_2341(int x, int y) : Active(x, y, BossChopper_2341_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_Chopper", 12);
#endif
        this->animations = &anim_bosschopper_2341;
        if (!anim_bosschopper_2341_initialized) {
            anim_bosschopper_2341_initialized = true;
            images_bosschopper_2341_0_0[0] = get_internal_image(12461);
            images_bosschopper_2341_0_8[0] = get_internal_image(1385);
            images_bosschopper_2341_0_8[1] = get_internal_image(1386);
            images_bosschopper_2341_0_8[2] = get_internal_image(1387);
            images_bosschopper_2341_0_8[3] = get_internal_image(1388);
            images_bosschopper_2341_0_16[0] = get_internal_image(12463);
            images_bosschopper_2341_8_0[0] = get_internal_image(1390);
            images_bosschopper_2341_8_0[1] = get_internal_image(1393);
            images_bosschopper_2341_8_16[0] = get_internal_image(1404);
            images_bosschopper_2341_8_16[1] = get_internal_image(1408);
            images_bosschopper_2341_9_0[0] = get_internal_image(11679);
            images_bosschopper_2341_9_16[0] = get_internal_image(14386);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 70);
        alterables->values.set(3, -3);
        alterables->values.set(11, 8);
        alterables->values.set(12, -1);
    }
};
FrameObject * create_bosschopper_2341(int x, int y)
{
    return new (Active::pool.create()) BossChopper_2341(x, y);
}
static Image* images_bosschoppertailblade_2342_0_0[4];
static Direction direction_bosschoppertailblade_2342_0_0 = {0, 100, 100, 0, -1, images_bosschoppertailblade_2342_0_0, 4};
static Image* images_bosschoppertailblade_2342_0_16[4];
static Direction direction_bosschoppertailblade_2342_0_16 = {16, 100, 100, 0, -1, images_bosschoppertailblade_2342_0_16, 4};
static Animation anim_bosschoppertailblade_2342_0 = {&direction_bosschoppertailblade_2342_0_0, &direction_bosschoppertailblade_2342_0_0, &direction_bosschoppertailblade_2342_0_0, &direction_bosschoppertailblade_2342_0_0, &direction_bosschoppertailblade_2342_0_0, &direction_bosschoppertailblade_2342_0_0, &direction_bosschoppertailblade_2342_0_0, &direction_bosschoppertailblade_2342_0_0, NULL, &direction_bosschoppertailblade_2342_0_16, &direction_bosschoppertailblade_2342_0_16, &direction_bosschoppertailblade_2342_0_16, &direction_bosschoppertailblade_2342_0_16, &direction_bosschoppertailblade_2342_0_16, &direction_bosschoppertailblade_2342_0_16, &direction_bosschoppertailblade_2342_0_16, &direction_bosschoppertailblade_2342_0_16, &direction_bosschoppertailblade_2342_0_16, &direction_bosschoppertailblade_2342_0_16, &direction_bosschoppertailblade_2342_0_16, &direction_bosschoppertailblade_2342_0_16, &direction_bosschoppertailblade_2342_0_16, &direction_bosschoppertailblade_2342_0_16, &direction_bosschoppertailblade_2342_0_16, NULL, &direction_bosschoppertailblade_2342_0_0, &direction_bosschoppertailblade_2342_0_0, &direction_bosschoppertailblade_2342_0_0, &direction_bosschoppertailblade_2342_0_0, &direction_bosschoppertailblade_2342_0_0, &direction_bosschoppertailblade_2342_0_0, &direction_bosschoppertailblade_2342_0_0};
static Animation * anim_array_bosschoppertailblade_2342[1] = {&anim_bosschoppertailblade_2342_0};
static Animations anim_bosschoppertailblade_2342 = {1, &anim_array_bosschoppertailblade_2342[0]};
static bool anim_bosschoppertailblade_2342_initialized;
class BossChopperTailblade_2342 : public Active
{
public:
    BossChopperTailblade_2342(int x, int y) : Active(x, y, BossChopperTailblade_2342_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ChopperTailblade", 21);
#endif
        this->animations = &anim_bosschoppertailblade_2342;
        if (!anim_bosschoppertailblade_2342_initialized) {
            anim_bosschoppertailblade_2342_initialized = true;
            images_bosschoppertailblade_2342_0_0[0] = get_internal_image(1444);
            images_bosschoppertailblade_2342_0_0[1] = get_internal_image(1445);
            images_bosschoppertailblade_2342_0_0[2] = get_internal_image(1446);
            images_bosschoppertailblade_2342_0_0[3] = get_internal_image(1447);
            images_bosschoppertailblade_2342_0_16[0] = get_internal_image(1448);
            images_bosschoppertailblade_2342_0_16[1] = get_internal_image(1449);
            images_bosschoppertailblade_2342_0_16[2] = get_internal_image(1457);
            images_bosschoppertailblade_2342_0_16[3] = get_internal_image(1462);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosschoppertailblade_2342(int x, int y)
{
    return new (Active::pool.create()) BossChopperTailblade_2342(x, y);
}
static Image* images_bosschopperblade_2343_0_0[4];
static Direction direction_bosschopperblade_2343_0_0 = {0, 100, 100, 0, -1, images_bosschopperblade_2343_0_0, 4};
static Image* images_bosschopperblade_2343_0_8[4];
static Direction direction_bosschopperblade_2343_0_8 = {8, 50, 50, 0, 1, images_bosschopperblade_2343_0_8, 4};
static Image* images_bosschopperblade_2343_0_16[4];
static Direction direction_bosschopperblade_2343_0_16 = {16, 100, 100, 0, -1, images_bosschopperblade_2343_0_16, 4};
static Animation anim_bosschopperblade_2343_0 = {&direction_bosschopperblade_2343_0_0, &direction_bosschopperblade_2343_0_0, &direction_bosschopperblade_2343_0_0, &direction_bosschopperblade_2343_0_0, NULL, &direction_bosschopperblade_2343_0_8, &direction_bosschopperblade_2343_0_8, &direction_bosschopperblade_2343_0_8, &direction_bosschopperblade_2343_0_8, &direction_bosschopperblade_2343_0_8, &direction_bosschopperblade_2343_0_8, &direction_bosschopperblade_2343_0_8, NULL, &direction_bosschopperblade_2343_0_16, &direction_bosschopperblade_2343_0_16, &direction_bosschopperblade_2343_0_16, &direction_bosschopperblade_2343_0_16, &direction_bosschopperblade_2343_0_16, &direction_bosschopperblade_2343_0_16, &direction_bosschopperblade_2343_0_16, &direction_bosschopperblade_2343_0_16, &direction_bosschopperblade_2343_0_16, &direction_bosschopperblade_2343_0_16, &direction_bosschopperblade_2343_0_16, NULL, &direction_bosschopperblade_2343_0_0, &direction_bosschopperblade_2343_0_0, &direction_bosschopperblade_2343_0_0, &direction_bosschopperblade_2343_0_0, &direction_bosschopperblade_2343_0_0, &direction_bosschopperblade_2343_0_0, &direction_bosschopperblade_2343_0_0};
static Animation * anim_array_bosschopperblade_2343[1] = {&anim_bosschopperblade_2343_0};
static Animations anim_bosschopperblade_2343 = {1, &anim_array_bosschopperblade_2343[0]};
static bool anim_bosschopperblade_2343_initialized;
class BossChopperBlade_2343 : public Active
{
public:
    BossChopperBlade_2343(int x, int y) : Active(x, y, BossChopperBlade_2343_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ChopperBlade", 17);
#endif
        this->animations = &anim_bosschopperblade_2343;
        if (!anim_bosschopperblade_2343_initialized) {
            anim_bosschopperblade_2343_initialized = true;
            images_bosschopperblade_2343_0_0[0] = get_internal_image(1409);
            images_bosschopperblade_2343_0_0[1] = get_internal_image(1410);
            images_bosschopperblade_2343_0_0[2] = get_internal_image(1412);
            images_bosschopperblade_2343_0_0[3] = get_internal_image(1413);
            images_bosschopperblade_2343_0_8[0] = get_internal_image(1422);
            images_bosschopperblade_2343_0_8[1] = get_internal_image(1426);
            images_bosschopperblade_2343_0_8[2] = get_internal_image(1427);
            images_bosschopperblade_2343_0_8[3] = get_internal_image(1439);
            images_bosschopperblade_2343_0_16[0] = get_internal_image(1440);
            images_bosschopperblade_2343_0_16[1] = get_internal_image(1441);
            images_bosschopperblade_2343_0_16[2] = get_internal_image(1442);
            images_bosschopperblade_2343_0_16[3] = get_internal_image(1443);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosschopperblade_2343(int x, int y)
{
    return new (Active::pool.create()) BossChopperBlade_2343(x, y);
}
static Image* images_playerassistcopilot_2344_0_0[5];
static Direction direction_playerassistcopilot_2344_0_0 = {0, 50, 50, 0, -1, images_playerassistcopilot_2344_0_0, 5};
static Image* images_playerassistcopilot_2344_0_2[5];
static Direction direction_playerassistcopilot_2344_0_2 = {2, 50, 50, 0, -1, images_playerassistcopilot_2344_0_2, 5};
static Image* images_playerassistcopilot_2344_0_3[5];
static Direction direction_playerassistcopilot_2344_0_3 = {3, 50, 50, 0, -1, images_playerassistcopilot_2344_0_3, 5};
static Image* images_playerassistcopilot_2344_0_4[5];
static Direction direction_playerassistcopilot_2344_0_4 = {4, 50, 50, 0, -1, images_playerassistcopilot_2344_0_4, 5};
static Image* images_playerassistcopilot_2344_0_5[1];
static Direction direction_playerassistcopilot_2344_0_5 = {5, 50, 50, 0, 1, images_playerassistcopilot_2344_0_5, 1};
static Image* images_playerassistcopilot_2344_0_20[5];
static Direction direction_playerassistcopilot_2344_0_20 = {20, 50, 50, 0, -1, images_playerassistcopilot_2344_0_20, 5};
static Image* images_playerassistcopilot_2344_0_31[1];
static Direction direction_playerassistcopilot_2344_0_31 = {31, 50, 50, 0, 1, images_playerassistcopilot_2344_0_31, 1};
static Animation anim_playerassistcopilot_2344_0 = {&direction_playerassistcopilot_2344_0_0, NULL, &direction_playerassistcopilot_2344_0_2, &direction_playerassistcopilot_2344_0_3, &direction_playerassistcopilot_2344_0_4, &direction_playerassistcopilot_2344_0_5, &direction_playerassistcopilot_2344_0_5, &direction_playerassistcopilot_2344_0_5, &direction_playerassistcopilot_2344_0_5, &direction_playerassistcopilot_2344_0_5, &direction_playerassistcopilot_2344_0_5, &direction_playerassistcopilot_2344_0_5, &direction_playerassistcopilot_2344_0_5, &direction_playerassistcopilot_2344_0_20, &direction_playerassistcopilot_2344_0_20, &direction_playerassistcopilot_2344_0_20, &direction_playerassistcopilot_2344_0_20, &direction_playerassistcopilot_2344_0_20, &direction_playerassistcopilot_2344_0_20, &direction_playerassistcopilot_2344_0_20, &direction_playerassistcopilot_2344_0_20, &direction_playerassistcopilot_2344_0_20, &direction_playerassistcopilot_2344_0_20, &direction_playerassistcopilot_2344_0_20, &direction_playerassistcopilot_2344_0_20, &direction_playerassistcopilot_2344_0_20, &direction_playerassistcopilot_2344_0_31, &direction_playerassistcopilot_2344_0_31, &direction_playerassistcopilot_2344_0_31, &direction_playerassistcopilot_2344_0_31, &direction_playerassistcopilot_2344_0_31, &direction_playerassistcopilot_2344_0_31};
static Image* images_playerassistcopilot_2344_10_0[3];
static Direction direction_playerassistcopilot_2344_10_0 = {0, 0, 0, 0, -1, images_playerassistcopilot_2344_10_0, 3};
static Image* images_playerassistcopilot_2344_10_2[3];
static Direction direction_playerassistcopilot_2344_10_2 = {2, 0, 0, 0, -1, images_playerassistcopilot_2344_10_2, 3};
static Image* images_playerassistcopilot_2344_10_3[3];
static Direction direction_playerassistcopilot_2344_10_3 = {3, 0, 0, 0, -1, images_playerassistcopilot_2344_10_3, 3};
static Image* images_playerassistcopilot_2344_10_4[3];
static Direction direction_playerassistcopilot_2344_10_4 = {4, 0, 0, 0, -1, images_playerassistcopilot_2344_10_4, 3};
static Image* images_playerassistcopilot_2344_10_5[1];
static Direction direction_playerassistcopilot_2344_10_5 = {5, 50, 50, 0, 1, images_playerassistcopilot_2344_10_5, 1};
static Animation anim_playerassistcopilot_2344_10 = {&direction_playerassistcopilot_2344_10_0, NULL, &direction_playerassistcopilot_2344_10_2, &direction_playerassistcopilot_2344_10_3, &direction_playerassistcopilot_2344_10_4, &direction_playerassistcopilot_2344_10_5, &direction_playerassistcopilot_2344_10_5, &direction_playerassistcopilot_2344_10_5, &direction_playerassistcopilot_2344_10_5, &direction_playerassistcopilot_2344_10_5, &direction_playerassistcopilot_2344_10_5, &direction_playerassistcopilot_2344_10_5, &direction_playerassistcopilot_2344_10_5, &direction_playerassistcopilot_2344_10_5, &direction_playerassistcopilot_2344_10_5, &direction_playerassistcopilot_2344_10_5, &direction_playerassistcopilot_2344_10_5, &direction_playerassistcopilot_2344_10_5, &direction_playerassistcopilot_2344_10_5, &direction_playerassistcopilot_2344_10_0, &direction_playerassistcopilot_2344_10_0, &direction_playerassistcopilot_2344_10_0, &direction_playerassistcopilot_2344_10_0, &direction_playerassistcopilot_2344_10_0, &direction_playerassistcopilot_2344_10_0, &direction_playerassistcopilot_2344_10_0, &direction_playerassistcopilot_2344_10_0, &direction_playerassistcopilot_2344_10_0, &direction_playerassistcopilot_2344_10_0, &direction_playerassistcopilot_2344_10_0, &direction_playerassistcopilot_2344_10_0, &direction_playerassistcopilot_2344_10_0};
static Animation * anim_array_playerassistcopilot_2344[11] = {&anim_playerassistcopilot_2344_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerassistcopilot_2344_10};
static Animations anim_playerassistcopilot_2344 = {11, &anim_array_playerassistcopilot_2344[0]};
static bool anim_playerassistcopilot_2344_initialized;
class PlayerAssistCopilot_2344 : public Active
{
public:
    PlayerAssistCopilot_2344(int x, int y) : Active(x, y, PlayerAssistCopilot_2344_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_Copilot", 21);
#endif
        set_visible(false);
        this->animations = &anim_playerassistcopilot_2344;
        if (!anim_playerassistcopilot_2344_initialized) {
            anim_playerassistcopilot_2344_initialized = true;
            images_playerassistcopilot_2344_0_0[0] = get_internal_image(1523);
            images_playerassistcopilot_2344_0_0[1] = get_internal_image(1550);
            images_playerassistcopilot_2344_0_0[2] = get_internal_image(1568);
            images_playerassistcopilot_2344_0_0[3] = get_internal_image(1571);
            images_playerassistcopilot_2344_0_0[4] = get_internal_image(1574);
            images_playerassistcopilot_2344_0_2[0] = get_internal_image(1497);
            images_playerassistcopilot_2344_0_2[1] = get_internal_image(1492);
            images_playerassistcopilot_2344_0_2[2] = get_internal_image(1516);
            images_playerassistcopilot_2344_0_2[3] = get_internal_image(1521);
            images_playerassistcopilot_2344_0_2[4] = get_internal_image(1522);
            images_playerassistcopilot_2344_0_3[0] = get_internal_image(1497);
            images_playerassistcopilot_2344_0_3[1] = get_internal_image(1492);
            images_playerassistcopilot_2344_0_3[2] = get_internal_image(1516);
            images_playerassistcopilot_2344_0_3[3] = get_internal_image(1521);
            images_playerassistcopilot_2344_0_3[4] = get_internal_image(1522);
            images_playerassistcopilot_2344_0_4[0] = get_internal_image(853);
            images_playerassistcopilot_2344_0_4[1] = get_internal_image(849);
            images_playerassistcopilot_2344_0_4[2] = get_internal_image(852);
            images_playerassistcopilot_2344_0_4[3] = get_internal_image(848);
            images_playerassistcopilot_2344_0_4[4] = get_internal_image(850);
            images_playerassistcopilot_2344_0_5[0] = get_internal_image(14629);
            images_playerassistcopilot_2344_0_20[0] = get_internal_image(2738);
            images_playerassistcopilot_2344_0_20[1] = get_internal_image(3788);
            images_playerassistcopilot_2344_0_20[2] = get_internal_image(3792);
            images_playerassistcopilot_2344_0_20[3] = get_internal_image(3805);
            images_playerassistcopilot_2344_0_20[4] = get_internal_image(3806);
            images_playerassistcopilot_2344_0_31[0] = get_internal_image(1495);
            images_playerassistcopilot_2344_10_0[0] = get_internal_image(6247);
            images_playerassistcopilot_2344_10_0[1] = get_internal_image(13693);
            images_playerassistcopilot_2344_10_0[2] = get_internal_image(13700);
            images_playerassistcopilot_2344_10_2[0] = get_internal_image(1497);
            images_playerassistcopilot_2344_10_2[1] = get_internal_image(13701);
            images_playerassistcopilot_2344_10_2[2] = get_internal_image(13726);
            images_playerassistcopilot_2344_10_3[0] = get_internal_image(1497);
            images_playerassistcopilot_2344_10_3[1] = get_internal_image(13701);
            images_playerassistcopilot_2344_10_3[2] = get_internal_image(13726);
            images_playerassistcopilot_2344_10_4[0] = get_internal_image(13641);
            images_playerassistcopilot_2344_10_4[1] = get_internal_image(13691);
            images_playerassistcopilot_2344_10_4[2] = get_internal_image(13689);
            images_playerassistcopilot_2344_10_5[0] = get_internal_image(14629);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playerassistcopilot_2344(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistCopilot_2344(x, y);
}
static Image* images_gimmickfan_2345_0_0[6];
static Direction direction_gimmickfan_2345_0_0 = {0, 100, 100, 0, -1, images_gimmickfan_2345_0_0, 6};
static Animation anim_gimmickfan_2345_0 = {&direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, NULL, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0, &direction_gimmickfan_2345_0_0};
static Animation * anim_array_gimmickfan_2345[1] = {&anim_gimmickfan_2345_0};
static Animations anim_gimmickfan_2345 = {1, &anim_array_gimmickfan_2345[0]};
static bool anim_gimmickfan_2345_initialized;
class GimmickFan_2345 : public Active
{
public:
    GimmickFan_2345(int x, int y) : Active(x, y, GimmickFan_2345_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Fan", 11);
#endif
        this->animations = &anim_gimmickfan_2345;
        if (!anim_gimmickfan_2345_initialized) {
            anim_gimmickfan_2345_initialized = true;
            images_gimmickfan_2345_0_0[0] = get_internal_image(10557);
            images_gimmickfan_2345_0_0[1] = get_internal_image(10549);
            images_gimmickfan_2345_0_0[2] = get_internal_image(10553);
            images_gimmickfan_2345_0_0[3] = get_internal_image(10554);
            images_gimmickfan_2345_0_0[4] = get_internal_image(10555);
            images_gimmickfan_2345_0_0[5] = get_internal_image(10556);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickfan_2345(int x, int y)
{
    return new (Active::pool.create()) GimmickFan_2345(x, y);
}
static Image* images_gimmickfanside_2346_0_0[6];
static Direction direction_gimmickfanside_2346_0_0 = {0, 100, 100, 0, -1, images_gimmickfanside_2346_0_0, 6};
static Animation anim_gimmickfanside_2346_0 = {&direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, NULL, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0, &direction_gimmickfanside_2346_0_0};
static Animation * anim_array_gimmickfanside_2346[1] = {&anim_gimmickfanside_2346_0};
static Animations anim_gimmickfanside_2346 = {1, &anim_array_gimmickfanside_2346[0]};
static bool anim_gimmickfanside_2346_initialized;
class GimmickFanSide_2346 : public Active
{
public:
    GimmickFanSide_2346(int x, int y) : Active(x, y, GimmickFanSide_2346_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_FanSide", 15);
#endif
        this->animations = &anim_gimmickfanside_2346;
        if (!anim_gimmickfanside_2346_initialized) {
            anim_gimmickfanside_2346_initialized = true;
            images_gimmickfanside_2346_0_0[0] = get_internal_image(1182);
            images_gimmickfanside_2346_0_0[1] = get_internal_image(1246);
            images_gimmickfanside_2346_0_0[2] = get_internal_image(1248);
            images_gimmickfanside_2346_0_0[3] = get_internal_image(1329);
            images_gimmickfanside_2346_0_0[4] = get_internal_image(1991);
            images_gimmickfanside_2346_0_0[5] = get_internal_image(1993);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickfanside_2346(int x, int y)
{
    return new (Active::pool.create()) GimmickFanSide_2346(x, y);
}
static Image* images_enemydrone_2347_0_0[16];
static Direction direction_enemydrone_2347_0_0 = {0, 0, 0, 0, -1, images_enemydrone_2347_0_0, 16};
static Image* images_enemydrone_2347_0_16[16];
static Direction direction_enemydrone_2347_0_16 = {16, 0, 0, 0, -1, images_enemydrone_2347_0_16, 16};
static Animation anim_enemydrone_2347_0 = {&direction_enemydrone_2347_0_0, &direction_enemydrone_2347_0_0, &direction_enemydrone_2347_0_0, &direction_enemydrone_2347_0_0, &direction_enemydrone_2347_0_0, &direction_enemydrone_2347_0_0, &direction_enemydrone_2347_0_0, &direction_enemydrone_2347_0_0, NULL, &direction_enemydrone_2347_0_16, &direction_enemydrone_2347_0_16, &direction_enemydrone_2347_0_16, &direction_enemydrone_2347_0_16, &direction_enemydrone_2347_0_16, &direction_enemydrone_2347_0_16, &direction_enemydrone_2347_0_16, &direction_enemydrone_2347_0_16, &direction_enemydrone_2347_0_16, &direction_enemydrone_2347_0_16, &direction_enemydrone_2347_0_16, &direction_enemydrone_2347_0_16, &direction_enemydrone_2347_0_16, &direction_enemydrone_2347_0_16, &direction_enemydrone_2347_0_16, NULL, &direction_enemydrone_2347_0_0, &direction_enemydrone_2347_0_0, &direction_enemydrone_2347_0_0, &direction_enemydrone_2347_0_0, &direction_enemydrone_2347_0_0, &direction_enemydrone_2347_0_0, &direction_enemydrone_2347_0_0};
static Image* images_enemydrone_2347_7_0[1];
static Direction direction_enemydrone_2347_7_0 = {0, 50, 50, 0, -1, images_enemydrone_2347_7_0, 1};
static Image* images_enemydrone_2347_7_16[1];
static Direction direction_enemydrone_2347_7_16 = {16, 50, 50, 0, -1, images_enemydrone_2347_7_16, 1};
static Animation anim_enemydrone_2347_7 = {&direction_enemydrone_2347_7_0, &direction_enemydrone_2347_7_0, &direction_enemydrone_2347_7_0, &direction_enemydrone_2347_7_0, &direction_enemydrone_2347_7_0, &direction_enemydrone_2347_7_0, &direction_enemydrone_2347_7_0, &direction_enemydrone_2347_7_0, NULL, &direction_enemydrone_2347_7_16, &direction_enemydrone_2347_7_16, &direction_enemydrone_2347_7_16, &direction_enemydrone_2347_7_16, &direction_enemydrone_2347_7_16, &direction_enemydrone_2347_7_16, &direction_enemydrone_2347_7_16, &direction_enemydrone_2347_7_16, &direction_enemydrone_2347_7_16, &direction_enemydrone_2347_7_16, &direction_enemydrone_2347_7_16, &direction_enemydrone_2347_7_16, &direction_enemydrone_2347_7_16, &direction_enemydrone_2347_7_16, &direction_enemydrone_2347_7_16, NULL, &direction_enemydrone_2347_7_0, &direction_enemydrone_2347_7_0, &direction_enemydrone_2347_7_0, &direction_enemydrone_2347_7_0, &direction_enemydrone_2347_7_0, &direction_enemydrone_2347_7_0, &direction_enemydrone_2347_7_0};
static Image* images_enemydrone_2347_8_0[1];
static Direction direction_enemydrone_2347_8_0 = {0, 50, 50, 0, -1, images_enemydrone_2347_8_0, 1};
static Image* images_enemydrone_2347_8_16[1];
static Direction direction_enemydrone_2347_8_16 = {16, 50, 50, 0, -1, images_enemydrone_2347_8_16, 1};
static Animation anim_enemydrone_2347_8 = {&direction_enemydrone_2347_8_0, &direction_enemydrone_2347_8_0, &direction_enemydrone_2347_8_0, &direction_enemydrone_2347_8_0, &direction_enemydrone_2347_8_0, &direction_enemydrone_2347_8_0, &direction_enemydrone_2347_8_0, &direction_enemydrone_2347_8_0, NULL, &direction_enemydrone_2347_8_16, &direction_enemydrone_2347_8_16, &direction_enemydrone_2347_8_16, &direction_enemydrone_2347_8_16, &direction_enemydrone_2347_8_16, &direction_enemydrone_2347_8_16, &direction_enemydrone_2347_8_16, &direction_enemydrone_2347_8_16, &direction_enemydrone_2347_8_16, &direction_enemydrone_2347_8_16, &direction_enemydrone_2347_8_16, &direction_enemydrone_2347_8_16, &direction_enemydrone_2347_8_16, &direction_enemydrone_2347_8_16, &direction_enemydrone_2347_8_16, NULL, &direction_enemydrone_2347_8_0, &direction_enemydrone_2347_8_0, &direction_enemydrone_2347_8_0, &direction_enemydrone_2347_8_0, &direction_enemydrone_2347_8_0, &direction_enemydrone_2347_8_0, &direction_enemydrone_2347_8_0};
static Animation * anim_array_enemydrone_2347[9] = {&anim_enemydrone_2347_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemydrone_2347_7, &anim_enemydrone_2347_8};
static Animations anim_enemydrone_2347 = {9, &anim_array_enemydrone_2347[0]};
static bool anim_enemydrone_2347_initialized;
class EnemyDrone_2347 : public Active
{
public:
    EnemyDrone_2347(int x, int y) : Active(x, y, EnemyDrone_2347_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Drone", 11);
#endif
        this->animations = &anim_enemydrone_2347;
        if (!anim_enemydrone_2347_initialized) {
            anim_enemydrone_2347_initialized = true;
            images_enemydrone_2347_0_0[0] = get_internal_image(9067);
            images_enemydrone_2347_0_0[1] = get_internal_image(9069);
            images_enemydrone_2347_0_0[2] = get_internal_image(9072);
            images_enemydrone_2347_0_0[3] = get_internal_image(9071);
            images_enemydrone_2347_0_0[4] = get_internal_image(9070);
            images_enemydrone_2347_0_0[5] = get_internal_image(9073);
            images_enemydrone_2347_0_0[6] = get_internal_image(9068);
            images_enemydrone_2347_0_0[7] = get_internal_image(9074);
            images_enemydrone_2347_0_0[8] = get_internal_image(9075);
            images_enemydrone_2347_0_0[9] = get_internal_image(9077);
            images_enemydrone_2347_0_0[10] = get_internal_image(9076);
            images_enemydrone_2347_0_0[11] = get_internal_image(9078);
            images_enemydrone_2347_0_0[12] = get_internal_image(9080);
            images_enemydrone_2347_0_0[13] = get_internal_image(9081);
            images_enemydrone_2347_0_0[14] = get_internal_image(9082);
            images_enemydrone_2347_0_0[15] = get_internal_image(9079);
            images_enemydrone_2347_0_16[0] = get_internal_image(9083);
            images_enemydrone_2347_0_16[1] = get_internal_image(9084);
            images_enemydrone_2347_0_16[2] = get_internal_image(9085);
            images_enemydrone_2347_0_16[3] = get_internal_image(9086);
            images_enemydrone_2347_0_16[4] = get_internal_image(9087);
            images_enemydrone_2347_0_16[5] = get_internal_image(9088);
            images_enemydrone_2347_0_16[6] = get_internal_image(9089);
            images_enemydrone_2347_0_16[7] = get_internal_image(9090);
            images_enemydrone_2347_0_16[8] = get_internal_image(9091);
            images_enemydrone_2347_0_16[9] = get_internal_image(9092);
            images_enemydrone_2347_0_16[10] = get_internal_image(9093);
            images_enemydrone_2347_0_16[11] = get_internal_image(9094);
            images_enemydrone_2347_0_16[12] = get_internal_image(9095);
            images_enemydrone_2347_0_16[13] = get_internal_image(9096);
            images_enemydrone_2347_0_16[14] = get_internal_image(9097);
            images_enemydrone_2347_0_16[15] = get_internal_image(9098);
            images_enemydrone_2347_7_0[0] = get_internal_image(9067);
            images_enemydrone_2347_7_16[0] = get_internal_image(9083);
            images_enemydrone_2347_8_0[0] = get_internal_image(8927);
            images_enemydrone_2347_8_16[0] = get_internal_image(8930);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(8, 1);
    }
};
FrameObject * create_enemydrone_2347(int x, int y)
{
    return new (Active::pool.create()) EnemyDrone_2347(x, y);
}
static Image* images_sbloop5_2348_0_0[1];
static Direction direction_sbloop5_2348_0_0 = {0, 50, 50, 0, 1, images_sbloop5_2348_0_0, 1};
static Animation anim_sbloop5_2348_0 = {&direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, NULL, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0, &direction_sbloop5_2348_0_0};
static Animation * anim_array_sbloop5_2348[1] = {&anim_sbloop5_2348_0};
static Animations anim_sbloop5_2348 = {1, &anim_array_sbloop5_2348[0]};
static bool anim_sbloop5_2348_initialized;
class SBLoop5_2348 : public Active
{
public:
    SBLoop5_2348(int x, int y) : Active(x, y, SBLoop5_2348_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("SB_Loop 5", 9);
#endif
        this->animations = &anim_sbloop5_2348;
        if (!anim_sbloop5_2348_initialized) {
            anim_sbloop5_2348_initialized = true;
            images_sbloop5_2348_0_0[0] = get_internal_image(1778);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_sbloop5_2348(int x, int y)
{
    return new (Active::pool.create()) SBLoop5_2348(x, y);
}
static Image* images_sbloop4_2349_0_0[1];
static Direction direction_sbloop4_2349_0_0 = {0, 50, 50, 0, 1, images_sbloop4_2349_0_0, 1};
static Animation anim_sbloop4_2349_0 = {&direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, NULL, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0, &direction_sbloop4_2349_0_0};
static Animation * anim_array_sbloop4_2349[1] = {&anim_sbloop4_2349_0};
static Animations anim_sbloop4_2349 = {1, &anim_array_sbloop4_2349[0]};
static bool anim_sbloop4_2349_initialized;
class SBLoop4_2349 : public Active
{
public:
    SBLoop4_2349(int x, int y) : Active(x, y, SBLoop4_2349_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("SB_Loop 4", 9);
#endif
        this->animations = &anim_sbloop4_2349;
        if (!anim_sbloop4_2349_initialized) {
            anim_sbloop4_2349_initialized = true;
            images_sbloop4_2349_0_0[0] = get_internal_image(4859);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_sbloop4_2349(int x, int y)
{
    return new (Active::pool.create()) SBLoop4_2349(x, y);
}
static Image* images_sbloop6_2350_0_0[1];
static Direction direction_sbloop6_2350_0_0 = {0, 50, 50, 0, 1, images_sbloop6_2350_0_0, 1};
static Animation anim_sbloop6_2350_0 = {&direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, NULL, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0, &direction_sbloop6_2350_0_0};
static Animation * anim_array_sbloop6_2350[1] = {&anim_sbloop6_2350_0};
static Animations anim_sbloop6_2350 = {1, &anim_array_sbloop6_2350[0]};
static bool anim_sbloop6_2350_initialized;
class SBLoop6_2350 : public Active
{
public:
    SBLoop6_2350(int x, int y) : Active(x, y, SBLoop6_2350_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("SB_Loop 6", 9);
#endif
        this->animations = &anim_sbloop6_2350;
        if (!anim_sbloop6_2350_initialized) {
            anim_sbloop6_2350_initialized = true;
            images_sbloop6_2350_0_0[0] = get_internal_image(4875);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_sbloop6_2350(int x, int y)
{
    return new (Active::pool.create()) SBLoop6_2350(x, y);
}
static Image* images_hazardfireup_2351_0_0[5];
static Direction direction_hazardfireup_2351_0_0 = {0, 50, 50, 0, -1, images_hazardfireup_2351_0_0, 5};
static Image* images_hazardfireup_2351_0_1[3];
static Direction direction_hazardfireup_2351_0_1 = {1, 50, 50, 0, -1, images_hazardfireup_2351_0_1, 3};
static Animation anim_hazardfireup_2351_0 = {&direction_hazardfireup_2351_0_0, &direction_hazardfireup_2351_0_1, &direction_hazardfireup_2351_0_1, &direction_hazardfireup_2351_0_1, &direction_hazardfireup_2351_0_1, &direction_hazardfireup_2351_0_1, &direction_hazardfireup_2351_0_1, &direction_hazardfireup_2351_0_1, &direction_hazardfireup_2351_0_1, &direction_hazardfireup_2351_0_1, &direction_hazardfireup_2351_0_1, &direction_hazardfireup_2351_0_1, &direction_hazardfireup_2351_0_1, &direction_hazardfireup_2351_0_1, &direction_hazardfireup_2351_0_1, &direction_hazardfireup_2351_0_1, &direction_hazardfireup_2351_0_1, &direction_hazardfireup_2351_0_0, &direction_hazardfireup_2351_0_0, &direction_hazardfireup_2351_0_0, &direction_hazardfireup_2351_0_0, &direction_hazardfireup_2351_0_0, &direction_hazardfireup_2351_0_0, &direction_hazardfireup_2351_0_0, &direction_hazardfireup_2351_0_0, &direction_hazardfireup_2351_0_0, &direction_hazardfireup_2351_0_0, &direction_hazardfireup_2351_0_0, &direction_hazardfireup_2351_0_0, &direction_hazardfireup_2351_0_0, &direction_hazardfireup_2351_0_0, &direction_hazardfireup_2351_0_0};
static Animation * anim_array_hazardfireup_2351[1] = {&anim_hazardfireup_2351_0};
static Animations anim_hazardfireup_2351 = {1, &anim_array_hazardfireup_2351[0]};
static bool anim_hazardfireup_2351_initialized;
class HazardFireUp_2351 : public Active
{
public:
    HazardFireUp_2351(int x, int y) : Active(x, y, HazardFireUp_2351_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_FireUp", 13);
#endif
        this->animations = &anim_hazardfireup_2351;
        if (!anim_hazardfireup_2351_initialized) {
            anim_hazardfireup_2351_initialized = true;
            images_hazardfireup_2351_0_0[0] = get_internal_image(5526);
            images_hazardfireup_2351_0_0[1] = get_internal_image(5524);
            images_hazardfireup_2351_0_0[2] = get_internal_image(5517);
            images_hazardfireup_2351_0_0[3] = get_internal_image(5525);
            images_hazardfireup_2351_0_0[4] = get_internal_image(5447);
            images_hazardfireup_2351_0_1[0] = get_internal_image(5515);
            images_hazardfireup_2351_0_1[1] = get_internal_image(5516);
            images_hazardfireup_2351_0_1[2] = get_internal_image(5512);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardfireup_2351(int x, int y)
{
    return new (Active::pool.create()) HazardFireUp_2351(x, y);
}
static Image* images_hazardfiredown_2352_0_0[5];
static Direction direction_hazardfiredown_2352_0_0 = {0, 50, 50, 0, -1, images_hazardfiredown_2352_0_0, 5};
static Image* images_hazardfiredown_2352_0_1[3];
static Direction direction_hazardfiredown_2352_0_1 = {1, 50, 50, 0, -1, images_hazardfiredown_2352_0_1, 3};
static Animation anim_hazardfiredown_2352_0 = {&direction_hazardfiredown_2352_0_0, &direction_hazardfiredown_2352_0_1, &direction_hazardfiredown_2352_0_1, &direction_hazardfiredown_2352_0_1, &direction_hazardfiredown_2352_0_1, &direction_hazardfiredown_2352_0_1, &direction_hazardfiredown_2352_0_1, &direction_hazardfiredown_2352_0_1, &direction_hazardfiredown_2352_0_1, &direction_hazardfiredown_2352_0_1, &direction_hazardfiredown_2352_0_1, &direction_hazardfiredown_2352_0_1, &direction_hazardfiredown_2352_0_1, &direction_hazardfiredown_2352_0_1, &direction_hazardfiredown_2352_0_1, &direction_hazardfiredown_2352_0_1, &direction_hazardfiredown_2352_0_1, &direction_hazardfiredown_2352_0_0, &direction_hazardfiredown_2352_0_0, &direction_hazardfiredown_2352_0_0, &direction_hazardfiredown_2352_0_0, &direction_hazardfiredown_2352_0_0, &direction_hazardfiredown_2352_0_0, &direction_hazardfiredown_2352_0_0, &direction_hazardfiredown_2352_0_0, &direction_hazardfiredown_2352_0_0, &direction_hazardfiredown_2352_0_0, &direction_hazardfiredown_2352_0_0, &direction_hazardfiredown_2352_0_0, &direction_hazardfiredown_2352_0_0, &direction_hazardfiredown_2352_0_0, &direction_hazardfiredown_2352_0_0};
static Animation * anim_array_hazardfiredown_2352[1] = {&anim_hazardfiredown_2352_0};
static Animations anim_hazardfiredown_2352 = {1, &anim_array_hazardfiredown_2352[0]};
static bool anim_hazardfiredown_2352_initialized;
class HazardFireDown_2352 : public Active
{
public:
    HazardFireDown_2352(int x, int y) : Active(x, y, HazardFireDown_2352_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_FireDown", 15);
#endif
        this->animations = &anim_hazardfiredown_2352;
        if (!anim_hazardfiredown_2352_initialized) {
            anim_hazardfiredown_2352_initialized = true;
            images_hazardfiredown_2352_0_0[0] = get_internal_image(5527);
            images_hazardfiredown_2352_0_0[1] = get_internal_image(5528);
            images_hazardfiredown_2352_0_0[2] = get_internal_image(5529);
            images_hazardfiredown_2352_0_0[3] = get_internal_image(5530);
            images_hazardfiredown_2352_0_0[4] = get_internal_image(5415);
            images_hazardfiredown_2352_0_1[0] = get_internal_image(5531);
            images_hazardfiredown_2352_0_1[1] = get_internal_image(5711);
            images_hazardfiredown_2352_0_1[2] = get_internal_image(5726);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardfiredown_2352(int x, int y)
{
    return new (Active::pool.create()) HazardFireDown_2352(x, y);
}
static Image* images_hazardfireright_2353_0_0[5];
static Direction direction_hazardfireright_2353_0_0 = {0, 50, 50, 0, -1, images_hazardfireright_2353_0_0, 5};
static Image* images_hazardfireright_2353_0_1[3];
static Direction direction_hazardfireright_2353_0_1 = {1, 50, 50, 0, -1, images_hazardfireright_2353_0_1, 3};
static Animation anim_hazardfireright_2353_0 = {&direction_hazardfireright_2353_0_0, &direction_hazardfireright_2353_0_1, &direction_hazardfireright_2353_0_1, &direction_hazardfireright_2353_0_1, &direction_hazardfireright_2353_0_1, &direction_hazardfireright_2353_0_1, &direction_hazardfireright_2353_0_1, &direction_hazardfireright_2353_0_1, &direction_hazardfireright_2353_0_1, &direction_hazardfireright_2353_0_1, &direction_hazardfireright_2353_0_1, &direction_hazardfireright_2353_0_1, &direction_hazardfireright_2353_0_1, &direction_hazardfireright_2353_0_1, &direction_hazardfireright_2353_0_1, &direction_hazardfireright_2353_0_1, &direction_hazardfireright_2353_0_1, &direction_hazardfireright_2353_0_0, &direction_hazardfireright_2353_0_0, &direction_hazardfireright_2353_0_0, &direction_hazardfireright_2353_0_0, &direction_hazardfireright_2353_0_0, &direction_hazardfireright_2353_0_0, &direction_hazardfireright_2353_0_0, &direction_hazardfireright_2353_0_0, &direction_hazardfireright_2353_0_0, &direction_hazardfireright_2353_0_0, &direction_hazardfireright_2353_0_0, &direction_hazardfireright_2353_0_0, &direction_hazardfireright_2353_0_0, &direction_hazardfireright_2353_0_0, &direction_hazardfireright_2353_0_0};
static Animation * anim_array_hazardfireright_2353[1] = {&anim_hazardfireright_2353_0};
static Animations anim_hazardfireright_2353 = {1, &anim_array_hazardfireright_2353[0]};
static bool anim_hazardfireright_2353_initialized;
class HazardFireRight_2353 : public Active
{
public:
    HazardFireRight_2353(int x, int y) : Active(x, y, HazardFireRight_2353_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_FireRight", 16);
#endif
        this->animations = &anim_hazardfireright_2353;
        if (!anim_hazardfireright_2353_initialized) {
            anim_hazardfireright_2353_initialized = true;
            images_hazardfireright_2353_0_0[0] = get_internal_image(5825);
            images_hazardfireright_2353_0_0[1] = get_internal_image(5729);
            images_hazardfireright_2353_0_0[2] = get_internal_image(5732);
            images_hazardfireright_2353_0_0[3] = get_internal_image(5747);
            images_hazardfireright_2353_0_0[4] = get_internal_image(5846);
            images_hazardfireright_2353_0_1[0] = get_internal_image(5753);
            images_hazardfireright_2353_0_1[1] = get_internal_image(5754);
            images_hazardfireright_2353_0_1[2] = get_internal_image(5810);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardfireright_2353(int x, int y)
{
    return new (Active::pool.create()) HazardFireRight_2353(x, y);
}
static Image* images_hazardfireleft_2354_0_0[5];
static Direction direction_hazardfireleft_2354_0_0 = {0, 50, 50, 0, -1, images_hazardfireleft_2354_0_0, 5};
static Image* images_hazardfireleft_2354_0_1[3];
static Direction direction_hazardfireleft_2354_0_1 = {1, 50, 50, 0, -1, images_hazardfireleft_2354_0_1, 3};
static Animation anim_hazardfireleft_2354_0 = {&direction_hazardfireleft_2354_0_0, &direction_hazardfireleft_2354_0_1, &direction_hazardfireleft_2354_0_1, &direction_hazardfireleft_2354_0_1, &direction_hazardfireleft_2354_0_1, &direction_hazardfireleft_2354_0_1, &direction_hazardfireleft_2354_0_1, &direction_hazardfireleft_2354_0_1, &direction_hazardfireleft_2354_0_1, &direction_hazardfireleft_2354_0_1, &direction_hazardfireleft_2354_0_1, &direction_hazardfireleft_2354_0_1, &direction_hazardfireleft_2354_0_1, &direction_hazardfireleft_2354_0_1, &direction_hazardfireleft_2354_0_1, &direction_hazardfireleft_2354_0_1, &direction_hazardfireleft_2354_0_1, &direction_hazardfireleft_2354_0_0, &direction_hazardfireleft_2354_0_0, &direction_hazardfireleft_2354_0_0, &direction_hazardfireleft_2354_0_0, &direction_hazardfireleft_2354_0_0, &direction_hazardfireleft_2354_0_0, &direction_hazardfireleft_2354_0_0, &direction_hazardfireleft_2354_0_0, &direction_hazardfireleft_2354_0_0, &direction_hazardfireleft_2354_0_0, &direction_hazardfireleft_2354_0_0, &direction_hazardfireleft_2354_0_0, &direction_hazardfireleft_2354_0_0, &direction_hazardfireleft_2354_0_0, &direction_hazardfireleft_2354_0_0};
static Animation * anim_array_hazardfireleft_2354[1] = {&anim_hazardfireleft_2354_0};
static Animations anim_hazardfireleft_2354 = {1, &anim_array_hazardfireleft_2354[0]};
static bool anim_hazardfireleft_2354_initialized;
class HazardFireLeft_2354 : public Active
{
public:
    HazardFireLeft_2354(int x, int y) : Active(x, y, HazardFireLeft_2354_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_FireLeft", 15);
#endif
        this->animations = &anim_hazardfireleft_2354;
        if (!anim_hazardfireleft_2354_initialized) {
            anim_hazardfireleft_2354_initialized = true;
            images_hazardfireleft_2354_0_0[0] = get_internal_image(5457);
            images_hazardfireleft_2354_0_0[1] = get_internal_image(5816);
            images_hazardfireleft_2354_0_0[2] = get_internal_image(5827);
            images_hazardfireleft_2354_0_0[3] = get_internal_image(5828);
            images_hazardfireleft_2354_0_0[4] = get_internal_image(5873);
            images_hazardfireleft_2354_0_1[0] = get_internal_image(5829);
            images_hazardfireleft_2354_0_1[1] = get_internal_image(5832);
            images_hazardfireleft_2354_0_1[2] = get_internal_image(5833);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardfireleft_2354(int x, int y)
{
    return new (Active::pool.create()) HazardFireLeft_2354(x, y);
}
static Image* images_guicompass_2355_0_0[1];
static Direction direction_guicompass_2355_0_0 = {0, 50, 50, 0, 1, images_guicompass_2355_0_0, 1};
static Animation anim_guicompass_2355_0 = {&direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, NULL, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0, &direction_guicompass_2355_0_0};
static Animation * anim_array_guicompass_2355[1] = {&anim_guicompass_2355_0};
static Animations anim_guicompass_2355 = {1, &anim_array_guicompass_2355[0]};
static bool anim_guicompass_2355_initialized;
class GUICompass_2355 : public Active
{
public:
    GUICompass_2355(int x, int y) : Active(x, y, GUICompass_2355_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Compass", 11);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_guicompass_2355;
        if (!anim_guicompass_2355_initialized) {
            anim_guicompass_2355_initialized = true;
            images_guicompass_2355_0_0[0] = get_internal_image(6820);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_guicompass_2355(int x, int y)
{
    return new (Active::pool.create()) GUICompass_2355(x, y);
}
static Image* images_bossspademask_2356_0_0[1];
static Direction direction_bossspademask_2356_0_0 = {0, 50, 50, 0, 1, images_bossspademask_2356_0_0, 1};
static Animation anim_bossspademask_2356_0 = {&direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, NULL, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0, &direction_bossspademask_2356_0_0};
static Animation * anim_array_bossspademask_2356[1] = {&anim_bossspademask_2356_0};
static Animations anim_bossspademask_2356 = {1, &anim_array_bossspademask_2356[0]};
static bool anim_bossspademask_2356_initialized;
class BossSpadeMask_2356 : public Active
{
public:
    BossSpadeMask_2356(int x, int y) : Active(x, y, BossSpadeMask_2356_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SpadeMask", 14);
#endif
        set_visible(false);
        this->animations = &anim_bossspademask_2356;
        if (!anim_bossspademask_2356_initialized) {
            anim_bossspademask_2356_initialized = true;
            images_bossspademask_2356_0_0[0] = get_internal_image(6747);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(5, -1);
        alterables->values.set(7, -1);
        alterables->values.set(12, 3);
    }
};
FrameObject * create_bossspademask_2356(int x, int y)
{
    return new (Active::pool.create()) BossSpadeMask_2356(x, y);
}
static Image* images_bossspadehitbox_2357_0_0[1];
static Direction direction_bossspadehitbox_2357_0_0 = {0, 50, 50, 0, 1, images_bossspadehitbox_2357_0_0, 1};
static Animation anim_bossspadehitbox_2357_0 = {&direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, NULL, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0, &direction_bossspadehitbox_2357_0_0};
static Animation * anim_array_bossspadehitbox_2357[1] = {&anim_bossspadehitbox_2357_0};
static Animations anim_bossspadehitbox_2357 = {1, &anim_array_bossspadehitbox_2357[0]};
static bool anim_bossspadehitbox_2357_initialized;
class BossSpadeHitbox_2357 : public Active
{
public:
    BossSpadeHitbox_2357(int x, int y) : Active(x, y, BossSpadeHitbox_2357_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_SpadeHitbox", 16);
#endif
        set_visible(false);
        this->animations = &anim_bossspadehitbox_2357;
        if (!anim_bossspadehitbox_2357_initialized) {
            anim_bossspadehitbox_2357_initialized = true;
            images_bossspadehitbox_2357_0_0[0] = get_internal_image(6994);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 60);
        alterables->values.set(3, 3);
    }
};
FrameObject * create_bossspadehitbox_2357(int x, int y)
{
    return new (Active::pool.create()) BossSpadeHitbox_2357(x, y);
}
class SBInnerCurve2_2358 : public Backdrop
{
public:
    SBInnerCurve2_2358(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_InnerCurve 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_INNERCURVE_2
        manager.frame->back_instances[BACK_ID_SB_INNERCURVE_2].push_back(this);
#endif
        image = get_internal_image(4969);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbinnercurve2_2358(int x, int y)
{
    return new (Backdrop::pool.create()) SBInnerCurve2_2358(x, y);
}
static Image* images_levelbackgroundplane2_2359_0_0[4];
static Direction direction_levelbackgroundplane2_2359_0_0 = {0, 100, 100, 0, -1, images_levelbackgroundplane2_2359_0_0, 4};
static Image* images_levelbackgroundplane2_2359_0_4[4];
static Direction direction_levelbackgroundplane2_2359_0_4 = {4, 100, 100, 0, -1, images_levelbackgroundplane2_2359_0_4, 4};
static Animation anim_levelbackgroundplane2_2359_0 = {&direction_levelbackgroundplane2_2359_0_0, &direction_levelbackgroundplane2_2359_0_0, NULL, &direction_levelbackgroundplane2_2359_0_4, &direction_levelbackgroundplane2_2359_0_4, &direction_levelbackgroundplane2_2359_0_4, &direction_levelbackgroundplane2_2359_0_4, &direction_levelbackgroundplane2_2359_0_4, &direction_levelbackgroundplane2_2359_0_4, &direction_levelbackgroundplane2_2359_0_4, &direction_levelbackgroundplane2_2359_0_4, &direction_levelbackgroundplane2_2359_0_4, &direction_levelbackgroundplane2_2359_0_4, &direction_levelbackgroundplane2_2359_0_4, &direction_levelbackgroundplane2_2359_0_4, &direction_levelbackgroundplane2_2359_0_4, &direction_levelbackgroundplane2_2359_0_4, &direction_levelbackgroundplane2_2359_0_4, NULL, &direction_levelbackgroundplane2_2359_0_0, &direction_levelbackgroundplane2_2359_0_0, &direction_levelbackgroundplane2_2359_0_0, &direction_levelbackgroundplane2_2359_0_0, &direction_levelbackgroundplane2_2359_0_0, &direction_levelbackgroundplane2_2359_0_0, &direction_levelbackgroundplane2_2359_0_0, &direction_levelbackgroundplane2_2359_0_0, &direction_levelbackgroundplane2_2359_0_0, &direction_levelbackgroundplane2_2359_0_0, &direction_levelbackgroundplane2_2359_0_0, &direction_levelbackgroundplane2_2359_0_0, &direction_levelbackgroundplane2_2359_0_0};
static Animation * anim_array_levelbackgroundplane2_2359[1] = {&anim_levelbackgroundplane2_2359_0};
static Animations anim_levelbackgroundplane2_2359 = {1, &anim_array_levelbackgroundplane2_2359[0]};
static bool anim_levelbackgroundplane2_2359_initialized;
class LevelBackgroundPlane2_2359 : public Active
{
public:
    LevelBackgroundPlane2_2359(int x, int y) : Active(x, y, LevelBackgroundPlane2_2359_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_BackgroundPlane 2", 23);
#endif
        this->animations = &anim_levelbackgroundplane2_2359;
        if (!anim_levelbackgroundplane2_2359_initialized) {
            anim_levelbackgroundplane2_2359_initialized = true;
            images_levelbackgroundplane2_2359_0_0[0] = get_internal_image(2766);
            images_levelbackgroundplane2_2359_0_0[1] = get_internal_image(2990);
            images_levelbackgroundplane2_2359_0_0[2] = get_internal_image(6419);
            images_levelbackgroundplane2_2359_0_0[3] = get_internal_image(6423);
            images_levelbackgroundplane2_2359_0_4[0] = get_internal_image(514);
            images_levelbackgroundplane2_2359_0_4[1] = get_internal_image(589);
            images_levelbackgroundplane2_2359_0_4[2] = get_internal_image(721);
            images_levelbackgroundplane2_2359_0_4[3] = get_internal_image(1185);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_levelbackgroundplane2_2359(int x, int y)
{
    return new (Active::pool.create()) LevelBackgroundPlane2_2359(x, y);
}
class DialogData_2360 : public Text
{
public:
    DialogData_2360(int x, int y) : Text(x, y, DialogData_2360_type)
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
        add_line(std::string("04 00 sp_03_01 You just don't know when to fold, do you\?", 56));
        add_line(std::string("01 09 li_17_01 Don't you get it\?! Lord Brevon's the murderer!", 61));
        add_line(std::string("04 18 sp_03_02 Thanks for the tip. Now get off our ship before I throw you overboard!", 85));
        add_line(std::string("01 12 li_17_02 Like that'll happen!", 35));
        add_line(std::string("04 18 sp_03_03 Oh well. Don't say I didn't warn you!", 52));
        create_alterables();
    }
};
FrameObject * create_dialogdata_2360(int x, int y)
{
    return new (Text::pool.create()) DialogData_2360(x, y);
}
static Image* images_enemydnalaser_2361_0_0[12];
static Direction direction_enemydnalaser_2361_0_0 = {0, 100, 100, 0, -1, images_enemydnalaser_2361_0_0, 12};
static Animation anim_enemydnalaser_2361_0 = {&direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, NULL, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0, &direction_enemydnalaser_2361_0_0};
static Animation * anim_array_enemydnalaser_2361[1] = {&anim_enemydnalaser_2361_0};
static Animations anim_enemydnalaser_2361 = {1, &anim_array_enemydnalaser_2361[0]};
static bool anim_enemydnalaser_2361_initialized;
class EnemyDNALaser_2361 : public Active
{
public:
    EnemyDNALaser_2361(int x, int y) : Active(x, y, EnemyDNALaser_2361_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_DNALaser", 14);
#endif
        this->animations = &anim_enemydnalaser_2361;
        if (!anim_enemydnalaser_2361_initialized) {
            anim_enemydnalaser_2361_initialized = true;
            images_enemydnalaser_2361_0_0[0] = get_internal_image(1125);
            images_enemydnalaser_2361_0_0[1] = get_internal_image(2899);
            images_enemydnalaser_2361_0_0[2] = get_internal_image(4518);
            images_enemydnalaser_2361_0_0[3] = get_internal_image(5088);
            images_enemydnalaser_2361_0_0[4] = get_internal_image(5346);
            images_enemydnalaser_2361_0_0[5] = get_internal_image(5374);
            images_enemydnalaser_2361_0_0[6] = get_internal_image(5378);
            images_enemydnalaser_2361_0_0[7] = get_internal_image(5374);
            images_enemydnalaser_2361_0_0[8] = get_internal_image(5346);
            images_enemydnalaser_2361_0_0[9] = get_internal_image(5088);
            images_enemydnalaser_2361_0_0[10] = get_internal_image(4518);
            images_enemydnalaser_2361_0_0[11] = get_internal_image(2899);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 8);
    }
};
FrameObject * create_enemydnalaser_2361(int x, int y)
{
    return new (Active::pool.create()) EnemyDNALaser_2361(x, y);
}
class SBBlueShipBG_2362 : public QuickBackdrop
{
public:
    SBBlueShipBG_2362(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BlueShipBG", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1280;
        height = 800;
        image = get_internal_image(12223);
        outline = 0;
    }
};
FrameObject * create_sbblueshipbg_2362(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBBlueShipBG_2362(x, y);
}
class SBRedShipBG2_2363 : public QuickBackdrop
{
public:
    SBRedShipBG2_2363(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_RedShipBG 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 32;
        height = 800;
        image = get_internal_image(499);
        outline = 0;
    }
};
FrameObject * create_sbredshipbg2_2363(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBRedShipBG2_2363(x, y);
}
class SBRedShipBG3_2364 : public QuickBackdrop
{
public:
    SBRedShipBG3_2364(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_RedShipBG 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 32;
        height = 800;
        image = get_internal_image(12224);
        outline = 0;
    }
};
FrameObject * create_sbredshipbg3_2364(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBRedShipBG3_2364(x, y);
}
static Image* images_levelfanblade_2365_0_0[1];
static Direction direction_levelfanblade_2365_0_0 = {0, 50, 50, 0, 1, images_levelfanblade_2365_0_0, 1};
static Animation anim_levelfanblade_2365_0 = {&direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, NULL, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0, &direction_levelfanblade_2365_0_0};
static Animation * anim_array_levelfanblade_2365[1] = {&anim_levelfanblade_2365_0};
static Animations anim_levelfanblade_2365 = {1, &anim_array_levelfanblade_2365[0]};
static bool anim_levelfanblade_2365_initialized;
class LevelFanBlade_2365 : public Active
{
public:
    LevelFanBlade_2365(int x, int y) : Active(x, y, LevelFanBlade_2365_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_FanBlade", 14);
#endif
        this->animations = &anim_levelfanblade_2365;
        if (!anim_levelfanblade_2365_initialized) {
            anim_levelfanblade_2365_initialized = true;
            images_levelfanblade_2365_0_0[0] = get_internal_image(11852);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelfanblade_2365(int x, int y)
{
    return new (Active::pool.create()) LevelFanBlade_2365(x, y);
}
static Image* images_sbbackeye_2366_0_0[1];
static Direction direction_sbbackeye_2366_0_0 = {0, 50, 50, 0, 1, images_sbbackeye_2366_0_0, 1};
static Animation anim_sbbackeye_2366_0 = {&direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, NULL, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0, &direction_sbbackeye_2366_0_0};
static Animation * anim_array_sbbackeye_2366[1] = {&anim_sbbackeye_2366_0};
static Animations anim_sbbackeye_2366 = {1, &anim_array_sbbackeye_2366[0]};
static bool anim_sbbackeye_2366_initialized;
class SBBackEye_2366 : public Active
{
public:
    SBBackEye_2366(int x, int y) : Active(x, y, SBBackEye_2366_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SB_BackEye", 10);
#endif
        this->animations = &anim_sbbackeye_2366;
        if (!anim_sbbackeye_2366_initialized) {
            anim_sbbackeye_2366_initialized = true;
            images_sbbackeye_2366_0_0[0] = get_internal_image(2422);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_sbbackeye_2366(int x, int y)
{
    return new (Active::pool.create()) SBBackEye_2366(x, y);
}
static Image* images_sbbackeye2_2367_0_0[1];
static Direction direction_sbbackeye2_2367_0_0 = {0, 50, 50, 0, 1, images_sbbackeye2_2367_0_0, 1};
static Animation anim_sbbackeye2_2367_0 = {&direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, NULL, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0, &direction_sbbackeye2_2367_0_0};
static Animation * anim_array_sbbackeye2_2367[1] = {&anim_sbbackeye2_2367_0};
static Animations anim_sbbackeye2_2367 = {1, &anim_array_sbbackeye2_2367[0]};
static bool anim_sbbackeye2_2367_initialized;
class SBBackEye2_2367 : public Active
{
public:
    SBBackEye2_2367(int x, int y) : Active(x, y, SBBackEye2_2367_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SB_BackEye 2", 12);
#endif
        this->animations = &anim_sbbackeye2_2367;
        if (!anim_sbbackeye2_2367_initialized) {
            anim_sbbackeye2_2367_initialized = true;
            images_sbbackeye2_2367_0_0[0] = get_internal_image(2420);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_sbbackeye2_2367(int x, int y)
{
    return new (Active::pool.create()) SBBackEye2_2367(x, y);
}
class SBBlueColumn_2368 : public Backdrop
{
public:
    SBBlueColumn_2368(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BlueColumn", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_BLUECOLUMN
        manager.frame->back_instances[BACK_ID_SB_BLUECOLUMN].push_back(this);
#endif
        image = get_internal_image(11973);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbbluecolumn_2368(int x, int y)
{
    return new (Backdrop::pool.create()) SBBlueColumn_2368(x, y);
}
class SBBlueSupportBeam1_2369 : public Backdrop
{
public:
    SBBlueSupportBeam1_2369(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BlueSupportBeam 1", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_BLUESUPPORTBEAM_1
        manager.frame->back_instances[BACK_ID_SB_BLUESUPPORTBEAM_1].push_back(this);
#endif
        image = get_internal_image(12248);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbbluesupportbeam1_2369(int x, int y)
{
    return new (Backdrop::pool.create()) SBBlueSupportBeam1_2369(x, y);
}
class SBBlueSupportBeam2_2370 : public Backdrop
{
public:
    SBBlueSupportBeam2_2370(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BlueSupportBeam 2", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_BLUESUPPORTBEAM_2
        manager.frame->back_instances[BACK_ID_SB_BLUESUPPORTBEAM_2].push_back(this);
#endif
        image = get_internal_image(12247);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbbluesupportbeam2_2370(int x, int y)
{
    return new (Backdrop::pool.create()) SBBlueSupportBeam2_2370(x, y);
}
static Image* images_bosssatellitetop_2371_0_0[1];
static Direction direction_bosssatellitetop_2371_0_0 = {0, 50, 50, 0, 1, images_bosssatellitetop_2371_0_0, 1};
static Animation anim_bosssatellitetop_2371_0 = {&direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, NULL, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0, &direction_bosssatellitetop_2371_0_0};
static Animation * anim_array_bosssatellitetop_2371[1] = {&anim_bosssatellitetop_2371_0};
static Animations anim_bosssatellitetop_2371 = {1, &anim_array_bosssatellitetop_2371[0]};
static bool anim_bosssatellitetop_2371_initialized;
class BossSatelliteTop_2371 : public Active
{
public:
    BossSatelliteTop_2371(int x, int y) : Active(x, y, BossSatelliteTop_2371_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SatelliteTop", 17);
#endif
        this->animations = &anim_bosssatellitetop_2371;
        if (!anim_bosssatellitetop_2371_initialized) {
            anim_bosssatellitetop_2371_initialized = true;
            images_bosssatellitetop_2371_0_0[0] = get_internal_image(10891);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssatellitetop_2371(int x, int y)
{
    return new (Active::pool.create()) BossSatelliteTop_2371(x, y);
}
static Image* images_hazardlightningradial2_2372_0_0[6];
static Direction direction_hazardlightningradial2_2372_0_0 = {0, 90, 90, 0, -1, images_hazardlightningradial2_2372_0_0, 6};
static Animation anim_hazardlightningradial2_2372_0 = {&direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, NULL, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0, &direction_hazardlightningradial2_2372_0_0};
static Animation * anim_array_hazardlightningradial2_2372[1] = {&anim_hazardlightningradial2_2372_0};
static Animations anim_hazardlightningradial2_2372 = {1, &anim_array_hazardlightningradial2_2372[0]};
static bool anim_hazardlightningradial2_2372_initialized;
class HazardLightningRadial2_2372 : public Active
{
public:
    HazardLightningRadial2_2372(int x, int y) : Active(x, y, HazardLightningRadial2_2372_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LightningRadial 2", 24);
#endif
        this->animations = &anim_hazardlightningradial2_2372;
        if (!anim_hazardlightningradial2_2372_initialized) {
            anim_hazardlightningradial2_2372_initialized = true;
            images_hazardlightningradial2_2372_0_0[0] = get_internal_image(5015);
            images_hazardlightningradial2_2372_0_0[1] = get_internal_image(5034);
            images_hazardlightningradial2_2372_0_0[2] = get_internal_image(4899);
            images_hazardlightningradial2_2372_0_0[3] = get_internal_image(5491);
            images_hazardlightningradial2_2372_0_0[4] = get_internal_image(5493);
            images_hazardlightningradial2_2372_0_0[5] = get_internal_image(5490);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 3);
    }
};
FrameObject * create_hazardlightningradial2_2372(int x, int y)
{
    return new (Active::pool.create()) HazardLightningRadial2_2372(x, y);
}
static Image* images_levelcrystalspike_2373_0_0[1];
static Direction direction_levelcrystalspike_2373_0_0 = {0, 50, 50, 0, 1, images_levelcrystalspike_2373_0_0, 1};
static Animation anim_levelcrystalspike_2373_0 = {&direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, NULL, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0, &direction_levelcrystalspike_2373_0_0};
static Animation * anim_array_levelcrystalspike_2373[1] = {&anim_levelcrystalspike_2373_0};
static Animations anim_levelcrystalspike_2373 = {1, &anim_array_levelcrystalspike_2373[0]};
static bool anim_levelcrystalspike_2373_initialized;
class LevelCrystalSpike_2373 : public Active
{
public:
    LevelCrystalSpike_2373(int x, int y) : Active(x, y, LevelCrystalSpike_2373_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_CrystalSpike", 18);
#endif
        this->animations = &anim_levelcrystalspike_2373;
        if (!anim_levelcrystalspike_2373_initialized) {
            anim_levelcrystalspike_2373_initialized = true;
            images_levelcrystalspike_2373_0_0[0] = get_internal_image(491);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 4);
    }
};
FrameObject * create_levelcrystalspike_2373(int x, int y)
{
    return new (Active::pool.create()) LevelCrystalSpike_2373(x, y);
}
static Image* images_gimmickspincup_2374_0_0[1];
static Direction direction_gimmickspincup_2374_0_0 = {0, 50, 50, 0, 1, images_gimmickspincup_2374_0_0, 1};
static Animation anim_gimmickspincup_2374_0 = {&direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, NULL, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0, &direction_gimmickspincup_2374_0_0};
static Animation * anim_array_gimmickspincup_2374[1] = {&anim_gimmickspincup_2374_0};
static Animations anim_gimmickspincup_2374 = {1, &anim_array_gimmickspincup_2374[0]};
static bool anim_gimmickspincup_2374_initialized;
class GimmickSpinCup_2374 : public Active
{
public:
    GimmickSpinCup_2374(int x, int y) : Active(x, y, GimmickSpinCup_2374_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpinCup", 15);
#endif
        this->animations = &anim_gimmickspincup_2374;
        if (!anim_gimmickspincup_2374_initialized) {
            anim_gimmickspincup_2374_initialized = true;
            images_gimmickspincup_2374_0_0[0] = get_internal_image(11974);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickspincup_2374(int x, int y)
{
    return new (Active::pool.create()) GimmickSpinCup_2374(x, y);
}
static Image* images_bosssatellitethrusters_2375_0_0[4];
static Direction direction_bosssatellitethrusters_2375_0_0 = {0, 50, 50, 0, -1, images_bosssatellitethrusters_2375_0_0, 4};
static Animation anim_bosssatellitethrusters_2375_0 = {&direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, NULL, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0, &direction_bosssatellitethrusters_2375_0_0};
static Animation * anim_array_bosssatellitethrusters_2375[1] = {&anim_bosssatellitethrusters_2375_0};
static Animations anim_bosssatellitethrusters_2375 = {1, &anim_array_bosssatellitethrusters_2375[0]};
static bool anim_bosssatellitethrusters_2375_initialized;
class BossSatelliteThrusters_2375 : public Active
{
public:
    BossSatelliteThrusters_2375(int x, int y) : Active(x, y, BossSatelliteThrusters_2375_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SatelliteThrusters", 23);
#endif
        this->animations = &anim_bosssatellitethrusters_2375;
        if (!anim_bosssatellitethrusters_2375_initialized) {
            anim_bosssatellitethrusters_2375_initialized = true;
            images_bosssatellitethrusters_2375_0_0[0] = get_internal_image(5581);
            images_bosssatellitethrusters_2375_0_0[1] = get_internal_image(515);
            images_bosssatellitethrusters_2375_0_0[2] = get_internal_image(5582);
            images_bosssatellitethrusters_2375_0_0[3] = get_internal_image(5583);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssatellitethrusters_2375(int x, int y)
{
    return new (Active::pool.create()) BossSatelliteThrusters_2375(x, y);
}
static Image* images_bosssatellite_2376_0_0[1];
static Direction direction_bosssatellite_2376_0_0 = {0, 50, 50, 0, 1, images_bosssatellite_2376_0_0, 1};
static Animation anim_bosssatellite_2376_0 = {&direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, NULL, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0, &direction_bosssatellite_2376_0_0};
static Image* images_bosssatellite_2376_7_0[2];
static Direction direction_bosssatellite_2376_7_0 = {0, 25, 25, 0, -1, images_bosssatellite_2376_7_0, 2};
static Animation anim_bosssatellite_2376_7 = {&direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, NULL, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0, &direction_bosssatellite_2376_7_0};
static Image* images_bosssatellite_2376_8_0[1];
static Direction direction_bosssatellite_2376_8_0 = {0, 50, 50, 0, -1, images_bosssatellite_2376_8_0, 1};
static Animation anim_bosssatellite_2376_8 = {&direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, NULL, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0, &direction_bosssatellite_2376_8_0};
static Image* images_bosssatellite_2376_10_0[2];
static Direction direction_bosssatellite_2376_10_0 = {0, 50, 50, 0, -1, images_bosssatellite_2376_10_0, 2};
static Animation anim_bosssatellite_2376_10 = {&direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, NULL, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0, &direction_bosssatellite_2376_10_0};
static Animation * anim_array_bosssatellite_2376[11] = {&anim_bosssatellite_2376_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssatellite_2376_7, &anim_bosssatellite_2376_8, NULL, &anim_bosssatellite_2376_10};
static Animations anim_bosssatellite_2376 = {11, &anim_array_bosssatellite_2376[0]};
static bool anim_bosssatellite_2376_initialized;
class BossSatellite_2376 : public Active
{
public:
    BossSatellite_2376(int x, int y) : Active(x, y, BossSatellite_2376_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_Satellite", 14);
#endif
        this->animations = &anim_bosssatellite_2376;
        if (!anim_bosssatellite_2376_initialized) {
            anim_bosssatellite_2376_initialized = true;
            images_bosssatellite_2376_0_0[0] = get_internal_image(12465);
            images_bosssatellite_2376_7_0[0] = get_internal_image(12466);
            images_bosssatellite_2376_7_0[1] = get_internal_image(12465);
            images_bosssatellite_2376_8_0[0] = get_internal_image(12462);
            images_bosssatellite_2376_10_0[0] = get_internal_image(12467);
            images_bosssatellite_2376_10_0[1] = get_internal_image(12468);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 80);
        alterables->values.set(3, -2);
        alterables->values.set(4, -7);
        alterables->values.set(9, 1);
        alterables->values.set(11, 200);
    }
};
FrameObject * create_bosssatellite_2376(int x, int y)
{
    return new (Active::pool.create()) BossSatellite_2376(x, y);
}
static Image* images_bosssatellitearm_2377_0_0[1];
static Direction direction_bosssatellitearm_2377_0_0 = {0, 50, 50, 0, 1, images_bosssatellitearm_2377_0_0, 1};
static Animation anim_bosssatellitearm_2377_0 = {&direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, NULL, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0, &direction_bosssatellitearm_2377_0_0};
static Image* images_bosssatellitearm_2377_7_0[2];
static Direction direction_bosssatellitearm_2377_7_0 = {0, 25, 25, 0, -1, images_bosssatellitearm_2377_7_0, 2};
static Animation anim_bosssatellitearm_2377_7 = {&direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, NULL, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0, &direction_bosssatellitearm_2377_7_0};
static Image* images_bosssatellitearm_2377_8_0[1];
static Direction direction_bosssatellitearm_2377_8_0 = {0, 25, 25, 0, -1, images_bosssatellitearm_2377_8_0, 1};
static Animation anim_bosssatellitearm_2377_8 = {&direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, NULL, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0, &direction_bosssatellitearm_2377_8_0};
static Image* images_bosssatellitearm_2377_10_0[2];
static Direction direction_bosssatellitearm_2377_10_0 = {0, 25, 25, 0, -1, images_bosssatellitearm_2377_10_0, 2};
static Animation anim_bosssatellitearm_2377_10 = {&direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, NULL, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0, &direction_bosssatellitearm_2377_10_0};
static Animation * anim_array_bosssatellitearm_2377[11] = {&anim_bosssatellitearm_2377_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssatellitearm_2377_7, &anim_bosssatellitearm_2377_8, NULL, &anim_bosssatellitearm_2377_10};
static Animations anim_bosssatellitearm_2377 = {11, &anim_array_bosssatellitearm_2377[0]};
static bool anim_bosssatellitearm_2377_initialized;
class BossSatelliteArm_2377 : public Active
{
public:
    BossSatelliteArm_2377(int x, int y) : Active(x, y, BossSatelliteArm_2377_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SatelliteArm", 17);
#endif
        this->animations = &anim_bosssatellitearm_2377;
        if (!anim_bosssatellitearm_2377_initialized) {
            anim_bosssatellitearm_2377_initialized = true;
            images_bosssatellitearm_2377_0_0[0] = get_internal_image(12470);
            images_bosssatellitearm_2377_7_0[0] = get_internal_image(12472);
            images_bosssatellitearm_2377_7_0[1] = get_internal_image(12471);
            images_bosssatellitearm_2377_8_0[0] = get_internal_image(12469);
            images_bosssatellitearm_2377_10_0[0] = get_internal_image(12475);
            images_bosssatellitearm_2377_10_0[1] = get_internal_image(12473);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssatellitearm_2377(int x, int y)
{
    return new (Active::pool.create()) BossSatelliteArm_2377(x, y);
}
static Image* images_minibossufobeam2_2378_0_0[2];
static Direction direction_minibossufobeam2_2378_0_0 = {0, 75, 75, 0, -1, images_minibossufobeam2_2378_0_0, 2};
static Animation anim_minibossufobeam2_2378_0 = {&direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, NULL, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0, &direction_minibossufobeam2_2378_0_0};
static Animation * anim_array_minibossufobeam2_2378[1] = {&anim_minibossufobeam2_2378_0};
static Animations anim_minibossufobeam2_2378 = {1, &anim_array_minibossufobeam2_2378[0]};
static bool anim_minibossufobeam2_2378_initialized;
class MinibossUFOBeam2_2378 : public Active
{
public:
    MinibossUFOBeam2_2378(int x, int y) : Active(x, y, MinibossUFOBeam2_2378_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_UFOBeam 2", 18);
#endif
        set_visible(false);
        this->animations = &anim_minibossufobeam2_2378;
        if (!anim_minibossufobeam2_2378_initialized) {
            anim_minibossufobeam2_2378_initialized = true;
            images_minibossufobeam2_2378_0_0[0] = get_internal_image(5307);
            images_minibossufobeam2_2378_0_0[1] = get_internal_image(5371);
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
FrameObject * create_minibossufobeam2_2378(int x, int y)
{
    return new (Active::pool.create()) MinibossUFOBeam2_2378(x, y);
}
class ShipFront1_2379 : public Backdrop
{
public:
    ShipFront1_2379(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship front 1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_FRONT_1
        manager.frame->back_instances[BACK_ID_SHIP_FRONT_1].push_back(this);
#endif
        image = get_internal_image(2629);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shipfront1_2379(int x, int y)
{
    return new (Backdrop::pool.create()) ShipFront1_2379(x, y);
}
class SBOuterCurve1_2380 : public Backdrop
{
public:
    SBOuterCurve1_2380(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_OuterCurve 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_OUTERCURVE_1
        manager.frame->back_instances[BACK_ID_SB_OUTERCURVE_1].push_back(this);
#endif
        image = get_internal_image(4827);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sboutercurve1_2380(int x, int y)
{
    return new (Backdrop::pool.create()) SBOuterCurve1_2380(x, y);
}
class SBOuterCurve2_2381 : public Backdrop
{
public:
    SBOuterCurve2_2381(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_OuterCurve 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_OUTERCURVE_2
        manager.frame->back_instances[BACK_ID_SB_OUTERCURVE_2].push_back(this);
#endif
        image = get_internal_image(3640);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sboutercurve2_2381(int x, int y)
{
    return new (Backdrop::pool.create()) SBOuterCurve2_2381(x, y);
}
class SBOuterCurve3_2382 : public Backdrop
{
public:
    SBOuterCurve3_2382(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_OuterCurve 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_OUTERCURVE_3
        manager.frame->back_instances[BACK_ID_SB_OUTERCURVE_3].push_back(this);
#endif
        image = get_internal_image(4828);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sboutercurve3_2382(int x, int y)
{
    return new (Backdrop::pool.create()) SBOuterCurve3_2382(x, y);
}
class SBBigWallTunnel_2383 : public Backdrop
{
public:
    SBBigWallTunnel_2383(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BigWallTunnel", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_BIGWALLTUNNEL
        manager.frame->back_instances[BACK_ID_SB_BIGWALLTUNNEL].push_back(this);
#endif
        image = get_internal_image(3547);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbbigwalltunnel_2383(int x, int y)
{
    return new (Backdrop::pool.create()) SBBigWallTunnel_2383(x, y);
}
class SBBigWallTunnel2_2384 : public Backdrop
{
public:
    SBBigWallTunnel2_2384(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BigWallTunnel 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_BIGWALLTUNNEL_2
        manager.frame->back_instances[BACK_ID_SB_BIGWALLTUNNEL_2].push_back(this);
#endif
        image = get_internal_image(4971);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbbigwalltunnel2_2384(int x, int y)
{
    return new (Backdrop::pool.create()) SBBigWallTunnel2_2384(x, y);
}
class SBDeck12_2385 : public Backdrop
{
public:
    SBDeck12_2385(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck12", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK12
        manager.frame->back_instances[BACK_ID_SB_DECK12].push_back(this);
#endif
        image = get_internal_image(5970);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbdeck12_2385(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck12_2385(x, y);
}
class SBHangingBar_2386 : public Backdrop
{
public:
    SBHangingBar_2386(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_HangingBar", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_HANGINGBAR
        manager.frame->back_instances[BACK_ID_SB_HANGINGBAR].push_back(this);
#endif
        image = get_internal_image(3686);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbhangingbar_2386(int x, int y)
{
    return new (Backdrop::pool.create()) SBHangingBar_2386(x, y);
}
static Image* images_enemydnacannonbase_2387_0_0[1];
static Direction direction_enemydnacannonbase_2387_0_0 = {0, 50, 50, 0, 1, images_enemydnacannonbase_2387_0_0, 1};
static Image* images_enemydnacannonbase_2387_0_16[1];
static Direction direction_enemydnacannonbase_2387_0_16 = {16, 50, 50, 0, 1, images_enemydnacannonbase_2387_0_16, 1};
static Animation anim_enemydnacannonbase_2387_0 = {&direction_enemydnacannonbase_2387_0_0, &direction_enemydnacannonbase_2387_0_0, &direction_enemydnacannonbase_2387_0_0, &direction_enemydnacannonbase_2387_0_0, &direction_enemydnacannonbase_2387_0_0, &direction_enemydnacannonbase_2387_0_0, &direction_enemydnacannonbase_2387_0_0, &direction_enemydnacannonbase_2387_0_0, NULL, &direction_enemydnacannonbase_2387_0_16, &direction_enemydnacannonbase_2387_0_16, &direction_enemydnacannonbase_2387_0_16, &direction_enemydnacannonbase_2387_0_16, &direction_enemydnacannonbase_2387_0_16, &direction_enemydnacannonbase_2387_0_16, &direction_enemydnacannonbase_2387_0_16, &direction_enemydnacannonbase_2387_0_16, &direction_enemydnacannonbase_2387_0_16, &direction_enemydnacannonbase_2387_0_16, &direction_enemydnacannonbase_2387_0_16, &direction_enemydnacannonbase_2387_0_16, &direction_enemydnacannonbase_2387_0_16, &direction_enemydnacannonbase_2387_0_16, &direction_enemydnacannonbase_2387_0_16, NULL, &direction_enemydnacannonbase_2387_0_0, &direction_enemydnacannonbase_2387_0_0, &direction_enemydnacannonbase_2387_0_0, &direction_enemydnacannonbase_2387_0_0, &direction_enemydnacannonbase_2387_0_0, &direction_enemydnacannonbase_2387_0_0, &direction_enemydnacannonbase_2387_0_0};
static Animation * anim_array_enemydnacannonbase_2387[1] = {&anim_enemydnacannonbase_2387_0};
static Animations anim_enemydnacannonbase_2387 = {1, &anim_array_enemydnacannonbase_2387[0]};
static bool anim_enemydnacannonbase_2387_initialized;
class EnemyDNACannonBase_2387 : public Active
{
public:
    EnemyDNACannonBase_2387(int x, int y) : Active(x, y, EnemyDNACannonBase_2387_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_DNACannonBase", 19);
#endif
        this->animations = &anim_enemydnacannonbase_2387;
        if (!anim_enemydnacannonbase_2387_initialized) {
            anim_enemydnacannonbase_2387_initialized = true;
            images_enemydnacannonbase_2387_0_0[0] = get_internal_image(2421);
            images_enemydnacannonbase_2387_0_16[0] = get_internal_image(2467);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemydnacannonbase_2387(int x, int y)
{
    return new (Active::pool.create()) EnemyDNACannonBase_2387(x, y);
}
static Image* images_hazardlightningradial_2388_0_0[1];
static Direction direction_hazardlightningradial_2388_0_0 = {0, 90, 90, 0, -1, images_hazardlightningradial_2388_0_0, 1};
static Animation anim_hazardlightningradial_2388_0 = {&direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, NULL, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0, &direction_hazardlightningradial_2388_0_0};
static Animation * anim_array_hazardlightningradial_2388[1] = {&anim_hazardlightningradial_2388_0};
static Animations anim_hazardlightningradial_2388 = {1, &anim_array_hazardlightningradial_2388[0]};
static bool anim_hazardlightningradial_2388_initialized;
class HazardLightningRadial_2388 : public Active
{
public:
    HazardLightningRadial_2388(int x, int y) : Active(x, y, HazardLightningRadial_2388_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LightningRadial", 22);
#endif
        set_visible(false);
        this->animations = &anim_hazardlightningradial_2388;
        if (!anim_hazardlightningradial_2388_initialized) {
            anim_hazardlightningradial_2388_initialized = true;
            images_hazardlightningradial_2388_0_0[0] = get_internal_image(4970);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 3);
    }
};
FrameObject * create_hazardlightningradial_2388(int x, int y)
{
    return new (Active::pool.create()) HazardLightningRadial_2388(x, y);
}
static Image* images_enemydnacannon_2389_0_0[2];
static Direction direction_enemydnacannon_2389_0_0 = {0, 25, 25, 0, -1, images_enemydnacannon_2389_0_0, 2};
static Image* images_enemydnacannon_2389_0_16[2];
static Direction direction_enemydnacannon_2389_0_16 = {16, 25, 25, 0, -1, images_enemydnacannon_2389_0_16, 2};
static Animation anim_enemydnacannon_2389_0 = {&direction_enemydnacannon_2389_0_0, &direction_enemydnacannon_2389_0_0, &direction_enemydnacannon_2389_0_0, &direction_enemydnacannon_2389_0_0, &direction_enemydnacannon_2389_0_0, &direction_enemydnacannon_2389_0_0, &direction_enemydnacannon_2389_0_0, &direction_enemydnacannon_2389_0_0, NULL, &direction_enemydnacannon_2389_0_16, &direction_enemydnacannon_2389_0_16, &direction_enemydnacannon_2389_0_16, &direction_enemydnacannon_2389_0_16, &direction_enemydnacannon_2389_0_16, &direction_enemydnacannon_2389_0_16, &direction_enemydnacannon_2389_0_16, &direction_enemydnacannon_2389_0_16, &direction_enemydnacannon_2389_0_16, &direction_enemydnacannon_2389_0_16, &direction_enemydnacannon_2389_0_16, &direction_enemydnacannon_2389_0_16, &direction_enemydnacannon_2389_0_16, &direction_enemydnacannon_2389_0_16, &direction_enemydnacannon_2389_0_16, NULL, &direction_enemydnacannon_2389_0_0, &direction_enemydnacannon_2389_0_0, &direction_enemydnacannon_2389_0_0, &direction_enemydnacannon_2389_0_0, &direction_enemydnacannon_2389_0_0, &direction_enemydnacannon_2389_0_0, &direction_enemydnacannon_2389_0_0};
static Image* images_enemydnacannon_2389_8_0[2];
static Direction direction_enemydnacannon_2389_8_0 = {0, 50, 50, 0, -1, images_enemydnacannon_2389_8_0, 2};
static Image* images_enemydnacannon_2389_8_16[2];
static Direction direction_enemydnacannon_2389_8_16 = {16, 50, 50, 0, -1, images_enemydnacannon_2389_8_16, 2};
static Animation anim_enemydnacannon_2389_8 = {&direction_enemydnacannon_2389_8_0, &direction_enemydnacannon_2389_8_0, &direction_enemydnacannon_2389_8_0, &direction_enemydnacannon_2389_8_0, &direction_enemydnacannon_2389_8_0, &direction_enemydnacannon_2389_8_0, &direction_enemydnacannon_2389_8_0, &direction_enemydnacannon_2389_8_0, NULL, &direction_enemydnacannon_2389_8_16, &direction_enemydnacannon_2389_8_16, &direction_enemydnacannon_2389_8_16, &direction_enemydnacannon_2389_8_16, &direction_enemydnacannon_2389_8_16, &direction_enemydnacannon_2389_8_16, &direction_enemydnacannon_2389_8_16, &direction_enemydnacannon_2389_8_16, &direction_enemydnacannon_2389_8_16, &direction_enemydnacannon_2389_8_16, &direction_enemydnacannon_2389_8_16, &direction_enemydnacannon_2389_8_16, &direction_enemydnacannon_2389_8_16, &direction_enemydnacannon_2389_8_16, &direction_enemydnacannon_2389_8_16, NULL, &direction_enemydnacannon_2389_8_0, &direction_enemydnacannon_2389_8_0, &direction_enemydnacannon_2389_8_0, &direction_enemydnacannon_2389_8_0, &direction_enemydnacannon_2389_8_0, &direction_enemydnacannon_2389_8_0, &direction_enemydnacannon_2389_8_0};
static Image* images_enemydnacannon_2389_10_0[2];
static Direction direction_enemydnacannon_2389_10_0 = {0, 70, 100, 0, -1, images_enemydnacannon_2389_10_0, 2};
static Image* images_enemydnacannon_2389_10_16[2];
static Direction direction_enemydnacannon_2389_10_16 = {16, 70, 100, 0, -1, images_enemydnacannon_2389_10_16, 2};
static Animation anim_enemydnacannon_2389_10 = {&direction_enemydnacannon_2389_10_0, &direction_enemydnacannon_2389_10_0, &direction_enemydnacannon_2389_10_0, &direction_enemydnacannon_2389_10_0, &direction_enemydnacannon_2389_10_0, &direction_enemydnacannon_2389_10_0, &direction_enemydnacannon_2389_10_0, &direction_enemydnacannon_2389_10_0, NULL, &direction_enemydnacannon_2389_10_16, &direction_enemydnacannon_2389_10_16, &direction_enemydnacannon_2389_10_16, &direction_enemydnacannon_2389_10_16, &direction_enemydnacannon_2389_10_16, &direction_enemydnacannon_2389_10_16, &direction_enemydnacannon_2389_10_16, &direction_enemydnacannon_2389_10_16, &direction_enemydnacannon_2389_10_16, &direction_enemydnacannon_2389_10_16, &direction_enemydnacannon_2389_10_16, &direction_enemydnacannon_2389_10_16, &direction_enemydnacannon_2389_10_16, &direction_enemydnacannon_2389_10_16, &direction_enemydnacannon_2389_10_16, NULL, &direction_enemydnacannon_2389_10_0, &direction_enemydnacannon_2389_10_0, &direction_enemydnacannon_2389_10_0, &direction_enemydnacannon_2389_10_0, &direction_enemydnacannon_2389_10_0, &direction_enemydnacannon_2389_10_0, &direction_enemydnacannon_2389_10_0};
static Image* images_enemydnacannon_2389_11_0[2];
static Direction direction_enemydnacannon_2389_11_0 = {0, 40, 40, 0, -1, images_enemydnacannon_2389_11_0, 2};
static Image* images_enemydnacannon_2389_11_16[2];
static Direction direction_enemydnacannon_2389_11_16 = {16, 40, 40, 0, -1, images_enemydnacannon_2389_11_16, 2};
static Animation anim_enemydnacannon_2389_11 = {&direction_enemydnacannon_2389_11_0, &direction_enemydnacannon_2389_11_0, &direction_enemydnacannon_2389_11_0, &direction_enemydnacannon_2389_11_0, &direction_enemydnacannon_2389_11_0, &direction_enemydnacannon_2389_11_0, &direction_enemydnacannon_2389_11_0, &direction_enemydnacannon_2389_11_0, NULL, &direction_enemydnacannon_2389_11_16, &direction_enemydnacannon_2389_11_16, &direction_enemydnacannon_2389_11_16, &direction_enemydnacannon_2389_11_16, &direction_enemydnacannon_2389_11_16, &direction_enemydnacannon_2389_11_16, &direction_enemydnacannon_2389_11_16, &direction_enemydnacannon_2389_11_16, &direction_enemydnacannon_2389_11_16, &direction_enemydnacannon_2389_11_16, &direction_enemydnacannon_2389_11_16, &direction_enemydnacannon_2389_11_16, &direction_enemydnacannon_2389_11_16, &direction_enemydnacannon_2389_11_16, &direction_enemydnacannon_2389_11_16, NULL, &direction_enemydnacannon_2389_11_0, &direction_enemydnacannon_2389_11_0, &direction_enemydnacannon_2389_11_0, &direction_enemydnacannon_2389_11_0, &direction_enemydnacannon_2389_11_0, &direction_enemydnacannon_2389_11_0, &direction_enemydnacannon_2389_11_0};
static Animation * anim_array_enemydnacannon_2389[12] = {&anim_enemydnacannon_2389_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemydnacannon_2389_8, NULL, &anim_enemydnacannon_2389_10, &anim_enemydnacannon_2389_11};
static Animations anim_enemydnacannon_2389 = {12, &anim_array_enemydnacannon_2389[0]};
static bool anim_enemydnacannon_2389_initialized;
class EnemyDNACannon_2389 : public Active
{
public:
    EnemyDNACannon_2389(int x, int y) : Active(x, y, EnemyDNACannon_2389_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_DNACannon", 15);
#endif
        this->animations = &anim_enemydnacannon_2389;
        if (!anim_enemydnacannon_2389_initialized) {
            anim_enemydnacannon_2389_initialized = true;
            images_enemydnacannon_2389_0_0[0] = get_internal_image(4994);
            images_enemydnacannon_2389_0_0[1] = get_internal_image(1055);
            images_enemydnacannon_2389_0_16[0] = get_internal_image(4897);
            images_enemydnacannon_2389_0_16[1] = get_internal_image(4896);
            images_enemydnacannon_2389_8_0[0] = get_internal_image(5487);
            images_enemydnacannon_2389_8_0[1] = get_internal_image(5471);
            images_enemydnacannon_2389_8_16[0] = get_internal_image(5013);
            images_enemydnacannon_2389_8_16[1] = get_internal_image(5473);
            images_enemydnacannon_2389_10_0[0] = get_internal_image(5488);
            images_enemydnacannon_2389_10_0[1] = get_internal_image(4994);
            images_enemydnacannon_2389_10_16[0] = get_internal_image(5416);
            images_enemydnacannon_2389_10_16[1] = get_internal_image(4897);
            images_enemydnacannon_2389_11_0[0] = get_internal_image(4993);
            images_enemydnacannon_2389_11_0[1] = get_internal_image(5471);
            images_enemydnacannon_2389_11_16[0] = get_internal_image(5472);
            images_enemydnacannon_2389_11_16[1] = get_internal_image(5473);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 20);
        alterables->values.set(5, 20);
        alterables->values.set(6, 1);
    }
};
FrameObject * create_enemydnacannon_2389(int x, int y)
{
    return new (Active::pool.create()) EnemyDNACannon_2389(x, y);
}
static Image* images_levelballtunnel2_2390_0_0[1];
static Direction direction_levelballtunnel2_2390_0_0 = {0, 50, 50, 0, 1, images_levelballtunnel2_2390_0_0, 1};
static Animation anim_levelballtunnel2_2390_0 = {&direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, NULL, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0, &direction_levelballtunnel2_2390_0_0};
static Animation * anim_array_levelballtunnel2_2390[1] = {&anim_levelballtunnel2_2390_0};
static Animations anim_levelballtunnel2_2390 = {1, &anim_array_levelballtunnel2_2390[0]};
static bool anim_levelballtunnel2_2390_initialized;
class LevelBallTunnel2_2390 : public Active
{
public:
    LevelBallTunnel2_2390(int x, int y) : Active(x, y, LevelBallTunnel2_2390_type)
    {
        // qualifiers: 14, 98
#ifndef NDEBUG
        name = std::string("Level_BallTunnel2", 17);
#endif
        set_visible(false);
        this->animations = &anim_levelballtunnel2_2390;
        if (!anim_levelballtunnel2_2390_initialized) {
            anim_levelballtunnel2_2390_initialized = true;
            images_levelballtunnel2_2390_0_0[0] = get_internal_image(680);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 97);
        create_alterables();
    }
};
FrameObject * create_levelballtunnel2_2390(int x, int y)
{
    return new (Active::pool.create()) LevelBallTunnel2_2390(x, y);
}
static Image* images_levelballtunnel3_2391_0_0[1];
static Direction direction_levelballtunnel3_2391_0_0 = {0, 50, 50, 0, 1, images_levelballtunnel3_2391_0_0, 1};
static Animation anim_levelballtunnel3_2391_0 = {&direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, NULL, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0, &direction_levelballtunnel3_2391_0_0};
static Animation * anim_array_levelballtunnel3_2391[1] = {&anim_levelballtunnel3_2391_0};
static Animations anim_levelballtunnel3_2391 = {1, &anim_array_levelballtunnel3_2391[0]};
static bool anim_levelballtunnel3_2391_initialized;
class LevelBallTunnel3_2391 : public Active
{
public:
    LevelBallTunnel3_2391(int x, int y) : Active(x, y, LevelBallTunnel3_2391_type)
    {
        // qualifiers: 14, 98
#ifndef NDEBUG
        name = std::string("Level_BallTunnel3", 17);
#endif
        set_visible(false);
        this->animations = &anim_levelballtunnel3_2391;
        if (!anim_levelballtunnel3_2391_initialized) {
            anim_levelballtunnel3_2391_initialized = true;
            images_levelballtunnel3_2391_0_0[0] = get_internal_image(1774);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 97);
        create_alterables();
    }
};
FrameObject * create_levelballtunnel3_2391(int x, int y)
{
    return new (Active::pool.create()) LevelBallTunnel3_2391(x, y);
}
static Image* images_gimmickspincuplandpoint_2392_0_0[1];
static Direction direction_gimmickspincuplandpoint_2392_0_0 = {0, 50, 50, 0, 1, images_gimmickspincuplandpoint_2392_0_0, 1};
static Animation anim_gimmickspincuplandpoint_2392_0 = {&direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, NULL, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0, &direction_gimmickspincuplandpoint_2392_0_0};
static Animation * anim_array_gimmickspincuplandpoint_2392[1] = {&anim_gimmickspincuplandpoint_2392_0};
static Animations anim_gimmickspincuplandpoint_2392 = {1, &anim_array_gimmickspincuplandpoint_2392[0]};
static bool anim_gimmickspincuplandpoint_2392_initialized;
class GimmickSpinCupLandPoint_2392 : public Active
{
public:
    GimmickSpinCupLandPoint_2392(int x, int y) : Active(x, y, GimmickSpinCupLandPoint_2392_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpinCupLandPoint", 24);
#endif
        set_visible(false);
        this->animations = &anim_gimmickspincuplandpoint_2392;
        if (!anim_gimmickspincuplandpoint_2392_initialized) {
            anim_gimmickspincuplandpoint_2392_initialized = true;
            images_gimmickspincuplandpoint_2392_0_0[0] = get_internal_image(125);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickspincuplandpoint_2392(int x, int y)
{
    return new (Active::pool.create()) GimmickSpinCupLandPoint_2392(x, y);
}
static Image* images_gimmickspincupstartpoint_2393_0_0[1];
static Direction direction_gimmickspincupstartpoint_2393_0_0 = {0, 50, 50, 0, 1, images_gimmickspincupstartpoint_2393_0_0, 1};
static Animation anim_gimmickspincupstartpoint_2393_0 = {&direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, NULL, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0, &direction_gimmickspincupstartpoint_2393_0_0};
static Animation * anim_array_gimmickspincupstartpoint_2393[1] = {&anim_gimmickspincupstartpoint_2393_0};
static Animations anim_gimmickspincupstartpoint_2393 = {1, &anim_array_gimmickspincupstartpoint_2393[0]};
static bool anim_gimmickspincupstartpoint_2393_initialized;
class GimmickSpinCupStartPoint_2393 : public Active
{
public:
    GimmickSpinCupStartPoint_2393(int x, int y) : Active(x, y, GimmickSpinCupStartPoint_2393_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpinCupStartPoint", 25);
#endif
        set_visible(false);
        this->animations = &anim_gimmickspincupstartpoint_2393;
        if (!anim_gimmickspincupstartpoint_2393_initialized) {
            anim_gimmickspincupstartpoint_2393_initialized = true;
            images_gimmickspincupstartpoint_2393_0_0[0] = get_internal_image(645);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickspincupstartpoint_2393(int x, int y)
{
    return new (Active::pool.create()) GimmickSpinCupStartPoint_2393(x, y);
}
static Image* images_pushableblock4_2394_0_0[1];
static Direction direction_pushableblock4_2394_0_0 = {0, 100, 100, 0, 1, images_pushableblock4_2394_0_0, 1};
static Image* images_pushableblock4_2394_0_8[1];
static Direction direction_pushableblock4_2394_0_8 = {8, 50, 50, 0, 1, images_pushableblock4_2394_0_8, 1};
static Animation anim_pushableblock4_2394_0 = {&direction_pushableblock4_2394_0_0, &direction_pushableblock4_2394_0_0, &direction_pushableblock4_2394_0_0, &direction_pushableblock4_2394_0_0, NULL, &direction_pushableblock4_2394_0_8, &direction_pushableblock4_2394_0_8, &direction_pushableblock4_2394_0_8, &direction_pushableblock4_2394_0_8, &direction_pushableblock4_2394_0_8, &direction_pushableblock4_2394_0_8, &direction_pushableblock4_2394_0_8, &direction_pushableblock4_2394_0_8, &direction_pushableblock4_2394_0_8, &direction_pushableblock4_2394_0_8, &direction_pushableblock4_2394_0_8, &direction_pushableblock4_2394_0_8, &direction_pushableblock4_2394_0_8, &direction_pushableblock4_2394_0_8, &direction_pushableblock4_2394_0_8, NULL, &direction_pushableblock4_2394_0_0, &direction_pushableblock4_2394_0_0, &direction_pushableblock4_2394_0_0, &direction_pushableblock4_2394_0_0, &direction_pushableblock4_2394_0_0, &direction_pushableblock4_2394_0_0, &direction_pushableblock4_2394_0_0, &direction_pushableblock4_2394_0_0, &direction_pushableblock4_2394_0_0, &direction_pushableblock4_2394_0_0, &direction_pushableblock4_2394_0_0};
static Animation * anim_array_pushableblock4_2394[1] = {&anim_pushableblock4_2394_0};
static Animations anim_pushableblock4_2394 = {1, &anim_array_pushableblock4_2394[0]};
static bool anim_pushableblock4_2394_initialized;
class PushableBlock4_2394 : public Active
{
public:
    PushableBlock4_2394(int x, int y) : Active(x, y, PushableBlock4_2394_type)
    {
        // qualifiers: 14, 16, 21
#ifndef NDEBUG
        name = std::string("PushableBlock 4", 15);
#endif
        this->animations = &anim_pushableblock4_2394;
        if (!anim_pushableblock4_2394_initialized) {
            anim_pushableblock4_2394_initialized = true;
            images_pushableblock4_2394_0_0[0] = get_internal_image(5876);
            images_pushableblock4_2394_0_8[0] = get_internal_image(347);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_pushableblock4_2394(int x, int y)
{
    return new (Active::pool.create()) PushableBlock4_2394(x, y);
}
static Image* images_active_2395_0_0[1];
static Direction direction_active_2395_0_0 = {0, 50, 50, 0, 1, images_active_2395_0_0, 1};
static Animation anim_active_2395_0 = {&direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, NULL, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0, &direction_active_2395_0_0};
static Animation * anim_array_active_2395[1] = {&anim_active_2395_0};
static Animations anim_active_2395 = {1, &anim_array_active_2395[0]};
static bool anim_active_2395_initialized;
class Active_2395 : public Active
{
public:
    Active_2395(int x, int y) : Active(x, y, Active_2395_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        this->animations = &anim_active_2395;
        if (!anim_active_2395_initialized) {
            anim_active_2395_initialized = true;
            images_active_2395_0_0[0] = get_internal_image(2761);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active_2395(int x, int y)
{
    return new (Active::pool.create()) Active_2395(x, y);
}
static Image* images_active2_2396_0_0[1];
static Direction direction_active2_2396_0_0 = {0, 50, 50, 0, 1, images_active2_2396_0_0, 1};
static Animation anim_active2_2396_0 = {&direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, NULL, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0, &direction_active2_2396_0_0};
static Animation * anim_array_active2_2396[1] = {&anim_active2_2396_0};
static Animations anim_active2_2396 = {1, &anim_array_active2_2396[0]};
static bool anim_active2_2396_initialized;
class Active2_2396 : public Active
{
public:
    Active2_2396(int x, int y) : Active(x, y, Active2_2396_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Active 2", 8);
#endif
        this->animations = &anim_active2_2396;
        if (!anim_active2_2396_initialized) {
            anim_active2_2396_initialized = true;
            images_active2_2396_0_0[0] = get_internal_image(1203);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active2_2396(int x, int y)
{
    return new (Active::pool.create()) Active2_2396(x, y);
}
static Image* images_active3_2397_0_0[1];
static Direction direction_active3_2397_0_0 = {0, 50, 50, 0, 1, images_active3_2397_0_0, 1};
static Animation anim_active3_2397_0 = {&direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, NULL, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0, &direction_active3_2397_0_0};
static Animation * anim_array_active3_2397[1] = {&anim_active3_2397_0};
static Animations anim_active3_2397 = {1, &anim_array_active3_2397[0]};
static bool anim_active3_2397_initialized;
class Active3_2397 : public Active
{
public:
    Active3_2397(int x, int y) : Active(x, y, Active3_2397_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Active 3", 8);
#endif
        this->animations = &anim_active3_2397;
        if (!anim_active3_2397_initialized) {
            anim_active3_2397_initialized = true;
            images_active3_2397_0_0[0] = get_internal_image(4150);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active3_2397(int x, int y)
{
    return new (Active::pool.create()) Active3_2397(x, y);
}
static Image* images_active4_2398_0_0[1];
static Direction direction_active4_2398_0_0 = {0, 50, 50, 0, 1, images_active4_2398_0_0, 1};
static Animation anim_active4_2398_0 = {&direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, NULL, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0, &direction_active4_2398_0_0};
static Animation * anim_array_active4_2398[1] = {&anim_active4_2398_0};
static Animations anim_active4_2398 = {1, &anim_array_active4_2398[0]};
static bool anim_active4_2398_initialized;
class Active4_2398 : public Active
{
public:
    Active4_2398(int x, int y) : Active(x, y, Active4_2398_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Active 4", 8);
#endif
        this->animations = &anim_active4_2398;
        if (!anim_active4_2398_initialized) {
            anim_active4_2398_initialized = true;
            images_active4_2398_0_0[0] = get_internal_image(5150);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active4_2398(int x, int y)
{
    return new (Active::pool.create()) Active4_2398(x, y);
}
static Image* images_sbloop7_2399_0_0[1];
static Direction direction_sbloop7_2399_0_0 = {0, 50, 50, 0, 1, images_sbloop7_2399_0_0, 1};
static Animation anim_sbloop7_2399_0 = {&direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, NULL, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0, &direction_sbloop7_2399_0_0};
static Animation * anim_array_sbloop7_2399[1] = {&anim_sbloop7_2399_0};
static Animations anim_sbloop7_2399 = {1, &anim_array_sbloop7_2399[0]};
static bool anim_sbloop7_2399_initialized;
class SBLoop7_2399 : public Active
{
public:
    SBLoop7_2399(int x, int y) : Active(x, y, SBLoop7_2399_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("SB_Loop 7", 9);
#endif
        this->animations = &anim_sbloop7_2399;
        if (!anim_sbloop7_2399_initialized) {
            anim_sbloop7_2399_initialized = true;
            images_sbloop7_2399_0_0[0] = get_internal_image(4875);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_sbloop7_2399(int x, int y)
{
    return new (Active::pool.create()) SBLoop7_2399(x, y);
}
static Image* images_gimmickswingbase_2400_0_0[1];
static Direction direction_gimmickswingbase_2400_0_0 = {0, 50, 50, 0, 1, images_gimmickswingbase_2400_0_0, 1};
static Animation anim_gimmickswingbase_2400_0 = {&direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, NULL, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0, &direction_gimmickswingbase_2400_0_0};
static Animation * anim_array_gimmickswingbase_2400[1] = {&anim_gimmickswingbase_2400_0};
static Animations anim_gimmickswingbase_2400 = {1, &anim_array_gimmickswingbase_2400[0]};
static bool anim_gimmickswingbase_2400_initialized;
class GimmickSwingBase_2400 : public Active
{
public:
    GimmickSwingBase_2400(int x, int y) : Active(x, y, GimmickSwingBase_2400_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Base", 18);
#endif
        this->animations = &anim_gimmickswingbase_2400;
        if (!anim_gimmickswingbase_2400_initialized) {
            anim_gimmickswingbase_2400_initialized = true;
            images_gimmickswingbase_2400_0_0[0] = get_internal_image(5495);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickswingbase_2400(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingBase_2400(x, y);
}
static Image* images_gimmickswingchain_2401_0_0[1];
static Direction direction_gimmickswingchain_2401_0_0 = {0, 50, 50, 0, 1, images_gimmickswingchain_2401_0_0, 1};
static Animation anim_gimmickswingchain_2401_0 = {&direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, NULL, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0, &direction_gimmickswingchain_2401_0_0};
static Animation * anim_array_gimmickswingchain_2401[1] = {&anim_gimmickswingchain_2401_0};
static Animations anim_gimmickswingchain_2401 = {1, &anim_array_gimmickswingchain_2401[0]};
static bool anim_gimmickswingchain_2401_initialized;
class GimmickSwingChain_2401 : public Active
{
public:
    GimmickSwingChain_2401(int x, int y) : Active(x, y, GimmickSwingChain_2401_type)
    {
        // qualifiers: 41
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Chain", 19);
#endif
        this->animations = &anim_gimmickswingchain_2401;
        if (!anim_gimmickswingchain_2401_initialized) {
            anim_gimmickswingchain_2401_initialized = true;
            images_gimmickswingchain_2401_0_0[0] = get_internal_image(5026);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickswingchain_2401(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingChain_2401(x, y);
}
static Image* images_gimmickswingplatform_2402_0_0[1];
static Direction direction_gimmickswingplatform_2402_0_0 = {0, 50, 50, 0, 1, images_gimmickswingplatform_2402_0_0, 1};
static Animation anim_gimmickswingplatform_2402_0 = {&direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, NULL, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0, &direction_gimmickswingplatform_2402_0_0};
static Animation * anim_array_gimmickswingplatform_2402[1] = {&anim_gimmickswingplatform_2402_0};
static Animations anim_gimmickswingplatform_2402 = {1, &anim_array_gimmickswingplatform_2402[0]};
static bool anim_gimmickswingplatform_2402_initialized;
class GimmickSwingPlatform_2402 : public Active
{
public:
    GimmickSwingPlatform_2402(int x, int y) : Active(x, y, GimmickSwingPlatform_2402_type)
    {
        // qualifiers: 15, 16, 41, 42
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Platform", 22);
#endif
        this->animations = &anim_gimmickswingplatform_2402;
        if (!anim_gimmickswingplatform_2402_initialized) {
            anim_gimmickswingplatform_2402_initialized = true;
            images_gimmickswingplatform_2402_0_0[0] = get_internal_image(561);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickswingplatform_2402(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingPlatform_2402(x, y);
}
static Image* images_bosshomingspark_2403_0_24[6];
static Direction direction_bosshomingspark_2403_0_24 = {24, 100, 100, 0, -1, images_bosshomingspark_2403_0_24, 6};
static Animation anim_bosshomingspark_2403_0 = {&direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, NULL, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24, &direction_bosshomingspark_2403_0_24};
static Animation * anim_array_bosshomingspark_2403[1] = {&anim_bosshomingspark_2403_0};
static Animations anim_bosshomingspark_2403 = {1, &anim_array_bosshomingspark_2403[0]};
static bool anim_bosshomingspark_2403_initialized;
class BossHomingSpark_2403 : public Active
{
public:
    BossHomingSpark_2403(int x, int y) : Active(x, y, BossHomingSpark_2403_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HomingSpark", 16);
#endif
        this->animations = &anim_bosshomingspark_2403;
        if (!anim_bosshomingspark_2403_initialized) {
            anim_bosshomingspark_2403_initialized = true;
            images_bosshomingspark_2403_0_24[0] = get_internal_image(3193);
            images_bosshomingspark_2403_0_24[1] = get_internal_image(3196);
            images_bosshomingspark_2403_0_24[2] = get_internal_image(3195);
            images_bosshomingspark_2403_0_24[3] = get_internal_image(3210);
            images_bosshomingspark_2403_0_24[4] = get_internal_image(3194);
            images_bosshomingspark_2403_0_24[5] = get_internal_image(3209);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        movements[0] = new StaticMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_bosshomingspark_2403(int x, int y)
{
    return new (Active::pool.create()) BossHomingSpark_2403(x, y);
}
static Image* images_bosscrystalspike_2404_0_0[10];
static Direction direction_bosscrystalspike_2404_0_0 = {0, 50, 50, 9, 5, images_bosscrystalspike_2404_0_0, 10};
static Image* images_bosscrystalspike_2404_0_16[10];
static Direction direction_bosscrystalspike_2404_0_16 = {16, 50, 50, 9, 5, images_bosscrystalspike_2404_0_16, 10};
static Animation anim_bosscrystalspike_2404_0 = {&direction_bosscrystalspike_2404_0_0, &direction_bosscrystalspike_2404_0_0, &direction_bosscrystalspike_2404_0_0, &direction_bosscrystalspike_2404_0_0, &direction_bosscrystalspike_2404_0_0, &direction_bosscrystalspike_2404_0_0, &direction_bosscrystalspike_2404_0_0, &direction_bosscrystalspike_2404_0_0, NULL, &direction_bosscrystalspike_2404_0_16, &direction_bosscrystalspike_2404_0_16, &direction_bosscrystalspike_2404_0_16, &direction_bosscrystalspike_2404_0_16, &direction_bosscrystalspike_2404_0_16, &direction_bosscrystalspike_2404_0_16, &direction_bosscrystalspike_2404_0_16, &direction_bosscrystalspike_2404_0_16, &direction_bosscrystalspike_2404_0_16, &direction_bosscrystalspike_2404_0_16, &direction_bosscrystalspike_2404_0_16, &direction_bosscrystalspike_2404_0_16, &direction_bosscrystalspike_2404_0_16, &direction_bosscrystalspike_2404_0_16, &direction_bosscrystalspike_2404_0_16, NULL, &direction_bosscrystalspike_2404_0_0, &direction_bosscrystalspike_2404_0_0, &direction_bosscrystalspike_2404_0_0, &direction_bosscrystalspike_2404_0_0, &direction_bosscrystalspike_2404_0_0, &direction_bosscrystalspike_2404_0_0, &direction_bosscrystalspike_2404_0_0};
static Animation * anim_array_bosscrystalspike_2404[1] = {&anim_bosscrystalspike_2404_0};
static Animations anim_bosscrystalspike_2404 = {1, &anim_array_bosscrystalspike_2404[0]};
static bool anim_bosscrystalspike_2404_initialized;
class BossCrystalSpike_2404 : public Active
{
public:
    BossCrystalSpike_2404(int x, int y) : Active(x, y, BossCrystalSpike_2404_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CrystalSpike", 17);
#endif
        this->animations = &anim_bosscrystalspike_2404;
        if (!anim_bosscrystalspike_2404_initialized) {
            anim_bosscrystalspike_2404_initialized = true;
            images_bosscrystalspike_2404_0_0[0] = get_internal_image(575);
            images_bosscrystalspike_2404_0_0[1] = get_internal_image(925);
            images_bosscrystalspike_2404_0_0[2] = get_internal_image(1113);
            images_bosscrystalspike_2404_0_0[3] = get_internal_image(1114);
            images_bosscrystalspike_2404_0_0[4] = get_internal_image(1334);
            images_bosscrystalspike_2404_0_0[5] = get_internal_image(1662);
            images_bosscrystalspike_2404_0_0[6] = get_internal_image(3360);
            images_bosscrystalspike_2404_0_0[7] = get_internal_image(1662);
            images_bosscrystalspike_2404_0_0[8] = get_internal_image(3360);
            images_bosscrystalspike_2404_0_0[9] = get_internal_image(1662);
            images_bosscrystalspike_2404_0_16[0] = get_internal_image(4043);
            images_bosscrystalspike_2404_0_16[1] = get_internal_image(4770);
            images_bosscrystalspike_2404_0_16[2] = get_internal_image(4773);
            images_bosscrystalspike_2404_0_16[3] = get_internal_image(4776);
            images_bosscrystalspike_2404_0_16[4] = get_internal_image(5438);
            images_bosscrystalspike_2404_0_16[5] = get_internal_image(5439);
            images_bosscrystalspike_2404_0_16[6] = get_internal_image(5932);
            images_bosscrystalspike_2404_0_16[7] = get_internal_image(5439);
            images_bosscrystalspike_2404_0_16[8] = get_internal_image(5932);
            images_bosscrystalspike_2404_0_16[9] = get_internal_image(5439);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosscrystalspike_2404(int x, int y)
{
    return new (Active::pool.create()) BossCrystalSpike_2404(x, y);
}
class SBGreenShipBG_2405 : public QuickBackdrop
{
public:
    SBGreenShipBG_2405(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_GreenShipBG", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1280;
        height = 960;
        image = get_internal_image(11797);
        outline = 0;
    }
};
FrameObject * create_sbgreenshipbg_2405(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBGreenShipBG_2405(x, y);
}
class SBGreenShipBG2_2406 : public QuickBackdrop
{
public:
    SBGreenShipBG2_2406(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_GreenShipBG 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 32;
        height = 960;
        image = get_internal_image(3222);
        outline = 0;
    }
};
FrameObject * create_sbgreenshipbg2_2406(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBGreenShipBG2_2406(x, y);
}
class SBGreenShipBG3_2407 : public QuickBackdrop
{
public:
    SBGreenShipBG3_2407(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_GreenShipBG 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 32;
        height = 960;
        image = get_internal_image(11798);
        outline = 0;
    }
};
FrameObject * create_sbgreenshipbg3_2407(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBGreenShipBG3_2407(x, y);
}
static Image* images_levelfanblade_2408_0_0[1];
static Direction direction_levelfanblade_2408_0_0 = {0, 50, 50, 0, 1, images_levelfanblade_2408_0_0, 1};
static Animation anim_levelfanblade_2408_0 = {&direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, NULL, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0, &direction_levelfanblade_2408_0_0};
static Animation * anim_array_levelfanblade_2408[1] = {&anim_levelfanblade_2408_0};
static Animations anim_levelfanblade_2408 = {1, &anim_array_levelfanblade_2408[0]};
static bool anim_levelfanblade_2408_initialized;
class LevelFanBlade_2408 : public Active
{
public:
    LevelFanBlade_2408(int x, int y) : Active(x, y, LevelFanBlade_2408_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_FanBlade", 14);
#endif
        this->animations = &anim_levelfanblade_2408;
        if (!anim_levelfanblade_2408_initialized) {
            anim_levelfanblade_2408_initialized = true;
            images_levelfanblade_2408_0_0[0] = get_internal_image(11850);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelfanblade_2408(int x, int y)
{
    return new (Active::pool.create()) LevelFanBlade_2408(x, y);
}
class SBGreenSupportBeam1_2409 : public Backdrop
{
public:
    SBGreenSupportBeam1_2409(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_GreenSupportBeam 1", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_GREENSUPPORTBEAM_1
        manager.frame->back_instances[BACK_ID_SB_GREENSUPPORTBEAM_1].push_back(this);
#endif
        image = get_internal_image(12252);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbgreensupportbeam1_2409(int x, int y)
{
    return new (Backdrop::pool.create()) SBGreenSupportBeam1_2409(x, y);
}
class SBIronWall2_2410 : public QuickBackdrop
{
public:
    SBIronWall2_2410(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_IronWall 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 192;
        height = 128;
        image = get_internal_image(2861);
        outline = 0;
    }
};
FrameObject * create_sbironwall2_2410(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBIronWall2_2410(x, y);
}
class SBHangingWheel2_2411 : public Backdrop
{
public:
    SBHangingWheel2_2411(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_HangingWheel 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_HANGINGWHEEL_2
        manager.frame->back_instances[BACK_ID_SB_HANGINGWHEEL_2].push_back(this);
#endif
        image = get_internal_image(5901);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbhangingwheel2_2411(int x, int y)
{
    return new (Backdrop::pool.create()) SBHangingWheel2_2411(x, y);
}
class SBGrapplerRope_2412 : public Backdrop
{
public:
    SBGrapplerRope_2412(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_GrapplerRope", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_GRAPPLERROPE
        manager.frame->back_instances[BACK_ID_SB_GRAPPLERROPE].push_back(this);
#endif
        image = get_internal_image(1420);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbgrapplerrope_2412(int x, int y)
{
    return new (Backdrop::pool.create()) SBGrapplerRope_2412(x, y);
}
static Image* images_levelscrollingchainup_2413_0_0[1];
static Direction direction_levelscrollingchainup_2413_0_0 = {0, 50, 50, 0, 1, images_levelscrollingchainup_2413_0_0, 1};
static Animation anim_levelscrollingchainup_2413_0 = {&direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, NULL, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0, &direction_levelscrollingchainup_2413_0_0};
static Animation * anim_array_levelscrollingchainup_2413[1] = {&anim_levelscrollingchainup_2413_0};
static Animations anim_levelscrollingchainup_2413 = {1, &anim_array_levelscrollingchainup_2413[0]};
static bool anim_levelscrollingchainup_2413_initialized;
class LevelScrollingChainUp_2413 : public Active
{
public:
    LevelScrollingChainUp_2413(int x, int y) : Active(x, y, LevelScrollingChainUp_2413_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ScrollingChainUp", 22);
#endif
        this->animations = &anim_levelscrollingchainup_2413;
        if (!anim_levelscrollingchainup_2413_initialized) {
            anim_levelscrollingchainup_2413_initialized = true;
            images_levelscrollingchainup_2413_0_0[0] = get_internal_image(5099);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelscrollingchainup_2413(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingChainUp_2413(x, y);
}
static Image* images_levelscrollingchaindown_2414_0_0[1];
static Direction direction_levelscrollingchaindown_2414_0_0 = {0, 50, 50, 0, 1, images_levelscrollingchaindown_2414_0_0, 1};
static Animation anim_levelscrollingchaindown_2414_0 = {&direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, NULL, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0, &direction_levelscrollingchaindown_2414_0_0};
static Animation * anim_array_levelscrollingchaindown_2414[1] = {&anim_levelscrollingchaindown_2414_0};
static Animations anim_levelscrollingchaindown_2414 = {1, &anim_array_levelscrollingchaindown_2414[0]};
static bool anim_levelscrollingchaindown_2414_initialized;
class LevelScrollingChainDown_2414 : public Active
{
public:
    LevelScrollingChainDown_2414(int x, int y) : Active(x, y, LevelScrollingChainDown_2414_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ScrollingChainDown", 24);
#endif
        this->animations = &anim_levelscrollingchaindown_2414;
        if (!anim_levelscrollingchaindown_2414_initialized) {
            anim_levelscrollingchaindown_2414_initialized = true;
            images_levelscrollingchaindown_2414_0_0[0] = get_internal_image(5099);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelscrollingchaindown_2414(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingChainDown_2414(x, y);
}
static Image* images_gimmickcrusherchain_2415_0_0[1];
static Direction direction_gimmickcrusherchain_2415_0_0 = {0, 50, 50, 0, 1, images_gimmickcrusherchain_2415_0_0, 1};
static Animation anim_gimmickcrusherchain_2415_0 = {&direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, NULL, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0, &direction_gimmickcrusherchain_2415_0_0};
static Animation * anim_array_gimmickcrusherchain_2415[1] = {&anim_gimmickcrusherchain_2415_0};
static Animations anim_gimmickcrusherchain_2415 = {1, &anim_array_gimmickcrusherchain_2415[0]};
static bool anim_gimmickcrusherchain_2415_initialized;
class GimmickCrusherChain_2415 : public Active
{
public:
    GimmickCrusherChain_2415(int x, int y) : Active(x, y, GimmickCrusherChain_2415_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_CrusherChain", 20);
#endif
        this->animations = &anim_gimmickcrusherchain_2415;
        if (!anim_gimmickcrusherchain_2415_initialized) {
            anim_gimmickcrusherchain_2415_initialized = true;
            images_gimmickcrusherchain_2415_0_0[0] = get_internal_image(5446);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickcrusherchain_2415(int x, int y)
{
    return new (Active::pool.create()) GimmickCrusherChain_2415(x, y);
}
static Image* images_gimmickchainwallup_2416_0_0[1];
static Direction direction_gimmickchainwallup_2416_0_0 = {0, 50, 50, 0, 1, images_gimmickchainwallup_2416_0_0, 1};
static Animation anim_gimmickchainwallup_2416_0 = {&direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, NULL, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0, &direction_gimmickchainwallup_2416_0_0};
static Animation * anim_array_gimmickchainwallup_2416[1] = {&anim_gimmickchainwallup_2416_0};
static Animations anim_gimmickchainwallup_2416 = {1, &anim_array_gimmickchainwallup_2416[0]};
static bool anim_gimmickchainwallup_2416_initialized;
class GimmickChainWallUp_2416 : public Active
{
public:
    GimmickChainWallUp_2416(int x, int y) : Active(x, y, GimmickChainWallUp_2416_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_ChainWallUp", 19);
#endif
        this->animations = &anim_gimmickchainwallup_2416;
        if (!anim_gimmickchainwallup_2416_initialized) {
            anim_gimmickchainwallup_2416_initialized = true;
            images_gimmickchainwallup_2416_0_0[0] = get_internal_image(5872);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickchainwallup_2416(int x, int y)
{
    return new (Active::pool.create()) GimmickChainWallUp_2416(x, y);
}
static Image* images_gimmickchainwalldown_2417_0_0[1];
static Direction direction_gimmickchainwalldown_2417_0_0 = {0, 50, 50, 0, 1, images_gimmickchainwalldown_2417_0_0, 1};
static Animation anim_gimmickchainwalldown_2417_0 = {&direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, NULL, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0, &direction_gimmickchainwalldown_2417_0_0};
static Animation * anim_array_gimmickchainwalldown_2417[1] = {&anim_gimmickchainwalldown_2417_0};
static Animations anim_gimmickchainwalldown_2417 = {1, &anim_array_gimmickchainwalldown_2417[0]};
static bool anim_gimmickchainwalldown_2417_initialized;
class GimmickChainWallDown_2417 : public Active
{
public:
    GimmickChainWallDown_2417(int x, int y) : Active(x, y, GimmickChainWallDown_2417_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_ChainWallDown", 21);
#endif
        this->animations = &anim_gimmickchainwalldown_2417;
        if (!anim_gimmickchainwalldown_2417_initialized) {
            anim_gimmickchainwalldown_2417_initialized = true;
            images_gimmickchainwalldown_2417_0_0[0] = get_internal_image(3317);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickchainwalldown_2417(int x, int y)
{
    return new (Active::pool.create()) GimmickChainWallDown_2417(x, y);
}
static Image* images_bosscrystalspire_2418_0_0[1];
static Direction direction_bosscrystalspire_2418_0_0 = {0, 50, 50, 0, 1, images_bosscrystalspire_2418_0_0, 1};
static Animation anim_bosscrystalspire_2418_0 = {&direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, NULL, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0, &direction_bosscrystalspire_2418_0_0};
static Animation * anim_array_bosscrystalspire_2418[1] = {&anim_bosscrystalspire_2418_0};
static Animations anim_bosscrystalspire_2418 = {1, &anim_array_bosscrystalspire_2418[0]};
static bool anim_bosscrystalspire_2418_initialized;
class BossCrystalSpire_2418 : public Active
{
public:
    BossCrystalSpire_2418(int x, int y) : Active(x, y, BossCrystalSpire_2418_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Boss_CrystalSpire", 17);
#endif
        this->animations = &anim_bosscrystalspire_2418;
        if (!anim_bosscrystalspire_2418_initialized) {
            anim_bosscrystalspire_2418_initialized = true;
            images_bosscrystalspire_2418_0_0[0] = get_internal_image(3146);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosscrystalspire_2418(int x, int y)
{
    return new (Active::pool.create()) BossCrystalSpire_2418(x, y);
}
static Image* images_bosscrystalspikespawner1_2419_0_0[1];
static Direction direction_bosscrystalspikespawner1_2419_0_0 = {0, 50, 50, 0, 1, images_bosscrystalspikespawner1_2419_0_0, 1};
static Animation anim_bosscrystalspikespawner1_2419_0 = {&direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, NULL, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0, &direction_bosscrystalspikespawner1_2419_0_0};
static Animation * anim_array_bosscrystalspikespawner1_2419[1] = {&anim_bosscrystalspikespawner1_2419_0};
static Animations anim_bosscrystalspikespawner1_2419 = {1, &anim_array_bosscrystalspikespawner1_2419[0]};
static bool anim_bosscrystalspikespawner1_2419_initialized;
class BossCrystalSpikeSpawner1_2419 : public Active
{
public:
    BossCrystalSpikeSpawner1_2419(int x, int y) : Active(x, y, BossCrystalSpikeSpawner1_2419_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CrystalSpikeSpawner 1", 26);
#endif
        set_visible(false);
        this->animations = &anim_bosscrystalspikespawner1_2419;
        if (!anim_bosscrystalspikespawner1_2419_initialized) {
            anim_bosscrystalspikespawner1_2419_initialized = true;
            images_bosscrystalspikespawner1_2419_0_0[0] = get_internal_image(5936);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosscrystalspikespawner1_2419(int x, int y)
{
    return new (Active::pool.create()) BossCrystalSpikeSpawner1_2419(x, y);
}
static Image* images_bosscrystalspikespawner2_2420_0_0[1];
static Direction direction_bosscrystalspikespawner2_2420_0_0 = {0, 50, 50, 0, 1, images_bosscrystalspikespawner2_2420_0_0, 1};
static Animation anim_bosscrystalspikespawner2_2420_0 = {&direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, NULL, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0, &direction_bosscrystalspikespawner2_2420_0_0};
static Animation * anim_array_bosscrystalspikespawner2_2420[1] = {&anim_bosscrystalspikespawner2_2420_0};
static Animations anim_bosscrystalspikespawner2_2420 = {1, &anim_array_bosscrystalspikespawner2_2420[0]};
static bool anim_bosscrystalspikespawner2_2420_initialized;
class BossCrystalSpikeSpawner2_2420 : public Active
{
public:
    BossCrystalSpikeSpawner2_2420(int x, int y) : Active(x, y, BossCrystalSpikeSpawner2_2420_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CrystalSpikeSpawner 2", 26);
#endif
        set_visible(false);
        this->animations = &anim_bosscrystalspikespawner2_2420;
        if (!anim_bosscrystalspikespawner2_2420_initialized) {
            anim_bosscrystalspikespawner2_2420_initialized = true;
            images_bosscrystalspikespawner2_2420_0_0[0] = get_internal_image(5944);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosscrystalspikespawner2_2420(int x, int y)
{
    return new (Active::pool.create()) BossCrystalSpikeSpawner2_2420(x, y);
}
class SBGreenSupportBeam2_2421 : public Backdrop
{
public:
    SBGreenSupportBeam2_2421(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_GreenSupportBeam 2", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_GREENSUPPORTBEAM_2
        manager.frame->back_instances[BACK_ID_SB_GREENSUPPORTBEAM_2].push_back(this);
#endif
        image = get_internal_image(12251);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbgreensupportbeam2_2421(int x, int y)
{
    return new (Backdrop::pool.create()) SBGreenSupportBeam2_2421(x, y);
}
class SBHangingWheel1_2422 : public Backdrop
{
public:
    SBHangingWheel1_2422(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_HangingWheel 1", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_HANGINGWHEEL_1
        manager.frame->back_instances[BACK_ID_SB_HANGINGWHEEL_1].push_back(this);
#endif
        image = get_internal_image(2733);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbhangingwheel1_2422(int x, int y)
{
    return new (Backdrop::pool.create()) SBHangingWheel1_2422(x, y);
}
static Image* images_enemymagnetizerhand_2423_0_0[6];
static Direction direction_enemymagnetizerhand_2423_0_0 = {0, 30, 30, 0, -1, images_enemymagnetizerhand_2423_0_0, 6};
static Animation anim_enemymagnetizerhand_2423_0 = {&direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, NULL, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0, &direction_enemymagnetizerhand_2423_0_0};
static Image* images_enemymagnetizerhand_2423_7_0[2];
static Direction direction_enemymagnetizerhand_2423_7_0 = {0, 50, 50, 0, -1, images_enemymagnetizerhand_2423_7_0, 2};
static Animation anim_enemymagnetizerhand_2423_7 = {&direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, NULL, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0, &direction_enemymagnetizerhand_2423_7_0};
static Image* images_enemymagnetizerhand_2423_8_0[3];
static Direction direction_enemymagnetizerhand_2423_8_0 = {0, 50, 50, 0, -1, images_enemymagnetizerhand_2423_8_0, 3};
static Animation anim_enemymagnetizerhand_2423_8 = {&direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, NULL, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0, &direction_enemymagnetizerhand_2423_8_0};
static Animation * anim_array_enemymagnetizerhand_2423[9] = {&anim_enemymagnetizerhand_2423_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemymagnetizerhand_2423_7, &anim_enemymagnetizerhand_2423_8};
static Animations anim_enemymagnetizerhand_2423 = {9, &anim_array_enemymagnetizerhand_2423[0]};
static bool anim_enemymagnetizerhand_2423_initialized;
class EnemyMagnetizerHand_2423 : public Active
{
public:
    EnemyMagnetizerHand_2423(int x, int y) : Active(x, y, EnemyMagnetizerHand_2423_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_MagnetizerHand", 20);
#endif
        this->animations = &anim_enemymagnetizerhand_2423;
        if (!anim_enemymagnetizerhand_2423_initialized) {
            anim_enemymagnetizerhand_2423_initialized = true;
            images_enemymagnetizerhand_2423_0_0[0] = get_internal_image(4140);
            images_enemymagnetizerhand_2423_0_0[1] = get_internal_image(4140);
            images_enemymagnetizerhand_2423_0_0[2] = get_internal_image(4141);
            images_enemymagnetizerhand_2423_0_0[3] = get_internal_image(4144);
            images_enemymagnetizerhand_2423_0_0[4] = get_internal_image(4144);
            images_enemymagnetizerhand_2423_0_0[5] = get_internal_image(4141);
            images_enemymagnetizerhand_2423_7_0[0] = get_internal_image(4141);
            images_enemymagnetizerhand_2423_7_0[1] = get_internal_image(4145);
            images_enemymagnetizerhand_2423_8_0[0] = get_internal_image(4146);
            images_enemymagnetizerhand_2423_8_0[1] = get_internal_image(4149);
            images_enemymagnetizerhand_2423_8_0[2] = get_internal_image(5063);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, 3);
    }
};
FrameObject * create_enemymagnetizerhand_2423(int x, int y)
{
    return new (Active::pool.create()) EnemyMagnetizerHand_2423(x, y);
}
static Image* images_enemymagnetizerline_2424_0_0[1];
static Direction direction_enemymagnetizerline_2424_0_0 = {0, 100, 100, 0, 1, images_enemymagnetizerline_2424_0_0, 1};
static Animation anim_enemymagnetizerline_2424_0 = {&direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, NULL, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0, &direction_enemymagnetizerline_2424_0_0};
static Image* images_enemymagnetizerline_2424_8_0[3];
static Direction direction_enemymagnetizerline_2424_8_0 = {0, 50, 50, 0, -1, images_enemymagnetizerline_2424_8_0, 3};
static Animation anim_enemymagnetizerline_2424_8 = {&direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, NULL, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0, &direction_enemymagnetizerline_2424_8_0};
static Animation * anim_array_enemymagnetizerline_2424[9] = {&anim_enemymagnetizerline_2424_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemymagnetizerline_2424_8};
static Animations anim_enemymagnetizerline_2424 = {9, &anim_array_enemymagnetizerline_2424[0]};
static bool anim_enemymagnetizerline_2424_initialized;
class EnemyMagnetizerLine_2424 : public Active
{
public:
    EnemyMagnetizerLine_2424(int x, int y) : Active(x, y, EnemyMagnetizerLine_2424_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_MagnetizerLine", 20);
#endif
        this->animations = &anim_enemymagnetizerline_2424;
        if (!anim_enemymagnetizerline_2424_initialized) {
            anim_enemymagnetizerline_2424_initialized = true;
            images_enemymagnetizerline_2424_0_0[0] = get_internal_image(5064);
            images_enemymagnetizerline_2424_8_0[0] = get_internal_image(5067);
            images_enemymagnetizerline_2424_8_0[1] = get_internal_image(5068);
            images_enemymagnetizerline_2424_8_0[2] = get_internal_image(5069);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 3);
    }
};
FrameObject * create_enemymagnetizerline_2424(int x, int y)
{
    return new (Active::pool.create()) EnemyMagnetizerLine_2424(x, y);
}
static Image* images_enemymagnetizer_2425_0_0[4];
static Direction direction_enemymagnetizer_2425_0_0 = {0, 90, 90, 0, -1, images_enemymagnetizer_2425_0_0, 4};
static Animation anim_enemymagnetizer_2425_0 = {&direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, NULL, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0, &direction_enemymagnetizer_2425_0_0};
static Image* images_enemymagnetizer_2425_7_0[8];
static Direction direction_enemymagnetizer_2425_7_0 = {0, 90, 90, 0, -1, images_enemymagnetizer_2425_7_0, 8};
static Animation anim_enemymagnetizer_2425_7 = {&direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, NULL, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0, &direction_enemymagnetizer_2425_7_0};
static Animation * anim_array_enemymagnetizer_2425[8] = {&anim_enemymagnetizer_2425_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemymagnetizer_2425_7};
static Animations anim_enemymagnetizer_2425 = {8, &anim_array_enemymagnetizer_2425[0]};
static bool anim_enemymagnetizer_2425_initialized;
class EnemyMagnetizer_2425 : public Active
{
public:
    EnemyMagnetizer_2425(int x, int y) : Active(x, y, EnemyMagnetizer_2425_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Magnetizer", 16);
#endif
        this->animations = &anim_enemymagnetizer_2425;
        if (!anim_enemymagnetizer_2425_initialized) {
            anim_enemymagnetizer_2425_initialized = true;
            images_enemymagnetizer_2425_0_0[0] = get_internal_image(8952);
            images_enemymagnetizer_2425_0_0[1] = get_internal_image(8881);
            images_enemymagnetizer_2425_0_0[2] = get_internal_image(8953);
            images_enemymagnetizer_2425_0_0[3] = get_internal_image(8951);
            images_enemymagnetizer_2425_7_0[0] = get_internal_image(5113);
            images_enemymagnetizer_2425_7_0[1] = get_internal_image(5116);
            images_enemymagnetizer_2425_7_0[2] = get_internal_image(5430);
            images_enemymagnetizer_2425_7_0[3] = get_internal_image(5432);
            images_enemymagnetizer_2425_7_0[4] = get_internal_image(5433);
            images_enemymagnetizer_2425_7_0[5] = get_internal_image(5434);
            images_enemymagnetizer_2425_7_0[6] = get_internal_image(5435);
            images_enemymagnetizer_2425_7_0[7] = get_internal_image(5436);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
        alterables->values.set(5, 1);
        alterables->values.set(6, 192);
    }
};
FrameObject * create_enemymagnetizer_2425(int x, int y)
{
    return new (Active::pool.create()) EnemyMagnetizer_2425(x, y);
}
static Image* images_enemymagnetizercrate_2426_0_0[1];
static Direction direction_enemymagnetizercrate_2426_0_0 = {0, 100, 100, 0, 1, images_enemymagnetizercrate_2426_0_0, 1};
static Animation anim_enemymagnetizercrate_2426_0 = {&direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, NULL, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0, &direction_enemymagnetizercrate_2426_0_0};
static Animation * anim_array_enemymagnetizercrate_2426[1] = {&anim_enemymagnetizercrate_2426_0};
static Animations anim_enemymagnetizercrate_2426 = {1, &anim_array_enemymagnetizercrate_2426[0]};
static bool anim_enemymagnetizercrate_2426_initialized;
class EnemyMagnetizerCrate_2426 : public Active
{
public:
    EnemyMagnetizerCrate_2426(int x, int y) : Active(x, y, EnemyMagnetizerCrate_2426_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Enemy_MagnetizerCrate", 21);
#endif
        this->animations = &anim_enemymagnetizercrate_2426;
        if (!anim_enemymagnetizercrate_2426_initialized) {
            anim_enemymagnetizercrate_2426_initialized = true;
            images_enemymagnetizercrate_2426_0_0[0] = get_internal_image(5874);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(7, 3);
    }
};
FrameObject * create_enemymagnetizercrate_2426(int x, int y)
{
    return new (Active::pool.create()) EnemyMagnetizerCrate_2426(x, y);
}
static Image* images_breakablefloor1_2427_0_0[1];
static Direction direction_breakablefloor1_2427_0_0 = {0, 50, 50, 0, 1, images_breakablefloor1_2427_0_0, 1};
static Animation anim_breakablefloor1_2427_0 = {&direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, NULL, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0, &direction_breakablefloor1_2427_0_0};
static Animation * anim_array_breakablefloor1_2427[1] = {&anim_breakablefloor1_2427_0};
static Animations anim_breakablefloor1_2427 = {1, &anim_array_breakablefloor1_2427[0]};
static bool anim_breakablefloor1_2427_initialized;
class BreakableFloor1_2427 : public Active
{
public:
    BreakableFloor1_2427(int x, int y) : Active(x, y, BreakableFloor1_2427_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableFloor 1", 16);
#endif
        this->animations = &anim_breakablefloor1_2427;
        if (!anim_breakablefloor1_2427_initialized) {
            anim_breakablefloor1_2427_initialized = true;
            images_breakablefloor1_2427_0_0[0] = get_internal_image(5123);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablefloor1_2427(int x, int y)
{
    return new (Active::pool.create()) BreakableFloor1_2427(x, y);
}
