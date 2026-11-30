#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_fdconsole2_3645_0_0[5];
static Direction direction_fdconsole2_3645_0_0 = {0, 50, 50, 0, -1, images_fdconsole2_3645_0_0, 5};
static Animation anim_fdconsole2_3645_0 = {&direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, NULL, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0, &direction_fdconsole2_3645_0_0};
static Animation * anim_array_fdconsole2_3645[1] = {&anim_fdconsole2_3645_0};
static Animations anim_fdconsole2_3645 = {1, &anim_array_fdconsole2_3645[0]};
static bool anim_fdconsole2_3645_initialized;
class FDConsole2_3645 : public Active
{
public:
    FDConsole2_3645(int x, int y) : Active(x, y, FDConsole2_3645_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FD_Console 2", 12);
#endif
        this->animations = &anim_fdconsole2_3645;
        if (!anim_fdconsole2_3645_initialized) {
            anim_fdconsole2_3645_initialized = true;
            images_fdconsole2_3645_0_0[0] = get_internal_image(9247);
            images_fdconsole2_3645_0_0[1] = get_internal_image(10560);
            images_fdconsole2_3645_0_0[2] = get_internal_image(10562);
            images_fdconsole2_3645_0_0[3] = get_internal_image(10566);
            images_fdconsole2_3645_0_0[4] = get_internal_image(8996);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fdconsole2_3645(int x, int y)
{
    return new (Active::pool.create()) FDConsole2_3645(x, y);
}
static Image* images_lockedlabdoorback_3646_0_0[10];
static Direction direction_lockedlabdoorback_3646_0_0 = {0, 0, 0, 0, 1, images_lockedlabdoorback_3646_0_0, 10};
static Animation anim_lockedlabdoorback_3646_0 = {&direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, NULL, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0, &direction_lockedlabdoorback_3646_0_0};
static Animation * anim_array_lockedlabdoorback_3646[1] = {&anim_lockedlabdoorback_3646_0};
static Animations anim_lockedlabdoorback_3646 = {1, &anim_array_lockedlabdoorback_3646[0]};
static bool anim_lockedlabdoorback_3646_initialized;
class LockedLabDoorBack_3646 : public Active
{
public:
    LockedLabDoorBack_3646(int x, int y) : Active(x, y, LockedLabDoorBack_3646_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LockedLabDoor_back", 18);
#endif
        this->animations = &anim_lockedlabdoorback_3646;
        if (!anim_lockedlabdoorback_3646_initialized) {
            anim_lockedlabdoorback_3646_initialized = true;
            images_lockedlabdoorback_3646_0_0[0] = get_internal_image(5409);
            images_lockedlabdoorback_3646_0_0[1] = get_internal_image(5852);
            images_lockedlabdoorback_3646_0_0[2] = get_internal_image(6266);
            images_lockedlabdoorback_3646_0_0[3] = get_internal_image(5852);
            images_lockedlabdoorback_3646_0_0[4] = get_internal_image(6476);
            images_lockedlabdoorback_3646_0_0[5] = get_internal_image(6477);
            images_lockedlabdoorback_3646_0_0[6] = get_internal_image(10192);
            images_lockedlabdoorback_3646_0_0[7] = get_internal_image(10193);
            images_lockedlabdoorback_3646_0_0[8] = get_internal_image(10194);
            images_lockedlabdoorback_3646_0_0[9] = get_internal_image(10379);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_lockedlabdoorback_3646(int x, int y)
{
    return new (Active::pool.create()) LockedLabDoorBack_3646(x, y);
}
static Image* images_labdoorfront_3647_0_0[10];
static Direction direction_labdoorfront_3647_0_0 = {0, 0, 0, 0, 1, images_labdoorfront_3647_0_0, 10};
static Image* images_labdoorfront_3647_0_8[1];
static Direction direction_labdoorfront_3647_0_8 = {8, 50, 50, 0, 1, images_labdoorfront_3647_0_8, 1};
static Animation anim_labdoorfront_3647_0 = {&direction_labdoorfront_3647_0_0, &direction_labdoorfront_3647_0_0, &direction_labdoorfront_3647_0_0, &direction_labdoorfront_3647_0_0, NULL, &direction_labdoorfront_3647_0_8, &direction_labdoorfront_3647_0_8, &direction_labdoorfront_3647_0_8, &direction_labdoorfront_3647_0_8, &direction_labdoorfront_3647_0_8, &direction_labdoorfront_3647_0_8, &direction_labdoorfront_3647_0_8, &direction_labdoorfront_3647_0_8, &direction_labdoorfront_3647_0_8, &direction_labdoorfront_3647_0_8, &direction_labdoorfront_3647_0_8, &direction_labdoorfront_3647_0_8, &direction_labdoorfront_3647_0_8, &direction_labdoorfront_3647_0_8, &direction_labdoorfront_3647_0_8, NULL, &direction_labdoorfront_3647_0_0, &direction_labdoorfront_3647_0_0, &direction_labdoorfront_3647_0_0, &direction_labdoorfront_3647_0_0, &direction_labdoorfront_3647_0_0, &direction_labdoorfront_3647_0_0, &direction_labdoorfront_3647_0_0, &direction_labdoorfront_3647_0_0, &direction_labdoorfront_3647_0_0, &direction_labdoorfront_3647_0_0, &direction_labdoorfront_3647_0_0};
static Animation * anim_array_labdoorfront_3647[1] = {&anim_labdoorfront_3647_0};
static Animations anim_labdoorfront_3647 = {1, &anim_array_labdoorfront_3647[0]};
static bool anim_labdoorfront_3647_initialized;
class LabDoorFront_3647 : public Active
{
public:
    LabDoorFront_3647(int x, int y) : Active(x, y, LabDoorFront_3647_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LabDoor_front", 13);
#endif
        this->animations = &anim_labdoorfront_3647;
        if (!anim_labdoorfront_3647_initialized) {
            anim_labdoorfront_3647_initialized = true;
            images_labdoorfront_3647_0_0[0] = get_internal_image(10382);
            images_labdoorfront_3647_0_0[1] = get_internal_image(10383);
            images_labdoorfront_3647_0_0[2] = get_internal_image(10382);
            images_labdoorfront_3647_0_0[3] = get_internal_image(10383);
            images_labdoorfront_3647_0_0[4] = get_internal_image(10384);
            images_labdoorfront_3647_0_0[5] = get_internal_image(10385);
            images_labdoorfront_3647_0_0[6] = get_internal_image(10502);
            images_labdoorfront_3647_0_0[7] = get_internal_image(10503);
            images_labdoorfront_3647_0_0[8] = get_internal_image(10504);
            images_labdoorfront_3647_0_0[9] = get_internal_image(10504);
            images_labdoorfront_3647_0_8[0] = get_internal_image(8962);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_labdoorfront_3647(int x, int y)
{
    return new (Active::pool.create()) LabDoorFront_3647(x, y);
}
class FDLabWall1_3648 : public Backdrop
{
public:
    FDLabWall1_3648(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabWall 1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABWALL_1
        manager.frame->back_instances[BACK_ID_FD_LABWALL_1].push_back(this);
#endif
        image = get_internal_image(8985);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabwall1_3648(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabWall1_3648(x, y);
}
class FDLabWall2_3649 : public Backdrop
{
public:
    FDLabWall2_3649(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabWall 2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABWALL_2
        manager.frame->back_instances[BACK_ID_FD_LABWALL_2].push_back(this);
#endif
        image = get_internal_image(8988);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabwall2_3649(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabWall2_3649(x, y);
}
class FDLabFloor4_3650 : public Backdrop
{
public:
    FDLabFloor4_3650(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_4
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_4].push_back(this);
#endif
        image = get_internal_image(8991);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor4_3650(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor4_3650(x, y);
}
class FDVentPipe_3651 : public Backdrop
{
public:
    FDVentPipe_3651(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_VentPipe", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_VENTPIPE
        manager.frame->back_instances[BACK_ID_FD_VENTPIPE].push_back(this);
#endif
        image = get_internal_image(10506);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdventpipe_3651(int x, int y)
{
    return new (Backdrop::pool.create()) FDVentPipe_3651(x, y);
}
class FDLabFloor11_3652 : public Backdrop
{
public:
    FDLabFloor11_3652(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 11", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_11
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_11].push_back(this);
#endif
        image = get_internal_image(8958);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor11_3652(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor11_3652(x, y);
}
class FDLabFloor6_3653 : public Backdrop
{
public:
    FDLabFloor6_3653(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_6
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_6].push_back(this);
#endif
        image = get_internal_image(8993);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor6_3653(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor6_3653(x, y);
}
class FDLabFloor1_3654 : public Backdrop
{
public:
    FDLabFloor1_3654(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_1
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_1].push_back(this);
#endif
        image = get_internal_image(8957);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor1_3654(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor1_3654(x, y);
}
class FDLabWall5_3655 : public Backdrop
{
public:
    FDLabWall5_3655(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabWall 5", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABWALL_5
        manager.frame->back_instances[BACK_ID_FD_LABWALL_5].push_back(this);
#endif
        image = get_internal_image(7062);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdlabwall5_3655(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabWall5_3655(x, y);
}
class FDLabWall4_3656 : public Backdrop
{
public:
    FDLabWall4_3656(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabWall 4", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABWALL_4
        manager.frame->back_instances[BACK_ID_FD_LABWALL_4].push_back(this);
#endif
        image = get_internal_image(7063);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdlabwall4_3656(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabWall4_3656(x, y);
}
class FDLabFloor8_3657 : public Backdrop
{
public:
    FDLabFloor8_3657(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 8", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_8
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_8].push_back(this);
#endif
        image = get_internal_image(909);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor8_3657(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor8_3657(x, y);
}
class FDLabWall3_3658 : public Backdrop
{
public:
    FDLabWall3_3658(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabWall 3", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABWALL_3
        manager.frame->back_instances[BACK_ID_FD_LABWALL_3].push_back(this);
#endif
        image = get_internal_image(8990);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabwall3_3658(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabWall3_3658(x, y);
}
class FDLabFloor10_3659 : public Backdrop
{
public:
    FDLabFloor10_3659(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 10", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_10
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_10].push_back(this);
#endif
        image = get_internal_image(8947);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor10_3659(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor10_3659(x, y);
}
class FDLabFloor12_3660 : public Backdrop
{
public:
    FDLabFloor12_3660(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 12", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_12
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_12].push_back(this);
#endif
        image = get_internal_image(10505);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor12_3660(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor12_3660(x, y);
}
class FDLabFloor2_3661 : public Backdrop
{
public:
    FDLabFloor2_3661(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_2
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_2].push_back(this);
#endif
        image = get_internal_image(8961);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor2_3661(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor2_3661(x, y);
}
class FDLabFloor5_3662 : public Backdrop
{
public:
    FDLabFloor5_3662(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_5
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_5].push_back(this);
#endif
        image = get_internal_image(9041);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor5_3662(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor5_3662(x, y);
}
class FDLabFloor7_3663 : public Backdrop
{
public:
    FDLabFloor7_3663(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_7
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_7].push_back(this);
#endif
        image = get_internal_image(9244);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor7_3663(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor7_3663(x, y);
}
class FDLabFloor9_3664 : public Backdrop
{
public:
    FDLabFloor9_3664(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 9", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_9
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_9].push_back(this);
#endif
        image = get_internal_image(8570);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor9_3664(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor9_3664(x, y);
}
class FDLabFloor13_3665 : public Backdrop
{
public:
    FDLabFloor13_3665(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 13", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_13
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_13].push_back(this);
#endif
        image = get_internal_image(7060);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdlabfloor13_3665(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor13_3665(x, y);
}
class FDLabFloor14_3666 : public Backdrop
{
public:
    FDLabFloor14_3666(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 14", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_14
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_14].push_back(this);
#endif
        image = get_internal_image(7061);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdlabfloor14_3666(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor14_3666(x, y);
}
class FDLabFloor3_3667 : public Backdrop
{
public:
    FDLabFloor3_3667(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_3
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_3].push_back(this);
#endif
        image = get_internal_image(8989);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor3_3667(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor3_3667(x, y);
}
class FDLabFloor15_3668 : public Backdrop
{
public:
    FDLabFloor15_3668(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 15", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_15
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_15].push_back(this);
#endif
        image = get_internal_image(442);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdlabfloor15_3668(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor15_3668(x, y);
}
class FDLabFloor16_3669 : public Backdrop
{
public:
    FDLabFloor16_3669(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 16", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_16
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_16].push_back(this);
#endif
        image = get_internal_image(1229);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdlabfloor16_3669(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor16_3669(x, y);
}
class FDFloorSwitch_3670 : public Backdrop
{
public:
    FDFloorSwitch_3670(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_FloorSwitch", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_FLOORSWITCH
        manager.frame->back_instances[BACK_ID_FD_FLOORSWITCH].push_back(this);
#endif
        image = get_internal_image(7104);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdfloorswitch_3670(int x, int y)
{
    return new (Backdrop::pool.create()) FDFloorSwitch_3670(x, y);
}
class FDCurve3_3671 : public Backdrop
{
public:
    FDCurve3_3671(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Curve 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CURVE_3
        manager.frame->back_instances[BACK_ID_FD_CURVE_3].push_back(this);
#endif
        image = get_internal_image(12184);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcurve3_3671(int x, int y)
{
    return new (Backdrop::pool.create()) FDCurve3_3671(x, y);
}
class FDCurve1_3672 : public Backdrop
{
public:
    FDCurve1_3672(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Curve 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CURVE_1
        manager.frame->back_instances[BACK_ID_FD_CURVE_1].push_back(this);
#endif
        image = get_internal_image(12183);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcurve1_3672(int x, int y)
{
    return new (Backdrop::pool.create()) FDCurve1_3672(x, y);
}
class FDCurve4_3673 : public Backdrop
{
public:
    FDCurve4_3673(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Curve 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CURVE_4
        manager.frame->back_instances[BACK_ID_FD_CURVE_4].push_back(this);
#endif
        image = get_internal_image(9253);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcurve4_3673(int x, int y)
{
    return new (Backdrop::pool.create()) FDCurve4_3673(x, y);
}
class FDCurve2_3674 : public Backdrop
{
public:
    FDCurve2_3674(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Curve 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CURVE_2
        manager.frame->back_instances[BACK_ID_FD_CURVE_2].push_back(this);
#endif
        image = get_internal_image(9248);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcurve2_3674(int x, int y)
{
    return new (Backdrop::pool.create()) FDCurve2_3674(x, y);
}
class FDLabWall6_3675 : public Backdrop
{
public:
    FDLabWall6_3675(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabWall 6", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABWALL_6
        manager.frame->back_instances[BACK_ID_FD_LABWALL_6].push_back(this);
#endif
        image = get_internal_image(547);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdlabwall6_3675(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabWall6_3675(x, y);
}
static Image* images_switchcorkscrewdoor_3676_0_0[2];
static Direction direction_switchcorkscrewdoor_3676_0_0 = {0, 10, 10, 0, -1, images_switchcorkscrewdoor_3676_0_0, 2};
static Animation anim_switchcorkscrewdoor_3676_0 = {&direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, NULL, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0, &direction_switchcorkscrewdoor_3676_0_0};
static Animation * anim_array_switchcorkscrewdoor_3676[1] = {&anim_switchcorkscrewdoor_3676_0};
static Animations anim_switchcorkscrewdoor_3676 = {1, &anim_array_switchcorkscrewdoor_3676[0]};
static bool anim_switchcorkscrewdoor_3676_initialized;
class SwitchCorkscrewDoor_3676 : public Active
{
public:
    SwitchCorkscrewDoor_3676(int x, int y) : Active(x, y, SwitchCorkscrewDoor_3676_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_CorkscrewDoor", 20);
#endif
        this->animations = &anim_switchcorkscrewdoor_3676;
        if (!anim_switchcorkscrewdoor_3676_initialized) {
            anim_switchcorkscrewdoor_3676_initialized = true;
            images_switchcorkscrewdoor_3676_0_0[0] = get_internal_image(7057);
            images_switchcorkscrewdoor_3676_0_0[1] = get_internal_image(6740);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchcorkscrewdoor_3676(int x, int y)
{
    return new (Active::pool.create()) SwitchCorkscrewDoor_3676(x, y);
}
static Image* images_corkscrewdoor_3677_0_0[8];
static Direction direction_corkscrewdoor_3677_0_0 = {0, 0, 0, 0, -1, images_corkscrewdoor_3677_0_0, 8};
static Animation anim_corkscrewdoor_3677_0 = {&direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, NULL, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0, &direction_corkscrewdoor_3677_0_0};
static Animation * anim_array_corkscrewdoor_3677[1] = {&anim_corkscrewdoor_3677_0};
static Animations anim_corkscrewdoor_3677 = {1, &anim_array_corkscrewdoor_3677[0]};
static bool anim_corkscrewdoor_3677_initialized;
class CorkscrewDoor_3677 : public Active
{
public:
    CorkscrewDoor_3677(int x, int y) : Active(x, y, CorkscrewDoor_3677_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CorkscrewDoor", 13);
#endif
        this->animations = &anim_corkscrewdoor_3677;
        if (!anim_corkscrewdoor_3677_initialized) {
            anim_corkscrewdoor_3677_initialized = true;
            images_corkscrewdoor_3677_0_0[0] = get_internal_image(7068);
            images_corkscrewdoor_3677_0_0[1] = get_internal_image(7078);
            images_corkscrewdoor_3677_0_0[2] = get_internal_image(7087);
            images_corkscrewdoor_3677_0_0[3] = get_internal_image(7077);
            images_corkscrewdoor_3677_0_0[4] = get_internal_image(7082);
            images_corkscrewdoor_3677_0_0[5] = get_internal_image(7080);
            images_corkscrewdoor_3677_0_0[6] = get_internal_image(7085);
            images_corkscrewdoor_3677_0_0[7] = get_internal_image(7079);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_corkscrewdoor_3677(int x, int y)
{
    return new (Active::pool.create()) CorkscrewDoor_3677(x, y);
}
static Image* images_levelelectriccrusherbolt_3678_0_0[6];
static Direction direction_levelelectriccrusherbolt_3678_0_0 = {0, 50, 50, 0, -1, images_levelelectriccrusherbolt_3678_0_0, 6};
static Animation anim_levelelectriccrusherbolt_3678_0 = {&direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, NULL, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0, &direction_levelelectriccrusherbolt_3678_0_0};
static Animation * anim_array_levelelectriccrusherbolt_3678[1] = {&anim_levelelectriccrusherbolt_3678_0};
static Animations anim_levelelectriccrusherbolt_3678 = {1, &anim_array_levelelectriccrusherbolt_3678[0]};
static bool anim_levelelectriccrusherbolt_3678_initialized;
class LevelElectricCrusherBolt_3678 : public Active
{
public:
    LevelElectricCrusherBolt_3678(int x, int y) : Active(x, y, LevelElectricCrusherBolt_3678_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ElectricCrusherBolt", 25);
#endif
        this->animations = &anim_levelelectriccrusherbolt_3678;
        if (!anim_levelelectriccrusherbolt_3678_initialized) {
            anim_levelelectriccrusherbolt_3678_initialized = true;
            images_levelelectriccrusherbolt_3678_0_0[0] = get_internal_image(7219);
            images_levelelectriccrusherbolt_3678_0_0[1] = get_internal_image(7830);
            images_levelelectriccrusherbolt_3678_0_0[2] = get_internal_image(8288);
            images_levelelectriccrusherbolt_3678_0_0[3] = get_internal_image(8292);
            images_levelelectriccrusherbolt_3678_0_0[4] = get_internal_image(8293);
            images_levelelectriccrusherbolt_3678_0_0[5] = get_internal_image(8295);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelelectriccrusherbolt_3678(int x, int y)
{
    return new (Active::pool.create()) LevelElectricCrusherBolt_3678(x, y);
}
static Image* images_levelfdpushplatform_3679_0_0[1];
static Direction direction_levelfdpushplatform_3679_0_0 = {0, 100, 100, 0, 1, images_levelfdpushplatform_3679_0_0, 1};
static Animation anim_levelfdpushplatform_3679_0 = {&direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, NULL, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0, &direction_levelfdpushplatform_3679_0_0};
static Animation * anim_array_levelfdpushplatform_3679[1] = {&anim_levelfdpushplatform_3679_0};
static Animations anim_levelfdpushplatform_3679 = {1, &anim_array_levelfdpushplatform_3679[0]};
static bool anim_levelfdpushplatform_3679_initialized;
class LevelFDPushPlatform_3679 : public Active
{
public:
    LevelFDPushPlatform_3679(int x, int y) : Active(x, y, LevelFDPushPlatform_3679_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_FDPushPlatform", 20);
#endif
        set_visible(false);
        this->animations = &anim_levelfdpushplatform_3679;
        if (!anim_levelfdpushplatform_3679_initialized) {
            anim_levelfdpushplatform_3679_initialized = true;
            images_levelfdpushplatform_3679_0_0[0] = get_internal_image(6998);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelfdpushplatform_3679(int x, int y)
{
    return new (Active::pool.create()) LevelFDPushPlatform_3679(x, y);
}
static Image* images_levelelectriccrusher_3680_0_0[1];
static Direction direction_levelelectriccrusher_3680_0_0 = {0, 100, 100, 0, 1, images_levelelectriccrusher_3680_0_0, 1};
static Animation anim_levelelectriccrusher_3680_0 = {&direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, NULL, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0, &direction_levelelectriccrusher_3680_0_0};
static Animation * anim_array_levelelectriccrusher_3680[1] = {&anim_levelelectriccrusher_3680_0};
static Animations anim_levelelectriccrusher_3680 = {1, &anim_array_levelelectriccrusher_3680[0]};
static bool anim_levelelectriccrusher_3680_initialized;
class LevelElectricCrusher_3680 : public Active
{
public:
    LevelElectricCrusher_3680(int x, int y) : Active(x, y, LevelElectricCrusher_3680_type)
    {
        // qualifiers: 14, 20
#ifndef NDEBUG
        name = std::string("Level_ElectricCrusher", 21);
#endif
        set_visible(false);
        this->animations = &anim_levelelectriccrusher_3680;
        if (!anim_levelelectriccrusher_3680_initialized) {
            anim_levelelectriccrusher_3680_initialized = true;
            images_levelelectriccrusher_3680_0_0[0] = get_internal_image(7058);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 64);
    }
};
FrameObject * create_levelelectriccrusher_3680(int x, int y)
{
    return new (Active::pool.create()) LevelElectricCrusher_3680(x, y);
}
static Image* images_lockedlabdoorbarrier_3681_0_0[1];
static Direction direction_lockedlabdoorbarrier_3681_0_0 = {0, 50, 50, 0, 1, images_lockedlabdoorbarrier_3681_0_0, 1};
static Animation anim_lockedlabdoorbarrier_3681_0 = {&direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, NULL, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0, &direction_lockedlabdoorbarrier_3681_0_0};
static Animation * anim_array_lockedlabdoorbarrier_3681[1] = {&anim_lockedlabdoorbarrier_3681_0};
static Animations anim_lockedlabdoorbarrier_3681 = {1, &anim_array_lockedlabdoorbarrier_3681[0]};
static bool anim_lockedlabdoorbarrier_3681_initialized;
class LockedLabDoorBarrier_3681 : public Active
{
public:
    LockedLabDoorBarrier_3681(int x, int y) : Active(x, y, LockedLabDoorBarrier_3681_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("LockedLabDoor_Barrier", 21);
#endif
        set_visible(false);
        this->animations = &anim_lockedlabdoorbarrier_3681;
        if (!anim_lockedlabdoorbarrier_3681_initialized) {
            anim_lockedlabdoorbarrier_3681_initialized = true;
            images_lockedlabdoorbarrier_3681_0_0[0] = get_internal_image(12190);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_lockedlabdoorbarrier_3681(int x, int y)
{
    return new (Active::pool.create()) LockedLabDoorBarrier_3681(x, y);
}
static Image* images_fdplatform_3682_0_0[5];
static Direction direction_fdplatform_3682_0_0 = {0, 0, 0, 0, 1, images_fdplatform_3682_0_0, 5};
static Animation anim_fdplatform_3682_0 = {&direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, NULL, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0, &direction_fdplatform_3682_0_0};
static Animation * anim_array_fdplatform_3682[1] = {&anim_fdplatform_3682_0};
static Animations anim_fdplatform_3682 = {1, &anim_array_fdplatform_3682[0]};
static bool anim_fdplatform_3682_initialized;
class FDPlatform_3682 : public Active
{
public:
    FDPlatform_3682(int x, int y) : Active(x, y, FDPlatform_3682_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("FDPlatform", 10);
#endif
        this->animations = &anim_fdplatform_3682;
        if (!anim_fdplatform_3682_initialized) {
            anim_fdplatform_3682_initialized = true;
            images_fdplatform_3682_0_0[0] = get_internal_image(7075);
            images_fdplatform_3682_0_0[1] = get_internal_image(7032);
            images_fdplatform_3682_0_0[2] = get_internal_image(7064);
            images_fdplatform_3682_0_0[3] = get_internal_image(7032);
            images_fdplatform_3682_0_0[4] = get_internal_image(7075);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdplatform_3682(int x, int y)
{
    return new (Active::pool.create()) FDPlatform_3682(x, y);
}
class FDLabFloor17_3683 : public Backdrop
{
public:
    FDLabFloor17_3683(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 17", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_17
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_17].push_back(this);
#endif
        image = get_internal_image(7102);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor17_3683(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor17_3683(x, y);
}
static Image* images_lockedlabdoorfront_3684_0_0[10];
static Direction direction_lockedlabdoorfront_3684_0_0 = {0, 0, 0, 0, 1, images_lockedlabdoorfront_3684_0_0, 10};
static Animation anim_lockedlabdoorfront_3684_0 = {&direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, NULL, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0, &direction_lockedlabdoorfront_3684_0_0};
static Animation * anim_array_lockedlabdoorfront_3684[1] = {&anim_lockedlabdoorfront_3684_0};
static Animations anim_lockedlabdoorfront_3684 = {1, &anim_array_lockedlabdoorfront_3684[0]};
static bool anim_lockedlabdoorfront_3684_initialized;
class LockedLabDoorFront_3684 : public Active
{
public:
    LockedLabDoorFront_3684(int x, int y) : Active(x, y, LockedLabDoorFront_3684_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LockedLabDoor_front", 19);
#endif
        this->animations = &anim_lockedlabdoorfront_3684;
        if (!anim_lockedlabdoorfront_3684_initialized) {
            anim_lockedlabdoorfront_3684_initialized = true;
            images_lockedlabdoorfront_3684_0_0[0] = get_internal_image(1061);
            images_lockedlabdoorfront_3684_0_0[1] = get_internal_image(1111);
            images_lockedlabdoorfront_3684_0_0[2] = get_internal_image(1713);
            images_lockedlabdoorfront_3684_0_0[3] = get_internal_image(1111);
            images_lockedlabdoorfront_3684_0_0[4] = get_internal_image(3470);
            images_lockedlabdoorfront_3684_0_0[5] = get_internal_image(5287);
            images_lockedlabdoorfront_3684_0_0[6] = get_internal_image(10502);
            images_lockedlabdoorfront_3684_0_0[7] = get_internal_image(10503);
            images_lockedlabdoorfront_3684_0_0[8] = get_internal_image(10504);
            images_lockedlabdoorfront_3684_0_0[9] = get_internal_image(10504);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_lockedlabdoorfront_3684(int x, int y)
{
    return new (Active::pool.create()) LockedLabDoorFront_3684(x, y);
}
static Image* images_basementlight_3685_0_0[1];
static Direction direction_basementlight_3685_0_0 = {0, 50, 50, 0, 1, images_basementlight_3685_0_0, 1};
static Animation anim_basementlight_3685_0 = {&direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, NULL, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0, &direction_basementlight_3685_0_0};
static Animation * anim_array_basementlight_3685[1] = {&anim_basementlight_3685_0};
static Animations anim_basementlight_3685 = {1, &anim_array_basementlight_3685[0]};
static bool anim_basementlight_3685_initialized;
class BasementLight_3685 : public Active
{
public:
    BasementLight_3685(int x, int y) : Active(x, y, BasementLight_3685_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Basement_Light", 14);
#endif
        this->animations = &anim_basementlight_3685;
        if (!anim_basementlight_3685_initialized) {
            anim_basementlight_3685_initialized = true;
            images_basementlight_3685_0_0[0] = get_internal_image(9254);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::SUBTRACT);
        create_alterables();
    }
};
FrameObject * create_basementlight_3685(int x, int y)
{
    return new (Active::pool.create()) BasementLight_3685(x, y);
}
class LevelParallaxPiece0_3686 : public SystemBox
{
public:
    LevelParallaxPiece0_3686(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3686_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(5866);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3686(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3686(x, y);
}
class LevelParallaxPiece1_3687 : public SystemBox
{
public:
    LevelParallaxPiece1_3687(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3687_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 1", 22);
#endif
        flags |= BACKGROUND;
        width = 240;
        height = 3200;
        image = get_internal_image(368);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3687(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3687(x, y);
}
class LevelParallaxPiece3_3688 : public SystemBox
{
public:
    LevelParallaxPiece3_3688(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_3688_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 240;
        height = 3200;
        image = get_internal_image(1035);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_3688(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_3688(x, y);
}
class LevelParallaxPiece2_3689 : public SystemBox
{
public:
    LevelParallaxPiece2_3689(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_3689_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 240;
        height = 3200;
        image = get_internal_image(1015);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_3689(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_3689(x, y);
}
class LevelParallaxPiece8_3690 : public SystemBox
{
public:
    LevelParallaxPiece8_3690(int x, int y) : SystemBox(x, y, LevelParallaxPiece8_3690_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 8", 22);
#endif
        flags |= BACKGROUND;
        width = 360;
        height = 4000;
        image = get_internal_image(993);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece8_3690(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece8_3690(x, y);
}
class LevelParallaxPiece10_3691 : public SystemBox
{
public:
    LevelParallaxPiece10_3691(int x, int y) : SystemBox(x, y, LevelParallaxPiece10_3691_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 10", 23);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 4800;
        image = get_internal_image(1020);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece10_3691(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece10_3691(x, y);
}
class LevelParallaxPiece5_3692 : public SystemBox
{
public:
    LevelParallaxPiece5_3692(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_3692_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 190;
        height = 289;
        image = get_internal_image(8562);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_3692(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_3692(x, y);
}
class LevelParallaxPiece7_3693 : public SystemBox
{
public:
    LevelParallaxPiece7_3693(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_3693_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 252;
        height = 578;
        image = get_internal_image(8444);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_3693(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_3693(x, y);
}
class LevelParallaxPiece9_3694 : public SystemBox
{
public:
    LevelParallaxPiece9_3694(int x, int y) : SystemBox(x, y, LevelParallaxPiece9_3694_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 9", 22);
#endif
        flags |= BACKGROUND;
        width = 252;
        height = 578;
        image = get_internal_image(8461);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece9_3694(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece9_3694(x, y);
}
static Image* images_npctransformbubble_3695_0_0[1];
static Direction direction_npctransformbubble_3695_0_0 = {0, 50, 50, 0, 1, images_npctransformbubble_3695_0_0, 1};
static Animation anim_npctransformbubble_3695_0 = {&direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, NULL, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0, &direction_npctransformbubble_3695_0_0};
static Animation * anim_array_npctransformbubble_3695[1] = {&anim_npctransformbubble_3695_0};
static Animations anim_npctransformbubble_3695 = {1, &anim_array_npctransformbubble_3695[0]};
static bool anim_npctransformbubble_3695_initialized;
class NPCTransformBubble_3695 : public Active
{
public:
    NPCTransformBubble_3695(int x, int y) : Active(x, y, NPCTransformBubble_3695_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_TransformBubble", 19);
#endif
        this->animations = &anim_npctransformbubble_3695;
        if (!anim_npctransformbubble_3695_initialized) {
            anim_npctransformbubble_3695_initialized = true;
            images_npctransformbubble_3695_0_0[0] = get_internal_image(6326);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 240);
        alterables->values.set(2, 10);
    }
};
FrameObject * create_npctransformbubble_3695(int x, int y)
{
    return new (Active::pool.create()) NPCTransformBubble_3695(x, y);
}
static Image* images_bossmserpflare_3696_0_0[1];
static Direction direction_bossmserpflare_3696_0_0 = {0, 50, 50, 0, 1, images_bossmserpflare_3696_0_0, 1};
static Animation anim_bossmserpflare_3696_0 = {&direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, NULL, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0, &direction_bossmserpflare_3696_0_0};
static Image* images_bossmserpflare_3696_10_0[2];
static Direction direction_bossmserpflare_3696_10_0 = {0, 30, 30, 0, -1, images_bossmserpflare_3696_10_0, 2};
static Animation anim_bossmserpflare_3696_10 = {&direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, NULL, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0, &direction_bossmserpflare_3696_10_0};
static Image* images_bossmserpflare_3696_11_0[1];
static Direction direction_bossmserpflare_3696_11_0 = {0, 50, 50, 0, -1, images_bossmserpflare_3696_11_0, 1};
static Image* images_bossmserpflare_3696_11_16[1];
static Direction direction_bossmserpflare_3696_11_16 = {16, 50, 50, 0, -1, images_bossmserpflare_3696_11_16, 1};
static Animation anim_bossmserpflare_3696_11 = {&direction_bossmserpflare_3696_11_0, &direction_bossmserpflare_3696_11_0, &direction_bossmserpflare_3696_11_0, &direction_bossmserpflare_3696_11_0, &direction_bossmserpflare_3696_11_0, &direction_bossmserpflare_3696_11_0, &direction_bossmserpflare_3696_11_0, &direction_bossmserpflare_3696_11_0, NULL, &direction_bossmserpflare_3696_11_16, &direction_bossmserpflare_3696_11_16, &direction_bossmserpflare_3696_11_16, &direction_bossmserpflare_3696_11_16, &direction_bossmserpflare_3696_11_16, &direction_bossmserpflare_3696_11_16, &direction_bossmserpflare_3696_11_16, &direction_bossmserpflare_3696_11_16, &direction_bossmserpflare_3696_11_16, &direction_bossmserpflare_3696_11_16, &direction_bossmserpflare_3696_11_16, &direction_bossmserpflare_3696_11_16, &direction_bossmserpflare_3696_11_16, &direction_bossmserpflare_3696_11_16, &direction_bossmserpflare_3696_11_16, NULL, &direction_bossmserpflare_3696_11_0, &direction_bossmserpflare_3696_11_0, &direction_bossmserpflare_3696_11_0, &direction_bossmserpflare_3696_11_0, &direction_bossmserpflare_3696_11_0, &direction_bossmserpflare_3696_11_0, &direction_bossmserpflare_3696_11_0};
static Animation * anim_array_bossmserpflare_3696[12] = {&anim_bossmserpflare_3696_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmserpflare_3696_10, &anim_bossmserpflare_3696_11};
static Animations anim_bossmserpflare_3696 = {12, &anim_array_bossmserpflare_3696[0]};
static bool anim_bossmserpflare_3696_initialized;
class BossMSerpFlare_3696 : public Active
{
public:
    BossMSerpFlare_3696(int x, int y) : Active(x, y, BossMSerpFlare_3696_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpFlare", 15);
#endif
        this->animations = &anim_bossmserpflare_3696;
        if (!anim_bossmserpflare_3696_initialized) {
            anim_bossmserpflare_3696_initialized = true;
            images_bossmserpflare_3696_0_0[0] = get_internal_image(12253);
            images_bossmserpflare_3696_10_0[0] = get_internal_image(12574);
            images_bossmserpflare_3696_10_0[1] = get_internal_image(12581);
            images_bossmserpflare_3696_11_0[0] = get_internal_image(13681);
            images_bossmserpflare_3696_11_16[0] = get_internal_image(13682);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmserpflare_3696(int x, int y)
{
    return new (Active::pool.create()) BossMSerpFlare_3696(x, y);
}
static Image* images_bossburstshot_3697_0_0[9];
static Direction direction_bossburstshot_3697_0_0 = {0, 50, 50, 6, -1, images_bossburstshot_3697_0_0, 9};
static Animation anim_bossburstshot_3697_0 = {&direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, NULL, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0, &direction_bossburstshot_3697_0_0};
static Animation * anim_array_bossburstshot_3697[1] = {&anim_bossburstshot_3697_0};
static Animations anim_bossburstshot_3697 = {1, &anim_array_bossburstshot_3697[0]};
static bool anim_bossburstshot_3697_initialized;
class BossBurstShot_3697 : public Active
{
public:
    BossBurstShot_3697(int x, int y) : Active(x, y, BossBurstShot_3697_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_BurstShot", 14);
#endif
        this->animations = &anim_bossburstshot_3697;
        if (!anim_bossburstshot_3697_initialized) {
            anim_bossburstshot_3697_initialized = true;
            images_bossburstshot_3697_0_0[0] = get_internal_image(10962);
            images_bossburstshot_3697_0_0[1] = get_internal_image(10963);
            images_bossburstshot_3697_0_0[2] = get_internal_image(10964);
            images_bossburstshot_3697_0_0[3] = get_internal_image(10962);
            images_bossburstshot_3697_0_0[4] = get_internal_image(10963);
            images_bossburstshot_3697_0_0[5] = get_internal_image(10964);
            images_bossburstshot_3697_0_0[6] = get_internal_image(10973);
            images_bossburstshot_3697_0_0[7] = get_internal_image(10975);
            images_bossburstshot_3697_0_0[8] = get_internal_image(10990);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(20);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_bossburstshot_3697(int x, int y)
{
    return new (Active::pool.create()) BossBurstShot_3697(x, y);
}
static Image* images_effectfireball_3698_0_0[5];
static Direction direction_effectfireball_3698_0_0 = {0, 35, 35, 0, -1, images_effectfireball_3698_0_0, 5};
static Animation anim_effectfireball_3698_0 = {&direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, NULL, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0, &direction_effectfireball_3698_0_0};
static Animation * anim_array_effectfireball_3698[1] = {&anim_effectfireball_3698_0};
static Animations anim_effectfireball_3698 = {1, &anim_array_effectfireball_3698[0]};
static bool anim_effectfireball_3698_initialized;
class EffectFireball_3698 : public Active
{
public:
    EffectFireball_3698(int x, int y) : Active(x, y, EffectFireball_3698_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect: Fireball", 16);
#endif
        this->animations = &anim_effectfireball_3698;
        if (!anim_effectfireball_3698_initialized) {
            anim_effectfireball_3698_initialized = true;
            images_effectfireball_3698_0_0[0] = get_internal_image(10991);
            images_effectfireball_3698_0_0[1] = get_internal_image(10992);
            images_effectfireball_3698_0_0[2] = get_internal_image(10993);
            images_effectfireball_3698_0_0[3] = get_internal_image(10994);
            images_effectfireball_3698_0_0[4] = get_internal_image(10995);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_effectfireball_3698(int x, int y)
{
    return new (Active::pool.create()) EffectFireball_3698(x, y);
}
class FDLabBack19_3699 : public Backdrop
{
public:
    FDLabBack19_3699(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 19", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_19
        manager.frame->back_instances[BACK_ID_FD_LABBACK_19].push_back(this);
#endif
        image = get_internal_image(4467);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback19_3699(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack19_3699(x, y);
}
class FDLabBack16_3700 : public Backdrop
{
public:
    FDLabBack16_3700(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 16", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_16
        manager.frame->back_instances[BACK_ID_FD_LABBACK_16].push_back(this);
#endif
        image = get_internal_image(3331);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback16_3700(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack16_3700(x, y);
}
class FDLabBack17_3701 : public Backdrop
{
public:
    FDLabBack17_3701(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 17", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_17
        manager.frame->back_instances[BACK_ID_FD_LABBACK_17].push_back(this);
#endif
        image = get_internal_image(1108);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback17_3701(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack17_3701(x, y);
}
class FDLabBack18_3702 : public Backdrop
{
public:
    FDLabBack18_3702(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 18", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_18
        manager.frame->back_instances[BACK_ID_FD_LABBACK_18].push_back(this);
#endif
        image = get_internal_image(6481);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback18_3702(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack18_3702(x, y);
}
static Image* images_bossmserplasersight_3703_0_0[2];
static Direction direction_bossmserplasersight_3703_0_0 = {0, 25, 25, 0, -1, images_bossmserplasersight_3703_0_0, 2};
static Animation anim_bossmserplasersight_3703_0 = {&direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, NULL, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0, &direction_bossmserplasersight_3703_0_0};
static Animation * anim_array_bossmserplasersight_3703[1] = {&anim_bossmserplasersight_3703_0};
static Animations anim_bossmserplasersight_3703 = {1, &anim_array_bossmserplasersight_3703[0]};
static bool anim_bossmserplasersight_3703_initialized;
class BossMSerpLaserSight_3703 : public Active
{
public:
    BossMSerpLaserSight_3703(int x, int y) : Active(x, y, BossMSerpLaserSight_3703_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpLaserSight", 20);
#endif
        set_visible(false);
        this->animations = &anim_bossmserplasersight_3703;
        if (!anim_bossmserplasersight_3703_initialized) {
            anim_bossmserplasersight_3703_initialized = true;
            images_bossmserplasersight_3703_0_0[0] = get_internal_image(13683);
            images_bossmserplasersight_3703_0_0[1] = get_internal_image(13685);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmserplasersight_3703(int x, int y)
{
    return new (Active::pool.create()) BossMSerpLaserSight_3703(x, y);
}
class FDLabWall7_3704 : public Backdrop
{
public:
    FDLabWall7_3704(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabWall 7", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABWALL_7
        manager.frame->back_instances[BACK_ID_FD_LABWALL_7].push_back(this);
#endif
        image = get_internal_image(992);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdlabwall7_3704(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabWall7_3704(x, y);
}
class FDFloor7_3705 : public Backdrop
{
public:
    FDFloor7_3705(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Floor 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_FLOOR_7
        manager.frame->back_instances[BACK_ID_FD_FLOOR_7].push_back(this);
#endif
        image = get_internal_image(15491);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdfloor7_3705(int x, int y)
{
    return new (Backdrop::pool.create()) FDFloor7_3705(x, y);
}
class FDFloor8_3706 : public Backdrop
{
public:
    FDFloor8_3706(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Floor 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_FLOOR_8
        manager.frame->back_instances[BACK_ID_FD_FLOOR_8].push_back(this);
#endif
        image = get_internal_image(15490);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdfloor8_3706(int x, int y)
{
    return new (Backdrop::pool.create()) FDFloor8_3706(x, y);
}
class FDVentPipeSquare_3707 : public Backdrop
{
public:
    FDVentPipeSquare_3707(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_VentPipeSquare", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_VENTPIPESQUARE
        manager.frame->back_instances[BACK_ID_FD_VENTPIPESQUARE].push_back(this);
#endif
        image = get_internal_image(4426);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdventpipesquare_3707(int x, int y)
{
    return new (Backdrop::pool.create()) FDVentPipeSquare_3707(x, y);
}
class FDFloor9_3708 : public Backdrop
{
public:
    FDFloor9_3708(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Floor 9", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_FLOOR_9
        manager.frame->back_instances[BACK_ID_FD_FLOOR_9].push_back(this);
#endif
        image = get_internal_image(15488);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdfloor9_3708(int x, int y)
{
    return new (Backdrop::pool.create()) FDFloor9_3708(x, y);
}
class FDFloor10_3709 : public Backdrop
{
public:
    FDFloor10_3709(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Floor 10", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_FLOOR_10
        manager.frame->back_instances[BACK_ID_FD_FLOOR_10].push_back(this);
#endif
        image = get_internal_image(15489);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdfloor10_3709(int x, int y)
{
    return new (Backdrop::pool.create()) FDFloor10_3709(x, y);
}
class FDFloor1_3710 : public Backdrop
{
public:
    FDFloor1_3710(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Floor 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_FLOOR_1
        manager.frame->back_instances[BACK_ID_FD_FLOOR_1].push_back(this);
#endif
        image = get_internal_image(11628);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdfloor1_3710(int x, int y)
{
    return new (Backdrop::pool.create()) FDFloor1_3710(x, y);
}
class FDRamp1_3711 : public Backdrop
{
public:
    FDRamp1_3711(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Ramp 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_RAMP_1
        manager.frame->back_instances[BACK_ID_FD_RAMP_1].push_back(this);
#endif
        image = get_internal_image(15497);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdramp1_3711(int x, int y)
{
    return new (Backdrop::pool.create()) FDRamp1_3711(x, y);
}
class FDRamp2_3712 : public Backdrop
{
public:
    FDRamp2_3712(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Ramp 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_RAMP_2
        manager.frame->back_instances[BACK_ID_FD_RAMP_2].push_back(this);
#endif
        image = get_internal_image(15496);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdramp2_3712(int x, int y)
{
    return new (Backdrop::pool.create()) FDRamp2_3712(x, y);
}
static Image* images_fdrotatingbarrier_3713_0_0[1];
static Direction direction_fdrotatingbarrier_3713_0_0 = {0, 50, 50, 0, 1, images_fdrotatingbarrier_3713_0_0, 1};
static Animation anim_fdrotatingbarrier_3713_0 = {&direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, NULL, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0, &direction_fdrotatingbarrier_3713_0_0};
static Animation * anim_array_fdrotatingbarrier_3713[1] = {&anim_fdrotatingbarrier_3713_0};
static Animations anim_fdrotatingbarrier_3713 = {1, &anim_array_fdrotatingbarrier_3713[0]};
static bool anim_fdrotatingbarrier_3713_initialized;
class FDRotatingBarrier_3713 : public Active
{
public:
    FDRotatingBarrier_3713(int x, int y) : Active(x, y, FDRotatingBarrier_3713_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("FD_RotatingBarrier", 18);
#endif
        this->animations = &anim_fdrotatingbarrier_3713;
        if (!anim_fdrotatingbarrier_3713_initialized) {
            anim_fdrotatingbarrier_3713_initialized = true;
            images_fdrotatingbarrier_3713_0_0[0] = get_internal_image(10508);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fdrotatingbarrier_3713(int x, int y)
{
    return new (Active::pool.create()) FDRotatingBarrier_3713(x, y);
}
static Image* images_objectbiglift_3714_0_0[6];
static Direction direction_objectbiglift_3714_0_0 = {0, 0, 0, 0, -1, images_objectbiglift_3714_0_0, 6};
static Animation anim_objectbiglift_3714_0 = {&direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, NULL, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0, &direction_objectbiglift_3714_0_0};
static Animation * anim_array_objectbiglift_3714[1] = {&anim_objectbiglift_3714_0};
static Animations anim_objectbiglift_3714 = {1, &anim_array_objectbiglift_3714[0]};
static bool anim_objectbiglift_3714_initialized;
class ObjectBigLift_3714 : public Active
{
public:
    ObjectBigLift_3714(int x, int y) : Active(x, y, ObjectBigLift_3714_type)
    {
        // qualifiers: 14, 20
#ifndef NDEBUG
        name = std::string("Object_BigLift", 14);
#endif
        this->animations = &anim_objectbiglift_3714;
        if (!anim_objectbiglift_3714_initialized) {
            anim_objectbiglift_3714_initialized = true;
            images_objectbiglift_3714_0_0[0] = get_internal_image(4464);
            images_objectbiglift_3714_0_0[1] = get_internal_image(5406);
            images_objectbiglift_3714_0_0[2] = get_internal_image(5861);
            images_objectbiglift_3714_0_0[3] = get_internal_image(5855);
            images_objectbiglift_3714_0_0[4] = get_internal_image(5856);
            images_objectbiglift_3714_0_0[5] = get_internal_image(5402);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objectbiglift_3714(int x, int y)
{
    return new (Active::pool.create()) ObjectBigLift_3714(x, y);
}
static Image* images_switchbiglift1_3715_0_0[2];
static Direction direction_switchbiglift1_3715_0_0 = {0, 10, 10, 0, -1, images_switchbiglift1_3715_0_0, 2};
static Animation anim_switchbiglift1_3715_0 = {&direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, NULL, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0, &direction_switchbiglift1_3715_0_0};
static Animation * anim_array_switchbiglift1_3715[1] = {&anim_switchbiglift1_3715_0};
static Animations anim_switchbiglift1_3715 = {1, &anim_array_switchbiglift1_3715[0]};
static bool anim_switchbiglift1_3715_initialized;
class SwitchBigLift1_3715 : public Active
{
public:
    SwitchBigLift1_3715(int x, int y) : Active(x, y, SwitchBigLift1_3715_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_BigLift 1", 16);
#endif
        this->animations = &anim_switchbiglift1_3715;
        if (!anim_switchbiglift1_3715_initialized) {
            anim_switchbiglift1_3715_initialized = true;
            images_switchbiglift1_3715_0_0[0] = get_internal_image(4465);
            images_switchbiglift1_3715_0_0[1] = get_internal_image(4462);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchbiglift1_3715(int x, int y)
{
    return new (Active::pool.create()) SwitchBigLift1_3715(x, y);
}
static Image* images_switchbiglift2_3716_0_0[2];
static Direction direction_switchbiglift2_3716_0_0 = {0, 10, 10, 0, -1, images_switchbiglift2_3716_0_0, 2};
static Animation anim_switchbiglift2_3716_0 = {&direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, NULL, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0, &direction_switchbiglift2_3716_0_0};
static Animation * anim_array_switchbiglift2_3716[1] = {&anim_switchbiglift2_3716_0};
static Animations anim_switchbiglift2_3716 = {1, &anim_array_switchbiglift2_3716[0]};
static bool anim_switchbiglift2_3716_initialized;
class SwitchBigLift2_3716 : public Active
{
public:
    SwitchBigLift2_3716(int x, int y) : Active(x, y, SwitchBigLift2_3716_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_BigLift 2", 16);
#endif
        this->animations = &anim_switchbiglift2_3716;
        if (!anim_switchbiglift2_3716_initialized) {
            anim_switchbiglift2_3716_initialized = true;
            images_switchbiglift2_3716_0_0[0] = get_internal_image(4465);
            images_switchbiglift2_3716_0_0[1] = get_internal_image(4462);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchbiglift2_3716(int x, int y)
{
    return new (Active::pool.create()) SwitchBigLift2_3716(x, y);
}
static Image* images_bossmserpbackshoulder_3717_0_0[2];
static Direction direction_bossmserpbackshoulder_3717_0_0 = {0, 0, 0, 0, 1, images_bossmserpbackshoulder_3717_0_0, 2};
static Image* images_bossmserpbackshoulder_3717_0_8[1];
static Direction direction_bossmserpbackshoulder_3717_0_8 = {8, 50, 50, 0, 1, images_bossmserpbackshoulder_3717_0_8, 1};
static Image* images_bossmserpbackshoulder_3717_0_16[2];
static Direction direction_bossmserpbackshoulder_3717_0_16 = {16, 0, 0, 0, 1, images_bossmserpbackshoulder_3717_0_16, 2};
static Animation anim_bossmserpbackshoulder_3717_0 = {&direction_bossmserpbackshoulder_3717_0_0, &direction_bossmserpbackshoulder_3717_0_0, &direction_bossmserpbackshoulder_3717_0_0, &direction_bossmserpbackshoulder_3717_0_0, NULL, &direction_bossmserpbackshoulder_3717_0_8, &direction_bossmserpbackshoulder_3717_0_8, &direction_bossmserpbackshoulder_3717_0_8, &direction_bossmserpbackshoulder_3717_0_8, &direction_bossmserpbackshoulder_3717_0_8, &direction_bossmserpbackshoulder_3717_0_8, &direction_bossmserpbackshoulder_3717_0_8, NULL, &direction_bossmserpbackshoulder_3717_0_16, &direction_bossmserpbackshoulder_3717_0_16, &direction_bossmserpbackshoulder_3717_0_16, &direction_bossmserpbackshoulder_3717_0_16, &direction_bossmserpbackshoulder_3717_0_16, &direction_bossmserpbackshoulder_3717_0_16, &direction_bossmserpbackshoulder_3717_0_16, &direction_bossmserpbackshoulder_3717_0_16, &direction_bossmserpbackshoulder_3717_0_16, &direction_bossmserpbackshoulder_3717_0_16, &direction_bossmserpbackshoulder_3717_0_16, NULL, &direction_bossmserpbackshoulder_3717_0_0, &direction_bossmserpbackshoulder_3717_0_0, &direction_bossmserpbackshoulder_3717_0_0, &direction_bossmserpbackshoulder_3717_0_0, &direction_bossmserpbackshoulder_3717_0_0, &direction_bossmserpbackshoulder_3717_0_0, &direction_bossmserpbackshoulder_3717_0_0};
static Animation * anim_array_bossmserpbackshoulder_3717[1] = {&anim_bossmserpbackshoulder_3717_0};
static Animations anim_bossmserpbackshoulder_3717 = {1, &anim_array_bossmserpbackshoulder_3717[0]};
static bool anim_bossmserpbackshoulder_3717_initialized;
class BossMSerpBackShoulder_3717 : public Active
{
public:
    BossMSerpBackShoulder_3717(int x, int y) : Active(x, y, BossMSerpBackShoulder_3717_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpBackShoulder", 22);
#endif
        this->animations = &anim_bossmserpbackshoulder_3717;
        if (!anim_bossmserpbackshoulder_3717_initialized) {
            anim_bossmserpbackshoulder_3717_initialized = true;
            images_bossmserpbackshoulder_3717_0_0[0] = get_internal_image(10926);
            images_bossmserpbackshoulder_3717_0_0[1] = get_internal_image(5604);
            images_bossmserpbackshoulder_3717_0_8[0] = get_internal_image(10929);
            images_bossmserpbackshoulder_3717_0_16[0] = get_internal_image(10930);
            images_bossmserpbackshoulder_3717_0_16[1] = get_internal_image(5605);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmserpbackshoulder_3717(int x, int y)
{
    return new (Active::pool.create()) BossMSerpBackShoulder_3717(x, y);
}
static Image* images_bossmserpneck_3718_0_0[2];
static Direction direction_bossmserpneck_3718_0_0 = {0, 0, 0, 0, 1, images_bossmserpneck_3718_0_0, 2};
static Image* images_bossmserpneck_3718_0_16[2];
static Direction direction_bossmserpneck_3718_0_16 = {16, 0, 0, 0, 1, images_bossmserpneck_3718_0_16, 2};
static Animation anim_bossmserpneck_3718_0 = {&direction_bossmserpneck_3718_0_0, &direction_bossmserpneck_3718_0_0, &direction_bossmserpneck_3718_0_0, &direction_bossmserpneck_3718_0_0, &direction_bossmserpneck_3718_0_0, &direction_bossmserpneck_3718_0_0, &direction_bossmserpneck_3718_0_0, &direction_bossmserpneck_3718_0_0, NULL, &direction_bossmserpneck_3718_0_16, &direction_bossmserpneck_3718_0_16, &direction_bossmserpneck_3718_0_16, &direction_bossmserpneck_3718_0_16, &direction_bossmserpneck_3718_0_16, &direction_bossmserpneck_3718_0_16, &direction_bossmserpneck_3718_0_16, &direction_bossmserpneck_3718_0_16, &direction_bossmserpneck_3718_0_16, &direction_bossmserpneck_3718_0_16, &direction_bossmserpneck_3718_0_16, &direction_bossmserpneck_3718_0_16, &direction_bossmserpneck_3718_0_16, &direction_bossmserpneck_3718_0_16, &direction_bossmserpneck_3718_0_16, NULL, &direction_bossmserpneck_3718_0_0, &direction_bossmserpneck_3718_0_0, &direction_bossmserpneck_3718_0_0, &direction_bossmserpneck_3718_0_0, &direction_bossmserpneck_3718_0_0, &direction_bossmserpneck_3718_0_0, &direction_bossmserpneck_3718_0_0};
static Animation * anim_array_bossmserpneck_3718[1] = {&anim_bossmserpneck_3718_0};
static Animations anim_bossmserpneck_3718 = {1, &anim_array_bossmserpneck_3718[0]};
static bool anim_bossmserpneck_3718_initialized;
class BossMSerpNeck_3718 : public Active
{
public:
    BossMSerpNeck_3718(int x, int y) : Active(x, y, BossMSerpNeck_3718_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpNeck", 14);
#endif
        this->animations = &anim_bossmserpneck_3718;
        if (!anim_bossmserpneck_3718_initialized) {
            anim_bossmserpneck_3718_initialized = true;
            images_bossmserpneck_3718_0_0[0] = get_internal_image(6881);
            images_bossmserpneck_3718_0_0[1] = get_internal_image(5606);
            images_bossmserpneck_3718_0_16[0] = get_internal_image(7106);
            images_bossmserpneck_3718_0_16[1] = get_internal_image(5607);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmserpneck_3718(int x, int y)
{
    return new (Active::pool.create()) BossMSerpNeck_3718(x, y);
}
static Image* images_bossmserptail_3719_0_0[2];
static Direction direction_bossmserptail_3719_0_0 = {0, 0, 0, 0, 1, images_bossmserptail_3719_0_0, 2};
static Image* images_bossmserptail_3719_0_8[1];
static Direction direction_bossmserptail_3719_0_8 = {8, 50, 50, 0, 1, images_bossmserptail_3719_0_8, 1};
static Image* images_bossmserptail_3719_0_16[2];
static Direction direction_bossmserptail_3719_0_16 = {16, 0, 0, 0, 1, images_bossmserptail_3719_0_16, 2};
static Animation anim_bossmserptail_3719_0 = {&direction_bossmserptail_3719_0_0, &direction_bossmserptail_3719_0_0, &direction_bossmserptail_3719_0_0, &direction_bossmserptail_3719_0_0, NULL, &direction_bossmserptail_3719_0_8, &direction_bossmserptail_3719_0_8, &direction_bossmserptail_3719_0_8, &direction_bossmserptail_3719_0_8, &direction_bossmserptail_3719_0_8, &direction_bossmserptail_3719_0_8, &direction_bossmserptail_3719_0_8, NULL, &direction_bossmserptail_3719_0_16, &direction_bossmserptail_3719_0_16, &direction_bossmserptail_3719_0_16, &direction_bossmserptail_3719_0_16, &direction_bossmserptail_3719_0_16, &direction_bossmserptail_3719_0_16, &direction_bossmserptail_3719_0_16, &direction_bossmserptail_3719_0_16, &direction_bossmserptail_3719_0_16, &direction_bossmserptail_3719_0_16, &direction_bossmserptail_3719_0_16, NULL, &direction_bossmserptail_3719_0_0, &direction_bossmserptail_3719_0_0, &direction_bossmserptail_3719_0_0, &direction_bossmserptail_3719_0_0, &direction_bossmserptail_3719_0_0, &direction_bossmserptail_3719_0_0, &direction_bossmserptail_3719_0_0};
static Animation * anim_array_bossmserptail_3719[1] = {&anim_bossmserptail_3719_0};
static Animations anim_bossmserptail_3719 = {1, &anim_array_bossmserptail_3719[0]};
static bool anim_bossmserptail_3719_initialized;
class BossMSerpTail_3719 : public Active
{
public:
    BossMSerpTail_3719(int x, int y) : Active(x, y, BossMSerpTail_3719_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpTail", 14);
#endif
        this->animations = &anim_bossmserptail_3719;
        if (!anim_bossmserptail_3719_initialized) {
            anim_bossmserptail_3719_initialized = true;
            images_bossmserptail_3719_0_0[0] = get_internal_image(7113);
            images_bossmserptail_3719_0_0[1] = get_internal_image(1240);
            images_bossmserptail_3719_0_8[0] = get_internal_image(8865);
            images_bossmserptail_3719_0_16[0] = get_internal_image(10050);
            images_bossmserptail_3719_0_16[1] = get_internal_image(1241);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmserptail_3719(int x, int y)
{
    return new (Active::pool.create()) BossMSerpTail_3719(x, y);
}
static Image* images_bossmserprightarm_3720_0_0[3];
static Direction direction_bossmserprightarm_3720_0_0 = {0, 0, 0, 0, 1, images_bossmserprightarm_3720_0_0, 3};
static Image* images_bossmserprightarm_3720_0_8[1];
static Direction direction_bossmserprightarm_3720_0_8 = {8, 50, 50, 0, 1, images_bossmserprightarm_3720_0_8, 1};
static Image* images_bossmserprightarm_3720_0_16[3];
static Direction direction_bossmserprightarm_3720_0_16 = {16, 0, 0, 0, 1, images_bossmserprightarm_3720_0_16, 3};
static Animation anim_bossmserprightarm_3720_0 = {&direction_bossmserprightarm_3720_0_0, &direction_bossmserprightarm_3720_0_0, &direction_bossmserprightarm_3720_0_0, &direction_bossmserprightarm_3720_0_0, NULL, &direction_bossmserprightarm_3720_0_8, &direction_bossmserprightarm_3720_0_8, &direction_bossmserprightarm_3720_0_8, &direction_bossmserprightarm_3720_0_8, &direction_bossmserprightarm_3720_0_8, &direction_bossmserprightarm_3720_0_8, &direction_bossmserprightarm_3720_0_8, NULL, &direction_bossmserprightarm_3720_0_16, &direction_bossmserprightarm_3720_0_16, &direction_bossmserprightarm_3720_0_16, &direction_bossmserprightarm_3720_0_16, &direction_bossmserprightarm_3720_0_16, &direction_bossmserprightarm_3720_0_16, &direction_bossmserprightarm_3720_0_16, &direction_bossmserprightarm_3720_0_16, &direction_bossmserprightarm_3720_0_16, &direction_bossmserprightarm_3720_0_16, &direction_bossmserprightarm_3720_0_16, NULL, &direction_bossmserprightarm_3720_0_0, &direction_bossmserprightarm_3720_0_0, &direction_bossmserprightarm_3720_0_0, &direction_bossmserprightarm_3720_0_0, &direction_bossmserprightarm_3720_0_0, &direction_bossmserprightarm_3720_0_0, &direction_bossmserprightarm_3720_0_0};
static Animation * anim_array_bossmserprightarm_3720[1] = {&anim_bossmserprightarm_3720_0};
static Animations anim_bossmserprightarm_3720 = {1, &anim_array_bossmserprightarm_3720[0]};
static bool anim_bossmserprightarm_3720_initialized;
class BossMSerpRightArm_3720 : public Active
{
public:
    BossMSerpRightArm_3720(int x, int y) : Active(x, y, BossMSerpRightArm_3720_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpRightArm", 18);
#endif
        this->animations = &anim_bossmserprightarm_3720;
        if (!anim_bossmserprightarm_3720_initialized) {
            anim_bossmserprightarm_3720_initialized = true;
            images_bossmserprightarm_3720_0_0[0] = get_internal_image(10157);
            images_bossmserprightarm_3720_0_0[1] = get_internal_image(10682);
            images_bossmserprightarm_3720_0_0[2] = get_internal_image(10683);
            images_bossmserprightarm_3720_0_8[0] = get_internal_image(10689);
            images_bossmserprightarm_3720_0_16[0] = get_internal_image(10842);
            images_bossmserprightarm_3720_0_16[1] = get_internal_image(10850);
            images_bossmserprightarm_3720_0_16[2] = get_internal_image(10851);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmserprightarm_3720(int x, int y)
{
    return new (Active::pool.create()) BossMSerpRightArm_3720(x, y);
}
static Image* images_bossmserprightclaw_3721_0_0[20];
static Direction direction_bossmserprightclaw_3721_0_0 = {0, 45, 45, 0, -1, images_bossmserprightclaw_3721_0_0, 20};
static Image* images_bossmserprightclaw_3721_0_8[3];
static Direction direction_bossmserprightclaw_3721_0_8 = {8, 0, 0, 0, 1, images_bossmserprightclaw_3721_0_8, 3};
static Image* images_bossmserprightclaw_3721_0_16[20];
static Direction direction_bossmserprightclaw_3721_0_16 = {16, 45, 45, 0, -1, images_bossmserprightclaw_3721_0_16, 20};
static Animation anim_bossmserprightclaw_3721_0 = {&direction_bossmserprightclaw_3721_0_0, &direction_bossmserprightclaw_3721_0_0, &direction_bossmserprightclaw_3721_0_0, &direction_bossmserprightclaw_3721_0_0, NULL, &direction_bossmserprightclaw_3721_0_8, &direction_bossmserprightclaw_3721_0_8, &direction_bossmserprightclaw_3721_0_8, &direction_bossmserprightclaw_3721_0_8, &direction_bossmserprightclaw_3721_0_8, &direction_bossmserprightclaw_3721_0_8, &direction_bossmserprightclaw_3721_0_8, NULL, &direction_bossmserprightclaw_3721_0_16, &direction_bossmserprightclaw_3721_0_16, &direction_bossmserprightclaw_3721_0_16, &direction_bossmserprightclaw_3721_0_16, &direction_bossmserprightclaw_3721_0_16, &direction_bossmserprightclaw_3721_0_16, &direction_bossmserprightclaw_3721_0_16, &direction_bossmserprightclaw_3721_0_16, &direction_bossmserprightclaw_3721_0_16, &direction_bossmserprightclaw_3721_0_16, &direction_bossmserprightclaw_3721_0_16, NULL, &direction_bossmserprightclaw_3721_0_0, &direction_bossmserprightclaw_3721_0_0, &direction_bossmserprightclaw_3721_0_0, &direction_bossmserprightclaw_3721_0_0, &direction_bossmserprightclaw_3721_0_0, &direction_bossmserprightclaw_3721_0_0, &direction_bossmserprightclaw_3721_0_0};
static Image* images_bossmserprightclaw_3721_7_0[1];
static Direction direction_bossmserprightclaw_3721_7_0 = {0, 50, 50, 0, -1, images_bossmserprightclaw_3721_7_0, 1};
static Image* images_bossmserprightclaw_3721_7_16[1];
static Direction direction_bossmserprightclaw_3721_7_16 = {16, 50, 50, 0, -1, images_bossmserprightclaw_3721_7_16, 1};
static Animation anim_bossmserprightclaw_3721_7 = {&direction_bossmserprightclaw_3721_7_0, &direction_bossmserprightclaw_3721_7_0, &direction_bossmserprightclaw_3721_7_0, &direction_bossmserprightclaw_3721_7_0, &direction_bossmserprightclaw_3721_7_0, &direction_bossmserprightclaw_3721_7_0, &direction_bossmserprightclaw_3721_7_0, &direction_bossmserprightclaw_3721_7_0, NULL, &direction_bossmserprightclaw_3721_7_16, &direction_bossmserprightclaw_3721_7_16, &direction_bossmserprightclaw_3721_7_16, &direction_bossmserprightclaw_3721_7_16, &direction_bossmserprightclaw_3721_7_16, &direction_bossmserprightclaw_3721_7_16, &direction_bossmserprightclaw_3721_7_16, &direction_bossmserprightclaw_3721_7_16, &direction_bossmserprightclaw_3721_7_16, &direction_bossmserprightclaw_3721_7_16, &direction_bossmserprightclaw_3721_7_16, &direction_bossmserprightclaw_3721_7_16, &direction_bossmserprightclaw_3721_7_16, &direction_bossmserprightclaw_3721_7_16, &direction_bossmserprightclaw_3721_7_16, NULL, &direction_bossmserprightclaw_3721_7_0, &direction_bossmserprightclaw_3721_7_0, &direction_bossmserprightclaw_3721_7_0, &direction_bossmserprightclaw_3721_7_0, &direction_bossmserprightclaw_3721_7_0, &direction_bossmserprightclaw_3721_7_0, &direction_bossmserprightclaw_3721_7_0};
static Image* images_bossmserprightclaw_3721_8_0[1];
static Direction direction_bossmserprightclaw_3721_8_0 = {0, 50, 50, 0, -1, images_bossmserprightclaw_3721_8_0, 1};
static Image* images_bossmserprightclaw_3721_8_16[1];
static Direction direction_bossmserprightclaw_3721_8_16 = {16, 50, 50, 0, -1, images_bossmserprightclaw_3721_8_16, 1};
static Animation anim_bossmserprightclaw_3721_8 = {&direction_bossmserprightclaw_3721_8_0, &direction_bossmserprightclaw_3721_8_0, &direction_bossmserprightclaw_3721_8_0, &direction_bossmserprightclaw_3721_8_0, &direction_bossmserprightclaw_3721_8_0, &direction_bossmserprightclaw_3721_8_0, &direction_bossmserprightclaw_3721_8_0, &direction_bossmserprightclaw_3721_8_0, NULL, &direction_bossmserprightclaw_3721_8_16, &direction_bossmserprightclaw_3721_8_16, &direction_bossmserprightclaw_3721_8_16, &direction_bossmserprightclaw_3721_8_16, &direction_bossmserprightclaw_3721_8_16, &direction_bossmserprightclaw_3721_8_16, &direction_bossmserprightclaw_3721_8_16, &direction_bossmserprightclaw_3721_8_16, &direction_bossmserprightclaw_3721_8_16, &direction_bossmserprightclaw_3721_8_16, &direction_bossmserprightclaw_3721_8_16, &direction_bossmserprightclaw_3721_8_16, &direction_bossmserprightclaw_3721_8_16, &direction_bossmserprightclaw_3721_8_16, &direction_bossmserprightclaw_3721_8_16, NULL, &direction_bossmserprightclaw_3721_8_0, &direction_bossmserprightclaw_3721_8_0, &direction_bossmserprightclaw_3721_8_0, &direction_bossmserprightclaw_3721_8_0, &direction_bossmserprightclaw_3721_8_0, &direction_bossmserprightclaw_3721_8_0, &direction_bossmserprightclaw_3721_8_0};
static Image* images_bossmserprightclaw_3721_10_0[1];
static Direction direction_bossmserprightclaw_3721_10_0 = {0, 50, 50, 0, 1, images_bossmserprightclaw_3721_10_0, 1};
static Animation anim_bossmserprightclaw_3721_10 = {&direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, NULL, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0, &direction_bossmserprightclaw_3721_10_0};
static Animation * anim_array_bossmserprightclaw_3721[11] = {&anim_bossmserprightclaw_3721_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmserprightclaw_3721_7, &anim_bossmserprightclaw_3721_8, NULL, &anim_bossmserprightclaw_3721_10};
static Animations anim_bossmserprightclaw_3721 = {11, &anim_array_bossmserprightclaw_3721[0]};
static bool anim_bossmserprightclaw_3721_initialized;
class BossMSerpRightClaw_3721 : public Active
{
public:
    BossMSerpRightClaw_3721(int x, int y) : Active(x, y, BossMSerpRightClaw_3721_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpRightClaw", 19);
#endif
        this->animations = &anim_bossmserprightclaw_3721;
        if (!anim_bossmserprightclaw_3721_initialized) {
            anim_bossmserprightclaw_3721_initialized = true;
            images_bossmserprightclaw_3721_0_0[0] = get_internal_image(10852);
            images_bossmserprightclaw_3721_0_0[1] = get_internal_image(10852);
            images_bossmserprightclaw_3721_0_0[2] = get_internal_image(10853);
            images_bossmserprightclaw_3721_0_0[3] = get_internal_image(10852);
            images_bossmserprightclaw_3721_0_0[4] = get_internal_image(10853);
            images_bossmserprightclaw_3721_0_0[5] = get_internal_image(10855);
            images_bossmserprightclaw_3721_0_0[6] = get_internal_image(10856);
            images_bossmserprightclaw_3721_0_0[7] = get_internal_image(10855);
            images_bossmserprightclaw_3721_0_0[8] = get_internal_image(10856);
            images_bossmserprightclaw_3721_0_0[9] = get_internal_image(10855);
            images_bossmserprightclaw_3721_0_0[10] = get_internal_image(10857);
            images_bossmserprightclaw_3721_0_0[11] = get_internal_image(10857);
            images_bossmserprightclaw_3721_0_0[12] = get_internal_image(10857);
            images_bossmserprightclaw_3721_0_0[13] = get_internal_image(10852);
            images_bossmserprightclaw_3721_0_0[14] = get_internal_image(10852);
            images_bossmserprightclaw_3721_0_0[15] = get_internal_image(10852);
            images_bossmserprightclaw_3721_0_0[16] = get_internal_image(10852);
            images_bossmserprightclaw_3721_0_0[17] = get_internal_image(10852);
            images_bossmserprightclaw_3721_0_0[18] = get_internal_image(10852);
            images_bossmserprightclaw_3721_0_0[19] = get_internal_image(10852);
            images_bossmserprightclaw_3721_0_8[0] = get_internal_image(10852);
            images_bossmserprightclaw_3721_0_8[1] = get_internal_image(10855);
            images_bossmserprightclaw_3721_0_8[2] = get_internal_image(10858);
            images_bossmserprightclaw_3721_0_16[0] = get_internal_image(10865);
            images_bossmserprightclaw_3721_0_16[1] = get_internal_image(10865);
            images_bossmserprightclaw_3721_0_16[2] = get_internal_image(10870);
            images_bossmserprightclaw_3721_0_16[3] = get_internal_image(10865);
            images_bossmserprightclaw_3721_0_16[4] = get_internal_image(10870);
            images_bossmserprightclaw_3721_0_16[5] = get_internal_image(10876);
            images_bossmserprightclaw_3721_0_16[6] = get_internal_image(10878);
            images_bossmserprightclaw_3721_0_16[7] = get_internal_image(10876);
            images_bossmserprightclaw_3721_0_16[8] = get_internal_image(10878);
            images_bossmserprightclaw_3721_0_16[9] = get_internal_image(10876);
            images_bossmserprightclaw_3721_0_16[10] = get_internal_image(10879);
            images_bossmserprightclaw_3721_0_16[11] = get_internal_image(10879);
            images_bossmserprightclaw_3721_0_16[12] = get_internal_image(10879);
            images_bossmserprightclaw_3721_0_16[13] = get_internal_image(10865);
            images_bossmserprightclaw_3721_0_16[14] = get_internal_image(10865);
            images_bossmserprightclaw_3721_0_16[15] = get_internal_image(10865);
            images_bossmserprightclaw_3721_0_16[16] = get_internal_image(10865);
            images_bossmserprightclaw_3721_0_16[17] = get_internal_image(10865);
            images_bossmserprightclaw_3721_0_16[18] = get_internal_image(10865);
            images_bossmserprightclaw_3721_0_16[19] = get_internal_image(10865);
            images_bossmserprightclaw_3721_7_0[0] = get_internal_image(10882);
            images_bossmserprightclaw_3721_7_16[0] = get_internal_image(10883);
            images_bossmserprightclaw_3721_8_0[0] = get_internal_image(10893);
            images_bossmserprightclaw_3721_8_16[0] = get_internal_image(10907);
            images_bossmserprightclaw_3721_10_0[0] = get_internal_image(10925);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmserprightclaw_3721(int x, int y)
{
    return new (Active::pool.create()) BossMSerpRightClaw_3721(x, y);
}
static Image* images_bossmserptorso_3722_0_0[2];
static Direction direction_bossmserptorso_3722_0_0 = {0, 0, 0, 0, 1, images_bossmserptorso_3722_0_0, 2};
static Image* images_bossmserptorso_3722_0_16[2];
static Direction direction_bossmserptorso_3722_0_16 = {16, 0, 0, 0, 1, images_bossmserptorso_3722_0_16, 2};
static Image* images_bossmserptorso_3722_0_24[2];
static Direction direction_bossmserptorso_3722_0_24 = {24, 0, 0, 0, 1, images_bossmserptorso_3722_0_24, 2};
static Animation anim_bossmserptorso_3722_0 = {&direction_bossmserptorso_3722_0_0, &direction_bossmserptorso_3722_0_0, &direction_bossmserptorso_3722_0_0, &direction_bossmserptorso_3722_0_0, &direction_bossmserptorso_3722_0_0, &direction_bossmserptorso_3722_0_0, &direction_bossmserptorso_3722_0_0, &direction_bossmserptorso_3722_0_0, NULL, &direction_bossmserptorso_3722_0_16, &direction_bossmserptorso_3722_0_16, &direction_bossmserptorso_3722_0_16, &direction_bossmserptorso_3722_0_16, &direction_bossmserptorso_3722_0_16, &direction_bossmserptorso_3722_0_16, &direction_bossmserptorso_3722_0_16, &direction_bossmserptorso_3722_0_16, &direction_bossmserptorso_3722_0_16, &direction_bossmserptorso_3722_0_16, &direction_bossmserptorso_3722_0_16, NULL, &direction_bossmserptorso_3722_0_24, &direction_bossmserptorso_3722_0_24, &direction_bossmserptorso_3722_0_24, &direction_bossmserptorso_3722_0_24, &direction_bossmserptorso_3722_0_24, &direction_bossmserptorso_3722_0_24, &direction_bossmserptorso_3722_0_24, NULL, &direction_bossmserptorso_3722_0_0, &direction_bossmserptorso_3722_0_0, &direction_bossmserptorso_3722_0_0};
static Animation * anim_array_bossmserptorso_3722[1] = {&anim_bossmserptorso_3722_0};
static Animations anim_bossmserptorso_3722 = {1, &anim_array_bossmserptorso_3722[0]};
static bool anim_bossmserptorso_3722_initialized;
class BossMSerpTorso_3722 : public Active
{
public:
    BossMSerpTorso_3722(int x, int y) : Active(x, y, BossMSerpTorso_3722_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpTorso", 15);
#endif
        this->animations = &anim_bossmserptorso_3722;
        if (!anim_bossmserptorso_3722_initialized) {
            anim_bossmserptorso_3722_initialized = true;
            images_bossmserptorso_3722_0_0[0] = get_internal_image(10934);
            images_bossmserptorso_3722_0_0[1] = get_internal_image(5568);
            images_bossmserptorso_3722_0_16[0] = get_internal_image(5569);
            images_bossmserptorso_3722_0_16[1] = get_internal_image(5577);
            images_bossmserptorso_3722_0_24[0] = get_internal_image(10944);
            images_bossmserptorso_3722_0_24[1] = get_internal_image(5567);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(4, 45);
        alterables->values.set(5, 1);
        alterables->values.set(6, 4992);
        alterables->values.set(9, 1);
        alterables->values.set(20, 7008);
        alterables->values.set(21, 8160);
    }
};
FrameObject * create_bossmserptorso_3722(int x, int y)
{
    return new (Active::pool.create()) BossMSerpTorso_3722(x, y);
}
static Image* images_bossmserpfrontshoulder_3723_0_0[2];
static Direction direction_bossmserpfrontshoulder_3723_0_0 = {0, 0, 0, 0, 1, images_bossmserpfrontshoulder_3723_0_0, 2};
static Image* images_bossmserpfrontshoulder_3723_0_8[1];
static Direction direction_bossmserpfrontshoulder_3723_0_8 = {8, 50, 50, 0, 1, images_bossmserpfrontshoulder_3723_0_8, 1};
static Image* images_bossmserpfrontshoulder_3723_0_16[2];
static Direction direction_bossmserpfrontshoulder_3723_0_16 = {16, 0, 0, 0, 1, images_bossmserpfrontshoulder_3723_0_16, 2};
static Animation anim_bossmserpfrontshoulder_3723_0 = {&direction_bossmserpfrontshoulder_3723_0_0, &direction_bossmserpfrontshoulder_3723_0_0, &direction_bossmserpfrontshoulder_3723_0_0, &direction_bossmserpfrontshoulder_3723_0_0, NULL, &direction_bossmserpfrontshoulder_3723_0_8, &direction_bossmserpfrontshoulder_3723_0_8, &direction_bossmserpfrontshoulder_3723_0_8, &direction_bossmserpfrontshoulder_3723_0_8, &direction_bossmserpfrontshoulder_3723_0_8, &direction_bossmserpfrontshoulder_3723_0_8, &direction_bossmserpfrontshoulder_3723_0_8, NULL, &direction_bossmserpfrontshoulder_3723_0_16, &direction_bossmserpfrontshoulder_3723_0_16, &direction_bossmserpfrontshoulder_3723_0_16, &direction_bossmserpfrontshoulder_3723_0_16, &direction_bossmserpfrontshoulder_3723_0_16, &direction_bossmserpfrontshoulder_3723_0_16, &direction_bossmserpfrontshoulder_3723_0_16, &direction_bossmserpfrontshoulder_3723_0_16, &direction_bossmserpfrontshoulder_3723_0_16, &direction_bossmserpfrontshoulder_3723_0_16, &direction_bossmserpfrontshoulder_3723_0_16, NULL, &direction_bossmserpfrontshoulder_3723_0_0, &direction_bossmserpfrontshoulder_3723_0_0, &direction_bossmserpfrontshoulder_3723_0_0, &direction_bossmserpfrontshoulder_3723_0_0, &direction_bossmserpfrontshoulder_3723_0_0, &direction_bossmserpfrontshoulder_3723_0_0, &direction_bossmserpfrontshoulder_3723_0_0};
static Image* images_bossmserpfrontshoulder_3723_5_0[2];
static Direction direction_bossmserpfrontshoulder_3723_5_0 = {0, 0, 0, 0, -1, images_bossmserpfrontshoulder_3723_5_0, 2};
static Image* images_bossmserpfrontshoulder_3723_5_16[2];
static Direction direction_bossmserpfrontshoulder_3723_5_16 = {16, 0, 0, 0, -1, images_bossmserpfrontshoulder_3723_5_16, 2};
static Animation anim_bossmserpfrontshoulder_3723_5 = {&direction_bossmserpfrontshoulder_3723_5_0, &direction_bossmserpfrontshoulder_3723_5_0, &direction_bossmserpfrontshoulder_3723_5_0, &direction_bossmserpfrontshoulder_3723_5_0, &direction_bossmserpfrontshoulder_3723_5_0, &direction_bossmserpfrontshoulder_3723_5_0, &direction_bossmserpfrontshoulder_3723_5_0, &direction_bossmserpfrontshoulder_3723_5_0, NULL, &direction_bossmserpfrontshoulder_3723_5_16, &direction_bossmserpfrontshoulder_3723_5_16, &direction_bossmserpfrontshoulder_3723_5_16, &direction_bossmserpfrontshoulder_3723_5_16, &direction_bossmserpfrontshoulder_3723_5_16, &direction_bossmserpfrontshoulder_3723_5_16, &direction_bossmserpfrontshoulder_3723_5_16, &direction_bossmserpfrontshoulder_3723_5_16, &direction_bossmserpfrontshoulder_3723_5_16, &direction_bossmserpfrontshoulder_3723_5_16, &direction_bossmserpfrontshoulder_3723_5_16, &direction_bossmserpfrontshoulder_3723_5_16, &direction_bossmserpfrontshoulder_3723_5_16, &direction_bossmserpfrontshoulder_3723_5_16, &direction_bossmserpfrontshoulder_3723_5_16, NULL, &direction_bossmserpfrontshoulder_3723_5_0, &direction_bossmserpfrontshoulder_3723_5_0, &direction_bossmserpfrontshoulder_3723_5_0, &direction_bossmserpfrontshoulder_3723_5_0, &direction_bossmserpfrontshoulder_3723_5_0, &direction_bossmserpfrontshoulder_3723_5_0, &direction_bossmserpfrontshoulder_3723_5_0};
static Animation * anim_array_bossmserpfrontshoulder_3723[6] = {&anim_bossmserpfrontshoulder_3723_0, NULL, NULL, NULL, NULL, &anim_bossmserpfrontshoulder_3723_5};
static Animations anim_bossmserpfrontshoulder_3723 = {6, &anim_array_bossmserpfrontshoulder_3723[0]};
static bool anim_bossmserpfrontshoulder_3723_initialized;
class BossMSerpFrontShoulder_3723 : public Active
{
public:
    BossMSerpFrontShoulder_3723(int x, int y) : Active(x, y, BossMSerpFrontShoulder_3723_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpFrontShoulder", 23);
#endif
        this->animations = &anim_bossmserpfrontshoulder_3723;
        if (!anim_bossmserpfrontshoulder_3723_initialized) {
            anim_bossmserpfrontshoulder_3723_initialized = true;
            images_bossmserpfrontshoulder_3723_0_0[0] = get_internal_image(10945);
            images_bossmserpfrontshoulder_3723_0_0[1] = get_internal_image(5578);
            images_bossmserpfrontshoulder_3723_0_8[0] = get_internal_image(10689);
            images_bossmserpfrontshoulder_3723_0_16[0] = get_internal_image(10946);
            images_bossmserpfrontshoulder_3723_0_16[1] = get_internal_image(5603);
            images_bossmserpfrontshoulder_3723_5_0[0] = get_internal_image(10930);
            images_bossmserpfrontshoulder_3723_5_0[1] = get_internal_image(5605);
            images_bossmserpfrontshoulder_3723_5_16[0] = get_internal_image(10926);
            images_bossmserpfrontshoulder_3723_5_16[1] = get_internal_image(5604);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmserpfrontshoulder_3723(int x, int y)
{
    return new (Active::pool.create()) BossMSerpFrontShoulder_3723(x, y);
}
static Image* images_bossmserpleftarm_3724_0_0[3];
static Direction direction_bossmserpleftarm_3724_0_0 = {0, 0, 0, 0, 1, images_bossmserpleftarm_3724_0_0, 3};
static Image* images_bossmserpleftarm_3724_0_16[3];
static Direction direction_bossmserpleftarm_3724_0_16 = {16, 0, 0, 0, 1, images_bossmserpleftarm_3724_0_16, 3};
static Animation anim_bossmserpleftarm_3724_0 = {&direction_bossmserpleftarm_3724_0_0, &direction_bossmserpleftarm_3724_0_0, &direction_bossmserpleftarm_3724_0_0, &direction_bossmserpleftarm_3724_0_0, &direction_bossmserpleftarm_3724_0_0, &direction_bossmserpleftarm_3724_0_0, &direction_bossmserpleftarm_3724_0_0, &direction_bossmserpleftarm_3724_0_0, NULL, &direction_bossmserpleftarm_3724_0_16, &direction_bossmserpleftarm_3724_0_16, &direction_bossmserpleftarm_3724_0_16, &direction_bossmserpleftarm_3724_0_16, &direction_bossmserpleftarm_3724_0_16, &direction_bossmserpleftarm_3724_0_16, &direction_bossmserpleftarm_3724_0_16, &direction_bossmserpleftarm_3724_0_16, &direction_bossmserpleftarm_3724_0_16, &direction_bossmserpleftarm_3724_0_16, &direction_bossmserpleftarm_3724_0_16, &direction_bossmserpleftarm_3724_0_16, &direction_bossmserpleftarm_3724_0_16, &direction_bossmserpleftarm_3724_0_16, &direction_bossmserpleftarm_3724_0_16, NULL, &direction_bossmserpleftarm_3724_0_0, &direction_bossmserpleftarm_3724_0_0, &direction_bossmserpleftarm_3724_0_0, &direction_bossmserpleftarm_3724_0_0, &direction_bossmserpleftarm_3724_0_0, &direction_bossmserpleftarm_3724_0_0, &direction_bossmserpleftarm_3724_0_0};
static Animation * anim_array_bossmserpleftarm_3724[1] = {&anim_bossmserpleftarm_3724_0};
static Animations anim_bossmserpleftarm_3724 = {1, &anim_array_bossmserpleftarm_3724[0]};
static bool anim_bossmserpleftarm_3724_initialized;
class BossMSerpLeftArm_3724 : public Active
{
public:
    BossMSerpLeftArm_3724(int x, int y) : Active(x, y, BossMSerpLeftArm_3724_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpLeftArm", 17);
#endif
        this->animations = &anim_bossmserpleftarm_3724;
        if (!anim_bossmserpleftarm_3724_initialized) {
            anim_bossmserpleftarm_3724_initialized = true;
            images_bossmserpleftarm_3724_0_0[0] = get_internal_image(10157);
            images_bossmserpleftarm_3724_0_0[1] = get_internal_image(10682);
            images_bossmserpleftarm_3724_0_0[2] = get_internal_image(10683);
            images_bossmserpleftarm_3724_0_16[0] = get_internal_image(10842);
            images_bossmserpleftarm_3724_0_16[1] = get_internal_image(10850);
            images_bossmserpleftarm_3724_0_16[2] = get_internal_image(10851);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmserpleftarm_3724(int x, int y)
{
    return new (Active::pool.create()) BossMSerpLeftArm_3724(x, y);
}
static Image* images_bossmserphead_3725_0_0[4];
static Direction direction_bossmserphead_3725_0_0 = {0, 0, 0, 0, 1, images_bossmserphead_3725_0_0, 4};
static Image* images_bossmserphead_3725_0_16[4];
static Direction direction_bossmserphead_3725_0_16 = {16, 0, 0, 0, 1, images_bossmserphead_3725_0_16, 4};
static Image* images_bossmserphead_3725_0_24[4];
static Direction direction_bossmserphead_3725_0_24 = {24, 0, 0, 0, 1, images_bossmserphead_3725_0_24, 4};
static Animation anim_bossmserphead_3725_0 = {&direction_bossmserphead_3725_0_0, &direction_bossmserphead_3725_0_0, &direction_bossmserphead_3725_0_0, &direction_bossmserphead_3725_0_0, &direction_bossmserphead_3725_0_0, &direction_bossmserphead_3725_0_0, &direction_bossmserphead_3725_0_0, &direction_bossmserphead_3725_0_0, NULL, &direction_bossmserphead_3725_0_16, &direction_bossmserphead_3725_0_16, &direction_bossmserphead_3725_0_16, &direction_bossmserphead_3725_0_16, &direction_bossmserphead_3725_0_16, &direction_bossmserphead_3725_0_16, &direction_bossmserphead_3725_0_16, &direction_bossmserphead_3725_0_16, &direction_bossmserphead_3725_0_16, &direction_bossmserphead_3725_0_16, &direction_bossmserphead_3725_0_16, NULL, &direction_bossmserphead_3725_0_24, &direction_bossmserphead_3725_0_24, &direction_bossmserphead_3725_0_24, &direction_bossmserphead_3725_0_24, &direction_bossmserphead_3725_0_24, &direction_bossmserphead_3725_0_24, &direction_bossmserphead_3725_0_24, NULL, &direction_bossmserphead_3725_0_0, &direction_bossmserphead_3725_0_0, &direction_bossmserphead_3725_0_0};
static Animation * anim_array_bossmserphead_3725[1] = {&anim_bossmserphead_3725_0};
static Animations anim_bossmserphead_3725 = {1, &anim_array_bossmserphead_3725[0]};
static bool anim_bossmserphead_3725_initialized;
class BossMSerpHead_3725 : public Active
{
public:
    BossMSerpHead_3725(int x, int y) : Active(x, y, BossMSerpHead_3725_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_MSerpHead", 14);
#endif
        this->animations = &anim_bossmserphead_3725;
        if (!anim_bossmserphead_3725_initialized) {
            anim_bossmserphead_3725_initialized = true;
            images_bossmserphead_3725_0_0[0] = get_internal_image(10947);
            images_bossmserphead_3725_0_0[1] = get_internal_image(1027);
            images_bossmserphead_3725_0_0[2] = get_internal_image(6362);
            images_bossmserphead_3725_0_0[3] = get_internal_image(5608);
            images_bossmserphead_3725_0_16[0] = get_internal_image(10949);
            images_bossmserphead_3725_0_16[1] = get_internal_image(1050);
            images_bossmserphead_3725_0_16[2] = get_internal_image(6355);
            images_bossmserphead_3725_0_16[3] = get_internal_image(6696);
            images_bossmserphead_3725_0_24[0] = get_internal_image(10954);
            images_bossmserphead_3725_0_24[1] = get_internal_image(63);
            images_bossmserphead_3725_0_24[2] = get_internal_image(10948);
            images_bossmserphead_3725_0_24[3] = get_internal_image(10943);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 40);
        alterables->values.set(5, 1);
        alterables->values.set(7, 5);
    }
};
FrameObject * create_bossmserphead_3725(int x, int y)
{
    return new (Active::pool.create()) BossMSerpHead_3725(x, y);
}
static Image* images_bossmserpleftclaw_3726_0_0[20];
static Direction direction_bossmserpleftclaw_3726_0_0 = {0, 45, 45, 0, -1, images_bossmserpleftclaw_3726_0_0, 20};
static Image* images_bossmserpleftclaw_3726_0_8[1];
static Direction direction_bossmserpleftclaw_3726_0_8 = {8, 50, 50, 0, 1, images_bossmserpleftclaw_3726_0_8, 1};
static Image* images_bossmserpleftclaw_3726_0_16[20];
static Direction direction_bossmserpleftclaw_3726_0_16 = {16, 45, 45, 0, -1, images_bossmserpleftclaw_3726_0_16, 20};
static Animation anim_bossmserpleftclaw_3726_0 = {&direction_bossmserpleftclaw_3726_0_0, &direction_bossmserpleftclaw_3726_0_0, &direction_bossmserpleftclaw_3726_0_0, &direction_bossmserpleftclaw_3726_0_0, NULL, &direction_bossmserpleftclaw_3726_0_8, &direction_bossmserpleftclaw_3726_0_8, &direction_bossmserpleftclaw_3726_0_8, &direction_bossmserpleftclaw_3726_0_8, &direction_bossmserpleftclaw_3726_0_8, &direction_bossmserpleftclaw_3726_0_8, &direction_bossmserpleftclaw_3726_0_8, NULL, &direction_bossmserpleftclaw_3726_0_16, &direction_bossmserpleftclaw_3726_0_16, &direction_bossmserpleftclaw_3726_0_16, &direction_bossmserpleftclaw_3726_0_16, &direction_bossmserpleftclaw_3726_0_16, &direction_bossmserpleftclaw_3726_0_16, &direction_bossmserpleftclaw_3726_0_16, &direction_bossmserpleftclaw_3726_0_16, &direction_bossmserpleftclaw_3726_0_16, &direction_bossmserpleftclaw_3726_0_16, &direction_bossmserpleftclaw_3726_0_16, NULL, &direction_bossmserpleftclaw_3726_0_0, &direction_bossmserpleftclaw_3726_0_0, &direction_bossmserpleftclaw_3726_0_0, &direction_bossmserpleftclaw_3726_0_0, &direction_bossmserpleftclaw_3726_0_0, &direction_bossmserpleftclaw_3726_0_0, &direction_bossmserpleftclaw_3726_0_0};
static Image* images_bossmserpleftclaw_3726_7_0[1];
static Direction direction_bossmserpleftclaw_3726_7_0 = {0, 50, 50, 0, -1, images_bossmserpleftclaw_3726_7_0, 1};
static Image* images_bossmserpleftclaw_3726_7_16[1];
static Direction direction_bossmserpleftclaw_3726_7_16 = {16, 50, 50, 0, -1, images_bossmserpleftclaw_3726_7_16, 1};
static Animation anim_bossmserpleftclaw_3726_7 = {&direction_bossmserpleftclaw_3726_7_0, &direction_bossmserpleftclaw_3726_7_0, &direction_bossmserpleftclaw_3726_7_0, &direction_bossmserpleftclaw_3726_7_0, &direction_bossmserpleftclaw_3726_7_0, &direction_bossmserpleftclaw_3726_7_0, &direction_bossmserpleftclaw_3726_7_0, &direction_bossmserpleftclaw_3726_7_0, NULL, &direction_bossmserpleftclaw_3726_7_16, &direction_bossmserpleftclaw_3726_7_16, &direction_bossmserpleftclaw_3726_7_16, &direction_bossmserpleftclaw_3726_7_16, &direction_bossmserpleftclaw_3726_7_16, &direction_bossmserpleftclaw_3726_7_16, &direction_bossmserpleftclaw_3726_7_16, &direction_bossmserpleftclaw_3726_7_16, &direction_bossmserpleftclaw_3726_7_16, &direction_bossmserpleftclaw_3726_7_16, &direction_bossmserpleftclaw_3726_7_16, &direction_bossmserpleftclaw_3726_7_16, &direction_bossmserpleftclaw_3726_7_16, &direction_bossmserpleftclaw_3726_7_16, &direction_bossmserpleftclaw_3726_7_16, NULL, &direction_bossmserpleftclaw_3726_7_0, &direction_bossmserpleftclaw_3726_7_0, &direction_bossmserpleftclaw_3726_7_0, &direction_bossmserpleftclaw_3726_7_0, &direction_bossmserpleftclaw_3726_7_0, &direction_bossmserpleftclaw_3726_7_0, &direction_bossmserpleftclaw_3726_7_0};
static Image* images_bossmserpleftclaw_3726_8_0[1];
static Direction direction_bossmserpleftclaw_3726_8_0 = {0, 50, 50, 0, -1, images_bossmserpleftclaw_3726_8_0, 1};
static Image* images_bossmserpleftclaw_3726_8_16[1];
static Direction direction_bossmserpleftclaw_3726_8_16 = {16, 50, 50, 0, -1, images_bossmserpleftclaw_3726_8_16, 1};
static Animation anim_bossmserpleftclaw_3726_8 = {&direction_bossmserpleftclaw_3726_8_0, &direction_bossmserpleftclaw_3726_8_0, &direction_bossmserpleftclaw_3726_8_0, &direction_bossmserpleftclaw_3726_8_0, &direction_bossmserpleftclaw_3726_8_0, &direction_bossmserpleftclaw_3726_8_0, &direction_bossmserpleftclaw_3726_8_0, &direction_bossmserpleftclaw_3726_8_0, NULL, &direction_bossmserpleftclaw_3726_8_16, &direction_bossmserpleftclaw_3726_8_16, &direction_bossmserpleftclaw_3726_8_16, &direction_bossmserpleftclaw_3726_8_16, &direction_bossmserpleftclaw_3726_8_16, &direction_bossmserpleftclaw_3726_8_16, &direction_bossmserpleftclaw_3726_8_16, &direction_bossmserpleftclaw_3726_8_16, &direction_bossmserpleftclaw_3726_8_16, &direction_bossmserpleftclaw_3726_8_16, &direction_bossmserpleftclaw_3726_8_16, &direction_bossmserpleftclaw_3726_8_16, &direction_bossmserpleftclaw_3726_8_16, &direction_bossmserpleftclaw_3726_8_16, &direction_bossmserpleftclaw_3726_8_16, NULL, &direction_bossmserpleftclaw_3726_8_0, &direction_bossmserpleftclaw_3726_8_0, &direction_bossmserpleftclaw_3726_8_0, &direction_bossmserpleftclaw_3726_8_0, &direction_bossmserpleftclaw_3726_8_0, &direction_bossmserpleftclaw_3726_8_0, &direction_bossmserpleftclaw_3726_8_0};
static Image* images_bossmserpleftclaw_3726_10_0[1];
static Direction direction_bossmserpleftclaw_3726_10_0 = {0, 50, 50, 0, 1, images_bossmserpleftclaw_3726_10_0, 1};
static Image* images_bossmserpleftclaw_3726_10_16[1];
static Direction direction_bossmserpleftclaw_3726_10_16 = {16, 50, 50, 0, 1, images_bossmserpleftclaw_3726_10_16, 1};
static Animation anim_bossmserpleftclaw_3726_10 = {&direction_bossmserpleftclaw_3726_10_0, &direction_bossmserpleftclaw_3726_10_0, &direction_bossmserpleftclaw_3726_10_0, &direction_bossmserpleftclaw_3726_10_0, &direction_bossmserpleftclaw_3726_10_0, &direction_bossmserpleftclaw_3726_10_0, &direction_bossmserpleftclaw_3726_10_0, &direction_bossmserpleftclaw_3726_10_0, NULL, &direction_bossmserpleftclaw_3726_10_16, &direction_bossmserpleftclaw_3726_10_16, &direction_bossmserpleftclaw_3726_10_16, &direction_bossmserpleftclaw_3726_10_16, &direction_bossmserpleftclaw_3726_10_16, &direction_bossmserpleftclaw_3726_10_16, &direction_bossmserpleftclaw_3726_10_16, &direction_bossmserpleftclaw_3726_10_16, &direction_bossmserpleftclaw_3726_10_16, &direction_bossmserpleftclaw_3726_10_16, &direction_bossmserpleftclaw_3726_10_16, &direction_bossmserpleftclaw_3726_10_16, &direction_bossmserpleftclaw_3726_10_16, &direction_bossmserpleftclaw_3726_10_16, &direction_bossmserpleftclaw_3726_10_16, NULL, &direction_bossmserpleftclaw_3726_10_0, &direction_bossmserpleftclaw_3726_10_0, &direction_bossmserpleftclaw_3726_10_0, &direction_bossmserpleftclaw_3726_10_0, &direction_bossmserpleftclaw_3726_10_0, &direction_bossmserpleftclaw_3726_10_0, &direction_bossmserpleftclaw_3726_10_0};
static Animation * anim_array_bossmserpleftclaw_3726[11] = {&anim_bossmserpleftclaw_3726_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmserpleftclaw_3726_7, &anim_bossmserpleftclaw_3726_8, NULL, &anim_bossmserpleftclaw_3726_10};
static Animations anim_bossmserpleftclaw_3726 = {11, &anim_array_bossmserpleftclaw_3726[0]};
static bool anim_bossmserpleftclaw_3726_initialized;
class BossMSerpLeftClaw_3726 : public Active
{
public:
    BossMSerpLeftClaw_3726(int x, int y) : Active(x, y, BossMSerpLeftClaw_3726_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpLeftClaw", 18);
#endif
        this->animations = &anim_bossmserpleftclaw_3726;
        if (!anim_bossmserpleftclaw_3726_initialized) {
            anim_bossmserpleftclaw_3726_initialized = true;
            images_bossmserpleftclaw_3726_0_0[0] = get_internal_image(10865);
            images_bossmserpleftclaw_3726_0_0[1] = get_internal_image(10865);
            images_bossmserpleftclaw_3726_0_0[2] = get_internal_image(10870);
            images_bossmserpleftclaw_3726_0_0[3] = get_internal_image(10865);
            images_bossmserpleftclaw_3726_0_0[4] = get_internal_image(10870);
            images_bossmserpleftclaw_3726_0_0[5] = get_internal_image(10876);
            images_bossmserpleftclaw_3726_0_0[6] = get_internal_image(10878);
            images_bossmserpleftclaw_3726_0_0[7] = get_internal_image(10876);
            images_bossmserpleftclaw_3726_0_0[8] = get_internal_image(10878);
            images_bossmserpleftclaw_3726_0_0[9] = get_internal_image(10876);
            images_bossmserpleftclaw_3726_0_0[10] = get_internal_image(10879);
            images_bossmserpleftclaw_3726_0_0[11] = get_internal_image(10879);
            images_bossmserpleftclaw_3726_0_0[12] = get_internal_image(10879);
            images_bossmserpleftclaw_3726_0_0[13] = get_internal_image(10865);
            images_bossmserpleftclaw_3726_0_0[14] = get_internal_image(10865);
            images_bossmserpleftclaw_3726_0_0[15] = get_internal_image(10865);
            images_bossmserpleftclaw_3726_0_0[16] = get_internal_image(10865);
            images_bossmserpleftclaw_3726_0_0[17] = get_internal_image(10865);
            images_bossmserpleftclaw_3726_0_0[18] = get_internal_image(10865);
            images_bossmserpleftclaw_3726_0_0[19] = get_internal_image(10865);
            images_bossmserpleftclaw_3726_0_8[0] = get_internal_image(10955);
            images_bossmserpleftclaw_3726_0_16[0] = get_internal_image(10852);
            images_bossmserpleftclaw_3726_0_16[1] = get_internal_image(10852);
            images_bossmserpleftclaw_3726_0_16[2] = get_internal_image(10853);
            images_bossmserpleftclaw_3726_0_16[3] = get_internal_image(10852);
            images_bossmserpleftclaw_3726_0_16[4] = get_internal_image(10853);
            images_bossmserpleftclaw_3726_0_16[5] = get_internal_image(10855);
            images_bossmserpleftclaw_3726_0_16[6] = get_internal_image(10856);
            images_bossmserpleftclaw_3726_0_16[7] = get_internal_image(10855);
            images_bossmserpleftclaw_3726_0_16[8] = get_internal_image(10856);
            images_bossmserpleftclaw_3726_0_16[9] = get_internal_image(10855);
            images_bossmserpleftclaw_3726_0_16[10] = get_internal_image(10857);
            images_bossmserpleftclaw_3726_0_16[11] = get_internal_image(10857);
            images_bossmserpleftclaw_3726_0_16[12] = get_internal_image(10857);
            images_bossmserpleftclaw_3726_0_16[13] = get_internal_image(10852);
            images_bossmserpleftclaw_3726_0_16[14] = get_internal_image(10852);
            images_bossmserpleftclaw_3726_0_16[15] = get_internal_image(10852);
            images_bossmserpleftclaw_3726_0_16[16] = get_internal_image(10852);
            images_bossmserpleftclaw_3726_0_16[17] = get_internal_image(10852);
            images_bossmserpleftclaw_3726_0_16[18] = get_internal_image(10852);
            images_bossmserpleftclaw_3726_0_16[19] = get_internal_image(10852);
            images_bossmserpleftclaw_3726_7_0[0] = get_internal_image(10882);
            images_bossmserpleftclaw_3726_7_16[0] = get_internal_image(10883);
            images_bossmserpleftclaw_3726_8_0[0] = get_internal_image(10893);
            images_bossmserpleftclaw_3726_8_16[0] = get_internal_image(10907);
            images_bossmserpleftclaw_3726_10_0[0] = get_internal_image(10956);
            images_bossmserpleftclaw_3726_10_16[0] = get_internal_image(10925);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmserpleftclaw_3726(int x, int y)
{
    return new (Active::pool.create()) BossMSerpLeftClaw_3726(x, y);
}
static Image* images_bossenergypunch_3727_0_0[1];
static Direction direction_bossenergypunch_3727_0_0 = {0, 50, 50, 0, 1, images_bossenergypunch_3727_0_0, 1};
static Image* images_bossenergypunch_3727_0_16[1];
static Direction direction_bossenergypunch_3727_0_16 = {16, 50, 50, 0, 1, images_bossenergypunch_3727_0_16, 1};
static Animation anim_bossenergypunch_3727_0 = {&direction_bossenergypunch_3727_0_0, &direction_bossenergypunch_3727_0_0, &direction_bossenergypunch_3727_0_0, &direction_bossenergypunch_3727_0_0, &direction_bossenergypunch_3727_0_0, &direction_bossenergypunch_3727_0_0, &direction_bossenergypunch_3727_0_0, &direction_bossenergypunch_3727_0_0, NULL, &direction_bossenergypunch_3727_0_16, &direction_bossenergypunch_3727_0_16, &direction_bossenergypunch_3727_0_16, &direction_bossenergypunch_3727_0_16, &direction_bossenergypunch_3727_0_16, &direction_bossenergypunch_3727_0_16, &direction_bossenergypunch_3727_0_16, &direction_bossenergypunch_3727_0_16, &direction_bossenergypunch_3727_0_16, &direction_bossenergypunch_3727_0_16, &direction_bossenergypunch_3727_0_16, &direction_bossenergypunch_3727_0_16, &direction_bossenergypunch_3727_0_16, &direction_bossenergypunch_3727_0_16, &direction_bossenergypunch_3727_0_16, NULL, &direction_bossenergypunch_3727_0_0, &direction_bossenergypunch_3727_0_0, &direction_bossenergypunch_3727_0_0, &direction_bossenergypunch_3727_0_0, &direction_bossenergypunch_3727_0_0, &direction_bossenergypunch_3727_0_0, &direction_bossenergypunch_3727_0_0};
static Animation * anim_array_bossenergypunch_3727[1] = {&anim_bossenergypunch_3727_0};
static Animations anim_bossenergypunch_3727 = {1, &anim_array_bossenergypunch_3727[0]};
static bool anim_bossenergypunch_3727_initialized;
class BossEnergyPunch_3727 : public Active
{
public:
    BossEnergyPunch_3727(int x, int y) : Active(x, y, BossEnergyPunch_3727_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_EnergyPunch", 16);
#endif
        set_visible(false);
        this->animations = &anim_bossenergypunch_3727;
        if (!anim_bossenergypunch_3727_initialized) {
            anim_bossenergypunch_3727_initialized = true;
            images_bossenergypunch_3727_0_0[0] = get_internal_image(10957);
            images_bossenergypunch_3727_0_16[0] = get_internal_image(10958);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossenergypunch_3727(int x, int y)
{
    return new (Active::pool.create()) BossEnergyPunch_3727(x, y);
}
class FDAxle_3728 : public Backdrop
{
public:
    FDAxle_3728(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Axle", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_AXLE
        manager.frame->back_instances[BACK_ID_FD_AXLE].push_back(this);
#endif
        image = get_internal_image(10513);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdaxle_3728(int x, int y)
{
    return new (Backdrop::pool.create()) FDAxle_3728(x, y);
}
class SubtitleData_3729 : public Text
{
public:
    SubtitleData_3729(int x, int y) : Text(x, y, SubtitleData_3729_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Subtitle Data", 13);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 150;
        height = 17;
        blend_color = Color(0, 0, 0);
        bold = false;
        italic = false;
        font_name = std::string("Tahoma", 6);
        font = get_font(10, 0);
        alignment = ALIGN_LEFT | ALIGN_TOP;
        add_line(std::string("BREVON: You're forgetting something important about our troops.", 63));
        add_line(std::string("BREVON: They don't...", 21));
        add_line(std::string("BREVON: ...need...", 18));
        add_line(std::string("BREVON: ...oxygen!", 18));
        create_alterables();
    }
};
FrameObject * create_subtitledata_3729(int x, int y)
{
    return new (Text::pool.create()) SubtitleData_3729(x, y);
}
class LevelParallaxPiece0_3730 : public SystemBox
{
public:
    LevelParallaxPiece0_3730(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3730_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 2048;
        height = 320;
        image = get_internal_image(1280);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3730(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3730(x, y);
}
class LevelParallaxPiece1_3731 : public SystemBox
{
public:
    LevelParallaxPiece1_3731(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3731_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 584;
        height = 160;
        image = get_internal_image(11410);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3731(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3731(x, y);
}
class LevelParallaxPiece7_3732 : public SystemBox
{
public:
    LevelParallaxPiece7_3732(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_3732_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 584;
        height = 192;
        image = get_internal_image(245);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_3732(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_3732(x, y);
}
class LevelParallaxPiece8_3733 : public SystemBox
{
public:
    LevelParallaxPiece8_3733(int x, int y) : SystemBox(x, y, LevelParallaxPiece8_3733_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 8", 22);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 128;
        image = get_internal_image(206);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece8_3733(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece8_3733(x, y);
}
static Image* images_fd3backpillar_3734_0_0[1];
static Direction direction_fd3backpillar_3734_0_0 = {0, 50, 50, 0, 1, images_fd3backpillar_3734_0_0, 1};
static Animation anim_fd3backpillar_3734_0 = {&direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, NULL, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0, &direction_fd3backpillar_3734_0_0};
static Animation * anim_array_fd3backpillar_3734[1] = {&anim_fd3backpillar_3734_0};
static Animations anim_fd3backpillar_3734 = {1, &anim_array_fd3backpillar_3734[0]};
static bool anim_fd3backpillar_3734_initialized;
class FD3BackPillar_3734 : public Active
{
public:
    FD3BackPillar_3734(int x, int y) : Active(x, y, FD3BackPillar_3734_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FD3_BackPillar", 14);
#endif
        this->animations = &anim_fd3backpillar_3734;
        if (!anim_fd3backpillar_3734_initialized) {
            anim_fd3backpillar_3734_initialized = true;
            images_fd3backpillar_3734_0_0[0] = get_internal_image(1395);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fd3backpillar_3734(int x, int y)
{
    return new (Active::pool.create()) FD3BackPillar_3734(x, y);
}
static Image* images_enemygatlinggundebris_3735_0_0[4];
static Direction direction_enemygatlinggundebris_3735_0_0 = {0, 0, 0, 0, 1, images_enemygatlinggundebris_3735_0_0, 4};
static Animation anim_enemygatlinggundebris_3735_0 = {&direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, NULL, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0, &direction_enemygatlinggundebris_3735_0_0};
static Animation * anim_array_enemygatlinggundebris_3735[1] = {&anim_enemygatlinggundebris_3735_0};
static Animations anim_enemygatlinggundebris_3735 = {1, &anim_array_enemygatlinggundebris_3735[0]};
static bool anim_enemygatlinggundebris_3735_initialized;
class EnemyGatlingGunDebris_3735 : public Active
{
public:
    EnemyGatlingGunDebris_3735(int x, int y) : Active(x, y, EnemyGatlingGunDebris_3735_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_GatlingGunDebris", 22);
#endif
        this->animations = &anim_enemygatlinggundebris_3735;
        if (!anim_enemygatlinggundebris_3735_initialized) {
            anim_enemygatlinggundebris_3735_initialized = true;
            images_enemygatlinggundebris_3735_0_0[0] = get_internal_image(15058);
            images_enemygatlinggundebris_3735_0_0[1] = get_internal_image(15060);
            images_enemygatlinggundebris_3735_0_0[2] = get_internal_image(15021);
            images_enemygatlinggundebris_3735_0_0[3] = get_internal_image(15021);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(randrange(32));
        set_direction(randrange(32));
        movements[0] = new PinballMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movements[0])->set_max_speed(100);
        ((PinballMovement*)movements[0])->set_deceleration(0);
        ((PinballMovement*)movements[0])->set_gravity(50);
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_enemygatlinggundebris_3735(int x, int y)
{
    return new (Active::pool.create()) EnemyGatlingGunDebris_3735(x, y);
}
class LevelParallaxPiece9_3736 : public SystemBox
{
public:
    LevelParallaxPiece9_3736(int x, int y) : SystemBox(x, y, LevelParallaxPiece9_3736_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 9", 22);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 320;
        image = get_internal_image(1214);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece9_3736(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece9_3736(x, y);
}
class FDSilo1_3737 : public Backdrop
{
public:
    FDSilo1_3737(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Silo 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_SILO_1
        manager.frame->back_instances[BACK_ID_FD_SILO_1].push_back(this);
#endif
        image = get_internal_image(3154);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdsilo1_3737(int x, int y)
{
    return new (Backdrop::pool.create()) FDSilo1_3737(x, y);
}
class FDCoreBack1_3738 : public Backdrop
{
public:
    FDCoreBack1_3738(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreBack 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREBACK_1
        manager.frame->back_instances[BACK_ID_FD_COREBACK_1].push_back(this);
#endif
        image = get_internal_image(14926);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcoreback1_3738(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreBack1_3738(x, y);
}
class FDCoreBack2_3739 : public Backdrop
{
public:
    FDCoreBack2_3739(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreBack 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREBACK_2
        manager.frame->back_instances[BACK_ID_FD_COREBACK_2].push_back(this);
#endif
        image = get_internal_image(14927);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcoreback2_3739(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreBack2_3739(x, y);
}
class FDOrbitBeamRing1_3740 : public Backdrop
{
public:
    FDOrbitBeamRing1_3740(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_OrbitBeamRing 1", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_ORBITBEAMRING_1
        manager.frame->back_instances[BACK_ID_FD_ORBITBEAMRING_1].push_back(this);
#endif
        image = get_internal_image(15054);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdorbitbeamring1_3740(int x, int y)
{
    return new (Backdrop::pool.create()) FDOrbitBeamRing1_3740(x, y);
}
class FDOrbitBeamRing3_3741 : public Backdrop
{
public:
    FDOrbitBeamRing3_3741(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_OrbitBeamRing 3", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_ORBITBEAMRING_3
        manager.frame->back_instances[BACK_ID_FD_ORBITBEAMRING_3].push_back(this);
#endif
        image = get_internal_image(15053);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdorbitbeamring3_3741(int x, int y)
{
    return new (Backdrop::pool.create()) FDOrbitBeamRing3_3741(x, y);
}
class FDOrbitBeamRing2_3742 : public Backdrop
{
public:
    FDOrbitBeamRing2_3742(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_OrbitBeamRing 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_ORBITBEAMRING_2
        manager.frame->back_instances[BACK_ID_FD_ORBITBEAMRING_2].push_back(this);
#endif
        image = get_internal_image(15055);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdorbitbeamring2_3742(int x, int y)
{
    return new (Backdrop::pool.create()) FDOrbitBeamRing2_3742(x, y);
}
class FDOrbitBeamRing4_3743 : public Backdrop
{
public:
    FDOrbitBeamRing4_3743(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_OrbitBeamRing 4", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_ORBITBEAMRING_4
        manager.frame->back_instances[BACK_ID_FD_ORBITBEAMRING_4].push_back(this);
#endif
        image = get_internal_image(15052);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdorbitbeamring4_3743(int x, int y)
{
    return new (Backdrop::pool.create()) FDOrbitBeamRing4_3743(x, y);
}
static Image* images_enemygatlingguntable_3744_0_0[1];
static Direction direction_enemygatlingguntable_3744_0_0 = {0, 50, 50, 0, 1, images_enemygatlingguntable_3744_0_0, 1};
static Animation anim_enemygatlingguntable_3744_0 = {&direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, NULL, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0, &direction_enemygatlingguntable_3744_0_0};
static Animation * anim_array_enemygatlingguntable_3744[1] = {&anim_enemygatlingguntable_3744_0};
static Animations anim_enemygatlingguntable_3744 = {1, &anim_array_enemygatlingguntable_3744[0]};
static bool anim_enemygatlingguntable_3744_initialized;
class EnemyGatlingGunTable_3744 : public Active
{
public:
    EnemyGatlingGunTable_3744(int x, int y) : Active(x, y, EnemyGatlingGunTable_3744_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_GatlingGunTable", 21);
#endif
        this->animations = &anim_enemygatlingguntable_3744;
        if (!anim_enemygatlingguntable_3744_initialized) {
            anim_enemygatlingguntable_3744_initialized = true;
            images_enemygatlingguntable_3744_0_0[0] = get_internal_image(15063);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemygatlingguntable_3744(int x, int y)
{
    return new (Active::pool.create()) EnemyGatlingGunTable_3744(x, y);
}
