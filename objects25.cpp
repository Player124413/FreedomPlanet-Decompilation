#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class JCGrass8_2528 : public Backdrop
{
public:
    JCGrass8_2528(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_8
        manager.frame->back_instances[BACK_ID_JC_GRASS_8].push_back(this);
#endif
        image = get_internal_image(14725);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcgrass8_2528(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass8_2528(x, y);
}
class JCGrass10_2529 : public Backdrop
{
public:
    JCGrass10_2529(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 10", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_10
        manager.frame->back_instances[BACK_ID_JC_GRASS_10].push_back(this);
#endif
        image = get_internal_image(14719);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcgrass10_2529(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass10_2529(x, y);
}
class JCGrass9_2530 : public Backdrop
{
public:
    JCGrass9_2530(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 9", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_9
        manager.frame->back_instances[BACK_ID_JC_GRASS_9].push_back(this);
#endif
        image = get_internal_image(14727);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcgrass9_2530(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass9_2530(x, y);
}
class JCFlatGround8_2531 : public Backdrop
{
public:
    JCFlatGround8_2531(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_FlatGround 8", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_FLATGROUND_8
        manager.frame->back_instances[BACK_ID_JC_FLATGROUND_8].push_back(this);
#endif
        image = get_internal_image(14716);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcflatground8_2531(int x, int y)
{
    return new (Backdrop::pool.create()) JCFlatGround8_2531(x, y);
}
class SeedSpawnerStalk_2532 : public Backdrop
{
public:
    SeedSpawnerStalk_2532(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SeedSpawner_Stalk", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SEEDSPAWNER_STALK
        manager.frame->back_instances[BACK_ID_SEEDSPAWNER_STALK].push_back(this);
#endif
        image = get_internal_image(355);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_seedspawnerstalk_2532(int x, int y)
{
    return new (Backdrop::pool.create()) SeedSpawnerStalk_2532(x, y);
}
class JCGrassTop1_2533 : public Backdrop
{
public:
    JCGrassTop1_2533(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_GrassTop 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASSTOP_1
        manager.frame->back_instances[BACK_ID_JC_GRASSTOP_1].push_back(this);
#endif
        image = get_internal_image(11915);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcgrasstop1_2533(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrassTop1_2533(x, y);
}
static Image* images_jcwaterstream4_2534_0_0[6];
static Direction direction_jcwaterstream4_2534_0_0 = {0, 50, 50, 0, -1, images_jcwaterstream4_2534_0_0, 6};
static Animation anim_jcwaterstream4_2534_0 = {&direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, NULL, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0, &direction_jcwaterstream4_2534_0_0};
static Animation * anim_array_jcwaterstream4_2534[1] = {&anim_jcwaterstream4_2534_0};
static Animations anim_jcwaterstream4_2534 = {1, &anim_array_jcwaterstream4_2534[0]};
static bool anim_jcwaterstream4_2534_initialized;
class JCWaterStream4_2534 : public Active
{
public:
    JCWaterStream4_2534(int x, int y) : Active(x, y, JCWaterStream4_2534_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("JC_WaterStream 4", 16);
#endif
        this->animations = &anim_jcwaterstream4_2534;
        if (!anim_jcwaterstream4_2534_initialized) {
            anim_jcwaterstream4_2534_initialized = true;
            images_jcwaterstream4_2534_0_0[0] = get_internal_image(14740);
            images_jcwaterstream4_2534_0_0[1] = get_internal_image(14741);
            images_jcwaterstream4_2534_0_0[2] = get_internal_image(14742);
            images_jcwaterstream4_2534_0_0[3] = get_internal_image(14743);
            images_jcwaterstream4_2534_0_0[4] = get_internal_image(14744);
            images_jcwaterstream4_2534_0_0[5] = get_internal_image(14745);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jcwaterstream4_2534(int x, int y)
{
    return new (Active::pool.create()) JCWaterStream4_2534(x, y);
}
static Image* images_jcwaterstream3_2535_0_0[6];
static Direction direction_jcwaterstream3_2535_0_0 = {0, 50, 50, 0, -1, images_jcwaterstream3_2535_0_0, 6};
static Animation anim_jcwaterstream3_2535_0 = {&direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, NULL, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0, &direction_jcwaterstream3_2535_0_0};
static Animation * anim_array_jcwaterstream3_2535[1] = {&anim_jcwaterstream3_2535_0};
static Animations anim_jcwaterstream3_2535 = {1, &anim_array_jcwaterstream3_2535[0]};
static bool anim_jcwaterstream3_2535_initialized;
class JCWaterStream3_2535 : public Active
{
public:
    JCWaterStream3_2535(int x, int y) : Active(x, y, JCWaterStream3_2535_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("JC_WaterStream 3", 16);
#endif
        this->animations = &anim_jcwaterstream3_2535;
        if (!anim_jcwaterstream3_2535_initialized) {
            anim_jcwaterstream3_2535_initialized = true;
            images_jcwaterstream3_2535_0_0[0] = get_internal_image(14758);
            images_jcwaterstream3_2535_0_0[1] = get_internal_image(14759);
            images_jcwaterstream3_2535_0_0[2] = get_internal_image(14760);
            images_jcwaterstream3_2535_0_0[3] = get_internal_image(14761);
            images_jcwaterstream3_2535_0_0[4] = get_internal_image(14762);
            images_jcwaterstream3_2535_0_0[5] = get_internal_image(14763);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jcwaterstream3_2535(int x, int y)
{
    return new (Active::pool.create()) JCWaterStream3_2535(x, y);
}
static Image* images_jcwaterstream6_2536_0_0[6];
static Direction direction_jcwaterstream6_2536_0_0 = {0, 50, 50, 0, -1, images_jcwaterstream6_2536_0_0, 6};
static Animation anim_jcwaterstream6_2536_0 = {&direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, NULL, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0, &direction_jcwaterstream6_2536_0_0};
static Animation * anim_array_jcwaterstream6_2536[1] = {&anim_jcwaterstream6_2536_0};
static Animations anim_jcwaterstream6_2536 = {1, &anim_array_jcwaterstream6_2536[0]};
static bool anim_jcwaterstream6_2536_initialized;
class JCWaterStream6_2536 : public Active
{
public:
    JCWaterStream6_2536(int x, int y) : Active(x, y, JCWaterStream6_2536_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("JC_WaterStream 6", 16);
#endif
        this->animations = &anim_jcwaterstream6_2536;
        if (!anim_jcwaterstream6_2536_initialized) {
            anim_jcwaterstream6_2536_initialized = true;
            images_jcwaterstream6_2536_0_0[0] = get_internal_image(14734);
            images_jcwaterstream6_2536_0_0[1] = get_internal_image(14735);
            images_jcwaterstream6_2536_0_0[2] = get_internal_image(14736);
            images_jcwaterstream6_2536_0_0[3] = get_internal_image(14737);
            images_jcwaterstream6_2536_0_0[4] = get_internal_image(14738);
            images_jcwaterstream6_2536_0_0[5] = get_internal_image(14739);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jcwaterstream6_2536(int x, int y)
{
    return new (Active::pool.create()) JCWaterStream6_2536(x, y);
}
static Image* images_jcwaterstream5_2537_0_0[6];
static Direction direction_jcwaterstream5_2537_0_0 = {0, 50, 50, 0, -1, images_jcwaterstream5_2537_0_0, 6};
static Animation anim_jcwaterstream5_2537_0 = {&direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, NULL, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0, &direction_jcwaterstream5_2537_0_0};
static Animation * anim_array_jcwaterstream5_2537[1] = {&anim_jcwaterstream5_2537_0};
static Animations anim_jcwaterstream5_2537 = {1, &anim_array_jcwaterstream5_2537[0]};
static bool anim_jcwaterstream5_2537_initialized;
class JCWaterStream5_2537 : public Active
{
public:
    JCWaterStream5_2537(int x, int y) : Active(x, y, JCWaterStream5_2537_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("JC_WaterStream 5", 16);
#endif
        this->animations = &anim_jcwaterstream5_2537;
        if (!anim_jcwaterstream5_2537_initialized) {
            anim_jcwaterstream5_2537_initialized = true;
            images_jcwaterstream5_2537_0_0[0] = get_internal_image(14728);
            images_jcwaterstream5_2537_0_0[1] = get_internal_image(14729);
            images_jcwaterstream5_2537_0_0[2] = get_internal_image(14730);
            images_jcwaterstream5_2537_0_0[3] = get_internal_image(14731);
            images_jcwaterstream5_2537_0_0[4] = get_internal_image(14732);
            images_jcwaterstream5_2537_0_0[5] = get_internal_image(14733);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jcwaterstream5_2537(int x, int y)
{
    return new (Active::pool.create()) JCWaterStream5_2537(x, y);
}
static Image* images_jcwaterstream2_2538_0_0[6];
static Direction direction_jcwaterstream2_2538_0_0 = {0, 50, 50, 0, -1, images_jcwaterstream2_2538_0_0, 6};
static Animation anim_jcwaterstream2_2538_0 = {&direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, NULL, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0, &direction_jcwaterstream2_2538_0_0};
static Animation * anim_array_jcwaterstream2_2538[1] = {&anim_jcwaterstream2_2538_0};
static Animations anim_jcwaterstream2_2538 = {1, &anim_array_jcwaterstream2_2538[0]};
static bool anim_jcwaterstream2_2538_initialized;
class JCWaterStream2_2538 : public Active
{
public:
    JCWaterStream2_2538(int x, int y) : Active(x, y, JCWaterStream2_2538_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("JC_WaterStream 2", 16);
#endif
        this->animations = &anim_jcwaterstream2_2538;
        if (!anim_jcwaterstream2_2538_initialized) {
            anim_jcwaterstream2_2538_initialized = true;
            images_jcwaterstream2_2538_0_0[0] = get_internal_image(14752);
            images_jcwaterstream2_2538_0_0[1] = get_internal_image(14753);
            images_jcwaterstream2_2538_0_0[2] = get_internal_image(14754);
            images_jcwaterstream2_2538_0_0[3] = get_internal_image(14755);
            images_jcwaterstream2_2538_0_0[4] = get_internal_image(14756);
            images_jcwaterstream2_2538_0_0[5] = get_internal_image(14757);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jcwaterstream2_2538(int x, int y)
{
    return new (Active::pool.create()) JCWaterStream2_2538(x, y);
}
static Image* images_jcslidingplatform_2539_0_0[1];
static Direction direction_jcslidingplatform_2539_0_0 = {0, 100, 100, 0, 1, images_jcslidingplatform_2539_0_0, 1};
static Animation anim_jcslidingplatform_2539_0 = {&direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, NULL, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0, &direction_jcslidingplatform_2539_0_0};
static Animation * anim_array_jcslidingplatform_2539[1] = {&anim_jcslidingplatform_2539_0};
static Animations anim_jcslidingplatform_2539 = {1, &anim_array_jcslidingplatform_2539[0]};
static bool anim_jcslidingplatform_2539_initialized;
class JCSlidingPlatform_2539 : public Active
{
public:
    JCSlidingPlatform_2539(int x, int y) : Active(x, y, JCSlidingPlatform_2539_type)
    {
        // qualifiers: 14, 20
#ifndef NDEBUG
        name = std::string("JC_SlidingPlatform", 18);
#endif
        set_visible(false);
        this->animations = &anim_jcslidingplatform_2539;
        if (!anim_jcslidingplatform_2539_initialized) {
            anim_jcslidingplatform_2539_initialized = true;
            images_jcslidingplatform_2539_0_0[0] = get_internal_image(2122);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_jcslidingplatform_2539(int x, int y)
{
    return new (Active::pool.create()) JCSlidingPlatform_2539(x, y);
}
static Image* images_jcslidingplatformlandpoint_2540_0_0[1];
static Direction direction_jcslidingplatformlandpoint_2540_0_0 = {0, 50, 50, 0, 1, images_jcslidingplatformlandpoint_2540_0_0, 1};
static Image* images_jcslidingplatformlandpoint_2540_0_8[2];
static Direction direction_jcslidingplatformlandpoint_2540_0_8 = {8, 50, 50, 0, 1, images_jcslidingplatformlandpoint_2540_0_8, 2};
static Animation anim_jcslidingplatformlandpoint_2540_0 = {&direction_jcslidingplatformlandpoint_2540_0_0, &direction_jcslidingplatformlandpoint_2540_0_0, &direction_jcslidingplatformlandpoint_2540_0_0, &direction_jcslidingplatformlandpoint_2540_0_0, NULL, &direction_jcslidingplatformlandpoint_2540_0_8, &direction_jcslidingplatformlandpoint_2540_0_8, &direction_jcslidingplatformlandpoint_2540_0_8, &direction_jcslidingplatformlandpoint_2540_0_8, &direction_jcslidingplatformlandpoint_2540_0_8, &direction_jcslidingplatformlandpoint_2540_0_8, &direction_jcslidingplatformlandpoint_2540_0_8, &direction_jcslidingplatformlandpoint_2540_0_8, &direction_jcslidingplatformlandpoint_2540_0_8, &direction_jcslidingplatformlandpoint_2540_0_8, &direction_jcslidingplatformlandpoint_2540_0_8, &direction_jcslidingplatformlandpoint_2540_0_8, &direction_jcslidingplatformlandpoint_2540_0_8, &direction_jcslidingplatformlandpoint_2540_0_8, &direction_jcslidingplatformlandpoint_2540_0_8, NULL, &direction_jcslidingplatformlandpoint_2540_0_0, &direction_jcslidingplatformlandpoint_2540_0_0, &direction_jcslidingplatformlandpoint_2540_0_0, &direction_jcslidingplatformlandpoint_2540_0_0, &direction_jcslidingplatformlandpoint_2540_0_0, &direction_jcslidingplatformlandpoint_2540_0_0, &direction_jcslidingplatformlandpoint_2540_0_0, &direction_jcslidingplatformlandpoint_2540_0_0, &direction_jcslidingplatformlandpoint_2540_0_0, &direction_jcslidingplatformlandpoint_2540_0_0, &direction_jcslidingplatformlandpoint_2540_0_0};
static Animation * anim_array_jcslidingplatformlandpoint_2540[1] = {&anim_jcslidingplatformlandpoint_2540_0};
static Animations anim_jcslidingplatformlandpoint_2540 = {1, &anim_array_jcslidingplatformlandpoint_2540[0]};
static bool anim_jcslidingplatformlandpoint_2540_initialized;
class JCSlidingPlatformLandPoint_2540 : public Active
{
public:
    JCSlidingPlatformLandPoint_2540(int x, int y) : Active(x, y, JCSlidingPlatformLandPoint_2540_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("JC_SlidingPlatformLandPoint", 27);
#endif
        set_visible(false);
        this->animations = &anim_jcslidingplatformlandpoint_2540;
        if (!anim_jcslidingplatformlandpoint_2540_initialized) {
            anim_jcslidingplatformlandpoint_2540_initialized = true;
            images_jcslidingplatformlandpoint_2540_0_0[0] = get_internal_image(2115);
            images_jcslidingplatformlandpoint_2540_0_8[0] = get_internal_image(2376);
            images_jcslidingplatformlandpoint_2540_0_8[1] = get_internal_image(2383);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jcslidingplatformlandpoint_2540(int x, int y)
{
    return new (Active::pool.create()) JCSlidingPlatformLandPoint_2540(x, y);
}
static Image* images_jcwaterstream1_2541_0_0[6];
static Direction direction_jcwaterstream1_2541_0_0 = {0, 50, 50, 0, -1, images_jcwaterstream1_2541_0_0, 6};
static Animation anim_jcwaterstream1_2541_0 = {&direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, NULL, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0, &direction_jcwaterstream1_2541_0_0};
static Animation * anim_array_jcwaterstream1_2541[1] = {&anim_jcwaterstream1_2541_0};
static Animations anim_jcwaterstream1_2541 = {1, &anim_array_jcwaterstream1_2541[0]};
static bool anim_jcwaterstream1_2541_initialized;
class JCWaterStream1_2541 : public Active
{
public:
    JCWaterStream1_2541(int x, int y) : Active(x, y, JCWaterStream1_2541_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("JC_WaterStream 1", 16);
#endif
        this->animations = &anim_jcwaterstream1_2541;
        if (!anim_jcwaterstream1_2541_initialized) {
            anim_jcwaterstream1_2541_initialized = true;
            images_jcwaterstream1_2541_0_0[0] = get_internal_image(14746);
            images_jcwaterstream1_2541_0_0[1] = get_internal_image(14747);
            images_jcwaterstream1_2541_0_0[2] = get_internal_image(14748);
            images_jcwaterstream1_2541_0_0[3] = get_internal_image(14749);
            images_jcwaterstream1_2541_0_0[4] = get_internal_image(14750);
            images_jcwaterstream1_2541_0_0[5] = get_internal_image(14751);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jcwaterstream1_2541(int x, int y)
{
    return new (Active::pool.create()) JCWaterStream1_2541(x, y);
}
static Image* images_enemybullfrag_2542_0_0[6];
static Direction direction_enemybullfrag_2542_0_0 = {0, 25, 25, 0, -1, images_enemybullfrag_2542_0_0, 6};
static Image* images_enemybullfrag_2542_0_8[2];
static Direction direction_enemybullfrag_2542_0_8 = {8, 50, 50, 0, 1, images_enemybullfrag_2542_0_8, 2};
static Image* images_enemybullfrag_2542_0_16[6];
static Direction direction_enemybullfrag_2542_0_16 = {16, 25, 25, 0, -1, images_enemybullfrag_2542_0_16, 6};
static Animation anim_enemybullfrag_2542_0 = {&direction_enemybullfrag_2542_0_0, &direction_enemybullfrag_2542_0_0, &direction_enemybullfrag_2542_0_0, &direction_enemybullfrag_2542_0_0, NULL, &direction_enemybullfrag_2542_0_8, &direction_enemybullfrag_2542_0_8, &direction_enemybullfrag_2542_0_8, &direction_enemybullfrag_2542_0_8, &direction_enemybullfrag_2542_0_8, &direction_enemybullfrag_2542_0_8, &direction_enemybullfrag_2542_0_8, NULL, &direction_enemybullfrag_2542_0_16, &direction_enemybullfrag_2542_0_16, &direction_enemybullfrag_2542_0_16, &direction_enemybullfrag_2542_0_16, &direction_enemybullfrag_2542_0_16, &direction_enemybullfrag_2542_0_16, &direction_enemybullfrag_2542_0_16, &direction_enemybullfrag_2542_0_16, &direction_enemybullfrag_2542_0_16, &direction_enemybullfrag_2542_0_16, &direction_enemybullfrag_2542_0_16, NULL, &direction_enemybullfrag_2542_0_0, &direction_enemybullfrag_2542_0_0, &direction_enemybullfrag_2542_0_0, &direction_enemybullfrag_2542_0_0, &direction_enemybullfrag_2542_0_0, &direction_enemybullfrag_2542_0_0, &direction_enemybullfrag_2542_0_0};
static Image* images_enemybullfrag_2542_8_0[2];
static Direction direction_enemybullfrag_2542_8_0 = {0, 70, 70, 0, -1, images_enemybullfrag_2542_8_0, 2};
static Image* images_enemybullfrag_2542_8_16[2];
static Direction direction_enemybullfrag_2542_8_16 = {16, 70, 70, 0, -1, images_enemybullfrag_2542_8_16, 2};
static Animation anim_enemybullfrag_2542_8 = {&direction_enemybullfrag_2542_8_0, &direction_enemybullfrag_2542_8_0, &direction_enemybullfrag_2542_8_0, &direction_enemybullfrag_2542_8_0, &direction_enemybullfrag_2542_8_0, &direction_enemybullfrag_2542_8_0, &direction_enemybullfrag_2542_8_0, &direction_enemybullfrag_2542_8_0, NULL, &direction_enemybullfrag_2542_8_16, &direction_enemybullfrag_2542_8_16, &direction_enemybullfrag_2542_8_16, &direction_enemybullfrag_2542_8_16, &direction_enemybullfrag_2542_8_16, &direction_enemybullfrag_2542_8_16, &direction_enemybullfrag_2542_8_16, &direction_enemybullfrag_2542_8_16, &direction_enemybullfrag_2542_8_16, &direction_enemybullfrag_2542_8_16, &direction_enemybullfrag_2542_8_16, &direction_enemybullfrag_2542_8_16, &direction_enemybullfrag_2542_8_16, &direction_enemybullfrag_2542_8_16, &direction_enemybullfrag_2542_8_16, NULL, &direction_enemybullfrag_2542_8_0, &direction_enemybullfrag_2542_8_0, &direction_enemybullfrag_2542_8_0, &direction_enemybullfrag_2542_8_0, &direction_enemybullfrag_2542_8_0, &direction_enemybullfrag_2542_8_0, &direction_enemybullfrag_2542_8_0};
static Image* images_enemybullfrag_2542_10_0[7];
static Direction direction_enemybullfrag_2542_10_0 = {0, 30, 30, 6, -1, images_enemybullfrag_2542_10_0, 7};
static Image* images_enemybullfrag_2542_10_16[7];
static Direction direction_enemybullfrag_2542_10_16 = {16, 30, 30, 6, -1, images_enemybullfrag_2542_10_16, 7};
static Animation anim_enemybullfrag_2542_10 = {&direction_enemybullfrag_2542_10_0, &direction_enemybullfrag_2542_10_0, &direction_enemybullfrag_2542_10_0, &direction_enemybullfrag_2542_10_0, &direction_enemybullfrag_2542_10_0, &direction_enemybullfrag_2542_10_0, &direction_enemybullfrag_2542_10_0, &direction_enemybullfrag_2542_10_0, NULL, &direction_enemybullfrag_2542_10_16, &direction_enemybullfrag_2542_10_16, &direction_enemybullfrag_2542_10_16, &direction_enemybullfrag_2542_10_16, &direction_enemybullfrag_2542_10_16, &direction_enemybullfrag_2542_10_16, &direction_enemybullfrag_2542_10_16, &direction_enemybullfrag_2542_10_16, &direction_enemybullfrag_2542_10_16, &direction_enemybullfrag_2542_10_16, &direction_enemybullfrag_2542_10_16, &direction_enemybullfrag_2542_10_16, &direction_enemybullfrag_2542_10_16, &direction_enemybullfrag_2542_10_16, &direction_enemybullfrag_2542_10_16, NULL, &direction_enemybullfrag_2542_10_0, &direction_enemybullfrag_2542_10_0, &direction_enemybullfrag_2542_10_0, &direction_enemybullfrag_2542_10_0, &direction_enemybullfrag_2542_10_0, &direction_enemybullfrag_2542_10_0, &direction_enemybullfrag_2542_10_0};
static Image* images_enemybullfrag_2542_11_0[7];
static Direction direction_enemybullfrag_2542_11_0 = {0, 30, 30, 6, 1, images_enemybullfrag_2542_11_0, 7};
static Image* images_enemybullfrag_2542_11_16[7];
static Direction direction_enemybullfrag_2542_11_16 = {16, 30, 30, 6, 1, images_enemybullfrag_2542_11_16, 7};
static Animation anim_enemybullfrag_2542_11 = {&direction_enemybullfrag_2542_11_0, &direction_enemybullfrag_2542_11_0, &direction_enemybullfrag_2542_11_0, &direction_enemybullfrag_2542_11_0, &direction_enemybullfrag_2542_11_0, &direction_enemybullfrag_2542_11_0, &direction_enemybullfrag_2542_11_0, &direction_enemybullfrag_2542_11_0, NULL, &direction_enemybullfrag_2542_11_16, &direction_enemybullfrag_2542_11_16, &direction_enemybullfrag_2542_11_16, &direction_enemybullfrag_2542_11_16, &direction_enemybullfrag_2542_11_16, &direction_enemybullfrag_2542_11_16, &direction_enemybullfrag_2542_11_16, &direction_enemybullfrag_2542_11_16, &direction_enemybullfrag_2542_11_16, &direction_enemybullfrag_2542_11_16, &direction_enemybullfrag_2542_11_16, &direction_enemybullfrag_2542_11_16, &direction_enemybullfrag_2542_11_16, &direction_enemybullfrag_2542_11_16, &direction_enemybullfrag_2542_11_16, NULL, &direction_enemybullfrag_2542_11_0, &direction_enemybullfrag_2542_11_0, &direction_enemybullfrag_2542_11_0, &direction_enemybullfrag_2542_11_0, &direction_enemybullfrag_2542_11_0, &direction_enemybullfrag_2542_11_0, &direction_enemybullfrag_2542_11_0};
static Animation * anim_array_enemybullfrag_2542[12] = {&anim_enemybullfrag_2542_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemybullfrag_2542_8, NULL, &anim_enemybullfrag_2542_10, &anim_enemybullfrag_2542_11};
static Animations anim_enemybullfrag_2542 = {12, &anim_array_enemybullfrag_2542[0]};
static bool anim_enemybullfrag_2542_initialized;
class EnemyBullfrag_2542 : public Active
{
public:
    EnemyBullfrag_2542(int x, int y) : Active(x, y, EnemyBullfrag_2542_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Bullfrag", 14);
#endif
        this->animations = &anim_enemybullfrag_2542;
        if (!anim_enemybullfrag_2542_initialized) {
            anim_enemybullfrag_2542_initialized = true;
            images_enemybullfrag_2542_0_0[0] = get_internal_image(12276);
            images_enemybullfrag_2542_0_0[1] = get_internal_image(12278);
            images_enemybullfrag_2542_0_0[2] = get_internal_image(12282);
            images_enemybullfrag_2542_0_0[3] = get_internal_image(12281);
            images_enemybullfrag_2542_0_0[4] = get_internal_image(12277);
            images_enemybullfrag_2542_0_0[5] = get_internal_image(12280);
            images_enemybullfrag_2542_0_8[0] = get_internal_image(1666);
            images_enemybullfrag_2542_0_8[1] = get_internal_image(9313);
            images_enemybullfrag_2542_0_16[0] = get_internal_image(12279);
            images_enemybullfrag_2542_0_16[1] = get_internal_image(12283);
            images_enemybullfrag_2542_0_16[2] = get_internal_image(12284);
            images_enemybullfrag_2542_0_16[3] = get_internal_image(12285);
            images_enemybullfrag_2542_0_16[4] = get_internal_image(12286);
            images_enemybullfrag_2542_0_16[5] = get_internal_image(12287);
            images_enemybullfrag_2542_8_0[0] = get_internal_image(6241);
            images_enemybullfrag_2542_8_0[1] = get_internal_image(6240);
            images_enemybullfrag_2542_8_16[0] = get_internal_image(6239);
            images_enemybullfrag_2542_8_16[1] = get_internal_image(6242);
            images_enemybullfrag_2542_10_0[0] = get_internal_image(12288);
            images_enemybullfrag_2542_10_0[1] = get_internal_image(12289);
            images_enemybullfrag_2542_10_0[2] = get_internal_image(6225);
            images_enemybullfrag_2542_10_0[3] = get_internal_image(6233);
            images_enemybullfrag_2542_10_0[4] = get_internal_image(2388);
            images_enemybullfrag_2542_10_0[5] = get_internal_image(6120);
            images_enemybullfrag_2542_10_0[6] = get_internal_image(6231);
            images_enemybullfrag_2542_10_16[0] = get_internal_image(12295);
            images_enemybullfrag_2542_10_16[1] = get_internal_image(12294);
            images_enemybullfrag_2542_10_16[2] = get_internal_image(6234);
            images_enemybullfrag_2542_10_16[3] = get_internal_image(6235);
            images_enemybullfrag_2542_10_16[4] = get_internal_image(2791);
            images_enemybullfrag_2542_10_16[5] = get_internal_image(6236);
            images_enemybullfrag_2542_10_16[6] = get_internal_image(6238);
            images_enemybullfrag_2542_11_0[0] = get_internal_image(6231);
            images_enemybullfrag_2542_11_0[1] = get_internal_image(6120);
            images_enemybullfrag_2542_11_0[2] = get_internal_image(2388);
            images_enemybullfrag_2542_11_0[3] = get_internal_image(6233);
            images_enemybullfrag_2542_11_0[4] = get_internal_image(6225);
            images_enemybullfrag_2542_11_0[5] = get_internal_image(12289);
            images_enemybullfrag_2542_11_0[6] = get_internal_image(12288);
            images_enemybullfrag_2542_11_16[0] = get_internal_image(6238);
            images_enemybullfrag_2542_11_16[1] = get_internal_image(6236);
            images_enemybullfrag_2542_11_16[2] = get_internal_image(2791);
            images_enemybullfrag_2542_11_16[3] = get_internal_image(6235);
            images_enemybullfrag_2542_11_16[4] = get_internal_image(6234);
            images_enemybullfrag_2542_11_16[5] = get_internal_image(12294);
            images_enemybullfrag_2542_11_16[6] = get_internal_image(12295);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 40);
        alterables->values.set(3, -1);
        alterables->values.set(18, 20);
    }
};
FrameObject * create_enemybullfrag_2542(int x, int y)
{
    return new (Active::pool.create()) EnemyBullfrag_2542(x, y);
}
static Image* images_enemybuoybuoy_2543_0_0[4];
static Direction direction_enemybuoybuoy_2543_0_0 = {0, 25, 25, 0, -1, images_enemybuoybuoy_2543_0_0, 4};
static Image* images_enemybuoybuoy_2543_0_8[2];
static Direction direction_enemybuoybuoy_2543_0_8 = {8, 50, 50, 0, 1, images_enemybuoybuoy_2543_0_8, 2};
static Animation anim_enemybuoybuoy_2543_0 = {&direction_enemybuoybuoy_2543_0_0, &direction_enemybuoybuoy_2543_0_0, &direction_enemybuoybuoy_2543_0_0, &direction_enemybuoybuoy_2543_0_0, NULL, &direction_enemybuoybuoy_2543_0_8, &direction_enemybuoybuoy_2543_0_8, &direction_enemybuoybuoy_2543_0_8, &direction_enemybuoybuoy_2543_0_8, &direction_enemybuoybuoy_2543_0_8, &direction_enemybuoybuoy_2543_0_8, &direction_enemybuoybuoy_2543_0_8, &direction_enemybuoybuoy_2543_0_8, &direction_enemybuoybuoy_2543_0_8, &direction_enemybuoybuoy_2543_0_8, &direction_enemybuoybuoy_2543_0_8, &direction_enemybuoybuoy_2543_0_8, &direction_enemybuoybuoy_2543_0_8, &direction_enemybuoybuoy_2543_0_8, &direction_enemybuoybuoy_2543_0_8, NULL, &direction_enemybuoybuoy_2543_0_0, &direction_enemybuoybuoy_2543_0_0, &direction_enemybuoybuoy_2543_0_0, &direction_enemybuoybuoy_2543_0_0, &direction_enemybuoybuoy_2543_0_0, &direction_enemybuoybuoy_2543_0_0, &direction_enemybuoybuoy_2543_0_0, &direction_enemybuoybuoy_2543_0_0, &direction_enemybuoybuoy_2543_0_0, &direction_enemybuoybuoy_2543_0_0, &direction_enemybuoybuoy_2543_0_0};
static Image* images_enemybuoybuoy_2543_7_0[12];
static Direction direction_enemybuoybuoy_2543_7_0 = {0, 25, 25, 8, -1, images_enemybuoybuoy_2543_7_0, 12};
static Animation anim_enemybuoybuoy_2543_7 = {&direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, NULL, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0, &direction_enemybuoybuoy_2543_7_0};
static Image* images_enemybuoybuoy_2543_8_0[8];
static Direction direction_enemybuoybuoy_2543_8_0 = {0, 25, 25, 7, 1, images_enemybuoybuoy_2543_8_0, 8};
static Animation anim_enemybuoybuoy_2543_8 = {&direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, NULL, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0, &direction_enemybuoybuoy_2543_8_0};
static Image* images_enemybuoybuoy_2543_9_0[1];
static Direction direction_enemybuoybuoy_2543_9_0 = {0, 50, 50, 0, 1, images_enemybuoybuoy_2543_9_0, 1};
static Image* images_enemybuoybuoy_2543_9_16[1];
static Direction direction_enemybuoybuoy_2543_9_16 = {16, 50, 50, 0, 1, images_enemybuoybuoy_2543_9_16, 1};
static Animation anim_enemybuoybuoy_2543_9 = {&direction_enemybuoybuoy_2543_9_0, &direction_enemybuoybuoy_2543_9_0, &direction_enemybuoybuoy_2543_9_0, &direction_enemybuoybuoy_2543_9_0, &direction_enemybuoybuoy_2543_9_0, &direction_enemybuoybuoy_2543_9_0, &direction_enemybuoybuoy_2543_9_0, &direction_enemybuoybuoy_2543_9_0, NULL, &direction_enemybuoybuoy_2543_9_16, &direction_enemybuoybuoy_2543_9_16, &direction_enemybuoybuoy_2543_9_16, &direction_enemybuoybuoy_2543_9_16, &direction_enemybuoybuoy_2543_9_16, &direction_enemybuoybuoy_2543_9_16, &direction_enemybuoybuoy_2543_9_16, &direction_enemybuoybuoy_2543_9_16, &direction_enemybuoybuoy_2543_9_16, &direction_enemybuoybuoy_2543_9_16, &direction_enemybuoybuoy_2543_9_16, &direction_enemybuoybuoy_2543_9_16, &direction_enemybuoybuoy_2543_9_16, &direction_enemybuoybuoy_2543_9_16, &direction_enemybuoybuoy_2543_9_16, NULL, &direction_enemybuoybuoy_2543_9_0, &direction_enemybuoybuoy_2543_9_0, &direction_enemybuoybuoy_2543_9_0, &direction_enemybuoybuoy_2543_9_0, &direction_enemybuoybuoy_2543_9_0, &direction_enemybuoybuoy_2543_9_0, &direction_enemybuoybuoy_2543_9_0};
static Animation * anim_array_enemybuoybuoy_2543[10] = {&anim_enemybuoybuoy_2543_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemybuoybuoy_2543_7, &anim_enemybuoybuoy_2543_8, &anim_enemybuoybuoy_2543_9};
static Animations anim_enemybuoybuoy_2543 = {10, &anim_array_enemybuoybuoy_2543[0]};
static bool anim_enemybuoybuoy_2543_initialized;
class EnemyBuoyBuoy_2543 : public Active
{
public:
    EnemyBuoyBuoy_2543(int x, int y) : Active(x, y, EnemyBuoyBuoy_2543_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_BuoyBuoy", 14);
#endif
        this->animations = &anim_enemybuoybuoy_2543;
        if (!anim_enemybuoybuoy_2543_initialized) {
            anim_enemybuoybuoy_2543_initialized = true;
            images_enemybuoybuoy_2543_0_0[0] = get_internal_image(8622);
            images_enemybuoybuoy_2543_0_0[1] = get_internal_image(8619);
            images_enemybuoybuoy_2543_0_0[2] = get_internal_image(8615);
            images_enemybuoybuoy_2543_0_0[3] = get_internal_image(8621);
            images_enemybuoybuoy_2543_0_8[0] = get_internal_image(8569);
            images_enemybuoybuoy_2543_0_8[1] = get_internal_image(8512);
            images_enemybuoybuoy_2543_7_0[0] = get_internal_image(8624);
            images_enemybuoybuoy_2543_7_0[1] = get_internal_image(8625);
            images_enemybuoybuoy_2543_7_0[2] = get_internal_image(8634);
            images_enemybuoybuoy_2543_7_0[3] = get_internal_image(8723);
            images_enemybuoybuoy_2543_7_0[4] = get_internal_image(8718);
            images_enemybuoybuoy_2543_7_0[5] = get_internal_image(8627);
            images_enemybuoybuoy_2543_7_0[6] = get_internal_image(8722);
            images_enemybuoybuoy_2543_7_0[7] = get_internal_image(8717);
            images_enemybuoybuoy_2543_7_0[8] = get_internal_image(8720);
            images_enemybuoybuoy_2543_7_0[9] = get_internal_image(8721);
            images_enemybuoybuoy_2543_7_0[10] = get_internal_image(8722);
            images_enemybuoybuoy_2543_7_0[11] = get_internal_image(8724);
            images_enemybuoybuoy_2543_8_0[0] = get_internal_image(8720);
            images_enemybuoybuoy_2543_8_0[1] = get_internal_image(8635);
            images_enemybuoybuoy_2543_8_0[2] = get_internal_image(8726);
            images_enemybuoybuoy_2543_8_0[3] = get_internal_image(8729);
            images_enemybuoybuoy_2543_8_0[4] = get_internal_image(8624);
            images_enemybuoybuoy_2543_8_0[5] = get_internal_image(8730);
            images_enemybuoybuoy_2543_8_0[6] = get_internal_image(8727);
            images_enemybuoybuoy_2543_8_0[7] = get_internal_image(8621);
            images_enemybuoybuoy_2543_9_0[0] = get_internal_image(8516);
            images_enemybuoybuoy_2543_9_16[0] = get_internal_image(8557);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
        alterables->values.set(7, 32);
    }
};
FrameObject * create_enemybuoybuoy_2543(int x, int y)
{
    return new (Active::pool.create()) EnemyBuoyBuoy_2543(x, y);
}
static Image* images_enemybullfragmask_2544_0_0[1];
static Direction direction_enemybullfragmask_2544_0_0 = {0, 50, 50, 0, 1, images_enemybullfragmask_2544_0_0, 1};
static Animation anim_enemybullfragmask_2544_0 = {&direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, NULL, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0, &direction_enemybullfragmask_2544_0_0};
static Animation * anim_array_enemybullfragmask_2544[1] = {&anim_enemybullfragmask_2544_0};
static Animations anim_enemybullfragmask_2544 = {1, &anim_array_enemybullfragmask_2544[0]};
static bool anim_enemybullfragmask_2544_initialized;
class EnemyBullfragMask_2544 : public Active
{
public:
    EnemyBullfragMask_2544(int x, int y) : Active(x, y, EnemyBullfragMask_2544_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Enemy_BullfragMask", 18);
#endif
        set_visible(false);
        this->animations = &anim_enemybullfragmask_2544;
        if (!anim_enemybullfragmask_2544_initialized) {
            anim_enemybullfragmask_2544_initialized = true;
            images_enemybullfragmask_2544_0_0[0] = get_internal_image(8897);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemybullfragmask_2544(int x, int y)
{
    return new (Active::pool.create()) EnemyBullfragMask_2544(x, y);
}
static Image* images_enemymeteorrollerflame_2545_0_0[3];
static Direction direction_enemymeteorrollerflame_2545_0_0 = {0, 50, 50, 0, -1, images_enemymeteorrollerflame_2545_0_0, 3};
static Image* images_enemymeteorrollerflame_2545_0_16[3];
static Direction direction_enemymeteorrollerflame_2545_0_16 = {16, 50, 50, 0, -1, images_enemymeteorrollerflame_2545_0_16, 3};
static Animation anim_enemymeteorrollerflame_2545_0 = {&direction_enemymeteorrollerflame_2545_0_0, &direction_enemymeteorrollerflame_2545_0_0, &direction_enemymeteorrollerflame_2545_0_0, &direction_enemymeteorrollerflame_2545_0_0, &direction_enemymeteorrollerflame_2545_0_0, &direction_enemymeteorrollerflame_2545_0_0, &direction_enemymeteorrollerflame_2545_0_0, &direction_enemymeteorrollerflame_2545_0_0, NULL, &direction_enemymeteorrollerflame_2545_0_16, &direction_enemymeteorrollerflame_2545_0_16, &direction_enemymeteorrollerflame_2545_0_16, &direction_enemymeteorrollerflame_2545_0_16, &direction_enemymeteorrollerflame_2545_0_16, &direction_enemymeteorrollerflame_2545_0_16, &direction_enemymeteorrollerflame_2545_0_16, &direction_enemymeteorrollerflame_2545_0_16, &direction_enemymeteorrollerflame_2545_0_16, &direction_enemymeteorrollerflame_2545_0_16, &direction_enemymeteorrollerflame_2545_0_16, &direction_enemymeteorrollerflame_2545_0_16, &direction_enemymeteorrollerflame_2545_0_16, &direction_enemymeteorrollerflame_2545_0_16, &direction_enemymeteorrollerflame_2545_0_16, NULL, &direction_enemymeteorrollerflame_2545_0_0, &direction_enemymeteorrollerflame_2545_0_0, &direction_enemymeteorrollerflame_2545_0_0, &direction_enemymeteorrollerflame_2545_0_0, &direction_enemymeteorrollerflame_2545_0_0, &direction_enemymeteorrollerflame_2545_0_0, &direction_enemymeteorrollerflame_2545_0_0};
static Animation * anim_array_enemymeteorrollerflame_2545[1] = {&anim_enemymeteorrollerflame_2545_0};
static Animations anim_enemymeteorrollerflame_2545 = {1, &anim_array_enemymeteorrollerflame_2545[0]};
static bool anim_enemymeteorrollerflame_2545_initialized;
class EnemyMeteorRollerFlame_2545 : public Active
{
public:
    EnemyMeteorRollerFlame_2545(int x, int y) : Active(x, y, EnemyMeteorRollerFlame_2545_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_MeteorRollerFlame", 23);
#endif
        this->animations = &anim_enemymeteorrollerflame_2545;
        if (!anim_enemymeteorrollerflame_2545_initialized) {
            anim_enemymeteorrollerflame_2545_initialized = true;
            images_enemymeteorrollerflame_2545_0_0[0] = get_internal_image(9605);
            images_enemymeteorrollerflame_2545_0_0[1] = get_internal_image(9603);
            images_enemymeteorrollerflame_2545_0_0[2] = get_internal_image(10188);
            images_enemymeteorrollerflame_2545_0_16[0] = get_internal_image(10183);
            images_enemymeteorrollerflame_2545_0_16[1] = get_internal_image(10189);
            images_enemymeteorrollerflame_2545_0_16[2] = get_internal_image(10190);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemymeteorrollerflame_2545(int x, int y)
{
    return new (Active::pool.create()) EnemyMeteorRollerFlame_2545(x, y);
}
static Image* images_enemymeteorroller_2546_0_0[4];
static Direction direction_enemymeteorroller_2546_0_0 = {0, 40, 40, 0, -1, images_enemymeteorroller_2546_0_0, 4};
static Image* images_enemymeteorroller_2546_0_16[4];
static Direction direction_enemymeteorroller_2546_0_16 = {16, 40, 40, 0, -1, images_enemymeteorroller_2546_0_16, 4};
static Animation anim_enemymeteorroller_2546_0 = {&direction_enemymeteorroller_2546_0_0, &direction_enemymeteorroller_2546_0_0, &direction_enemymeteorroller_2546_0_0, &direction_enemymeteorroller_2546_0_0, &direction_enemymeteorroller_2546_0_0, &direction_enemymeteorroller_2546_0_0, &direction_enemymeteorroller_2546_0_0, &direction_enemymeteorroller_2546_0_0, NULL, &direction_enemymeteorroller_2546_0_16, &direction_enemymeteorroller_2546_0_16, &direction_enemymeteorroller_2546_0_16, &direction_enemymeteorroller_2546_0_16, &direction_enemymeteorroller_2546_0_16, &direction_enemymeteorroller_2546_0_16, &direction_enemymeteorroller_2546_0_16, &direction_enemymeteorroller_2546_0_16, &direction_enemymeteorroller_2546_0_16, &direction_enemymeteorroller_2546_0_16, &direction_enemymeteorroller_2546_0_16, &direction_enemymeteorroller_2546_0_16, &direction_enemymeteorroller_2546_0_16, &direction_enemymeteorroller_2546_0_16, &direction_enemymeteorroller_2546_0_16, NULL, &direction_enemymeteorroller_2546_0_0, &direction_enemymeteorroller_2546_0_0, &direction_enemymeteorroller_2546_0_0, &direction_enemymeteorroller_2546_0_0, &direction_enemymeteorroller_2546_0_0, &direction_enemymeteorroller_2546_0_0, &direction_enemymeteorroller_2546_0_0};
static Image* images_enemymeteorroller_2546_5_0[7];
static Direction direction_enemymeteorroller_2546_5_0 = {0, 15, 15, 0, 1, images_enemymeteorroller_2546_5_0, 7};
static Image* images_enemymeteorroller_2546_5_16[7];
static Direction direction_enemymeteorroller_2546_5_16 = {16, 15, 15, 0, 1, images_enemymeteorroller_2546_5_16, 7};
static Animation anim_enemymeteorroller_2546_5 = {&direction_enemymeteorroller_2546_5_0, &direction_enemymeteorroller_2546_5_0, &direction_enemymeteorroller_2546_5_0, &direction_enemymeteorroller_2546_5_0, &direction_enemymeteorroller_2546_5_0, &direction_enemymeteorroller_2546_5_0, &direction_enemymeteorroller_2546_5_0, &direction_enemymeteorroller_2546_5_0, NULL, &direction_enemymeteorroller_2546_5_16, &direction_enemymeteorroller_2546_5_16, &direction_enemymeteorroller_2546_5_16, &direction_enemymeteorroller_2546_5_16, &direction_enemymeteorroller_2546_5_16, &direction_enemymeteorroller_2546_5_16, &direction_enemymeteorroller_2546_5_16, &direction_enemymeteorroller_2546_5_16, &direction_enemymeteorroller_2546_5_16, &direction_enemymeteorroller_2546_5_16, &direction_enemymeteorroller_2546_5_16, &direction_enemymeteorroller_2546_5_16, &direction_enemymeteorroller_2546_5_16, &direction_enemymeteorroller_2546_5_16, &direction_enemymeteorroller_2546_5_16, NULL, &direction_enemymeteorroller_2546_5_0, &direction_enemymeteorroller_2546_5_0, &direction_enemymeteorroller_2546_5_0, &direction_enemymeteorroller_2546_5_0, &direction_enemymeteorroller_2546_5_0, &direction_enemymeteorroller_2546_5_0, &direction_enemymeteorroller_2546_5_0};
static Image* images_enemymeteorroller_2546_8_0[2];
static Direction direction_enemymeteorroller_2546_8_0 = {0, 50, 50, 0, -1, images_enemymeteorroller_2546_8_0, 2};
static Image* images_enemymeteorroller_2546_8_8[1];
static Direction direction_enemymeteorroller_2546_8_8 = {8, 50, 50, 0, 1, images_enemymeteorroller_2546_8_8, 1};
static Image* images_enemymeteorroller_2546_8_16[2];
static Direction direction_enemymeteorroller_2546_8_16 = {16, 50, 50, 0, -1, images_enemymeteorroller_2546_8_16, 2};
static Animation anim_enemymeteorroller_2546_8 = {&direction_enemymeteorroller_2546_8_0, &direction_enemymeteorroller_2546_8_0, &direction_enemymeteorroller_2546_8_0, &direction_enemymeteorroller_2546_8_0, NULL, &direction_enemymeteorroller_2546_8_8, &direction_enemymeteorroller_2546_8_8, &direction_enemymeteorroller_2546_8_8, &direction_enemymeteorroller_2546_8_8, &direction_enemymeteorroller_2546_8_8, &direction_enemymeteorroller_2546_8_8, &direction_enemymeteorroller_2546_8_8, NULL, &direction_enemymeteorroller_2546_8_16, &direction_enemymeteorroller_2546_8_16, &direction_enemymeteorroller_2546_8_16, &direction_enemymeteorroller_2546_8_16, &direction_enemymeteorroller_2546_8_16, &direction_enemymeteorroller_2546_8_16, &direction_enemymeteorroller_2546_8_16, &direction_enemymeteorroller_2546_8_16, &direction_enemymeteorroller_2546_8_16, &direction_enemymeteorroller_2546_8_16, &direction_enemymeteorroller_2546_8_16, NULL, &direction_enemymeteorroller_2546_8_0, &direction_enemymeteorroller_2546_8_0, &direction_enemymeteorroller_2546_8_0, &direction_enemymeteorroller_2546_8_0, &direction_enemymeteorroller_2546_8_0, &direction_enemymeteorroller_2546_8_0, &direction_enemymeteorroller_2546_8_0};
static Image* images_enemymeteorroller_2546_9_0[1];
static Direction direction_enemymeteorroller_2546_9_0 = {0, 50, 50, 0, -1, images_enemymeteorroller_2546_9_0, 1};
static Image* images_enemymeteorroller_2546_9_16[1];
static Direction direction_enemymeteorroller_2546_9_16 = {16, 50, 50, 0, -1, images_enemymeteorroller_2546_9_16, 1};
static Animation anim_enemymeteorroller_2546_9 = {&direction_enemymeteorroller_2546_9_0, &direction_enemymeteorroller_2546_9_0, &direction_enemymeteorroller_2546_9_0, &direction_enemymeteorroller_2546_9_0, &direction_enemymeteorroller_2546_9_0, &direction_enemymeteorroller_2546_9_0, &direction_enemymeteorroller_2546_9_0, &direction_enemymeteorroller_2546_9_0, NULL, &direction_enemymeteorroller_2546_9_16, &direction_enemymeteorroller_2546_9_16, &direction_enemymeteorroller_2546_9_16, &direction_enemymeteorroller_2546_9_16, &direction_enemymeteorroller_2546_9_16, &direction_enemymeteorroller_2546_9_16, &direction_enemymeteorroller_2546_9_16, &direction_enemymeteorroller_2546_9_16, &direction_enemymeteorroller_2546_9_16, &direction_enemymeteorroller_2546_9_16, &direction_enemymeteorroller_2546_9_16, &direction_enemymeteorroller_2546_9_16, &direction_enemymeteorroller_2546_9_16, &direction_enemymeteorroller_2546_9_16, &direction_enemymeteorroller_2546_9_16, NULL, &direction_enemymeteorroller_2546_9_0, &direction_enemymeteorroller_2546_9_0, &direction_enemymeteorroller_2546_9_0, &direction_enemymeteorroller_2546_9_0, &direction_enemymeteorroller_2546_9_0, &direction_enemymeteorroller_2546_9_0, &direction_enemymeteorroller_2546_9_0};
static Animation * anim_array_enemymeteorroller_2546[10] = {&anim_enemymeteorroller_2546_0, NULL, NULL, NULL, NULL, &anim_enemymeteorroller_2546_5, NULL, NULL, &anim_enemymeteorroller_2546_8, &anim_enemymeteorroller_2546_9};
static Animations anim_enemymeteorroller_2546 = {10, &anim_array_enemymeteorroller_2546[0]};
static bool anim_enemymeteorroller_2546_initialized;
class EnemyMeteorRoller_2546 : public Active
{
public:
    EnemyMeteorRoller_2546(int x, int y) : Active(x, y, EnemyMeteorRoller_2546_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_MeteorRoller", 18);
#endif
        set_visible(false);
        this->animations = &anim_enemymeteorroller_2546;
        if (!anim_enemymeteorroller_2546_initialized) {
            anim_enemymeteorroller_2546_initialized = true;
            images_enemymeteorroller_2546_0_0[0] = get_internal_image(14843);
            images_enemymeteorroller_2546_0_0[1] = get_internal_image(14856);
            images_enemymeteorroller_2546_0_0[2] = get_internal_image(14853);
            images_enemymeteorroller_2546_0_0[3] = get_internal_image(14854);
            images_enemymeteorroller_2546_0_16[0] = get_internal_image(14849);
            images_enemymeteorroller_2546_0_16[1] = get_internal_image(14855);
            images_enemymeteorroller_2546_0_16[2] = get_internal_image(14857);
            images_enemymeteorroller_2546_0_16[3] = get_internal_image(14858);
            images_enemymeteorroller_2546_5_0[0] = get_internal_image(14802);
            images_enemymeteorroller_2546_5_0[1] = get_internal_image(14802);
            images_enemymeteorroller_2546_5_0[2] = get_internal_image(14802);
            images_enemymeteorroller_2546_5_0[3] = get_internal_image(14841);
            images_enemymeteorroller_2546_5_0[4] = get_internal_image(14844);
            images_enemymeteorroller_2546_5_0[5] = get_internal_image(14845);
            images_enemymeteorroller_2546_5_0[6] = get_internal_image(14843);
            images_enemymeteorroller_2546_5_16[0] = get_internal_image(14842);
            images_enemymeteorroller_2546_5_16[1] = get_internal_image(14842);
            images_enemymeteorroller_2546_5_16[2] = get_internal_image(14842);
            images_enemymeteorroller_2546_5_16[3] = get_internal_image(14846);
            images_enemymeteorroller_2546_5_16[4] = get_internal_image(14847);
            images_enemymeteorroller_2546_5_16[5] = get_internal_image(14848);
            images_enemymeteorroller_2546_5_16[6] = get_internal_image(14849);
            images_enemymeteorroller_2546_8_0[0] = get_internal_image(14815);
            images_enemymeteorroller_2546_8_0[1] = get_internal_image(14819);
            images_enemymeteorroller_2546_8_8[0] = get_internal_image(10511);
            images_enemymeteorroller_2546_8_16[0] = get_internal_image(14850);
            images_enemymeteorroller_2546_8_16[1] = get_internal_image(14851);
            images_enemymeteorroller_2546_9_0[0] = get_internal_image(14859);
            images_enemymeteorroller_2546_9_16[0] = get_internal_image(14860);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(6, 1);
    }
};
FrameObject * create_enemymeteorroller_2546(int x, int y)
{
    return new (Active::pool.create()) EnemyMeteorRoller_2546(x, y);
}
static Image* images_gimmickseedspawner_2547_0_0[8];
static Direction direction_gimmickseedspawner_2547_0_0 = {0, 25, 25, 0, -1, images_gimmickseedspawner_2547_0_0, 8};
static Animation anim_gimmickseedspawner_2547_0 = {&direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, NULL, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0, &direction_gimmickseedspawner_2547_0_0};
static Animation * anim_array_gimmickseedspawner_2547[1] = {&anim_gimmickseedspawner_2547_0};
static Animations anim_gimmickseedspawner_2547 = {1, &anim_array_gimmickseedspawner_2547[0]};
static bool anim_gimmickseedspawner_2547_initialized;
class GimmickSeedSpawner_2547 : public Active
{
public:
    GimmickSeedSpawner_2547(int x, int y) : Active(x, y, GimmickSeedSpawner_2547_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SeedSpawner", 19);
#endif
        this->animations = &anim_gimmickseedspawner_2547;
        if (!anim_gimmickseedspawner_2547_initialized) {
            anim_gimmickseedspawner_2547_initialized = true;
            images_gimmickseedspawner_2547_0_0[0] = get_internal_image(3597);
            images_gimmickseedspawner_2547_0_0[1] = get_internal_image(3733);
            images_gimmickseedspawner_2547_0_0[2] = get_internal_image(3732);
            images_gimmickseedspawner_2547_0_0[3] = get_internal_image(3734);
            images_gimmickseedspawner_2547_0_0[4] = get_internal_image(3598);
            images_gimmickseedspawner_2547_0_0[5] = get_internal_image(3734);
            images_gimmickseedspawner_2547_0_0[6] = get_internal_image(3732);
            images_gimmickseedspawner_2547_0_0[7] = get_internal_image(3733);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, -1);
        alterables->values.set(1, 30);
    }
};
FrameObject * create_gimmickseedspawner_2547(int x, int y)
{
    return new (Active::pool.create()) GimmickSeedSpawner_2547(x, y);
}
static Image* images_enemysharktorpedo_2548_0_0[7];
static Direction direction_enemysharktorpedo_2548_0_0 = {0, 0, 0, 0, 1, images_enemysharktorpedo_2548_0_0, 7};
static Image* images_enemysharktorpedo_2548_0_1[7];
static Direction direction_enemysharktorpedo_2548_0_1 = {1, 0, 0, 0, 1, images_enemysharktorpedo_2548_0_1, 7};
static Image* images_enemysharktorpedo_2548_0_16[7];
static Direction direction_enemysharktorpedo_2548_0_16 = {16, 0, 0, 0, 1, images_enemysharktorpedo_2548_0_16, 7};
static Image* images_enemysharktorpedo_2548_0_17[7];
static Direction direction_enemysharktorpedo_2548_0_17 = {17, 0, 0, 0, 1, images_enemysharktorpedo_2548_0_17, 7};
static Animation anim_enemysharktorpedo_2548_0 = {&direction_enemysharktorpedo_2548_0_0, &direction_enemysharktorpedo_2548_0_1, &direction_enemysharktorpedo_2548_0_1, &direction_enemysharktorpedo_2548_0_1, &direction_enemysharktorpedo_2548_0_1, &direction_enemysharktorpedo_2548_0_1, &direction_enemysharktorpedo_2548_0_1, &direction_enemysharktorpedo_2548_0_1, &direction_enemysharktorpedo_2548_0_1, &direction_enemysharktorpedo_2548_0_16, &direction_enemysharktorpedo_2548_0_16, &direction_enemysharktorpedo_2548_0_16, &direction_enemysharktorpedo_2548_0_16, &direction_enemysharktorpedo_2548_0_16, &direction_enemysharktorpedo_2548_0_16, &direction_enemysharktorpedo_2548_0_16, &direction_enemysharktorpedo_2548_0_16, &direction_enemysharktorpedo_2548_0_17, &direction_enemysharktorpedo_2548_0_17, &direction_enemysharktorpedo_2548_0_17, &direction_enemysharktorpedo_2548_0_17, &direction_enemysharktorpedo_2548_0_17, &direction_enemysharktorpedo_2548_0_17, &direction_enemysharktorpedo_2548_0_17, &direction_enemysharktorpedo_2548_0_17, &direction_enemysharktorpedo_2548_0_0, &direction_enemysharktorpedo_2548_0_0, &direction_enemysharktorpedo_2548_0_0, &direction_enemysharktorpedo_2548_0_0, &direction_enemysharktorpedo_2548_0_0, &direction_enemysharktorpedo_2548_0_0, &direction_enemysharktorpedo_2548_0_0};
static Image* images_enemysharktorpedo_2548_7_0[7];
static Direction direction_enemysharktorpedo_2548_7_0 = {0, 0, 0, 0, 1, images_enemysharktorpedo_2548_7_0, 7};
static Image* images_enemysharktorpedo_2548_7_1[7];
static Direction direction_enemysharktorpedo_2548_7_1 = {1, 0, 0, 0, 1, images_enemysharktorpedo_2548_7_1, 7};
static Image* images_enemysharktorpedo_2548_7_16[7];
static Direction direction_enemysharktorpedo_2548_7_16 = {16, 0, 0, 0, 1, images_enemysharktorpedo_2548_7_16, 7};
static Image* images_enemysharktorpedo_2548_7_17[7];
static Direction direction_enemysharktorpedo_2548_7_17 = {17, 0, 0, 0, 1, images_enemysharktorpedo_2548_7_17, 7};
static Animation anim_enemysharktorpedo_2548_7 = {&direction_enemysharktorpedo_2548_7_0, &direction_enemysharktorpedo_2548_7_1, &direction_enemysharktorpedo_2548_7_1, &direction_enemysharktorpedo_2548_7_1, &direction_enemysharktorpedo_2548_7_1, &direction_enemysharktorpedo_2548_7_1, &direction_enemysharktorpedo_2548_7_1, &direction_enemysharktorpedo_2548_7_1, &direction_enemysharktorpedo_2548_7_1, &direction_enemysharktorpedo_2548_7_16, &direction_enemysharktorpedo_2548_7_16, &direction_enemysharktorpedo_2548_7_16, &direction_enemysharktorpedo_2548_7_16, &direction_enemysharktorpedo_2548_7_16, &direction_enemysharktorpedo_2548_7_16, &direction_enemysharktorpedo_2548_7_16, &direction_enemysharktorpedo_2548_7_16, &direction_enemysharktorpedo_2548_7_17, &direction_enemysharktorpedo_2548_7_17, &direction_enemysharktorpedo_2548_7_17, &direction_enemysharktorpedo_2548_7_17, &direction_enemysharktorpedo_2548_7_17, &direction_enemysharktorpedo_2548_7_17, &direction_enemysharktorpedo_2548_7_17, &direction_enemysharktorpedo_2548_7_17, &direction_enemysharktorpedo_2548_7_0, &direction_enemysharktorpedo_2548_7_0, &direction_enemysharktorpedo_2548_7_0, &direction_enemysharktorpedo_2548_7_0, &direction_enemysharktorpedo_2548_7_0, &direction_enemysharktorpedo_2548_7_0, &direction_enemysharktorpedo_2548_7_0};
static Animation * anim_array_enemysharktorpedo_2548[8] = {&anim_enemysharktorpedo_2548_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemysharktorpedo_2548_7};
static Animations anim_enemysharktorpedo_2548 = {8, &anim_array_enemysharktorpedo_2548[0]};
static bool anim_enemysharktorpedo_2548_initialized;
class EnemySharkTorpedo_2548 : public Active
{
public:
    EnemySharkTorpedo_2548(int x, int y) : Active(x, y, EnemySharkTorpedo_2548_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_SharkTorpedo", 18);
#endif
        this->animations = &anim_enemysharktorpedo_2548;
        if (!anim_enemysharktorpedo_2548_initialized) {
            anim_enemysharktorpedo_2548_initialized = true;
            images_enemysharktorpedo_2548_0_0[0] = get_internal_image(3131);
            images_enemysharktorpedo_2548_0_0[1] = get_internal_image(3135);
            images_enemysharktorpedo_2548_0_0[2] = get_internal_image(3136);
            images_enemysharktorpedo_2548_0_0[3] = get_internal_image(7292);
            images_enemysharktorpedo_2548_0_0[4] = get_internal_image(7302);
            images_enemysharktorpedo_2548_0_0[5] = get_internal_image(7295);
            images_enemysharktorpedo_2548_0_0[6] = get_internal_image(7301);
            images_enemysharktorpedo_2548_0_1[0] = get_internal_image(8240);
            images_enemysharktorpedo_2548_0_1[1] = get_internal_image(8502);
            images_enemysharktorpedo_2548_0_1[2] = get_internal_image(8256);
            images_enemysharktorpedo_2548_0_1[3] = get_internal_image(8261);
            images_enemysharktorpedo_2548_0_1[4] = get_internal_image(8282);
            images_enemysharktorpedo_2548_0_1[5] = get_internal_image(8540);
            images_enemysharktorpedo_2548_0_1[6] = get_internal_image(8283);
            images_enemysharktorpedo_2548_0_16[0] = get_internal_image(7294);
            images_enemysharktorpedo_2548_0_16[1] = get_internal_image(7304);
            images_enemysharktorpedo_2548_0_16[2] = get_internal_image(7306);
            images_enemysharktorpedo_2548_0_16[3] = get_internal_image(7320);
            images_enemysharktorpedo_2548_0_16[4] = get_internal_image(7327);
            images_enemysharktorpedo_2548_0_16[5] = get_internal_image(7735);
            images_enemysharktorpedo_2548_0_16[6] = get_internal_image(8234);
            images_enemysharktorpedo_2548_0_17[0] = get_internal_image(8262);
            images_enemysharktorpedo_2548_0_17[1] = get_internal_image(8542);
            images_enemysharktorpedo_2548_0_17[2] = get_internal_image(8563);
            images_enemysharktorpedo_2548_0_17[3] = get_internal_image(8778);
            images_enemysharktorpedo_2548_0_17[4] = get_internal_image(8840);
            images_enemysharktorpedo_2548_0_17[5] = get_internal_image(8845);
            images_enemysharktorpedo_2548_0_17[6] = get_internal_image(8910);
            images_enemysharktorpedo_2548_7_0[0] = get_internal_image(8911);
            images_enemysharktorpedo_2548_7_0[1] = get_internal_image(8912);
            images_enemysharktorpedo_2548_7_0[2] = get_internal_image(8913);
            images_enemysharktorpedo_2548_7_0[3] = get_internal_image(8261);
            images_enemysharktorpedo_2548_7_0[4] = get_internal_image(8914);
            images_enemysharktorpedo_2548_7_0[5] = get_internal_image(8932);
            images_enemysharktorpedo_2548_7_0[6] = get_internal_image(8922);
            images_enemysharktorpedo_2548_7_1[0] = get_internal_image(10708);
            images_enemysharktorpedo_2548_7_1[1] = get_internal_image(9284);
            images_enemysharktorpedo_2548_7_1[2] = get_internal_image(9285);
            images_enemysharktorpedo_2548_7_1[3] = get_internal_image(9286);
            images_enemysharktorpedo_2548_7_1[4] = get_internal_image(9287);
            images_enemysharktorpedo_2548_7_1[5] = get_internal_image(9600);
            images_enemysharktorpedo_2548_7_1[6] = get_internal_image(10680);
            images_enemysharktorpedo_2548_7_16[0] = get_internal_image(10707);
            images_enemysharktorpedo_2548_7_16[1] = get_internal_image(10715);
            images_enemysharktorpedo_2548_7_16[2] = get_internal_image(10844);
            images_enemysharktorpedo_2548_7_16[3] = get_internal_image(8778);
            images_enemysharktorpedo_2548_7_16[4] = get_internal_image(10909);
            images_enemysharktorpedo_2548_7_16[5] = get_internal_image(10910);
            images_enemysharktorpedo_2548_7_16[6] = get_internal_image(10931);
            images_enemysharktorpedo_2548_7_17[0] = get_internal_image(10933);
            images_enemysharktorpedo_2548_7_17[1] = get_internal_image(11448);
            images_enemysharktorpedo_2548_7_17[2] = get_internal_image(11516);
            images_enemysharktorpedo_2548_7_17[3] = get_internal_image(11517);
            images_enemysharktorpedo_2548_7_17[4] = get_internal_image(11518);
            images_enemysharktorpedo_2548_7_17[5] = get_internal_image(11519);
            images_enemysharktorpedo_2548_7_17[6] = get_internal_image(11520);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
        alterables->values.set(6, -2);
    }
};
FrameObject * create_enemysharktorpedo_2548(int x, int y)
{
    return new (Active::pool.create()) EnemySharkTorpedo_2548(x, y);
}
static Image* images_levelcreekplatform_2549_0_0[1];
static Direction direction_levelcreekplatform_2549_0_0 = {0, 100, 100, 0, 1, images_levelcreekplatform_2549_0_0, 1};
static Animation anim_levelcreekplatform_2549_0 = {&direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, NULL, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0, &direction_levelcreekplatform_2549_0_0};
static Animation * anim_array_levelcreekplatform_2549[1] = {&anim_levelcreekplatform_2549_0};
static Animations anim_levelcreekplatform_2549 = {1, &anim_array_levelcreekplatform_2549[0]};
static bool anim_levelcreekplatform_2549_initialized;
class LevelCreekPlatform_2549 : public Active
{
public:
    LevelCreekPlatform_2549(int x, int y) : Active(x, y, LevelCreekPlatform_2549_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_CreekPlatform", 19);
#endif
        this->animations = &anim_levelcreekplatform_2549;
        if (!anim_levelcreekplatform_2549_initialized) {
            anim_levelcreekplatform_2549_initialized = true;
            images_levelcreekplatform_2549_0_0[0] = get_internal_image(14770);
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
FrameObject * create_levelcreekplatform_2549(int x, int y)
{
    return new (Active::pool.create()) LevelCreekPlatform_2549(x, y);
}
class JCBridgeSegment_2550 : public Backdrop
{
public:
    JCBridgeSegment_2550(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_BridgeSegment", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BRIDGESEGMENT
        manager.frame->back_instances[BACK_ID_JC_BRIDGESEGMENT].push_back(this);
#endif
        image = get_internal_image(11581);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcbridgesegment_2550(int x, int y)
{
    return new (Backdrop::pool.create()) JCBridgeSegment_2550(x, y);
}
static Image* images_hazardspikesup_2551_0_0[1];
static Direction direction_hazardspikesup_2551_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup_2551_0_0, 1};
static Animation anim_hazardspikesup_2551_0 = {&direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, NULL, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0, &direction_hazardspikesup_2551_0_0};
static Animation * anim_array_hazardspikesup_2551[1] = {&anim_hazardspikesup_2551_0};
static Animations anim_hazardspikesup_2551 = {1, &anim_array_hazardspikesup_2551[0]};
static bool anim_hazardspikesup_2551_initialized;
class HazardSpikesUp_2551 : public Active
{
public:
    HazardSpikesUp_2551(int x, int y) : Active(x, y, HazardSpikesUp_2551_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up", 16);
#endif
        this->animations = &anim_hazardspikesup_2551;
        if (!anim_hazardspikesup_2551_initialized) {
            anim_hazardspikesup_2551_initialized = true;
            images_hazardspikesup_2551_0_0[0] = get_internal_image(290);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup_2551(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp_2551(x, y);
}
static Image* images_leveljccollapsingplatformpiece_2552_0_0[8];
static Direction direction_leveljccollapsingplatformpiece_2552_0_0 = {0, 0, 0, 0, 1, images_leveljccollapsingplatformpiece_2552_0_0, 8};
static Animation anim_leveljccollapsingplatformpiece_2552_0 = {&direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, NULL, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0, &direction_leveljccollapsingplatformpiece_2552_0_0};
static Animation * anim_array_leveljccollapsingplatformpiece_2552[1] = {&anim_leveljccollapsingplatformpiece_2552_0};
static Animations anim_leveljccollapsingplatformpiece_2552 = {1, &anim_array_leveljccollapsingplatformpiece_2552[0]};
static bool anim_leveljccollapsingplatformpiece_2552_initialized;
class LevelJCCollapsingPlatformPiece_2552 : public Active
{
public:
    LevelJCCollapsingPlatformPiece_2552(int x, int y) : Active(x, y, LevelJCCollapsingPlatformPiece_2552_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_JCCollapsingPlatformPiece", 31);
#endif
        this->animations = &anim_leveljccollapsingplatformpiece_2552;
        if (!anim_leveljccollapsingplatformpiece_2552_initialized) {
            anim_leveljccollapsingplatformpiece_2552_initialized = true;
            images_leveljccollapsingplatformpiece_2552_0_0[0] = get_internal_image(1133);
            images_leveljccollapsingplatformpiece_2552_0_0[1] = get_internal_image(1138);
            images_leveljccollapsingplatformpiece_2552_0_0[2] = get_internal_image(6995);
            images_leveljccollapsingplatformpiece_2552_0_0[3] = get_internal_image(5183);
            images_leveljccollapsingplatformpiece_2552_0_0[4] = get_internal_image(8421);
            images_leveljccollapsingplatformpiece_2552_0_0[5] = get_internal_image(8453);
            images_leveljccollapsingplatformpiece_2552_0_0[6] = get_internal_image(8455);
            images_leveljccollapsingplatformpiece_2552_0_0[7] = get_internal_image(8488);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_leveljccollapsingplatformpiece_2552(int x, int y)
{
    return new (Active::pool.create()) LevelJCCollapsingPlatformPiece_2552(x, y);
}
static Image* images_gimmickbubblespringback2_2553_0_0[1];
static Direction direction_gimmickbubblespringback2_2553_0_0 = {0, 50, 50, 0, 1, images_gimmickbubblespringback2_2553_0_0, 1};
static Image* images_gimmickbubblespringback2_2553_0_1[1];
static Direction direction_gimmickbubblespringback2_2553_0_1 = {1, 50, 50, 0, 1, images_gimmickbubblespringback2_2553_0_1, 1};
static Animation anim_gimmickbubblespringback2_2553_0 = {&direction_gimmickbubblespringback2_2553_0_0, &direction_gimmickbubblespringback2_2553_0_1, &direction_gimmickbubblespringback2_2553_0_1, &direction_gimmickbubblespringback2_2553_0_1, &direction_gimmickbubblespringback2_2553_0_1, &direction_gimmickbubblespringback2_2553_0_1, &direction_gimmickbubblespringback2_2553_0_1, &direction_gimmickbubblespringback2_2553_0_1, &direction_gimmickbubblespringback2_2553_0_1, &direction_gimmickbubblespringback2_2553_0_1, &direction_gimmickbubblespringback2_2553_0_1, &direction_gimmickbubblespringback2_2553_0_1, &direction_gimmickbubblespringback2_2553_0_1, &direction_gimmickbubblespringback2_2553_0_1, &direction_gimmickbubblespringback2_2553_0_1, &direction_gimmickbubblespringback2_2553_0_1, &direction_gimmickbubblespringback2_2553_0_1, &direction_gimmickbubblespringback2_2553_0_0, &direction_gimmickbubblespringback2_2553_0_0, &direction_gimmickbubblespringback2_2553_0_0, &direction_gimmickbubblespringback2_2553_0_0, &direction_gimmickbubblespringback2_2553_0_0, &direction_gimmickbubblespringback2_2553_0_0, &direction_gimmickbubblespringback2_2553_0_0, &direction_gimmickbubblespringback2_2553_0_0, &direction_gimmickbubblespringback2_2553_0_0, &direction_gimmickbubblespringback2_2553_0_0, &direction_gimmickbubblespringback2_2553_0_0, &direction_gimmickbubblespringback2_2553_0_0, &direction_gimmickbubblespringback2_2553_0_0, &direction_gimmickbubblespringback2_2553_0_0, &direction_gimmickbubblespringback2_2553_0_0};
static Image* images_gimmickbubblespringback2_2553_7_0[8];
static Direction direction_gimmickbubblespringback2_2553_7_0 = {0, 100, 100, 0, 1, images_gimmickbubblespringback2_2553_7_0, 8};
static Image* images_gimmickbubblespringback2_2553_7_1[8];
static Direction direction_gimmickbubblespringback2_2553_7_1 = {1, 100, 100, 0, 1, images_gimmickbubblespringback2_2553_7_1, 8};
static Animation anim_gimmickbubblespringback2_2553_7 = {&direction_gimmickbubblespringback2_2553_7_0, &direction_gimmickbubblespringback2_2553_7_1, &direction_gimmickbubblespringback2_2553_7_1, &direction_gimmickbubblespringback2_2553_7_1, &direction_gimmickbubblespringback2_2553_7_1, &direction_gimmickbubblespringback2_2553_7_1, &direction_gimmickbubblespringback2_2553_7_1, &direction_gimmickbubblespringback2_2553_7_1, &direction_gimmickbubblespringback2_2553_7_1, &direction_gimmickbubblespringback2_2553_7_1, &direction_gimmickbubblespringback2_2553_7_1, &direction_gimmickbubblespringback2_2553_7_1, &direction_gimmickbubblespringback2_2553_7_1, &direction_gimmickbubblespringback2_2553_7_1, &direction_gimmickbubblespringback2_2553_7_1, &direction_gimmickbubblespringback2_2553_7_1, &direction_gimmickbubblespringback2_2553_7_1, &direction_gimmickbubblespringback2_2553_7_0, &direction_gimmickbubblespringback2_2553_7_0, &direction_gimmickbubblespringback2_2553_7_0, &direction_gimmickbubblespringback2_2553_7_0, &direction_gimmickbubblespringback2_2553_7_0, &direction_gimmickbubblespringback2_2553_7_0, &direction_gimmickbubblespringback2_2553_7_0, &direction_gimmickbubblespringback2_2553_7_0, &direction_gimmickbubblespringback2_2553_7_0, &direction_gimmickbubblespringback2_2553_7_0, &direction_gimmickbubblespringback2_2553_7_0, &direction_gimmickbubblespringback2_2553_7_0, &direction_gimmickbubblespringback2_2553_7_0, &direction_gimmickbubblespringback2_2553_7_0, &direction_gimmickbubblespringback2_2553_7_0};
static Animation * anim_array_gimmickbubblespringback2_2553[8] = {&anim_gimmickbubblespringback2_2553_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_gimmickbubblespringback2_2553_7};
static Animations anim_gimmickbubblespringback2_2553 = {8, &anim_array_gimmickbubblespringback2_2553[0]};
static bool anim_gimmickbubblespringback2_2553_initialized;
class GimmickBubbleSpringBack2_2553 : public Active
{
public:
    GimmickBubbleSpringBack2_2553(int x, int y) : Active(x, y, GimmickBubbleSpringBack2_2553_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BubbleSpringBack 2", 26);
#endif
        this->animations = &anim_gimmickbubblespringback2_2553;
        if (!anim_gimmickbubblespringback2_2553_initialized) {
            anim_gimmickbubblespringback2_2553_initialized = true;
            images_gimmickbubblespringback2_2553_0_0[0] = get_internal_image(2305);
            images_gimmickbubblespringback2_2553_0_1[0] = get_internal_image(2348);
            images_gimmickbubblespringback2_2553_7_0[0] = get_internal_image(2305);
            images_gimmickbubblespringback2_2553_7_0[1] = get_internal_image(2368);
            images_gimmickbubblespringback2_2553_7_0[2] = get_internal_image(2380);
            images_gimmickbubblespringback2_2553_7_0[3] = get_internal_image(2385);
            images_gimmickbubblespringback2_2553_7_0[4] = get_internal_image(2393);
            images_gimmickbubblespringback2_2553_7_0[5] = get_internal_image(2399);
            images_gimmickbubblespringback2_2553_7_0[6] = get_internal_image(2403);
            images_gimmickbubblespringback2_2553_7_0[7] = get_internal_image(2404);
            images_gimmickbubblespringback2_2553_7_1[0] = get_internal_image(2348);
            images_gimmickbubblespringback2_2553_7_1[1] = get_internal_image(2433);
            images_gimmickbubblespringback2_2553_7_1[2] = get_internal_image(2439);
            images_gimmickbubblespringback2_2553_7_1[3] = get_internal_image(2445);
            images_gimmickbubblespringback2_2553_7_1[4] = get_internal_image(2448);
            images_gimmickbubblespringback2_2553_7_1[5] = get_internal_image(2450);
            images_gimmickbubblespringback2_2553_7_1[6] = get_internal_image(2451);
            images_gimmickbubblespringback2_2553_7_1[7] = get_internal_image(2452);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickbubblespringback2_2553(int x, int y)
{
    return new (Active::pool.create()) GimmickBubbleSpringBack2_2553(x, y);
}
static Image* images_gimmickbubblespringfront2_2554_0_0[1];
static Direction direction_gimmickbubblespringfront2_2554_0_0 = {0, 50, 50, 0, 1, images_gimmickbubblespringfront2_2554_0_0, 1};
static Image* images_gimmickbubblespringfront2_2554_0_1[1];
static Direction direction_gimmickbubblespringfront2_2554_0_1 = {1, 50, 50, 0, 1, images_gimmickbubblespringfront2_2554_0_1, 1};
static Animation anim_gimmickbubblespringfront2_2554_0 = {&direction_gimmickbubblespringfront2_2554_0_0, &direction_gimmickbubblespringfront2_2554_0_1, &direction_gimmickbubblespringfront2_2554_0_1, &direction_gimmickbubblespringfront2_2554_0_1, &direction_gimmickbubblespringfront2_2554_0_1, &direction_gimmickbubblespringfront2_2554_0_1, &direction_gimmickbubblespringfront2_2554_0_1, &direction_gimmickbubblespringfront2_2554_0_1, &direction_gimmickbubblespringfront2_2554_0_1, &direction_gimmickbubblespringfront2_2554_0_1, &direction_gimmickbubblespringfront2_2554_0_1, &direction_gimmickbubblespringfront2_2554_0_1, &direction_gimmickbubblespringfront2_2554_0_1, &direction_gimmickbubblespringfront2_2554_0_1, &direction_gimmickbubblespringfront2_2554_0_1, &direction_gimmickbubblespringfront2_2554_0_1, &direction_gimmickbubblespringfront2_2554_0_1, &direction_gimmickbubblespringfront2_2554_0_0, &direction_gimmickbubblespringfront2_2554_0_0, &direction_gimmickbubblespringfront2_2554_0_0, &direction_gimmickbubblespringfront2_2554_0_0, &direction_gimmickbubblespringfront2_2554_0_0, &direction_gimmickbubblespringfront2_2554_0_0, &direction_gimmickbubblespringfront2_2554_0_0, &direction_gimmickbubblespringfront2_2554_0_0, &direction_gimmickbubblespringfront2_2554_0_0, &direction_gimmickbubblespringfront2_2554_0_0, &direction_gimmickbubblespringfront2_2554_0_0, &direction_gimmickbubblespringfront2_2554_0_0, &direction_gimmickbubblespringfront2_2554_0_0, &direction_gimmickbubblespringfront2_2554_0_0, &direction_gimmickbubblespringfront2_2554_0_0};
static Animation * anim_array_gimmickbubblespringfront2_2554[1] = {&anim_gimmickbubblespringfront2_2554_0};
static Animations anim_gimmickbubblespringfront2_2554 = {1, &anim_array_gimmickbubblespringfront2_2554[0]};
static bool anim_gimmickbubblespringfront2_2554_initialized;
class GimmickBubbleSpringFront2_2554 : public Active
{
public:
    GimmickBubbleSpringFront2_2554(int x, int y) : Active(x, y, GimmickBubbleSpringFront2_2554_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BubbleSpringFront 2", 27);
#endif
        this->animations = &anim_gimmickbubblespringfront2_2554;
        if (!anim_gimmickbubblespringfront2_2554_initialized) {
            anim_gimmickbubblespringfront2_2554_initialized = true;
            images_gimmickbubblespringfront2_2554_0_0[0] = get_internal_image(2453);
            images_gimmickbubblespringfront2_2554_0_1[0] = get_internal_image(2466);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickbubblespringfront2_2554(int x, int y)
{
    return new (Active::pool.create()) GimmickBubbleSpringFront2_2554(x, y);
}
static Image* images_bossicecrystal_2555_0_0[1];
static Direction direction_bossicecrystal_2555_0_0 = {0, 50, 50, 0, 1, images_bossicecrystal_2555_0_0, 1};
static Animation anim_bossicecrystal_2555_0 = {&direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, NULL, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0, &direction_bossicecrystal_2555_0_0};
static Animation * anim_array_bossicecrystal_2555[1] = {&anim_bossicecrystal_2555_0};
static Animations anim_bossicecrystal_2555 = {1, &anim_array_bossicecrystal_2555[0]};
static bool anim_bossicecrystal_2555_initialized;
class BossIceCrystal_2555 : public Active
{
public:
    BossIceCrystal_2555(int x, int y) : Active(x, y, BossIceCrystal_2555_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_IceCrystal", 15);
#endif
        this->animations = &anim_bossicecrystal_2555;
        if (!anim_bossicecrystal_2555_initialized) {
            anim_bossicecrystal_2555_initialized = true;
            images_bossicecrystal_2555_0_0[0] = get_internal_image(3739);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossicecrystal_2555(int x, int y)
{
    return new (Active::pool.create()) BossIceCrystal_2555(x, y);
}
static Image* images_effectstickyice_2556_0_0[1];
static Direction direction_effectstickyice_2556_0_0 = {0, 50, 50, 0, 1, images_effectstickyice_2556_0_0, 1};
static Animation anim_effectstickyice_2556_0 = {&direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, NULL, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0, &direction_effectstickyice_2556_0_0};
static Animation * anim_array_effectstickyice_2556[1] = {&anim_effectstickyice_2556_0};
static Animations anim_effectstickyice_2556 = {1, &anim_array_effectstickyice_2556[0]};
static bool anim_effectstickyice_2556_initialized;
class EffectStickyIce_2556 : public Active
{
public:
    EffectStickyIce_2556(int x, int y) : Active(x, y, EffectStickyIce_2556_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_StickyIce", 16);
#endif
        this->animations = &anim_effectstickyice_2556;
        if (!anim_effectstickyice_2556_initialized) {
            anim_effectstickyice_2556_initialized = true;
            images_effectstickyice_2556_0_0[0] = get_internal_image(12270);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_effectstickyice_2556(int x, int y)
{
    return new (Active::pool.create()) EffectStickyIce_2556(x, y);
}
static Image* images_bosshovercopchargeglow_2557_4_0[8];
static Direction direction_bosshovercopchargeglow_2557_4_0 = {0, 50, 50, 0, 1, images_bosshovercopchargeglow_2557_4_0, 8};
static Image* images_bosshovercopchargeglow_2557_4_16[8];
static Direction direction_bosshovercopchargeglow_2557_4_16 = {16, 50, 50, 0, 1, images_bosshovercopchargeglow_2557_4_16, 8};
static Animation anim_bosshovercopchargeglow_2557_4 = {&direction_bosshovercopchargeglow_2557_4_0, &direction_bosshovercopchargeglow_2557_4_0, &direction_bosshovercopchargeglow_2557_4_0, &direction_bosshovercopchargeglow_2557_4_0, &direction_bosshovercopchargeglow_2557_4_0, &direction_bosshovercopchargeglow_2557_4_0, &direction_bosshovercopchargeglow_2557_4_0, &direction_bosshovercopchargeglow_2557_4_0, NULL, &direction_bosshovercopchargeglow_2557_4_16, &direction_bosshovercopchargeglow_2557_4_16, &direction_bosshovercopchargeglow_2557_4_16, &direction_bosshovercopchargeglow_2557_4_16, &direction_bosshovercopchargeglow_2557_4_16, &direction_bosshovercopchargeglow_2557_4_16, &direction_bosshovercopchargeglow_2557_4_16, &direction_bosshovercopchargeglow_2557_4_16, &direction_bosshovercopchargeglow_2557_4_16, &direction_bosshovercopchargeglow_2557_4_16, &direction_bosshovercopchargeglow_2557_4_16, &direction_bosshovercopchargeglow_2557_4_16, &direction_bosshovercopchargeglow_2557_4_16, &direction_bosshovercopchargeglow_2557_4_16, &direction_bosshovercopchargeglow_2557_4_16, NULL, &direction_bosshovercopchargeglow_2557_4_0, &direction_bosshovercopchargeglow_2557_4_0, &direction_bosshovercopchargeglow_2557_4_0, &direction_bosshovercopchargeglow_2557_4_0, &direction_bosshovercopchargeglow_2557_4_0, &direction_bosshovercopchargeglow_2557_4_0, &direction_bosshovercopchargeglow_2557_4_0};
static Animation * anim_array_bosshovercopchargeglow_2557[5] = {NULL, NULL, NULL, NULL, &anim_bosshovercopchargeglow_2557_4};
static Animations anim_bosshovercopchargeglow_2557 = {5, &anim_array_bosshovercopchargeglow_2557[0]};
static bool anim_bosshovercopchargeglow_2557_initialized;
class BossHoverCopChargeglow_2557 : public Active
{
public:
    BossHoverCopChargeglow_2557(int x, int y) : Active(x, y, BossHoverCopChargeglow_2557_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopChargeglow", 23);
#endif
        this->animations = &anim_bosshovercopchargeglow_2557;
        if (!anim_bosshovercopchargeglow_2557_initialized) {
            anim_bosshovercopchargeglow_2557_initialized = true;
            images_bosshovercopchargeglow_2557_4_0[0] = get_internal_image(2367);
            images_bosshovercopchargeglow_2557_4_0[1] = get_internal_image(2299);
            images_bosshovercopchargeglow_2557_4_0[2] = get_internal_image(652);
            images_bosshovercopchargeglow_2557_4_0[3] = get_internal_image(0);
            images_bosshovercopchargeglow_2557_4_0[4] = get_internal_image(1087);
            images_bosshovercopchargeglow_2557_4_0[5] = get_internal_image(2429);
            images_bosshovercopchargeglow_2557_4_0[6] = get_internal_image(2424);
            images_bosshovercopchargeglow_2557_4_0[7] = get_internal_image(2430);
            images_bosshovercopchargeglow_2557_4_16[0] = get_internal_image(2431);
            images_bosshovercopchargeglow_2557_4_16[1] = get_internal_image(2432);
            images_bosshovercopchargeglow_2557_4_16[2] = get_internal_image(2515);
            images_bosshovercopchargeglow_2557_4_16[3] = get_internal_image(2781);
            images_bosshovercopchargeglow_2557_4_16[4] = get_internal_image(2783);
            images_bosshovercopchargeglow_2557_4_16[5] = get_internal_image(3455);
            images_bosshovercopchargeglow_2557_4_16[6] = get_internal_image(4887);
            images_bosshovercopchargeglow_2557_4_16[7] = get_internal_image(4888);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosshovercopchargeglow_2557(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopChargeglow_2557(x, y);
}
static Image* images_bossicemissile_2558_0_0[1];
static Direction direction_bossicemissile_2558_0_0 = {0, 50, 50, 0, 1, images_bossicemissile_2558_0_0, 1};
static Image* images_bossicemissile_2558_0_16[1];
static Direction direction_bossicemissile_2558_0_16 = {16, 50, 50, 0, 1, images_bossicemissile_2558_0_16, 1};
static Animation anim_bossicemissile_2558_0 = {&direction_bossicemissile_2558_0_0, &direction_bossicemissile_2558_0_0, &direction_bossicemissile_2558_0_0, &direction_bossicemissile_2558_0_0, &direction_bossicemissile_2558_0_0, &direction_bossicemissile_2558_0_0, &direction_bossicemissile_2558_0_0, &direction_bossicemissile_2558_0_0, NULL, &direction_bossicemissile_2558_0_16, &direction_bossicemissile_2558_0_16, &direction_bossicemissile_2558_0_16, &direction_bossicemissile_2558_0_16, &direction_bossicemissile_2558_0_16, &direction_bossicemissile_2558_0_16, &direction_bossicemissile_2558_0_16, &direction_bossicemissile_2558_0_16, &direction_bossicemissile_2558_0_16, &direction_bossicemissile_2558_0_16, &direction_bossicemissile_2558_0_16, &direction_bossicemissile_2558_0_16, &direction_bossicemissile_2558_0_16, &direction_bossicemissile_2558_0_16, &direction_bossicemissile_2558_0_16, NULL, &direction_bossicemissile_2558_0_0, &direction_bossicemissile_2558_0_0, &direction_bossicemissile_2558_0_0, &direction_bossicemissile_2558_0_0, &direction_bossicemissile_2558_0_0, &direction_bossicemissile_2558_0_0, &direction_bossicemissile_2558_0_0};
static Animation * anim_array_bossicemissile_2558[1] = {&anim_bossicemissile_2558_0};
static Animations anim_bossicemissile_2558 = {1, &anim_array_bossicemissile_2558[0]};
static bool anim_bossicemissile_2558_initialized;
class BossIceMissile_2558 : public Active
{
public:
    BossIceMissile_2558(int x, int y) : Active(x, y, BossIceMissile_2558_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_IceMissile", 15);
#endif
        this->animations = &anim_bossicemissile_2558;
        if (!anim_bossicemissile_2558_initialized) {
            anim_bossicemissile_2558_initialized = true;
            images_bossicemissile_2558_0_0[0] = get_internal_image(12271);
            images_bossicemissile_2558_0_16[0] = get_internal_image(8683);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossicemissile_2558(int x, int y)
{
    return new (Active::pool.create()) BossIceMissile_2558(x, y);
}
class JCFlatGround2_2559 : public Backdrop
{
public:
    JCFlatGround2_2559(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_FlatGround 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_FLATGROUND_2
        manager.frame->back_instances[BACK_ID_JC_FLATGROUND_2].push_back(this);
#endif
        image = get_internal_image(13325);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcflatground2_2559(int x, int y)
{
    return new (Backdrop::pool.create()) JCFlatGround2_2559(x, y);
}
class JCDirt23_2560 : public Backdrop
{
public:
    JCDirt23_2560(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 23", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_23
        manager.frame->back_instances[BACK_ID_JC_DIRT_23].push_back(this);
#endif
        image = get_internal_image(9221);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt23_2560(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt23_2560(x, y);
}
class JCDirt20_2561 : public Backdrop
{
public:
    JCDirt20_2561(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 20", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_20
        manager.frame->back_instances[BACK_ID_JC_DIRT_20].push_back(this);
#endif
        image = get_internal_image(9219);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt20_2561(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt20_2561(x, y);
}
class JCDirt21_2562 : public Backdrop
{
public:
    JCDirt21_2562(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 21", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_21
        manager.frame->back_instances[BACK_ID_JC_DIRT_21].push_back(this);
#endif
        image = get_internal_image(9215);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt21_2562(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt21_2562(x, y);
}
class JCDirt22_2563 : public Backdrop
{
public:
    JCDirt22_2563(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 22", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_22
        manager.frame->back_instances[BACK_ID_JC_DIRT_22].push_back(this);
#endif
        image = get_internal_image(9220);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt22_2563(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt22_2563(x, y);
}
class JCDirt24_2564 : public Backdrop
{
public:
    JCDirt24_2564(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 24", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_24
        manager.frame->back_instances[BACK_ID_JC_DIRT_24].push_back(this);
#endif
        image = get_internal_image(9222);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt24_2564(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt24_2564(x, y);
}
static Image* images_bosshovercophook2_2565_0_0[1];
static Direction direction_bosshovercophook2_2565_0_0 = {0, 50, 50, 0, 1, images_bosshovercophook2_2565_0_0, 1};
static Animation anim_bosshovercophook2_2565_0 = {&direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, NULL, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0, &direction_bosshovercophook2_2565_0_0};
static Animation * anim_array_bosshovercophook2_2565[1] = {&anim_bosshovercophook2_2565_0};
static Animations anim_bosshovercophook2_2565 = {1, &anim_array_bosshovercophook2_2565[0]};
static bool anim_bosshovercophook2_2565_initialized;
class BossHoverCopHook2_2565 : public Active
{
public:
    BossHoverCopHook2_2565(int x, int y) : Active(x, y, BossHoverCopHook2_2565_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopHook 2", 19);
#endif
        this->animations = &anim_bosshovercophook2_2565;
        if (!anim_bosshovercophook2_2565_initialized) {
            anim_bosshovercophook2_2565_initialized = true;
            images_bosshovercophook2_2565_0_0[0] = get_internal_image(5111);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosshovercophook2_2565(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopHook2_2565(x, y);
}
static Image* images_playericedeath_2566_0_0[6];
static Direction direction_playericedeath_2566_0_0 = {0, 0, 0, 0, 1, images_playericedeath_2566_0_0, 6};
static Animation anim_playericedeath_2566_0 = {&direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, NULL, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0, &direction_playericedeath_2566_0_0};
static Image* images_playericedeath_2566_7_0[1];
static Direction direction_playericedeath_2566_7_0 = {0, 50, 50, 0, -1, images_playericedeath_2566_7_0, 1};
static Animation anim_playericedeath_2566_7 = {&direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, NULL, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0, &direction_playericedeath_2566_7_0};
static Animation * anim_array_playericedeath_2566[8] = {&anim_playericedeath_2566_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playericedeath_2566_7};
static Animations anim_playericedeath_2566 = {8, &anim_array_playericedeath_2566[0]};
static bool anim_playericedeath_2566_initialized;
class PlayerIceDeath_2566 : public Active
{
public:
    PlayerIceDeath_2566(int x, int y) : Active(x, y, PlayerIceDeath_2566_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_IceDeath", 15);
#endif
        set_visible(false);
        this->animations = &anim_playericedeath_2566;
        if (!anim_playericedeath_2566_initialized) {
            anim_playericedeath_2566_initialized = true;
            images_playericedeath_2566_0_0[0] = get_internal_image(3735);
            images_playericedeath_2566_0_0[1] = get_internal_image(3736);
            images_playericedeath_2566_0_0[2] = get_internal_image(3744);
            images_playericedeath_2566_0_0[3] = get_internal_image(3744);
            images_playericedeath_2566_0_0[4] = get_internal_image(243);
            images_playericedeath_2566_0_0[5] = get_internal_image(3736);
            images_playericedeath_2566_7_0[0] = get_internal_image(11579);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playericedeath_2566(int x, int y)
{
    return new (Active::pool.create()) PlayerIceDeath_2566(x, y);
}
static Image* images_gimmickbubblespringspawner_2567_0_0[1];
static Direction direction_gimmickbubblespringspawner_2567_0_0 = {0, 50, 50, 0, 1, images_gimmickbubblespringspawner_2567_0_0, 1};
static Animation anim_gimmickbubblespringspawner_2567_0 = {&direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, NULL, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0, &direction_gimmickbubblespringspawner_2567_0_0};
static Animation * anim_array_gimmickbubblespringspawner_2567[1] = {&anim_gimmickbubblespringspawner_2567_0};
static Animations anim_gimmickbubblespringspawner_2567 = {1, &anim_array_gimmickbubblespringspawner_2567[0]};
static bool anim_gimmickbubblespringspawner_2567_initialized;
class GimmickBubbleSpringSpawner_2567 : public Active
{
public:
    GimmickBubbleSpringSpawner_2567(int x, int y) : Active(x, y, GimmickBubbleSpringSpawner_2567_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BubbleSpringSpawner", 27);
#endif
        this->animations = &anim_gimmickbubblespringspawner_2567;
        if (!anim_gimmickbubblespringspawner_2567_initialized) {
            anim_gimmickbubblespringspawner_2567_initialized = true;
            images_gimmickbubblespringspawner_2567_0_0[0] = get_internal_image(2460);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickbubblespringspawner_2567(int x, int y)
{
    return new (Active::pool.create()) GimmickBubbleSpringSpawner_2567(x, y);
}
static Image* images_enemybubblorbiter_2568_0_0[1];
static Direction direction_enemybubblorbiter_2568_0_0 = {0, 50, 50, 0, 1, images_enemybubblorbiter_2568_0_0, 1};
static Image* images_enemybubblorbiter_2568_0_16[1];
static Direction direction_enemybubblorbiter_2568_0_16 = {16, 50, 50, 0, 1, images_enemybubblorbiter_2568_0_16, 1};
static Animation anim_enemybubblorbiter_2568_0 = {&direction_enemybubblorbiter_2568_0_0, &direction_enemybubblorbiter_2568_0_0, &direction_enemybubblorbiter_2568_0_0, &direction_enemybubblorbiter_2568_0_0, &direction_enemybubblorbiter_2568_0_0, &direction_enemybubblorbiter_2568_0_0, &direction_enemybubblorbiter_2568_0_0, &direction_enemybubblorbiter_2568_0_0, NULL, &direction_enemybubblorbiter_2568_0_16, &direction_enemybubblorbiter_2568_0_16, &direction_enemybubblorbiter_2568_0_16, &direction_enemybubblorbiter_2568_0_16, &direction_enemybubblorbiter_2568_0_16, &direction_enemybubblorbiter_2568_0_16, &direction_enemybubblorbiter_2568_0_16, &direction_enemybubblorbiter_2568_0_16, &direction_enemybubblorbiter_2568_0_16, &direction_enemybubblorbiter_2568_0_16, &direction_enemybubblorbiter_2568_0_16, &direction_enemybubblorbiter_2568_0_16, &direction_enemybubblorbiter_2568_0_16, &direction_enemybubblorbiter_2568_0_16, &direction_enemybubblorbiter_2568_0_16, NULL, &direction_enemybubblorbiter_2568_0_0, &direction_enemybubblorbiter_2568_0_0, &direction_enemybubblorbiter_2568_0_0, &direction_enemybubblorbiter_2568_0_0, &direction_enemybubblorbiter_2568_0_0, &direction_enemybubblorbiter_2568_0_0, &direction_enemybubblorbiter_2568_0_0};
static Animation * anim_array_enemybubblorbiter_2568[1] = {&anim_enemybubblorbiter_2568_0};
static Animations anim_enemybubblorbiter_2568 = {1, &anim_array_enemybubblorbiter_2568[0]};
static bool anim_enemybubblorbiter_2568_initialized;
class EnemyBubblorbiter_2568 : public Active
{
public:
    EnemyBubblorbiter_2568(int x, int y) : Active(x, y, EnemyBubblorbiter_2568_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Bubblorbiter", 18);
#endif
        this->animations = &anim_enemybubblorbiter_2568;
        if (!anim_enemybubblorbiter_2568_initialized) {
            anim_enemybubblorbiter_2568_initialized = true;
            images_enemybubblorbiter_2568_0_0[0] = get_internal_image(10699);
            images_enemybubblorbiter_2568_0_16[0] = get_internal_image(10698);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_enemybubblorbiter_2568(int x, int y)
{
    return new (Active::pool.create()) EnemyBubblorbiter_2568(x, y);
}
static Image* images_leveljccollapsingplatform_2569_0_0[1];
static Direction direction_leveljccollapsingplatform_2569_0_0 = {0, 50, 50, 0, 1, images_leveljccollapsingplatform_2569_0_0, 1};
static Animation anim_leveljccollapsingplatform_2569_0 = {&direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, NULL, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0, &direction_leveljccollapsingplatform_2569_0_0};
static Animation * anim_array_leveljccollapsingplatform_2569[1] = {&anim_leveljccollapsingplatform_2569_0};
static Animations anim_leveljccollapsingplatform_2569 = {1, &anim_array_leveljccollapsingplatform_2569[0]};
static bool anim_leveljccollapsingplatform_2569_initialized;
class LevelJCCollapsingPlatform_2569 : public Active
{
public:
    LevelJCCollapsingPlatform_2569(int x, int y) : Active(x, y, LevelJCCollapsingPlatform_2569_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_JCCollapsingPlatform", 26);
#endif
        this->animations = &anim_leveljccollapsingplatform_2569;
        if (!anim_leveljccollapsingplatform_2569_initialized) {
            anim_leveljccollapsingplatform_2569_initialized = true;
            images_leveljccollapsingplatform_2569_0_0[0] = get_internal_image(6921);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_leveljccollapsingplatform_2569(int x, int y)
{
    return new (Active::pool.create()) LevelJCCollapsingPlatform_2569(x, y);
}
static Image* images_jcloop1_2570_0_0[1];
static Direction direction_jcloop1_2570_0_0 = {0, 50, 50, 0, 1, images_jcloop1_2570_0_0, 1};
static Animation anim_jcloop1_2570_0 = {&direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, NULL, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0, &direction_jcloop1_2570_0_0};
static Animation * anim_array_jcloop1_2570[1] = {&anim_jcloop1_2570_0};
static Animations anim_jcloop1_2570 = {1, &anim_array_jcloop1_2570[0]};
static bool anim_jcloop1_2570_initialized;
class JCLoop1_2570 : public Active
{
public:
    JCLoop1_2570(int x, int y) : Active(x, y, JCLoop1_2570_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("JC_Loop1", 8);
#endif
        this->animations = &anim_jcloop1_2570;
        if (!anim_jcloop1_2570_initialized) {
            anim_jcloop1_2570_initialized = true;
            images_jcloop1_2570_0_0[0] = get_internal_image(10694);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_jcloop1_2570(int x, int y)
{
    return new (Active::pool.create()) JCLoop1_2570(x, y);
}
static Image* images_jcloop4_2571_0_0[1];
static Direction direction_jcloop4_2571_0_0 = {0, 50, 50, 0, 1, images_jcloop4_2571_0_0, 1};
static Animation anim_jcloop4_2571_0 = {&direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, NULL, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0, &direction_jcloop4_2571_0_0};
static Animation * anim_array_jcloop4_2571[1] = {&anim_jcloop4_2571_0};
static Animations anim_jcloop4_2571 = {1, &anim_array_jcloop4_2571[0]};
static bool anim_jcloop4_2571_initialized;
class JCLoop4_2571 : public Active
{
public:
    JCLoop4_2571(int x, int y) : Active(x, y, JCLoop4_2571_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("JC_Loop 4", 9);
#endif
        this->animations = &anim_jcloop4_2571;
        if (!anim_jcloop4_2571_initialized) {
            anim_jcloop4_2571_initialized = true;
            images_jcloop4_2571_0_0[0] = get_internal_image(365);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_jcloop4_2571(int x, int y)
{
    return new (Active::pool.create()) JCLoop4_2571(x, y);
}
static Image* images_jcloop2_2572_0_0[1];
static Direction direction_jcloop2_2572_0_0 = {0, 50, 50, 0, 1, images_jcloop2_2572_0_0, 1};
static Animation anim_jcloop2_2572_0 = {&direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, NULL, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0, &direction_jcloop2_2572_0_0};
static Animation * anim_array_jcloop2_2572[1] = {&anim_jcloop2_2572_0};
static Animations anim_jcloop2_2572 = {1, &anim_array_jcloop2_2572[0]};
static bool anim_jcloop2_2572_initialized;
class JCLoop2_2572 : public Active
{
public:
    JCLoop2_2572(int x, int y) : Active(x, y, JCLoop2_2572_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("JC_Loop 2", 9);
#endif
        this->animations = &anim_jcloop2_2572;
        if (!anim_jcloop2_2572_initialized) {
            anim_jcloop2_2572_initialized = true;
            images_jcloop2_2572_0_0[0] = get_internal_image(4413);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_jcloop2_2572(int x, int y)
{
    return new (Active::pool.create()) JCLoop2_2572(x, y);
}
static Image* images_jcloop3_2573_0_0[1];
static Direction direction_jcloop3_2573_0_0 = {0, 50, 50, 0, 1, images_jcloop3_2573_0_0, 1};
static Animation anim_jcloop3_2573_0 = {&direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, NULL, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0, &direction_jcloop3_2573_0_0};
static Animation * anim_array_jcloop3_2573[1] = {&anim_jcloop3_2573_0};
static Animations anim_jcloop3_2573 = {1, &anim_array_jcloop3_2573[0]};
static bool anim_jcloop3_2573_initialized;
class JCLoop3_2573 : public Active
{
public:
    JCLoop3_2573(int x, int y) : Active(x, y, JCLoop3_2573_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("JC_Loop 3", 9);
#endif
        this->animations = &anim_jcloop3_2573;
        if (!anim_jcloop3_2573_initialized) {
            anim_jcloop3_2573_initialized = true;
            images_jcloop3_2573_0_0[0] = get_internal_image(3586);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_jcloop3_2573(int x, int y)
{
    return new (Active::pool.create()) JCLoop3_2573(x, y);
}
static Image* images_bosshovercophook_2574_0_0[1];
static Direction direction_bosshovercophook_2574_0_0 = {0, 50, 50, 0, 1, images_bosshovercophook_2574_0_0, 1};
static Image* images_bosshovercophook_2574_0_16[1];
static Direction direction_bosshovercophook_2574_0_16 = {16, 50, 50, 0, 1, images_bosshovercophook_2574_0_16, 1};
static Animation anim_bosshovercophook_2574_0 = {&direction_bosshovercophook_2574_0_0, &direction_bosshovercophook_2574_0_0, &direction_bosshovercophook_2574_0_0, &direction_bosshovercophook_2574_0_0, &direction_bosshovercophook_2574_0_0, &direction_bosshovercophook_2574_0_0, &direction_bosshovercophook_2574_0_0, &direction_bosshovercophook_2574_0_0, NULL, &direction_bosshovercophook_2574_0_16, &direction_bosshovercophook_2574_0_16, &direction_bosshovercophook_2574_0_16, &direction_bosshovercophook_2574_0_16, &direction_bosshovercophook_2574_0_16, &direction_bosshovercophook_2574_0_16, &direction_bosshovercophook_2574_0_16, &direction_bosshovercophook_2574_0_16, &direction_bosshovercophook_2574_0_16, &direction_bosshovercophook_2574_0_16, &direction_bosshovercophook_2574_0_16, &direction_bosshovercophook_2574_0_16, &direction_bosshovercophook_2574_0_16, &direction_bosshovercophook_2574_0_16, &direction_bosshovercophook_2574_0_16, NULL, &direction_bosshovercophook_2574_0_0, &direction_bosshovercophook_2574_0_0, &direction_bosshovercophook_2574_0_0, &direction_bosshovercophook_2574_0_0, &direction_bosshovercophook_2574_0_0, &direction_bosshovercophook_2574_0_0, &direction_bosshovercophook_2574_0_0};
static Animation * anim_array_bosshovercophook_2574[1] = {&anim_bosshovercophook_2574_0};
static Animations anim_bosshovercophook_2574 = {1, &anim_array_bosshovercophook_2574[0]};
static bool anim_bosshovercophook_2574_initialized;
class BossHoverCopHook_2574 : public Active
{
public:
    BossHoverCopHook_2574(int x, int y) : Active(x, y, BossHoverCopHook_2574_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopHook", 17);
#endif
        set_visible(false);
        this->animations = &anim_bosshovercophook_2574;
        if (!anim_bosshovercophook_2574_initialized) {
            anim_bosshovercophook_2574_initialized = true;
            images_bosshovercophook_2574_0_0[0] = get_internal_image(4075);
            images_bosshovercophook_2574_0_16[0] = get_internal_image(4081);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosshovercophook_2574(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopHook_2574(x, y);
}
static Image* images_levelslipperysurface_2575_0_0[1];
static Direction direction_levelslipperysurface_2575_0_0 = {0, 50, 50, 0, 1, images_levelslipperysurface_2575_0_0, 1};
static Animation anim_levelslipperysurface_2575_0 = {&direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, NULL, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0, &direction_levelslipperysurface_2575_0_0};
static Animation * anim_array_levelslipperysurface_2575[1] = {&anim_levelslipperysurface_2575_0};
static Animations anim_levelslipperysurface_2575 = {1, &anim_array_levelslipperysurface_2575[0]};
static bool anim_levelslipperysurface_2575_initialized;
class LevelSlipperySurface_2575 : public Active
{
public:
    LevelSlipperySurface_2575(int x, int y) : Active(x, y, LevelSlipperySurface_2575_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_SlipperySurface", 21);
#endif
        set_visible(false);
        this->animations = &anim_levelslipperysurface_2575;
        if (!anim_levelslipperysurface_2575_initialized) {
            anim_levelslipperysurface_2575_initialized = true;
            images_levelslipperysurface_2575_0_0[0] = get_internal_image(431);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        blend_color = Color(255, 255, 255, 127);
        create_alterables();
    }
};
FrameObject * create_levelslipperysurface_2575(int x, int y)
{
    return new (Active::pool.create()) LevelSlipperySurface_2575(x, y);
}
static Image* images_levelhovercraftlight_2576_0_0[2];
static Direction direction_levelhovercraftlight_2576_0_0 = {0, 10, 10, 0, -1, images_levelhovercraftlight_2576_0_0, 2};
static Image* images_levelhovercraftlight_2576_0_16[2];
static Direction direction_levelhovercraftlight_2576_0_16 = {16, 10, 10, 0, -1, images_levelhovercraftlight_2576_0_16, 2};
static Animation anim_levelhovercraftlight_2576_0 = {&direction_levelhovercraftlight_2576_0_0, &direction_levelhovercraftlight_2576_0_0, &direction_levelhovercraftlight_2576_0_0, &direction_levelhovercraftlight_2576_0_0, &direction_levelhovercraftlight_2576_0_0, &direction_levelhovercraftlight_2576_0_0, &direction_levelhovercraftlight_2576_0_0, &direction_levelhovercraftlight_2576_0_0, NULL, &direction_levelhovercraftlight_2576_0_16, &direction_levelhovercraftlight_2576_0_16, &direction_levelhovercraftlight_2576_0_16, &direction_levelhovercraftlight_2576_0_16, &direction_levelhovercraftlight_2576_0_16, &direction_levelhovercraftlight_2576_0_16, &direction_levelhovercraftlight_2576_0_16, &direction_levelhovercraftlight_2576_0_16, &direction_levelhovercraftlight_2576_0_16, &direction_levelhovercraftlight_2576_0_16, &direction_levelhovercraftlight_2576_0_16, &direction_levelhovercraftlight_2576_0_16, &direction_levelhovercraftlight_2576_0_16, &direction_levelhovercraftlight_2576_0_16, &direction_levelhovercraftlight_2576_0_16, NULL, &direction_levelhovercraftlight_2576_0_0, &direction_levelhovercraftlight_2576_0_0, &direction_levelhovercraftlight_2576_0_0, &direction_levelhovercraftlight_2576_0_0, &direction_levelhovercraftlight_2576_0_0, &direction_levelhovercraftlight_2576_0_0, &direction_levelhovercraftlight_2576_0_0};
static Animation * anim_array_levelhovercraftlight_2576[1] = {&anim_levelhovercraftlight_2576_0};
static Animations anim_levelhovercraftlight_2576 = {1, &anim_array_levelhovercraftlight_2576[0]};
static bool anim_levelhovercraftlight_2576_initialized;
class LevelHovercraftLight_2576 : public Active
{
public:
    LevelHovercraftLight_2576(int x, int y) : Active(x, y, LevelHovercraftLight_2576_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_HovercraftLight", 21);
#endif
        this->animations = &anim_levelhovercraftlight_2576;
        if (!anim_levelhovercraftlight_2576_initialized) {
            anim_levelhovercraftlight_2576_initialized = true;
            images_levelhovercraftlight_2576_0_0[0] = get_internal_image(4718);
            images_levelhovercraftlight_2576_0_0[1] = get_internal_image(4704);
            images_levelhovercraftlight_2576_0_16[0] = get_internal_image(4703);
            images_levelhovercraftlight_2576_0_16[1] = get_internal_image(4736);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_levelhovercraftlight_2576(int x, int y)
{
    return new (Active::pool.create()) LevelHovercraftLight_2576(x, y);
}
static Image* images_hazardspikesdown_2577_0_0[1];
static Direction direction_hazardspikesdown_2577_0_0 = {0, 50, 50, 0, 1, images_hazardspikesdown_2577_0_0, 1};
static Animation anim_hazardspikesdown_2577_0 = {&direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, NULL, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0, &direction_hazardspikesdown_2577_0_0};
static Animation * anim_array_hazardspikesdown_2577[1] = {&anim_hazardspikesdown_2577_0};
static Animations anim_hazardspikesdown_2577 = {1, &anim_array_hazardspikesdown_2577[0]};
static bool anim_hazardspikesdown_2577_initialized;
class HazardSpikesDown_2577 : public Active
{
public:
    HazardSpikesDown_2577(int x, int y) : Active(x, y, HazardSpikesDown_2577_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Down", 18);
#endif
        this->animations = &anim_hazardspikesdown_2577;
        if (!anim_hazardspikesdown_2577_initialized) {
            anim_hazardspikesdown_2577_initialized = true;
            images_hazardspikesdown_2577_0_0[0] = get_internal_image(4737);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesdown_2577(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesDown_2577(x, y);
}
static Image* images_hazardspikesleft_2578_0_0[1];
static Direction direction_hazardspikesleft_2578_0_0 = {0, 50, 50, 0, 1, images_hazardspikesleft_2578_0_0, 1};
static Animation anim_hazardspikesleft_2578_0 = {&direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, NULL, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0, &direction_hazardspikesleft_2578_0_0};
static Animation * anim_array_hazardspikesleft_2578[1] = {&anim_hazardspikesleft_2578_0};
static Animations anim_hazardspikesleft_2578 = {1, &anim_array_hazardspikesleft_2578[0]};
static bool anim_hazardspikesleft_2578_initialized;
class HazardSpikesLeft_2578 : public Active
{
public:
    HazardSpikesLeft_2578(int x, int y) : Active(x, y, HazardSpikesLeft_2578_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Left", 18);
#endif
        this->animations = &anim_hazardspikesleft_2578;
        if (!anim_hazardspikesleft_2578_initialized) {
            anim_hazardspikesleft_2578_initialized = true;
            images_hazardspikesleft_2578_0_0[0] = get_internal_image(4690);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesleft_2578(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesLeft_2578(x, y);
}
static Image* images_hazardspikesright_2579_0_0[1];
static Direction direction_hazardspikesright_2579_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright_2579_0_0, 1};
static Animation anim_hazardspikesright_2579_0 = {&direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, NULL, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0, &direction_hazardspikesright_2579_0_0};
static Animation * anim_array_hazardspikesright_2579[1] = {&anim_hazardspikesright_2579_0};
static Animations anim_hazardspikesright_2579 = {1, &anim_array_hazardspikesright_2579[0]};
static bool anim_hazardspikesright_2579_initialized;
class HazardSpikesRight_2579 : public Active
{
public:
    HazardSpikesRight_2579(int x, int y) : Active(x, y, HazardSpikesRight_2579_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right", 19);
#endif
        this->animations = &anim_hazardspikesright_2579;
        if (!anim_hazardspikesright_2579_initialized) {
            anim_hazardspikesright_2579_initialized = true;
            images_hazardspikesright_2579_0_0[0] = get_internal_image(4689);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright_2579(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight_2579(x, y);
}
class JCOceanBottom_2580 : public QuickBackdrop
{
public:
    JCOceanBottom_2580(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_OceanBottom", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 15000;
        height = 727;
        color = Color(0, 4, 8, 255);
        gradient_type = NONE_GRADIENT;
        outline = 0;
    }
};
FrameObject * create_jcoceanbottom_2580(int x, int y)
{
    return new (QuickBackdrop::pool.create()) JCOceanBottom_2580(x, y);
}
static Image* images_levelicebarrier_2581_0_0[1];
static Direction direction_levelicebarrier_2581_0_0 = {0, 50, 50, 0, 1, images_levelicebarrier_2581_0_0, 1};
static Animation anim_levelicebarrier_2581_0 = {&direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, NULL, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0, &direction_levelicebarrier_2581_0_0};
static Animation * anim_array_levelicebarrier_2581[1] = {&anim_levelicebarrier_2581_0};
static Animations anim_levelicebarrier_2581 = {1, &anim_array_levelicebarrier_2581[0]};
static bool anim_levelicebarrier_2581_initialized;
class LevelIceBarrier_2581 : public Active
{
public:
    LevelIceBarrier_2581(int x, int y) : Active(x, y, LevelIceBarrier_2581_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_IceBarrier", 16);
#endif
        this->animations = &anim_levelicebarrier_2581;
        if (!anim_levelicebarrier_2581_initialized) {
            anim_levelicebarrier_2581_initialized = true;
            images_levelicebarrier_2581_0_0[0] = get_internal_image(12272);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelicebarrier_2581(int x, int y)
{
    return new (Active::pool.create()) LevelIceBarrier_2581(x, y);
}
static Image* images_bossicering_2582_0_0[8];
static Direction direction_bossicering_2582_0_0 = {0, 100, 100, 0, -1, images_bossicering_2582_0_0, 8};
static Animation anim_bossicering_2582_0 = {&direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, NULL, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0, &direction_bossicering_2582_0_0};
static Animation * anim_array_bossicering_2582[1] = {&anim_bossicering_2582_0};
static Animations anim_bossicering_2582 = {1, &anim_array_bossicering_2582[0]};
static bool anim_bossicering_2582_initialized;
class BossIceRing_2582 : public Active
{
public:
    BossIceRing_2582(int x, int y) : Active(x, y, BossIceRing_2582_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_IceRing", 12);
#endif
        this->animations = &anim_bossicering_2582;
        if (!anim_bossicering_2582_initialized) {
            anim_bossicering_2582_initialized = true;
            images_bossicering_2582_0_0[0] = get_internal_image(13907);
            images_bossicering_2582_0_0[1] = get_internal_image(13911);
            images_bossicering_2582_0_0[2] = get_internal_image(13912);
            images_bossicering_2582_0_0[3] = get_internal_image(13908);
            images_bossicering_2582_0_0[4] = get_internal_image(13913);
            images_bossicering_2582_0_0[5] = get_internal_image(13614);
            images_bossicering_2582_0_0[6] = get_internal_image(13022);
            images_bossicering_2582_0_0[7] = get_internal_image(13909);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(0);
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
FrameObject * create_bossicering_2582(int x, int y)
{
    return new (Active::pool.create()) BossIceRing_2582(x, y);
}
class JCVineWall2_2583 : public Backdrop
{
public:
    JCVineWall2_2583(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_VineWall 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_VINEWALL_2
        manager.frame->back_instances[BACK_ID_JC_VINEWALL_2].push_back(this);
#endif
        image = get_internal_image(16109);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcvinewall2_2583(int x, int y)
{
    return new (Backdrop::pool.create()) JCVineWall2_2583(x, y);
}
class JCVineWall_2584 : public Backdrop
{
public:
    JCVineWall_2584(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_VineWall", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_VINEWALL
        manager.frame->back_instances[BACK_ID_JC_VINEWALL].push_back(this);
#endif
        image = get_internal_image(16108);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcvinewall_2584(int x, int y)
{
    return new (Backdrop::pool.create()) JCVineWall_2584(x, y);
}
static Image* images_gimmickflyingleafplatform_2585_0_0[8];
static Direction direction_gimmickflyingleafplatform_2585_0_0 = {0, 25, 25, 0, -1, images_gimmickflyingleafplatform_2585_0_0, 8};
static Animation anim_gimmickflyingleafplatform_2585_0 = {&direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, NULL, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0, &direction_gimmickflyingleafplatform_2585_0_0};
static Animation * anim_array_gimmickflyingleafplatform_2585[1] = {&anim_gimmickflyingleafplatform_2585_0};
static Animations anim_gimmickflyingleafplatform_2585 = {1, &anim_array_gimmickflyingleafplatform_2585[0]};
static bool anim_gimmickflyingleafplatform_2585_initialized;
class GimmickFlyingLeafPlatform_2585 : public Active
{
public:
    GimmickFlyingLeafPlatform_2585(int x, int y) : Active(x, y, GimmickFlyingLeafPlatform_2585_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_FlyingLeafPlatform", 26);
#endif
        this->animations = &anim_gimmickflyingleafplatform_2585;
        if (!anim_gimmickflyingleafplatform_2585_initialized) {
            anim_gimmickflyingleafplatform_2585_initialized = true;
            images_gimmickflyingleafplatform_2585_0_0[0] = get_internal_image(16110);
            images_gimmickflyingleafplatform_2585_0_0[1] = get_internal_image(16112);
            images_gimmickflyingleafplatform_2585_0_0[2] = get_internal_image(16111);
            images_gimmickflyingleafplatform_2585_0_0[3] = get_internal_image(16114);
            images_gimmickflyingleafplatform_2585_0_0[4] = get_internal_image(16115);
            images_gimmickflyingleafplatform_2585_0_0[5] = get_internal_image(16116);
            images_gimmickflyingleafplatform_2585_0_0[6] = get_internal_image(16113);
            images_gimmickflyingleafplatform_2585_0_0[7] = get_internal_image(16118);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickflyingleafplatform_2585(int x, int y)
{
    return new (Active::pool.create()) GimmickFlyingLeafPlatform_2585(x, y);
}
static Image* images_leveljccollapsingplatform_2586_0_0[1];
static Direction direction_leveljccollapsingplatform_2586_0_0 = {0, 50, 50, 0, 1, images_leveljccollapsingplatform_2586_0_0, 1};
static Animation anim_leveljccollapsingplatform_2586_0 = {&direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, NULL, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0, &direction_leveljccollapsingplatform_2586_0_0};
static Animation * anim_array_leveljccollapsingplatform_2586[1] = {&anim_leveljccollapsingplatform_2586_0};
static Animations anim_leveljccollapsingplatform_2586 = {1, &anim_array_leveljccollapsingplatform_2586[0]};
static bool anim_leveljccollapsingplatform_2586_initialized;
class LevelJCCollapsingPlatform_2586 : public Active
{
public:
    LevelJCCollapsingPlatform_2586(int x, int y) : Active(x, y, LevelJCCollapsingPlatform_2586_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_JCCollapsingPlatform", 26);
#endif
        this->animations = &anim_leveljccollapsingplatform_2586;
        if (!anim_leveljccollapsingplatform_2586_initialized) {
            anim_leveljccollapsingplatform_2586_initialized = true;
            images_leveljccollapsingplatform_2586_0_0[0] = get_internal_image(11608);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_leveljccollapsingplatform_2586(int x, int y)
{
    return new (Active::pool.create()) LevelJCCollapsingPlatform_2586(x, y);
}
static Image* images_gimmickflyingleafplatformmask_2587_0_0[1];
static Direction direction_gimmickflyingleafplatformmask_2587_0_0 = {0, 100, 100, 0, 1, images_gimmickflyingleafplatformmask_2587_0_0, 1};
static Animation anim_gimmickflyingleafplatformmask_2587_0 = {&direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, NULL, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0, &direction_gimmickflyingleafplatformmask_2587_0_0};
static Animation * anim_array_gimmickflyingleafplatformmask_2587[1] = {&anim_gimmickflyingleafplatformmask_2587_0};
static Animations anim_gimmickflyingleafplatformmask_2587 = {1, &anim_array_gimmickflyingleafplatformmask_2587[0]};
static bool anim_gimmickflyingleafplatformmask_2587_initialized;
class GimmickFlyingLeafPlatformMask_2587 : public Active
{
public:
    GimmickFlyingLeafPlatformMask_2587(int x, int y) : Active(x, y, GimmickFlyingLeafPlatformMask_2587_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Gimmick_FlyingLeafPlatformMask", 30);
#endif
        set_visible(false);
        this->animations = &anim_gimmickflyingleafplatformmask_2587;
        if (!anim_gimmickflyingleafplatformmask_2587_initialized) {
            anim_gimmickflyingleafplatformmask_2587_initialized = true;
            images_gimmickflyingleafplatformmask_2587_0_0[0] = get_internal_image(761);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickflyingleafplatformmask_2587(int x, int y)
{
    return new (Active::pool.create()) GimmickFlyingLeafPlatformMask_2587(x, y);
}
static Image* images_levelicebarrierpiece_2588_0_0[1];
static Direction direction_levelicebarrierpiece_2588_0_0 = {0, 50, 50, 0, 1, images_levelicebarrierpiece_2588_0_0, 1};
static Animation anim_levelicebarrierpiece_2588_0 = {&direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, NULL, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0, &direction_levelicebarrierpiece_2588_0_0};
static Animation * anim_array_levelicebarrierpiece_2588[1] = {&anim_levelicebarrierpiece_2588_0};
static Animations anim_levelicebarrierpiece_2588 = {1, &anim_array_levelicebarrierpiece_2588[0]};
static bool anim_levelicebarrierpiece_2588_initialized;
class LevelIceBarrierPiece_2588 : public Active
{
public:
    LevelIceBarrierPiece_2588(int x, int y) : Active(x, y, LevelIceBarrierPiece_2588_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_IceBarrierPiece", 21);
#endif
        this->animations = &anim_levelicebarrierpiece_2588;
        if (!anim_levelicebarrierpiece_2588_initialized) {
            anim_levelicebarrierpiece_2588_initialized = true;
            images_levelicebarrierpiece_2588_0_0[0] = get_internal_image(735);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelicebarrierpiece_2588(int x, int y)
{
    return new (Active::pool.create()) LevelIceBarrierPiece_2588(x, y);
}
static Image* images_npcneera_2589_0_0[16];
static Direction direction_npcneera_2589_0_0 = {0, 10, 10, 0, -1, images_npcneera_2589_0_0, 16};
static Image* images_npcneera_2589_0_1[10];
static Direction direction_npcneera_2589_0_1 = {1, 20, 20, 0, -1, images_npcneera_2589_0_1, 10};
static Image* images_npcneera_2589_0_16[16];
static Direction direction_npcneera_2589_0_16 = {16, 10, 10, 0, -1, images_npcneera_2589_0_16, 16};
static Image* images_npcneera_2589_0_17[10];
static Direction direction_npcneera_2589_0_17 = {17, 20, 20, 0, -1, images_npcneera_2589_0_17, 10};
static Animation anim_npcneera_2589_0 = {&direction_npcneera_2589_0_0, &direction_npcneera_2589_0_1, &direction_npcneera_2589_0_1, &direction_npcneera_2589_0_1, &direction_npcneera_2589_0_1, &direction_npcneera_2589_0_1, &direction_npcneera_2589_0_1, &direction_npcneera_2589_0_1, &direction_npcneera_2589_0_1, &direction_npcneera_2589_0_16, &direction_npcneera_2589_0_16, &direction_npcneera_2589_0_16, &direction_npcneera_2589_0_16, &direction_npcneera_2589_0_16, &direction_npcneera_2589_0_16, &direction_npcneera_2589_0_16, &direction_npcneera_2589_0_16, &direction_npcneera_2589_0_17, &direction_npcneera_2589_0_17, &direction_npcneera_2589_0_17, &direction_npcneera_2589_0_17, &direction_npcneera_2589_0_17, &direction_npcneera_2589_0_17, &direction_npcneera_2589_0_17, &direction_npcneera_2589_0_17, &direction_npcneera_2589_0_0, &direction_npcneera_2589_0_0, &direction_npcneera_2589_0_0, &direction_npcneera_2589_0_0, &direction_npcneera_2589_0_0, &direction_npcneera_2589_0_0, &direction_npcneera_2589_0_0};
static Image* images_npcneera_2589_1_1[8];
static Direction direction_npcneera_2589_1_1 = {1, 20, 20, 0, -1, images_npcneera_2589_1_1, 8};
static Image* images_npcneera_2589_1_17[8];
static Direction direction_npcneera_2589_1_17 = {17, 20, 20, 0, -1, images_npcneera_2589_1_17, 8};
static Animation anim_npcneera_2589_1 = {&direction_npcneera_2589_1_1, &direction_npcneera_2589_1_1, &direction_npcneera_2589_1_1, &direction_npcneera_2589_1_1, &direction_npcneera_2589_1_1, &direction_npcneera_2589_1_1, &direction_npcneera_2589_1_1, &direction_npcneera_2589_1_1, &direction_npcneera_2589_1_1, NULL, &direction_npcneera_2589_1_17, &direction_npcneera_2589_1_17, &direction_npcneera_2589_1_17, &direction_npcneera_2589_1_17, &direction_npcneera_2589_1_17, &direction_npcneera_2589_1_17, &direction_npcneera_2589_1_17, &direction_npcneera_2589_1_17, &direction_npcneera_2589_1_17, &direction_npcneera_2589_1_17, &direction_npcneera_2589_1_17, &direction_npcneera_2589_1_17, &direction_npcneera_2589_1_17, &direction_npcneera_2589_1_17, &direction_npcneera_2589_1_17, NULL, &direction_npcneera_2589_1_1, &direction_npcneera_2589_1_1, &direction_npcneera_2589_1_1, &direction_npcneera_2589_1_1, &direction_npcneera_2589_1_1, &direction_npcneera_2589_1_1};
static Image* images_npcneera_2589_5_0[21];
static Direction direction_npcneera_2589_5_0 = {0, 0, 0, 0, -1, images_npcneera_2589_5_0, 21};
static Image* images_npcneera_2589_5_16[21];
static Direction direction_npcneera_2589_5_16 = {16, 0, 0, 0, -1, images_npcneera_2589_5_16, 21};
static Animation anim_npcneera_2589_5 = {&direction_npcneera_2589_5_0, &direction_npcneera_2589_5_0, &direction_npcneera_2589_5_0, &direction_npcneera_2589_5_0, &direction_npcneera_2589_5_0, &direction_npcneera_2589_5_0, &direction_npcneera_2589_5_0, &direction_npcneera_2589_5_0, NULL, &direction_npcneera_2589_5_16, &direction_npcneera_2589_5_16, &direction_npcneera_2589_5_16, &direction_npcneera_2589_5_16, &direction_npcneera_2589_5_16, &direction_npcneera_2589_5_16, &direction_npcneera_2589_5_16, &direction_npcneera_2589_5_16, &direction_npcneera_2589_5_16, &direction_npcneera_2589_5_16, &direction_npcneera_2589_5_16, &direction_npcneera_2589_5_16, &direction_npcneera_2589_5_16, &direction_npcneera_2589_5_16, &direction_npcneera_2589_5_16, NULL, &direction_npcneera_2589_5_0, &direction_npcneera_2589_5_0, &direction_npcneera_2589_5_0, &direction_npcneera_2589_5_0, &direction_npcneera_2589_5_0, &direction_npcneera_2589_5_0, &direction_npcneera_2589_5_0};
static Image* images_npcneera_2589_7_0[4];
static Direction direction_npcneera_2589_7_0 = {0, 12, 12, 3, -1, images_npcneera_2589_7_0, 4};
static Image* images_npcneera_2589_7_1[4];
static Direction direction_npcneera_2589_7_1 = {1, 12, 12, 3, -1, images_npcneera_2589_7_1, 4};
static Image* images_npcneera_2589_7_16[4];
static Direction direction_npcneera_2589_7_16 = {16, 12, 12, 3, -1, images_npcneera_2589_7_16, 4};
static Image* images_npcneera_2589_7_17[4];
static Direction direction_npcneera_2589_7_17 = {17, 12, 12, 3, -1, images_npcneera_2589_7_17, 4};
static Animation anim_npcneera_2589_7 = {&direction_npcneera_2589_7_0, &direction_npcneera_2589_7_1, &direction_npcneera_2589_7_1, &direction_npcneera_2589_7_1, &direction_npcneera_2589_7_1, &direction_npcneera_2589_7_1, &direction_npcneera_2589_7_1, &direction_npcneera_2589_7_1, &direction_npcneera_2589_7_1, &direction_npcneera_2589_7_16, &direction_npcneera_2589_7_16, &direction_npcneera_2589_7_16, &direction_npcneera_2589_7_16, &direction_npcneera_2589_7_16, &direction_npcneera_2589_7_16, &direction_npcneera_2589_7_16, &direction_npcneera_2589_7_16, &direction_npcneera_2589_7_17, &direction_npcneera_2589_7_17, &direction_npcneera_2589_7_17, &direction_npcneera_2589_7_17, &direction_npcneera_2589_7_17, &direction_npcneera_2589_7_17, &direction_npcneera_2589_7_17, &direction_npcneera_2589_7_17, &direction_npcneera_2589_7_0, &direction_npcneera_2589_7_0, &direction_npcneera_2589_7_0, &direction_npcneera_2589_7_0, &direction_npcneera_2589_7_0, &direction_npcneera_2589_7_0, &direction_npcneera_2589_7_0};
static Image* images_npcneera_2589_8_1[8];
static Direction direction_npcneera_2589_8_1 = {1, 50, 50, 7, -1, images_npcneera_2589_8_1, 8};
static Image* images_npcneera_2589_8_17[8];
static Direction direction_npcneera_2589_8_17 = {17, 50, 50, 7, -1, images_npcneera_2589_8_17, 8};
static Animation anim_npcneera_2589_8 = {&direction_npcneera_2589_8_1, &direction_npcneera_2589_8_1, &direction_npcneera_2589_8_1, &direction_npcneera_2589_8_1, &direction_npcneera_2589_8_1, &direction_npcneera_2589_8_1, &direction_npcneera_2589_8_1, &direction_npcneera_2589_8_1, &direction_npcneera_2589_8_1, NULL, &direction_npcneera_2589_8_17, &direction_npcneera_2589_8_17, &direction_npcneera_2589_8_17, &direction_npcneera_2589_8_17, &direction_npcneera_2589_8_17, &direction_npcneera_2589_8_17, &direction_npcneera_2589_8_17, &direction_npcneera_2589_8_17, &direction_npcneera_2589_8_17, &direction_npcneera_2589_8_17, &direction_npcneera_2589_8_17, &direction_npcneera_2589_8_17, &direction_npcneera_2589_8_17, &direction_npcneera_2589_8_17, &direction_npcneera_2589_8_17, NULL, &direction_npcneera_2589_8_1, &direction_npcneera_2589_8_1, &direction_npcneera_2589_8_1, &direction_npcneera_2589_8_1, &direction_npcneera_2589_8_1, &direction_npcneera_2589_8_1};
static Image* images_npcneera_2589_10_0[1];
static Direction direction_npcneera_2589_10_0 = {0, 25, 25, 0, -1, images_npcneera_2589_10_0, 1};
static Image* images_npcneera_2589_10_1[1];
static Direction direction_npcneera_2589_10_1 = {1, 50, 50, 0, -1, images_npcneera_2589_10_1, 1};
static Image* images_npcneera_2589_10_16[1];
static Direction direction_npcneera_2589_10_16 = {16, 25, 25, 0, -1, images_npcneera_2589_10_16, 1};
static Image* images_npcneera_2589_10_17[1];
static Direction direction_npcneera_2589_10_17 = {17, 50, 50, 0, -1, images_npcneera_2589_10_17, 1};
static Animation anim_npcneera_2589_10 = {&direction_npcneera_2589_10_0, &direction_npcneera_2589_10_1, &direction_npcneera_2589_10_1, &direction_npcneera_2589_10_1, &direction_npcneera_2589_10_1, &direction_npcneera_2589_10_1, &direction_npcneera_2589_10_1, &direction_npcneera_2589_10_1, &direction_npcneera_2589_10_1, &direction_npcneera_2589_10_16, &direction_npcneera_2589_10_16, &direction_npcneera_2589_10_16, &direction_npcneera_2589_10_16, &direction_npcneera_2589_10_16, &direction_npcneera_2589_10_16, &direction_npcneera_2589_10_16, &direction_npcneera_2589_10_16, &direction_npcneera_2589_10_17, &direction_npcneera_2589_10_17, &direction_npcneera_2589_10_17, &direction_npcneera_2589_10_17, &direction_npcneera_2589_10_17, &direction_npcneera_2589_10_17, &direction_npcneera_2589_10_17, &direction_npcneera_2589_10_17, &direction_npcneera_2589_10_0, &direction_npcneera_2589_10_0, &direction_npcneera_2589_10_0, &direction_npcneera_2589_10_0, &direction_npcneera_2589_10_0, &direction_npcneera_2589_10_0, &direction_npcneera_2589_10_0};
static Image* images_npcneera_2589_12_0[7];
static Direction direction_npcneera_2589_12_0 = {0, 20, 20, 0, 1, images_npcneera_2589_12_0, 7};
static Image* images_npcneera_2589_12_16[7];
static Direction direction_npcneera_2589_12_16 = {16, 20, 20, 0, 1, images_npcneera_2589_12_16, 7};
static Animation anim_npcneera_2589_12 = {&direction_npcneera_2589_12_0, &direction_npcneera_2589_12_0, &direction_npcneera_2589_12_0, &direction_npcneera_2589_12_0, &direction_npcneera_2589_12_0, &direction_npcneera_2589_12_0, &direction_npcneera_2589_12_0, &direction_npcneera_2589_12_0, NULL, &direction_npcneera_2589_12_16, &direction_npcneera_2589_12_16, &direction_npcneera_2589_12_16, &direction_npcneera_2589_12_16, &direction_npcneera_2589_12_16, &direction_npcneera_2589_12_16, &direction_npcneera_2589_12_16, &direction_npcneera_2589_12_16, &direction_npcneera_2589_12_16, &direction_npcneera_2589_12_16, &direction_npcneera_2589_12_16, &direction_npcneera_2589_12_16, &direction_npcneera_2589_12_16, &direction_npcneera_2589_12_16, &direction_npcneera_2589_12_16, NULL, &direction_npcneera_2589_12_0, &direction_npcneera_2589_12_0, &direction_npcneera_2589_12_0, &direction_npcneera_2589_12_0, &direction_npcneera_2589_12_0, &direction_npcneera_2589_12_0, &direction_npcneera_2589_12_0};
static Image* images_npcneera_2589_13_0[5];
static Direction direction_npcneera_2589_13_0 = {0, 25, 25, 4, 5, images_npcneera_2589_13_0, 5};
static Image* images_npcneera_2589_13_8[3];
static Direction direction_npcneera_2589_13_8 = {8, 50, 50, 0, 1, images_npcneera_2589_13_8, 3};
static Image* images_npcneera_2589_13_16[5];
static Direction direction_npcneera_2589_13_16 = {16, 25, 25, 4, 5, images_npcneera_2589_13_16, 5};
static Animation anim_npcneera_2589_13 = {&direction_npcneera_2589_13_0, &direction_npcneera_2589_13_0, &direction_npcneera_2589_13_0, &direction_npcneera_2589_13_0, NULL, &direction_npcneera_2589_13_8, &direction_npcneera_2589_13_8, &direction_npcneera_2589_13_8, &direction_npcneera_2589_13_8, &direction_npcneera_2589_13_8, &direction_npcneera_2589_13_8, &direction_npcneera_2589_13_8, NULL, &direction_npcneera_2589_13_16, &direction_npcneera_2589_13_16, &direction_npcneera_2589_13_16, &direction_npcneera_2589_13_16, &direction_npcneera_2589_13_16, &direction_npcneera_2589_13_16, &direction_npcneera_2589_13_16, &direction_npcneera_2589_13_16, &direction_npcneera_2589_13_16, &direction_npcneera_2589_13_16, &direction_npcneera_2589_13_16, NULL, &direction_npcneera_2589_13_0, &direction_npcneera_2589_13_0, &direction_npcneera_2589_13_0, &direction_npcneera_2589_13_0, &direction_npcneera_2589_13_0, &direction_npcneera_2589_13_0, &direction_npcneera_2589_13_0};
static Image* images_npcneera_2589_14_0[8];
static Direction direction_npcneera_2589_14_0 = {0, 20, 20, 0, 1, images_npcneera_2589_14_0, 8};
static Image* images_npcneera_2589_14_16[8];
static Direction direction_npcneera_2589_14_16 = {16, 20, 20, 0, 1, images_npcneera_2589_14_16, 8};
static Animation anim_npcneera_2589_14 = {&direction_npcneera_2589_14_0, &direction_npcneera_2589_14_0, &direction_npcneera_2589_14_0, &direction_npcneera_2589_14_0, &direction_npcneera_2589_14_0, &direction_npcneera_2589_14_0, &direction_npcneera_2589_14_0, &direction_npcneera_2589_14_0, NULL, &direction_npcneera_2589_14_16, &direction_npcneera_2589_14_16, &direction_npcneera_2589_14_16, &direction_npcneera_2589_14_16, &direction_npcneera_2589_14_16, &direction_npcneera_2589_14_16, &direction_npcneera_2589_14_16, &direction_npcneera_2589_14_16, &direction_npcneera_2589_14_16, &direction_npcneera_2589_14_16, &direction_npcneera_2589_14_16, &direction_npcneera_2589_14_16, &direction_npcneera_2589_14_16, &direction_npcneera_2589_14_16, &direction_npcneera_2589_14_16, NULL, &direction_npcneera_2589_14_0, &direction_npcneera_2589_14_0, &direction_npcneera_2589_14_0, &direction_npcneera_2589_14_0, &direction_npcneera_2589_14_0, &direction_npcneera_2589_14_0, &direction_npcneera_2589_14_0};
static Image* images_npcneera_2589_15_0[8];
static Direction direction_npcneera_2589_15_0 = {0, 25, 25, 0, 1, images_npcneera_2589_15_0, 8};
static Image* images_npcneera_2589_15_16[8];
static Direction direction_npcneera_2589_15_16 = {16, 25, 25, 0, 1, images_npcneera_2589_15_16, 8};
static Animation anim_npcneera_2589_15 = {&direction_npcneera_2589_15_0, &direction_npcneera_2589_15_0, &direction_npcneera_2589_15_0, &direction_npcneera_2589_15_0, &direction_npcneera_2589_15_0, &direction_npcneera_2589_15_0, &direction_npcneera_2589_15_0, &direction_npcneera_2589_15_0, NULL, &direction_npcneera_2589_15_16, &direction_npcneera_2589_15_16, &direction_npcneera_2589_15_16, &direction_npcneera_2589_15_16, &direction_npcneera_2589_15_16, &direction_npcneera_2589_15_16, &direction_npcneera_2589_15_16, &direction_npcneera_2589_15_16, &direction_npcneera_2589_15_16, &direction_npcneera_2589_15_16, &direction_npcneera_2589_15_16, &direction_npcneera_2589_15_16, &direction_npcneera_2589_15_16, &direction_npcneera_2589_15_16, &direction_npcneera_2589_15_16, NULL, &direction_npcneera_2589_15_0, &direction_npcneera_2589_15_0, &direction_npcneera_2589_15_0, &direction_npcneera_2589_15_0, &direction_npcneera_2589_15_0, &direction_npcneera_2589_15_0, &direction_npcneera_2589_15_0};
static Image* images_npcneera_2589_16_0[8];
static Direction direction_npcneera_2589_16_0 = {0, 50, 50, 0, -1, images_npcneera_2589_16_0, 8};
static Image* images_npcneera_2589_16_16[8];
static Direction direction_npcneera_2589_16_16 = {16, 50, 50, 0, -1, images_npcneera_2589_16_16, 8};
static Animation anim_npcneera_2589_16 = {&direction_npcneera_2589_16_0, &direction_npcneera_2589_16_0, &direction_npcneera_2589_16_0, &direction_npcneera_2589_16_0, &direction_npcneera_2589_16_0, &direction_npcneera_2589_16_0, &direction_npcneera_2589_16_0, &direction_npcneera_2589_16_0, NULL, &direction_npcneera_2589_16_16, &direction_npcneera_2589_16_16, &direction_npcneera_2589_16_16, &direction_npcneera_2589_16_16, &direction_npcneera_2589_16_16, &direction_npcneera_2589_16_16, &direction_npcneera_2589_16_16, &direction_npcneera_2589_16_16, &direction_npcneera_2589_16_16, &direction_npcneera_2589_16_16, &direction_npcneera_2589_16_16, &direction_npcneera_2589_16_16, &direction_npcneera_2589_16_16, &direction_npcneera_2589_16_16, &direction_npcneera_2589_16_16, NULL, &direction_npcneera_2589_16_0, &direction_npcneera_2589_16_0, &direction_npcneera_2589_16_0, &direction_npcneera_2589_16_0, &direction_npcneera_2589_16_0, &direction_npcneera_2589_16_0, &direction_npcneera_2589_16_0};
static Image* images_npcneera_2589_17_0[10];
static Direction direction_npcneera_2589_17_0 = {0, 14, 14, 0, -1, images_npcneera_2589_17_0, 10};
static Image* images_npcneera_2589_17_1[10];
static Direction direction_npcneera_2589_17_1 = {1, 14, 14, 0, -1, images_npcneera_2589_17_1, 10};
static Image* images_npcneera_2589_17_16[10];
static Direction direction_npcneera_2589_17_16 = {16, 14, 14, 0, -1, images_npcneera_2589_17_16, 10};
static Image* images_npcneera_2589_17_17[10];
static Direction direction_npcneera_2589_17_17 = {17, 14, 14, 0, -1, images_npcneera_2589_17_17, 10};
static Animation anim_npcneera_2589_17 = {&direction_npcneera_2589_17_0, &direction_npcneera_2589_17_1, &direction_npcneera_2589_17_1, &direction_npcneera_2589_17_1, &direction_npcneera_2589_17_1, &direction_npcneera_2589_17_1, &direction_npcneera_2589_17_1, &direction_npcneera_2589_17_1, &direction_npcneera_2589_17_1, &direction_npcneera_2589_17_16, &direction_npcneera_2589_17_16, &direction_npcneera_2589_17_16, &direction_npcneera_2589_17_16, &direction_npcneera_2589_17_16, &direction_npcneera_2589_17_16, &direction_npcneera_2589_17_16, &direction_npcneera_2589_17_16, &direction_npcneera_2589_17_17, &direction_npcneera_2589_17_17, &direction_npcneera_2589_17_17, &direction_npcneera_2589_17_17, &direction_npcneera_2589_17_17, &direction_npcneera_2589_17_17, &direction_npcneera_2589_17_17, &direction_npcneera_2589_17_17, &direction_npcneera_2589_17_0, &direction_npcneera_2589_17_0, &direction_npcneera_2589_17_0, &direction_npcneera_2589_17_0, &direction_npcneera_2589_17_0, &direction_npcneera_2589_17_0, &direction_npcneera_2589_17_0};
static Animation * anim_array_npcneera_2589[18] = {&anim_npcneera_2589_0, &anim_npcneera_2589_1, NULL, NULL, NULL, &anim_npcneera_2589_5, NULL, &anim_npcneera_2589_7, &anim_npcneera_2589_8, NULL, &anim_npcneera_2589_10, NULL, &anim_npcneera_2589_12, &anim_npcneera_2589_13, &anim_npcneera_2589_14, &anim_npcneera_2589_15, &anim_npcneera_2589_16, &anim_npcneera_2589_17};
static Animations anim_npcneera_2589 = {18, &anim_array_npcneera_2589[0]};
static bool anim_npcneera_2589_initialized;
class NPCNeera_2589 : public Active
{
public:
    NPCNeera_2589(int x, int y) : Active(x, y, NPCNeera_2589_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Neera", 9);
#endif
        this->animations = &anim_npcneera_2589;
        if (!anim_npcneera_2589_initialized) {
            anim_npcneera_2589_initialized = true;
            images_npcneera_2589_0_0[0] = get_internal_image(8078);
            images_npcneera_2589_0_0[1] = get_internal_image(11897);
            images_npcneera_2589_0_0[2] = get_internal_image(11898);
            images_npcneera_2589_0_0[3] = get_internal_image(11899);
            images_npcneera_2589_0_0[4] = get_internal_image(11900);
            images_npcneera_2589_0_0[5] = get_internal_image(11908);
            images_npcneera_2589_0_0[6] = get_internal_image(11901);
            images_npcneera_2589_0_0[7] = get_internal_image(11920);
            images_npcneera_2589_0_0[8] = get_internal_image(11921);
            images_npcneera_2589_0_0[9] = get_internal_image(11922);
            images_npcneera_2589_0_0[10] = get_internal_image(11923);
            images_npcneera_2589_0_0[11] = get_internal_image(11924);
            images_npcneera_2589_0_0[12] = get_internal_image(11900);
            images_npcneera_2589_0_0[13] = get_internal_image(11925);
            images_npcneera_2589_0_0[14] = get_internal_image(11926);
            images_npcneera_2589_0_0[15] = get_internal_image(11920);
            images_npcneera_2589_0_1[0] = get_internal_image(1089);
            images_npcneera_2589_0_1[1] = get_internal_image(1287);
            images_npcneera_2589_0_1[2] = get_internal_image(2142);
            images_npcneera_2589_0_1[3] = get_internal_image(1286);
            images_npcneera_2589_0_1[4] = get_internal_image(8066);
            images_npcneera_2589_0_1[5] = get_internal_image(2193);
            images_npcneera_2589_0_1[6] = get_internal_image(2896);
            images_npcneera_2589_0_1[7] = get_internal_image(8010);
            images_npcneera_2589_0_1[8] = get_internal_image(8050);
            images_npcneera_2589_0_1[9] = get_internal_image(8011);
            images_npcneera_2589_0_16[0] = get_internal_image(9270);
            images_npcneera_2589_0_16[1] = get_internal_image(11927);
            images_npcneera_2589_0_16[2] = get_internal_image(11937);
            images_npcneera_2589_0_16[3] = get_internal_image(11938);
            images_npcneera_2589_0_16[4] = get_internal_image(11939);
            images_npcneera_2589_0_16[5] = get_internal_image(11941);
            images_npcneera_2589_0_16[6] = get_internal_image(11943);
            images_npcneera_2589_0_16[7] = get_internal_image(11944);
            images_npcneera_2589_0_16[8] = get_internal_image(11945);
            images_npcneera_2589_0_16[9] = get_internal_image(11946);
            images_npcneera_2589_0_16[10] = get_internal_image(13280);
            images_npcneera_2589_0_16[11] = get_internal_image(13289);
            images_npcneera_2589_0_16[12] = get_internal_image(11939);
            images_npcneera_2589_0_16[13] = get_internal_image(13290);
            images_npcneera_2589_0_16[14] = get_internal_image(13291);
            images_npcneera_2589_0_16[15] = get_internal_image(11944);
            images_npcneera_2589_0_17[0] = get_internal_image(8065);
            images_npcneera_2589_0_17[1] = get_internal_image(8067);
            images_npcneera_2589_0_17[2] = get_internal_image(8069);
            images_npcneera_2589_0_17[3] = get_internal_image(8070);
            images_npcneera_2589_0_17[4] = get_internal_image(8072);
            images_npcneera_2589_0_17[5] = get_internal_image(8073);
            images_npcneera_2589_0_17[6] = get_internal_image(8074);
            images_npcneera_2589_0_17[7] = get_internal_image(8075);
            images_npcneera_2589_0_17[8] = get_internal_image(8076);
            images_npcneera_2589_0_17[9] = get_internal_image(8077);
            images_npcneera_2589_1_1[0] = get_internal_image(11673);
            images_npcneera_2589_1_1[1] = get_internal_image(11674);
            images_npcneera_2589_1_1[2] = get_internal_image(11680);
            images_npcneera_2589_1_1[3] = get_internal_image(11681);
            images_npcneera_2589_1_1[4] = get_internal_image(11685);
            images_npcneera_2589_1_1[5] = get_internal_image(11686);
            images_npcneera_2589_1_1[6] = get_internal_image(11887);
            images_npcneera_2589_1_1[7] = get_internal_image(11888);
            images_npcneera_2589_1_17[0] = get_internal_image(11889);
            images_npcneera_2589_1_17[1] = get_internal_image(11890);
            images_npcneera_2589_1_17[2] = get_internal_image(11891);
            images_npcneera_2589_1_17[3] = get_internal_image(11892);
            images_npcneera_2589_1_17[4] = get_internal_image(11893);
            images_npcneera_2589_1_17[5] = get_internal_image(11894);
            images_npcneera_2589_1_17[6] = get_internal_image(11895);
            images_npcneera_2589_1_17[7] = get_internal_image(11896);
            images_npcneera_2589_5_0[0] = get_internal_image(8078);
            images_npcneera_2589_5_0[1] = get_internal_image(9269);
            images_npcneera_2589_5_0[2] = get_internal_image(9271);
            images_npcneera_2589_5_0[3] = get_internal_image(11420);
            images_npcneera_2589_5_0[4] = get_internal_image(9272);
            images_npcneera_2589_5_0[5] = get_internal_image(9274);
            images_npcneera_2589_5_0[6] = get_internal_image(9273);
            images_npcneera_2589_5_0[7] = get_internal_image(9283);
            images_npcneera_2589_5_0[8] = get_internal_image(9293);
            images_npcneera_2589_5_0[9] = get_internal_image(16332);
            images_npcneera_2589_5_0[10] = get_internal_image(16271);
            images_npcneera_2589_5_0[11] = get_internal_image(16255);
            images_npcneera_2589_5_0[12] = get_internal_image(9294);
            images_npcneera_2589_5_0[13] = get_internal_image(11417);
            images_npcneera_2589_5_0[14] = get_internal_image(11416);
            images_npcneera_2589_5_0[15] = get_internal_image(16546);
            images_npcneera_2589_5_0[16] = get_internal_image(16547);
            images_npcneera_2589_5_0[17] = get_internal_image(16548);
            images_npcneera_2589_5_0[18] = get_internal_image(11418);
            images_npcneera_2589_5_0[19] = get_internal_image(11419);
            images_npcneera_2589_5_0[20] = get_internal_image(9295);
            images_npcneera_2589_5_16[0] = get_internal_image(9270);
            images_npcneera_2589_5_16[1] = get_internal_image(11513);
            images_npcneera_2589_5_16[2] = get_internal_image(11515);
            images_npcneera_2589_5_16[3] = get_internal_image(11524);
            images_npcneera_2589_5_16[4] = get_internal_image(11525);
            images_npcneera_2589_5_16[5] = get_internal_image(11526);
            images_npcneera_2589_5_16[6] = get_internal_image(11527);
            images_npcneera_2589_5_16[7] = get_internal_image(11528);
            images_npcneera_2589_5_16[8] = get_internal_image(11529);
            images_npcneera_2589_5_16[9] = get_internal_image(16549);
            images_npcneera_2589_5_16[10] = get_internal_image(16550);
            images_npcneera_2589_5_16[11] = get_internal_image(16551);
            images_npcneera_2589_5_16[12] = get_internal_image(11530);
            images_npcneera_2589_5_16[13] = get_internal_image(11531);
            images_npcneera_2589_5_16[14] = get_internal_image(11626);
            images_npcneera_2589_5_16[15] = get_internal_image(16552);
            images_npcneera_2589_5_16[16] = get_internal_image(16553);
            images_npcneera_2589_5_16[17] = get_internal_image(16554);
            images_npcneera_2589_5_16[18] = get_internal_image(11664);
            images_npcneera_2589_5_16[19] = get_internal_image(11666);
            images_npcneera_2589_5_16[20] = get_internal_image(11672);
            images_npcneera_2589_7_0[0] = get_internal_image(16579);
            images_npcneera_2589_7_0[1] = get_internal_image(16579);
            images_npcneera_2589_7_0[2] = get_internal_image(16579);
            images_npcneera_2589_7_0[3] = get_internal_image(16581);
            images_npcneera_2589_7_1[0] = get_internal_image(16575);
            images_npcneera_2589_7_1[1] = get_internal_image(16575);
            images_npcneera_2589_7_1[2] = get_internal_image(16575);
            images_npcneera_2589_7_1[3] = get_internal_image(16576);
            images_npcneera_2589_7_16[0] = get_internal_image(16580);
            images_npcneera_2589_7_16[1] = get_internal_image(16580);
            images_npcneera_2589_7_16[2] = get_internal_image(16580);
            images_npcneera_2589_7_16[3] = get_internal_image(16582);
            images_npcneera_2589_7_17[0] = get_internal_image(16577);
            images_npcneera_2589_7_17[1] = get_internal_image(16577);
            images_npcneera_2589_7_17[2] = get_internal_image(16577);
            images_npcneera_2589_7_17[3] = get_internal_image(16578);
            images_npcneera_2589_8_1[0] = get_internal_image(11657);
            images_npcneera_2589_8_1[1] = get_internal_image(11421);
            images_npcneera_2589_8_1[2] = get_internal_image(11659);
            images_npcneera_2589_8_1[3] = get_internal_image(9292);
            images_npcneera_2589_8_1[4] = get_internal_image(11657);
            images_npcneera_2589_8_1[5] = get_internal_image(9292);
            images_npcneera_2589_8_1[6] = get_internal_image(11659);
            images_npcneera_2589_8_1[7] = get_internal_image(9292);
            images_npcneera_2589_8_17[0] = get_internal_image(11422);
            images_npcneera_2589_8_17[1] = get_internal_image(11423);
            images_npcneera_2589_8_17[2] = get_internal_image(11424);
            images_npcneera_2589_8_17[3] = get_internal_image(11425);
            images_npcneera_2589_8_17[4] = get_internal_image(11422);
            images_npcneera_2589_8_17[5] = get_internal_image(11425);
            images_npcneera_2589_8_17[6] = get_internal_image(11424);
            images_npcneera_2589_8_17[7] = get_internal_image(11425);
            images_npcneera_2589_10_0[0] = get_internal_image(16556);
            images_npcneera_2589_10_1[0] = get_internal_image(16558);
            images_npcneera_2589_10_16[0] = get_internal_image(16557);
            images_npcneera_2589_10_17[0] = get_internal_image(16555);
            images_npcneera_2589_12_0[0] = get_internal_image(16565);
            images_npcneera_2589_12_0[1] = get_internal_image(16565);
            images_npcneera_2589_12_0[2] = get_internal_image(16565);
            images_npcneera_2589_12_0[3] = get_internal_image(16566);
            images_npcneera_2589_12_0[4] = get_internal_image(16567);
            images_npcneera_2589_12_0[5] = get_internal_image(16568);
            images_npcneera_2589_12_0[6] = get_internal_image(16569);
            images_npcneera_2589_12_16[0] = get_internal_image(16570);
            images_npcneera_2589_12_16[1] = get_internal_image(16570);
            images_npcneera_2589_12_16[2] = get_internal_image(16570);
            images_npcneera_2589_12_16[3] = get_internal_image(16571);
            images_npcneera_2589_12_16[4] = get_internal_image(16572);
            images_npcneera_2589_12_16[5] = get_internal_image(16573);
            images_npcneera_2589_12_16[6] = get_internal_image(16574);
            images_npcneera_2589_13_0[0] = get_internal_image(16560);
            images_npcneera_2589_13_0[1] = get_internal_image(16560);
            images_npcneera_2589_13_0[2] = get_internal_image(16560);
            images_npcneera_2589_13_0[3] = get_internal_image(16561);
            images_npcneera_2589_13_0[4] = get_internal_image(16562);
            images_npcneera_2589_13_8[0] = get_internal_image(11682);
            images_npcneera_2589_13_8[1] = get_internal_image(11683);
            images_npcneera_2589_13_8[2] = get_internal_image(11684);
            images_npcneera_2589_13_16[0] = get_internal_image(16559);
            images_npcneera_2589_13_16[1] = get_internal_image(16559);
            images_npcneera_2589_13_16[2] = get_internal_image(16559);
            images_npcneera_2589_13_16[3] = get_internal_image(16563);
            images_npcneera_2589_13_16[4] = get_internal_image(16564);
            images_npcneera_2589_14_0[0] = get_internal_image(1089);
            images_npcneera_2589_14_0[1] = get_internal_image(8080);
            images_npcneera_2589_14_0[2] = get_internal_image(8079);
            images_npcneera_2589_14_0[3] = get_internal_image(8083);
            images_npcneera_2589_14_0[4] = get_internal_image(8111);
            images_npcneera_2589_14_0[5] = get_internal_image(8110);
            images_npcneera_2589_14_0[6] = get_internal_image(8114);
            images_npcneera_2589_14_0[7] = get_internal_image(8117);
            images_npcneera_2589_14_16[0] = get_internal_image(8065);
            images_npcneera_2589_14_16[1] = get_internal_image(8118);
            images_npcneera_2589_14_16[2] = get_internal_image(9038);
            images_npcneera_2589_14_16[3] = get_internal_image(9264);
            images_npcneera_2589_14_16[4] = get_internal_image(9265);
            images_npcneera_2589_14_16[5] = get_internal_image(9266);
            images_npcneera_2589_14_16[6] = get_internal_image(9267);
            images_npcneera_2589_14_16[7] = get_internal_image(9268);
            images_npcneera_2589_15_0[0] = get_internal_image(8117);
            images_npcneera_2589_15_0[1] = get_internal_image(8114);
            images_npcneera_2589_15_0[2] = get_internal_image(8110);
            images_npcneera_2589_15_0[3] = get_internal_image(8111);
            images_npcneera_2589_15_0[4] = get_internal_image(8083);
            images_npcneera_2589_15_0[5] = get_internal_image(8079);
            images_npcneera_2589_15_0[6] = get_internal_image(8080);
            images_npcneera_2589_15_0[7] = get_internal_image(1089);
            images_npcneera_2589_15_16[0] = get_internal_image(9268);
            images_npcneera_2589_15_16[1] = get_internal_image(9267);
            images_npcneera_2589_15_16[2] = get_internal_image(9266);
            images_npcneera_2589_15_16[3] = get_internal_image(9265);
            images_npcneera_2589_15_16[4] = get_internal_image(9264);
            images_npcneera_2589_15_16[5] = get_internal_image(9038);
            images_npcneera_2589_15_16[6] = get_internal_image(8118);
            images_npcneera_2589_15_16[7] = get_internal_image(8065);
            images_npcneera_2589_16_0[0] = get_internal_image(879);
            images_npcneera_2589_16_0[1] = get_internal_image(880);
            images_npcneera_2589_16_0[2] = get_internal_image(881);
            images_npcneera_2589_16_0[3] = get_internal_image(882);
            images_npcneera_2589_16_0[4] = get_internal_image(1080);
            images_npcneera_2589_16_0[5] = get_internal_image(1107);
            images_npcneera_2589_16_0[6] = get_internal_image(1257);
            images_npcneera_2589_16_0[7] = get_internal_image(1263);
            images_npcneera_2589_16_16[0] = get_internal_image(879);
            images_npcneera_2589_16_16[1] = get_internal_image(880);
            images_npcneera_2589_16_16[2] = get_internal_image(881);
            images_npcneera_2589_16_16[3] = get_internal_image(882);
            images_npcneera_2589_16_16[4] = get_internal_image(1080);
            images_npcneera_2589_16_16[5] = get_internal_image(1107);
            images_npcneera_2589_16_16[6] = get_internal_image(1257);
            images_npcneera_2589_16_16[7] = get_internal_image(1263);
            images_npcneera_2589_17_0[0] = get_internal_image(71);
            images_npcneera_2589_17_0[1] = get_internal_image(839);
            images_npcneera_2589_17_0[2] = get_internal_image(3667);
            images_npcneera_2589_17_0[3] = get_internal_image(1198);
            images_npcneera_2589_17_0[4] = get_internal_image(1913);
            images_npcneera_2589_17_0[5] = get_internal_image(2541);
            images_npcneera_2589_17_0[6] = get_internal_image(3546);
            images_npcneera_2589_17_0[7] = get_internal_image(3599);
            images_npcneera_2589_17_0[8] = get_internal_image(71);
            images_npcneera_2589_17_0[9] = get_internal_image(71);
            images_npcneera_2589_17_1[0] = get_internal_image(3786);
            images_npcneera_2589_17_1[1] = get_internal_image(5144);
            images_npcneera_2589_17_1[2] = get_internal_image(5426);
            images_npcneera_2589_17_1[3] = get_internal_image(5239);
            images_npcneera_2589_17_1[4] = get_internal_image(5427);
            images_npcneera_2589_17_1[5] = get_internal_image(5984);
            images_npcneera_2589_17_1[6] = get_internal_image(5985);
            images_npcneera_2589_17_1[7] = get_internal_image(5986);
            images_npcneera_2589_17_1[8] = get_internal_image(3786);
            images_npcneera_2589_17_1[9] = get_internal_image(3786);
            images_npcneera_2589_17_16[0] = get_internal_image(838);
            images_npcneera_2589_17_16[1] = get_internal_image(3668);
            images_npcneera_2589_17_16[2] = get_internal_image(3669);
            images_npcneera_2589_17_16[3] = get_internal_image(3670);
            images_npcneera_2589_17_16[4] = get_internal_image(3671);
            images_npcneera_2589_17_16[5] = get_internal_image(3672);
            images_npcneera_2589_17_16[6] = get_internal_image(3702);
            images_npcneera_2589_17_16[7] = get_internal_image(3704);
            images_npcneera_2589_17_16[8] = get_internal_image(838);
            images_npcneera_2589_17_16[9] = get_internal_image(838);
            images_npcneera_2589_17_17[0] = get_internal_image(5990);
            images_npcneera_2589_17_17[1] = get_internal_image(7171);
            images_npcneera_2589_17_17[2] = get_internal_image(7188);
            images_npcneera_2589_17_17[3] = get_internal_image(7256);
            images_npcneera_2589_17_17[4] = get_internal_image(7345);
            images_npcneera_2589_17_17[5] = get_internal_image(7542);
            images_npcneera_2589_17_17[6] = get_internal_image(7773);
            images_npcneera_2589_17_17[7] = get_internal_image(9037);
            images_npcneera_2589_17_17[8] = get_internal_image(5990);
            images_npcneera_2589_17_17[9] = get_internal_image(5990);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, 1);
        alterables->values.set(10, 385);
    }
};
FrameObject * create_npcneera_2589(int x, int y)
{
    return new (Active::pool.create()) NPCNeera_2589(x, y);
}
static Image* images_bossneerahitbox_2590_0_0[1];
static Direction direction_bossneerahitbox_2590_0_0 = {0, 50, 50, 0, 1, images_bossneerahitbox_2590_0_0, 1};
static Animation anim_bossneerahitbox_2590_0 = {&direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, NULL, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0, &direction_bossneerahitbox_2590_0_0};
static Animation * anim_array_bossneerahitbox_2590[1] = {&anim_bossneerahitbox_2590_0};
static Animations anim_bossneerahitbox_2590 = {1, &anim_array_bossneerahitbox_2590[0]};
static bool anim_bossneerahitbox_2590_initialized;
class BossNeeraHitbox_2590 : public Active
{
public:
    BossNeeraHitbox_2590(int x, int y) : Active(x, y, BossNeeraHitbox_2590_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_NeeraHitbox", 16);
#endif
        set_visible(false);
        this->animations = &anim_bossneerahitbox_2590;
        if (!anim_bossneerahitbox_2590_initialized) {
            anim_bossneerahitbox_2590_initialized = true;
            images_bossneerahitbox_2590_0_0[0] = get_internal_image(7677);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 120);
        alterables->values.set(3, 3);
    }
};
FrameObject * create_bossneerahitbox_2590(int x, int y)
{
    return new (Active::pool.create()) BossNeeraHitbox_2590(x, y);
}
class JCSubTanker5_2591 : public Backdrop
{
public:
    JCSubTanker5_2591(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubTanker 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBTANKER_5
        manager.frame->back_instances[BACK_ID_JC_SUBTANKER_5].push_back(this);
#endif
        image = get_internal_image(777);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsubtanker5_2591(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubTanker5_2591(x, y);
}
class JCSubTanker6_2592 : public Backdrop
{
public:
    JCSubTanker6_2592(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubTanker 6", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBTANKER_6
        manager.frame->back_instances[BACK_ID_JC_SUBTANKER_6].push_back(this);
#endif
        image = get_internal_image(776);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsubtanker6_2592(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubTanker6_2592(x, y);
}
class JCSub7_2593 : public Backdrop
{
public:
    JCSub7_2593(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 7", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_7
        manager.frame->back_instances[BACK_ID_JC_SUB_7].push_back(this);
#endif
        image = get_internal_image(6286);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsub7_2593(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub7_2593(x, y);
}
class JCSub10_2594 : public Backdrop
{
public:
    JCSub10_2594(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 10", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_10
        manager.frame->back_instances[BACK_ID_JC_SUB_10].push_back(this);
#endif
        image = get_internal_image(6285);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsub10_2594(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub10_2594(x, y);
}
class JCSub18_2595 : public Backdrop
{
public:
    JCSub18_2595(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 18", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_18
        manager.frame->back_instances[BACK_ID_JC_SUB_18].push_back(this);
#endif
        image = get_internal_image(57);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsub18_2595(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub18_2595(x, y);
}
class JCSubSupportBack_2596 : public Backdrop
{
public:
    JCSubSupportBack_2596(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubSupportBack", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBSUPPORTBACK
        manager.frame->back_instances[BACK_ID_JC_SUBSUPPORTBACK].push_back(this);
#endif
        image = get_internal_image(832);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsubsupportback_2596(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubSupportBack_2596(x, y);
}
class JCSubFin3_2597 : public Backdrop
{
public:
    JCSubFin3_2597(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubFin3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBFIN3
        manager.frame->back_instances[BACK_ID_JC_SUBFIN3].push_back(this);
#endif
        image = get_internal_image(3467);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsubfin3_2597(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubFin3_2597(x, y);
}
class JCSubFin4_2598 : public Backdrop
{
public:
    JCSubFin4_2598(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubFin4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBFIN4
        manager.frame->back_instances[BACK_ID_JC_SUBFIN4].push_back(this);
#endif
        image = get_internal_image(3489);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsubfin4_2598(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubFin4_2598(x, y);
}
class JCSubFin5_2599 : public Backdrop
{
public:
    JCSubFin5_2599(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubFin5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBFIN5
        manager.frame->back_instances[BACK_ID_JC_SUBFIN5].push_back(this);
#endif
        image = get_internal_image(3490);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsubfin5_2599(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubFin5_2599(x, y);
}
class JCSub17_2600 : public Backdrop
{
public:
    JCSub17_2600(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 17", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_17
        manager.frame->back_instances[BACK_ID_JC_SUB_17].push_back(this);
#endif
        image = get_internal_image(744);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsub17_2600(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub17_2600(x, y);
}
class JCSub1_2601 : public Backdrop
{
public:
    JCSub1_2601(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_1
        manager.frame->back_instances[BACK_ID_JC_SUB_1].push_back(this);
#endif
        image = get_internal_image(6289);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsub1_2601(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub1_2601(x, y);
}
class JCSub2_2602 : public Backdrop
{
public:
    JCSub2_2602(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 2", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_2
        manager.frame->back_instances[BACK_ID_JC_SUB_2].push_back(this);
#endif
        image = get_internal_image(6290);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsub2_2602(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub2_2602(x, y);
}
class JCSub12_2603 : public Backdrop
{
public:
    JCSub12_2603(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 12", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_12
        manager.frame->back_instances[BACK_ID_JC_SUB_12].push_back(this);
#endif
        image = get_internal_image(6288);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsub12_2603(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub12_2603(x, y);
}
class JCSub9_2604 : public Backdrop
{
public:
    JCSub9_2604(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 9", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_9
        manager.frame->back_instances[BACK_ID_JC_SUB_9].push_back(this);
#endif
        image = get_internal_image(3591);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsub9_2604(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub9_2604(x, y);
}
class JCSubFin1_2605 : public Backdrop
{
public:
    JCSubFin1_2605(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubFin1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBFIN1
        manager.frame->back_instances[BACK_ID_JC_SUBFIN1].push_back(this);
#endif
        image = get_internal_image(3459);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsubfin1_2605(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubFin1_2605(x, y);
}
class JCSubFin2_2606 : public Backdrop
{
public:
    JCSubFin2_2606(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubFin2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBFIN2
        manager.frame->back_instances[BACK_ID_JC_SUBFIN2].push_back(this);
#endif
        image = get_internal_image(3488);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsubfin2_2606(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubFin2_2606(x, y);
}
class JCSub8_2607 : public Backdrop
{
public:
    JCSub8_2607(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 8", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_8
        manager.frame->back_instances[BACK_ID_JC_SUB_8].push_back(this);
#endif
        image = get_internal_image(6312);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsub8_2607(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub8_2607(x, y);
}
class JCSub11_2608 : public Backdrop
{
public:
    JCSub11_2608(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 11", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_11
        manager.frame->back_instances[BACK_ID_JC_SUB_11].push_back(this);
#endif
        image = get_internal_image(6284);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsub11_2608(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub11_2608(x, y);
}
class JCSubTanker1_2609 : public Backdrop
{
public:
    JCSubTanker1_2609(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubTanker1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBTANKER1
        manager.frame->back_instances[BACK_ID_JC_SUBTANKER1].push_back(this);
#endif
        image = get_internal_image(746);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsubtanker1_2609(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubTanker1_2609(x, y);
}
class JCSub16_2610 : public Backdrop
{
public:
    JCSub16_2610(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 16", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_16
        manager.frame->back_instances[BACK_ID_JC_SUB_16].push_back(this);
#endif
        image = get_internal_image(747);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
        blend_color = Color(255, 255, 255, 127);
    }
};
FrameObject * create_jcsub16_2610(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub16_2610(x, y);
}
class JCSubTanker2_2611 : public Backdrop
{
public:
    JCSubTanker2_2611(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubTanker2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBTANKER2
        manager.frame->back_instances[BACK_ID_JC_SUBTANKER2].push_back(this);
#endif
        image = get_internal_image(745);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsubtanker2_2611(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubTanker2_2611(x, y);
}
class JCSub20_2612 : public Backdrop
{
public:
    JCSub20_2612(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 20", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_20
        manager.frame->back_instances[BACK_ID_JC_SUB_20].push_back(this);
#endif
        image = get_internal_image(765);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsub20_2612(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub20_2612(x, y);
}
class JCSubTanker4_2613 : public Backdrop
{
public:
    JCSubTanker4_2613(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubTanker4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBTANKER4
        manager.frame->back_instances[BACK_ID_JC_SUBTANKER4].push_back(this);
#endif
        image = get_internal_image(743);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsubtanker4_2613(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubTanker4_2613(x, y);
}
class JCSubTanker5_2614 : public Backdrop
{
public:
    JCSubTanker5_2614(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubTanker5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBTANKER5
        manager.frame->back_instances[BACK_ID_JC_SUBTANKER5].push_back(this);
#endif
        image = get_internal_image(749);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsubtanker5_2614(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubTanker5_2614(x, y);
}
class JCSubTanker3_2615 : public Backdrop
{
public:
    JCSubTanker3_2615(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubTanker3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBTANKER3
        manager.frame->back_instances[BACK_ID_JC_SUBTANKER3].push_back(this);
#endif
        image = get_internal_image(741);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsubtanker3_2615(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubTanker3_2615(x, y);
}
class JCLadder_2616 : public Backdrop
{
public:
    JCLadder_2616(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Ladder", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_LADDER
        manager.frame->back_instances[BACK_ID_JC_LADDER].push_back(this);
#endif
        image = get_internal_image(748);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_jcladder_2616(int x, int y)
{
    return new (Backdrop::pool.create()) JCLadder_2616(x, y);
}
class JCSub14_2617 : public Backdrop
{
public:
    JCSub14_2617(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 14", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_14
        manager.frame->back_instances[BACK_ID_JC_SUB_14].push_back(this);
#endif
        image = get_internal_image(739);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsub14_2617(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub14_2617(x, y);
}
class JCSub15_2618 : public Backdrop
{
public:
    JCSub15_2618(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 15", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_15
        manager.frame->back_instances[BACK_ID_JC_SUB_15].push_back(this);
#endif
        image = get_internal_image(740);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsub15_2618(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub15_2618(x, y);
}
class JCSub13_2619 : public Backdrop
{
public:
    JCSub13_2619(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 13", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_13
        manager.frame->back_instances[BACK_ID_JC_SUB_13].push_back(this);
#endif
        image = get_internal_image(6291);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsub13_2619(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub13_2619(x, y);
}
class JCSub21_2620 : public Backdrop
{
public:
    JCSub21_2620(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 21", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_21
        manager.frame->back_instances[BACK_ID_JC_SUB_21].push_back(this);
#endif
        image = get_internal_image(6283);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsub21_2620(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub21_2620(x, y);
}
static Image* images_hazardtorpedolauncher_2621_0_0[5];
static Direction direction_hazardtorpedolauncher_2621_0_0 = {0, 0, 0, 0, 1, images_hazardtorpedolauncher_2621_0_0, 5};
static Animation anim_hazardtorpedolauncher_2621_0 = {&direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, NULL, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0, &direction_hazardtorpedolauncher_2621_0_0};
static Animation * anim_array_hazardtorpedolauncher_2621[1] = {&anim_hazardtorpedolauncher_2621_0};
static Animations anim_hazardtorpedolauncher_2621 = {1, &anim_array_hazardtorpedolauncher_2621[0]};
static bool anim_hazardtorpedolauncher_2621_initialized;
class HazardTorpedoLauncher_2621 : public Active
{
public:
    HazardTorpedoLauncher_2621(int x, int y) : Active(x, y, HazardTorpedoLauncher_2621_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard: TorpedoLauncher", 23);
#endif
        this->animations = &anim_hazardtorpedolauncher_2621;
        if (!anim_hazardtorpedolauncher_2621_initialized) {
            anim_hazardtorpedolauncher_2621_initialized = true;
            images_hazardtorpedolauncher_2621_0_0[0] = get_internal_image(834);
            images_hazardtorpedolauncher_2621_0_0[1] = get_internal_image(837);
            images_hazardtorpedolauncher_2621_0_0[2] = get_internal_image(836);
            images_hazardtorpedolauncher_2621_0_0[3] = get_internal_image(840);
            images_hazardtorpedolauncher_2621_0_0[4] = get_internal_image(829);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hazardtorpedolauncher_2621(int x, int y)
{
    return new (Active::pool.create()) HazardTorpedoLauncher_2621(x, y);
}
class JCSubSupportFront_2622 : public Backdrop
{
public:
    JCSubSupportFront_2622(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubSupportFront", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBSUPPORTFRONT
        manager.frame->back_instances[BACK_ID_JC_SUBSUPPORTFRONT].push_back(this);
#endif
        image = get_internal_image(750);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsubsupportfront_2622(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubSupportFront_2622(x, y);
}
class JCSub22_2623 : public Backdrop
{
public:
    JCSub22_2623(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 22", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_22
        manager.frame->back_instances[BACK_ID_JC_SUB_22].push_back(this);
#endif
        image = get_internal_image(6314);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsub22_2623(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub22_2623(x, y);
}
class LevelParallaxPiece7_2624 : public SystemBox
{
public:
    LevelParallaxPiece7_2624(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_2624_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 391;
        height = 260;
        image = get_internal_image(16095);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_2624(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_2624(x, y);
}
class JCOceanBottom_2625 : public QuickBackdrop
{
public:
    JCOceanBottom_2625(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_OceanBottom", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 10240;
        height = 727;
        color = Color(0, 4, 8, 255);
        gradient_type = NONE_GRADIENT;
        outline = 0;
    }
};
FrameObject * create_jcoceanbottom_2625(int x, int y)
{
    return new (QuickBackdrop::pool.create()) JCOceanBottom_2625(x, y);
}
static Image* images_levelicebarrier_2626_0_0[1];
static Direction direction_levelicebarrier_2626_0_0 = {0, 50, 50, 0, 1, images_levelicebarrier_2626_0_0, 1};
static Animation anim_levelicebarrier_2626_0 = {&direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, NULL, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0, &direction_levelicebarrier_2626_0_0};
static Animation * anim_array_levelicebarrier_2626[1] = {&anim_levelicebarrier_2626_0};
static Animations anim_levelicebarrier_2626 = {1, &anim_array_levelicebarrier_2626[0]};
static bool anim_levelicebarrier_2626_initialized;
class LevelIceBarrier_2626 : public Active
{
public:
    LevelIceBarrier_2626(int x, int y) : Active(x, y, LevelIceBarrier_2626_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_IceBarrier", 16);
#endif
        this->animations = &anim_levelicebarrier_2626;
        if (!anim_levelicebarrier_2626_initialized) {
            anim_levelicebarrier_2626_initialized = true;
            images_levelicebarrier_2626_0_0[0] = get_internal_image(98);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelicebarrier_2626(int x, int y)
{
    return new (Active::pool.create()) LevelIceBarrier_2626(x, y);
}
class JCSubFin2_2627 : public Backdrop
{
public:
    JCSubFin2_2627(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubFin 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBFIN_2
        manager.frame->back_instances[BACK_ID_JC_SUBFIN_2].push_back(this);
#endif
        image = get_internal_image(6315);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsubfin2_2627(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubFin2_2627(x, y);
}
