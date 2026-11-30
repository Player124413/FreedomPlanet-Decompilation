#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class AquaLargePipe13_815 : public Backdrop
{
public:
    AquaLargePipe13_815(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 13", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_13
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_13].push_back(this);
#endif
        image = get_internal_image(4824);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe13_815(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe13_815(x, y);
}
class AquaLargePipe16_816 : public Backdrop
{
public:
    AquaLargePipe16_816(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 16", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_16
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_16].push_back(this);
#endif
        image = get_internal_image(3625);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe16_816(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe16_816(x, y);
}
class EdgeOverlay_817 : public Backdrop
{
public:
    EdgeOverlay_817(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Edge_Overlay", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_EDGE_OVERLAY
        manager.frame->back_instances[BACK_ID_EDGE_OVERLAY].push_back(this);
#endif
        image = get_internal_image(973);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_edgeoverlay_817(int x, int y)
{
    return new (Backdrop::pool.create()) EdgeOverlay_817(x, y);
}
static Image* images_gimmickrotatingpipe_818_0_0[1];
static Direction direction_gimmickrotatingpipe_818_0_0 = {0, 100, 100, 0, 1, images_gimmickrotatingpipe_818_0_0, 1};
static Animation anim_gimmickrotatingpipe_818_0 = {&direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, NULL, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0, &direction_gimmickrotatingpipe_818_0_0};
static Animation * anim_array_gimmickrotatingpipe_818[1] = {&anim_gimmickrotatingpipe_818_0};
static Animations anim_gimmickrotatingpipe_818 = {1, &anim_array_gimmickrotatingpipe_818[0]};
static bool anim_gimmickrotatingpipe_818_initialized;
class GimmickRotatingPipe_818 : public Active
{
public:
    GimmickRotatingPipe_818(int x, int y) : Active(x, y, GimmickRotatingPipe_818_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_RotatingPipe", 20);
#endif
        this->animations = &anim_gimmickrotatingpipe_818;
        if (!anim_gimmickrotatingpipe_818_initialized) {
            anim_gimmickrotatingpipe_818_initialized = true;
            images_gimmickrotatingpipe_818_0_0[0] = get_internal_image(1681);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 1);
    }
};
FrameObject * create_gimmickrotatingpipe_818(int x, int y)
{
    return new (Active::pool.create()) GimmickRotatingPipe_818(x, y);
}
static Image* images_minibosschomper_819_0_0[1];
static Direction direction_minibosschomper_819_0_0 = {0, 50, 50, 0, 1, images_minibosschomper_819_0_0, 1};
static Animation anim_minibosschomper_819_0 = {&direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, NULL, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0, &direction_minibosschomper_819_0_0};
static Image* images_minibosschomper_819_7_0[1];
static Direction direction_minibosschomper_819_7_0 = {0, 50, 50, 0, -1, images_minibosschomper_819_7_0, 1};
static Image* images_minibosschomper_819_7_1[1];
static Direction direction_minibosschomper_819_7_1 = {1, 50, 50, 0, -1, images_minibosschomper_819_7_1, 1};
static Animation anim_minibosschomper_819_7 = {&direction_minibosschomper_819_7_0, &direction_minibosschomper_819_7_1, &direction_minibosschomper_819_7_1, &direction_minibosschomper_819_7_1, &direction_minibosschomper_819_7_1, &direction_minibosschomper_819_7_1, &direction_minibosschomper_819_7_1, &direction_minibosschomper_819_7_1, &direction_minibosschomper_819_7_1, &direction_minibosschomper_819_7_1, &direction_minibosschomper_819_7_1, &direction_minibosschomper_819_7_1, &direction_minibosschomper_819_7_1, &direction_minibosschomper_819_7_1, &direction_minibosschomper_819_7_1, &direction_minibosschomper_819_7_1, &direction_minibosschomper_819_7_1, &direction_minibosschomper_819_7_0, &direction_minibosschomper_819_7_0, &direction_minibosschomper_819_7_0, &direction_minibosschomper_819_7_0, &direction_minibosschomper_819_7_0, &direction_minibosschomper_819_7_0, &direction_minibosschomper_819_7_0, &direction_minibosschomper_819_7_0, &direction_minibosschomper_819_7_0, &direction_minibosschomper_819_7_0, &direction_minibosschomper_819_7_0, &direction_minibosschomper_819_7_0, &direction_minibosschomper_819_7_0, &direction_minibosschomper_819_7_0, &direction_minibosschomper_819_7_0};
static Animation * anim_array_minibosschomper_819[8] = {&anim_minibosschomper_819_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosschomper_819_7};
static Animations anim_minibosschomper_819 = {8, &anim_array_minibosschomper_819[0]};
static bool anim_minibosschomper_819_initialized;
class MinibossChomper_819 : public Active
{
public:
    MinibossChomper_819(int x, int y) : Active(x, y, MinibossChomper_819_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_Chomper", 16);
#endif
        this->animations = &anim_minibosschomper_819;
        if (!anim_minibosschomper_819_initialized) {
            anim_minibosschomper_819_initialized = true;
            images_minibosschomper_819_0_0[0] = get_internal_image(3157);
            images_minibosschomper_819_7_0[0] = get_internal_image(4789);
            images_minibosschomper_819_7_1[0] = get_internal_image(4842);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 30);
        alterables->values.set(8, -60);
        alterables->values.set(11, -1);
        alterables->values.set(12, 120);
    }
};
FrameObject * create_minibosschomper_819(int x, int y)
{
    return new (Active::pool.create()) MinibossChomper_819(x, y);
}
static Image* images_switchmillablock_820_0_0[1];
static Direction direction_switchmillablock_820_0_0 = {0, 50, 50, 0, 1, images_switchmillablock_820_0_0, 1};
static Animation anim_switchmillablock_820_0 = {&direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, NULL, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0, &direction_switchmillablock_820_0_0};
static Animation * anim_array_switchmillablock_820[1] = {&anim_switchmillablock_820_0};
static Animations anim_switchmillablock_820 = {1, &anim_array_switchmillablock_820[0]};
static bool anim_switchmillablock_820_initialized;
class SwitchMillaBlock_820 : public Active
{
public:
    SwitchMillaBlock_820(int x, int y) : Active(x, y, SwitchMillaBlock_820_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_MillaBlock", 17);
#endif
        this->animations = &anim_switchmillablock_820;
        if (!anim_switchmillablock_820_initialized) {
            anim_switchmillablock_820_initialized = true;
            images_switchmillablock_820_0_0[0] = get_internal_image(532);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchmillablock_820(int x, int y)
{
    return new (Active::pool.create()) SwitchMillaBlock_820(x, y);
}
static Image* images_gimmickrotatingpipebase_821_0_0[1];
static Direction direction_gimmickrotatingpipebase_821_0_0 = {0, 50, 50, 0, 1, images_gimmickrotatingpipebase_821_0_0, 1};
static Animation anim_gimmickrotatingpipebase_821_0 = {&direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, NULL, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0, &direction_gimmickrotatingpipebase_821_0_0};
static Animation * anim_array_gimmickrotatingpipebase_821[1] = {&anim_gimmickrotatingpipebase_821_0};
static Animations anim_gimmickrotatingpipebase_821 = {1, &anim_array_gimmickrotatingpipebase_821[0]};
static bool anim_gimmickrotatingpipebase_821_initialized;
class GimmickRotatingPipeBase_821 : public Active
{
public:
    GimmickRotatingPipeBase_821(int x, int y) : Active(x, y, GimmickRotatingPipeBase_821_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_RotatingPipeBase", 24);
#endif
        this->animations = &anim_gimmickrotatingpipebase_821;
        if (!anim_gimmickrotatingpipebase_821_initialized) {
            anim_gimmickrotatingpipebase_821_initialized = true;
            images_gimmickrotatingpipebase_821_0_0[0] = get_internal_image(178);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrotatingpipebase_821(int x, int y)
{
    return new (Active::pool.create()) GimmickRotatingPipeBase_821(x, y);
}
static Image* images_aquabrickplatform_822_0_0[1];
static Direction direction_aquabrickplatform_822_0_0 = {0, 50, 50, 0, 1, images_aquabrickplatform_822_0_0, 1};
static Animation anim_aquabrickplatform_822_0 = {&direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, NULL, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0, &direction_aquabrickplatform_822_0_0};
static Animation * anim_array_aquabrickplatform_822[1] = {&anim_aquabrickplatform_822_0};
static Animations anim_aquabrickplatform_822 = {1, &anim_array_aquabrickplatform_822[0]};
static bool anim_aquabrickplatform_822_initialized;
class AquaBrickPlatform_822 : public Active
{
public:
    AquaBrickPlatform_822(int x, int y) : Active(x, y, AquaBrickPlatform_822_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("AquaBrick Platform", 18);
#endif
        this->animations = &anim_aquabrickplatform_822;
        if (!anim_aquabrickplatform_822_initialized) {
            anim_aquabrickplatform_822_initialized = true;
            images_aquabrickplatform_822_0_0[0] = get_internal_image(4535);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_aquabrickplatform_822(int x, int y)
{
    return new (Active::pool.create()) AquaBrickPlatform_822(x, y);
}
static Image* images_bubblepatch_823_0_0[2];
static Direction direction_bubblepatch_823_0_0 = {0, 10, 10, 0, -1, images_bubblepatch_823_0_0, 2};
static Animation anim_bubblepatch_823_0 = {&direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, NULL, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0, &direction_bubblepatch_823_0_0};
static Image* images_bubblepatch_823_7_0[6];
static Direction direction_bubblepatch_823_7_0 = {0, 50, 50, 4, -1, images_bubblepatch_823_7_0, 6};
static Animation anim_bubblepatch_823_7 = {&direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, NULL, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0, &direction_bubblepatch_823_7_0};
static Image* images_bubblepatch_823_8_0[6];
static Direction direction_bubblepatch_823_8_0 = {0, 50, 50, 4, 1, images_bubblepatch_823_8_0, 6};
static Animation anim_bubblepatch_823_8 = {&direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, NULL, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0, &direction_bubblepatch_823_8_0};
static Animation * anim_array_bubblepatch_823[9] = {&anim_bubblepatch_823_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bubblepatch_823_7, &anim_bubblepatch_823_8};
static Animations anim_bubblepatch_823 = {9, &anim_array_bubblepatch_823[0]};
static bool anim_bubblepatch_823_initialized;
class BubblePatch_823 : public Active
{
public:
    BubblePatch_823(int x, int y) : Active(x, y, BubblePatch_823_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Bubble Patch", 12);
#endif
        this->animations = &anim_bubblepatch_823;
        if (!anim_bubblepatch_823_initialized) {
            anim_bubblepatch_823_initialized = true;
            images_bubblepatch_823_0_0[0] = get_internal_image(4967);
            images_bubblepatch_823_0_0[1] = get_internal_image(4968);
            images_bubblepatch_823_7_0[0] = get_internal_image(1037);
            images_bubblepatch_823_7_0[1] = get_internal_image(4957);
            images_bubblepatch_823_7_0[2] = get_internal_image(301);
            images_bubblepatch_823_7_0[3] = get_internal_image(91);
            images_bubblepatch_823_7_0[4] = get_internal_image(236);
            images_bubblepatch_823_7_0[5] = get_internal_image(201);
            images_bubblepatch_823_8_0[0] = get_internal_image(201);
            images_bubblepatch_823_8_0[1] = get_internal_image(236);
            images_bubblepatch_823_8_0[2] = get_internal_image(91);
            images_bubblepatch_823_8_0[3] = get_internal_image(301);
            images_bubblepatch_823_8_0[4] = get_internal_image(4957);
            images_bubblepatch_823_8_0[5] = get_internal_image(1037);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(24);
        create_alterables();
    }
};
FrameObject * create_bubblepatch_823(int x, int y)
{
    return new (Active::pool.create()) BubblePatch_823(x, y);
}
static Image* images_objectspinningbeam_824_0_0[1];
static Direction direction_objectspinningbeam_824_0_0 = {0, 50, 50, 0, 1, images_objectspinningbeam_824_0_0, 1};
static Animation anim_objectspinningbeam_824_0 = {&direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, NULL, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0, &direction_objectspinningbeam_824_0_0};
static Animation * anim_array_objectspinningbeam_824[1] = {&anim_objectspinningbeam_824_0};
static Animations anim_objectspinningbeam_824 = {1, &anim_array_objectspinningbeam_824[0]};
static bool anim_objectspinningbeam_824_initialized;
class ObjectSpinningBeam_824 : public Active
{
public:
    ObjectSpinningBeam_824(int x, int y) : Active(x, y, ObjectSpinningBeam_824_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Object_SpinningBeam", 19);
#endif
        this->animations = &anim_objectspinningbeam_824;
        if (!anim_objectspinningbeam_824_initialized) {
            anim_objectspinningbeam_824_initialized = true;
            images_objectspinningbeam_824_0_0[0] = get_internal_image(4858);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectspinningbeam_824(int x, int y)
{
    return new (Active::pool.create()) ObjectSpinningBeam_824(x, y);
}
static Image* images_levellayer1loop03_825_0_0[1];
static Direction direction_levellayer1loop03_825_0_0 = {0, 50, 50, 0, 1, images_levellayer1loop03_825_0_0, 1};
static Animation anim_levellayer1loop03_825_0 = {&direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, NULL, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0, &direction_levellayer1loop03_825_0_0};
static Animation * anim_array_levellayer1loop03_825[1] = {&anim_levellayer1loop03_825_0};
static Animations anim_levellayer1loop03_825 = {1, &anim_array_levellayer1loop03_825[0]};
static bool anim_levellayer1loop03_825_initialized;
class LevelLayer1Loop03_825 : public Active
{
public:
    LevelLayer1Loop03_825(int x, int y) : Active(x, y, LevelLayer1Loop03_825_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_Loop03", 19);
#endif
        this->animations = &anim_levellayer1loop03_825;
        if (!anim_levellayer1loop03_825_initialized) {
            anim_levellayer1loop03_825_initialized = true;
            images_levellayer1loop03_825_0_0[0] = get_internal_image(4525);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer1loop03_825(int x, int y)
{
    return new (Active::pool.create()) LevelLayer1Loop03_825(x, y);
}
static Image* images_fishstatuefront_826_0_0[1];
static Direction direction_fishstatuefront_826_0_0 = {0, 50, 50, 0, 1, images_fishstatuefront_826_0_0, 1};
static Animation anim_fishstatuefront_826_0 = {&direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, NULL, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0, &direction_fishstatuefront_826_0_0};
static Animation * anim_array_fishstatuefront_826[1] = {&anim_fishstatuefront_826_0};
static Animations anim_fishstatuefront_826 = {1, &anim_array_fishstatuefront_826[0]};
static bool anim_fishstatuefront_826_initialized;
class FishStatueFront_826 : public Active
{
public:
    FishStatueFront_826(int x, int y) : Active(x, y, FishStatueFront_826_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FishStatue_Front", 16);
#endif
        this->animations = &anim_fishstatuefront_826;
        if (!anim_fishstatuefront_826_initialized) {
            anim_fishstatuefront_826_initialized = true;
            images_fishstatuefront_826_0_0[0] = get_internal_image(53);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fishstatuefront_826(int x, int y)
{
    return new (Active::pool.create()) FishStatueFront_826(x, y);
}
static Image* images_minibosschompertail_827_0_0[1];
static Direction direction_minibosschompertail_827_0_0 = {0, 50, 50, 0, 1, images_minibosschompertail_827_0_0, 1};
static Animation anim_minibosschompertail_827_0 = {&direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, NULL, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0, &direction_minibosschompertail_827_0_0};
static Animation * anim_array_minibosschompertail_827[1] = {&anim_minibosschompertail_827_0};
static Animations anim_minibosschompertail_827 = {1, &anim_array_minibosschompertail_827[0]};
static bool anim_minibosschompertail_827_initialized;
class MinibossChomperTail_827 : public Active
{
public:
    MinibossChomperTail_827(int x, int y) : Active(x, y, MinibossChomperTail_827_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_ChomperTail", 20);
#endif
        this->animations = &anim_minibosschompertail_827;
        if (!anim_minibosschompertail_827_initialized) {
            anim_minibosschompertail_827_initialized = true;
            images_minibosschompertail_827_0_0[0] = get_internal_image(4845);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibosschompertail_827(int x, int y)
{
    return new (Active::pool.create()) MinibossChomperTail_827(x, y);
}
static Image* images_minibosschomperball_828_0_0[1];
static Direction direction_minibosschomperball_828_0_0 = {0, 50, 50, 0, 1, images_minibosschomperball_828_0_0, 1};
static Animation anim_minibosschomperball_828_0 = {&direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, NULL, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0, &direction_minibosschomperball_828_0_0};
static Animation * anim_array_minibosschomperball_828[1] = {&anim_minibosschomperball_828_0};
static Animations anim_minibosschomperball_828 = {1, &anim_array_minibosschomperball_828[0]};
static bool anim_minibosschomperball_828_initialized;
class MinibossChomperBall_828 : public Active
{
public:
    MinibossChomperBall_828(int x, int y) : Active(x, y, MinibossChomperBall_828_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_ChomperBall", 20);
#endif
        this->animations = &anim_minibosschomperball_828;
        if (!anim_minibosschomperball_828_initialized) {
            anim_minibosschomperball_828_initialized = true;
            images_minibosschomperball_828_0_0[0] = get_internal_image(5163);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 99);
        alterables->values.set(8, 8);
    }
};
FrameObject * create_minibosschomperball_828(int x, int y)
{
    return new (Active::pool.create()) MinibossChomperBall_828(x, y);
}
static Image* images_minibosschompermouth_829_0_0[4];
static Direction direction_minibosschompermouth_829_0_0 = {0, 25, 25, 3, -1, images_minibosschompermouth_829_0_0, 4};
static Image* images_minibosschompermouth_829_0_1[4];
static Direction direction_minibosschompermouth_829_0_1 = {1, 25, 25, 3, -1, images_minibosschompermouth_829_0_1, 4};
static Animation anim_minibosschompermouth_829_0 = {&direction_minibosschompermouth_829_0_0, &direction_minibosschompermouth_829_0_1, &direction_minibosschompermouth_829_0_1, &direction_minibosschompermouth_829_0_1, &direction_minibosschompermouth_829_0_1, &direction_minibosschompermouth_829_0_1, &direction_minibosschompermouth_829_0_1, &direction_minibosschompermouth_829_0_1, &direction_minibosschompermouth_829_0_1, &direction_minibosschompermouth_829_0_1, &direction_minibosschompermouth_829_0_1, &direction_minibosschompermouth_829_0_1, &direction_minibosschompermouth_829_0_1, &direction_minibosschompermouth_829_0_1, &direction_minibosschompermouth_829_0_1, &direction_minibosschompermouth_829_0_1, &direction_minibosschompermouth_829_0_1, &direction_minibosschompermouth_829_0_0, &direction_minibosschompermouth_829_0_0, &direction_minibosschompermouth_829_0_0, &direction_minibosschompermouth_829_0_0, &direction_minibosschompermouth_829_0_0, &direction_minibosschompermouth_829_0_0, &direction_minibosschompermouth_829_0_0, &direction_minibosschompermouth_829_0_0, &direction_minibosschompermouth_829_0_0, &direction_minibosschompermouth_829_0_0, &direction_minibosschompermouth_829_0_0, &direction_minibosschompermouth_829_0_0, &direction_minibosschompermouth_829_0_0, &direction_minibosschompermouth_829_0_0, &direction_minibosschompermouth_829_0_0};
static Image* images_minibosschompermouth_829_10_0[4];
static Direction direction_minibosschompermouth_829_10_0 = {0, 25, 25, 3, -1, images_minibosschompermouth_829_10_0, 4};
static Image* images_minibosschompermouth_829_10_1[4];
static Direction direction_minibosschompermouth_829_10_1 = {1, 25, 25, 3, -1, images_minibosschompermouth_829_10_1, 4};
static Animation anim_minibosschompermouth_829_10 = {&direction_minibosschompermouth_829_10_0, &direction_minibosschompermouth_829_10_1, &direction_minibosschompermouth_829_10_1, &direction_minibosschompermouth_829_10_1, &direction_minibosschompermouth_829_10_1, &direction_minibosschompermouth_829_10_1, &direction_minibosschompermouth_829_10_1, &direction_minibosschompermouth_829_10_1, &direction_minibosschompermouth_829_10_1, &direction_minibosschompermouth_829_10_1, &direction_minibosschompermouth_829_10_1, &direction_minibosschompermouth_829_10_1, &direction_minibosschompermouth_829_10_1, &direction_minibosschompermouth_829_10_1, &direction_minibosschompermouth_829_10_1, &direction_minibosschompermouth_829_10_1, &direction_minibosschompermouth_829_10_1, &direction_minibosschompermouth_829_10_0, &direction_minibosschompermouth_829_10_0, &direction_minibosschompermouth_829_10_0, &direction_minibosschompermouth_829_10_0, &direction_minibosschompermouth_829_10_0, &direction_minibosschompermouth_829_10_0, &direction_minibosschompermouth_829_10_0, &direction_minibosschompermouth_829_10_0, &direction_minibosschompermouth_829_10_0, &direction_minibosschompermouth_829_10_0, &direction_minibosschompermouth_829_10_0, &direction_minibosschompermouth_829_10_0, &direction_minibosschompermouth_829_10_0, &direction_minibosschompermouth_829_10_0, &direction_minibosschompermouth_829_10_0};
static Animation * anim_array_minibosschompermouth_829[11] = {&anim_minibosschompermouth_829_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosschompermouth_829_10};
static Animations anim_minibosschompermouth_829 = {11, &anim_array_minibosschompermouth_829[0]};
static bool anim_minibosschompermouth_829_initialized;
class MinibossChomperMouth_829 : public Active
{
public:
    MinibossChomperMouth_829(int x, int y) : Active(x, y, MinibossChomperMouth_829_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_ChomperMouth", 21);
#endif
        this->animations = &anim_minibosschompermouth_829;
        if (!anim_minibosschompermouth_829_initialized) {
            anim_minibosschompermouth_829_initialized = true;
            images_minibosschompermouth_829_0_0[0] = get_internal_image(5165);
            images_minibosschompermouth_829_0_0[1] = get_internal_image(5169);
            images_minibosschompermouth_829_0_0[2] = get_internal_image(5170);
            images_minibosschompermouth_829_0_0[3] = get_internal_image(5171);
            images_minibosschompermouth_829_0_1[0] = get_internal_image(5185);
            images_minibosschompermouth_829_0_1[1] = get_internal_image(7617);
            images_minibosschompermouth_829_0_1[2] = get_internal_image(7985);
            images_minibosschompermouth_829_0_1[3] = get_internal_image(7986);
            images_minibosschompermouth_829_10_0[0] = get_internal_image(5171);
            images_minibosschompermouth_829_10_0[1] = get_internal_image(5170);
            images_minibosschompermouth_829_10_0[2] = get_internal_image(5169);
            images_minibosschompermouth_829_10_0[3] = get_internal_image(5165);
            images_minibosschompermouth_829_10_1[0] = get_internal_image(7986);
            images_minibosschompermouth_829_10_1[1] = get_internal_image(7985);
            images_minibosschompermouth_829_10_1[2] = get_internal_image(7617);
            images_minibosschompermouth_829_10_1[3] = get_internal_image(5185);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibosschompermouth_829(int x, int y)
{
    return new (Active::pool.create()) MinibossChomperMouth_829(x, y);
}
static Image* images_breakableaquabrick2_830_0_0[1];
static Direction direction_breakableaquabrick2_830_0_0 = {0, 50, 50, 0, 1, images_breakableaquabrick2_830_0_0, 1};
static Animation anim_breakableaquabrick2_830_0 = {&direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, NULL, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0, &direction_breakableaquabrick2_830_0_0};
static Animation * anim_array_breakableaquabrick2_830[1] = {&anim_breakableaquabrick2_830_0};
static Animations anim_breakableaquabrick2_830 = {1, &anim_array_breakableaquabrick2_830[0]};
static bool anim_breakableaquabrick2_830_initialized;
class BreakableAquaBrick2_830 : public Active
{
public:
    BreakableAquaBrick2_830(int x, int y) : Active(x, y, BreakableAquaBrick2_830_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableAquaBrick 2", 20);
#endif
        this->animations = &anim_breakableaquabrick2_830;
        if (!anim_breakableaquabrick2_830_initialized) {
            anim_breakableaquabrick2_830_initialized = true;
            images_breakableaquabrick2_830_0_0[0] = get_internal_image(8503);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakableaquabrick2_830(int x, int y)
{
    return new (Active::pool.create()) BreakableAquaBrick2_830(x, y);
}
static Image* images_switchwallplate_831_0_0[1];
static Direction direction_switchwallplate_831_0_0 = {0, 50, 50, 0, 1, images_switchwallplate_831_0_0, 1};
static Animation anim_switchwallplate_831_0 = {&direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, NULL, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0, &direction_switchwallplate_831_0_0};
static Animation * anim_array_switchwallplate_831[1] = {&anim_switchwallplate_831_0};
static Animations anim_switchwallplate_831 = {1, &anim_array_switchwallplate_831[0]};
static bool anim_switchwallplate_831_initialized;
class SwitchWallPlate_831 : public Active
{
public:
    SwitchWallPlate_831(int x, int y) : Active(x, y, SwitchWallPlate_831_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_WallPlate", 16);
#endif
        this->animations = &anim_switchwallplate_831;
        if (!anim_switchwallplate_831_initialized) {
            anim_switchwallplate_831_initialized = true;
            images_switchwallplate_831_0_0[0] = get_internal_image(532);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchwallplate_831(int x, int y)
{
    return new (Active::pool.create()) SwitchWallPlate_831(x, y);
}
static Image* images_gimmickrotatingpipebase2_832_0_0[1];
static Direction direction_gimmickrotatingpipebase2_832_0_0 = {0, 50, 50, 0, 1, images_gimmickrotatingpipebase2_832_0_0, 1};
static Animation anim_gimmickrotatingpipebase2_832_0 = {&direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, NULL, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0, &direction_gimmickrotatingpipebase2_832_0_0};
static Animation * anim_array_gimmickrotatingpipebase2_832[1] = {&anim_gimmickrotatingpipebase2_832_0};
static Animations anim_gimmickrotatingpipebase2_832 = {1, &anim_array_gimmickrotatingpipebase2_832[0]};
static bool anim_gimmickrotatingpipebase2_832_initialized;
class GimmickRotatingPipeBase2_832 : public Active
{
public:
    GimmickRotatingPipeBase2_832(int x, int y) : Active(x, y, GimmickRotatingPipeBase2_832_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RotatingPipeBase 2", 26);
#endif
        this->animations = &anim_gimmickrotatingpipebase2_832;
        if (!anim_gimmickrotatingpipebase2_832_initialized) {
            anim_gimmickrotatingpipebase2_832_initialized = true;
            images_gimmickrotatingpipebase2_832_0_0[0] = get_internal_image(1098);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 270);
    }
};
FrameObject * create_gimmickrotatingpipebase2_832(int x, int y)
{
    return new (Active::pool.create()) GimmickRotatingPipeBase2_832(x, y);
}
static Image* images_enemygansekijr_833_0_0[1];
static Direction direction_enemygansekijr_833_0_0 = {0, 50, 50, 0, 1, images_enemygansekijr_833_0_0, 1};
static Image* images_enemygansekijr_833_0_16[1];
static Direction direction_enemygansekijr_833_0_16 = {16, 50, 50, 0, 1, images_enemygansekijr_833_0_16, 1};
static Animation anim_enemygansekijr_833_0 = {&direction_enemygansekijr_833_0_0, &direction_enemygansekijr_833_0_0, &direction_enemygansekijr_833_0_0, &direction_enemygansekijr_833_0_0, &direction_enemygansekijr_833_0_0, &direction_enemygansekijr_833_0_0, &direction_enemygansekijr_833_0_0, &direction_enemygansekijr_833_0_0, NULL, &direction_enemygansekijr_833_0_16, &direction_enemygansekijr_833_0_16, &direction_enemygansekijr_833_0_16, &direction_enemygansekijr_833_0_16, &direction_enemygansekijr_833_0_16, &direction_enemygansekijr_833_0_16, &direction_enemygansekijr_833_0_16, &direction_enemygansekijr_833_0_16, &direction_enemygansekijr_833_0_16, &direction_enemygansekijr_833_0_16, &direction_enemygansekijr_833_0_16, &direction_enemygansekijr_833_0_16, &direction_enemygansekijr_833_0_16, &direction_enemygansekijr_833_0_16, &direction_enemygansekijr_833_0_16, NULL, &direction_enemygansekijr_833_0_0, &direction_enemygansekijr_833_0_0, &direction_enemygansekijr_833_0_0, &direction_enemygansekijr_833_0_0, &direction_enemygansekijr_833_0_0, &direction_enemygansekijr_833_0_0, &direction_enemygansekijr_833_0_0};
static Image* images_enemygansekijr_833_1_0[4];
static Direction direction_enemygansekijr_833_1_0 = {0, 25, 25, 0, -1, images_enemygansekijr_833_1_0, 4};
static Image* images_enemygansekijr_833_1_16[4];
static Direction direction_enemygansekijr_833_1_16 = {16, 25, 25, 0, -1, images_enemygansekijr_833_1_16, 4};
static Animation anim_enemygansekijr_833_1 = {&direction_enemygansekijr_833_1_0, &direction_enemygansekijr_833_1_0, &direction_enemygansekijr_833_1_0, &direction_enemygansekijr_833_1_0, &direction_enemygansekijr_833_1_0, &direction_enemygansekijr_833_1_0, &direction_enemygansekijr_833_1_0, &direction_enemygansekijr_833_1_0, NULL, &direction_enemygansekijr_833_1_16, &direction_enemygansekijr_833_1_16, &direction_enemygansekijr_833_1_16, &direction_enemygansekijr_833_1_16, &direction_enemygansekijr_833_1_16, &direction_enemygansekijr_833_1_16, &direction_enemygansekijr_833_1_16, &direction_enemygansekijr_833_1_16, &direction_enemygansekijr_833_1_16, &direction_enemygansekijr_833_1_16, &direction_enemygansekijr_833_1_16, &direction_enemygansekijr_833_1_16, &direction_enemygansekijr_833_1_16, &direction_enemygansekijr_833_1_16, &direction_enemygansekijr_833_1_16, NULL, &direction_enemygansekijr_833_1_0, &direction_enemygansekijr_833_1_0, &direction_enemygansekijr_833_1_0, &direction_enemygansekijr_833_1_0, &direction_enemygansekijr_833_1_0, &direction_enemygansekijr_833_1_0, &direction_enemygansekijr_833_1_0};
static Image* images_enemygansekijr_833_8_0[1];
static Direction direction_enemygansekijr_833_8_0 = {0, 50, 50, 0, -1, images_enemygansekijr_833_8_0, 1};
static Image* images_enemygansekijr_833_8_16[1];
static Direction direction_enemygansekijr_833_8_16 = {16, 50, 50, 0, -1, images_enemygansekijr_833_8_16, 1};
static Animation anim_enemygansekijr_833_8 = {&direction_enemygansekijr_833_8_0, &direction_enemygansekijr_833_8_0, &direction_enemygansekijr_833_8_0, &direction_enemygansekijr_833_8_0, &direction_enemygansekijr_833_8_0, &direction_enemygansekijr_833_8_0, &direction_enemygansekijr_833_8_0, &direction_enemygansekijr_833_8_0, NULL, &direction_enemygansekijr_833_8_16, &direction_enemygansekijr_833_8_16, &direction_enemygansekijr_833_8_16, &direction_enemygansekijr_833_8_16, &direction_enemygansekijr_833_8_16, &direction_enemygansekijr_833_8_16, &direction_enemygansekijr_833_8_16, &direction_enemygansekijr_833_8_16, &direction_enemygansekijr_833_8_16, &direction_enemygansekijr_833_8_16, &direction_enemygansekijr_833_8_16, &direction_enemygansekijr_833_8_16, &direction_enemygansekijr_833_8_16, &direction_enemygansekijr_833_8_16, &direction_enemygansekijr_833_8_16, NULL, &direction_enemygansekijr_833_8_0, &direction_enemygansekijr_833_8_0, &direction_enemygansekijr_833_8_0, &direction_enemygansekijr_833_8_0, &direction_enemygansekijr_833_8_0, &direction_enemygansekijr_833_8_0, &direction_enemygansekijr_833_8_0};
static Image* images_enemygansekijr_833_10_0[6];
static Direction direction_enemygansekijr_833_10_0 = {0, 25, 25, 5, 1, images_enemygansekijr_833_10_0, 6};
static Image* images_enemygansekijr_833_10_16[6];
static Direction direction_enemygansekijr_833_10_16 = {16, 25, 25, 5, 1, images_enemygansekijr_833_10_16, 6};
static Animation anim_enemygansekijr_833_10 = {&direction_enemygansekijr_833_10_0, &direction_enemygansekijr_833_10_0, &direction_enemygansekijr_833_10_0, &direction_enemygansekijr_833_10_0, &direction_enemygansekijr_833_10_0, &direction_enemygansekijr_833_10_0, &direction_enemygansekijr_833_10_0, &direction_enemygansekijr_833_10_0, NULL, &direction_enemygansekijr_833_10_16, &direction_enemygansekijr_833_10_16, &direction_enemygansekijr_833_10_16, &direction_enemygansekijr_833_10_16, &direction_enemygansekijr_833_10_16, &direction_enemygansekijr_833_10_16, &direction_enemygansekijr_833_10_16, &direction_enemygansekijr_833_10_16, &direction_enemygansekijr_833_10_16, &direction_enemygansekijr_833_10_16, &direction_enemygansekijr_833_10_16, &direction_enemygansekijr_833_10_16, &direction_enemygansekijr_833_10_16, &direction_enemygansekijr_833_10_16, &direction_enemygansekijr_833_10_16, NULL, &direction_enemygansekijr_833_10_0, &direction_enemygansekijr_833_10_0, &direction_enemygansekijr_833_10_0, &direction_enemygansekijr_833_10_0, &direction_enemygansekijr_833_10_0, &direction_enemygansekijr_833_10_0, &direction_enemygansekijr_833_10_0};
static Image* images_enemygansekijr_833_11_0[7];
static Direction direction_enemygansekijr_833_11_0 = {0, 25, 25, 6, 6, images_enemygansekijr_833_11_0, 7};
static Image* images_enemygansekijr_833_11_16[7];
static Direction direction_enemygansekijr_833_11_16 = {16, 25, 25, 6, 6, images_enemygansekijr_833_11_16, 7};
static Animation anim_enemygansekijr_833_11 = {&direction_enemygansekijr_833_11_0, &direction_enemygansekijr_833_11_0, &direction_enemygansekijr_833_11_0, &direction_enemygansekijr_833_11_0, &direction_enemygansekijr_833_11_0, &direction_enemygansekijr_833_11_0, &direction_enemygansekijr_833_11_0, &direction_enemygansekijr_833_11_0, NULL, &direction_enemygansekijr_833_11_16, &direction_enemygansekijr_833_11_16, &direction_enemygansekijr_833_11_16, &direction_enemygansekijr_833_11_16, &direction_enemygansekijr_833_11_16, &direction_enemygansekijr_833_11_16, &direction_enemygansekijr_833_11_16, &direction_enemygansekijr_833_11_16, &direction_enemygansekijr_833_11_16, &direction_enemygansekijr_833_11_16, &direction_enemygansekijr_833_11_16, &direction_enemygansekijr_833_11_16, &direction_enemygansekijr_833_11_16, &direction_enemygansekijr_833_11_16, &direction_enemygansekijr_833_11_16, NULL, &direction_enemygansekijr_833_11_0, &direction_enemygansekijr_833_11_0, &direction_enemygansekijr_833_11_0, &direction_enemygansekijr_833_11_0, &direction_enemygansekijr_833_11_0, &direction_enemygansekijr_833_11_0, &direction_enemygansekijr_833_11_0};
static Animation * anim_array_enemygansekijr_833[12] = {&anim_enemygansekijr_833_0, &anim_enemygansekijr_833_1, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemygansekijr_833_8, NULL, &anim_enemygansekijr_833_10, &anim_enemygansekijr_833_11};
static Animations anim_enemygansekijr_833 = {12, &anim_array_enemygansekijr_833[0]};
static bool anim_enemygansekijr_833_initialized;
class EnemyGansekiJr_833 : public Active
{
public:
    EnemyGansekiJr_833(int x, int y) : Active(x, y, EnemyGansekiJr_833_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Enemy_GansekiJr", 15);
#endif
        this->animations = &anim_enemygansekijr_833;
        if (!anim_enemygansekijr_833_initialized) {
            anim_enemygansekijr_833_initialized = true;
            images_enemygansekijr_833_0_0[0] = get_internal_image(4998);
            images_enemygansekijr_833_0_16[0] = get_internal_image(5001);
            images_enemygansekijr_833_1_0[0] = get_internal_image(5003);
            images_enemygansekijr_833_1_0[1] = get_internal_image(4503);
            images_enemygansekijr_833_1_0[2] = get_internal_image(4504);
            images_enemygansekijr_833_1_0[3] = get_internal_image(4505);
            images_enemygansekijr_833_1_16[0] = get_internal_image(5012);
            images_enemygansekijr_833_1_16[1] = get_internal_image(4507);
            images_enemygansekijr_833_1_16[2] = get_internal_image(4508);
            images_enemygansekijr_833_1_16[3] = get_internal_image(4514);
            images_enemygansekijr_833_8_0[0] = get_internal_image(5003);
            images_enemygansekijr_833_8_16[0] = get_internal_image(5012);
            images_enemygansekijr_833_10_0[0] = get_internal_image(5009);
            images_enemygansekijr_833_10_0[1] = get_internal_image(5005);
            images_enemygansekijr_833_10_0[2] = get_internal_image(5007);
            images_enemygansekijr_833_10_0[3] = get_internal_image(4998);
            images_enemygansekijr_833_10_0[4] = get_internal_image(5007);
            images_enemygansekijr_833_10_0[5] = get_internal_image(4998);
            images_enemygansekijr_833_10_16[0] = get_internal_image(5011);
            images_enemygansekijr_833_10_16[1] = get_internal_image(5010);
            images_enemygansekijr_833_10_16[2] = get_internal_image(5000);
            images_enemygansekijr_833_10_16[3] = get_internal_image(5001);
            images_enemygansekijr_833_10_16[4] = get_internal_image(5000);
            images_enemygansekijr_833_10_16[5] = get_internal_image(5001);
            images_enemygansekijr_833_11_0[0] = get_internal_image(4998);
            images_enemygansekijr_833_11_0[1] = get_internal_image(5007);
            images_enemygansekijr_833_11_0[2] = get_internal_image(4998);
            images_enemygansekijr_833_11_0[3] = get_internal_image(5007);
            images_enemygansekijr_833_11_0[4] = get_internal_image(5005);
            images_enemygansekijr_833_11_0[5] = get_internal_image(5009);
            images_enemygansekijr_833_11_0[6] = get_internal_image(5003);
            images_enemygansekijr_833_11_16[0] = get_internal_image(5001);
            images_enemygansekijr_833_11_16[1] = get_internal_image(5000);
            images_enemygansekijr_833_11_16[2] = get_internal_image(5001);
            images_enemygansekijr_833_11_16[3] = get_internal_image(5000);
            images_enemygansekijr_833_11_16[4] = get_internal_image(5010);
            images_enemygansekijr_833_11_16[5] = get_internal_image(5011);
            images_enemygansekijr_833_11_16[6] = get_internal_image(5012);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(14);
        create_alterables();
        alterables->values.set(0, 8);
        alterables->values.set(1, 5);
    }
};
FrameObject * create_enemygansekijr_833(int x, int y)
{
    return new (Active::pool.create()) EnemyGansekiJr_833(x, y);
}
static Image* images_gimmickswingspawner1_834_0_0[1];
static Direction direction_gimmickswingspawner1_834_0_0 = {0, 50, 50, 0, 1, images_gimmickswingspawner1_834_0_0, 1};
static Animation anim_gimmickswingspawner1_834_0 = {&direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, NULL, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0, &direction_gimmickswingspawner1_834_0_0};
static Animation * anim_array_gimmickswingspawner1_834[1] = {&anim_gimmickswingspawner1_834_0};
static Animations anim_gimmickswingspawner1_834 = {1, &anim_array_gimmickswingspawner1_834[0]};
static bool anim_gimmickswingspawner1_834_initialized;
class GimmickSwingSpawner1_834 : public Active
{
public:
    GimmickSwingSpawner1_834(int x, int y) : Active(x, y, GimmickSwingSpawner1_834_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Spawner 1", 23);
#endif
        set_visible(false);
        this->animations = &anim_gimmickswingspawner1_834;
        if (!anim_gimmickswingspawner1_834_initialized) {
            anim_gimmickswingspawner1_834_initialized = true;
            images_gimmickswingspawner1_834_0_0[0] = get_internal_image(8013);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 8);
        alterables->values.set(1, 180);
    }
};
FrameObject * create_gimmickswingspawner1_834(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingSpawner1_834(x, y);
}
static Image* images_minibosschomperhitbox_835_0_0[1];
static Direction direction_minibosschomperhitbox_835_0_0 = {0, 50, 50, 0, 1, images_minibosschomperhitbox_835_0_0, 1};
static Animation anim_minibosschomperhitbox_835_0 = {&direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, NULL, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0, &direction_minibosschomperhitbox_835_0_0};
static Animation * anim_array_minibosschomperhitbox_835[1] = {&anim_minibosschomperhitbox_835_0};
static Animations anim_minibosschomperhitbox_835 = {1, &anim_array_minibosschomperhitbox_835[0]};
static bool anim_minibosschomperhitbox_835_initialized;
class MinibossChomperHitbox_835 : public Active
{
public:
    MinibossChomperHitbox_835(int x, int y) : Active(x, y, MinibossChomperHitbox_835_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_ChomperHitbox", 22);
#endif
        set_visible(false);
        this->animations = &anim_minibosschomperhitbox_835;
        if (!anim_minibosschomperhitbox_835_initialized) {
            anim_minibosschomperhitbox_835_initialized = true;
            images_minibosschomperhitbox_835_0_0[0] = get_internal_image(7420);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 30);
    }
};
FrameObject * create_minibosschomperhitbox_835(int x, int y)
{
    return new (Active::pool.create()) MinibossChomperHitbox_835(x, y);
}
class AquaLargePipe1_836 : public Backdrop
{
public:
    AquaLargePipe1_836(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_1
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_1].push_back(this);
#endif
        image = get_internal_image(3638);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe1_836(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe1_836(x, y);
}
class AquaLargePipe6_837 : public Backdrop
{
public:
    AquaLargePipe6_837(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 6", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_6
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_6].push_back(this);
#endif
        image = get_internal_image(3807);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe6_837(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe6_837(x, y);
}
class AquaLargePipe3_838 : public Backdrop
{
public:
    AquaLargePipe3_838(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_3
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_3].push_back(this);
#endif
        image = get_internal_image(2885);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe3_838(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe3_838(x, y);
}
class AquaLargePipe5_839 : public Backdrop
{
public:
    AquaLargePipe5_839(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_5
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_5].push_back(this);
#endif
        image = get_internal_image(3798);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe5_839(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe5_839(x, y);
}
class AquaLargePipe8_840 : public Backdrop
{
public:
    AquaLargePipe8_840(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 8", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_8
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_8].push_back(this);
#endif
        image = get_internal_image(1962);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aqualargepipe8_840(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe8_840(x, y);
}
class TeeterTotterAxle_841 : public Backdrop
{
public:
    TeeterTotterAxle_841(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TeeterTotter_Axle", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TEETERTOTTER_AXLE
        manager.frame->back_instances[BACK_ID_TEETERTOTTER_AXLE].push_back(this);
#endif
        image = get_internal_image(4734);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_teetertotteraxle_841(int x, int y)
{
    return new (Backdrop::pool.create()) TeeterTotterAxle_841(x, y);
}
class LevelParallaxPiece6_842 : public SystemBox
{
public:
    LevelParallaxPiece6_842(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_842_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 128;
        image = get_internal_image(2531);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_842(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_842(x, y);
}
class LevelParallaxPiece8_843 : public SystemBox
{
public:
    LevelParallaxPiece8_843(int x, int y) : SystemBox(x, y, LevelParallaxPiece8_843_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 8", 22);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 128;
        image = get_internal_image(8271);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece8_843(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece8_843(x, y);
}
class LevelParallaxPiece7_844 : public SystemBox
{
public:
    LevelParallaxPiece7_844(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_844_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 256;
        height = 256;
        image = get_internal_image(4856);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_844(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_844(x, y);
}
static Image* images_levelaxelplatform1_845_0_0[7];
static Direction direction_levelaxelplatform1_845_0_0 = {0, 25, 25, 0, -1, images_levelaxelplatform1_845_0_0, 7};
static Animation anim_levelaxelplatform1_845_0 = {&direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, NULL, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0, &direction_levelaxelplatform1_845_0_0};
static Animation * anim_array_levelaxelplatform1_845[1] = {&anim_levelaxelplatform1_845_0};
static Animations anim_levelaxelplatform1_845 = {1, &anim_array_levelaxelplatform1_845[0]};
static bool anim_levelaxelplatform1_845_initialized;
class LevelAxelPlatform1_845 : public Active
{
public:
    LevelAxelPlatform1_845(int x, int y) : Active(x, y, LevelAxelPlatform1_845_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_AxelPlatform 1", 20);
#endif
        this->animations = &anim_levelaxelplatform1_845;
        if (!anim_levelaxelplatform1_845_initialized) {
            anim_levelaxelplatform1_845_initialized = true;
            images_levelaxelplatform1_845_0_0[0] = get_internal_image(4840);
            images_levelaxelplatform1_845_0_0[1] = get_internal_image(4835);
            images_levelaxelplatform1_845_0_0[2] = get_internal_image(4831);
            images_levelaxelplatform1_845_0_0[3] = get_internal_image(4832);
            images_levelaxelplatform1_845_0_0[4] = get_internal_image(4833);
            images_levelaxelplatform1_845_0_0[5] = get_internal_image(4834);
            images_levelaxelplatform1_845_0_0[6] = get_internal_image(4830);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 80);
    }
};
FrameObject * create_levelaxelplatform1_845(int x, int y)
{
    return new (Active::pool.create()) LevelAxelPlatform1_845(x, y);
}
static Image* images_levelaxelplatform2_846_0_0[7];
static Direction direction_levelaxelplatform2_846_0_0 = {0, 25, 25, 0, -1, images_levelaxelplatform2_846_0_0, 7};
static Animation anim_levelaxelplatform2_846_0 = {&direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, NULL, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0, &direction_levelaxelplatform2_846_0_0};
static Animation * anim_array_levelaxelplatform2_846[1] = {&anim_levelaxelplatform2_846_0};
static Animations anim_levelaxelplatform2_846 = {1, &anim_array_levelaxelplatform2_846[0]};
static bool anim_levelaxelplatform2_846_initialized;
class LevelAxelPlatform2_846 : public Active
{
public:
    LevelAxelPlatform2_846(int x, int y) : Active(x, y, LevelAxelPlatform2_846_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_AxelPlatform 2", 20);
#endif
        this->animations = &anim_levelaxelplatform2_846;
        if (!anim_levelaxelplatform2_846_initialized) {
            anim_levelaxelplatform2_846_initialized = true;
            images_levelaxelplatform2_846_0_0[0] = get_internal_image(4766);
            images_levelaxelplatform2_846_0_0[1] = get_internal_image(4767);
            images_levelaxelplatform2_846_0_0[2] = get_internal_image(4829);
            images_levelaxelplatform2_846_0_0[3] = get_internal_image(4587);
            images_levelaxelplatform2_846_0_0[4] = get_internal_image(4769);
            images_levelaxelplatform2_846_0_0[5] = get_internal_image(4768);
            images_levelaxelplatform2_846_0_0[6] = get_internal_image(4823);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(4, 180);
        alterables->values.set(5, 2);
        alterables->values.set(6, 80);
    }
};
FrameObject * create_levelaxelplatform2_846(int x, int y)
{
    return new (Active::pool.create()) LevelAxelPlatform2_846(x, y);
}
static Image* images_gimmickswingspawner1_847_0_0[1];
static Direction direction_gimmickswingspawner1_847_0_0 = {0, 50, 50, 0, 1, images_gimmickswingspawner1_847_0_0, 1};
static Animation anim_gimmickswingspawner1_847_0 = {&direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, NULL, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0, &direction_gimmickswingspawner1_847_0_0};
static Animation * anim_array_gimmickswingspawner1_847[1] = {&anim_gimmickswingspawner1_847_0};
static Animations anim_gimmickswingspawner1_847 = {1, &anim_array_gimmickswingspawner1_847[0]};
static bool anim_gimmickswingspawner1_847_initialized;
class GimmickSwingSpawner1_847 : public Active
{
public:
    GimmickSwingSpawner1_847(int x, int y) : Active(x, y, GimmickSwingSpawner1_847_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Spawner 1", 23);
#endif
        set_visible(false);
        this->animations = &anim_gimmickswingspawner1_847;
        if (!anim_gimmickswingspawner1_847_initialized) {
            anim_gimmickswingspawner1_847_initialized = true;
            images_gimmickswingspawner1_847_0_0[0] = get_internal_image(8013);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 6);
        alterables->values.set(1, 180);
    }
};
FrameObject * create_gimmickswingspawner1_847(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingSpawner1_847(x, y);
}
static Image* images_gimmickswingspawner2_848_0_0[1];
static Direction direction_gimmickswingspawner2_848_0_0 = {0, 50, 50, 0, 1, images_gimmickswingspawner2_848_0_0, 1};
static Animation anim_gimmickswingspawner2_848_0 = {&direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, NULL, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0, &direction_gimmickswingspawner2_848_0_0};
static Animation * anim_array_gimmickswingspawner2_848[1] = {&anim_gimmickswingspawner2_848_0};
static Animations anim_gimmickswingspawner2_848 = {1, &anim_array_gimmickswingspawner2_848[0]};
static bool anim_gimmickswingspawner2_848_initialized;
class GimmickSwingSpawner2_848 : public Active
{
public:
    GimmickSwingSpawner2_848(int x, int y) : Active(x, y, GimmickSwingSpawner2_848_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Spawner 2", 23);
#endif
        set_visible(false);
        this->animations = &anim_gimmickswingspawner2_848;
        if (!anim_gimmickswingspawner2_848_initialized) {
            anim_gimmickswingspawner2_848_initialized = true;
            images_gimmickswingspawner2_848_0_0[0] = get_internal_image(8013);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 6);
        alterables->values.set(1, 220);
    }
};
FrameObject * create_gimmickswingspawner2_848(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingSpawner2_848(x, y);
}
static Image* images_levelcrusher1_849_0_0[1];
static Direction direction_levelcrusher1_849_0_0 = {0, 0, 0, 0, 1, images_levelcrusher1_849_0_0, 1};
static Animation anim_levelcrusher1_849_0 = {&direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, NULL, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0, &direction_levelcrusher1_849_0_0};
static Animation * anim_array_levelcrusher1_849[1] = {&anim_levelcrusher1_849_0};
static Animations anim_levelcrusher1_849 = {1, &anim_array_levelcrusher1_849[0]};
static bool anim_levelcrusher1_849_initialized;
class LevelCrusher1_849 : public Active
{
public:
    LevelCrusher1_849(int x, int y) : Active(x, y, LevelCrusher1_849_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_Crusher 1", 15);
#endif
        this->animations = &anim_levelcrusher1_849;
        if (!anim_levelcrusher1_849_initialized) {
            anim_levelcrusher1_849_initialized = true;
            images_levelcrusher1_849_0_0[0] = get_internal_image(8259);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, -128);
        alterables->values.set(2, 128);
        alterables->values.set(3, 40);
        alterables->values.set(4, 1);
    }
};
FrameObject * create_levelcrusher1_849(int x, int y)
{
    return new (Active::pool.create()) LevelCrusher1_849(x, y);
}
static Image* images_levelcrusher2_850_0_0[1];
static Direction direction_levelcrusher2_850_0_0 = {0, 0, 0, 0, 1, images_levelcrusher2_850_0_0, 1};
static Animation anim_levelcrusher2_850_0 = {&direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, NULL, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0, &direction_levelcrusher2_850_0_0};
static Animation * anim_array_levelcrusher2_850[1] = {&anim_levelcrusher2_850_0};
static Animations anim_levelcrusher2_850 = {1, &anim_array_levelcrusher2_850[0]};
static bool anim_levelcrusher2_850_initialized;
class LevelCrusher2_850 : public Active
{
public:
    LevelCrusher2_850(int x, int y) : Active(x, y, LevelCrusher2_850_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_Crusher 2", 15);
#endif
        this->animations = &anim_levelcrusher2_850;
        if (!anim_levelcrusher2_850_initialized) {
            anim_levelcrusher2_850_initialized = true;
            images_levelcrusher2_850_0_0[0] = get_internal_image(8259);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, -32);
        alterables->values.set(2, 128);
        alterables->values.set(3, 40);
        alterables->values.set(4, 1);
    }
};
FrameObject * create_levelcrusher2_850(int x, int y)
{
    return new (Active::pool.create()) LevelCrusher2_850(x, y);
}
class LevelParallaxPiece6_851 : public SystemBox
{
public:
    LevelParallaxPiece6_851(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_851_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 240;
        image = get_internal_image(4854);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_851(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_851(x, y);
}
class LevelParallaxPiece9_852 : public SystemBox
{
public:
    LevelParallaxPiece9_852(int x, int y) : SystemBox(x, y, LevelParallaxPiece9_852_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 9", 22);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 240;
        image = get_internal_image(687);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece9_852(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece9_852(x, y);
}
class LevelParallaxPiece10_853 : public SystemBox
{
public:
    LevelParallaxPiece10_853(int x, int y) : SystemBox(x, y, LevelParallaxPiece10_853_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 10", 23);
#endif
        flags |= BACKGROUND;
        width = 256;
        height = 512;
        image = get_internal_image(3026);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece10_853(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece10_853(x, y);
}
static Image* images_bossbubblebomb_855_0_0[2];
static Direction direction_bossbubblebomb_855_0_0 = {0, 0, 0, 0, 1, images_bossbubblebomb_855_0_0, 2};
static Animation anim_bossbubblebomb_855_0 = {&direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, NULL, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0, &direction_bossbubblebomb_855_0_0};
static Animation * anim_array_bossbubblebomb_855[1] = {&anim_bossbubblebomb_855_0};
static Animations anim_bossbubblebomb_855 = {1, &anim_array_bossbubblebomb_855[0]};
static bool anim_bossbubblebomb_855_initialized;
class BossBubbleBomb_855 : public Active
{
public:
    BossBubbleBomb_855(int x, int y) : Active(x, y, BossBubbleBomb_855_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_BubbleBomb", 15);
#endif
        this->animations = &anim_bossbubblebomb_855;
        if (!anim_bossbubblebomb_855_initialized) {
            anim_bossbubblebomb_855_initialized = true;
            images_bossbubblebomb_855_0_0[0] = get_internal_image(8764);
            images_bossbubblebomb_855_0_0[1] = get_internal_image(8765);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossbubblebomb_855(int x, int y)
{
    return new (Active::pool.create()) BossBubbleBomb_855(x, y);
}
static Image* images_slimefloor_856_0_0[1];
static Direction direction_slimefloor_856_0_0 = {0, 50, 50, 0, 1, images_slimefloor_856_0_0, 1};
static Animation anim_slimefloor_856_0 = {&direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, NULL, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0, &direction_slimefloor_856_0_0};
static Animation * anim_array_slimefloor_856[1] = {&anim_slimefloor_856_0};
static Animations anim_slimefloor_856 = {1, &anim_array_slimefloor_856[0]};
static bool anim_slimefloor_856_initialized;
class SlimeFloor_856 : public Active
{
public:
    SlimeFloor_856(int x, int y) : Active(x, y, SlimeFloor_856_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("SlimeFloor", 10);
#endif
        this->animations = &anim_slimefloor_856;
        if (!anim_slimefloor_856_initialized) {
            anim_slimefloor_856_initialized = true;
            images_slimefloor_856_0_0[0] = get_internal_image(7400);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_slimefloor_856(int x, int y)
{
    return new (Active::pool.create()) SlimeFloor_856(x, y);
}
static Image* images_bosschompersnakesegment_857_0_0[1];
static Direction direction_bosschompersnakesegment_857_0_0 = {0, 50, 50, 0, 1, images_bosschompersnakesegment_857_0_0, 1};
static Image* images_bosschompersnakesegment_857_0_1[1];
static Direction direction_bosschompersnakesegment_857_0_1 = {1, 50, 50, 0, 1, images_bosschompersnakesegment_857_0_1, 1};
static Animation anim_bosschompersnakesegment_857_0 = {&direction_bosschompersnakesegment_857_0_0, &direction_bosschompersnakesegment_857_0_1, &direction_bosschompersnakesegment_857_0_1, &direction_bosschompersnakesegment_857_0_1, &direction_bosschompersnakesegment_857_0_1, &direction_bosschompersnakesegment_857_0_1, &direction_bosschompersnakesegment_857_0_1, &direction_bosschompersnakesegment_857_0_1, &direction_bosschompersnakesegment_857_0_1, &direction_bosschompersnakesegment_857_0_1, &direction_bosschompersnakesegment_857_0_1, &direction_bosschompersnakesegment_857_0_1, &direction_bosschompersnakesegment_857_0_1, &direction_bosschompersnakesegment_857_0_1, &direction_bosschompersnakesegment_857_0_1, &direction_bosschompersnakesegment_857_0_1, &direction_bosschompersnakesegment_857_0_1, &direction_bosschompersnakesegment_857_0_0, &direction_bosschompersnakesegment_857_0_0, &direction_bosschompersnakesegment_857_0_0, &direction_bosschompersnakesegment_857_0_0, &direction_bosschompersnakesegment_857_0_0, &direction_bosschompersnakesegment_857_0_0, &direction_bosschompersnakesegment_857_0_0, &direction_bosschompersnakesegment_857_0_0, &direction_bosschompersnakesegment_857_0_0, &direction_bosschompersnakesegment_857_0_0, &direction_bosschompersnakesegment_857_0_0, &direction_bosschompersnakesegment_857_0_0, &direction_bosschompersnakesegment_857_0_0, &direction_bosschompersnakesegment_857_0_0, &direction_bosschompersnakesegment_857_0_0};
static Animation * anim_array_bosschompersnakesegment_857[1] = {&anim_bosschompersnakesegment_857_0};
static Animations anim_bosschompersnakesegment_857 = {1, &anim_array_bosschompersnakesegment_857[0]};
static bool anim_bosschompersnakesegment_857_initialized;
class BossChomperSnakeSegment_857 : public Active
{
public:
    BossChomperSnakeSegment_857(int x, int y) : Active(x, y, BossChomperSnakeSegment_857_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ChomperSnakeSegment", 24);
#endif
        set_visible(false);
        this->animations = &anim_bosschompersnakesegment_857;
        if (!anim_bosschompersnakesegment_857_initialized) {
            anim_bosschompersnakesegment_857_initialized = true;
            images_bosschompersnakesegment_857_0_0[0] = get_internal_image(7415);
            images_bosschompersnakesegment_857_0_1[0] = get_internal_image(8785);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 20);
    }
};
FrameObject * create_bosschompersnakesegment_857(int x, int y)
{
    return new (Active::pool.create()) BossChomperSnakeSegment_857(x, y);
}
static Image* images_bosschompersnake_858_0_0[1];
static Direction direction_bosschompersnake_858_0_0 = {0, 50, 50, 0, 1, images_bosschompersnake_858_0_0, 1};
static Animation anim_bosschompersnake_858_0 = {&direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, NULL, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0, &direction_bosschompersnake_858_0_0};
static Image* images_bosschompersnake_858_7_0[1];
static Direction direction_bosschompersnake_858_7_0 = {0, 50, 50, 0, -1, images_bosschompersnake_858_7_0, 1};
static Image* images_bosschompersnake_858_7_1[1];
static Direction direction_bosschompersnake_858_7_1 = {1, 50, 50, 0, -1, images_bosschompersnake_858_7_1, 1};
static Animation anim_bosschompersnake_858_7 = {&direction_bosschompersnake_858_7_0, &direction_bosschompersnake_858_7_1, &direction_bosschompersnake_858_7_1, &direction_bosschompersnake_858_7_1, &direction_bosschompersnake_858_7_1, &direction_bosschompersnake_858_7_1, &direction_bosschompersnake_858_7_1, &direction_bosschompersnake_858_7_1, &direction_bosschompersnake_858_7_1, &direction_bosschompersnake_858_7_1, &direction_bosschompersnake_858_7_1, &direction_bosschompersnake_858_7_1, &direction_bosschompersnake_858_7_1, &direction_bosschompersnake_858_7_1, &direction_bosschompersnake_858_7_1, &direction_bosschompersnake_858_7_1, &direction_bosschompersnake_858_7_1, &direction_bosschompersnake_858_7_0, &direction_bosschompersnake_858_7_0, &direction_bosschompersnake_858_7_0, &direction_bosschompersnake_858_7_0, &direction_bosschompersnake_858_7_0, &direction_bosschompersnake_858_7_0, &direction_bosschompersnake_858_7_0, &direction_bosschompersnake_858_7_0, &direction_bosschompersnake_858_7_0, &direction_bosschompersnake_858_7_0, &direction_bosschompersnake_858_7_0, &direction_bosschompersnake_858_7_0, &direction_bosschompersnake_858_7_0, &direction_bosschompersnake_858_7_0, &direction_bosschompersnake_858_7_0};
static Animation * anim_array_bosschompersnake_858[8] = {&anim_bosschompersnake_858_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosschompersnake_858_7};
static Animations anim_bosschompersnake_858 = {8, &anim_array_bosschompersnake_858[0]};
static bool anim_bosschompersnake_858_initialized;
class BossChomperSnake_858 : public Active
{
public:
    BossChomperSnake_858(int x, int y) : Active(x, y, BossChomperSnake_858_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ChomperSnake", 17);
#endif
        set_visible(false);
        this->animations = &anim_bosschompersnake_858;
        if (!anim_bosschompersnake_858_initialized) {
            anim_bosschompersnake_858_initialized = true;
            images_bosschompersnake_858_0_0[0] = get_internal_image(7424);
            images_bosschompersnake_858_7_0[0] = get_internal_image(7424);
            images_bosschompersnake_858_7_1[0] = get_internal_image(7406);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 40);
        alterables->values.set(8, -60);
        alterables->values.set(11, -1);
        alterables->values.set(12, 20);
    }
};
FrameObject * create_bosschompersnake_858(int x, int y)
{
    return new (Active::pool.create()) BossChomperSnake_858(x, y);
}
static Image* images_bosschompersnakemouth_859_0_0[4];
static Direction direction_bosschompersnakemouth_859_0_0 = {0, 25, 25, 3, -1, images_bosschompersnakemouth_859_0_0, 4};
static Image* images_bosschompersnakemouth_859_0_1[4];
static Direction direction_bosschompersnakemouth_859_0_1 = {1, 25, 25, 3, -1, images_bosschompersnakemouth_859_0_1, 4};
static Image* images_bosschompersnakemouth_859_0_16[4];
static Direction direction_bosschompersnakemouth_859_0_16 = {16, 25, 25, 3, -1, images_bosschompersnakemouth_859_0_16, 4};
static Image* images_bosschompersnakemouth_859_0_17[4];
static Direction direction_bosschompersnakemouth_859_0_17 = {17, 25, 25, 3, -1, images_bosschompersnakemouth_859_0_17, 4};
static Animation anim_bosschompersnakemouth_859_0 = {&direction_bosschompersnakemouth_859_0_0, &direction_bosschompersnakemouth_859_0_1, &direction_bosschompersnakemouth_859_0_1, &direction_bosschompersnakemouth_859_0_1, &direction_bosschompersnakemouth_859_0_1, &direction_bosschompersnakemouth_859_0_1, &direction_bosschompersnakemouth_859_0_1, &direction_bosschompersnakemouth_859_0_1, &direction_bosschompersnakemouth_859_0_1, &direction_bosschompersnakemouth_859_0_16, &direction_bosschompersnakemouth_859_0_16, &direction_bosschompersnakemouth_859_0_16, &direction_bosschompersnakemouth_859_0_16, &direction_bosschompersnakemouth_859_0_16, &direction_bosschompersnakemouth_859_0_16, &direction_bosschompersnakemouth_859_0_16, &direction_bosschompersnakemouth_859_0_16, &direction_bosschompersnakemouth_859_0_17, &direction_bosschompersnakemouth_859_0_17, &direction_bosschompersnakemouth_859_0_17, &direction_bosschompersnakemouth_859_0_17, &direction_bosschompersnakemouth_859_0_17, &direction_bosschompersnakemouth_859_0_17, &direction_bosschompersnakemouth_859_0_17, &direction_bosschompersnakemouth_859_0_17, &direction_bosschompersnakemouth_859_0_0, &direction_bosschompersnakemouth_859_0_0, &direction_bosschompersnakemouth_859_0_0, &direction_bosschompersnakemouth_859_0_0, &direction_bosschompersnakemouth_859_0_0, &direction_bosschompersnakemouth_859_0_0, &direction_bosschompersnakemouth_859_0_0};
static Image* images_bosschompersnakemouth_859_10_0[4];
static Direction direction_bosschompersnakemouth_859_10_0 = {0, 25, 25, 3, -1, images_bosschompersnakemouth_859_10_0, 4};
static Image* images_bosschompersnakemouth_859_10_1[4];
static Direction direction_bosschompersnakemouth_859_10_1 = {1, 25, 25, 3, -1, images_bosschompersnakemouth_859_10_1, 4};
static Image* images_bosschompersnakemouth_859_10_16[4];
static Direction direction_bosschompersnakemouth_859_10_16 = {16, 25, 25, 3, -1, images_bosschompersnakemouth_859_10_16, 4};
static Image* images_bosschompersnakemouth_859_10_17[4];
static Direction direction_bosschompersnakemouth_859_10_17 = {17, 25, 25, 3, -1, images_bosschompersnakemouth_859_10_17, 4};
static Animation anim_bosschompersnakemouth_859_10 = {&direction_bosschompersnakemouth_859_10_0, &direction_bosschompersnakemouth_859_10_1, &direction_bosschompersnakemouth_859_10_1, &direction_bosschompersnakemouth_859_10_1, &direction_bosschompersnakemouth_859_10_1, &direction_bosschompersnakemouth_859_10_1, &direction_bosschompersnakemouth_859_10_1, &direction_bosschompersnakemouth_859_10_1, &direction_bosschompersnakemouth_859_10_1, &direction_bosschompersnakemouth_859_10_16, &direction_bosschompersnakemouth_859_10_16, &direction_bosschompersnakemouth_859_10_16, &direction_bosschompersnakemouth_859_10_16, &direction_bosschompersnakemouth_859_10_16, &direction_bosschompersnakemouth_859_10_16, &direction_bosschompersnakemouth_859_10_16, &direction_bosschompersnakemouth_859_10_16, &direction_bosschompersnakemouth_859_10_17, &direction_bosschompersnakemouth_859_10_17, &direction_bosschompersnakemouth_859_10_17, &direction_bosschompersnakemouth_859_10_17, &direction_bosschompersnakemouth_859_10_17, &direction_bosschompersnakemouth_859_10_17, &direction_bosschompersnakemouth_859_10_17, &direction_bosschompersnakemouth_859_10_17, &direction_bosschompersnakemouth_859_10_0, &direction_bosschompersnakemouth_859_10_0, &direction_bosschompersnakemouth_859_10_0, &direction_bosschompersnakemouth_859_10_0, &direction_bosschompersnakemouth_859_10_0, &direction_bosschompersnakemouth_859_10_0, &direction_bosschompersnakemouth_859_10_0};
static Animation * anim_array_bosschompersnakemouth_859[11] = {&anim_bosschompersnakemouth_859_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosschompersnakemouth_859_10};
static Animations anim_bosschompersnakemouth_859 = {11, &anim_array_bosschompersnakemouth_859[0]};
static bool anim_bosschompersnakemouth_859_initialized;
class BossChomperSnakeMouth_859 : public Active
{
public:
    BossChomperSnakeMouth_859(int x, int y) : Active(x, y, BossChomperSnakeMouth_859_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ChomperSnakeMouth", 22);
#endif
        this->animations = &anim_bosschompersnakemouth_859;
        if (!anim_bosschompersnakemouth_859_initialized) {
            anim_bosschompersnakemouth_859_initialized = true;
            images_bosschompersnakemouth_859_0_0[0] = get_internal_image(8766);
            images_bosschompersnakemouth_859_0_0[1] = get_internal_image(8767);
            images_bosschompersnakemouth_859_0_0[2] = get_internal_image(8768);
            images_bosschompersnakemouth_859_0_0[3] = get_internal_image(8769);
            images_bosschompersnakemouth_859_0_1[0] = get_internal_image(8770);
            images_bosschompersnakemouth_859_0_1[1] = get_internal_image(8771);
            images_bosschompersnakemouth_859_0_1[2] = get_internal_image(8776);
            images_bosschompersnakemouth_859_0_1[3] = get_internal_image(8777);
            images_bosschompersnakemouth_859_0_16[0] = get_internal_image(5165);
            images_bosschompersnakemouth_859_0_16[1] = get_internal_image(5169);
            images_bosschompersnakemouth_859_0_16[2] = get_internal_image(5170);
            images_bosschompersnakemouth_859_0_16[3] = get_internal_image(5171);
            images_bosschompersnakemouth_859_0_17[0] = get_internal_image(5185);
            images_bosschompersnakemouth_859_0_17[1] = get_internal_image(7617);
            images_bosschompersnakemouth_859_0_17[2] = get_internal_image(7985);
            images_bosschompersnakemouth_859_0_17[3] = get_internal_image(7986);
            images_bosschompersnakemouth_859_10_0[0] = get_internal_image(8769);
            images_bosschompersnakemouth_859_10_0[1] = get_internal_image(8768);
            images_bosschompersnakemouth_859_10_0[2] = get_internal_image(8767);
            images_bosschompersnakemouth_859_10_0[3] = get_internal_image(8766);
            images_bosschompersnakemouth_859_10_1[0] = get_internal_image(8777);
            images_bosschompersnakemouth_859_10_1[1] = get_internal_image(8776);
            images_bosschompersnakemouth_859_10_1[2] = get_internal_image(8771);
            images_bosschompersnakemouth_859_10_1[3] = get_internal_image(8770);
            images_bosschompersnakemouth_859_10_16[0] = get_internal_image(5171);
            images_bosschompersnakemouth_859_10_16[1] = get_internal_image(5170);
            images_bosschompersnakemouth_859_10_16[2] = get_internal_image(5169);
            images_bosschompersnakemouth_859_10_16[3] = get_internal_image(5165);
            images_bosschompersnakemouth_859_10_17[0] = get_internal_image(7986);
            images_bosschompersnakemouth_859_10_17[1] = get_internal_image(7985);
            images_bosschompersnakemouth_859_10_17[2] = get_internal_image(7617);
            images_bosschompersnakemouth_859_10_17[3] = get_internal_image(5185);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosschompersnakemouth_859(int x, int y)
{
    return new (Active::pool.create()) BossChomperSnakeMouth_859(x, y);
}
static Image* images_slimeraft_860_0_0[6];
static Direction direction_slimeraft_860_0_0 = {0, 20, 20, 0, -1, images_slimeraft_860_0_0, 6};
static Animation anim_slimeraft_860_0 = {&direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, NULL, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0, &direction_slimeraft_860_0_0};
static Animation * anim_array_slimeraft_860[1] = {&anim_slimeraft_860_0};
static Animations anim_slimeraft_860 = {1, &anim_array_slimeraft_860[0]};
static bool anim_slimeraft_860_initialized;
class SlimeRaft_860 : public Active
{
public:
    SlimeRaft_860(int x, int y) : Active(x, y, SlimeRaft_860_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("SlimeRaft", 9);
#endif
        this->animations = &anim_slimeraft_860;
        if (!anim_slimeraft_860_initialized) {
            anim_slimeraft_860_initialized = true;
            images_slimeraft_860_0_0[0] = get_internal_image(8772);
            images_slimeraft_860_0_0[1] = get_internal_image(8773);
            images_slimeraft_860_0_0[2] = get_internal_image(8772);
            images_slimeraft_860_0_0[3] = get_internal_image(8774);
            images_slimeraft_860_0_0[4] = get_internal_image(8775);
            images_slimeraft_860_0_0[5] = get_internal_image(8774);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 264);
    }
};
FrameObject * create_slimeraft_860(int x, int y)
{
    return new (Active::pool.create()) SlimeRaft_860(x, y);
}
static Image* images_levelaxelplatform3_861_0_0[7];
static Direction direction_levelaxelplatform3_861_0_0 = {0, 25, 25, 0, -1, images_levelaxelplatform3_861_0_0, 7};
static Animation anim_levelaxelplatform3_861_0 = {&direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, NULL, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0, &direction_levelaxelplatform3_861_0_0};
static Animation * anim_array_levelaxelplatform3_861[1] = {&anim_levelaxelplatform3_861_0};
static Animations anim_levelaxelplatform3_861 = {1, &anim_array_levelaxelplatform3_861[0]};
static bool anim_levelaxelplatform3_861_initialized;
class LevelAxelPlatform3_861 : public Active
{
public:
    LevelAxelPlatform3_861(int x, int y) : Active(x, y, LevelAxelPlatform3_861_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_AxelPlatform 3", 20);
#endif
        this->animations = &anim_levelaxelplatform3_861;
        if (!anim_levelaxelplatform3_861_initialized) {
            anim_levelaxelplatform3_861_initialized = true;
            images_levelaxelplatform3_861_0_0[0] = get_internal_image(4766);
            images_levelaxelplatform3_861_0_0[1] = get_internal_image(4767);
            images_levelaxelplatform3_861_0_0[2] = get_internal_image(4829);
            images_levelaxelplatform3_861_0_0[3] = get_internal_image(4587);
            images_levelaxelplatform3_861_0_0[4] = get_internal_image(4769);
            images_levelaxelplatform3_861_0_0[5] = get_internal_image(4768);
            images_levelaxelplatform3_861_0_0[6] = get_internal_image(4823);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 3);
        alterables->values.set(2, 64);
    }
};
FrameObject * create_levelaxelplatform3_861(int x, int y)
{
    return new (Active::pool.create()) LevelAxelPlatform3_861(x, y);
}
static Image* images_scrollingbrick_862_0_0[1];
static Direction direction_scrollingbrick_862_0_0 = {0, 50, 50, 0, 1, images_scrollingbrick_862_0_0, 1};
static Animation anim_scrollingbrick_862_0 = {&direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, NULL, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0, &direction_scrollingbrick_862_0_0};
static Animation * anim_array_scrollingbrick_862[1] = {&anim_scrollingbrick_862_0};
static Animations anim_scrollingbrick_862 = {1, &anim_array_scrollingbrick_862[0]};
static bool anim_scrollingbrick_862_initialized;
class ScrollingBrick_862 : public Active
{
public:
    ScrollingBrick_862(int x, int y) : Active(x, y, ScrollingBrick_862_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ScrollingBrick", 14);
#endif
        this->animations = &anim_scrollingbrick_862;
        if (!anim_scrollingbrick_862_initialized) {
            anim_scrollingbrick_862_initialized = true;
            images_scrollingbrick_862_0_0[0] = get_internal_image(132);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_scrollingbrick_862(int x, int y)
{
    return new (Active::pool.create()) ScrollingBrick_862(x, y);
}
static Image* images_levelcardactclear4_863_0_0[1];
static Direction direction_levelcardactclear4_863_0_0 = {0, 50, 50, 0, 1, images_levelcardactclear4_863_0_0, 1};
static Animation anim_levelcardactclear4_863_0 = {&direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, NULL, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0, &direction_levelcardactclear4_863_0_0};
static Image* images_levelcardactclear4_863_7_0[2];
static Direction direction_levelcardactclear4_863_7_0 = {0, 50, 50, 0, 8, images_levelcardactclear4_863_7_0, 2};
static Animation anim_levelcardactclear4_863_7 = {&direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, NULL, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0, &direction_levelcardactclear4_863_7_0};
static Animation * anim_array_levelcardactclear4_863[8] = {&anim_levelcardactclear4_863_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_levelcardactclear4_863_7};
static Animations anim_levelcardactclear4_863 = {8, &anim_array_levelcardactclear4_863[0]};
static bool anim_levelcardactclear4_863_initialized;
class LevelCardActClear4_863 : public Active
{
public:
    LevelCardActClear4_863(int x, int y) : Active(x, y, LevelCardActClear4_863_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_ActClear 4", 20);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levelcardactclear4_863;
        if (!anim_levelcardactclear4_863_initialized) {
            anim_levelcardactclear4_863_initialized = true;
            images_levelcardactclear4_863_0_0[0] = get_internal_image(10869);
            images_levelcardactclear4_863_7_0[0] = get_internal_image(10685);
            images_levelcardactclear4_863_7_0[1] = get_internal_image(10869);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(16);
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(56);
        ((BallMovement*)movement)->set_deceleration(22);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_levelcardactclear4_863(int x, int y)
{
    return new (Active::pool.create()) LevelCardActClear4_863(x, y);
}
static Image* images_levelcardactclear1_864_0_0[1];
static Direction direction_levelcardactclear1_864_0_0 = {0, 50, 50, 0, 1, images_levelcardactclear1_864_0_0, 1};
static Animation anim_levelcardactclear1_864_0 = {&direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, NULL, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0, &direction_levelcardactclear1_864_0_0};
static Image* images_levelcardactclear1_864_7_0[22];
static Direction direction_levelcardactclear1_864_7_0 = {0, 100, 100, 21, 20, images_levelcardactclear1_864_7_0, 22};
static Animation anim_levelcardactclear1_864_7 = {&direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, NULL, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0, &direction_levelcardactclear1_864_7_0};
static Image* images_levelcardactclear1_864_8_0[1];
static Direction direction_levelcardactclear1_864_8_0 = {0, 25, 25, 0, 20, images_levelcardactclear1_864_8_0, 1};
static Animation anim_levelcardactclear1_864_8 = {&direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, NULL, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0, &direction_levelcardactclear1_864_8_0};
static Animation * anim_array_levelcardactclear1_864[9] = {&anim_levelcardactclear1_864_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_levelcardactclear1_864_7, &anim_levelcardactclear1_864_8};
static Animations anim_levelcardactclear1_864 = {9, &anim_array_levelcardactclear1_864[0]};
static bool anim_levelcardactclear1_864_initialized;
class LevelCardActClear1_864 : public Active
{
public:
    LevelCardActClear1_864(int x, int y) : Active(x, y, LevelCardActClear1_864_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_ActClear1", 19);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levelcardactclear1_864;
        if (!anim_levelcardactclear1_864_initialized) {
            anim_levelcardactclear1_864_initialized = true;
            images_levelcardactclear1_864_0_0[0] = get_internal_image(8006);
            images_levelcardactclear1_864_7_0[0] = get_internal_image(2416);
            images_levelcardactclear1_864_7_0[1] = get_internal_image(2412);
            images_levelcardactclear1_864_7_0[2] = get_internal_image(2415);
            images_levelcardactclear1_864_7_0[3] = get_internal_image(1480);
            images_levelcardactclear1_864_7_0[4] = get_internal_image(2285);
            images_levelcardactclear1_864_7_0[5] = get_internal_image(2053);
            images_levelcardactclear1_864_7_0[6] = get_internal_image(1374);
            images_levelcardactclear1_864_7_0[7] = get_internal_image(1657);
            images_levelcardactclear1_864_7_0[8] = get_internal_image(367);
            images_levelcardactclear1_864_7_0[9] = get_internal_image(331);
            images_levelcardactclear1_864_7_0[10] = get_internal_image(100);
            images_levelcardactclear1_864_7_0[11] = get_internal_image(4227);
            images_levelcardactclear1_864_7_0[12] = get_internal_image(74);
            images_levelcardactclear1_864_7_0[13] = get_internal_image(3624);
            images_levelcardactclear1_864_7_0[14] = get_internal_image(3626);
            images_levelcardactclear1_864_7_0[15] = get_internal_image(3772);
            images_levelcardactclear1_864_7_0[16] = get_internal_image(4221);
            images_levelcardactclear1_864_7_0[17] = get_internal_image(4222);
            images_levelcardactclear1_864_7_0[18] = get_internal_image(4224);
            images_levelcardactclear1_864_7_0[19] = get_internal_image(4225);
            images_levelcardactclear1_864_7_0[20] = get_internal_image(344);
            images_levelcardactclear1_864_7_0[21] = get_internal_image(8006);
            images_levelcardactclear1_864_8_0[0] = get_internal_image(8006);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(8);
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(26);
        ((BallMovement*)movement)->set_deceleration(20);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_levelcardactclear1_864(int x, int y)
{
    return new (Active::pool.create()) LevelCardActClear1_864(x, y);
}
static Image* images_levelcardactclear2_865_0_0[1];
static Direction direction_levelcardactclear2_865_0_0 = {0, 50, 50, 0, 1, images_levelcardactclear2_865_0_0, 1};
static Animation anim_levelcardactclear2_865_0 = {&direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, NULL, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0, &direction_levelcardactclear2_865_0_0};
static Animation * anim_array_levelcardactclear2_865[1] = {&anim_levelcardactclear2_865_0};
static Animations anim_levelcardactclear2_865 = {1, &anim_array_levelcardactclear2_865[0]};
static bool anim_levelcardactclear2_865_initialized;
class LevelCardActClear2_865 : public Active
{
public:
    LevelCardActClear2_865(int x, int y) : Active(x, y, LevelCardActClear2_865_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_ActClear2", 19);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levelcardactclear2_865;
        if (!anim_levelcardactclear2_865_initialized) {
            anim_levelcardactclear2_865_initialized = true;
            images_levelcardactclear2_865_0_0[0] = get_internal_image(10885);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_levelcardactclear2_865(int x, int y)
{
    return new (Active::pool.create()) LevelCardActClear2_865(x, y);
}
static Image* images_levelcardactclear3_866_0_0[1];
static Direction direction_levelcardactclear3_866_0_0 = {0, 50, 50, 0, 1, images_levelcardactclear3_866_0_0, 1};
static Animation anim_levelcardactclear3_866_0 = {&direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, NULL, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0, &direction_levelcardactclear3_866_0_0};
static Image* images_levelcardactclear3_866_7_0[6];
static Direction direction_levelcardactclear3_866_7_0 = {0, 4, 4, 0, 1, images_levelcardactclear3_866_7_0, 6};
static Animation anim_levelcardactclear3_866_7 = {&direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, NULL, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0, &direction_levelcardactclear3_866_7_0};
static Animation * anim_array_levelcardactclear3_866[8] = {&anim_levelcardactclear3_866_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_levelcardactclear3_866_7};
static Animations anim_levelcardactclear3_866 = {8, &anim_array_levelcardactclear3_866[0]};
static bool anim_levelcardactclear3_866_initialized;
class LevelCardActClear3_866 : public Active
{
public:
    LevelCardActClear3_866(int x, int y) : Active(x, y, LevelCardActClear3_866_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_ActClear 3", 20);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levelcardactclear3_866;
        if (!anim_levelcardactclear3_866_initialized) {
            anim_levelcardactclear3_866_initialized = true;
            images_levelcardactclear3_866_0_0[0] = get_internal_image(10862);
            images_levelcardactclear3_866_7_0[0] = get_internal_image(10874);
            images_levelcardactclear3_866_7_0[1] = get_internal_image(10874);
            images_levelcardactclear3_866_7_0[2] = get_internal_image(10873);
            images_levelcardactclear3_866_7_0[3] = get_internal_image(10872);
            images_levelcardactclear3_866_7_0[4] = get_internal_image(10862);
            images_levelcardactclear3_866_7_0[5] = get_internal_image(10862);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelcardactclear3_866(int x, int y)
{
    return new (Active::pool.create()) LevelCardActClear3_866(x, y);
}
class LevelCardBonus1_867 : public Counter
{
public:
    LevelCardBonus1_867(int x, int y) : Counter(x, y, LevelCardBonus1_867_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_Bonus 1", 17);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        zero_pad = 4;
        type = IMAGE_COUNTER;
        static Image * counter_images[14];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(508);
            counter_images[1] = get_internal_image(393);
            counter_images[2] = get_internal_image(389);
            counter_images[3] = get_internal_image(418);
            counter_images[4] = get_internal_image(505);
            counter_images[5] = get_internal_image(519);
            counter_images[6] = get_internal_image(2046);
            counter_images[7] = get_internal_image(2048);
            counter_images[8] = get_internal_image(2883);
            counter_images[9] = get_internal_image(2887);
            counter_images[10] = get_internal_image(1930);
            counter_images[11] = get_internal_image(1932);
            counter_images[12] = get_internal_image(1698);
            counter_images[13] = get_internal_image(1857);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 9999;
        set(0);
    }
};
FrameObject * create_levelcardbonus1_867(int x, int y)
{
    return new (Counter::pool.create()) LevelCardBonus1_867(x, y);
}
class LevelCardBonus2_868 : public Counter
{
public:
    LevelCardBonus2_868(int x, int y) : Counter(x, y, LevelCardBonus2_868_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_Bonus 2", 17);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        zero_pad = 3;
        type = IMAGE_COUNTER;
        static Image * counter_images[14];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(508);
            counter_images[1] = get_internal_image(393);
            counter_images[2] = get_internal_image(389);
            counter_images[3] = get_internal_image(418);
            counter_images[4] = get_internal_image(505);
            counter_images[5] = get_internal_image(519);
            counter_images[6] = get_internal_image(2046);
            counter_images[7] = get_internal_image(2048);
            counter_images[8] = get_internal_image(2883);
            counter_images[9] = get_internal_image(2887);
            counter_images[10] = get_internal_image(1930);
            counter_images[11] = get_internal_image(1932);
            counter_images[12] = get_internal_image(1698);
            counter_images[13] = get_internal_image(1857);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 999;
        set(0);
    }
};
FrameObject * create_levelcardbonus2_868(int x, int y)
{
    return new (Counter::pool.create()) LevelCardBonus2_868(x, y);
}
class LevelCardBonus3_869 : public Counter
{
public:
    LevelCardBonus3_869(int x, int y) : Counter(x, y, LevelCardBonus3_869_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_Bonus 3", 17);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        type = IMAGE_COUNTER;
        static Image * counter_images[14];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(1921);
            counter_images[1] = get_internal_image(1858);
            counter_images[2] = get_internal_image(1922);
            counter_images[3] = get_internal_image(1923);
            counter_images[4] = get_internal_image(1924);
            counter_images[5] = get_internal_image(1925);
            counter_images[6] = get_internal_image(1926);
            counter_images[7] = get_internal_image(1927);
            counter_images[8] = get_internal_image(1928);
            counter_images[9] = get_internal_image(1929);
            counter_images[10] = get_internal_image(1930);
            counter_images[11] = get_internal_image(1932);
            counter_images[12] = get_internal_image(1698);
            counter_images[13] = get_internal_image(1857);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 999999999;
        set(0);
        set_direction(16);
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(56);
        ((BallMovement*)movement)->set_deceleration(22);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_levelcardbonus3_869(int x, int y)
{
    return new (Counter::pool.create()) LevelCardBonus3_869(x, y);
}
class TotalBonus_870 : public Counter
{
public:
    TotalBonus_870(int x, int y) : Counter(x, y, TotalBonus_870_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TotalBonus", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        type = IMAGE_COUNTER;
        static Image * counter_images[14];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(2793);
            counter_images[1] = get_internal_image(2795);
            counter_images[2] = get_internal_image(2796);
            counter_images[3] = get_internal_image(1196);
            counter_images[4] = get_internal_image(1197);
            counter_images[5] = get_internal_image(2808);
            counter_images[6] = get_internal_image(2814);
            counter_images[7] = get_internal_image(2815);
            counter_images[8] = get_internal_image(2816);
            counter_images[9] = get_internal_image(2817);
            counter_images[10] = get_internal_image(2820);
            counter_images[11] = get_internal_image(2819);
            counter_images[12] = get_internal_image(2821);
            counter_images[13] = get_internal_image(2820);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 999999999;
        set(0);
        set_direction(16);
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(56);
        ((BallMovement*)movement)->set_deceleration(22);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_totalbonus_870(int x, int y)
{
    return new (Counter::pool.create()) TotalBonus_870(x, y);
}
class TotalCrystals_871 : public Counter
{
public:
    TotalCrystals_871(int x, int y) : Counter(x, y, TotalCrystals_871_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TotalCrystals", 13);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        zero_pad = 7;
        type = IMAGE_COUNTER;
        static Image * counter_images[14];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(508);
            counter_images[1] = get_internal_image(393);
            counter_images[2] = get_internal_image(389);
            counter_images[3] = get_internal_image(418);
            counter_images[4] = get_internal_image(505);
            counter_images[5] = get_internal_image(519);
            counter_images[6] = get_internal_image(2046);
            counter_images[7] = get_internal_image(2048);
            counter_images[8] = get_internal_image(2883);
            counter_images[9] = get_internal_image(2887);
            counter_images[10] = get_internal_image(400);
            counter_images[11] = get_internal_image(406);
            counter_images[12] = get_internal_image(401);
            counter_images[13] = get_internal_image(2820);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 9999999;
        set(0);
    }
};
FrameObject * create_totalcrystals_871(int x, int y)
{
    return new (Counter::pool.create()) TotalCrystals_871(x, y);
}
class LevelParallaxPiece1_873 : public SystemBox
{
public:
    LevelParallaxPiece1_873(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_873_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 72;
        image = get_internal_image(3028);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_873(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_873(x, y);
}
class LevelParallaxPiece3_874 : public SystemBox
{
public:
    LevelParallaxPiece3_874(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_874_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 73;
        image = get_internal_image(936);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_874(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_874(x, y);
}
class LevelParallaxPiece2_875 : public SystemBox
{
public:
    LevelParallaxPiece2_875(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_875_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 180;
        image = get_internal_image(3029);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_875(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_875(x, y);
}
class LevelParallaxPiece4_876 : public SystemBox
{
public:
    LevelParallaxPiece4_876(int x, int y) : SystemBox(x, y, LevelParallaxPiece4_876_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 4", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 140;
        image = get_internal_image(326);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece4_876(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece4_876(x, y);
}
class LevelParallaxPiece5_877 : public SystemBox
{
public:
    LevelParallaxPiece5_877(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_877_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(3030);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_877(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_877(x, y);
}
class LevelParallaxPiece6_878 : public SystemBox
{
public:
    LevelParallaxPiece6_878(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_878_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 160;
        image = get_internal_image(3031);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_878(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_878(x, y);
}
class LevelParallaxPiece2_879 : public SystemBox
{
public:
    LevelParallaxPiece2_879(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_879_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece2", 21);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 400;
        image = get_internal_image(4207);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_879(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_879(x, y);
}
class LevelParallaxPiece7_880 : public SystemBox
{
public:
    LevelParallaxPiece7_880(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_880_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 400;
        image = get_internal_image(3236);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_880(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_880(x, y);
}
static Image* images_enemypellet_881_0_0[3];
static Direction direction_enemypellet_881_0_0 = {0, 50, 50, 0, -1, images_enemypellet_881_0_0, 3};
static Animation anim_enemypellet_881_0 = {&direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, NULL, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0};
static Animation * anim_array_enemypellet_881[1] = {&anim_enemypellet_881_0};
static Animations anim_enemypellet_881 = {1, &anim_array_enemypellet_881[0]};
static bool anim_enemypellet_881_initialized;
class EnemyPellet_881 : public Active
{
public:
    EnemyPellet_881(int x, int y) : Active(x, y, EnemyPellet_881_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Pellet", 12);
#endif
        this->animations = &anim_enemypellet_881;
        if (!anim_enemypellet_881_initialized) {
            anim_enemypellet_881_initialized = true;
            images_enemypellet_881_0_0[0] = get_internal_image(1630);
            images_enemypellet_881_0_0[1] = get_internal_image(1706);
            images_enemypellet_881_0_0[2] = get_internal_image(4721);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(14);
        set_direction(14);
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
FrameObject * create_enemypellet_881(int x, int y)
{
    return new (Active::pool.create()) EnemyPellet_881(x, y);
}
static Image* images_levelbackgroundplane_891_0_0[4];
static Direction direction_levelbackgroundplane_891_0_0 = {0, 100, 100, 0, -1, images_levelbackgroundplane_891_0_0, 4};
static Image* images_levelbackgroundplane_891_0_4[4];
static Direction direction_levelbackgroundplane_891_0_4 = {4, 100, 100, 0, -1, images_levelbackgroundplane_891_0_4, 4};
static Animation anim_levelbackgroundplane_891_0 = {&direction_levelbackgroundplane_891_0_0, &direction_levelbackgroundplane_891_0_0, NULL, &direction_levelbackgroundplane_891_0_4, &direction_levelbackgroundplane_891_0_4, &direction_levelbackgroundplane_891_0_4, &direction_levelbackgroundplane_891_0_4, &direction_levelbackgroundplane_891_0_4, &direction_levelbackgroundplane_891_0_4, &direction_levelbackgroundplane_891_0_4, &direction_levelbackgroundplane_891_0_4, &direction_levelbackgroundplane_891_0_4, &direction_levelbackgroundplane_891_0_4, &direction_levelbackgroundplane_891_0_4, &direction_levelbackgroundplane_891_0_4, &direction_levelbackgroundplane_891_0_4, &direction_levelbackgroundplane_891_0_4, &direction_levelbackgroundplane_891_0_4, NULL, &direction_levelbackgroundplane_891_0_0, &direction_levelbackgroundplane_891_0_0, &direction_levelbackgroundplane_891_0_0, &direction_levelbackgroundplane_891_0_0, &direction_levelbackgroundplane_891_0_0, &direction_levelbackgroundplane_891_0_0, &direction_levelbackgroundplane_891_0_0, &direction_levelbackgroundplane_891_0_0, &direction_levelbackgroundplane_891_0_0, &direction_levelbackgroundplane_891_0_0, &direction_levelbackgroundplane_891_0_0, &direction_levelbackgroundplane_891_0_0, &direction_levelbackgroundplane_891_0_0};
static Animation * anim_array_levelbackgroundplane_891[1] = {&anim_levelbackgroundplane_891_0};
static Animations anim_levelbackgroundplane_891 = {1, &anim_array_levelbackgroundplane_891[0]};
static bool anim_levelbackgroundplane_891_initialized;
class LevelBackgroundPlane_891 : public Active
{
public:
    LevelBackgroundPlane_891(int x, int y) : Active(x, y, LevelBackgroundPlane_891_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_BackgroundPlane", 21);
#endif
        this->animations = &anim_levelbackgroundplane_891;
        if (!anim_levelbackgroundplane_891_initialized) {
            anim_levelbackgroundplane_891_initialized = true;
            images_levelbackgroundplane_891_0_0[0] = get_internal_image(0);
            images_levelbackgroundplane_891_0_0[1] = get_internal_image(0);
            images_levelbackgroundplane_891_0_0[2] = get_internal_image(0);
            images_levelbackgroundplane_891_0_0[3] = get_internal_image(0);
            images_levelbackgroundplane_891_0_4[0] = get_internal_image(0);
            images_levelbackgroundplane_891_0_4[1] = get_internal_image(0);
            images_levelbackgroundplane_891_0_4[2] = get_internal_image(0);
            images_levelbackgroundplane_891_0_4[3] = get_internal_image(0);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_levelbackgroundplane_891(int x, int y)
{
    return new (Active::pool.create()) LevelBackgroundPlane_891(x, y);
}
static Image* images_levelbackgroundplane2_901_0_0[4];
static Direction direction_levelbackgroundplane2_901_0_0 = {0, 100, 100, 0, -1, images_levelbackgroundplane2_901_0_0, 4};
static Image* images_levelbackgroundplane2_901_0_4[4];
static Direction direction_levelbackgroundplane2_901_0_4 = {4, 100, 100, 0, -1, images_levelbackgroundplane2_901_0_4, 4};
static Animation anim_levelbackgroundplane2_901_0 = {&direction_levelbackgroundplane2_901_0_0, &direction_levelbackgroundplane2_901_0_0, NULL, &direction_levelbackgroundplane2_901_0_4, &direction_levelbackgroundplane2_901_0_4, &direction_levelbackgroundplane2_901_0_4, &direction_levelbackgroundplane2_901_0_4, &direction_levelbackgroundplane2_901_0_4, &direction_levelbackgroundplane2_901_0_4, &direction_levelbackgroundplane2_901_0_4, &direction_levelbackgroundplane2_901_0_4, &direction_levelbackgroundplane2_901_0_4, &direction_levelbackgroundplane2_901_0_4, &direction_levelbackgroundplane2_901_0_4, &direction_levelbackgroundplane2_901_0_4, &direction_levelbackgroundplane2_901_0_4, &direction_levelbackgroundplane2_901_0_4, &direction_levelbackgroundplane2_901_0_4, NULL, &direction_levelbackgroundplane2_901_0_0, &direction_levelbackgroundplane2_901_0_0, &direction_levelbackgroundplane2_901_0_0, &direction_levelbackgroundplane2_901_0_0, &direction_levelbackgroundplane2_901_0_0, &direction_levelbackgroundplane2_901_0_0, &direction_levelbackgroundplane2_901_0_0, &direction_levelbackgroundplane2_901_0_0, &direction_levelbackgroundplane2_901_0_0, &direction_levelbackgroundplane2_901_0_0, &direction_levelbackgroundplane2_901_0_0, &direction_levelbackgroundplane2_901_0_0, &direction_levelbackgroundplane2_901_0_0};
static Animation * anim_array_levelbackgroundplane2_901[1] = {&anim_levelbackgroundplane2_901_0};
static Animations anim_levelbackgroundplane2_901 = {1, &anim_array_levelbackgroundplane2_901[0]};
static bool anim_levelbackgroundplane2_901_initialized;
class LevelBackgroundPlane2_901 : public Active
{
public:
    LevelBackgroundPlane2_901(int x, int y) : Active(x, y, LevelBackgroundPlane2_901_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_BackgroundPlane 2", 23);
#endif
        this->animations = &anim_levelbackgroundplane2_901;
        if (!anim_levelbackgroundplane2_901_initialized) {
            anim_levelbackgroundplane2_901_initialized = true;
            images_levelbackgroundplane2_901_0_0[0] = get_internal_image(6680);
            images_levelbackgroundplane2_901_0_0[1] = get_internal_image(6580);
            images_levelbackgroundplane2_901_0_0[2] = get_internal_image(6633);
            images_levelbackgroundplane2_901_0_0[3] = get_internal_image(6676);
            images_levelbackgroundplane2_901_0_4[0] = get_internal_image(514);
            images_levelbackgroundplane2_901_0_4[1] = get_internal_image(589);
            images_levelbackgroundplane2_901_0_4[2] = get_internal_image(721);
            images_levelbackgroundplane2_901_0_4[3] = get_internal_image(1185);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_levelbackgroundplane2_901(int x, int y)
{
    return new (Active::pool.create()) LevelBackgroundPlane2_901(x, y);
}
class DVBackWall_903 : public Backdrop
{
public:
    DVBackWall_903(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_BackWall", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_BACKWALL
        manager.frame->back_instances[BACK_ID_DV_BACKWALL].push_back(this);
#endif
        image = get_internal_image(155);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvbackwall_903(int x, int y)
{
    return new (Backdrop::pool.create()) DVBackWall_903(x, y);
}
class DVHalfpipe1_904 : public Backdrop
{
public:
    DVHalfpipe1_904(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Halfpipe1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_HALFPIPE1
        manager.frame->back_instances[BACK_ID_DV_HALFPIPE1].push_back(this);
#endif
        image = get_internal_image(9167);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvhalfpipe1_904(int x, int y)
{
    return new (Backdrop::pool.create()) DVHalfpipe1_904(x, y);
}
class DVHalfpipe2_905 : public Backdrop
{
public:
    DVHalfpipe2_905(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Halfpipe2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_HALFPIPE2
        manager.frame->back_instances[BACK_ID_DV_HALFPIPE2].push_back(this);
#endif
        image = get_internal_image(6684);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvhalfpipe2_905(int x, int y)
{
    return new (Backdrop::pool.create()) DVHalfpipe2_905(x, y);
}
class DVHalfpipe3_906 : public Backdrop
{
public:
    DVHalfpipe3_906(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Halfpipe3", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_HALFPIPE3
        manager.frame->back_instances[BACK_ID_DV_HALFPIPE3].push_back(this);
#endif
        image = get_internal_image(256);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvhalfpipe3_906(int x, int y)
{
    return new (Backdrop::pool.create()) DVHalfpipe3_906(x, y);
}
class SpiralTunnel2_907 : public Backdrop
{
public:
    SpiralTunnel2_907(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SpiralTunnel 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SPIRALTUNNEL_2
        manager.frame->back_instances[BACK_ID_SPIRALTUNNEL_2].push_back(this);
#endif
        image = get_internal_image(6675);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_spiraltunnel2_907(int x, int y)
{
    return new (Backdrop::pool.create()) SpiralTunnel2_907(x, y);
}
class DVTree6_915 : public Backdrop
{
public:
    DVTree6_915(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Tree6", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_TREE6
        manager.frame->back_instances[BACK_ID_DV_TREE6].push_back(this);
#endif
        image = get_internal_image(9339);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvtree6_915(int x, int y)
{
    return new (Backdrop::pool.create()) DVTree6_915(x, y);
}
class DVHandlebar_916 : public Backdrop
{
public:
    DVHandlebar_916(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Handlebar", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_HANDLEBAR
        manager.frame->back_instances[BACK_ID_DV_HANDLEBAR].push_back(this);
#endif
        image = get_internal_image(2413);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvhandlebar_916(int x, int y)
{
    return new (Backdrop::pool.create()) DVHandlebar_916(x, y);
}
class DVWall3_917 : public Backdrop
{
public:
    DVWall3_917(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Wall3", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALL3
        manager.frame->back_instances[BACK_ID_DV_WALL3].push_back(this);
#endif
        image = get_internal_image(593);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvwall3_917(int x, int y)
{
    return new (Backdrop::pool.create()) DVWall3_917(x, y);
}
class DVTree4_918 : public Backdrop
{
public:
    DVTree4_918(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Tree4", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_TREE4
        manager.frame->back_instances[BACK_ID_DV_TREE4].push_back(this);
#endif
        image = get_internal_image(9336);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvtree4_918(int x, int y)
{
    return new (Backdrop::pool.create()) DVTree4_918(x, y);
}
class LevelBackdrop02_919 : public Backdrop
{
public:
    LevelBackdrop02_919(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_02", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_02
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_02].push_back(this);
#endif
        image = get_internal_image(660);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_levelbackdrop02_919(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop02_919(x, y);
}
class LevelBackdrop3_920 : public Backdrop
{
public:
    LevelBackdrop3_920(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_ 3", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_3
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_3].push_back(this);
#endif
        image = get_internal_image(1486);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_levelbackdrop3_920(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop3_920(x, y);
}
class DVWall8_921 : public Backdrop
{
public:
    DVWall8_921(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Wall8", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALL8
        manager.frame->back_instances[BACK_ID_DV_WALL8].push_back(this);
#endif
        image = get_internal_image(488);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvwall8_921(int x, int y)
{
    return new (Backdrop::pool.create()) DVWall8_921(x, y);
}
class LevelBackdrop9_922 : public Backdrop
{
public:
    LevelBackdrop9_922(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_ 9", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_9
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_9].push_back(this);
#endif
        image = get_internal_image(320);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_levelbackdrop9_922(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop9_922(x, y);
}
class DVTree5_923 : public Backdrop
{
public:
    DVTree5_923(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Tree5", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_TREE5
        manager.frame->back_instances[BACK_ID_DV_TREE5].push_back(this);
#endif
        image = get_internal_image(9338);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvtree5_923(int x, int y)
{
    return new (Backdrop::pool.create()) DVTree5_923(x, y);
}
class LevelBackdrop12_924 : public Backdrop
{
public:
    LevelBackdrop12_924(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_12", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_12
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_12].push_back(this);
#endif
        image = get_internal_image(1806);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_levelbackdrop12_924(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop12_924(x, y);
}
class DVBackRock3_925 : public Backdrop
{
public:
    DVBackRock3_925(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_BackRock3", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_BACKROCK3
        manager.frame->back_instances[BACK_ID_DV_BACKROCK3].push_back(this);
#endif
        image = get_internal_image(2346);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvbackrock3_925(int x, int y)
{
    return new (Backdrop::pool.create()) DVBackRock3_925(x, y);
}
class DVBackRock1_926 : public Backdrop
{
public:
    DVBackRock1_926(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_BackRock1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_BACKROCK1
        manager.frame->back_instances[BACK_ID_DV_BACKROCK1].push_back(this);
#endif
        image = get_internal_image(2336);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvbackrock1_926(int x, int y)
{
    return new (Backdrop::pool.create()) DVBackRock1_926(x, y);
}
class DVTree2_927 : public Backdrop
{
public:
    DVTree2_927(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Tree2", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_TREE2
        manager.frame->back_instances[BACK_ID_DV_TREE2].push_back(this);
#endif
        image = get_internal_image(9337);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvtree2_927(int x, int y)
{
    return new (Backdrop::pool.create()) DVTree2_927(x, y);
}
class LevelBackdrop13_928 : public Backdrop
{
public:
    LevelBackdrop13_928(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_13", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_13
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_13].push_back(this);
#endif
        image = get_internal_image(1807);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_levelbackdrop13_928(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop13_928(x, y);
}
class DVWall6_929 : public Backdrop
{
public:
    DVWall6_929(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Wall6", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALL6
        manager.frame->back_instances[BACK_ID_DV_WALL6].push_back(this);
#endif
        image = get_internal_image(1752);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvwall6_929(int x, int y)
{
    return new (Backdrop::pool.create()) DVWall6_929(x, y);
}
class DVWall2_930 : public Backdrop
{
public:
    DVWall2_930(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Wall2", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALL2
        manager.frame->back_instances[BACK_ID_DV_WALL2].push_back(this);
#endif
        image = get_internal_image(259);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvwall2_930(int x, int y)
{
    return new (Backdrop::pool.create()) DVWall2_930(x, y);
}
class DVWallEdge1_931 : public Backdrop
{
public:
    DVWallEdge1_931(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_WallEdge1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALLEDGE1
        manager.frame->back_instances[BACK_ID_DV_WALLEDGE1].push_back(this);
#endif
        image = get_internal_image(332);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvwalledge1_931(int x, int y)
{
    return new (Backdrop::pool.create()) DVWallEdge1_931(x, y);
}
class DVFloorCurveSmallRight_932 : public Backdrop
{
public:
    DVFloorCurveSmallRight_932(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_FloorCurveSmallRight", 23);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_FLOORCURVESMALLRIGHT
        manager.frame->back_instances[BACK_ID_DV_FLOORCURVESMALLRIGHT].push_back(this);
#endif
        image = get_internal_image(643);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvfloorcurvesmallright_932(int x, int y)
{
    return new (Backdrop::pool.create()) DVFloorCurveSmallRight_932(x, y);
}
class DVWall9_933 : public Backdrop
{
public:
    DVWall9_933(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Wall9", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALL9
        manager.frame->back_instances[BACK_ID_DV_WALL9].push_back(this);
#endif
        image = get_internal_image(535);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvwall9_933(int x, int y)
{
    return new (Backdrop::pool.create()) DVWall9_933(x, y);
}
class DVBackRock2_934 : public Backdrop
{
public:
    DVBackRock2_934(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_BackRock2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_BACKROCK2
        manager.frame->back_instances[BACK_ID_DV_BACKROCK2].push_back(this);
#endif
        image = get_internal_image(2162);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvbackrock2_934(int x, int y)
{
    return new (Backdrop::pool.create()) DVBackRock2_934(x, y);
}
class DVRockCeiling_935 : public Backdrop
{
public:
    DVRockCeiling_935(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockCeiling", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKCEILING
        manager.frame->back_instances[BACK_ID_DV_ROCKCEILING].push_back(this);
#endif
        image = get_internal_image(903);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvrockceiling_935(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockCeiling_935(x, y);
}
class DVWall7_936 : public Backdrop
{
public:
    DVWall7_936(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Wall7", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALL7
        manager.frame->back_instances[BACK_ID_DV_WALL7].push_back(this);
#endif
        image = get_internal_image(106);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvwall7_936(int x, int y)
{
    return new (Backdrop::pool.create()) DVWall7_936(x, y);
}
class DVTree1_937 : public Backdrop
{
public:
    DVTree1_937(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Tree1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_TREE1
        manager.frame->back_instances[BACK_ID_DV_TREE1].push_back(this);
#endif
        image = get_internal_image(9348);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvtree1_937(int x, int y)
{
    return new (Backdrop::pool.create()) DVTree1_937(x, y);
}
class LevelBackdrop8_938 : public Backdrop
{
public:
    LevelBackdrop8_938(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_ 8", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_8
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_8].push_back(this);
#endif
        image = get_internal_image(314);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_levelbackdrop8_938(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop8_938(x, y);
}
class DVWallEdge2_939 : public Backdrop
{
public:
    DVWallEdge2_939(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_WallEdge2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALLEDGE2
        manager.frame->back_instances[BACK_ID_DV_WALLEDGE2].push_back(this);
#endif
        image = get_internal_image(345);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvwalledge2_939(int x, int y)
{
    return new (Backdrop::pool.create()) DVWallEdge2_939(x, y);
}
class DVRockSlope1_940 : public Backdrop
{
public:
    DVRockSlope1_940(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE1
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE1].push_back(this);
#endif
        image = get_internal_image(4076);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvrockslope1_940(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope1_940(x, y);
}
class DVTree3_941 : public Backdrop
{
public:
    DVTree3_941(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Tree3", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_TREE3
        manager.frame->back_instances[BACK_ID_DV_TREE3].push_back(this);
#endif
        image = get_internal_image(130);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvtree3_941(int x, int y)
{
    return new (Backdrop::pool.create()) DVTree3_941(x, y);
}
class LevelBackdrop10_942 : public Backdrop
{
public:
    LevelBackdrop10_942(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_10", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_10
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_10].push_back(this);
#endif
        image = get_internal_image(692);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_levelbackdrop10_942(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop10_942(x, y);
}
