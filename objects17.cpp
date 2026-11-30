#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_bossmantalitharm3_1724_0_0[1];
static Direction direction_bossmantalitharm3_1724_0_0 = {0, 50, 50, 0, 1, images_bossmantalitharm3_1724_0_0, 1};
static Image* images_bossmantalitharm3_1724_0_4[1];
static Direction direction_bossmantalitharm3_1724_0_4 = {4, 50, 50, 0, 1, images_bossmantalitharm3_1724_0_4, 1};
static Image* images_bossmantalitharm3_1724_0_8[1];
static Direction direction_bossmantalitharm3_1724_0_8 = {8, 50, 50, 0, 1, images_bossmantalitharm3_1724_0_8, 1};
static Animation anim_bossmantalitharm3_1724_0 = {&direction_bossmantalitharm3_1724_0_0, &direction_bossmantalitharm3_1724_0_0, NULL, &direction_bossmantalitharm3_1724_0_4, &direction_bossmantalitharm3_1724_0_4, &direction_bossmantalitharm3_1724_0_4, NULL, &direction_bossmantalitharm3_1724_0_8, &direction_bossmantalitharm3_1724_0_8, &direction_bossmantalitharm3_1724_0_8, &direction_bossmantalitharm3_1724_0_8, &direction_bossmantalitharm3_1724_0_8, &direction_bossmantalitharm3_1724_0_8, &direction_bossmantalitharm3_1724_0_8, &direction_bossmantalitharm3_1724_0_8, &direction_bossmantalitharm3_1724_0_8, &direction_bossmantalitharm3_1724_0_8, &direction_bossmantalitharm3_1724_0_8, &direction_bossmantalitharm3_1724_0_8, &direction_bossmantalitharm3_1724_0_8, NULL, &direction_bossmantalitharm3_1724_0_0, &direction_bossmantalitharm3_1724_0_0, &direction_bossmantalitharm3_1724_0_0, &direction_bossmantalitharm3_1724_0_0, &direction_bossmantalitharm3_1724_0_0, &direction_bossmantalitharm3_1724_0_0, &direction_bossmantalitharm3_1724_0_0, &direction_bossmantalitharm3_1724_0_0, &direction_bossmantalitharm3_1724_0_0, &direction_bossmantalitharm3_1724_0_0, &direction_bossmantalitharm3_1724_0_0};
static Image* images_bossmantalitharm3_1724_7_0[10];
static Direction direction_bossmantalitharm3_1724_7_0 = {0, 100, 100, 0, 1, images_bossmantalitharm3_1724_7_0, 10};
static Animation anim_bossmantalitharm3_1724_7 = {&direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, NULL, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0, &direction_bossmantalitharm3_1724_7_0};
static Animation * anim_array_bossmantalitharm3_1724[8] = {&anim_bossmantalitharm3_1724_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmantalitharm3_1724_7};
static Animations anim_bossmantalitharm3_1724 = {8, &anim_array_bossmantalitharm3_1724[0]};
static bool anim_bossmantalitharm3_1724_initialized;
class BossMantalithArm3_1724 : public Active
{
public:
    BossMantalithArm3_1724(int x, int y) : Active(x, y, BossMantalithArm3_1724_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithArm 3", 19);
#endif
        this->animations = &anim_bossmantalitharm3_1724;
        if (!anim_bossmantalitharm3_1724_initialized) {
            anim_bossmantalitharm3_1724_initialized = true;
            images_bossmantalitharm3_1724_0_0[0] = get_internal_image(4882);
            images_bossmantalitharm3_1724_0_4[0] = get_internal_image(4762);
            images_bossmantalitharm3_1724_0_8[0] = get_internal_image(4883);
            images_bossmantalitharm3_1724_7_0[0] = get_internal_image(6927);
            images_bossmantalitharm3_1724_7_0[1] = get_internal_image(7358);
            images_bossmantalitharm3_1724_7_0[2] = get_internal_image(7362);
            images_bossmantalitharm3_1724_7_0[3] = get_internal_image(7382);
            images_bossmantalitharm3_1724_7_0[4] = get_internal_image(7391);
            images_bossmantalitharm3_1724_7_0[5] = get_internal_image(7392);
            images_bossmantalitharm3_1724_7_0[6] = get_internal_image(7393);
            images_bossmantalitharm3_1724_7_0[7] = get_internal_image(7394);
            images_bossmantalitharm3_1724_7_0[8] = get_internal_image(7395);
            images_bossmantalitharm3_1724_7_0[9] = get_internal_image(7396);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 99);
    }
};
FrameObject * create_bossmantalitharm3_1724(int x, int y)
{
    return new (Active::pool.create()) BossMantalithArm3_1724(x, y);
}
static Image* images_npchookline_1725_0_0[1];
static Direction direction_npchookline_1725_0_0 = {0, 0, 0, 0, 1, images_npchookline_1725_0_0, 1};
static Animation anim_npchookline_1725_0 = {&direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, NULL, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0, &direction_npchookline_1725_0_0};
static Animation * anim_array_npchookline_1725[1] = {&anim_npchookline_1725_0};
static Animations anim_npchookline_1725 = {1, &anim_array_npchookline_1725[0]};
static bool anim_npchookline_1725_initialized;
class NPCHookline_1725 : public Active
{
public:
    NPCHookline_1725(int x, int y) : Active(x, y, NPCHookline_1725_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Hookline", 12);
#endif
        this->animations = &anim_npchookline_1725;
        if (!anim_npchookline_1725_initialized) {
            anim_npchookline_1725_initialized = true;
            images_npchookline_1725_0_0[0] = get_internal_image(5748);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npchookline_1725(int x, int y)
{
    return new (Active::pool.create()) NPCHookline_1725(x, y);
}
static Image* images_bossmantalithdebris_1726_0_0[1];
static Direction direction_bossmantalithdebris_1726_0_0 = {0, 50, 50, 0, 1, images_bossmantalithdebris_1726_0_0, 1};
static Image* images_bossmantalithdebris_1726_0_1[1];
static Direction direction_bossmantalithdebris_1726_0_1 = {1, 50, 50, 0, 1, images_bossmantalithdebris_1726_0_1, 1};
static Image* images_bossmantalithdebris_1726_0_2[1];
static Direction direction_bossmantalithdebris_1726_0_2 = {2, 50, 50, 0, 1, images_bossmantalithdebris_1726_0_2, 1};
static Image* images_bossmantalithdebris_1726_0_3[1];
static Direction direction_bossmantalithdebris_1726_0_3 = {3, 50, 50, 0, 1, images_bossmantalithdebris_1726_0_3, 1};
static Image* images_bossmantalithdebris_1726_0_29[1];
static Direction direction_bossmantalithdebris_1726_0_29 = {29, 50, 50, 0, 1, images_bossmantalithdebris_1726_0_29, 1};
static Image* images_bossmantalithdebris_1726_0_30[1];
static Direction direction_bossmantalithdebris_1726_0_30 = {30, 50, 50, 0, 1, images_bossmantalithdebris_1726_0_30, 1};
static Image* images_bossmantalithdebris_1726_0_31[8];
static Direction direction_bossmantalithdebris_1726_0_31 = {31, 14, 14, 0, -1, images_bossmantalithdebris_1726_0_31, 8};
static Animation anim_bossmantalithdebris_1726_0 = {&direction_bossmantalithdebris_1726_0_0, &direction_bossmantalithdebris_1726_0_1, &direction_bossmantalithdebris_1726_0_2, &direction_bossmantalithdebris_1726_0_3, &direction_bossmantalithdebris_1726_0_3, &direction_bossmantalithdebris_1726_0_3, &direction_bossmantalithdebris_1726_0_3, &direction_bossmantalithdebris_1726_0_3, &direction_bossmantalithdebris_1726_0_3, &direction_bossmantalithdebris_1726_0_3, &direction_bossmantalithdebris_1726_0_3, &direction_bossmantalithdebris_1726_0_3, &direction_bossmantalithdebris_1726_0_3, &direction_bossmantalithdebris_1726_0_3, &direction_bossmantalithdebris_1726_0_3, &direction_bossmantalithdebris_1726_0_3, NULL, &direction_bossmantalithdebris_1726_0_29, &direction_bossmantalithdebris_1726_0_29, &direction_bossmantalithdebris_1726_0_29, &direction_bossmantalithdebris_1726_0_29, &direction_bossmantalithdebris_1726_0_29, &direction_bossmantalithdebris_1726_0_29, &direction_bossmantalithdebris_1726_0_29, &direction_bossmantalithdebris_1726_0_29, &direction_bossmantalithdebris_1726_0_29, &direction_bossmantalithdebris_1726_0_29, &direction_bossmantalithdebris_1726_0_29, &direction_bossmantalithdebris_1726_0_29, &direction_bossmantalithdebris_1726_0_29, &direction_bossmantalithdebris_1726_0_30, &direction_bossmantalithdebris_1726_0_31};
static Animation * anim_array_bossmantalithdebris_1726[1] = {&anim_bossmantalithdebris_1726_0};
static Animations anim_bossmantalithdebris_1726 = {1, &anim_array_bossmantalithdebris_1726[0]};
static bool anim_bossmantalithdebris_1726_initialized;
class BossMantalithDebris_1726 : public Active
{
public:
    BossMantalithDebris_1726(int x, int y) : Active(x, y, BossMantalithDebris_1726_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithDebris", 20);
#endif
        this->animations = &anim_bossmantalithdebris_1726;
        if (!anim_bossmantalithdebris_1726_initialized) {
            anim_bossmantalithdebris_1726_initialized = true;
            images_bossmantalithdebris_1726_0_0[0] = get_internal_image(7467);
            images_bossmantalithdebris_1726_0_1[0] = get_internal_image(7494);
            images_bossmantalithdebris_1726_0_2[0] = get_internal_image(7495);
            images_bossmantalithdebris_1726_0_3[0] = get_internal_image(7493);
            images_bossmantalithdebris_1726_0_29[0] = get_internal_image(7416);
            images_bossmantalithdebris_1726_0_30[0] = get_internal_image(4882);
            images_bossmantalithdebris_1726_0_31[0] = get_internal_image(5722);
            images_bossmantalithdebris_1726_0_31[1] = get_internal_image(5721);
            images_bossmantalithdebris_1726_0_31[2] = get_internal_image(5728);
            images_bossmantalithdebris_1726_0_31[3] = get_internal_image(5731);
            images_bossmantalithdebris_1726_0_31[4] = get_internal_image(5733);
            images_bossmantalithdebris_1726_0_31[5] = get_internal_image(5734);
            images_bossmantalithdebris_1726_0_31[6] = get_internal_image(5735);
            images_bossmantalithdebris_1726_0_31[7] = get_internal_image(5736);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithdebris_1726(int x, int y)
{
    return new (Active::pool.create()) BossMantalithDebris_1726(x, y);
}
static Image* images_bossmantalithhitbox1_1727_0_0[1];
static Direction direction_bossmantalithhitbox1_1727_0_0 = {0, 50, 50, 0, 1, images_bossmantalithhitbox1_1727_0_0, 1};
static Animation anim_bossmantalithhitbox1_1727_0 = {&direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, NULL, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0, &direction_bossmantalithhitbox1_1727_0_0};
static Animation * anim_array_bossmantalithhitbox1_1727[1] = {&anim_bossmantalithhitbox1_1727_0};
static Animations anim_bossmantalithhitbox1_1727 = {1, &anim_array_bossmantalithhitbox1_1727[0]};
static bool anim_bossmantalithhitbox1_1727_initialized;
class BossMantalithHitbox1_1727 : public Active
{
public:
    BossMantalithHitbox1_1727(int x, int y) : Active(x, y, BossMantalithHitbox1_1727_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_MantalithHitbox 1", 22);
#endif
        set_visible(false);
        this->animations = &anim_bossmantalithhitbox1_1727;
        if (!anim_bossmantalithhitbox1_1727_initialized) {
            anim_bossmantalithhitbox1_1727_initialized = true;
            images_bossmantalithhitbox1_1727_0_0[0] = get_internal_image(4929);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 15);
    }
};
FrameObject * create_bossmantalithhitbox1_1727(int x, int y)
{
    return new (Active::pool.create()) BossMantalithHitbox1_1727(x, y);
}
static Image* images_bossmantalithhitbox2_1728_0_0[1];
static Direction direction_bossmantalithhitbox2_1728_0_0 = {0, 50, 50, 0, 1, images_bossmantalithhitbox2_1728_0_0, 1};
static Animation anim_bossmantalithhitbox2_1728_0 = {&direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, NULL, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0, &direction_bossmantalithhitbox2_1728_0_0};
static Animation * anim_array_bossmantalithhitbox2_1728[1] = {&anim_bossmantalithhitbox2_1728_0};
static Animations anim_bossmantalithhitbox2_1728 = {1, &anim_array_bossmantalithhitbox2_1728[0]};
static bool anim_bossmantalithhitbox2_1728_initialized;
class BossMantalithHitbox2_1728 : public Active
{
public:
    BossMantalithHitbox2_1728(int x, int y) : Active(x, y, BossMantalithHitbox2_1728_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_MantalithHitbox 2", 22);
#endif
        set_visible(false);
        this->animations = &anim_bossmantalithhitbox2_1728;
        if (!anim_bossmantalithhitbox2_1728_initialized) {
            anim_bossmantalithhitbox2_1728_initialized = true;
            images_bossmantalithhitbox2_1728_0_0[0] = get_internal_image(4930);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 15);
    }
};
FrameObject * create_bossmantalithhitbox2_1728(int x, int y)
{
    return new (Active::pool.create()) BossMantalithHitbox2_1728(x, y);
}
static Image* images_bossjumppoint_1729_0_0[1];
static Direction direction_bossjumppoint_1729_0_0 = {0, 50, 50, 0, 1, images_bossjumppoint_1729_0_0, 1};
static Animation anim_bossjumppoint_1729_0 = {&direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, NULL, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0, &direction_bossjumppoint_1729_0_0};
static Animation * anim_array_bossjumppoint_1729[1] = {&anim_bossjumppoint_1729_0};
static Animations anim_bossjumppoint_1729 = {1, &anim_array_bossjumppoint_1729[0]};
static bool anim_bossjumppoint_1729_initialized;
class BossJumpPoint_1729 : public Active
{
public:
    BossJumpPoint_1729(int x, int y) : Active(x, y, BossJumpPoint_1729_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_JumpPoint", 14);
#endif
        set_visible(false);
        this->animations = &anim_bossjumppoint_1729;
        if (!anim_bossjumppoint_1729_initialized) {
            anim_bossjumppoint_1729_initialized = true;
            images_bossjumppoint_1729_0_0[0] = get_internal_image(3093);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossjumppoint_1729(int x, int y)
{
    return new (Active::pool.create()) BossJumpPoint_1729(x, y);
}
static Image* images_ksprojectile2_1730_0_0[1];
static Direction direction_ksprojectile2_1730_0_0 = {0, 100, 100, 0, -1, images_ksprojectile2_1730_0_0, 1};
static Animation anim_ksprojectile2_1730_0 = {&direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, NULL, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0, &direction_ksprojectile2_1730_0_0};
static Animation * anim_array_ksprojectile2_1730[1] = {&anim_ksprojectile2_1730_0};
static Animations anim_ksprojectile2_1730 = {1, &anim_array_ksprojectile2_1730[0]};
static bool anim_ksprojectile2_1730_initialized;
class KSProjectile2_1730 : public Active
{
public:
    KSProjectile2_1730(int x, int y) : Active(x, y, KSProjectile2_1730_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("KS_Projectile 2", 15);
#endif
        set_visible(false);
        this->animations = &anim_ksprojectile2_1730;
        if (!anim_ksprojectile2_1730_initialized) {
            anim_ksprojectile2_1730_initialized = true;
            images_ksprojectile2_1730_0_0[0] = get_internal_image(446);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_ksprojectile2_1730(int x, int y)
{
    return new (Active::pool.create()) KSProjectile2_1730(x, y);
}
static Image* images_levelcrushdeath_1731_0_0[1];
static Direction direction_levelcrushdeath_1731_0_0 = {0, 50, 50, 0, 1, images_levelcrushdeath_1731_0_0, 1};
static Animation anim_levelcrushdeath_1731_0 = {&direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, NULL, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0, &direction_levelcrushdeath_1731_0_0};
static Animation * anim_array_levelcrushdeath_1731[1] = {&anim_levelcrushdeath_1731_0};
static Animations anim_levelcrushdeath_1731 = {1, &anim_array_levelcrushdeath_1731[0]};
static bool anim_levelcrushdeath_1731_initialized;
class LevelCrushDeath_1731 : public Active
{
public:
    LevelCrushDeath_1731(int x, int y) : Active(x, y, LevelCrushDeath_1731_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_CrushDeath", 16);
#endif
        set_visible(false);
        this->animations = &anim_levelcrushdeath_1731;
        if (!anim_levelcrushdeath_1731_initialized) {
            anim_levelcrushdeath_1731_initialized = true;
            images_levelcrushdeath_1731_0_0[0] = get_internal_image(2442);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        blend_color = Color(255, 255, 255, 127);
        create_alterables();
    }
};
FrameObject * create_levelcrushdeath_1731(int x, int y)
{
    return new (Active::pool.create()) LevelCrushDeath_1731(x, y);
}
class RMBlueEntrywayLeft3_1732 : public Backdrop
{
public:
    RMBlueEntrywayLeft3_1732(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BlueEntrywayLeft3", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BLUEENTRYWAYLEFT3
        manager.frame->back_instances[BACK_ID_RM_BLUEENTRYWAYLEFT3].push_back(this);
#endif
        image = get_internal_image(10829);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmblueentrywayleft3_1732(int x, int y)
{
    return new (Backdrop::pool.create()) RMBlueEntrywayLeft3_1732(x, y);
}
class RMBlueEntrywayRight3_1733 : public Backdrop
{
public:
    RMBlueEntrywayRight3_1733(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BlueEntrywayRight3", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BLUEENTRYWAYRIGHT3
        manager.frame->back_instances[BACK_ID_RM_BLUEENTRYWAYRIGHT3].push_back(this);
#endif
        image = get_internal_image(10830);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmblueentrywayright3_1733(int x, int y)
{
    return new (Backdrop::pool.create()) RMBlueEntrywayRight3_1733(x, y);
}
static Image* images_basementlight_1734_0_0[1];
static Direction direction_basementlight_1734_0_0 = {0, 50, 50, 0, 1, images_basementlight_1734_0_0, 1};
static Animation anim_basementlight_1734_0 = {&direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, NULL, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0, &direction_basementlight_1734_0_0};
static Animation * anim_array_basementlight_1734[1] = {&anim_basementlight_1734_0};
static Animations anim_basementlight_1734 = {1, &anim_array_basementlight_1734[0]};
static bool anim_basementlight_1734_initialized;
class BasementLight_1734 : public Active
{
public:
    BasementLight_1734(int x, int y) : Active(x, y, BasementLight_1734_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Basement_Light", 14);
#endif
        this->animations = &anim_basementlight_1734;
        if (!anim_basementlight_1734_initialized) {
            anim_basementlight_1734_initialized = true;
            images_basementlight_1734_0_0[0] = get_internal_image(6699);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::SUBTRACT);
        create_alterables();
    }
};
FrameObject * create_basementlight_1734(int x, int y)
{
    return new (Active::pool.create()) BasementLight_1734(x, y);
}
class DialogData_1735 : public Text
{
public:
    DialogData_1735(int x, int y) : Text(x, y, DialogData_1735_type)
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
        add_line(std::string("02 36 ca_04_01 Spade\? What's he doing here\?", 43));
        add_line(std::string("01 12 li_04_01 HEY!", 19));
        add_line(std::string("01 12 li_04_02 What do you think you're doing\?! That's the Kingdom Stone!", 73));
        add_line(std::string("04 00 sp_01_01 So\? I need it to find my father's killer. Not like a couple of traitors like yourselves would care.", 114));
        add_line(std::string("02 27 ca_04_02 I'd rather be called a traitor than a murderer.", 62));
        add_line(std::string("01 24 li_04_03 The Scarves left us no choice!", 45));
        add_line(std::string("04 06 sp_01_02 And you've left me no choice!", 44));
        add_line(std::string("04 09 sp_01_03 Still training, I see.", 37));
        add_line(std::string("02 27 ca_04_03 You wanna fight\? Come and get it!", 48));
        add_line(std::string("04 12 sp_01_04 I'd love to stay and dance, but Mayor Zao's got a tight schedule.", 80));
        add_line(std::string("04 12 sp_01_05 Besides, if something else is guarding this thing, I'd hate to be around when it wakes up.", 105));
        add_line(std::string("01 66 li_04_04 You're insane, you know that\? You're never gonna get away with it!", 81));
        add_line(std::string("04 09 sp_01_07 We'll see about that.", 36));
        add_line(std::string("02 54 ca_04_04 He'll never make it out.", 39));
        add_line(std::string("01 24 li_04_05 But we should! Come on!", 38));
        create_alterables();
    }
};
FrameObject * create_dialogdata_1735(int x, int y)
{
    return new (Text::pool.create()) DialogData_1735(x, y);
}
class LevelParallaxPiece0a_1736 : public SystemBox
{
public:
    LevelParallaxPiece0a_1736(int x, int y) : SystemBox(x, y, LevelParallaxPiece0a_1736_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0a", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(3621);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0a_1736(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0a_1736(x, y);
}
class LevelParallaxBoat1_1737 : public SystemBox
{
public:
    LevelParallaxBoat1_1737(int x, int y) : SystemBox(x, y, LevelParallaxBoat1_1737_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Boat 1", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 20;
        image = get_internal_image(1039);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxboat1_1737(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxBoat1_1737(x, y);
}
class LevelParallaxPiece1_1738 : public SystemBox
{
public:
    LevelParallaxPiece1_1738(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_1738_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 120;
        image = get_internal_image(3608);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_1738(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_1738(x, y);
}
class LevelParallaxPiece3_1739 : public SystemBox
{
public:
    LevelParallaxPiece3_1739(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_1739_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 200;
        image = get_internal_image(3620);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_1739(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_1739(x, y);
}
class LevelParallaxPiece2_1740 : public SystemBox
{
public:
    LevelParallaxPiece2_1740(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_1740_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(3471);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_1740(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_1740(x, y);
}
class LevelParallaxPiece4_1741 : public SystemBox
{
public:
    LevelParallaxPiece4_1741(int x, int y) : SystemBox(x, y, LevelParallaxPiece4_1741_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 4", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(187);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece4_1741(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece4_1741(x, y);
}
class LevelParallaxPiece5_1742 : public SystemBox
{
public:
    LevelParallaxPiece5_1742(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_1742_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 380;
        height = 400;
        image = get_internal_image(3606);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_1742(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_1742(x, y);
}
class LevelParallaxCar_1743 : public SystemBox
{
public:
    LevelParallaxCar_1743(int x, int y) : SystemBox(x, y, LevelParallaxCar_1743_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Car", 18);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 32;
        image = get_internal_image(7699);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxcar_1743(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxCar_1743(x, y);
}
class LevelParallaxPiece2_1744 : public SystemBox
{
public:
    LevelParallaxPiece2_1744(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_1744_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece2", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(7047);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_1744(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_1744(x, y);
}
static Image* images_breakablewallpiece_1745_0_0[1];
static Direction direction_breakablewallpiece_1745_0_0 = {0, 50, 50, 0, 1, images_breakablewallpiece_1745_0_0, 1};
static Animation anim_breakablewallpiece_1745_0 = {&direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, NULL, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0, &direction_breakablewallpiece_1745_0_0};
static Animation * anim_array_breakablewallpiece_1745[1] = {&anim_breakablewallpiece_1745_0};
static Animations anim_breakablewallpiece_1745 = {1, &anim_array_breakablewallpiece_1745[0]};
static bool anim_breakablewallpiece_1745_initialized;
class BreakableWallPiece_1745 : public Active
{
public:
    BreakableWallPiece_1745(int x, int y) : Active(x, y, BreakableWallPiece_1745_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableWall_piece", 19);
#endif
        this->animations = &anim_breakablewallpiece_1745;
        if (!anim_breakablewallpiece_1745_initialized) {
            anim_breakablewallpiece_1745_initialized = true;
            images_breakablewallpiece_1745_0_0[0] = get_internal_image(8286);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakablewallpiece_1745(int x, int y)
{
    return new (Active::pool.create()) BreakableWallPiece_1745(x, y);
}
static Image* images_fireworkparticle_1746_0_0[13];
static Direction direction_fireworkparticle_1746_0_0 = {0, 30, 30, 9, 1, images_fireworkparticle_1746_0_0, 13};
static Animation anim_fireworkparticle_1746_0 = {&direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, NULL, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0, &direction_fireworkparticle_1746_0_0};
static Image* images_fireworkparticle_1746_7_0[3];
static Direction direction_fireworkparticle_1746_7_0 = {0, 100, 100, 0, 5, images_fireworkparticle_1746_7_0, 3};
static Animation anim_fireworkparticle_1746_7 = {&direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, NULL, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0, &direction_fireworkparticle_1746_7_0};
static Animation * anim_array_fireworkparticle_1746[8] = {&anim_fireworkparticle_1746_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_fireworkparticle_1746_7};
static Animations anim_fireworkparticle_1746 = {8, &anim_array_fireworkparticle_1746[0]};
static bool anim_fireworkparticle_1746_initialized;
class FireworkParticle_1746 : public Active
{
public:
    FireworkParticle_1746(int x, int y) : Active(x, y, FireworkParticle_1746_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FireworkParticle", 16);
#endif
        this->animations = &anim_fireworkparticle_1746;
        if (!anim_fireworkparticle_1746_initialized) {
            anim_fireworkparticle_1746_initialized = true;
            images_fireworkparticle_1746_0_0[0] = get_internal_image(233);
            images_fireworkparticle_1746_0_0[1] = get_internal_image(5849);
            images_fireworkparticle_1746_0_0[2] = get_internal_image(233);
            images_fireworkparticle_1746_0_0[3] = get_internal_image(5288);
            images_fireworkparticle_1746_0_0[4] = get_internal_image(5600);
            images_fireworkparticle_1746_0_0[5] = get_internal_image(5842);
            images_fireworkparticle_1746_0_0[6] = get_internal_image(5843);
            images_fireworkparticle_1746_0_0[7] = get_internal_image(5411);
            images_fireworkparticle_1746_0_0[8] = get_internal_image(5844);
            images_fireworkparticle_1746_0_0[9] = get_internal_image(5845);
            images_fireworkparticle_1746_0_0[10] = get_internal_image(5602);
            images_fireworkparticle_1746_0_0[11] = get_internal_image(5850);
            images_fireworkparticle_1746_0_0[12] = get_internal_image(5849);
            images_fireworkparticle_1746_7_0[0] = get_internal_image(5849);
            images_fireworkparticle_1746_7_0[1] = get_internal_image(5849);
            images_fireworkparticle_1746_7_0[2] = get_internal_image(5288);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(randrange(32));
        movements[0] = new BallMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movements[0])->set_max_speed(40);
        ((BallMovement*)movements[0])->set_deceleration(20);
        ((BallMovement*)movements[0])->randomizer = 20;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_fireworkparticle_1746(int x, int y)
{
    return new (Active::pool.create()) FireworkParticle_1746(x, y);
}
static Image* images_minibossboomerang_1747_0_0[1];
static Direction direction_minibossboomerang_1747_0_0 = {0, 50, 50, 0, -1, images_minibossboomerang_1747_0_0, 1};
static Animation anim_minibossboomerang_1747_0 = {&direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, NULL, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0, &direction_minibossboomerang_1747_0_0};
static Image* images_minibossboomerang_1747_6_0[5];
static Direction direction_minibossboomerang_1747_6_0 = {0, 50, 50, 0, 1, images_minibossboomerang_1747_6_0, 5};
static Animation anim_minibossboomerang_1747_6 = {&direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, NULL, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0, &direction_minibossboomerang_1747_6_0};
static Animation * anim_array_minibossboomerang_1747[7] = {&anim_minibossboomerang_1747_0, NULL, NULL, NULL, NULL, NULL, &anim_minibossboomerang_1747_6};
static Animations anim_minibossboomerang_1747 = {7, &anim_array_minibossboomerang_1747[0]};
static bool anim_minibossboomerang_1747_initialized;
class MinibossBoomerang_1747 : public Active
{
public:
    MinibossBoomerang_1747(int x, int y) : Active(x, y, MinibossBoomerang_1747_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_Boomerang", 18);
#endif
        this->animations = &anim_minibossboomerang_1747;
        if (!anim_minibossboomerang_1747_initialized) {
            anim_minibossboomerang_1747_initialized = true;
            images_minibossboomerang_1747_0_0[0] = get_internal_image(469);
            images_minibossboomerang_1747_6_0[0] = get_internal_image(6522);
            images_minibossboomerang_1747_6_0[1] = get_internal_image(1636);
            images_minibossboomerang_1747_6_0[2] = get_internal_image(6536);
            images_minibossboomerang_1747_6_0[3] = get_internal_image(6526);
            images_minibossboomerang_1747_6_0[4] = get_internal_image(6543);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossboomerang_1747(int x, int y)
{
    return new (Active::pool.create()) MinibossBoomerang_1747(x, y);
}
static Image* images_minibossbulldozerdebris_1748_0_0[1];
static Direction direction_minibossbulldozerdebris_1748_0_0 = {0, 50, 50, 0, 1, images_minibossbulldozerdebris_1748_0_0, 1};
static Image* images_minibossbulldozerdebris_1748_0_16[1];
static Direction direction_minibossbulldozerdebris_1748_0_16 = {16, 50, 50, 0, 1, images_minibossbulldozerdebris_1748_0_16, 1};
static Animation anim_minibossbulldozerdebris_1748_0 = {&direction_minibossbulldozerdebris_1748_0_0, &direction_minibossbulldozerdebris_1748_0_0, &direction_minibossbulldozerdebris_1748_0_0, &direction_minibossbulldozerdebris_1748_0_0, &direction_minibossbulldozerdebris_1748_0_0, &direction_minibossbulldozerdebris_1748_0_0, &direction_minibossbulldozerdebris_1748_0_0, &direction_minibossbulldozerdebris_1748_0_0, NULL, &direction_minibossbulldozerdebris_1748_0_16, &direction_minibossbulldozerdebris_1748_0_16, &direction_minibossbulldozerdebris_1748_0_16, &direction_minibossbulldozerdebris_1748_0_16, &direction_minibossbulldozerdebris_1748_0_16, &direction_minibossbulldozerdebris_1748_0_16, &direction_minibossbulldozerdebris_1748_0_16, &direction_minibossbulldozerdebris_1748_0_16, &direction_minibossbulldozerdebris_1748_0_16, &direction_minibossbulldozerdebris_1748_0_16, &direction_minibossbulldozerdebris_1748_0_16, &direction_minibossbulldozerdebris_1748_0_16, &direction_minibossbulldozerdebris_1748_0_16, &direction_minibossbulldozerdebris_1748_0_16, &direction_minibossbulldozerdebris_1748_0_16, NULL, &direction_minibossbulldozerdebris_1748_0_0, &direction_minibossbulldozerdebris_1748_0_0, &direction_minibossbulldozerdebris_1748_0_0, &direction_minibossbulldozerdebris_1748_0_0, &direction_minibossbulldozerdebris_1748_0_0, &direction_minibossbulldozerdebris_1748_0_0, &direction_minibossbulldozerdebris_1748_0_0};
static Animation * anim_array_minibossbulldozerdebris_1748[1] = {&anim_minibossbulldozerdebris_1748_0};
static Animations anim_minibossbulldozerdebris_1748 = {1, &anim_array_minibossbulldozerdebris_1748[0]};
static bool anim_minibossbulldozerdebris_1748_initialized;
class MinibossBulldozerDebris_1748 : public Active
{
public:
    MinibossBulldozerDebris_1748(int x, int y) : Active(x, y, MinibossBulldozerDebris_1748_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_BulldozerDebris", 24);
#endif
        this->animations = &anim_minibossbulldozerdebris_1748;
        if (!anim_minibossbulldozerdebris_1748_initialized) {
            anim_minibossbulldozerdebris_1748_initialized = true;
            images_minibossbulldozerdebris_1748_0_0[0] = get_internal_image(11146);
            images_minibossbulldozerdebris_1748_0_16[0] = get_internal_image(11147);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossbulldozerdebris_1748(int x, int y)
{
    return new (Active::pool.create()) MinibossBulldozerDebris_1748(x, y);
}
static Image* images_breakablefloorpiece_1749_0_0[1];
static Direction direction_breakablefloorpiece_1749_0_0 = {0, 50, 50, 0, 1, images_breakablefloorpiece_1749_0_0, 1};
static Animation anim_breakablefloorpiece_1749_0 = {&direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, NULL, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0, &direction_breakablefloorpiece_1749_0_0};
static Animation * anim_array_breakablefloorpiece_1749[1] = {&anim_breakablefloorpiece_1749_0};
static Animations anim_breakablefloorpiece_1749 = {1, &anim_array_breakablefloorpiece_1749[0]};
static bool anim_breakablefloorpiece_1749_initialized;
class BreakableFloorPiece_1749 : public Active
{
public:
    BreakableFloorPiece_1749(int x, int y) : Active(x, y, BreakableFloorPiece_1749_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableFloor_piece", 20);
#endif
        this->animations = &anim_breakablefloorpiece_1749;
        if (!anim_breakablefloorpiece_1749_initialized) {
            anim_breakablefloorpiece_1749_initialized = true;
            images_breakablefloorpiece_1749_0_0[0] = get_internal_image(5685);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakablefloorpiece_1749(int x, int y)
{
    return new (Active::pool.create()) BreakableFloorPiece_1749(x, y);
}
static Image* images_enemylaser_1750_0_0[3];
static Direction direction_enemylaser_1750_0_0 = {0, 90, 90, 0, -1, images_enemylaser_1750_0_0, 3};
static Image* images_enemylaser_1750_0_1[3];
static Direction direction_enemylaser_1750_0_1 = {1, 90, 90, 0, -1, images_enemylaser_1750_0_1, 3};
static Image* images_enemylaser_1750_0_2[3];
static Direction direction_enemylaser_1750_0_2 = {2, 90, 90, 0, -1, images_enemylaser_1750_0_2, 3};
static Image* images_enemylaser_1750_0_3[3];
static Direction direction_enemylaser_1750_0_3 = {3, 90, 90, 0, -1, images_enemylaser_1750_0_3, 3};
static Image* images_enemylaser_1750_0_4[1];
static Direction direction_enemylaser_1750_0_4 = {4, 90, 90, 0, -1, images_enemylaser_1750_0_4, 1};
static Image* images_enemylaser_1750_0_8[3];
static Direction direction_enemylaser_1750_0_8 = {8, 90, 90, 0, -1, images_enemylaser_1750_0_8, 3};
static Image* images_enemylaser_1750_0_24[3];
static Direction direction_enemylaser_1750_0_24 = {24, 90, 90, 0, -1, images_enemylaser_1750_0_24, 3};
static Animation anim_enemylaser_1750_0 = {&direction_enemylaser_1750_0_0, &direction_enemylaser_1750_0_1, &direction_enemylaser_1750_0_2, &direction_enemylaser_1750_0_3, &direction_enemylaser_1750_0_4, &direction_enemylaser_1750_0_4, NULL, &direction_enemylaser_1750_0_8, &direction_enemylaser_1750_0_8, &direction_enemylaser_1750_0_8, &direction_enemylaser_1750_0_8, &direction_enemylaser_1750_0_8, &direction_enemylaser_1750_0_8, &direction_enemylaser_1750_0_8, &direction_enemylaser_1750_0_8, &direction_enemylaser_1750_0_8, NULL, &direction_enemylaser_1750_0_24, &direction_enemylaser_1750_0_24, &direction_enemylaser_1750_0_24, &direction_enemylaser_1750_0_24, &direction_enemylaser_1750_0_24, &direction_enemylaser_1750_0_24, &direction_enemylaser_1750_0_24, &direction_enemylaser_1750_0_24, &direction_enemylaser_1750_0_24, &direction_enemylaser_1750_0_24, &direction_enemylaser_1750_0_24, NULL, &direction_enemylaser_1750_0_0, &direction_enemylaser_1750_0_0, &direction_enemylaser_1750_0_0};
static Animation * anim_array_enemylaser_1750[1] = {&anim_enemylaser_1750_0};
static Animations anim_enemylaser_1750 = {1, &anim_array_enemylaser_1750[0]};
static bool anim_enemylaser_1750_initialized;
class EnemyLaser_1750 : public Active
{
public:
    EnemyLaser_1750(int x, int y) : Active(x, y, EnemyLaser_1750_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Laser", 11);
#endif
        this->animations = &anim_enemylaser_1750;
        if (!anim_enemylaser_1750_initialized) {
            anim_enemylaser_1750_initialized = true;
            images_enemylaser_1750_0_0[0] = get_internal_image(6853);
            images_enemylaser_1750_0_0[1] = get_internal_image(6851);
            images_enemylaser_1750_0_0[2] = get_internal_image(6852);
            images_enemylaser_1750_0_1[0] = get_internal_image(6854);
            images_enemylaser_1750_0_1[1] = get_internal_image(6856);
            images_enemylaser_1750_0_1[2] = get_internal_image(6857);
            images_enemylaser_1750_0_2[0] = get_internal_image(6855);
            images_enemylaser_1750_0_2[1] = get_internal_image(6859);
            images_enemylaser_1750_0_2[2] = get_internal_image(6860);
            images_enemylaser_1750_0_3[0] = get_internal_image(7127);
            images_enemylaser_1750_0_3[1] = get_internal_image(7154);
            images_enemylaser_1750_0_3[2] = get_internal_image(7136);
            images_enemylaser_1750_0_4[0] = get_internal_image(6126);
            images_enemylaser_1750_0_8[0] = get_internal_image(7583);
            images_enemylaser_1750_0_8[1] = get_internal_image(7584);
            images_enemylaser_1750_0_8[2] = get_internal_image(7585);
            images_enemylaser_1750_0_24[0] = get_internal_image(7586);
            images_enemylaser_1750_0_24[1] = get_internal_image(7587);
            images_enemylaser_1750_0_24[2] = get_internal_image(7588);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemylaser_1750(int x, int y)
{
    return new (Active::pool.create()) EnemyLaser_1750(x, y);
}
class FNWall11_1751 : public Backdrop
{
public:
    FNWall11_1751(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall11", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL11
        manager.frame->back_instances[BACK_ID_FN_WALL11].push_back(this);
#endif
        image = get_internal_image(11034);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall11_1751(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall11_1751(x, y);
}
class FNWall10_1752 : public Backdrop
{
public:
    FNWall10_1752(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall10", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL10
        manager.frame->back_instances[BACK_ID_FN_WALL10].push_back(this);
#endif
        image = get_internal_image(96);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall10_1752(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall10_1752(x, y);
}
class FNWall12_1753 : public Backdrop
{
public:
    FNWall12_1753(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall12", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL12
        manager.frame->back_instances[BACK_ID_FN_WALL12].push_back(this);
#endif
        image = get_internal_image(11031);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall12_1753(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall12_1753(x, y);
}
class FNWall13_1754 : public Backdrop
{
public:
    FNWall13_1754(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall13", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL13
        manager.frame->back_instances[BACK_ID_FN_WALL13].push_back(this);
#endif
        image = get_internal_image(11032);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall13_1754(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall13_1754(x, y);
}
class FNWall15_1755 : public Backdrop
{
public:
    FNWall15_1755(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall15", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL15
        manager.frame->back_instances[BACK_ID_FN_WALL15].push_back(this);
#endif
        image = get_internal_image(6435);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall15_1755(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall15_1755(x, y);
}
class FNGreenRoof_1756 : public Backdrop
{
public:
    FNGreenRoof_1756(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_GreenRoof", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_GREENROOF
        manager.frame->back_instances[BACK_ID_FN_GREENROOF].push_back(this);
#endif
        image = get_internal_image(1060);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fngreenroof_1756(int x, int y)
{
    return new (Backdrop::pool.create()) FNGreenRoof_1756(x, y);
}
static Image* images_fireworklauncher_1757_0_0[4];
static Direction direction_fireworklauncher_1757_0_0 = {0, 50, 50, 0, -1, images_fireworklauncher_1757_0_0, 4};
static Animation anim_fireworklauncher_1757_0 = {&direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, NULL, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0, &direction_fireworklauncher_1757_0_0};
static Animation * anim_array_fireworklauncher_1757[1] = {&anim_fireworklauncher_1757_0};
static Animations anim_fireworklauncher_1757 = {1, &anim_array_fireworklauncher_1757[0]};
static bool anim_fireworklauncher_1757_initialized;
class FireworkLauncher_1757 : public Active
{
public:
    FireworkLauncher_1757(int x, int y) : Active(x, y, FireworkLauncher_1757_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FireworkLauncher", 16);
#endif
        set_visible(false);
        this->animations = &anim_fireworklauncher_1757;
        if (!anim_fireworklauncher_1757_initialized) {
            anim_fireworklauncher_1757_initialized = true;
            images_fireworklauncher_1757_0_0[0] = get_internal_image(1714);
            images_fireworklauncher_1757_0_0[1] = get_internal_image(3087);
            images_fireworklauncher_1757_0_0[2] = get_internal_image(5285);
            images_fireworklauncher_1757_0_0[3] = get_internal_image(3088);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fireworklauncher_1757(int x, int y)
{
    return new (Active::pool.create()) FireworkLauncher_1757(x, y);
}
class FNSignHolder_1758 : public Backdrop
{
public:
    FNSignHolder_1758(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_SignHolder", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_SIGNHOLDER
        manager.frame->back_instances[BACK_ID_FN_SIGNHOLDER].push_back(this);
#endif
        image = get_internal_image(8429);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnsignholder_1758(int x, int y)
{
    return new (Backdrop::pool.create()) FNSignHolder_1758(x, y);
}
static Image* images_largesign1_1759_0_0[6];
static Direction direction_largesign1_1759_0_0 = {0, 70, 70, 0, -1, images_largesign1_1759_0_0, 6};
static Image* images_largesign1_1759_0_8[2];
static Direction direction_largesign1_1759_0_8 = {8, 50, 50, 0, 1, images_largesign1_1759_0_8, 2};
static Animation anim_largesign1_1759_0 = {&direction_largesign1_1759_0_0, &direction_largesign1_1759_0_0, &direction_largesign1_1759_0_0, &direction_largesign1_1759_0_0, NULL, &direction_largesign1_1759_0_8, &direction_largesign1_1759_0_8, &direction_largesign1_1759_0_8, &direction_largesign1_1759_0_8, &direction_largesign1_1759_0_8, &direction_largesign1_1759_0_8, &direction_largesign1_1759_0_8, &direction_largesign1_1759_0_8, &direction_largesign1_1759_0_8, &direction_largesign1_1759_0_8, &direction_largesign1_1759_0_8, &direction_largesign1_1759_0_8, &direction_largesign1_1759_0_8, &direction_largesign1_1759_0_8, &direction_largesign1_1759_0_8, NULL, &direction_largesign1_1759_0_0, &direction_largesign1_1759_0_0, &direction_largesign1_1759_0_0, &direction_largesign1_1759_0_0, &direction_largesign1_1759_0_0, &direction_largesign1_1759_0_0, &direction_largesign1_1759_0_0, &direction_largesign1_1759_0_0, &direction_largesign1_1759_0_0, &direction_largesign1_1759_0_0, &direction_largesign1_1759_0_0};
static Animation * anim_array_largesign1_1759[1] = {&anim_largesign1_1759_0};
static Animations anim_largesign1_1759 = {1, &anim_array_largesign1_1759[0]};
static bool anim_largesign1_1759_initialized;
class LargeSign1_1759 : public Active
{
public:
    LargeSign1_1759(int x, int y) : Active(x, y, LargeSign1_1759_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Large_sign 1", 12);
#endif
        this->animations = &anim_largesign1_1759;
        if (!anim_largesign1_1759_initialized) {
            anim_largesign1_1759_initialized = true;
            images_largesign1_1759_0_0[0] = get_internal_image(8432);
            images_largesign1_1759_0_0[1] = get_internal_image(8436);
            images_largesign1_1759_0_0[2] = get_internal_image(8437);
            images_largesign1_1759_0_0[3] = get_internal_image(8433);
            images_largesign1_1759_0_0[4] = get_internal_image(8437);
            images_largesign1_1759_0_0[5] = get_internal_image(8436);
            images_largesign1_1759_0_8[0] = get_internal_image(6672);
            images_largesign1_1759_0_8[1] = get_internal_image(1048);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_largesign1_1759(int x, int y)
{
    return new (Active::pool.create()) LargeSign1_1759(x, y);
}
static Image* images_largesign2_1760_0_0[6];
static Direction direction_largesign2_1760_0_0 = {0, 70, 70, 0, -1, images_largesign2_1760_0_0, 6};
static Animation anim_largesign2_1760_0 = {&direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, NULL, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0, &direction_largesign2_1760_0_0};
static Animation * anim_array_largesign2_1760[1] = {&anim_largesign2_1760_0};
static Animations anim_largesign2_1760 = {1, &anim_array_largesign2_1760[0]};
static bool anim_largesign2_1760_initialized;
class LargeSign2_1760 : public Active
{
public:
    LargeSign2_1760(int x, int y) : Active(x, y, LargeSign2_1760_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Large_sign 2", 12);
#endif
        this->animations = &anim_largesign2_1760;
        if (!anim_largesign2_1760_initialized) {
            anim_largesign2_1760_initialized = true;
            images_largesign2_1760_0_0[0] = get_internal_image(8430);
            images_largesign2_1760_0_0[1] = get_internal_image(8431);
            images_largesign2_1760_0_0[2] = get_internal_image(8435);
            images_largesign2_1760_0_0[3] = get_internal_image(8434);
            images_largesign2_1760_0_0[4] = get_internal_image(8435);
            images_largesign2_1760_0_0[5] = get_internal_image(8431);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_largesign2_1760(int x, int y)
{
    return new (Active::pool.create()) LargeSign2_1760(x, y);
}
static Image* images_gimmickdragontunnel1_1761_0_0[1];
static Direction direction_gimmickdragontunnel1_1761_0_0 = {0, 0, 0, 0, 1, images_gimmickdragontunnel1_1761_0_0, 1};
static Animation anim_gimmickdragontunnel1_1761_0 = {&direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, NULL, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0, &direction_gimmickdragontunnel1_1761_0_0};
static Animation * anim_array_gimmickdragontunnel1_1761[1] = {&anim_gimmickdragontunnel1_1761_0};
static Animations anim_gimmickdragontunnel1_1761 = {1, &anim_array_gimmickdragontunnel1_1761[0]};
static bool anim_gimmickdragontunnel1_1761_initialized;
class GimmickDragonTunnel1_1761 : public Active
{
public:
    GimmickDragonTunnel1_1761(int x, int y) : Active(x, y, GimmickDragonTunnel1_1761_type)
    {
        // qualifiers: 20
#ifndef NDEBUG
        name = std::string("Gimmick_DragonTunnel 1", 22);
#endif
        this->animations = &anim_gimmickdragontunnel1_1761;
        if (!anim_gimmickdragontunnel1_1761_initialized) {
            anim_gimmickdragontunnel1_1761_initialized = true;
            images_gimmickdragontunnel1_1761_0_0[0] = get_internal_image(8438);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(5, 4);
        alterables->values.set(6, 32);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickdragontunnel1_1761(int x, int y)
{
    return new (Active::pool.create()) GimmickDragonTunnel1_1761(x, y);
}
static Image* images_gimmickdragontunnelhead_1762_0_0[1];
static Direction direction_gimmickdragontunnelhead_1762_0_0 = {0, 50, 50, 0, 1, images_gimmickdragontunnelhead_1762_0_0, 1};
static Animation anim_gimmickdragontunnelhead_1762_0 = {&direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, NULL, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0, &direction_gimmickdragontunnelhead_1762_0_0};
static Animation * anim_array_gimmickdragontunnelhead_1762[1] = {&anim_gimmickdragontunnelhead_1762_0};
static Animations anim_gimmickdragontunnelhead_1762 = {1, &anim_array_gimmickdragontunnelhead_1762[0]};
static bool anim_gimmickdragontunnelhead_1762_initialized;
class GimmickDragonTunnelHead_1762 : public Active
{
public:
    GimmickDragonTunnelHead_1762(int x, int y) : Active(x, y, GimmickDragonTunnelHead_1762_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_DragonTunnelHead", 24);
#endif
        this->animations = &anim_gimmickdragontunnelhead_1762;
        if (!anim_gimmickdragontunnelhead_1762_initialized) {
            anim_gimmickdragontunnelhead_1762_initialized = true;
            images_gimmickdragontunnelhead_1762_0_0[0] = get_internal_image(299);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickdragontunnelhead_1762(int x, int y)
{
    return new (Active::pool.create()) GimmickDragonTunnelHead_1762(x, y);
}
static Image* images_gimmickdragontunnel2_1763_0_0[1];
static Direction direction_gimmickdragontunnel2_1763_0_0 = {0, 50, 50, 0, 1, images_gimmickdragontunnel2_1763_0_0, 1};
static Animation anim_gimmickdragontunnel2_1763_0 = {&direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, NULL, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0, &direction_gimmickdragontunnel2_1763_0_0};
static Animation * anim_array_gimmickdragontunnel2_1763[1] = {&anim_gimmickdragontunnel2_1763_0};
static Animations anim_gimmickdragontunnel2_1763 = {1, &anim_array_gimmickdragontunnel2_1763[0]};
static bool anim_gimmickdragontunnel2_1763_initialized;
class GimmickDragonTunnel2_1763 : public Active
{
public:
    GimmickDragonTunnel2_1763(int x, int y) : Active(x, y, GimmickDragonTunnel2_1763_type)
    {
        // qualifiers: 20
#ifndef NDEBUG
        name = std::string("Gimmick_DragonTunnel 2", 22);
#endif
        this->animations = &anim_gimmickdragontunnel2_1763;
        if (!anim_gimmickdragontunnel2_1763_initialized) {
            anim_gimmickdragontunnel2_1763_initialized = true;
            images_gimmickdragontunnel2_1763_0_0[0] = get_internal_image(8438);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(4, 180);
        alterables->values.set(5, 4);
        alterables->values.set(6, 32);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickdragontunnel2_1763(int x, int y)
{
    return new (Active::pool.create()) GimmickDragonTunnel2_1763(x, y);
}
static Image* images_gimmickdragontunnelhead2_1764_0_0[1];
static Direction direction_gimmickdragontunnelhead2_1764_0_0 = {0, 50, 50, 0, 1, images_gimmickdragontunnelhead2_1764_0_0, 1};
static Animation anim_gimmickdragontunnelhead2_1764_0 = {&direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, NULL, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0, &direction_gimmickdragontunnelhead2_1764_0_0};
static Animation * anim_array_gimmickdragontunnelhead2_1764[1] = {&anim_gimmickdragontunnelhead2_1764_0};
static Animations anim_gimmickdragontunnelhead2_1764 = {1, &anim_array_gimmickdragontunnelhead2_1764[0]};
static bool anim_gimmickdragontunnelhead2_1764_initialized;
class GimmickDragonTunnelHead2_1764 : public Active
{
public:
    GimmickDragonTunnelHead2_1764(int x, int y) : Active(x, y, GimmickDragonTunnelHead2_1764_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_DragonTunnelHead 2", 26);
#endif
        this->animations = &anim_gimmickdragontunnelhead2_1764;
        if (!anim_gimmickdragontunnelhead2_1764_initialized) {
            anim_gimmickdragontunnelhead2_1764_initialized = true;
            images_gimmickdragontunnelhead2_1764_0_0[0] = get_internal_image(2627);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickdragontunnelhead2_1764(int x, int y)
{
    return new (Active::pool.create()) GimmickDragonTunnelHead2_1764(x, y);
}
class FNClothesline_1765 : public Backdrop
{
public:
    FNClothesline_1765(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Clothesline", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_CLOTHESLINE
        manager.frame->back_instances[BACK_ID_FN_CLOTHESLINE].push_back(this);
#endif
        image = get_internal_image(5122);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnclothesline_1765(int x, int y)
{
    return new (Backdrop::pool.create()) FNClothesline_1765(x, y);
}
class BackWall2_1766 : public Backdrop
{
public:
    BackWall2_1766(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Back wall 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACK_WALL_2
        manager.frame->back_instances[BACK_ID_BACK_WALL_2].push_back(this);
#endif
        image = get_internal_image(4363);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backwall2_1766(int x, int y)
{
    return new (Backdrop::pool.create()) BackWall2_1766(x, y);
}
class FNBackWall5_1767 : public Backdrop
{
public:
    FNBackWall5_1767(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BackWall5", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BACKWALL5
        manager.frame->back_instances[BACK_ID_FN_BACKWALL5].push_back(this);
#endif
        image = get_internal_image(3091);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbackwall5_1767(int x, int y)
{
    return new (Backdrop::pool.create()) FNBackWall5_1767(x, y);
}
class FerrisWheelBase2_1768 : public Backdrop
{
public:
    FerrisWheelBase2_1768(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FerrisWheel_Base 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FERRISWHEEL_BASE_2
        manager.frame->back_instances[BACK_ID_FERRISWHEEL_BASE_2].push_back(this);
#endif
        image = get_internal_image(6436);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ferriswheelbase2_1768(int x, int y)
{
    return new (Backdrop::pool.create()) FerrisWheelBase2_1768(x, y);
}
class FNBackWall1_1769 : public Backdrop
{
public:
    FNBackWall1_1769(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BackWall1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BACKWALL1
        manager.frame->back_instances[BACK_ID_FN_BACKWALL1].push_back(this);
#endif
        image = get_internal_image(101);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbackwall1_1769(int x, int y)
{
    return new (Backdrop::pool.create()) FNBackWall1_1769(x, y);
}
class FNRedColumnBack_1770 : public Backdrop
{
public:
    FNRedColumnBack_1770(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_RedColumn_back", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_REDCOLUMN_BACK
        manager.frame->back_instances[BACK_ID_FN_REDCOLUMN_BACK].push_back(this);
#endif
        image = get_internal_image(11056);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnredcolumnback_1770(int x, int y)
{
    return new (Backdrop::pool.create()) FNRedColumnBack_1770(x, y);
}
class FNBackWall4_1771 : public Backdrop
{
public:
    FNBackWall4_1771(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BackWall4", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BACKWALL4
        manager.frame->back_instances[BACK_ID_FN_BACKWALL4].push_back(this);
#endif
        image = get_internal_image(4343);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbackwall4_1771(int x, int y)
{
    return new (Backdrop::pool.create()) FNBackWall4_1771(x, y);
}
class FNBackWall6_1772 : public Backdrop
{
public:
    FNBackWall6_1772(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BackWall6", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BACKWALL6
        manager.frame->back_instances[BACK_ID_FN_BACKWALL6].push_back(this);
#endif
        image = get_internal_image(3039);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbackwall6_1772(int x, int y)
{
    return new (Backdrop::pool.create()) FNBackWall6_1772(x, y);
}
class FNFloor8_1773 : public Backdrop
{
public:
    FNFloor8_1773(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor8", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR8
        manager.frame->back_instances[BACK_ID_FN_FLOOR8].push_back(this);
#endif
        image = get_internal_image(1309);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnfloor8_1773(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor8_1773(x, y);
}
class FNFloor6_1774 : public Backdrop
{
public:
    FNFloor6_1774(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR6
        manager.frame->back_instances[BACK_ID_FN_FLOOR6].push_back(this);
#endif
        image = get_internal_image(1231);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnfloor6_1774(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor6_1774(x, y);
}
class Rooftop5_1775 : public Backdrop
{
public:
    Rooftop5_1775(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Rooftop 5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ROOFTOP_5
        manager.frame->back_instances[BACK_ID_ROOFTOP_5].push_back(this);
#endif
        image = get_internal_image(6250);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rooftop5_1775(int x, int y)
{
    return new (Backdrop::pool.create()) Rooftop5_1775(x, y);
}
class Rooftop4_1776 : public Backdrop
{
public:
    Rooftop4_1776(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Rooftop 4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ROOFTOP_4
        manager.frame->back_instances[BACK_ID_ROOFTOP_4].push_back(this);
#endif
        image = get_internal_image(6258);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rooftop4_1776(int x, int y)
{
    return new (Backdrop::pool.create()) Rooftop4_1776(x, y);
}
class Floor26_1777 : public Backdrop
{
public:
    Floor26_1777(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 26", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_26
        manager.frame->back_instances[BACK_ID_FLOOR_26].push_back(this);
#endif
        image = get_internal_image(6388);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor26_1777(int x, int y)
{
    return new (Backdrop::pool.create()) Floor26_1777(x, y);
}
class Floor25_1778 : public Backdrop
{
public:
    Floor25_1778(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 25", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_25
        manager.frame->back_instances[BACK_ID_FLOOR_25].push_back(this);
#endif
        image = get_internal_image(6437);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor25_1778(int x, int y)
{
    return new (Backdrop::pool.create()) Floor25_1778(x, y);
}
class FNApartmentWall1_1779 : public Backdrop
{
public:
    FNApartmentWall1_1779(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_ApartmentWall1", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_APARTMENTWALL1
        manager.frame->back_instances[BACK_ID_FN_APARTMENTWALL1].push_back(this);
#endif
        image = get_internal_image(11060);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnapartmentwall1_1779(int x, int y)
{
    return new (Backdrop::pool.create()) FNApartmentWall1_1779(x, y);
}
class FNApartmentWindow_1780 : public Backdrop
{
public:
    FNApartmentWindow_1780(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_ApartmentWindow", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_APARTMENTWINDOW
        manager.frame->back_instances[BACK_ID_FN_APARTMENTWINDOW].push_back(this);
#endif
        image = get_internal_image(11059);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnapartmentwindow_1780(int x, int y)
{
    return new (Backdrop::pool.create()) FNApartmentWindow_1780(x, y);
}
class Floor34_1781 : public Backdrop
{
public:
    Floor34_1781(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 34", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_34
        manager.frame->back_instances[BACK_ID_FLOOR_34].push_back(this);
#endif
        image = get_internal_image(5791);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor34_1781(int x, int y)
{
    return new (Backdrop::pool.create()) Floor34_1781(x, y);
}
class FNRooftop3_1782 : public Backdrop
{
public:
    FNRooftop3_1782(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Rooftop3", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_ROOFTOP3
        manager.frame->back_instances[BACK_ID_FN_ROOFTOP3].push_back(this);
#endif
        image = get_internal_image(6826);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnrooftop3_1782(int x, int y)
{
    return new (Backdrop::pool.create()) FNRooftop3_1782(x, y);
}
class FNFloor12_1783 : public Backdrop
{
public:
    FNFloor12_1783(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor12", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR12
        manager.frame->back_instances[BACK_ID_FN_FLOOR12].push_back(this);
#endif
        image = get_internal_image(1739);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnfloor12_1783(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor12_1783(x, y);
}
class FNFloor14_1784 : public Backdrop
{
public:
    FNFloor14_1784(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor14", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR14
        manager.frame->back_instances[BACK_ID_FN_FLOOR14].push_back(this);
#endif
        image = get_internal_image(1164);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnfloor14_1784(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor14_1784(x, y);
}
class FNFloor17_1785 : public Backdrop
{
public:
    FNFloor17_1785(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor17", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR17
        manager.frame->back_instances[BACK_ID_FN_FLOOR17].push_back(this);
#endif
        image = get_internal_image(1776);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnfloor17_1785(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor17_1785(x, y);
}
class FNLadder_1786 : public Backdrop
{
public:
    FNLadder_1786(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Ladder", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_LADDER
        manager.frame->back_instances[BACK_ID_FN_LADDER].push_back(this);
#endif
        image = get_internal_image(510);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_fnladder_1786(int x, int y)
{
    return new (Backdrop::pool.create()) FNLadder_1786(x, y);
}
class FNBackWall3_1787 : public Backdrop
{
public:
    FNBackWall3_1787(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BackWall3", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BACKWALL3
        manager.frame->back_instances[BACK_ID_FN_BACKWALL3].push_back(this);
#endif
        image = get_internal_image(3085);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbackwall3_1787(int x, int y)
{
    return new (Backdrop::pool.create()) FNBackWall3_1787(x, y);
}
class FerrisWheelBase_1788 : public Backdrop
{
public:
    FerrisWheelBase_1788(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FerrisWheel_Base", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FERRISWHEEL_BASE
        manager.frame->back_instances[BACK_ID_FERRISWHEEL_BASE].push_back(this);
#endif
        image = get_internal_image(6281);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ferriswheelbase_1788(int x, int y)
{
    return new (Backdrop::pool.create()) FerrisWheelBase_1788(x, y);
}
class FNWall21_1789 : public Backdrop
{
public:
    FNWall21_1789(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall21", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL21
        manager.frame->back_instances[BACK_ID_FN_WALL21].push_back(this);
#endif
        image = get_internal_image(4301);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall21_1789(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall21_1789(x, y);
}
class FNBackHedge_1790 : public Backdrop
{
public:
    FNBackHedge_1790(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BackHedge", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BACKHEDGE
        manager.frame->back_instances[BACK_ID_FN_BACKHEDGE].push_back(this);
#endif
        image = get_internal_image(4304);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbackhedge_1790(int x, int y)
{
    return new (Backdrop::pool.create()) FNBackHedge_1790(x, y);
}
class FNFloor20_1791 : public Backdrop
{
public:
    FNFloor20_1791(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor20", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR20
        manager.frame->back_instances[BACK_ID_FN_FLOOR20].push_back(this);
#endif
        image = get_internal_image(2874);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnfloor20_1791(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor20_1791(x, y);
}
class FNWall14_1792 : public Backdrop
{
public:
    FNWall14_1792(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall14", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL14
        manager.frame->back_instances[BACK_ID_FN_WALL14].push_back(this);
#endif
        image = get_internal_image(11063);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall14_1792(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall14_1792(x, y);
}
class FNWall16_1793 : public Backdrop
{
public:
    FNWall16_1793(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall16", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL16
        manager.frame->back_instances[BACK_ID_FN_WALL16].push_back(this);
#endif
        image = get_internal_image(3469);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall16_1793(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall16_1793(x, y);
}
class FNWall6_1794 : public Backdrop
{
public:
    FNWall6_1794(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall6", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL6
        manager.frame->back_instances[BACK_ID_FN_WALL6].push_back(this);
#endif
        image = get_internal_image(11058);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnwall6_1794(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall6_1794(x, y);
}
class FNWall7_1795 : public Backdrop
{
public:
    FNWall7_1795(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall7", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL7
        manager.frame->back_instances[BACK_ID_FN_WALL7].push_back(this);
#endif
        image = get_internal_image(3010);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnwall7_1795(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall7_1795(x, y);
}
class FNWall5_1796 : public Backdrop
{
public:
    FNWall5_1796(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall5", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL5
        manager.frame->back_instances[BACK_ID_FN_WALL5].push_back(this);
#endif
        image = get_internal_image(4342);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnwall5_1796(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall5_1796(x, y);
}
class FNRedColumn_1797 : public Backdrop
{
public:
    FNRedColumn_1797(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_RedColumn", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_REDCOLUMN
        manager.frame->back_instances[BACK_ID_FN_REDCOLUMN].push_back(this);
#endif
        image = get_internal_image(11055);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnredcolumn_1797(int x, int y)
{
    return new (Backdrop::pool.create()) FNRedColumn_1797(x, y);
}
class Floor33_1798 : public Backdrop
{
public:
    Floor33_1798(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 33", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_33
        manager.frame->back_instances[BACK_ID_FLOOR_33].push_back(this);
#endif
        image = get_internal_image(6390);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor33_1798(int x, int y)
{
    return new (Backdrop::pool.create()) Floor33_1798(x, y);
}
class Floor21_1799 : public Backdrop
{
public:
    Floor21_1799(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 21", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_21
        manager.frame->back_instances[BACK_ID_FLOOR_21].push_back(this);
#endif
        image = get_internal_image(1);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_floor21_1799(int x, int y)
{
    return new (Backdrop::pool.create()) Floor21_1799(x, y);
}
class FNApartmentWall3_1800 : public Backdrop
{
public:
    FNApartmentWall3_1800(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_ApartmentWall3", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_APARTMENTWALL3
        manager.frame->back_instances[BACK_ID_FN_APARTMENTWALL3].push_back(this);
#endif
        image = get_internal_image(11061);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnapartmentwall3_1800(int x, int y)
{
    return new (Backdrop::pool.create()) FNApartmentWall3_1800(x, y);
}
class FNApartmentWall2_1801 : public Backdrop
{
public:
    FNApartmentWall2_1801(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_ApartmentWall2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_APARTMENTWALL2
        manager.frame->back_instances[BACK_ID_FN_APARTMENTWALL2].push_back(this);
#endif
        image = get_internal_image(11062);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnapartmentwall2_1801(int x, int y)
{
    return new (Backdrop::pool.create()) FNApartmentWall2_1801(x, y);
}
class FNSoil_1802 : public Backdrop
{
public:
    FNSoil_1802(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Soil", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_SOIL
        manager.frame->back_instances[BACK_ID_FN_SOIL].push_back(this);
#endif
        image = get_internal_image(4303);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnsoil_1802(int x, int y)
{
    return new (Backdrop::pool.create()) FNSoil_1802(x, y);
}
class Floor5_1803 : public Backdrop
{
public:
    Floor5_1803(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 5", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_5
        manager.frame->back_instances[BACK_ID_FLOOR_5].push_back(this);
#endif
        image = get_internal_image(6254);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_floor5_1803(int x, int y)
{
    return new (Backdrop::pool.create()) Floor5_1803(x, y);
}
class Floor7_1804 : public Backdrop
{
public:
    Floor7_1804(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 7", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_7
        manager.frame->back_instances[BACK_ID_FLOOR_7].push_back(this);
#endif
        image = get_internal_image(6307);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_floor7_1804(int x, int y)
{
    return new (Backdrop::pool.create()) Floor7_1804(x, y);
}
class Floor3_1805 : public Backdrop
{
public:
    Floor3_1805(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 3", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_3
        manager.frame->back_instances[BACK_ID_FLOOR_3].push_back(this);
#endif
        image = get_internal_image(6257);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_floor3_1805(int x, int y)
{
    return new (Backdrop::pool.create()) Floor3_1805(x, y);
}
class Floor1_1806 : public Backdrop
{
public:
    Floor1_1806(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 1", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_1
        manager.frame->back_instances[BACK_ID_FLOOR_1].push_back(this);
#endif
        image = get_internal_image(1712);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_floor1_1806(int x, int y)
{
    return new (Backdrop::pool.create()) Floor1_1806(x, y);
}
class Floor4_1807 : public Backdrop
{
public:
    Floor4_1807(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 4", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_4
        manager.frame->back_instances[BACK_ID_FLOOR_4].push_back(this);
#endif
        image = get_internal_image(1465);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_floor4_1807(int x, int y)
{
    return new (Backdrop::pool.create()) Floor4_1807(x, y);
}
class FNFloor27_1808 : public Backdrop
{
public:
    FNFloor27_1808(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor27", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR27
        manager.frame->back_instances[BACK_ID_FN_FLOOR27].push_back(this);
#endif
        image = get_internal_image(11036);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnfloor27_1808(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor27_1808(x, y);
}
class FNFloor28_1809 : public Backdrop
{
public:
    FNFloor28_1809(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor28", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR28
        manager.frame->back_instances[BACK_ID_FN_FLOOR28].push_back(this);
#endif
        image = get_internal_image(11037);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnfloor28_1809(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor28_1809(x, y);
}
class FNRooftop1_1810 : public Backdrop
{
public:
    FNRooftop1_1810(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Rooftop1", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_ROOFTOP1
        manager.frame->back_instances[BACK_ID_FN_ROOFTOP1].push_back(this);
#endif
        image = get_internal_image(6431);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnrooftop1_1810(int x, int y)
{
    return new (Backdrop::pool.create()) FNRooftop1_1810(x, y);
}
class FNRooftop2_1811 : public Backdrop
{
public:
    FNRooftop2_1811(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Rooftop2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_ROOFTOP2
        manager.frame->back_instances[BACK_ID_FN_ROOFTOP2].push_back(this);
#endif
        image = get_internal_image(6825);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnrooftop2_1811(int x, int y)
{
    return new (Backdrop::pool.create()) FNRooftop2_1811(x, y);
}
class FNFloor9_1812 : public Backdrop
{
public:
    FNFloor9_1812(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor9", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR9
        manager.frame->back_instances[BACK_ID_FN_FLOOR9].push_back(this);
#endif
        image = get_internal_image(1213);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnfloor9_1812(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor9_1812(x, y);
}
class GimmickRollingArchBack_1813 : public Backdrop
{
public:
    GimmickRollingArchBack_1813(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Gimmick_RollingArchBack", 23);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GIMMICK_ROLLINGARCHBACK
        manager.frame->back_instances[BACK_ID_GIMMICK_ROLLINGARCHBACK].push_back(this);
#endif
        image = get_internal_image(11064);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_gimmickrollingarchback_1813(int x, int y)
{
    return new (Backdrop::pool.create()) GimmickRollingArchBack_1813(x, y);
}
class FNFloor11_1814 : public Backdrop
{
public:
    FNFloor11_1814(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor11", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR11
        manager.frame->back_instances[BACK_ID_FN_FLOOR11].push_back(this);
#endif
        image = get_internal_image(11052);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnfloor11_1814(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor11_1814(x, y);
}
class FNFloor13_1815 : public Backdrop
{
public:
    FNFloor13_1815(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor13", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR13
        manager.frame->back_instances[BACK_ID_FN_FLOOR13].push_back(this);
#endif
        image = get_internal_image(1101);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnfloor13_1815(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor13_1815(x, y);
}
class FNFloor10_1816 : public Backdrop
{
public:
    FNFloor10_1816(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor10", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR10
        manager.frame->back_instances[BACK_ID_FN_FLOOR10].push_back(this);
#endif
        image = get_internal_image(1268);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnfloor10_1816(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor10_1816(x, y);
}
class FNFloor15_1817 : public Backdrop
{
public:
    FNFloor15_1817(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor15", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR15
        manager.frame->back_instances[BACK_ID_FN_FLOOR15].push_back(this);
#endif
        image = get_internal_image(7503);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnfloor15_1817(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor15_1817(x, y);
}
class FNFloor16_1818 : public Backdrop
{
public:
    FNFloor16_1818(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor16", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR16
        manager.frame->back_instances[BACK_ID_FN_FLOOR16].push_back(this);
#endif
        image = get_internal_image(1968);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnfloor16_1818(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor16_1818(x, y);
}
class FNWall18_1819 : public Backdrop
{
public:
    FNWall18_1819(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall18", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL18
        manager.frame->back_instances[BACK_ID_FN_WALL18].push_back(this);
#endif
        image = get_internal_image(8427);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall18_1819(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall18_1819(x, y);
}
class FNWall19_1820 : public Backdrop
{
public:
    FNWall19_1820(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall19", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL19
        manager.frame->back_instances[BACK_ID_FN_WALL19].push_back(this);
#endif
        image = get_internal_image(8428);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall19_1820(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall19_1820(x, y);
}
class Floor19_1821 : public Backdrop
{
public:
    Floor19_1821(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 19", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_19
        manager.frame->back_instances[BACK_ID_FLOOR_19].push_back(this);
#endif
        image = get_internal_image(6400);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor19_1821(int x, int y)
{
    return new (Backdrop::pool.create()) Floor19_1821(x, y);
}
class Floor22_1822 : public Backdrop
{
public:
    Floor22_1822(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 22", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_22
        manager.frame->back_instances[BACK_ID_FLOOR_22].push_back(this);
#endif
        image = get_internal_image(6399);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor22_1822(int x, int y)
{
    return new (Backdrop::pool.create()) Floor22_1822(x, y);
}
class Floor23_1823 : public Backdrop
{
public:
    Floor23_1823(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 23", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_23
        manager.frame->back_instances[BACK_ID_FLOOR_23].push_back(this);
#endif
        image = get_internal_image(1741);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor23_1823(int x, int y)
{
    return new (Backdrop::pool.create()) Floor23_1823(x, y);
}
