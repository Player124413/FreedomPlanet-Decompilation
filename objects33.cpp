#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class BGDeadTree_3329 : public Backdrop
{
public:
    BGDeadTree_3329(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_DeadTree", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_DEADTREE
        manager.frame->back_instances[BACK_ID_BG_DEADTREE].push_back(this);
#endif
        image = get_internal_image(3012);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgdeadtree_3329(int x, int y)
{
    return new (Backdrop::pool.create()) BGDeadTree_3329(x, y);
}
class BGSolarPanelPipe_3330 : public Backdrop
{
public:
    BGSolarPanelPipe_3330(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SolarPanelPipe", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SOLARPANELPIPE
        manager.frame->back_instances[BACK_ID_BG_SOLARPANELPIPE].push_back(this);
#endif
        image = get_internal_image(13544);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgsolarpanelpipe_3330(int x, int y)
{
    return new (Backdrop::pool.create()) BGSolarPanelPipe_3330(x, y);
}
class BGSnowDune1_3331 : public Backdrop
{
public:
    BGSnowDune1_3331(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SnowDune 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOWDUNE_1
        manager.frame->back_instances[BACK_ID_BG_SNOWDUNE_1].push_back(this);
#endif
        image = get_internal_image(3015);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgsnowdune1_3331(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnowDune1_3331(x, y);
}
class BGSnowMound_3332 : public Backdrop
{
public:
    BGSnowMound_3332(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SnowMound", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOWMOUND
        manager.frame->back_instances[BACK_ID_BG_SNOWMOUND].push_back(this);
#endif
        image = get_internal_image(7238);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgsnowmound_3332(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnowMound_3332(x, y);
}
class BGDeadTree2_3333 : public Backdrop
{
public:
    BGDeadTree2_3333(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_DeadTree 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_DEADTREE_2
        manager.frame->back_instances[BACK_ID_BG_DEADTREE_2].push_back(this);
#endif
        image = get_internal_image(5190);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgdeadtree2_3333(int x, int y)
{
    return new (Backdrop::pool.create()) BGDeadTree2_3333(x, y);
}
static Image* images_gimmicksnowspire_3334_0_0[1];
static Direction direction_gimmicksnowspire_3334_0_0 = {0, 50, 50, 0, 1, images_gimmicksnowspire_3334_0_0, 1};
static Animation anim_gimmicksnowspire_3334_0 = {&direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, NULL, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0, &direction_gimmicksnowspire_3334_0_0};
static Animation * anim_array_gimmicksnowspire_3334[1] = {&anim_gimmicksnowspire_3334_0};
static Animations anim_gimmicksnowspire_3334 = {1, &anim_array_gimmicksnowspire_3334[0]};
static bool anim_gimmicksnowspire_3334_initialized;
class GimmickSnowSpire_3334 : public Active
{
public:
    GimmickSnowSpire_3334(int x, int y) : Active(x, y, GimmickSnowSpire_3334_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SnowSpire", 17);
#endif
        this->animations = &anim_gimmicksnowspire_3334;
        if (!anim_gimmicksnowspire_3334_initialized) {
            anim_gimmicksnowspire_3334_initialized = true;
            images_gimmicksnowspire_3334_0_0[0] = get_internal_image(13602);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmicksnowspire_3334(int x, int y)
{
    return new (Active::pool.create()) GimmickSnowSpire_3334(x, y);
}
static Image* images_bgsolarpanel_3335_0_0[20];
static Direction direction_bgsolarpanel_3335_0_0 = {0, 0, 0, 0, -1, images_bgsolarpanel_3335_0_0, 20};
static Animation anim_bgsolarpanel_3335_0 = {&direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, NULL, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0, &direction_bgsolarpanel_3335_0_0};
static Animation * anim_array_bgsolarpanel_3335[1] = {&anim_bgsolarpanel_3335_0};
static Animations anim_bgsolarpanel_3335 = {1, &anim_array_bgsolarpanel_3335[0]};
static bool anim_bgsolarpanel_3335_initialized;
class BGSolarPanel_3335 : public Active
{
public:
    BGSolarPanel_3335(int x, int y) : Active(x, y, BGSolarPanel_3335_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BG_SolarPanel", 13);
#endif
        this->animations = &anim_bgsolarpanel_3335;
        if (!anim_bgsolarpanel_3335_initialized) {
            anim_bgsolarpanel_3335_initialized = true;
            images_bgsolarpanel_3335_0_0[0] = get_internal_image(13790);
            images_bgsolarpanel_3335_0_0[1] = get_internal_image(13791);
            images_bgsolarpanel_3335_0_0[2] = get_internal_image(13792);
            images_bgsolarpanel_3335_0_0[3] = get_internal_image(13793);
            images_bgsolarpanel_3335_0_0[4] = get_internal_image(13794);
            images_bgsolarpanel_3335_0_0[5] = get_internal_image(13795);
            images_bgsolarpanel_3335_0_0[6] = get_internal_image(13816);
            images_bgsolarpanel_3335_0_0[7] = get_internal_image(13817);
            images_bgsolarpanel_3335_0_0[8] = get_internal_image(13818);
            images_bgsolarpanel_3335_0_0[9] = get_internal_image(13819);
            images_bgsolarpanel_3335_0_0[10] = get_internal_image(13536);
            images_bgsolarpanel_3335_0_0[11] = get_internal_image(13820);
            images_bgsolarpanel_3335_0_0[12] = get_internal_image(13821);
            images_bgsolarpanel_3335_0_0[13] = get_internal_image(13822);
            images_bgsolarpanel_3335_0_0[14] = get_internal_image(13823);
            images_bgsolarpanel_3335_0_0[15] = get_internal_image(13825);
            images_bgsolarpanel_3335_0_0[16] = get_internal_image(13826);
            images_bgsolarpanel_3335_0_0[17] = get_internal_image(13827);
            images_bgsolarpanel_3335_0_0[18] = get_internal_image(13828);
            images_bgsolarpanel_3335_0_0[19] = get_internal_image(13829);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bgsolarpanel_3335(int x, int y)
{
    return new (Active::pool.create()) BGSolarPanel_3335(x, y);
}
static Image* images_gimmicksnakedrill_3336_0_0[8];
static Direction direction_gimmicksnakedrill_3336_0_0 = {0, 50, 50, 0, -1, images_gimmicksnakedrill_3336_0_0, 8};
static Image* images_gimmicksnakedrill_3336_0_1[8];
static Direction direction_gimmicksnakedrill_3336_0_1 = {1, 50, 50, 0, -1, images_gimmicksnakedrill_3336_0_1, 8};
static Image* images_gimmicksnakedrill_3336_0_8[6];
static Direction direction_gimmicksnakedrill_3336_0_8 = {8, 50, 50, 0, 1, images_gimmicksnakedrill_3336_0_8, 6};
static Animation anim_gimmicksnakedrill_3336_0 = {&direction_gimmicksnakedrill_3336_0_0, &direction_gimmicksnakedrill_3336_0_1, &direction_gimmicksnakedrill_3336_0_1, &direction_gimmicksnakedrill_3336_0_1, &direction_gimmicksnakedrill_3336_0_1, &direction_gimmicksnakedrill_3336_0_8, &direction_gimmicksnakedrill_3336_0_8, &direction_gimmicksnakedrill_3336_0_8, &direction_gimmicksnakedrill_3336_0_8, &direction_gimmicksnakedrill_3336_0_8, &direction_gimmicksnakedrill_3336_0_8, &direction_gimmicksnakedrill_3336_0_8, &direction_gimmicksnakedrill_3336_0_8, &direction_gimmicksnakedrill_3336_0_8, &direction_gimmicksnakedrill_3336_0_8, &direction_gimmicksnakedrill_3336_0_8, &direction_gimmicksnakedrill_3336_0_8, &direction_gimmicksnakedrill_3336_0_8, &direction_gimmicksnakedrill_3336_0_8, &direction_gimmicksnakedrill_3336_0_8, NULL, &direction_gimmicksnakedrill_3336_0_0, &direction_gimmicksnakedrill_3336_0_0, &direction_gimmicksnakedrill_3336_0_0, &direction_gimmicksnakedrill_3336_0_0, &direction_gimmicksnakedrill_3336_0_0, &direction_gimmicksnakedrill_3336_0_0, &direction_gimmicksnakedrill_3336_0_0, &direction_gimmicksnakedrill_3336_0_0, &direction_gimmicksnakedrill_3336_0_0, &direction_gimmicksnakedrill_3336_0_0, &direction_gimmicksnakedrill_3336_0_0};
static Animation * anim_array_gimmicksnakedrill_3336[1] = {&anim_gimmicksnakedrill_3336_0};
static Animations anim_gimmicksnakedrill_3336 = {1, &anim_array_gimmicksnakedrill_3336[0]};
static bool anim_gimmicksnakedrill_3336_initialized;
class GimmickSnakeDrill_3336 : public Active
{
public:
    GimmickSnakeDrill_3336(int x, int y) : Active(x, y, GimmickSnakeDrill_3336_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SnakeDrill", 18);
#endif
        this->animations = &anim_gimmicksnakedrill_3336;
        if (!anim_gimmicksnakedrill_3336_initialized) {
            anim_gimmicksnakedrill_3336_initialized = true;
            images_gimmicksnakedrill_3336_0_0[0] = get_internal_image(14146);
            images_gimmicksnakedrill_3336_0_0[1] = get_internal_image(14162);
            images_gimmicksnakedrill_3336_0_0[2] = get_internal_image(14154);
            images_gimmicksnakedrill_3336_0_0[3] = get_internal_image(14156);
            images_gimmicksnakedrill_3336_0_0[4] = get_internal_image(14157);
            images_gimmicksnakedrill_3336_0_0[5] = get_internal_image(14158);
            images_gimmicksnakedrill_3336_0_0[6] = get_internal_image(14159);
            images_gimmicksnakedrill_3336_0_0[7] = get_internal_image(14160);
            images_gimmicksnakedrill_3336_0_1[0] = get_internal_image(14147);
            images_gimmicksnakedrill_3336_0_1[1] = get_internal_image(14148);
            images_gimmicksnakedrill_3336_0_1[2] = get_internal_image(14149);
            images_gimmicksnakedrill_3336_0_1[3] = get_internal_image(14150);
            images_gimmicksnakedrill_3336_0_1[4] = get_internal_image(14152);
            images_gimmicksnakedrill_3336_0_1[5] = get_internal_image(14153);
            images_gimmicksnakedrill_3336_0_1[6] = get_internal_image(14151);
            images_gimmicksnakedrill_3336_0_1[7] = get_internal_image(14155);
            images_gimmicksnakedrill_3336_0_8[0] = get_internal_image(12766);
            images_gimmicksnakedrill_3336_0_8[1] = get_internal_image(12763);
            images_gimmicksnakedrill_3336_0_8[2] = get_internal_image(13554);
            images_gimmicksnakedrill_3336_0_8[3] = get_internal_image(13561);
            images_gimmicksnakedrill_3336_0_8[4] = get_internal_image(13607);
            images_gimmicksnakedrill_3336_0_8[5] = get_internal_image(13611);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
    }
};
FrameObject * create_gimmicksnakedrill_3336(int x, int y)
{
    return new (Active::pool.create()) GimmickSnakeDrill_3336(x, y);
}
class BGRocks13_3337 : public Backdrop
{
public:
    BGRocks13_3337(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 13", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_13
        manager.frame->back_instances[BACK_ID_BG_ROCKS_13].push_back(this);
#endif
        image = get_internal_image(14079);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgrocks13_3337(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks13_3337(x, y);
}
class BGRocks1_3338 : public Backdrop
{
public:
    BGRocks1_3338(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_1
        manager.frame->back_instances[BACK_ID_BG_ROCKS_1].push_back(this);
#endif
        image = get_internal_image(14069);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgrocks1_3338(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks1_3338(x, y);
}
class BGRocks15_3339 : public Backdrop
{
public:
    BGRocks15_3339(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 15", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_15
        manager.frame->back_instances[BACK_ID_BG_ROCKS_15].push_back(this);
#endif
        image = get_internal_image(1090);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks15_3339(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks15_3339(x, y);
}
class BGRocks11_3340 : public Backdrop
{
public:
    BGRocks11_3340(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 11", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_11
        manager.frame->back_instances[BACK_ID_BG_ROCKS_11].push_back(this);
#endif
        image = get_internal_image(14095);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgrocks11_3340(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks11_3340(x, y);
}
class BGRocks14_3341 : public Backdrop
{
public:
    BGRocks14_3341(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 14", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_14
        manager.frame->back_instances[BACK_ID_BG_ROCKS_14].push_back(this);
#endif
        image = get_internal_image(14140);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks14_3341(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks14_3341(x, y);
}
class BGRocks4_3342 : public Backdrop
{
public:
    BGRocks4_3342(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_4
        manager.frame->back_instances[BACK_ID_BG_ROCKS_4].push_back(this);
#endif
        image = get_internal_image(14138);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks4_3342(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks4_3342(x, y);
}
class BGRocks2_3343 : public Backdrop
{
public:
    BGRocks2_3343(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_2
        manager.frame->back_instances[BACK_ID_BG_ROCKS_2].push_back(this);
#endif
        image = get_internal_image(14143);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks2_3343(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks2_3343(x, y);
}
class BGRocks7_3344 : public Backdrop
{
public:
    BGRocks7_3344(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_7
        manager.frame->back_instances[BACK_ID_BG_ROCKS_7].push_back(this);
#endif
        image = get_internal_image(1533);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks7_3344(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks7_3344(x, y);
}
class BGRocks3_3345 : public Backdrop
{
public:
    BGRocks3_3345(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_3
        manager.frame->back_instances[BACK_ID_BG_ROCKS_3].push_back(this);
#endif
        image = get_internal_image(14144);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks3_3345(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks3_3345(x, y);
}
class BGRocks5_3346 : public Backdrop
{
public:
    BGRocks5_3346(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_5
        manager.frame->back_instances[BACK_ID_BG_ROCKS_5].push_back(this);
#endif
        image = get_internal_image(14145);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks5_3346(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks5_3346(x, y);
}
class BGSnow9_3347 : public Backdrop
{
public:
    BGSnow9_3347(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 9", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_9
        manager.frame->back_instances[BACK_ID_BG_SNOW_9].push_back(this);
#endif
        image = get_internal_image(13622);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow9_3347(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow9_3347(x, y);
}
class BGSnowSlope2_3348 : public Backdrop
{
public:
    BGSnowSlope2_3348(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SnowSlope 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOWSLOPE_2
        manager.frame->back_instances[BACK_ID_BG_SNOWSLOPE_2].push_back(this);
#endif
        image = get_internal_image(11947);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnowslope2_3348(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnowSlope2_3348(x, y);
}
class BGSnow1_3349 : public Backdrop
{
public:
    BGSnow1_3349(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_1
        manager.frame->back_instances[BACK_ID_BG_SNOW_1].push_back(this);
#endif
        image = get_internal_image(5129);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow1_3349(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow1_3349(x, y);
}
class BGSnowSlope1_3350 : public Backdrop
{
public:
    BGSnowSlope1_3350(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SnowSlope 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOWSLOPE_1
        manager.frame->back_instances[BACK_ID_BG_SNOWSLOPE_1].push_back(this);
#endif
        image = get_internal_image(10089);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnowslope1_3350(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnowSlope1_3350(x, y);
}
class BGRocks6_3351 : public Backdrop
{
public:
    BGRocks6_3351(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_6
        manager.frame->back_instances[BACK_ID_BG_ROCKS_6].push_back(this);
#endif
        image = get_internal_image(12751);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks6_3351(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks6_3351(x, y);
}
class BGRocks9_3352 : public Backdrop
{
public:
    BGRocks9_3352(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 9", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_9
        manager.frame->back_instances[BACK_ID_BG_ROCKS_9].push_back(this);
#endif
        image = get_internal_image(14083);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgrocks9_3352(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks9_3352(x, y);
}
class BGRocks10_3353 : public Backdrop
{
public:
    BGRocks10_3353(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 10", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_10
        manager.frame->back_instances[BACK_ID_BG_ROCKS_10].push_back(this);
#endif
        image = get_internal_image(14082);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgrocks10_3353(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks10_3353(x, y);
}
class BGSnow8_3354 : public Backdrop
{
public:
    BGSnow8_3354(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 8", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_8
        manager.frame->back_instances[BACK_ID_BG_SNOW_8].push_back(this);
#endif
        image = get_internal_image(3198);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgsnow8_3354(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow8_3354(x, y);
}
class BGSnow11_3355 : public Backdrop
{
public:
    BGSnow11_3355(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 11", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_11
        manager.frame->back_instances[BACK_ID_BG_SNOW_11].push_back(this);
#endif
        image = get_internal_image(10084);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow11_3355(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow11_3355(x, y);
}
class BGRocks8_3356 : public Backdrop
{
public:
    BGRocks8_3356(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_8
        manager.frame->back_instances[BACK_ID_BG_ROCKS_8].push_back(this);
#endif
        image = get_internal_image(1616);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgrocks8_3356(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks8_3356(x, y);
}
class BGSnow5_3357 : public Backdrop
{
public:
    BGSnow5_3357(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_5
        manager.frame->back_instances[BACK_ID_BG_SNOW_5].push_back(this);
#endif
        image = get_internal_image(10088);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow5_3357(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow5_3357(x, y);
}
class BGSnow6_3358 : public Backdrop
{
public:
    BGSnow6_3358(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_6
        manager.frame->back_instances[BACK_ID_BG_SNOW_6].push_back(this);
#endif
        image = get_internal_image(13992);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow6_3358(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow6_3358(x, y);
}
class BGRock_3359 : public Backdrop
{
public:
    BGRock_3359(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_rock", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCK
        manager.frame->back_instances[BACK_ID_BG_ROCK].push_back(this);
#endif
        image = get_internal_image(1625);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrock_3359(int x, int y)
{
    return new (Backdrop::pool.create()) BGRock_3359(x, y);
}
class BGSnowFlat_3360 : public Backdrop
{
public:
    BGSnowFlat_3360(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SnowFlat", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOWFLAT
        manager.frame->back_instances[BACK_ID_BG_SNOWFLAT].push_back(this);
#endif
        image = get_internal_image(7237);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnowflat_3360(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnowFlat_3360(x, y);
}
class BGSnow7_3361 : public Backdrop
{
public:
    BGSnow7_3361(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 7", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_7
        manager.frame->back_instances[BACK_ID_BG_SNOW_7].push_back(this);
#endif
        image = get_internal_image(13366);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow7_3361(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow7_3361(x, y);
}
class BGSnow3_3362 : public Backdrop
{
public:
    BGSnow3_3362(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_3
        manager.frame->back_instances[BACK_ID_BG_SNOW_3].push_back(this);
#endif
        image = get_internal_image(13991);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow3_3362(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow3_3362(x, y);
}
class BGSnow2_3363 : public Backdrop
{
public:
    BGSnow2_3363(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_2
        manager.frame->back_instances[BACK_ID_BG_SNOW_2].push_back(this);
#endif
        image = get_internal_image(10087);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow2_3363(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow2_3363(x, y);
}
class BGSnow4_3364 : public Backdrop
{
public:
    BGSnow4_3364(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_4
        manager.frame->back_instances[BACK_ID_BG_SNOW_4].push_back(this);
#endif
        image = get_internal_image(13364);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow4_3364(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow4_3364(x, y);
}
class BGRocks12_3365 : public Backdrop
{
public:
    BGRocks12_3365(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 12", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_12
        manager.frame->back_instances[BACK_ID_BG_ROCKS_12].push_back(this);
#endif
        image = get_internal_image(14139);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks12_3365(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks12_3365(x, y);
}
class BGSpiralSlide_3366 : public Backdrop
{
public:
    BGSpiralSlide_3366(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SpiralSlide", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SPIRALSLIDE
        manager.frame->back_instances[BACK_ID_BG_SPIRALSLIDE].push_back(this);
#endif
        image = get_internal_image(3162);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgspiralslide_3366(int x, int y)
{
    return new (Backdrop::pool.create()) BGSpiralSlide_3366(x, y);
}
class BGSpiralSlideTop_3367 : public Backdrop
{
public:
    BGSpiralSlideTop_3367(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SpiralSlideTop", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SPIRALSLIDETOP
        manager.frame->back_instances[BACK_ID_BG_SPIRALSLIDETOP].push_back(this);
#endif
        image = get_internal_image(13613);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgspiralslidetop_3367(int x, int y)
{
    return new (Backdrop::pool.create()) BGSpiralSlideTop_3367(x, y);
}
class BGSpiralSlideBottom_3368 : public Backdrop
{
public:
    BGSpiralSlideBottom_3368(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SpiralSlideBottom", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SPIRALSLIDEBOTTOM
        manager.frame->back_instances[BACK_ID_BG_SPIRALSLIDEBOTTOM].push_back(this);
#endif
        image = get_internal_image(14166);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgspiralslidebottom_3368(int x, int y)
{
    return new (Backdrop::pool.create()) BGSpiralSlideBottom_3368(x, y);
}
class BGSnow10_3369 : public Backdrop
{
public:
    BGSnow10_3369(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 10", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_10
        manager.frame->back_instances[BACK_ID_BG_SNOW_10].push_back(this);
#endif
        image = get_internal_image(10083);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow10_3369(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow10_3369(x, y);
}
class BGSnow12_3370 : public Backdrop
{
public:
    BGSnow12_3370(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 12", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_12
        manager.frame->back_instances[BACK_ID_BG_SNOW_12].push_back(this);
#endif
        image = get_internal_image(6434);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow12_3370(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow12_3370(x, y);
}
static Image* images_objectteleblockmask_3371_0_0[1];
static Direction direction_objectteleblockmask_3371_0_0 = {0, 50, 50, 0, 1, images_objectteleblockmask_3371_0_0, 1};
static Animation anim_objectteleblockmask_3371_0 = {&direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, NULL, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0, &direction_objectteleblockmask_3371_0_0};
static Animation * anim_array_objectteleblockmask_3371[1] = {&anim_objectteleblockmask_3371_0};
static Animations anim_objectteleblockmask_3371 = {1, &anim_array_objectteleblockmask_3371[0]};
static bool anim_objectteleblockmask_3371_initialized;
class ObjectTeleBlockMask_3371 : public Active
{
public:
    ObjectTeleBlockMask_3371(int x, int y) : Active(x, y, ObjectTeleBlockMask_3371_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Object_TeleBlockMask", 20);
#endif
        set_visible(false);
        this->animations = &anim_objectteleblockmask_3371;
        if (!anim_objectteleblockmask_3371_initialized) {
            anim_objectteleblockmask_3371_initialized = true;
            images_objectteleblockmask_3371_0_0[0] = get_internal_image(13584);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 320);
    }
};
FrameObject * create_objectteleblockmask_3371(int x, int y)
{
    return new (Active::pool.create()) ObjectTeleBlockMask_3371(x, y);
}
static Image* images_gimmicksnowspiremask_3372_0_0[1];
static Direction direction_gimmicksnowspiremask_3372_0_0 = {0, 50, 50, 0, 1, images_gimmicksnowspiremask_3372_0_0, 1};
static Animation anim_gimmicksnowspiremask_3372_0 = {&direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, NULL, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0, &direction_gimmicksnowspiremask_3372_0_0};
static Animation * anim_array_gimmicksnowspiremask_3372[1] = {&anim_gimmicksnowspiremask_3372_0};
static Animations anim_gimmicksnowspiremask_3372 = {1, &anim_array_gimmicksnowspiremask_3372[0]};
static bool anim_gimmicksnowspiremask_3372_initialized;
class GimmickSnowSpireMask_3372 : public Active
{
public:
    GimmickSnowSpireMask_3372(int x, int y) : Active(x, y, GimmickSnowSpireMask_3372_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_SnowSpireMask", 21);
#endif
        set_visible(false);
        this->animations = &anim_gimmicksnowspiremask_3372;
        if (!anim_gimmicksnowspiremask_3372_initialized) {
            anim_gimmicksnowspiremask_3372_initialized = true;
            images_gimmicksnowspiremask_3372_0_0[0] = get_internal_image(13555);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 90);
        alterables->values.set(5, 200);
    }
};
FrameObject * create_gimmicksnowspiremask_3372(int x, int y)
{
    return new (Active::pool.create()) GimmickSnowSpireMask_3372(x, y);
}
static Image* images_gimmickspiralslidestart_3373_0_0[1];
static Direction direction_gimmickspiralslidestart_3373_0_0 = {0, 50, 50, 0, 1, images_gimmickspiralslidestart_3373_0_0, 1};
static Animation anim_gimmickspiralslidestart_3373_0 = {&direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, NULL, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0, &direction_gimmickspiralslidestart_3373_0_0};
static Animation * anim_array_gimmickspiralslidestart_3373[1] = {&anim_gimmickspiralslidestart_3373_0};
static Animations anim_gimmickspiralslidestart_3373 = {1, &anim_array_gimmickspiralslidestart_3373[0]};
static bool anim_gimmickspiralslidestart_3373_initialized;
class GimmickSpiralSlideStart_3373 : public Active
{
public:
    GimmickSpiralSlideStart_3373(int x, int y) : Active(x, y, GimmickSpiralSlideStart_3373_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpiralSlideStart", 24);
#endif
        set_visible(false);
        this->animations = &anim_gimmickspiralslidestart_3373;
        if (!anim_gimmickspiralslidestart_3373_initialized) {
            anim_gimmickspiralslidestart_3373_initialized = true;
            images_gimmickspiralslidestart_3373_0_0[0] = get_internal_image(3200);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickspiralslidestart_3373(int x, int y)
{
    return new (Active::pool.create()) GimmickSpiralSlideStart_3373(x, y);
}
static Image* images_gimmickspiralslideend_3374_0_0[1];
static Direction direction_gimmickspiralslideend_3374_0_0 = {0, 50, 50, 0, 1, images_gimmickspiralslideend_3374_0_0, 1};
static Animation anim_gimmickspiralslideend_3374_0 = {&direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, NULL, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0, &direction_gimmickspiralslideend_3374_0_0};
static Animation * anim_array_gimmickspiralslideend_3374[1] = {&anim_gimmickspiralslideend_3374_0};
static Animations anim_gimmickspiralslideend_3374 = {1, &anim_array_gimmickspiralslideend_3374[0]};
static bool anim_gimmickspiralslideend_3374_initialized;
class GimmickSpiralSlideEnd_3374 : public Active
{
public:
    GimmickSpiralSlideEnd_3374(int x, int y) : Active(x, y, GimmickSpiralSlideEnd_3374_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpiralSlideEnd", 22);
#endif
        set_visible(false);
        this->animations = &anim_gimmickspiralslideend_3374;
        if (!anim_gimmickspiralslideend_3374_initialized) {
            anim_gimmickspiralslideend_3374_initialized = true;
            images_gimmickspiralslideend_3374_0_0[0] = get_internal_image(4658);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickspiralslideend_3374(int x, int y)
{
    return new (Active::pool.create()) GimmickSpiralSlideEnd_3374(x, y);
}
class SlideCheck_3375 : public Counter
{
public:
    SlideCheck_3375(int x, int y) : Counter(x, y, SlideCheck_3375_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SlideCheck", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        type = HIDDEN_COUNTER;
        width = height = 0;
        minimum = -999999999;
        maximum = 999999999;
        set(0);
    }
};
FrameObject * create_slidecheck_3375(int x, int y)
{
    return new (Counter::pool.create()) SlideCheck_3375(x, y);
}
static Image* images_levelglacierplatform1_3376_0_0[1];
static Direction direction_levelglacierplatform1_3376_0_0 = {0, 100, 100, 0, 1, images_levelglacierplatform1_3376_0_0, 1};
static Animation anim_levelglacierplatform1_3376_0 = {&direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, NULL, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0, &direction_levelglacierplatform1_3376_0_0};
static Animation * anim_array_levelglacierplatform1_3376[1] = {&anim_levelglacierplatform1_3376_0};
static Animations anim_levelglacierplatform1_3376 = {1, &anim_array_levelglacierplatform1_3376[0]};
static bool anim_levelglacierplatform1_3376_initialized;
class LevelGlacierPlatform1_3376 : public Active
{
public:
    LevelGlacierPlatform1_3376(int x, int y) : Active(x, y, LevelGlacierPlatform1_3376_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_GlacierPlatform1", 22);
#endif
        this->animations = &anim_levelglacierplatform1_3376;
        if (!anim_levelglacierplatform1_3376_initialized) {
            anim_levelglacierplatform1_3376_initialized = true;
            images_levelglacierplatform1_3376_0_0[0] = get_internal_image(13603);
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
FrameObject * create_levelglacierplatform1_3376(int x, int y)
{
    return new (Active::pool.create()) LevelGlacierPlatform1_3376(x, y);
}
class BGSpiralSlideFront_3377 : public Backdrop
{
public:
    BGSpiralSlideFront_3377(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SpiralSlideFront", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SPIRALSLIDEFRONT
        manager.frame->back_instances[BACK_ID_BG_SPIRALSLIDEFRONT].push_back(this);
#endif
        image = get_internal_image(3234);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgspiralslidefront_3377(int x, int y)
{
    return new (Backdrop::pool.create()) BGSpiralSlideFront_3377(x, y);
}
class BGSpiralSlideTopFront_3378 : public Backdrop
{
public:
    BGSpiralSlideTopFront_3378(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SpiralSlideTopFront", 22);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SPIRALSLIDETOPFRONT
        manager.frame->back_instances[BACK_ID_BG_SPIRALSLIDETOPFRONT].push_back(this);
#endif
        image = get_internal_image(14165);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgspiralslidetopfront_3378(int x, int y)
{
    return new (Backdrop::pool.create()) BGSpiralSlideTopFront_3378(x, y);
}
static Image* images_brevonmechlaser_3379_0_0[4];
static Direction direction_brevonmechlaser_3379_0_0 = {0, 90, 90, 0, -1, images_brevonmechlaser_3379_0_0, 4};
static Image* images_brevonmechlaser_3379_0_8[2];
static Direction direction_brevonmechlaser_3379_0_8 = {8, 50, 50, 0, 1, images_brevonmechlaser_3379_0_8, 2};
static Image* images_brevonmechlaser_3379_0_16[4];
static Direction direction_brevonmechlaser_3379_0_16 = {16, 90, 90, 0, -1, images_brevonmechlaser_3379_0_16, 4};
static Animation anim_brevonmechlaser_3379_0 = {&direction_brevonmechlaser_3379_0_0, &direction_brevonmechlaser_3379_0_0, &direction_brevonmechlaser_3379_0_0, &direction_brevonmechlaser_3379_0_0, NULL, &direction_brevonmechlaser_3379_0_8, &direction_brevonmechlaser_3379_0_8, &direction_brevonmechlaser_3379_0_8, &direction_brevonmechlaser_3379_0_8, &direction_brevonmechlaser_3379_0_8, &direction_brevonmechlaser_3379_0_8, &direction_brevonmechlaser_3379_0_8, NULL, &direction_brevonmechlaser_3379_0_16, &direction_brevonmechlaser_3379_0_16, &direction_brevonmechlaser_3379_0_16, &direction_brevonmechlaser_3379_0_16, &direction_brevonmechlaser_3379_0_16, &direction_brevonmechlaser_3379_0_16, &direction_brevonmechlaser_3379_0_16, &direction_brevonmechlaser_3379_0_16, &direction_brevonmechlaser_3379_0_16, &direction_brevonmechlaser_3379_0_16, &direction_brevonmechlaser_3379_0_16, NULL, &direction_brevonmechlaser_3379_0_0, &direction_brevonmechlaser_3379_0_0, &direction_brevonmechlaser_3379_0_0, &direction_brevonmechlaser_3379_0_0, &direction_brevonmechlaser_3379_0_0, &direction_brevonmechlaser_3379_0_0, &direction_brevonmechlaser_3379_0_0};
static Animation * anim_array_brevonmechlaser_3379[1] = {&anim_brevonmechlaser_3379_0};
static Animations anim_brevonmechlaser_3379 = {1, &anim_array_brevonmechlaser_3379[0]};
static bool anim_brevonmechlaser_3379_initialized;
class BrevonMechLaser_3379 : public Active
{
public:
    BrevonMechLaser_3379(int x, int y) : Active(x, y, BrevonMechLaser_3379_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonMech_Laser", 16);
#endif
        this->animations = &anim_brevonmechlaser_3379;
        if (!anim_brevonmechlaser_3379_initialized) {
            anim_brevonmechlaser_3379_initialized = true;
            images_brevonmechlaser_3379_0_0[0] = get_internal_image(11650);
            images_brevonmechlaser_3379_0_0[1] = get_internal_image(11654);
            images_brevonmechlaser_3379_0_0[2] = get_internal_image(13662);
            images_brevonmechlaser_3379_0_0[3] = get_internal_image(13663);
            images_brevonmechlaser_3379_0_8[0] = get_internal_image(13664);
            images_brevonmechlaser_3379_0_8[1] = get_internal_image(13666);
            images_brevonmechlaser_3379_0_16[0] = get_internal_image(13667);
            images_brevonmechlaser_3379_0_16[1] = get_internal_image(13668);
            images_brevonmechlaser_3379_0_16[2] = get_internal_image(13669);
            images_brevonmechlaser_3379_0_16[3] = get_internal_image(13670);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
        alterables->values.set(1, 8);
    }
};
FrameObject * create_brevonmechlaser_3379(int x, int y)
{
    return new (Active::pool.create()) BrevonMechLaser_3379(x, y);
}
static Image* images_effectbrevonmechwarning_3380_0_0[3];
static Direction direction_effectbrevonmechwarning_3380_0_0 = {0, 50, 50, 0, -1, images_effectbrevonmechwarning_3380_0_0, 3};
static Animation anim_effectbrevonmechwarning_3380_0 = {&direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, NULL, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0, &direction_effectbrevonmechwarning_3380_0_0};
static Animation * anim_array_effectbrevonmechwarning_3380[1] = {&anim_effectbrevonmechwarning_3380_0};
static Animations anim_effectbrevonmechwarning_3380 = {1, &anim_array_effectbrevonmechwarning_3380[0]};
static bool anim_effectbrevonmechwarning_3380_initialized;
class EffectBrevonMechWarning_3380 : public Active
{
public:
    EffectBrevonMechWarning_3380(int x, int y) : Active(x, y, EffectBrevonMechWarning_3380_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_BrevonMechWarning", 24);
#endif
        set_visible(false);
        this->animations = &anim_effectbrevonmechwarning_3380;
        if (!anim_effectbrevonmechwarning_3380_initialized) {
            anim_effectbrevonmechwarning_3380_initialized = true;
            images_effectbrevonmechwarning_3380_0_0[0] = get_internal_image(11980);
            images_effectbrevonmechwarning_3380_0_0[1] = get_internal_image(11981);
            images_effectbrevonmechwarning_3380_0_0[2] = get_internal_image(11982);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectbrevonmechwarning_3380(int x, int y)
{
    return new (Active::pool.create()) EffectBrevonMechWarning_3380(x, y);
}
class BGBackRocks1_3381 : public Backdrop
{
public:
    BGBackRocks1_3381(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_BackRocks 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_BACKROCKS_1
        manager.frame->back_instances[BACK_ID_BG_BACKROCKS_1].push_back(this);
#endif
        image = get_internal_image(13626);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgbackrocks1_3381(int x, int y)
{
    return new (Backdrop::pool.create()) BGBackRocks1_3381(x, y);
}
class BGBackRocks2_3382 : public Backdrop
{
public:
    BGBackRocks2_3382(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_BackRocks 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_BACKROCKS_2
        manager.frame->back_instances[BACK_ID_BG_BACKROCKS_2].push_back(this);
#endif
        image = get_internal_image(13628);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgbackrocks2_3382(int x, int y)
{
    return new (Backdrop::pool.create()) BGBackRocks2_3382(x, y);
}
class BGBackRocks3_3383 : public Backdrop
{
public:
    BGBackRocks3_3383(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_BackRocks 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_BACKROCKS_3
        manager.frame->back_instances[BACK_ID_BG_BACKROCKS_3].push_back(this);
#endif
        image = get_internal_image(13627);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgbackrocks3_3383(int x, int y)
{
    return new (Backdrop::pool.create()) BGBackRocks3_3383(x, y);
}
class BGDeadTree3_3384 : public Backdrop
{
public:
    BGDeadTree3_3384(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_DeadTree 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_DEADTREE_3
        manager.frame->back_instances[BACK_ID_BG_DEADTREE_3].push_back(this);
#endif
        image = get_internal_image(11669);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgdeadtree3_3384(int x, int y)
{
    return new (Backdrop::pool.create()) BGDeadTree3_3384(x, y);
}
class BGRocks16_3385 : public Backdrop
{
public:
    BGRocks16_3385(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 16", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_16
        manager.frame->back_instances[BACK_ID_BG_ROCKS_16].push_back(this);
#endif
        image = get_internal_image(14142);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgrocks16_3385(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks16_3385(x, y);
}
class BGSnowSlope3_3386 : public Backdrop
{
public:
    BGSnowSlope3_3386(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SnowSlope 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOWSLOPE_3
        manager.frame->back_instances[BACK_ID_BG_SNOWSLOPE_3].push_back(this);
#endif
        image = get_internal_image(12407);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnowslope3_3386(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnowSlope3_3386(x, y);
}
class BGRocks17_3387 : public Backdrop
{
public:
    BGRocks17_3387(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 17", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_17
        manager.frame->back_instances[BACK_ID_BG_ROCKS_17].push_back(this);
#endif
        image = get_internal_image(1554);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgrocks17_3387(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks17_3387(x, y);
}
class BGSnow13_3388 : public Backdrop
{
public:
    BGSnow13_3388(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 13", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_13
        manager.frame->back_instances[BACK_ID_BG_SNOW_13].push_back(this);
#endif
        image = get_internal_image(14569);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow13_3388(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow13_3388(x, y);
}
class BGSnow14_3389 : public Backdrop
{
public:
    BGSnow14_3389(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 14", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_14
        manager.frame->back_instances[BACK_ID_BG_SNOW_14].push_back(this);
#endif
        image = get_internal_image(14568);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow14_3389(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow14_3389(x, y);
}
static Image* images_gimmickbgbar_3390_0_0[5];
static Direction direction_gimmickbgbar_3390_0_0 = {0, 100, 100, 0, -1, images_gimmickbgbar_3390_0_0, 5};
static Animation anim_gimmickbgbar_3390_0 = {&direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, NULL, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0, &direction_gimmickbgbar_3390_0_0};
static Animation * anim_array_gimmickbgbar_3390[1] = {&anim_gimmickbgbar_3390_0};
static Animations anim_gimmickbgbar_3390 = {1, &anim_array_gimmickbgbar_3390[0]};
static bool anim_gimmickbgbar_3390_initialized;
class GimmickBGBar_3390 : public Active
{
public:
    GimmickBGBar_3390(int x, int y) : Active(x, y, GimmickBGBar_3390_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BG_Bar", 14);
#endif
        this->animations = &anim_gimmickbgbar_3390;
        if (!anim_gimmickbgbar_3390_initialized) {
            anim_gimmickbgbar_3390_initialized = true;
            images_gimmickbgbar_3390_0_0[0] = get_internal_image(1634);
            images_gimmickbgbar_3390_0_0[1] = get_internal_image(3629);
            images_gimmickbgbar_3390_0_0[2] = get_internal_image(11652);
            images_gimmickbgbar_3390_0_0[3] = get_internal_image(11651);
            images_gimmickbgbar_3390_0_0[4] = get_internal_image(1618);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickbgbar_3390(int x, int y)
{
    return new (Active::pool.create()) GimmickBGBar_3390(x, y);
}
static Image* images_gimmickbgbarmask_3391_0_0[1];
static Direction direction_gimmickbgbarmask_3391_0_0 = {0, 50, 50, 0, 1, images_gimmickbgbarmask_3391_0_0, 1};
static Animation anim_gimmickbgbarmask_3391_0 = {&direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, NULL, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0, &direction_gimmickbgbarmask_3391_0_0};
static Animation * anim_array_gimmickbgbarmask_3391[1] = {&anim_gimmickbgbarmask_3391_0};
static Animations anim_gimmickbgbarmask_3391 = {1, &anim_array_gimmickbgbarmask_3391[0]};
static bool anim_gimmickbgbarmask_3391_initialized;
class GimmickBGBarMask_3391 : public Active
{
public:
    GimmickBGBarMask_3391(int x, int y) : Active(x, y, GimmickBGBarMask_3391_type)
    {
        // qualifiers: 46
#ifndef NDEBUG
        name = std::string("Gimmick_BG_BarMask", 18);
#endif
        set_visible(false);
        this->animations = &anim_gimmickbgbarmask_3391;
        if (!anim_gimmickbgbarmask_3391_initialized) {
            anim_gimmickbgbarmask_3391_initialized = true;
            images_gimmickbgbarmask_3391_0_0[0] = get_internal_image(950);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(4, 128);
    }
};
FrameObject * create_gimmickbgbarmask_3391(int x, int y)
{
    return new (Active::pool.create()) GimmickBGBarMask_3391(x, y);
}
class BGFacility9_3392 : public Backdrop
{
public:
    BGFacility9_3392(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 9", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_9
        manager.frame->back_instances[BACK_ID_BG_FACILITY_9].push_back(this);
#endif
        image = get_internal_image(14163);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgfacility9_3392(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility9_3392(x, y);
}
class BGFacility11_3393 : public Backdrop
{
public:
    BGFacility11_3393(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 11", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_11
        manager.frame->back_instances[BACK_ID_BG_FACILITY_11].push_back(this);
#endif
        image = get_internal_image(14161);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgfacility11_3393(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility11_3393(x, y);
}
class BGFacility10_3394 : public Backdrop
{
public:
    BGFacility10_3394(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 10", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_10
        manager.frame->back_instances[BACK_ID_BG_FACILITY_10].push_back(this);
#endif
        image = get_internal_image(13678);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgfacility10_3394(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility10_3394(x, y);
}
class BGRocks17_3395 : public Backdrop
{
public:
    BGRocks17_3395(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 17", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_17
        manager.frame->back_instances[BACK_ID_BG_ROCKS_17].push_back(this);
#endif
        image = get_internal_image(1554);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks17_3395(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks17_3395(x, y);
}
class BGFacility1_3396 : public Backdrop
{
public:
    BGFacility1_3396(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_1
        manager.frame->back_instances[BACK_ID_BG_FACILITY_1].push_back(this);
#endif
        image = get_internal_image(13866);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility1_3396(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility1_3396(x, y);
}
class BGFacility3_3397 : public Backdrop
{
public:
    BGFacility3_3397(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_3
        manager.frame->back_instances[BACK_ID_BG_FACILITY_3].push_back(this);
#endif
        image = get_internal_image(13844);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility3_3397(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility3_3397(x, y);
}
class BGFacility2_3398 : public Backdrop
{
public:
    BGFacility2_3398(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_2
        manager.frame->back_instances[BACK_ID_BG_FACILITY_2].push_back(this);
#endif
        image = get_internal_image(13833);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility2_3398(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility2_3398(x, y);
}
class BGFacility6_3399 : public Backdrop
{
public:
    BGFacility6_3399(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_6
        manager.frame->back_instances[BACK_ID_BG_FACILITY_6].push_back(this);
#endif
        image = get_internal_image(13846);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility6_3399(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility6_3399(x, y);
}
class BGFacility4_3400 : public Backdrop
{
public:
    BGFacility4_3400(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_4
        manager.frame->back_instances[BACK_ID_BG_FACILITY_4].push_back(this);
#endif
        image = get_internal_image(13835);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility4_3400(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility4_3400(x, y);
}
class BGFacility5_3401 : public Backdrop
{
public:
    BGFacility5_3401(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_5
        manager.frame->back_instances[BACK_ID_BG_FACILITY_5].push_back(this);
#endif
        image = get_internal_image(13836);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility5_3401(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility5_3401(x, y);
}
class BGFacility7_3402 : public Backdrop
{
public:
    BGFacility7_3402(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_7
        manager.frame->back_instances[BACK_ID_BG_FACILITY_7].push_back(this);
#endif
        image = get_internal_image(13847);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility7_3402(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility7_3402(x, y);
}
class BGFacility13_3403 : public Backdrop
{
public:
    BGFacility13_3403(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 13", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_13
        manager.frame->back_instances[BACK_ID_BG_FACILITY_13].push_back(this);
#endif
        image = get_internal_image(13841);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility13_3403(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility13_3403(x, y);
}
class BGFacility14_3404 : public Backdrop
{
public:
    BGFacility14_3404(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 14", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_14
        manager.frame->back_instances[BACK_ID_BG_FACILITY_14].push_back(this);
#endif
        image = get_internal_image(13842);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility14_3404(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility14_3404(x, y);
}
class BGFacility12_3405 : public Backdrop
{
public:
    BGFacility12_3405(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 12", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_12
        manager.frame->back_instances[BACK_ID_BG_FACILITY_12].push_back(this);
#endif
        image = get_internal_image(13867);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility12_3405(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility12_3405(x, y);
}
static Image* images_enemydrillsat_3406_0_0[4];
static Direction direction_enemydrillsat_3406_0_0 = {0, 75, 75, 0, -1, images_enemydrillsat_3406_0_0, 4};
static Animation anim_enemydrillsat_3406_0 = {&direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, NULL, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0, &direction_enemydrillsat_3406_0_0};
static Image* images_enemydrillsat_3406_7_0[3];
static Direction direction_enemydrillsat_3406_7_0 = {0, 75, 75, 0, -1, images_enemydrillsat_3406_7_0, 3};
static Animation anim_enemydrillsat_3406_7 = {&direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, NULL, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0, &direction_enemydrillsat_3406_7_0};
static Image* images_enemydrillsat_3406_11_0[9];
static Direction direction_enemydrillsat_3406_11_0 = {0, 100, 100, 0, 1, images_enemydrillsat_3406_11_0, 9};
static Animation anim_enemydrillsat_3406_11 = {&direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, NULL, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0, &direction_enemydrillsat_3406_11_0};
static Animation * anim_array_enemydrillsat_3406[12] = {&anim_enemydrillsat_3406_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemydrillsat_3406_7, NULL, NULL, NULL, &anim_enemydrillsat_3406_11};
static Animations anim_enemydrillsat_3406 = {12, &anim_array_enemydrillsat_3406[0]};
static bool anim_enemydrillsat_3406_initialized;
class EnemyDrillsat_3406 : public Active
{
public:
    EnemyDrillsat_3406(int x, int y) : Active(x, y, EnemyDrillsat_3406_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Drillsat", 14);
#endif
        set_visible(false);
        this->animations = &anim_enemydrillsat_3406;
        if (!anim_enemydrillsat_3406_initialized) {
            anim_enemydrillsat_3406_initialized = true;
            images_enemydrillsat_3406_0_0[0] = get_internal_image(12752);
            images_enemydrillsat_3406_0_0[1] = get_internal_image(12760);
            images_enemydrillsat_3406_0_0[2] = get_internal_image(13532);
            images_enemydrillsat_3406_0_0[3] = get_internal_image(13557);
            images_enemydrillsat_3406_7_0[0] = get_internal_image(13610);
            images_enemydrillsat_3406_7_0[1] = get_internal_image(13609);
            images_enemydrillsat_3406_7_0[2] = get_internal_image(13612);
            images_enemydrillsat_3406_11_0[0] = get_internal_image(13694);
            images_enemydrillsat_3406_11_0[1] = get_internal_image(13709);
            images_enemydrillsat_3406_11_0[2] = get_internal_image(13696);
            images_enemydrillsat_3406_11_0[3] = get_internal_image(13710);
            images_enemydrillsat_3406_11_0[4] = get_internal_image(13707);
            images_enemydrillsat_3406_11_0[5] = get_internal_image(13708);
            images_enemydrillsat_3406_11_0[6] = get_internal_image(13705);
            images_enemydrillsat_3406_11_0[7] = get_internal_image(13706);
            images_enemydrillsat_3406_11_0[8] = get_internal_image(11671);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(7, 100);
    }
};
FrameObject * create_enemydrillsat_3406(int x, int y)
{
    return new (Active::pool.create()) EnemyDrillsat_3406(x, y);
}
static Image* images_levelglacierplatform2_3407_0_0[1];
static Direction direction_levelglacierplatform2_3407_0_0 = {0, 100, 100, 0, 1, images_levelglacierplatform2_3407_0_0, 1};
static Animation anim_levelglacierplatform2_3407_0 = {&direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, NULL, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0, &direction_levelglacierplatform2_3407_0_0};
static Animation * anim_array_levelglacierplatform2_3407[1] = {&anim_levelglacierplatform2_3407_0};
static Animations anim_levelglacierplatform2_3407 = {1, &anim_array_levelglacierplatform2_3407[0]};
static bool anim_levelglacierplatform2_3407_initialized;
class LevelGlacierPlatform2_3407 : public Active
{
public:
    LevelGlacierPlatform2_3407(int x, int y) : Active(x, y, LevelGlacierPlatform2_3407_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_GlacierPlatform2", 22);
#endif
        this->animations = &anim_levelglacierplatform2_3407;
        if (!anim_levelglacierplatform2_3407_initialized) {
            anim_levelglacierplatform2_3407_initialized = true;
            images_levelglacierplatform2_3407_0_0[0] = get_internal_image(13603);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 80);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelglacierplatform2_3407(int x, int y)
{
    return new (Active::pool.create()) LevelGlacierPlatform2_3407(x, y);
}
class LevelParallaxPiece0_3408 : public SystemBox
{
public:
    LevelParallaxPiece0_3408(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3408_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 314;
        image = get_internal_image(11583);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3408(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3408(x, y);
}
class LevelBrevonShip_3409 : public SystemBox
{
public:
    LevelBrevonShip_3409(int x, int y) : SystemBox(x, y, LevelBrevonShip_3409_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_BrevonShip", 16);
#endif
        flags |= BACKGROUND;
        width = 306;
        height = 320;
        image = get_internal_image(11394);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelbrevonship_3409(int x, int y)
{
    return new (SystemBox::pool.create()) LevelBrevonShip_3409(x, y);
}
class LevelParallaxPiece2_3410 : public SystemBox
{
public:
    LevelParallaxPiece2_3410(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_3410_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 280;
        image = get_internal_image(7982);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_3410(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_3410(x, y);
}
static Image* images_gimmickantigrav_3412_0_0[8];
static Direction direction_gimmickantigrav_3412_0_0 = {0, 0, 0, 0, -1, images_gimmickantigrav_3412_0_0, 8};
static Animation anim_gimmickantigrav_3412_0 = {&direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, NULL, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0, &direction_gimmickantigrav_3412_0_0};
static Animation * anim_array_gimmickantigrav_3412[1] = {&anim_gimmickantigrav_3412_0};
static Animations anim_gimmickantigrav_3412 = {1, &anim_array_gimmickantigrav_3412[0]};
static bool anim_gimmickantigrav_3412_initialized;
class GimmickAntigrav_3412 : public Active
{
public:
    GimmickAntigrav_3412(int x, int y) : Active(x, y, GimmickAntigrav_3412_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Antigrav", 16);
#endif
        this->animations = &anim_gimmickantigrav_3412;
        if (!anim_gimmickantigrav_3412_initialized) {
            anim_gimmickantigrav_3412_initialized = true;
            images_gimmickantigrav_3412_0_0[0] = get_internal_image(13686);
            images_gimmickantigrav_3412_0_0[1] = get_internal_image(13714);
            images_gimmickantigrav_3412_0_0[2] = get_internal_image(13713);
            images_gimmickantigrav_3412_0_0[3] = get_internal_image(13715);
            images_gimmickantigrav_3412_0_0[4] = get_internal_image(13716);
            images_gimmickantigrav_3412_0_0[5] = get_internal_image(13719);
            images_gimmickantigrav_3412_0_0[6] = get_internal_image(13718);
            images_gimmickantigrav_3412_0_0[7] = get_internal_image(13717);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_gimmickantigrav_3412(int x, int y)
{
    return new (Active::pool.create()) GimmickAntigrav_3412(x, y);
}
static Image* images_bosssparkyplasmashot_3413_0_0[1];
static Direction direction_bosssparkyplasmashot_3413_0_0 = {0, 50, 50, 0, 1, images_bosssparkyplasmashot_3413_0_0, 1};
static Animation anim_bosssparkyplasmashot_3413_0 = {&direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, NULL, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0, &direction_bosssparkyplasmashot_3413_0_0};
static Animation * anim_array_bosssparkyplasmashot_3413[1] = {&anim_bosssparkyplasmashot_3413_0};
static Animations anim_bosssparkyplasmashot_3413 = {1, &anim_array_bosssparkyplasmashot_3413[0]};
static bool anim_bosssparkyplasmashot_3413_initialized;
class BossSparkyPlasmaShot_3413 : public Active
{
public:
    BossSparkyPlasmaShot_3413(int x, int y) : Active(x, y, BossSparkyPlasmaShot_3413_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SparkyPlasmaShot", 21);
#endif
        this->animations = &anim_bosssparkyplasmashot_3413;
        if (!anim_bosssparkyplasmashot_3413_initialized) {
            anim_bosssparkyplasmashot_3413_initialized = true;
            images_bosssparkyplasmashot_3413_0_0[0] = get_internal_image(13779);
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
        ((BallMovement*)movements[0])->set_max_speed(80);
        ((BallMovement*)movements[0])->set_deceleration(0);
        ((BallMovement*)movements[0])->randomizer = 20;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_bosssparkyplasmashot_3413(int x, int y)
{
    return new (Active::pool.create()) BossSparkyPlasmaShot_3413(x, y);
}
static Image* images_parallaxorb_3414_0_0[1];
static Direction direction_parallaxorb_3414_0_0 = {0, 50, 50, 0, 1, images_parallaxorb_3414_0_0, 1};
static Animation anim_parallaxorb_3414_0 = {&direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, NULL, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0, &direction_parallaxorb_3414_0_0};
static Animation * anim_array_parallaxorb_3414[1] = {&anim_parallaxorb_3414_0};
static Animations anim_parallaxorb_3414 = {1, &anim_array_parallaxorb_3414[0]};
static bool anim_parallaxorb_3414_initialized;
class ParallaxOrb_3414 : public Active
{
public:
    ParallaxOrb_3414(int x, int y) : Active(x, y, ParallaxOrb_3414_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Parallax_Orb", 12);
#endif
        this->animations = &anim_parallaxorb_3414;
        if (!anim_parallaxorb_3414_initialized) {
            anim_parallaxorb_3414_initialized = true;
            images_parallaxorb_3414_0_0[0] = get_internal_image(11597);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_parallaxorb_3414(int x, int y)
{
    return new (Active::pool.create()) ParallaxOrb_3414(x, y);
}
static Image* images_parallaxthundercarrierarm_3415_0_0[9];
static Direction direction_parallaxthundercarrierarm_3415_0_0 = {0, 0, 0, 0, 1, images_parallaxthundercarrierarm_3415_0_0, 9};
static Animation anim_parallaxthundercarrierarm_3415_0 = {&direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, NULL, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0, &direction_parallaxthundercarrierarm_3415_0_0};
static Animation * anim_array_parallaxthundercarrierarm_3415[1] = {&anim_parallaxthundercarrierarm_3415_0};
static Animations anim_parallaxthundercarrierarm_3415 = {1, &anim_array_parallaxthundercarrierarm_3415[0]};
static bool anim_parallaxthundercarrierarm_3415_initialized;
class ParallaxThunderCarrierArm_3415 : public Active
{
public:
    ParallaxThunderCarrierArm_3415(int x, int y) : Active(x, y, ParallaxThunderCarrierArm_3415_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Parallax_ThunderCarrierArm", 26);
#endif
        this->animations = &anim_parallaxthundercarrierarm_3415;
        if (!anim_parallaxthundercarrierarm_3415_initialized) {
            anim_parallaxthundercarrierarm_3415_initialized = true;
            images_parallaxthundercarrierarm_3415_0_0[0] = get_internal_image(11598);
            images_parallaxthundercarrierarm_3415_0_0[1] = get_internal_image(13558);
            images_parallaxthundercarrierarm_3415_0_0[2] = get_internal_image(13720);
            images_parallaxthundercarrierarm_3415_0_0[3] = get_internal_image(13861);
            images_parallaxthundercarrierarm_3415_0_0[4] = get_internal_image(13848);
            images_parallaxthundercarrierarm_3415_0_0[5] = get_internal_image(13861);
            images_parallaxthundercarrierarm_3415_0_0[6] = get_internal_image(13848);
            images_parallaxthundercarrierarm_3415_0_0[7] = get_internal_image(13789);
            images_parallaxthundercarrierarm_3415_0_0[8] = get_internal_image(13848);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_parallaxthundercarrierarm_3415(int x, int y)
{
    return new (Active::pool.create()) ParallaxThunderCarrierArm_3415(x, y);
}
static Image* images_parallaxthundercarrier_3416_0_0[3];
static Direction direction_parallaxthundercarrier_3416_0_0 = {0, 50, 50, 0, -1, images_parallaxthundercarrier_3416_0_0, 3};
static Animation anim_parallaxthundercarrier_3416_0 = {&direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, NULL, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0, &direction_parallaxthundercarrier_3416_0_0};
static Animation * anim_array_parallaxthundercarrier_3416[1] = {&anim_parallaxthundercarrier_3416_0};
static Animations anim_parallaxthundercarrier_3416 = {1, &anim_array_parallaxthundercarrier_3416[0]};
static bool anim_parallaxthundercarrier_3416_initialized;
class ParallaxThunderCarrier_3416 : public Active
{
public:
    ParallaxThunderCarrier_3416(int x, int y) : Active(x, y, ParallaxThunderCarrier_3416_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Parallax_ThunderCarrier", 23);
#endif
        this->animations = &anim_parallaxthundercarrier_3416;
        if (!anim_parallaxthundercarrier_3416_initialized) {
            anim_parallaxthundercarrier_3416_initialized = true;
            images_parallaxthundercarrier_3416_0_0[0] = get_internal_image(11655);
            images_parallaxthundercarrier_3416_0_0[1] = get_internal_image(12613);
            images_parallaxthundercarrier_3416_0_0[2] = get_internal_image(13530);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
        alterables->values.set(7, -4);
    }
};
FrameObject * create_parallaxthundercarrier_3416(int x, int y)
{
    return new (Active::pool.create()) ParallaxThunderCarrier_3416(x, y);
}
static Image* images_parallaxufo_3417_0_0[6];
static Direction direction_parallaxufo_3417_0_0 = {0, 90, 90, 0, -1, images_parallaxufo_3417_0_0, 6};
static Animation anim_parallaxufo_3417_0 = {&direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, NULL, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0, &direction_parallaxufo_3417_0_0};
static Image* images_parallaxufo_3417_7_0[3];
static Direction direction_parallaxufo_3417_7_0 = {0, 50, 50, 0, -1, images_parallaxufo_3417_7_0, 3};
static Animation anim_parallaxufo_3417_7 = {&direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, NULL, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0, &direction_parallaxufo_3417_7_0};
static Animation * anim_array_parallaxufo_3417[8] = {&anim_parallaxufo_3417_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_parallaxufo_3417_7};
static Animations anim_parallaxufo_3417 = {8, &anim_array_parallaxufo_3417[0]};
static bool anim_parallaxufo_3417_initialized;
class ParallaxUFO_3417 : public Active
{
public:
    ParallaxUFO_3417(int x, int y) : Active(x, y, ParallaxUFO_3417_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Parallax_UFO", 12);
#endif
        this->animations = &anim_parallaxufo_3417;
        if (!anim_parallaxufo_3417_initialized) {
            anim_parallaxufo_3417_initialized = true;
            images_parallaxufo_3417_0_0[0] = get_internal_image(13784);
            images_parallaxufo_3417_0_0[1] = get_internal_image(13787);
            images_parallaxufo_3417_0_0[2] = get_internal_image(13872);
            images_parallaxufo_3417_0_0[3] = get_internal_image(13862);
            images_parallaxufo_3417_0_0[4] = get_internal_image(13863);
            images_parallaxufo_3417_0_0[5] = get_internal_image(13873);
            images_parallaxufo_3417_7_0[0] = get_internal_image(13460);
            images_parallaxufo_3417_7_0[1] = get_internal_image(13459);
            images_parallaxufo_3417_7_0[2] = get_internal_image(13457);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
        alterables->values.set(5, -3);
    }
};
FrameObject * create_parallaxufo_3417(int x, int y)
{
    return new (Active::pool.create()) ParallaxUFO_3417(x, y);
}
static Image* images_enemyorbshot_3418_0_0[2];
static Direction direction_enemyorbshot_3418_0_0 = {0, 25, 25, 0, -1, images_enemyorbshot_3418_0_0, 2};
static Animation anim_enemyorbshot_3418_0 = {&direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, NULL, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0, &direction_enemyorbshot_3418_0_0};
static Animation * anim_array_enemyorbshot_3418[1] = {&anim_enemyorbshot_3418_0};
static Animations anim_enemyorbshot_3418 = {1, &anim_array_enemyorbshot_3418[0]};
static bool anim_enemyorbshot_3418_initialized;
class EnemyOrbShot_3418 : public Active
{
public:
    EnemyOrbShot_3418(int x, int y) : Active(x, y, EnemyOrbShot_3418_type)
    {
        // qualifiers: 6
#ifndef NDEBUG
        name = std::string("Enemy_OrbShot", 13);
#endif
        this->animations = &anim_enemyorbshot_3418;
        if (!anim_enemyorbshot_3418_initialized) {
            anim_enemyorbshot_3418_initialized = true;
            images_enemyorbshot_3418_0_0[0] = get_internal_image(13402);
            images_enemyorbshot_3418_0_0[1] = get_internal_image(13403);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, -4);
    }
};
FrameObject * create_enemyorbshot_3418(int x, int y)
{
    return new (Active::pool.create()) EnemyOrbShot_3418(x, y);
}
static Image* images_enemythundercarrierbolt_3419_0_0[3];
static Direction direction_enemythundercarrierbolt_3419_0_0 = {0, 90, 90, 0, -1, images_enemythundercarrierbolt_3419_0_0, 3};
static Image* images_enemythundercarrierbolt_3419_0_16[1];
static Direction direction_enemythundercarrierbolt_3419_0_16 = {16, 50, 50, 0, 1, images_enemythundercarrierbolt_3419_0_16, 1};
static Animation anim_enemythundercarrierbolt_3419_0 = {&direction_enemythundercarrierbolt_3419_0_0, &direction_enemythundercarrierbolt_3419_0_0, &direction_enemythundercarrierbolt_3419_0_0, &direction_enemythundercarrierbolt_3419_0_0, &direction_enemythundercarrierbolt_3419_0_0, &direction_enemythundercarrierbolt_3419_0_0, &direction_enemythundercarrierbolt_3419_0_0, &direction_enemythundercarrierbolt_3419_0_0, NULL, &direction_enemythundercarrierbolt_3419_0_16, &direction_enemythundercarrierbolt_3419_0_16, &direction_enemythundercarrierbolt_3419_0_16, &direction_enemythundercarrierbolt_3419_0_16, &direction_enemythundercarrierbolt_3419_0_16, &direction_enemythundercarrierbolt_3419_0_16, &direction_enemythundercarrierbolt_3419_0_16, &direction_enemythundercarrierbolt_3419_0_16, &direction_enemythundercarrierbolt_3419_0_16, &direction_enemythundercarrierbolt_3419_0_16, &direction_enemythundercarrierbolt_3419_0_16, &direction_enemythundercarrierbolt_3419_0_16, &direction_enemythundercarrierbolt_3419_0_16, &direction_enemythundercarrierbolt_3419_0_16, &direction_enemythundercarrierbolt_3419_0_16, NULL, &direction_enemythundercarrierbolt_3419_0_0, &direction_enemythundercarrierbolt_3419_0_0, &direction_enemythundercarrierbolt_3419_0_0, &direction_enemythundercarrierbolt_3419_0_0, &direction_enemythundercarrierbolt_3419_0_0, &direction_enemythundercarrierbolt_3419_0_0, &direction_enemythundercarrierbolt_3419_0_0};
static Animation * anim_array_enemythundercarrierbolt_3419[1] = {&anim_enemythundercarrierbolt_3419_0};
static Animations anim_enemythundercarrierbolt_3419 = {1, &anim_array_enemythundercarrierbolt_3419[0]};
static bool anim_enemythundercarrierbolt_3419_initialized;
class EnemyThunderCarrierBolt_3419 : public Active
{
public:
    EnemyThunderCarrierBolt_3419(int x, int y) : Active(x, y, EnemyThunderCarrierBolt_3419_type)
    {
        // qualifiers: 6
#ifndef NDEBUG
        name = std::string("Enemy_ThunderCarrierBolt", 24);
#endif
        this->animations = &anim_enemythundercarrierbolt_3419;
        if (!anim_enemythundercarrierbolt_3419_initialized) {
            anim_enemythundercarrierbolt_3419_initialized = true;
            images_enemythundercarrierbolt_3419_0_0[0] = get_internal_image(13491);
            images_enemythundercarrierbolt_3419_0_0[1] = get_internal_image(13492);
            images_enemythundercarrierbolt_3419_0_0[2] = get_internal_image(13493);
            images_enemythundercarrierbolt_3419_0_16[0] = get_internal_image(13494);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, -1);
    }
};
FrameObject * create_enemythundercarrierbolt_3419(int x, int y)
{
    return new (Active::pool.create()) EnemyThunderCarrierBolt_3419(x, y);
}
class BGFacility8_3420 : public Backdrop
{
public:
    BGFacility8_3420(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 8", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_8
        manager.frame->back_instances[BACK_ID_BG_FACILITY_8].push_back(this);
#endif
        image = get_internal_image(14164);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgfacility8_3420(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility8_3420(x, y);
}
class BGPlatformSupport1_3421 : public Backdrop
{
public:
    BGPlatformSupport1_3421(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_PlatformSupport 1", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_PLATFORMSUPPORT_1
        manager.frame->back_instances[BACK_ID_BG_PLATFORMSUPPORT_1].push_back(this);
#endif
        image = get_internal_image(13753);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgplatformsupport1_3421(int x, int y)
{
    return new (Backdrop::pool.create()) BGPlatformSupport1_3421(x, y);
}
class BGPlatformSupport2_3422 : public Backdrop
{
public:
    BGPlatformSupport2_3422(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_PlatformSupport 2", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_PLATFORMSUPPORT_2
        manager.frame->back_instances[BACK_ID_BG_PLATFORMSUPPORT_2].push_back(this);
#endif
        image = get_internal_image(13754);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgplatformsupport2_3422(int x, int y)
{
    return new (Backdrop::pool.create()) BGPlatformSupport2_3422(x, y);
}
class BGCrankFerrisBase_3423 : public Backdrop
{
public:
    BGCrankFerrisBase_3423(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_CrankFerrisBase", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_CRANKFERRISBASE
        manager.frame->back_instances[BACK_ID_BG_CRANKFERRISBASE].push_back(this);
#endif
        image = get_internal_image(13684);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgcrankferrisbase_3423(int x, int y)
{
    return new (Backdrop::pool.create()) BGCrankFerrisBase_3423(x, y);
}
class BGMagnetLauncherRail_3424 : public Backdrop
{
public:
    BGMagnetLauncherRail_3424(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_MagnetLauncherRail", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_MAGNETLAUNCHERRAIL
        manager.frame->back_instances[BACK_ID_BG_MAGNETLAUNCHERRAIL].push_back(this);
#endif
        image = get_internal_image(13778);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgmagnetlauncherrail_3424(int x, int y)
{
    return new (Backdrop::pool.create()) BGMagnetLauncherRail_3424(x, y);
}
class BGFacility21_3425 : public Backdrop
{
public:
    BGFacility21_3425(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 21", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_21
        manager.frame->back_instances[BACK_ID_BG_FACILITY_21].push_back(this);
#endif
        image = get_internal_image(13796);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgfacility21_3425(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility21_3425(x, y);
}
static Image* images_levelcrankferrismask_3426_0_0[6];
static Direction direction_levelcrankferrismask_3426_0_0 = {0, 0, 0, 0, -1, images_levelcrankferrismask_3426_0_0, 6};
static Animation anim_levelcrankferrismask_3426_0 = {&direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, NULL, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0, &direction_levelcrankferrismask_3426_0_0};
static Animation * anim_array_levelcrankferrismask_3426[1] = {&anim_levelcrankferrismask_3426_0};
static Animations anim_levelcrankferrismask_3426 = {1, &anim_array_levelcrankferrismask_3426[0]};
static bool anim_levelcrankferrismask_3426_initialized;
class LevelCrankFerrisMask_3426 : public Active
{
public:
    LevelCrankFerrisMask_3426(int x, int y) : Active(x, y, LevelCrankFerrisMask_3426_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_CrankFerrisMask", 21);
#endif
        this->animations = &anim_levelcrankferrismask_3426;
        if (!anim_levelcrankferrismask_3426_initialized) {
            anim_levelcrankferrismask_3426_initialized = true;
            images_levelcrankferrismask_3426_0_0[0] = get_internal_image(13699);
            images_levelcrankferrismask_3426_0_0[1] = get_internal_image(13697);
            images_levelcrankferrismask_3426_0_0[2] = get_internal_image(13712);
            images_levelcrankferrismask_3426_0_0[3] = get_internal_image(13690);
            images_levelcrankferrismask_3426_0_0[4] = get_internal_image(13687);
            images_levelcrankferrismask_3426_0_0[5] = get_internal_image(13712);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelcrankferrismask_3426(int x, int y)
{
    return new (Active::pool.create()) LevelCrankFerrisMask_3426(x, y);
}
static Image* images_levelcrankferrismask2_3427_0_0[1];
static Direction direction_levelcrankferrismask2_3427_0_0 = {0, 50, 50, 0, 1, images_levelcrankferrismask2_3427_0_0, 1};
static Animation anim_levelcrankferrismask2_3427_0 = {&direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, NULL, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0, &direction_levelcrankferrismask2_3427_0_0};
static Animation * anim_array_levelcrankferrismask2_3427[1] = {&anim_levelcrankferrismask2_3427_0};
static Animations anim_levelcrankferrismask2_3427 = {1, &anim_array_levelcrankferrismask2_3427[0]};
static bool anim_levelcrankferrismask2_3427_initialized;
class LevelCrankFerrisMask2_3427 : public Active
{
public:
    LevelCrankFerrisMask2_3427(int x, int y) : Active(x, y, LevelCrankFerrisMask2_3427_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_CrankFerrisMask 2", 23);
#endif
        this->animations = &anim_levelcrankferrismask2_3427;
        if (!anim_levelcrankferrismask2_3427_initialized) {
            anim_levelcrankferrismask2_3427_initialized = true;
            images_levelcrankferrismask2_3427_0_0[0] = get_internal_image(13684);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelcrankferrismask2_3427(int x, int y)
{
    return new (Active::pool.create()) LevelCrankFerrisMask2_3427(x, y);
}
static Image* images_levelcrankferrismask3_3428_0_0[1];
static Direction direction_levelcrankferrismask3_3428_0_0 = {0, 50, 50, 0, 1, images_levelcrankferrismask3_3428_0_0, 1};
static Animation anim_levelcrankferrismask3_3428_0 = {&direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, NULL, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0, &direction_levelcrankferrismask3_3428_0_0};
static Animation * anim_array_levelcrankferrismask3_3428[1] = {&anim_levelcrankferrismask3_3428_0};
static Animations anim_levelcrankferrismask3_3428 = {1, &anim_array_levelcrankferrismask3_3428[0]};
static bool anim_levelcrankferrismask3_3428_initialized;
class LevelCrankFerrisMask3_3428 : public Active
{
public:
    LevelCrankFerrisMask3_3428(int x, int y) : Active(x, y, LevelCrankFerrisMask3_3428_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_CrankFerrisMask 3", 23);
#endif
        this->animations = &anim_levelcrankferrismask3_3428;
        if (!anim_levelcrankferrismask3_3428_initialized) {
            anim_levelcrankferrismask3_3428_initialized = true;
            images_levelcrankferrismask3_3428_0_0[0] = get_internal_image(13684);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelcrankferrismask3_3428(int x, int y)
{
    return new (Active::pool.create()) LevelCrankFerrisMask3_3428(x, y);
}
static Image* images_levelcrankferrismask4_3429_0_0[1];
static Direction direction_levelcrankferrismask4_3429_0_0 = {0, 50, 50, 0, 1, images_levelcrankferrismask4_3429_0_0, 1};
static Animation anim_levelcrankferrismask4_3429_0 = {&direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, NULL, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0, &direction_levelcrankferrismask4_3429_0_0};
static Animation * anim_array_levelcrankferrismask4_3429[1] = {&anim_levelcrankferrismask4_3429_0};
static Animations anim_levelcrankferrismask4_3429 = {1, &anim_array_levelcrankferrismask4_3429[0]};
static bool anim_levelcrankferrismask4_3429_initialized;
class LevelCrankFerrisMask4_3429 : public Active
{
public:
    LevelCrankFerrisMask4_3429(int x, int y) : Active(x, y, LevelCrankFerrisMask4_3429_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_CrankFerrisMask 4", 23);
#endif
        this->animations = &anim_levelcrankferrismask4_3429;
        if (!anim_levelcrankferrismask4_3429_initialized) {
            anim_levelcrankferrismask4_3429_initialized = true;
            images_levelcrankferrismask4_3429_0_0[0] = get_internal_image(13684);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelcrankferrismask4_3429(int x, int y)
{
    return new (Active::pool.create()) LevelCrankFerrisMask4_3429(x, y);
}
