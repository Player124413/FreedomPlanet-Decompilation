#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class FDSpiralSparkTower_3545 : public Backdrop
{
public:
    FDSpiralSparkTower_3545(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_SpiralSparkTower", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_SPIRALSPARKTOWER
        manager.frame->back_instances[BACK_ID_FD_SPIRALSPARKTOWER].push_back(this);
#endif
        image = get_internal_image(3989);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdspiralsparktower_3545(int x, int y)
{
    return new (Backdrop::pool.create()) FDSpiralSparkTower_3545(x, y);
}
class FDLaserCannonLeft_3546 : public Backdrop
{
public:
    FDLaserCannonLeft_3546(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LaserCannonLeft", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LASERCANNONLEFT
        manager.frame->back_instances[BACK_ID_FD_LASERCANNONLEFT].push_back(this);
#endif
        image = get_internal_image(3985);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlasercannonleft_3546(int x, int y)
{
    return new (Backdrop::pool.create()) FDLaserCannonLeft_3546(x, y);
}
class FDHangarFloor12_3547 : public Backdrop
{
public:
    FDHangarFloor12_3547(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 12", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_12
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_12].push_back(this);
#endif
        image = get_internal_image(7067);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdhangarfloor12_3547(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor12_3547(x, y);
}
class FDHangarFloor13_3548 : public Backdrop
{
public:
    FDHangarFloor13_3548(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 13", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_13
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_13].push_back(this);
#endif
        image = get_internal_image(7069);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdhangarfloor13_3548(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor13_3548(x, y);
}
class FDDownhillPlatformRail_3549 : public Backdrop
{
public:
    FDDownhillPlatformRail_3549(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DownhillPlatformRail", 23);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DOWNHILLPLATFORMRAIL
        manager.frame->back_instances[BACK_ID_FD_DOWNHILLPLATFORMRAIL].push_back(this);
#endif
        image = get_internal_image(8983);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fddownhillplatformrail_3549(int x, int y)
{
    return new (Backdrop::pool.create()) FDDownhillPlatformRail_3549(x, y);
}
class FDHangarCurve2_3550 : public Backdrop
{
public:
    FDHangarCurve2_3550(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarCurve 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARCURVE_2
        manager.frame->back_instances[BACK_ID_FD_HANGARCURVE_2].push_back(this);
#endif
        image = get_internal_image(14384);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdhangarcurve2_3550(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarCurve2_3550(x, y);
}
class FDHangarCurve4_3551 : public Backdrop
{
public:
    FDHangarCurve4_3551(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarCurve 4", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARCURVE_4
        manager.frame->back_instances[BACK_ID_FD_HANGARCURVE_4].push_back(this);
#endif
        image = get_internal_image(14818);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdhangarcurve4_3551(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarCurve4_3551(x, y);
}
static Image* images_objecttransporterstart_3552_0_0[6];
static Direction direction_objecttransporterstart_3552_0_0 = {0, 35, 35, 0, -1, images_objecttransporterstart_3552_0_0, 6};
static Animation anim_objecttransporterstart_3552_0 = {&direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, NULL, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0, &direction_objecttransporterstart_3552_0_0};
static Animation * anim_array_objecttransporterstart_3552[1] = {&anim_objecttransporterstart_3552_0};
static Animations anim_objecttransporterstart_3552 = {1, &anim_array_objecttransporterstart_3552[0]};
static bool anim_objecttransporterstart_3552_initialized;
class ObjectTransporterStart_3552 : public Active
{
public:
    ObjectTransporterStart_3552(int x, int y) : Active(x, y, ObjectTransporterStart_3552_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TransporterStart", 23);
#endif
        this->animations = &anim_objecttransporterstart_3552;
        if (!anim_objecttransporterstart_3552_initialized) {
            anim_objecttransporterstart_3552_initialized = true;
            images_objecttransporterstart_3552_0_0[0] = get_internal_image(13636);
            images_objecttransporterstart_3552_0_0[1] = get_internal_image(13621);
            images_objecttransporterstart_3552_0_0[2] = get_internal_image(3231);
            images_objecttransporterstart_3552_0_0[3] = get_internal_image(3248);
            images_objecttransporterstart_3552_0_0[4] = get_internal_image(3231);
            images_objecttransporterstart_3552_0_0[5] = get_internal_image(13621);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 90);
    }
};
FrameObject * create_objecttransporterstart_3552(int x, int y)
{
    return new (Active::pool.create()) ObjectTransporterStart_3552(x, y);
}
static Image* images_gimmickdownhillplatformwheel_3553_0_0[1];
static Direction direction_gimmickdownhillplatformwheel_3553_0_0 = {0, 50, 50, 0, 1, images_gimmickdownhillplatformwheel_3553_0_0, 1};
static Image* images_gimmickdownhillplatformwheel_3553_0_1[1];
static Direction direction_gimmickdownhillplatformwheel_3553_0_1 = {1, 50, 50, 0, 1, images_gimmickdownhillplatformwheel_3553_0_1, 1};
static Animation anim_gimmickdownhillplatformwheel_3553_0 = {&direction_gimmickdownhillplatformwheel_3553_0_0, &direction_gimmickdownhillplatformwheel_3553_0_1, &direction_gimmickdownhillplatformwheel_3553_0_1, &direction_gimmickdownhillplatformwheel_3553_0_1, &direction_gimmickdownhillplatformwheel_3553_0_1, &direction_gimmickdownhillplatformwheel_3553_0_1, &direction_gimmickdownhillplatformwheel_3553_0_1, &direction_gimmickdownhillplatformwheel_3553_0_1, &direction_gimmickdownhillplatformwheel_3553_0_1, &direction_gimmickdownhillplatformwheel_3553_0_1, &direction_gimmickdownhillplatformwheel_3553_0_1, &direction_gimmickdownhillplatformwheel_3553_0_1, &direction_gimmickdownhillplatformwheel_3553_0_1, &direction_gimmickdownhillplatformwheel_3553_0_1, &direction_gimmickdownhillplatformwheel_3553_0_1, &direction_gimmickdownhillplatformwheel_3553_0_1, &direction_gimmickdownhillplatformwheel_3553_0_1, &direction_gimmickdownhillplatformwheel_3553_0_0, &direction_gimmickdownhillplatformwheel_3553_0_0, &direction_gimmickdownhillplatformwheel_3553_0_0, &direction_gimmickdownhillplatformwheel_3553_0_0, &direction_gimmickdownhillplatformwheel_3553_0_0, &direction_gimmickdownhillplatformwheel_3553_0_0, &direction_gimmickdownhillplatformwheel_3553_0_0, &direction_gimmickdownhillplatformwheel_3553_0_0, &direction_gimmickdownhillplatformwheel_3553_0_0, &direction_gimmickdownhillplatformwheel_3553_0_0, &direction_gimmickdownhillplatformwheel_3553_0_0, &direction_gimmickdownhillplatformwheel_3553_0_0, &direction_gimmickdownhillplatformwheel_3553_0_0, &direction_gimmickdownhillplatformwheel_3553_0_0, &direction_gimmickdownhillplatformwheel_3553_0_0};
static Animation * anim_array_gimmickdownhillplatformwheel_3553[1] = {&anim_gimmickdownhillplatformwheel_3553_0};
static Animations anim_gimmickdownhillplatformwheel_3553 = {1, &anim_array_gimmickdownhillplatformwheel_3553[0]};
static bool anim_gimmickdownhillplatformwheel_3553_initialized;
class GimmickDownhillPlatformWheel_3553 : public Active
{
public:
    GimmickDownhillPlatformWheel_3553(int x, int y) : Active(x, y, GimmickDownhillPlatformWheel_3553_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_DownhillPlatformWheel", 29);
#endif
        this->animations = &anim_gimmickdownhillplatformwheel_3553;
        if (!anim_gimmickdownhillplatformwheel_3553_initialized) {
            anim_gimmickdownhillplatformwheel_3553_initialized = true;
            images_gimmickdownhillplatformwheel_3553_0_0[0] = get_internal_image(8538);
            images_gimmickdownhillplatformwheel_3553_0_1[0] = get_internal_image(8564);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickdownhillplatformwheel_3553(int x, int y)
{
    return new (Active::pool.create()) GimmickDownhillPlatformWheel_3553(x, y);
}
static Image* images_objecttransporterwave_3554_0_0[1];
static Direction direction_objecttransporterwave_3554_0_0 = {0, 50, 50, 0, 1, images_objecttransporterwave_3554_0_0, 1};
static Animation anim_objecttransporterwave_3554_0 = {&direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, NULL, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0, &direction_objecttransporterwave_3554_0_0};
static Animation * anim_array_objecttransporterwave_3554[1] = {&anim_objecttransporterwave_3554_0};
static Animations anim_objecttransporterwave_3554 = {1, &anim_array_objecttransporterwave_3554[0]};
static bool anim_objecttransporterwave_3554_initialized;
class ObjectTransporterWave_3554 : public Active
{
public:
    ObjectTransporterWave_3554(int x, int y) : Active(x, y, ObjectTransporterWave_3554_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TransporterWave", 22);
#endif
        this->animations = &anim_objecttransporterwave_3554;
        if (!anim_objecttransporterwave_3554_initialized) {
            anim_objecttransporterwave_3554_initialized = true;
            images_objecttransporterwave_3554_0_0[0] = get_internal_image(13625);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 90);
    }
};
FrameObject * create_objecttransporterwave_3554(int x, int y)
{
    return new (Active::pool.create()) ObjectTransporterWave_3554(x, y);
}
static Image* images_objecttransporternode0_3555_0_0[2];
static Direction direction_objecttransporternode0_3555_0_0 = {0, 100, 100, 0, 1, images_objecttransporternode0_3555_0_0, 2};
static Animation anim_objecttransporternode0_3555_0 = {&direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, NULL, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0, &direction_objecttransporternode0_3555_0_0};
static Animation * anim_array_objecttransporternode0_3555[1] = {&anim_objecttransporternode0_3555_0};
static Animations anim_objecttransporternode0_3555 = {1, &anim_array_objecttransporternode0_3555[0]};
static bool anim_objecttransporternode0_3555_initialized;
class ObjectTransporterNode0_3555 : public Active
{
public:
    ObjectTransporterNode0_3555(int x, int y) : Active(x, y, ObjectTransporterNode0_3555_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TransporterNode0", 23);
#endif
        this->animations = &anim_objecttransporternode0_3555;
        if (!anim_objecttransporternode0_3555_initialized) {
            anim_objecttransporternode0_3555_initialized = true;
            images_objecttransporternode0_3555_0_0[0] = get_internal_image(3297);
            images_objecttransporternode0_3555_0_0[1] = get_internal_image(8546);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objecttransporternode0_3555(int x, int y)
{
    return new (Active::pool.create()) ObjectTransporterNode0_3555(x, y);
}
static Image* images_objecttransporterstart2_3556_0_0[1];
static Direction direction_objecttransporterstart2_3556_0_0 = {0, 50, 50, 0, 1, images_objecttransporterstart2_3556_0_0, 1};
static Animation anim_objecttransporterstart2_3556_0 = {&direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, NULL, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0, &direction_objecttransporterstart2_3556_0_0};
static Animation * anim_array_objecttransporterstart2_3556[1] = {&anim_objecttransporterstart2_3556_0};
static Animations anim_objecttransporterstart2_3556 = {1, &anim_array_objecttransporterstart2_3556[0]};
static bool anim_objecttransporterstart2_3556_initialized;
class ObjectTransporterStart2_3556 : public Active
{
public:
    ObjectTransporterStart2_3556(int x, int y) : Active(x, y, ObjectTransporterStart2_3556_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TransporterStart 2", 25);
#endif
        this->animations = &anim_objecttransporterstart2_3556;
        if (!anim_objecttransporterstart2_3556_initialized) {
            anim_objecttransporterstart2_3556_initialized = true;
            images_objecttransporterstart2_3556_0_0[0] = get_internal_image(3230);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_objecttransporterstart2_3556(int x, int y)
{
    return new (Active::pool.create()) ObjectTransporterStart2_3556(x, y);
}
static Image* images_objecttransporternode270_3557_0_0[2];
static Direction direction_objecttransporternode270_3557_0_0 = {0, 100, 100, 0, 1, images_objecttransporternode270_3557_0_0, 2};
static Animation anim_objecttransporternode270_3557_0 = {&direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, NULL, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0, &direction_objecttransporternode270_3557_0_0};
static Animation * anim_array_objecttransporternode270_3557[1] = {&anim_objecttransporternode270_3557_0};
static Animations anim_objecttransporternode270_3557 = {1, &anim_array_objecttransporternode270_3557[0]};
static bool anim_objecttransporternode270_3557_initialized;
class ObjectTransporterNode270_3557 : public Active
{
public:
    ObjectTransporterNode270_3557(int x, int y) : Active(x, y, ObjectTransporterNode270_3557_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TransporterNode270", 25);
#endif
        this->animations = &anim_objecttransporternode270_3557;
        if (!anim_objecttransporternode270_3557_initialized) {
            anim_objecttransporternode270_3557_initialized = true;
            images_objecttransporternode270_3557_0_0[0] = get_internal_image(12673);
            images_objecttransporternode270_3557_0_0[1] = get_internal_image(8546);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objecttransporternode270_3557(int x, int y)
{
    return new (Active::pool.create()) ObjectTransporterNode270_3557(x, y);
}
static Image* images_enemycrane_3558_0_0[2];
static Direction direction_enemycrane_3558_0_0 = {0, 50, 50, 0, 1, images_enemycrane_3558_0_0, 2};
static Animation anim_enemycrane_3558_0 = {&direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, NULL, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0, &direction_enemycrane_3558_0_0};
static Animation * anim_array_enemycrane_3558[1] = {&anim_enemycrane_3558_0};
static Animations anim_enemycrane_3558 = {1, &anim_array_enemycrane_3558[0]};
static bool anim_enemycrane_3558_initialized;
class EnemyCrane_3558 : public Active
{
public:
    EnemyCrane_3558(int x, int y) : Active(x, y, EnemyCrane_3558_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Crane", 11);
#endif
        this->animations = &anim_enemycrane_3558;
        if (!anim_enemycrane_3558_initialized) {
            anim_enemycrane_3558_initialized = true;
            images_enemycrane_3558_0_0[0] = get_internal_image(13624);
            images_enemycrane_3558_0_0[1] = get_internal_image(2107);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemycrane_3558(int x, int y)
{
    return new (Active::pool.create()) EnemyCrane_3558(x, y);
}
static Image* images_enemypounder_3559_0_0[3];
static Direction direction_enemypounder_3559_0_0 = {0, 80, 80, 0, -1, images_enemypounder_3559_0_0, 3};
static Image* images_enemypounder_3559_0_16[3];
static Direction direction_enemypounder_3559_0_16 = {16, 80, 80, 0, -1, images_enemypounder_3559_0_16, 3};
static Image* images_enemypounder_3559_0_24[1];
static Direction direction_enemypounder_3559_0_24 = {24, 50, 50, 0, -1, images_enemypounder_3559_0_24, 1};
static Animation anim_enemypounder_3559_0 = {&direction_enemypounder_3559_0_0, &direction_enemypounder_3559_0_0, &direction_enemypounder_3559_0_0, &direction_enemypounder_3559_0_0, &direction_enemypounder_3559_0_0, &direction_enemypounder_3559_0_0, &direction_enemypounder_3559_0_0, &direction_enemypounder_3559_0_0, NULL, &direction_enemypounder_3559_0_16, &direction_enemypounder_3559_0_16, &direction_enemypounder_3559_0_16, &direction_enemypounder_3559_0_16, &direction_enemypounder_3559_0_16, &direction_enemypounder_3559_0_16, &direction_enemypounder_3559_0_16, &direction_enemypounder_3559_0_16, &direction_enemypounder_3559_0_16, &direction_enemypounder_3559_0_16, &direction_enemypounder_3559_0_16, NULL, &direction_enemypounder_3559_0_24, &direction_enemypounder_3559_0_24, &direction_enemypounder_3559_0_24, &direction_enemypounder_3559_0_24, &direction_enemypounder_3559_0_24, &direction_enemypounder_3559_0_24, &direction_enemypounder_3559_0_24, NULL, &direction_enemypounder_3559_0_0, &direction_enemypounder_3559_0_0, &direction_enemypounder_3559_0_0};
static Image* images_enemypounder_3559_8_0[2];
static Direction direction_enemypounder_3559_8_0 = {0, 50, 50, 0, -1, images_enemypounder_3559_8_0, 2};
static Image* images_enemypounder_3559_8_16[2];
static Direction direction_enemypounder_3559_8_16 = {16, 50, 50, 0, -1, images_enemypounder_3559_8_16, 2};
static Image* images_enemypounder_3559_8_24[2];
static Direction direction_enemypounder_3559_8_24 = {24, 50, 50, 0, -1, images_enemypounder_3559_8_24, 2};
static Animation anim_enemypounder_3559_8 = {&direction_enemypounder_3559_8_0, &direction_enemypounder_3559_8_0, &direction_enemypounder_3559_8_0, &direction_enemypounder_3559_8_0, &direction_enemypounder_3559_8_0, &direction_enemypounder_3559_8_0, &direction_enemypounder_3559_8_0, &direction_enemypounder_3559_8_0, NULL, &direction_enemypounder_3559_8_16, &direction_enemypounder_3559_8_16, &direction_enemypounder_3559_8_16, &direction_enemypounder_3559_8_16, &direction_enemypounder_3559_8_16, &direction_enemypounder_3559_8_16, &direction_enemypounder_3559_8_16, &direction_enemypounder_3559_8_16, &direction_enemypounder_3559_8_16, &direction_enemypounder_3559_8_16, &direction_enemypounder_3559_8_16, NULL, &direction_enemypounder_3559_8_24, &direction_enemypounder_3559_8_24, &direction_enemypounder_3559_8_24, &direction_enemypounder_3559_8_24, &direction_enemypounder_3559_8_24, &direction_enemypounder_3559_8_24, &direction_enemypounder_3559_8_24, NULL, &direction_enemypounder_3559_8_0, &direction_enemypounder_3559_8_0, &direction_enemypounder_3559_8_0};
static Animation * anim_array_enemypounder_3559[9] = {&anim_enemypounder_3559_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemypounder_3559_8};
static Animations anim_enemypounder_3559 = {9, &anim_array_enemypounder_3559[0]};
static bool anim_enemypounder_3559_initialized;
class EnemyPounder_3559 : public Active
{
public:
    EnemyPounder_3559(int x, int y) : Active(x, y, EnemyPounder_3559_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Pounder", 13);
#endif
        this->animations = &anim_enemypounder_3559;
        if (!anim_enemypounder_3559_initialized) {
            anim_enemypounder_3559_initialized = true;
            images_enemypounder_3559_0_0[0] = get_internal_image(4153);
            images_enemypounder_3559_0_0[1] = get_internal_image(4155);
            images_enemypounder_3559_0_0[2] = get_internal_image(4156);
            images_enemypounder_3559_0_16[0] = get_internal_image(3822);
            images_enemypounder_3559_0_16[1] = get_internal_image(3831);
            images_enemypounder_3559_0_16[2] = get_internal_image(3883);
            images_enemypounder_3559_0_24[0] = get_internal_image(6105);
            images_enemypounder_3559_8_0[0] = get_internal_image(4159);
            images_enemypounder_3559_8_0[1] = get_internal_image(4153);
            images_enemypounder_3559_8_16[0] = get_internal_image(4160);
            images_enemypounder_3559_8_16[1] = get_internal_image(3822);
            images_enemypounder_3559_8_24[0] = get_internal_image(4161);
            images_enemypounder_3559_8_24[1] = get_internal_image(4154);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(8);
        create_alterables();
        alterables->values.set(0, 25);
    }
};
FrameObject * create_enemypounder_3559(int x, int y)
{
    return new (Active::pool.create()) EnemyPounder_3559(x, y);
}
static Image* images_hazardzapbeamcannon_3560_0_0[6];
static Direction direction_hazardzapbeamcannon_3560_0_0 = {0, 25, 25, 0, -1, images_hazardzapbeamcannon_3560_0_0, 6};
static Animation anim_hazardzapbeamcannon_3560_0 = {&direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, NULL, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0, &direction_hazardzapbeamcannon_3560_0_0};
static Animation * anim_array_hazardzapbeamcannon_3560[1] = {&anim_hazardzapbeamcannon_3560_0};
static Animations anim_hazardzapbeamcannon_3560 = {1, &anim_array_hazardzapbeamcannon_3560[0]};
static bool anim_hazardzapbeamcannon_3560_initialized;
class HazardZapBeamCannon_3560 : public Active
{
public:
    HazardZapBeamCannon_3560(int x, int y) : Active(x, y, HazardZapBeamCannon_3560_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ZapBeamCannon", 20);
#endif
        this->animations = &anim_hazardzapbeamcannon_3560;
        if (!anim_hazardzapbeamcannon_3560_initialized) {
            anim_hazardzapbeamcannon_3560_initialized = true;
            images_hazardzapbeamcannon_3560_0_0[0] = get_internal_image(14176);
            images_hazardzapbeamcannon_3560_0_0[1] = get_internal_image(14180);
            images_hazardzapbeamcannon_3560_0_0[2] = get_internal_image(14175);
            images_hazardzapbeamcannon_3560_0_0[3] = get_internal_image(14181);
            images_hazardzapbeamcannon_3560_0_0[4] = get_internal_image(14179);
            images_hazardzapbeamcannon_3560_0_0[5] = get_internal_image(14178);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 270);
        alterables->values.set(4, 240);
        alterables->values.set(5, 300);
    }
};
FrameObject * create_hazardzapbeamcannon_3560(int x, int y)
{
    return new (Active::pool.create()) HazardZapBeamCannon_3560(x, y);
}
static Image* images_hazardzapbeamhitbox_3561_0_0[1];
static Direction direction_hazardzapbeamhitbox_3561_0_0 = {0, 50, 50, 0, 1, images_hazardzapbeamhitbox_3561_0_0, 1};
static Animation anim_hazardzapbeamhitbox_3561_0 = {&direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, NULL, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0, &direction_hazardzapbeamhitbox_3561_0_0};
static Animation * anim_array_hazardzapbeamhitbox_3561[1] = {&anim_hazardzapbeamhitbox_3561_0};
static Animations anim_hazardzapbeamhitbox_3561 = {1, &anim_array_hazardzapbeamhitbox_3561[0]};
static bool anim_hazardzapbeamhitbox_3561_initialized;
class HazardZapBeamHitbox_3561 : public Active
{
public:
    HazardZapBeamHitbox_3561(int x, int y) : Active(x, y, HazardZapBeamHitbox_3561_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ZapBeamHitbox", 20);
#endif
        set_visible(false);
        this->animations = &anim_hazardzapbeamhitbox_3561;
        if (!anim_hazardzapbeamhitbox_3561_initialized) {
            anim_hazardzapbeamhitbox_3561_initialized = true;
            images_hazardzapbeamhitbox_3561_0_0[0] = get_internal_image(3779);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardzapbeamhitbox_3561(int x, int y)
{
    return new (Active::pool.create()) HazardZapBeamHitbox_3561(x, y);
}
static Image* images_hazardspiralsparkmaker_3562_0_0[6];
static Direction direction_hazardspiralsparkmaker_3562_0_0 = {0, 25, 25, 0, -1, images_hazardspiralsparkmaker_3562_0_0, 6};
static Image* images_hazardspiralsparkmaker_3562_0_1[6];
static Direction direction_hazardspiralsparkmaker_3562_0_1 = {1, 50, 50, 0, -1, images_hazardspiralsparkmaker_3562_0_1, 6};
static Animation anim_hazardspiralsparkmaker_3562_0 = {&direction_hazardspiralsparkmaker_3562_0_0, &direction_hazardspiralsparkmaker_3562_0_1, &direction_hazardspiralsparkmaker_3562_0_1, &direction_hazardspiralsparkmaker_3562_0_1, &direction_hazardspiralsparkmaker_3562_0_1, &direction_hazardspiralsparkmaker_3562_0_1, &direction_hazardspiralsparkmaker_3562_0_1, &direction_hazardspiralsparkmaker_3562_0_1, &direction_hazardspiralsparkmaker_3562_0_1, &direction_hazardspiralsparkmaker_3562_0_1, &direction_hazardspiralsparkmaker_3562_0_1, &direction_hazardspiralsparkmaker_3562_0_1, &direction_hazardspiralsparkmaker_3562_0_1, &direction_hazardspiralsparkmaker_3562_0_1, &direction_hazardspiralsparkmaker_3562_0_1, &direction_hazardspiralsparkmaker_3562_0_1, &direction_hazardspiralsparkmaker_3562_0_1, &direction_hazardspiralsparkmaker_3562_0_0, &direction_hazardspiralsparkmaker_3562_0_0, &direction_hazardspiralsparkmaker_3562_0_0, &direction_hazardspiralsparkmaker_3562_0_0, &direction_hazardspiralsparkmaker_3562_0_0, &direction_hazardspiralsparkmaker_3562_0_0, &direction_hazardspiralsparkmaker_3562_0_0, &direction_hazardspiralsparkmaker_3562_0_0, &direction_hazardspiralsparkmaker_3562_0_0, &direction_hazardspiralsparkmaker_3562_0_0, &direction_hazardspiralsparkmaker_3562_0_0, &direction_hazardspiralsparkmaker_3562_0_0, &direction_hazardspiralsparkmaker_3562_0_0, &direction_hazardspiralsparkmaker_3562_0_0, &direction_hazardspiralsparkmaker_3562_0_0};
static Animation * anim_array_hazardspiralsparkmaker_3562[1] = {&anim_hazardspiralsparkmaker_3562_0};
static Animations anim_hazardspiralsparkmaker_3562 = {1, &anim_array_hazardspiralsparkmaker_3562[0]};
static bool anim_hazardspiralsparkmaker_3562_initialized;
class HazardSpiralSparkMaker_3562 : public Active
{
public:
    HazardSpiralSparkMaker_3562(int x, int y) : Active(x, y, HazardSpiralSparkMaker_3562_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_SpiralSparkMaker", 23);
#endif
        this->animations = &anim_hazardspiralsparkmaker_3562;
        if (!anim_hazardspiralsparkmaker_3562_initialized) {
            anim_hazardspiralsparkmaker_3562_initialized = true;
            images_hazardspiralsparkmaker_3562_0_0[0] = get_internal_image(14137);
            images_hazardspiralsparkmaker_3562_0_0[1] = get_internal_image(14174);
            images_hazardspiralsparkmaker_3562_0_0[2] = get_internal_image(14177);
            images_hazardspiralsparkmaker_3562_0_0[3] = get_internal_image(14182);
            images_hazardspiralsparkmaker_3562_0_0[4] = get_internal_image(14183);
            images_hazardspiralsparkmaker_3562_0_0[5] = get_internal_image(14184);
            images_hazardspiralsparkmaker_3562_0_1[0] = get_internal_image(14137);
            images_hazardspiralsparkmaker_3562_0_1[1] = get_internal_image(13676);
            images_hazardspiralsparkmaker_3562_0_1[2] = get_internal_image(14137);
            images_hazardspiralsparkmaker_3562_0_1[3] = get_internal_image(13676);
            images_hazardspiralsparkmaker_3562_0_1[4] = get_internal_image(14137);
            images_hazardspiralsparkmaker_3562_0_1[5] = get_internal_image(13676);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hazardspiralsparkmaker_3562(int x, int y)
{
    return new (Active::pool.create()) HazardSpiralSparkMaker_3562(x, y);
}
static Image* images_fdspiralsparktowerlight_3563_0_0[6];
static Direction direction_fdspiralsparktowerlight_3563_0_0 = {0, 25, 25, 0, -1, images_fdspiralsparktowerlight_3563_0_0, 6};
static Animation anim_fdspiralsparktowerlight_3563_0 = {&direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, NULL, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0, &direction_fdspiralsparktowerlight_3563_0_0};
static Animation * anim_array_fdspiralsparktowerlight_3563[1] = {&anim_fdspiralsparktowerlight_3563_0};
static Animations anim_fdspiralsparktowerlight_3563 = {1, &anim_array_fdspiralsparktowerlight_3563[0]};
static bool anim_fdspiralsparktowerlight_3563_initialized;
class FDSpiralSparkTowerLight_3563 : public Active
{
public:
    FDSpiralSparkTowerLight_3563(int x, int y) : Active(x, y, FDSpiralSparkTowerLight_3563_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FD_SpiralSparkTowerLight", 24);
#endif
        this->animations = &anim_fdspiralsparktowerlight_3563;
        if (!anim_fdspiralsparktowerlight_3563_initialized) {
            anim_fdspiralsparktowerlight_3563_initialized = true;
            images_fdspiralsparktowerlight_3563_0_0[0] = get_internal_image(14209);
            images_fdspiralsparktowerlight_3563_0_0[1] = get_internal_image(14210);
            images_fdspiralsparktowerlight_3563_0_0[2] = get_internal_image(14211);
            images_fdspiralsparktowerlight_3563_0_0[3] = get_internal_image(14212);
            images_fdspiralsparktowerlight_3563_0_0[4] = get_internal_image(14213);
            images_fdspiralsparktowerlight_3563_0_0[5] = get_internal_image(14214);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fdspiralsparktowerlight_3563(int x, int y)
{
    return new (Active::pool.create()) FDSpiralSparkTowerLight_3563(x, y);
}
static Image* images_fdlasercannonleftlight_3564_0_0[1];
static Direction direction_fdlasercannonleftlight_3564_0_0 = {0, 50, 50, 0, 1, images_fdlasercannonleftlight_3564_0_0, 1};
static Animation anim_fdlasercannonleftlight_3564_0 = {&direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, NULL, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0, &direction_fdlasercannonleftlight_3564_0_0};
static Animation * anim_array_fdlasercannonleftlight_3564[1] = {&anim_fdlasercannonleftlight_3564_0};
static Animations anim_fdlasercannonleftlight_3564 = {1, &anim_array_fdlasercannonleftlight_3564[0]};
static bool anim_fdlasercannonleftlight_3564_initialized;
class FDLaserCannonLeftLight_3564 : public Active
{
public:
    FDLaserCannonLeftLight_3564(int x, int y) : Active(x, y, FDLaserCannonLeftLight_3564_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FD_LaserCannonLeftLight", 23);
#endif
        this->animations = &anim_fdlasercannonleftlight_3564;
        if (!anim_fdlasercannonleftlight_3564_initialized) {
            anim_fdlasercannonleftlight_3564_initialized = true;
            images_fdlasercannonleftlight_3564_0_0[0] = get_internal_image(14136);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fdlasercannonleftlight_3564(int x, int y)
{
    return new (Active::pool.create()) FDLaserCannonLeftLight_3564(x, y);
}
static Image* images_hazardbeamcannonhorizontal_3565_0_0[1];
static Direction direction_hazardbeamcannonhorizontal_3565_0_0 = {0, 50, 50, 0, 1, images_hazardbeamcannonhorizontal_3565_0_0, 1};
static Animation anim_hazardbeamcannonhorizontal_3565_0 = {&direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, NULL, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0, &direction_hazardbeamcannonhorizontal_3565_0_0};
static Animation * anim_array_hazardbeamcannonhorizontal_3565[1] = {&anim_hazardbeamcannonhorizontal_3565_0};
static Animations anim_hazardbeamcannonhorizontal_3565 = {1, &anim_array_hazardbeamcannonhorizontal_3565[0]};
static bool anim_hazardbeamcannonhorizontal_3565_initialized;
class HazardBeamCannonHorizontal_3565 : public Active
{
public:
    HazardBeamCannonHorizontal_3565(int x, int y) : Active(x, y, HazardBeamCannonHorizontal_3565_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_BeamCannonHorizontal", 27);
#endif
        this->animations = &anim_hazardbeamcannonhorizontal_3565;
        if (!anim_hazardbeamcannonhorizontal_3565_initialized) {
            anim_hazardbeamcannonhorizontal_3565_initialized = true;
            images_hazardbeamcannonhorizontal_3565_0_0[0] = get_internal_image(3809);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardbeamcannonhorizontal_3565(int x, int y)
{
    return new (Active::pool.create()) HazardBeamCannonHorizontal_3565(x, y);
}
static Image* images_objecttransporternode180_3566_0_0[2];
static Direction direction_objecttransporternode180_3566_0_0 = {0, 100, 100, 0, 1, images_objecttransporternode180_3566_0_0, 2};
static Animation anim_objecttransporternode180_3566_0 = {&direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, NULL, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0, &direction_objecttransporternode180_3566_0_0};
static Animation * anim_array_objecttransporternode180_3566[1] = {&anim_objecttransporternode180_3566_0};
static Animations anim_objecttransporternode180_3566 = {1, &anim_array_objecttransporternode180_3566[0]};
static bool anim_objecttransporternode180_3566_initialized;
class ObjectTransporterNode180_3566 : public Active
{
public:
    ObjectTransporterNode180_3566(int x, int y) : Active(x, y, ObjectTransporterNode180_3566_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TransporterNode180", 25);
#endif
        this->animations = &anim_objecttransporternode180_3566;
        if (!anim_objecttransporternode180_3566_initialized) {
            anim_objecttransporternode180_3566_initialized = true;
            images_objecttransporternode180_3566_0_0[0] = get_internal_image(10080);
            images_objecttransporternode180_3566_0_0[1] = get_internal_image(8546);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objecttransporternode180_3566(int x, int y)
{
    return new (Active::pool.create()) ObjectTransporterNode180_3566(x, y);
}
static Image* images_gimmickdownhillplatform_3567_0_0[1];
static Direction direction_gimmickdownhillplatform_3567_0_0 = {0, 50, 50, 0, 1, images_gimmickdownhillplatform_3567_0_0, 1};
static Image* images_gimmickdownhillplatform_3567_0_1[1];
static Direction direction_gimmickdownhillplatform_3567_0_1 = {1, 50, 50, 0, 1, images_gimmickdownhillplatform_3567_0_1, 1};
static Animation anim_gimmickdownhillplatform_3567_0 = {&direction_gimmickdownhillplatform_3567_0_0, &direction_gimmickdownhillplatform_3567_0_1, &direction_gimmickdownhillplatform_3567_0_1, &direction_gimmickdownhillplatform_3567_0_1, &direction_gimmickdownhillplatform_3567_0_1, &direction_gimmickdownhillplatform_3567_0_1, &direction_gimmickdownhillplatform_3567_0_1, &direction_gimmickdownhillplatform_3567_0_1, &direction_gimmickdownhillplatform_3567_0_1, &direction_gimmickdownhillplatform_3567_0_1, &direction_gimmickdownhillplatform_3567_0_1, &direction_gimmickdownhillplatform_3567_0_1, &direction_gimmickdownhillplatform_3567_0_1, &direction_gimmickdownhillplatform_3567_0_1, &direction_gimmickdownhillplatform_3567_0_1, &direction_gimmickdownhillplatform_3567_0_1, &direction_gimmickdownhillplatform_3567_0_1, &direction_gimmickdownhillplatform_3567_0_0, &direction_gimmickdownhillplatform_3567_0_0, &direction_gimmickdownhillplatform_3567_0_0, &direction_gimmickdownhillplatform_3567_0_0, &direction_gimmickdownhillplatform_3567_0_0, &direction_gimmickdownhillplatform_3567_0_0, &direction_gimmickdownhillplatform_3567_0_0, &direction_gimmickdownhillplatform_3567_0_0, &direction_gimmickdownhillplatform_3567_0_0, &direction_gimmickdownhillplatform_3567_0_0, &direction_gimmickdownhillplatform_3567_0_0, &direction_gimmickdownhillplatform_3567_0_0, &direction_gimmickdownhillplatform_3567_0_0, &direction_gimmickdownhillplatform_3567_0_0, &direction_gimmickdownhillplatform_3567_0_0};
static Animation * anim_array_gimmickdownhillplatform_3567[1] = {&anim_gimmickdownhillplatform_3567_0};
static Animations anim_gimmickdownhillplatform_3567 = {1, &anim_array_gimmickdownhillplatform_3567[0]};
static bool anim_gimmickdownhillplatform_3567_initialized;
class GimmickDownhillPlatform_3567 : public Active
{
public:
    GimmickDownhillPlatform_3567(int x, int y) : Active(x, y, GimmickDownhillPlatform_3567_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Gimmick_DownhillPlatform", 24);
#endif
        this->animations = &anim_gimmickdownhillplatform_3567;
        if (!anim_gimmickdownhillplatform_3567_initialized) {
            anim_gimmickdownhillplatform_3567_initialized = true;
            images_gimmickdownhillplatform_3567_0_0[0] = get_internal_image(8571);
            images_gimmickdownhillplatform_3567_0_1[0] = get_internal_image(8954);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickdownhillplatform_3567(int x, int y)
{
    return new (Active::pool.create()) GimmickDownhillPlatform_3567(x, y);
}
static Image* images_objecttransporternode90_3568_0_0[2];
static Direction direction_objecttransporternode90_3568_0_0 = {0, 100, 100, 0, 1, images_objecttransporternode90_3568_0_0, 2};
static Animation anim_objecttransporternode90_3568_0 = {&direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, NULL, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0, &direction_objecttransporternode90_3568_0_0};
static Animation * anim_array_objecttransporternode90_3568[1] = {&anim_objecttransporternode90_3568_0};
static Animations anim_objecttransporternode90_3568 = {1, &anim_array_objecttransporternode90_3568[0]};
static bool anim_objecttransporternode90_3568_initialized;
class ObjectTransporterNode90_3568 : public Active
{
public:
    ObjectTransporterNode90_3568(int x, int y) : Active(x, y, ObjectTransporterNode90_3568_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TransporterNode90", 24);
#endif
        this->animations = &anim_objecttransporternode90_3568;
        if (!anim_objecttransporternode90_3568_initialized) {
            anim_objecttransporternode90_3568_initialized = true;
            images_objecttransporternode90_3568_0_0[0] = get_internal_image(3241);
            images_objecttransporternode90_3568_0_0[1] = get_internal_image(8546);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objecttransporternode90_3568(int x, int y)
{
    return new (Active::pool.create()) ObjectTransporterNode90_3568(x, y);
}
static Image* images_objectlowspring_3569_0_0[6];
static Direction direction_objectlowspring_3569_0_0 = {0, 25, 25, 0, -1, images_objectlowspring_3569_0_0, 6};
static Animation anim_objectlowspring_3569_0 = {&direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, NULL, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0, &direction_objectlowspring_3569_0_0};
static Image* images_objectlowspring_3569_7_0[8];
static Direction direction_objectlowspring_3569_7_0 = {0, 50, 50, 0, 1, images_objectlowspring_3569_7_0, 8};
static Animation anim_objectlowspring_3569_7 = {&direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, NULL, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0, &direction_objectlowspring_3569_7_0};
static Animation * anim_array_objectlowspring_3569[8] = {&anim_objectlowspring_3569_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_objectlowspring_3569_7};
static Animations anim_objectlowspring_3569 = {8, &anim_array_objectlowspring_3569[0]};
static bool anim_objectlowspring_3569_initialized;
class ObjectLowSpring_3569 : public Active
{
public:
    ObjectLowSpring_3569(int x, int y) : Active(x, y, ObjectLowSpring_3569_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_LowSpring", 16);
#endif
        this->animations = &anim_objectlowspring_3569;
        if (!anim_objectlowspring_3569_initialized) {
            anim_objectlowspring_3569_initialized = true;
            images_objectlowspring_3569_0_0[0] = get_internal_image(14820);
            images_objectlowspring_3569_0_0[1] = get_internal_image(12265);
            images_objectlowspring_3569_0_0[2] = get_internal_image(14836);
            images_objectlowspring_3569_0_0[3] = get_internal_image(14380);
            images_objectlowspring_3569_0_0[4] = get_internal_image(14380);
            images_objectlowspring_3569_0_0[5] = get_internal_image(12265);
            images_objectlowspring_3569_7_0[0] = get_internal_image(15094);
            images_objectlowspring_3569_7_0[1] = get_internal_image(15096);
            images_objectlowspring_3569_7_0[2] = get_internal_image(15034);
            images_objectlowspring_3569_7_0[3] = get_internal_image(15098);
            images_objectlowspring_3569_7_0[4] = get_internal_image(15032);
            images_objectlowspring_3569_7_0[5] = get_internal_image(15100);
            images_objectlowspring_3569_7_0[6] = get_internal_image(14835);
            images_objectlowspring_3569_7_0[7] = get_internal_image(15101);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectlowspring_3569(int x, int y)
{
    return new (Active::pool.create()) ObjectLowSpring_3569(x, y);
}
static Image* images_enemyelitespawnerspawner_3570_0_0[1];
static Direction direction_enemyelitespawnerspawner_3570_0_0 = {0, 50, 50, 0, 1, images_enemyelitespawnerspawner_3570_0_0, 1};
static Animation anim_enemyelitespawnerspawner_3570_0 = {&direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, NULL, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0, &direction_enemyelitespawnerspawner_3570_0_0};
static Animation * anim_array_enemyelitespawnerspawner_3570[1] = {&anim_enemyelitespawnerspawner_3570_0};
static Animations anim_enemyelitespawnerspawner_3570 = {1, &anim_array_enemyelitespawnerspawner_3570[0]};
static bool anim_enemyelitespawnerspawner_3570_initialized;
class EnemyEliteSpawnerSpawner_3570 : public Active
{
public:
    EnemyEliteSpawnerSpawner_3570(int x, int y) : Active(x, y, EnemyEliteSpawnerSpawner_3570_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_EliteSpawnerSpawner", 25);
#endif
        set_visible(false);
        this->animations = &anim_enemyelitespawnerspawner_3570;
        if (!anim_enemyelitespawnerspawner_3570_initialized) {
            anim_enemyelitespawnerspawner_3570_initialized = true;
            images_enemyelitespawnerspawner_3570_0_0[0] = get_internal_image(15093);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemyelitespawnerspawner_3570(int x, int y)
{
    return new (Active::pool.create()) EnemyEliteSpawnerSpawner_3570(x, y);
}
static Image* images_hazardspikesright_3571_0_0[1];
static Direction direction_hazardspikesright_3571_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright_3571_0_0, 1};
static Animation anim_hazardspikesright_3571_0 = {&direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, NULL, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0, &direction_hazardspikesright_3571_0_0};
static Animation * anim_array_hazardspikesright_3571[1] = {&anim_hazardspikesright_3571_0};
static Animations anim_hazardspikesright_3571 = {1, &anim_array_hazardspikesright_3571[0]};
static bool anim_hazardspikesright_3571_initialized;
class HazardSpikesRight_3571 : public Active
{
public:
    HazardSpikesRight_3571(int x, int y) : Active(x, y, HazardSpikesRight_3571_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right", 19);
#endif
        this->animations = &anim_hazardspikesright_3571;
        if (!anim_hazardspikesright_3571_initialized) {
            anim_hazardspikesright_3571_initialized = true;
            images_hazardspikesright_3571_0_0[0] = get_internal_image(15104);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright_3571(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight_3571(x, y);
}
class SubtitleData_3572 : public Text
{
public:
    SubtitleData_3572(int x, int y) : Text(x, y, SubtitleData_3572_type)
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
        add_line(std::string("BREVON: We have intruders on the ship! Mobilize!", 48));
        add_line(std::string("BREVON: GET THEM.", 17));
        add_line(std::string("BREVON: Run while you still can, creature!", 42));
        add_line(std::string("BREVON: Open the airlocks!", 26));
        create_alterables();
    }
};
FrameObject * create_subtitledata_3572(int x, int y)
{
    return new (Text::pool.create()) SubtitleData_3572(x, y);
}
class SubtitleText_3573 : public TextBlitter
{
public:
    SubtitleText_3573(int x, int y) : TextBlitter(x, y, SubtitleText_3573_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Subtitle_Text", 13);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 320;
        height = 61;
        char_width = 8;
        char_height = 20;
        x_spacing = 0;
        y_spacing = 0;
        char_offset = 0;
        x_off = 0;
        y_off = 0;
        image = get_internal_image(5259);
        image_width = 256;
        alignment = ALIGN_HCENTER | ALIGN_VCENTER;
        static int charmap[256];
        static bool initialized = false;
        this->charmap = &charmap[0];
        charmap_str = &str_0123456789_abcdefghijklmnopqrstuvwxyz_abcdefghijklmnopqrstuvwxyz_2;
        if (!initialized) {
            initialized = true;
            initialize(*charmap_str);
        }
        transparent_color = Color(0, 0, 0);
        wrap = true;
        set_text(std::string("...", 3));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_subtitletext_3573(int x, int y)
{
    return new (TextBlitter::pool.create()) SubtitleText_3573(x, y);
}
class FDHangarCurve1_3574 : public Backdrop
{
public:
    FDHangarCurve1_3574(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarCurve 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARCURVE_1
        manager.frame->back_instances[BACK_ID_FD_HANGARCURVE_1].push_back(this);
#endif
        image = get_internal_image(14383);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdhangarcurve1_3574(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarCurve1_3574(x, y);
}
class FDHangarCurve3_3575 : public Backdrop
{
public:
    FDHangarCurve3_3575(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarCurve 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARCURVE_3
        manager.frame->back_instances[BACK_ID_FD_HANGARCURVE_3].push_back(this);
#endif
        image = get_internal_image(14389);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdhangarcurve3_3575(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarCurve3_3575(x, y);
}
class LevelParallaxTunnel2_3576 : public SystemBox
{
public:
    LevelParallaxTunnel2_3576(int x, int y) : SystemBox(x, y, LevelParallaxTunnel2_3576_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_ParallaxTunnel 2", 22);
#endif
        flags |= BACKGROUND;
        width = 64;
        height = 240;
        image = get_internal_image(3821);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxtunnel2_3576(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxTunnel2_3576(x, y);
}
class LevelParallaxTunnel1_3577 : public SystemBox
{
public:
    LevelParallaxTunnel1_3577(int x, int y) : SystemBox(x, y, LevelParallaxTunnel1_3577_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_ParallaxTunnel 1", 22);
#endif
        flags |= BACKGROUND;
        width = 64;
        height = 240;
        image = get_internal_image(15108);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxtunnel1_3577(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxTunnel1_3577(x, y);
}
static Image* images_effectairlockwind_3578_0_0[1];
static Direction direction_effectairlockwind_3578_0_0 = {0, 50, 50, 0, 1, images_effectairlockwind_3578_0_0, 1};
static Animation anim_effectairlockwind_3578_0 = {&direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, NULL, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0, &direction_effectairlockwind_3578_0_0};
static Animation * anim_array_effectairlockwind_3578[1] = {&anim_effectairlockwind_3578_0};
static Animations anim_effectairlockwind_3578 = {1, &anim_array_effectairlockwind_3578[0]};
static bool anim_effectairlockwind_3578_initialized;
class EffectAirlockWind_3578 : public Active
{
public:
    EffectAirlockWind_3578(int x, int y) : Active(x, y, EffectAirlockWind_3578_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_AirlockWind", 18);
#endif
        this->animations = &anim_effectairlockwind_3578;
        if (!anim_effectairlockwind_3578_initialized) {
            anim_effectairlockwind_3578_initialized = true;
            images_effectairlockwind_3578_0_0[0] = get_internal_image(15122);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 20);
    }
};
FrameObject * create_effectairlockwind_3578(int x, int y)
{
    return new (Active::pool.create()) EffectAirlockWind_3578(x, y);
}
static Image* images_scrollingfloor_3579_0_0[1];
static Direction direction_scrollingfloor_3579_0_0 = {0, 50, 50, 0, 1, images_scrollingfloor_3579_0_0, 1};
static Animation anim_scrollingfloor_3579_0 = {&direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, NULL, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0, &direction_scrollingfloor_3579_0_0};
static Animation * anim_array_scrollingfloor_3579[1] = {&anim_scrollingfloor_3579_0};
static Animations anim_scrollingfloor_3579 = {1, &anim_array_scrollingfloor_3579[0]};
static bool anim_scrollingfloor_3579_initialized;
class ScrollingFloor_3579 : public Active
{
public:
    ScrollingFloor_3579(int x, int y) : Active(x, y, ScrollingFloor_3579_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ScrollingFloor", 14);
#endif
        this->animations = &anim_scrollingfloor_3579;
        if (!anim_scrollingfloor_3579_initialized) {
            anim_scrollingfloor_3579_initialized = true;
            images_scrollingfloor_3579_0_0[0] = get_internal_image(15118);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_scrollingfloor_3579(int x, int y)
{
    return new (Active::pool.create()) ScrollingFloor_3579(x, y);
}
static Image* images_scrollingfloor2_3580_0_0[1];
static Direction direction_scrollingfloor2_3580_0_0 = {0, 50, 50, 0, 1, images_scrollingfloor2_3580_0_0, 1};
static Animation anim_scrollingfloor2_3580_0 = {&direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, NULL, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0, &direction_scrollingfloor2_3580_0_0};
static Animation * anim_array_scrollingfloor2_3580[1] = {&anim_scrollingfloor2_3580_0};
static Animations anim_scrollingfloor2_3580 = {1, &anim_array_scrollingfloor2_3580[0]};
static bool anim_scrollingfloor2_3580_initialized;
class ScrollingFloor2_3580 : public Active
{
public:
    ScrollingFloor2_3580(int x, int y) : Active(x, y, ScrollingFloor2_3580_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("ScrollingFloor 2", 16);
#endif
        this->animations = &anim_scrollingfloor2_3580;
        if (!anim_scrollingfloor2_3580_initialized) {
            anim_scrollingfloor2_3580_initialized = true;
            images_scrollingfloor2_3580_0_0[0] = get_internal_image(15112);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_scrollingfloor2_3580(int x, int y)
{
    return new (Active::pool.create()) ScrollingFloor2_3580(x, y);
}
static Image* images_bosstrainbream_3581_0_0[2];
static Direction direction_bosstrainbream_3581_0_0 = {0, 25, 25, 0, -1, images_bosstrainbream_3581_0_0, 2};
static Image* images_bosstrainbream_3581_0_8[2];
static Direction direction_bosstrainbream_3581_0_8 = {8, 25, 25, 0, -1, images_bosstrainbream_3581_0_8, 2};
static Image* images_bosstrainbream_3581_0_24[2];
static Direction direction_bosstrainbream_3581_0_24 = {24, 25, 25, 0, -1, images_bosstrainbream_3581_0_24, 2};
static Animation anim_bosstrainbream_3581_0 = {&direction_bosstrainbream_3581_0_0, &direction_bosstrainbream_3581_0_0, &direction_bosstrainbream_3581_0_0, &direction_bosstrainbream_3581_0_0, NULL, &direction_bosstrainbream_3581_0_8, &direction_bosstrainbream_3581_0_8, &direction_bosstrainbream_3581_0_8, &direction_bosstrainbream_3581_0_8, &direction_bosstrainbream_3581_0_8, &direction_bosstrainbream_3581_0_8, &direction_bosstrainbream_3581_0_8, &direction_bosstrainbream_3581_0_8, &direction_bosstrainbream_3581_0_8, &direction_bosstrainbream_3581_0_8, &direction_bosstrainbream_3581_0_8, NULL, &direction_bosstrainbream_3581_0_24, &direction_bosstrainbream_3581_0_24, &direction_bosstrainbream_3581_0_24, &direction_bosstrainbream_3581_0_24, &direction_bosstrainbream_3581_0_24, &direction_bosstrainbream_3581_0_24, &direction_bosstrainbream_3581_0_24, &direction_bosstrainbream_3581_0_24, &direction_bosstrainbream_3581_0_24, &direction_bosstrainbream_3581_0_24, &direction_bosstrainbream_3581_0_24, NULL, &direction_bosstrainbream_3581_0_0, &direction_bosstrainbream_3581_0_0, &direction_bosstrainbream_3581_0_0};
static Animation * anim_array_bosstrainbream_3581[1] = {&anim_bosstrainbream_3581_0};
static Animations anim_bosstrainbream_3581 = {1, &anim_array_bosstrainbream_3581[0]};
static bool anim_bosstrainbream_3581_initialized;
class BossTrainBream_3581 : public Active
{
public:
    BossTrainBream_3581(int x, int y) : Active(x, y, BossTrainBream_3581_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_TrainBream", 15);
#endif
        this->animations = &anim_bosstrainbream_3581;
        if (!anim_bosstrainbream_3581_initialized) {
            anim_bosstrainbream_3581_initialized = true;
            images_bosstrainbream_3581_0_0[0] = get_internal_image(15125);
            images_bosstrainbream_3581_0_0[1] = get_internal_image(15132);
            images_bosstrainbream_3581_0_8[0] = get_internal_image(15134);
            images_bosstrainbream_3581_0_8[1] = get_internal_image(15135);
            images_bosstrainbream_3581_0_24[0] = get_internal_image(15136);
            images_bosstrainbream_3581_0_24[1] = get_internal_image(15138);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosstrainbream_3581(int x, int y)
{
    return new (Active::pool.create()) BossTrainBream_3581(x, y);
}
static Image* images_bosssyntaxelecball_3582_0_0[8];
static Direction direction_bosssyntaxelecball_3582_0_0 = {0, 100, 100, 0, -1, images_bosssyntaxelecball_3582_0_0, 8};
static Animation anim_bosssyntaxelecball_3582_0 = {&direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, NULL, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0, &direction_bosssyntaxelecball_3582_0_0};
static Animation * anim_array_bosssyntaxelecball_3582[1] = {&anim_bosssyntaxelecball_3582_0};
static Animations anim_bosssyntaxelecball_3582 = {1, &anim_array_bosssyntaxelecball_3582[0]};
static bool anim_bosssyntaxelecball_3582_initialized;
class BossSyntaxElecBall_3582 : public Active
{
public:
    BossSyntaxElecBall_3582(int x, int y) : Active(x, y, BossSyntaxElecBall_3582_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxElecBall", 19);
#endif
        this->animations = &anim_bosssyntaxelecball_3582;
        if (!anim_bosssyntaxelecball_3582_initialized) {
            anim_bosssyntaxelecball_3582_initialized = true;
            images_bosssyntaxelecball_3582_0_0[0] = get_internal_image(1936);
            images_bosssyntaxelecball_3582_0_0[1] = get_internal_image(1951);
            images_bosssyntaxelecball_3582_0_0[2] = get_internal_image(1952);
            images_bosssyntaxelecball_3582_0_0[3] = get_internal_image(1954);
            images_bosssyntaxelecball_3582_0_0[4] = get_internal_image(2057);
            images_bosssyntaxelecball_3582_0_0[5] = get_internal_image(2058);
            images_bosssyntaxelecball_3582_0_0[6] = get_internal_image(2295);
            images_bosssyntaxelecball_3582_0_0[7] = get_internal_image(2296);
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
FrameObject * create_bosssyntaxelecball_3582(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxElecBall_3582(x, y);
}
class QuickBackdrop2_3583 : public QuickBackdrop
{
public:
    QuickBackdrop2_3583(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1920;
        height = 192;
        image = get_internal_image(15129);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop2_3583(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop2_3583(x, y);
}
class QuickBackdrop_3584 : public QuickBackdrop
{
public:
    QuickBackdrop_3584(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 192;
        height = 2432;
        image = get_internal_image(15124);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_3584(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_3584(x, y);
}
static Image* images_effectspeedback_3585_0_0[1];
static Direction direction_effectspeedback_3585_0_0 = {0, 50, 50, 0, 1, images_effectspeedback_3585_0_0, 1};
static Animation anim_effectspeedback_3585_0 = {&direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, NULL, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0, &direction_effectspeedback_3585_0_0};
static Animation * anim_array_effectspeedback_3585[1] = {&anim_effectspeedback_3585_0};
static Animations anim_effectspeedback_3585 = {1, &anim_array_effectspeedback_3585[0]};
static bool anim_effectspeedback_3585_initialized;
class EffectSpeedBack_3585 : public Active
{
public:
    EffectSpeedBack_3585(int x, int y) : Active(x, y, EffectSpeedBack_3585_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_SpeedBack", 16);
#endif
        set_visible(false);
        this->animations = &anim_effectspeedback_3585;
        if (!anim_effectspeedback_3585_initialized) {
            anim_effectspeedback_3585_initialized = true;
            images_effectspeedback_3585_0_0[0] = get_internal_image(15209);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectspeedback_3585(int x, int y)
{
    return new (Active::pool.create()) EffectSpeedBack_3585(x, y);
}
static Image* images_pressuredoor1_3586_0_0[1];
static Direction direction_pressuredoor1_3586_0_0 = {0, 50, 50, 0, 1, images_pressuredoor1_3586_0_0, 1};
static Animation anim_pressuredoor1_3586_0 = {&direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, NULL, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0, &direction_pressuredoor1_3586_0_0};
static Image* images_pressuredoor1_3586_7_0[3];
static Direction direction_pressuredoor1_3586_7_0 = {0, 50, 50, 0, 1, images_pressuredoor1_3586_7_0, 3};
static Animation anim_pressuredoor1_3586_7 = {&direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, NULL, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0, &direction_pressuredoor1_3586_7_0};
static Animation * anim_array_pressuredoor1_3586[8] = {&anim_pressuredoor1_3586_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_pressuredoor1_3586_7};
static Animations anim_pressuredoor1_3586 = {8, &anim_array_pressuredoor1_3586[0]};
static bool anim_pressuredoor1_3586_initialized;
class PressureDoor1_3586 : public Active
{
public:
    PressureDoor1_3586(int x, int y) : Active(x, y, PressureDoor1_3586_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("PressureDoor 1", 14);
#endif
        this->animations = &anim_pressuredoor1_3586;
        if (!anim_pressuredoor1_3586_initialized) {
            anim_pressuredoor1_3586_initialized = true;
            images_pressuredoor1_3586_0_0[0] = get_internal_image(15198);
            images_pressuredoor1_3586_7_0[0] = get_internal_image(15205);
            images_pressuredoor1_3586_7_0[1] = get_internal_image(15203);
            images_pressuredoor1_3586_7_0[2] = get_internal_image(15204);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, -192);
    }
};
FrameObject * create_pressuredoor1_3586(int x, int y)
{
    return new (Active::pool.create()) PressureDoor1_3586(x, y);
}
static Image* images_pressuredoor2_3587_0_0[1];
static Direction direction_pressuredoor2_3587_0_0 = {0, 50, 50, 0, 1, images_pressuredoor2_3587_0_0, 1};
static Animation anim_pressuredoor2_3587_0 = {&direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, NULL, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0, &direction_pressuredoor2_3587_0_0};
static Image* images_pressuredoor2_3587_7_0[3];
static Direction direction_pressuredoor2_3587_7_0 = {0, 50, 50, 0, 1, images_pressuredoor2_3587_7_0, 3};
static Animation anim_pressuredoor2_3587_7 = {&direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, NULL, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0, &direction_pressuredoor2_3587_7_0};
static Animation * anim_array_pressuredoor2_3587[8] = {&anim_pressuredoor2_3587_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_pressuredoor2_3587_7};
static Animations anim_pressuredoor2_3587 = {8, &anim_array_pressuredoor2_3587[0]};
static bool anim_pressuredoor2_3587_initialized;
class PressureDoor2_3587 : public Active
{
public:
    PressureDoor2_3587(int x, int y) : Active(x, y, PressureDoor2_3587_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("PressureDoor 2", 14);
#endif
        this->animations = &anim_pressuredoor2_3587;
        if (!anim_pressuredoor2_3587_initialized) {
            anim_pressuredoor2_3587_initialized = true;
            images_pressuredoor2_3587_0_0[0] = get_internal_image(15202);
            images_pressuredoor2_3587_7_0[0] = get_internal_image(15201);
            images_pressuredoor2_3587_7_0[1] = get_internal_image(15199);
            images_pressuredoor2_3587_7_0[2] = get_internal_image(15200);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 192);
    }
};
FrameObject * create_pressuredoor2_3587(int x, int y)
{
    return new (Active::pool.create()) PressureDoor2_3587(x, y);
}
class FDLadder_3588 : public Backdrop
{
public:
    FDLadder_3588(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Ladder", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LADDER
        manager.frame->back_instances[BACK_ID_FD_LADDER].push_back(this);
#endif
        image = get_internal_image(10507);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_fdladder_3588(int x, int y)
{
    return new (Backdrop::pool.create()) FDLadder_3588(x, y);
}
class Backdrop_3589 : public Backdrop
{
public:
    Backdrop_3589(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(15118);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_backdrop_3589(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_3589(x, y);
}
class Backdrop2_3590 : public Backdrop
{
public:
    Backdrop2_3590(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_2
        manager.frame->back_instances[BACK_ID_BACKDROP_2].push_back(this);
#endif
        image = get_internal_image(15112);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_backdrop2_3590(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop2_3590(x, y);
}
static Image* images_airlock2_3591_0_0[1];
static Direction direction_airlock2_3591_0_0 = {0, 50, 50, 0, 1, images_airlock2_3591_0_0, 1};
static Animation anim_airlock2_3591_0 = {&direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, NULL, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0, &direction_airlock2_3591_0_0};
static Animation * anim_array_airlock2_3591[1] = {&anim_airlock2_3591_0};
static Animations anim_airlock2_3591 = {1, &anim_array_airlock2_3591[0]};
static bool anim_airlock2_3591_initialized;
class Airlock2_3591 : public Active
{
public:
    Airlock2_3591(int x, int y) : Active(x, y, Airlock2_3591_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Airlock 2", 9);
#endif
        this->animations = &anim_airlock2_3591;
        if (!anim_airlock2_3591_initialized) {
            anim_airlock2_3591_initialized = true;
            images_airlock2_3591_0_0[0] = get_internal_image(4466);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_airlock2_3591(int x, int y)
{
    return new (Active::pool.create()) Airlock2_3591(x, y);
}
static Image* images_airlock3_3592_0_0[1];
static Direction direction_airlock3_3592_0_0 = {0, 50, 50, 0, 1, images_airlock3_3592_0_0, 1};
static Animation anim_airlock3_3592_0 = {&direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, NULL, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0, &direction_airlock3_3592_0_0};
static Animation * anim_array_airlock3_3592[1] = {&anim_airlock3_3592_0};
static Animations anim_airlock3_3592 = {1, &anim_array_airlock3_3592[0]};
static bool anim_airlock3_3592_initialized;
class Airlock3_3592 : public Active
{
public:
    Airlock3_3592(int x, int y) : Active(x, y, Airlock3_3592_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Airlock 3", 9);
#endif
        this->animations = &anim_airlock3_3592;
        if (!anim_airlock3_3592_initialized) {
            anim_airlock3_3592_initialized = true;
            images_airlock3_3592_0_0[0] = get_internal_image(12180);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_airlock3_3592(int x, int y)
{
    return new (Active::pool.create()) Airlock3_3592(x, y);
}
static Image* images_airlock1_3593_0_0[1];
static Direction direction_airlock1_3593_0_0 = {0, 50, 50, 0, 1, images_airlock1_3593_0_0, 1};
static Animation anim_airlock1_3593_0 = {&direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, NULL, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0, &direction_airlock1_3593_0_0};
static Animation * anim_array_airlock1_3593[1] = {&anim_airlock1_3593_0};
static Animations anim_airlock1_3593 = {1, &anim_array_airlock1_3593[0]};
static bool anim_airlock1_3593_initialized;
class Airlock1_3593 : public Active
{
public:
    Airlock1_3593(int x, int y) : Active(x, y, Airlock1_3593_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Airlock 1", 9);
#endif
        this->animations = &anim_airlock1_3593;
        if (!anim_airlock1_3593_initialized) {
            anim_airlock1_3593_initialized = true;
            images_airlock1_3593_0_0[0] = get_internal_image(15009);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_airlock1_3593(int x, int y)
{
    return new (Active::pool.create()) Airlock1_3593(x, y);
}
static Image* images_airlock4_3594_0_0[1];
static Direction direction_airlock4_3594_0_0 = {0, 50, 50, 0, 1, images_airlock4_3594_0_0, 1};
static Animation anim_airlock4_3594_0 = {&direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, NULL, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0, &direction_airlock4_3594_0_0};
static Animation * anim_array_airlock4_3594[1] = {&anim_airlock4_3594_0};
static Animations anim_airlock4_3594 = {1, &anim_array_airlock4_3594[0]};
static bool anim_airlock4_3594_initialized;
class Airlock4_3594 : public Active
{
public:
    Airlock4_3594(int x, int y) : Active(x, y, Airlock4_3594_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Airlock 4", 9);
#endif
        this->animations = &anim_airlock4_3594;
        if (!anim_airlock4_3594_initialized) {
            anim_airlock4_3594_initialized = true;
            images_airlock4_3594_0_0[0] = get_internal_image(15016);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_airlock4_3594(int x, int y)
{
    return new (Active::pool.create()) Airlock4_3594(x, y);
}
static Image* images_airlockbase_3595_0_0[1];
static Direction direction_airlockbase_3595_0_0 = {0, 50, 50, 0, 1, images_airlockbase_3595_0_0, 1};
static Animation anim_airlockbase_3595_0 = {&direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, NULL, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0, &direction_airlockbase_3595_0_0};
static Animation * anim_array_airlockbase_3595[1] = {&anim_airlockbase_3595_0};
static Animations anim_airlockbase_3595 = {1, &anim_array_airlockbase_3595[0]};
static bool anim_airlockbase_3595_initialized;
class AirlockBase_3595 : public Active
{
public:
    AirlockBase_3595(int x, int y) : Active(x, y, AirlockBase_3595_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Airlock_Base", 12);
#endif
        set_visible(false);
        this->animations = &anim_airlockbase_3595;
        if (!anim_airlockbase_3595_initialized) {
            anim_airlockbase_3595_initialized = true;
            images_airlockbase_3595_0_0[0] = get_internal_image(15018);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_airlockbase_3595(int x, int y)
{
    return new (Active::pool.create()) AirlockBase_3595(x, y);
}
static Image* images_bossmorpherorb2_3596_0_0[2];
static Direction direction_bossmorpherorb2_3596_0_0 = {0, 0, 0, 0, 1, images_bossmorpherorb2_3596_0_0, 2};
static Animation anim_bossmorpherorb2_3596_0 = {&direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, NULL, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0, &direction_bossmorpherorb2_3596_0_0};
static Image* images_bossmorpherorb2_3596_7_0[2];
static Direction direction_bossmorpherorb2_3596_7_0 = {0, 50, 50, 0, -1, images_bossmorpherorb2_3596_7_0, 2};
static Animation anim_bossmorpherorb2_3596_7 = {&direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, NULL, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0, &direction_bossmorpherorb2_3596_7_0};
static Animation * anim_array_bossmorpherorb2_3596[8] = {&anim_bossmorpherorb2_3596_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorpherorb2_3596_7};
static Animations anim_bossmorpherorb2_3596 = {8, &anim_array_bossmorpherorb2_3596[0]};
static bool anim_bossmorpherorb2_3596_initialized;
class BossMorpherOrb2_3596 : public Active
{
public:
    BossMorpherOrb2_3596(int x, int y) : Active(x, y, BossMorpherOrb2_3596_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherOrb 2", 17);
#endif
        this->animations = &anim_bossmorpherorb2_3596;
        if (!anim_bossmorpherorb2_3596_initialized) {
            anim_bossmorpherorb2_3596_initialized = true;
            images_bossmorpherorb2_3596_0_0[0] = get_internal_image(15745);
            images_bossmorpherorb2_3596_0_0[1] = get_internal_image(15746);
            images_bossmorpherorb2_3596_7_0[0] = get_internal_image(15207);
            images_bossmorpherorb2_3596_7_0[1] = get_internal_image(15206);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorpherorb2_3596(int x, int y)
{
    return new (Active::pool.create()) BossMorpherOrb2_3596(x, y);
}
static Image* images_bossmorpherorb1_3597_0_0[2];
static Direction direction_bossmorpherorb1_3597_0_0 = {0, 0, 0, 0, 1, images_bossmorpherorb1_3597_0_0, 2};
static Animation anim_bossmorpherorb1_3597_0 = {&direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, NULL, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0, &direction_bossmorpherorb1_3597_0_0};
static Image* images_bossmorpherorb1_3597_7_0[2];
static Direction direction_bossmorpherorb1_3597_7_0 = {0, 50, 50, 0, -1, images_bossmorpherorb1_3597_7_0, 2};
static Animation anim_bossmorpherorb1_3597_7 = {&direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, NULL, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0, &direction_bossmorpherorb1_3597_7_0};
static Animation * anim_array_bossmorpherorb1_3597[8] = {&anim_bossmorpherorb1_3597_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorpherorb1_3597_7};
static Animations anim_bossmorpherorb1_3597 = {8, &anim_array_bossmorpherorb1_3597[0]};
static bool anim_bossmorpherorb1_3597_initialized;
class BossMorpherOrb1_3597 : public Active
{
public:
    BossMorpherOrb1_3597(int x, int y) : Active(x, y, BossMorpherOrb1_3597_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherOrb 1", 17);
#endif
        this->animations = &anim_bossmorpherorb1_3597;
        if (!anim_bossmorpherorb1_3597_initialized) {
            anim_bossmorpherorb1_3597_initialized = true;
            images_bossmorpherorb1_3597_0_0[0] = get_internal_image(15745);
            images_bossmorpherorb1_3597_0_0[1] = get_internal_image(15746);
            images_bossmorpherorb1_3597_7_0[0] = get_internal_image(15207);
            images_bossmorpherorb1_3597_7_0[1] = get_internal_image(15206);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorpherorb1_3597(int x, int y)
{
    return new (Active::pool.create()) BossMorpherOrb1_3597(x, y);
}
static Image* images_bosssyntaxvalues_3598_0_0[1];
static Direction direction_bosssyntaxvalues_3598_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxvalues_3598_0_0, 1};
static Animation anim_bosssyntaxvalues_3598_0 = {&direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, NULL, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0, &direction_bosssyntaxvalues_3598_0_0};
static Animation * anim_array_bosssyntaxvalues_3598[1] = {&anim_bosssyntaxvalues_3598_0};
static Animations anim_bosssyntaxvalues_3598 = {1, &anim_array_bosssyntaxvalues_3598[0]};
static bool anim_bosssyntaxvalues_3598_initialized;
class BossSyntaxValues_3598 : public Active
{
public:
    BossSyntaxValues_3598(int x, int y) : Active(x, y, BossSyntaxValues_3598_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxValues", 17);
#endif
        this->animations = &anim_bosssyntaxvalues_3598;
        if (!anim_bosssyntaxvalues_3598_initialized) {
            anim_bosssyntaxvalues_3598_initialized = true;
            images_bosssyntaxvalues_3598_0_0[0] = get_internal_image(371);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->strings.set(0, str_234_3);
    }
};
FrameObject * create_bosssyntaxvalues_3598(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxValues_3598(x, y);
}
static Image* images_bossmorpherpelvis_3599_0_0[1];
static Direction direction_bossmorpherpelvis_3599_0_0 = {0, 50, 50, 0, 1, images_bossmorpherpelvis_3599_0_0, 1};
static Animation anim_bossmorpherpelvis_3599_0 = {&direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, NULL, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0, &direction_bossmorpherpelvis_3599_0_0};
static Image* images_bossmorpherpelvis_3599_7_0[2];
static Direction direction_bossmorpherpelvis_3599_7_0 = {0, 50, 50, 0, -1, images_bossmorpherpelvis_3599_7_0, 2};
static Animation anim_bossmorpherpelvis_3599_7 = {&direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, NULL, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0, &direction_bossmorpherpelvis_3599_7_0};
static Animation * anim_array_bossmorpherpelvis_3599[8] = {&anim_bossmorpherpelvis_3599_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorpherpelvis_3599_7};
static Animations anim_bossmorpherpelvis_3599 = {8, &anim_array_bossmorpherpelvis_3599[0]};
static bool anim_bossmorpherpelvis_3599_initialized;
class BossMorpherPelvis_3599 : public Active
{
public:
    BossMorpherPelvis_3599(int x, int y) : Active(x, y, BossMorpherPelvis_3599_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherPelvis", 18);
#endif
        this->animations = &anim_bossmorpherpelvis_3599;
        if (!anim_bossmorpherpelvis_3599_initialized) {
            anim_bossmorpherpelvis_3599_initialized = true;
            images_bossmorpherpelvis_3599_0_0[0] = get_internal_image(15748);
            images_bossmorpherpelvis_3599_7_0[0] = get_internal_image(15045);
            images_bossmorpherpelvis_3599_7_0[1] = get_internal_image(15044);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorpherpelvis_3599(int x, int y)
{
    return new (Active::pool.create()) BossMorpherPelvis_3599(x, y);
}
static Image* images_bossmorpherwheel4_3600_0_0[1];
static Direction direction_bossmorpherwheel4_3600_0_0 = {0, 50, 50, 0, 1, images_bossmorpherwheel4_3600_0_0, 1};
static Animation anim_bossmorpherwheel4_3600_0 = {&direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, NULL, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0, &direction_bossmorpherwheel4_3600_0_0};
static Image* images_bossmorpherwheel4_3600_7_0[2];
static Direction direction_bossmorpherwheel4_3600_7_0 = {0, 50, 50, 0, -1, images_bossmorpherwheel4_3600_7_0, 2};
static Animation anim_bossmorpherwheel4_3600_7 = {&direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, NULL, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0, &direction_bossmorpherwheel4_3600_7_0};
static Animation * anim_array_bossmorpherwheel4_3600[8] = {&anim_bossmorpherwheel4_3600_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorpherwheel4_3600_7};
static Animations anim_bossmorpherwheel4_3600 = {8, &anim_array_bossmorpherwheel4_3600[0]};
static bool anim_bossmorpherwheel4_3600_initialized;
class BossMorpherWheel4_3600 : public Active
{
public:
    BossMorpherWheel4_3600(int x, int y) : Active(x, y, BossMorpherWheel4_3600_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherWheel 4", 19);
#endif
        this->animations = &anim_bossmorpherwheel4_3600;
        if (!anim_bossmorpherwheel4_3600_initialized) {
            anim_bossmorpherwheel4_3600_initialized = true;
            images_bossmorpherwheel4_3600_0_0[0] = get_internal_image(15142);
            images_bossmorpherwheel4_3600_7_0[0] = get_internal_image(15128);
            images_bossmorpherwheel4_3600_7_0[1] = get_internal_image(15099);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorpherwheel4_3600(int x, int y)
{
    return new (Active::pool.create()) BossMorpherWheel4_3600(x, y);
}
static Image* images_bossmorpherwheel3_3601_0_0[1];
static Direction direction_bossmorpherwheel3_3601_0_0 = {0, 50, 50, 0, 1, images_bossmorpherwheel3_3601_0_0, 1};
static Animation anim_bossmorpherwheel3_3601_0 = {&direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, NULL, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0, &direction_bossmorpherwheel3_3601_0_0};
static Image* images_bossmorpherwheel3_3601_7_0[2];
static Direction direction_bossmorpherwheel3_3601_7_0 = {0, 50, 50, 0, -1, images_bossmorpherwheel3_3601_7_0, 2};
static Animation anim_bossmorpherwheel3_3601_7 = {&direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, NULL, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0, &direction_bossmorpherwheel3_3601_7_0};
static Animation * anim_array_bossmorpherwheel3_3601[8] = {&anim_bossmorpherwheel3_3601_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorpherwheel3_3601_7};
static Animations anim_bossmorpherwheel3_3601 = {8, &anim_array_bossmorpherwheel3_3601[0]};
static bool anim_bossmorpherwheel3_3601_initialized;
class BossMorpherWheel3_3601 : public Active
{
public:
    BossMorpherWheel3_3601(int x, int y) : Active(x, y, BossMorpherWheel3_3601_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherWheel 3", 19);
#endif
        this->animations = &anim_bossmorpherwheel3_3601;
        if (!anim_bossmorpherwheel3_3601_initialized) {
            anim_bossmorpherwheel3_3601_initialized = true;
            images_bossmorpherwheel3_3601_0_0[0] = get_internal_image(15143);
            images_bossmorpherwheel3_3601_7_0[0] = get_internal_image(15097);
            images_bossmorpherwheel3_3601_7_0[1] = get_internal_image(15095);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorpherwheel3_3601(int x, int y)
{
    return new (Active::pool.create()) BossMorpherWheel3_3601(x, y);
}
static Image* images_bossmorpherwheel2_3602_0_0[1];
static Direction direction_bossmorpherwheel2_3602_0_0 = {0, 50, 50, 0, 1, images_bossmorpherwheel2_3602_0_0, 1};
static Animation anim_bossmorpherwheel2_3602_0 = {&direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, NULL, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0, &direction_bossmorpherwheel2_3602_0_0};
static Image* images_bossmorpherwheel2_3602_7_0[2];
static Direction direction_bossmorpherwheel2_3602_7_0 = {0, 50, 50, 0, -1, images_bossmorpherwheel2_3602_7_0, 2};
static Animation anim_bossmorpherwheel2_3602_7 = {&direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, NULL, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0, &direction_bossmorpherwheel2_3602_7_0};
static Animation * anim_array_bossmorpherwheel2_3602[8] = {&anim_bossmorpherwheel2_3602_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorpherwheel2_3602_7};
static Animations anim_bossmorpherwheel2_3602 = {8, &anim_array_bossmorpherwheel2_3602[0]};
static bool anim_bossmorpherwheel2_3602_initialized;
class BossMorpherWheel2_3602 : public Active
{
public:
    BossMorpherWheel2_3602(int x, int y) : Active(x, y, BossMorpherWheel2_3602_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherWheel 2", 19);
#endif
        this->animations = &anim_bossmorpherwheel2_3602;
        if (!anim_bossmorpherwheel2_3602_initialized) {
            anim_bossmorpherwheel2_3602_initialized = true;
            images_bossmorpherwheel2_3602_0_0[0] = get_internal_image(15144);
            images_bossmorpherwheel2_3602_7_0[0] = get_internal_image(15092);
            images_bossmorpherwheel2_3602_7_0[1] = get_internal_image(15091);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorpherwheel2_3602(int x, int y)
{
    return new (Active::pool.create()) BossMorpherWheel2_3602(x, y);
}
static Image* images_bossmorpherwheel1_3603_0_0[1];
static Direction direction_bossmorpherwheel1_3603_0_0 = {0, 50, 50, 0, 1, images_bossmorpherwheel1_3603_0_0, 1};
static Animation anim_bossmorpherwheel1_3603_0 = {&direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, NULL, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0, &direction_bossmorpherwheel1_3603_0_0};
static Image* images_bossmorpherwheel1_3603_7_0[2];
static Direction direction_bossmorpherwheel1_3603_7_0 = {0, 50, 50, 0, -1, images_bossmorpherwheel1_3603_7_0, 2};
static Animation anim_bossmorpherwheel1_3603_7 = {&direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, NULL, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0, &direction_bossmorpherwheel1_3603_7_0};
static Animation * anim_array_bossmorpherwheel1_3603[8] = {&anim_bossmorpherwheel1_3603_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorpherwheel1_3603_7};
static Animations anim_bossmorpherwheel1_3603 = {8, &anim_array_bossmorpherwheel1_3603[0]};
static bool anim_bossmorpherwheel1_3603_initialized;
class BossMorpherWheel1_3603 : public Active
{
public:
    BossMorpherWheel1_3603(int x, int y) : Active(x, y, BossMorpherWheel1_3603_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherWheel 1", 19);
#endif
        this->animations = &anim_bossmorpherwheel1_3603;
        if (!anim_bossmorpherwheel1_3603_initialized) {
            anim_bossmorpherwheel1_3603_initialized = true;
            images_bossmorpherwheel1_3603_0_0[0] = get_internal_image(15151);
            images_bossmorpherwheel1_3603_7_0[0] = get_internal_image(15050);
            images_bossmorpherwheel1_3603_7_0[1] = get_internal_image(15048);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorpherwheel1_3603(int x, int y)
{
    return new (Active::pool.create()) BossMorpherWheel1_3603(x, y);
}
static Image* images_bossmorphertube1_3604_0_0[1];
static Direction direction_bossmorphertube1_3604_0_0 = {0, 50, 50, 0, 1, images_bossmorphertube1_3604_0_0, 1};
static Image* images_bossmorphertube1_3604_0_16[1];
static Direction direction_bossmorphertube1_3604_0_16 = {16, 50, 50, 0, 1, images_bossmorphertube1_3604_0_16, 1};
static Animation anim_bossmorphertube1_3604_0 = {&direction_bossmorphertube1_3604_0_0, &direction_bossmorphertube1_3604_0_0, &direction_bossmorphertube1_3604_0_0, &direction_bossmorphertube1_3604_0_0, &direction_bossmorphertube1_3604_0_0, &direction_bossmorphertube1_3604_0_0, &direction_bossmorphertube1_3604_0_0, &direction_bossmorphertube1_3604_0_0, NULL, &direction_bossmorphertube1_3604_0_16, &direction_bossmorphertube1_3604_0_16, &direction_bossmorphertube1_3604_0_16, &direction_bossmorphertube1_3604_0_16, &direction_bossmorphertube1_3604_0_16, &direction_bossmorphertube1_3604_0_16, &direction_bossmorphertube1_3604_0_16, &direction_bossmorphertube1_3604_0_16, &direction_bossmorphertube1_3604_0_16, &direction_bossmorphertube1_3604_0_16, &direction_bossmorphertube1_3604_0_16, &direction_bossmorphertube1_3604_0_16, &direction_bossmorphertube1_3604_0_16, &direction_bossmorphertube1_3604_0_16, &direction_bossmorphertube1_3604_0_16, NULL, &direction_bossmorphertube1_3604_0_0, &direction_bossmorphertube1_3604_0_0, &direction_bossmorphertube1_3604_0_0, &direction_bossmorphertube1_3604_0_0, &direction_bossmorphertube1_3604_0_0, &direction_bossmorphertube1_3604_0_0, &direction_bossmorphertube1_3604_0_0};
static Image* images_bossmorphertube1_3604_7_0[2];
static Direction direction_bossmorphertube1_3604_7_0 = {0, 50, 50, 0, -1, images_bossmorphertube1_3604_7_0, 2};
static Animation anim_bossmorphertube1_3604_7 = {&direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, NULL, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0, &direction_bossmorphertube1_3604_7_0};
static Animation * anim_array_bossmorphertube1_3604[8] = {&anim_bossmorphertube1_3604_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorphertube1_3604_7};
static Animations anim_bossmorphertube1_3604 = {8, &anim_array_bossmorphertube1_3604[0]};
static bool anim_bossmorphertube1_3604_initialized;
class BossMorpherTube1_3604 : public Active
{
public:
    BossMorpherTube1_3604(int x, int y) : Active(x, y, BossMorpherTube1_3604_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherTube 1", 18);
#endif
        this->animations = &anim_bossmorphertube1_3604;
        if (!anim_bossmorphertube1_3604_initialized) {
            anim_bossmorphertube1_3604_initialized = true;
            images_bossmorphertube1_3604_0_0[0] = get_internal_image(15744);
            images_bossmorphertube1_3604_0_16[0] = get_internal_image(15727);
            images_bossmorphertube1_3604_7_0[0] = get_internal_image(15183);
            images_bossmorphertube1_3604_7_0[1] = get_internal_image(15168);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorphertube1_3604(int x, int y)
{
    return new (Active::pool.create()) BossMorpherTube1_3604(x, y);
}
static Image* images_bossmorphertube2_3605_0_0[1];
static Direction direction_bossmorphertube2_3605_0_0 = {0, 50, 50, 0, 1, images_bossmorphertube2_3605_0_0, 1};
static Image* images_bossmorphertube2_3605_0_16[1];
static Direction direction_bossmorphertube2_3605_0_16 = {16, 50, 50, 0, 1, images_bossmorphertube2_3605_0_16, 1};
static Animation anim_bossmorphertube2_3605_0 = {&direction_bossmorphertube2_3605_0_0, &direction_bossmorphertube2_3605_0_0, &direction_bossmorphertube2_3605_0_0, &direction_bossmorphertube2_3605_0_0, &direction_bossmorphertube2_3605_0_0, &direction_bossmorphertube2_3605_0_0, &direction_bossmorphertube2_3605_0_0, &direction_bossmorphertube2_3605_0_0, NULL, &direction_bossmorphertube2_3605_0_16, &direction_bossmorphertube2_3605_0_16, &direction_bossmorphertube2_3605_0_16, &direction_bossmorphertube2_3605_0_16, &direction_bossmorphertube2_3605_0_16, &direction_bossmorphertube2_3605_0_16, &direction_bossmorphertube2_3605_0_16, &direction_bossmorphertube2_3605_0_16, &direction_bossmorphertube2_3605_0_16, &direction_bossmorphertube2_3605_0_16, &direction_bossmorphertube2_3605_0_16, &direction_bossmorphertube2_3605_0_16, &direction_bossmorphertube2_3605_0_16, &direction_bossmorphertube2_3605_0_16, &direction_bossmorphertube2_3605_0_16, NULL, &direction_bossmorphertube2_3605_0_0, &direction_bossmorphertube2_3605_0_0, &direction_bossmorphertube2_3605_0_0, &direction_bossmorphertube2_3605_0_0, &direction_bossmorphertube2_3605_0_0, &direction_bossmorphertube2_3605_0_0, &direction_bossmorphertube2_3605_0_0};
static Image* images_bossmorphertube2_3605_7_0[2];
static Direction direction_bossmorphertube2_3605_7_0 = {0, 50, 50, 0, -1, images_bossmorphertube2_3605_7_0, 2};
static Animation anim_bossmorphertube2_3605_7 = {&direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, NULL, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0, &direction_bossmorphertube2_3605_7_0};
static Animation * anim_array_bossmorphertube2_3605[8] = {&anim_bossmorphertube2_3605_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorphertube2_3605_7};
static Animations anim_bossmorphertube2_3605 = {8, &anim_array_bossmorphertube2_3605[0]};
static bool anim_bossmorphertube2_3605_initialized;
class BossMorpherTube2_3605 : public Active
{
public:
    BossMorpherTube2_3605(int x, int y) : Active(x, y, BossMorpherTube2_3605_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherTube 2", 18);
#endif
        this->animations = &anim_bossmorphertube2_3605;
        if (!anim_bossmorphertube2_3605_initialized) {
            anim_bossmorphertube2_3605_initialized = true;
            images_bossmorphertube2_3605_0_0[0] = get_internal_image(15743);
            images_bossmorphertube2_3605_0_16[0] = get_internal_image(15725);
            images_bossmorphertube2_3605_7_0[0] = get_internal_image(15167);
            images_bossmorphertube2_3605_7_0[1] = get_internal_image(15137);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorphertube2_3605(int x, int y)
{
    return new (Active::pool.create()) BossMorpherTube2_3605(x, y);
}
static Image* images_bossmorphergrill2_3606_0_0[1];
static Direction direction_bossmorphergrill2_3606_0_0 = {0, 50, 50, 0, 1, images_bossmorphergrill2_3606_0_0, 1};
static Image* images_bossmorphergrill2_3606_0_16[1];
static Direction direction_bossmorphergrill2_3606_0_16 = {16, 50, 50, 0, 1, images_bossmorphergrill2_3606_0_16, 1};
static Animation anim_bossmorphergrill2_3606_0 = {&direction_bossmorphergrill2_3606_0_0, &direction_bossmorphergrill2_3606_0_0, &direction_bossmorphergrill2_3606_0_0, &direction_bossmorphergrill2_3606_0_0, &direction_bossmorphergrill2_3606_0_0, &direction_bossmorphergrill2_3606_0_0, &direction_bossmorphergrill2_3606_0_0, &direction_bossmorphergrill2_3606_0_0, NULL, &direction_bossmorphergrill2_3606_0_16, &direction_bossmorphergrill2_3606_0_16, &direction_bossmorphergrill2_3606_0_16, &direction_bossmorphergrill2_3606_0_16, &direction_bossmorphergrill2_3606_0_16, &direction_bossmorphergrill2_3606_0_16, &direction_bossmorphergrill2_3606_0_16, &direction_bossmorphergrill2_3606_0_16, &direction_bossmorphergrill2_3606_0_16, &direction_bossmorphergrill2_3606_0_16, &direction_bossmorphergrill2_3606_0_16, &direction_bossmorphergrill2_3606_0_16, &direction_bossmorphergrill2_3606_0_16, &direction_bossmorphergrill2_3606_0_16, &direction_bossmorphergrill2_3606_0_16, NULL, &direction_bossmorphergrill2_3606_0_0, &direction_bossmorphergrill2_3606_0_0, &direction_bossmorphergrill2_3606_0_0, &direction_bossmorphergrill2_3606_0_0, &direction_bossmorphergrill2_3606_0_0, &direction_bossmorphergrill2_3606_0_0, &direction_bossmorphergrill2_3606_0_0};
static Image* images_bossmorphergrill2_3606_7_0[2];
static Direction direction_bossmorphergrill2_3606_7_0 = {0, 50, 50, 0, -1, images_bossmorphergrill2_3606_7_0, 2};
static Animation anim_bossmorphergrill2_3606_7 = {&direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, NULL, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0, &direction_bossmorphergrill2_3606_7_0};
static Animation * anim_array_bossmorphergrill2_3606[8] = {&anim_bossmorphergrill2_3606_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorphergrill2_3606_7};
static Animations anim_bossmorphergrill2_3606 = {8, &anim_array_bossmorphergrill2_3606[0]};
static bool anim_bossmorphergrill2_3606_initialized;
class BossMorpherGrill2_3606 : public Active
{
public:
    BossMorpherGrill2_3606(int x, int y) : Active(x, y, BossMorpherGrill2_3606_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherGrill 2", 19);
#endif
        this->animations = &anim_bossmorphergrill2_3606;
        if (!anim_bossmorphergrill2_3606_initialized) {
            anim_bossmorphergrill2_3606_initialized = true;
            images_bossmorphergrill2_3606_0_0[0] = get_internal_image(15750);
            images_bossmorphergrill2_3606_0_16[0] = get_internal_image(15751);
            images_bossmorphergrill2_3606_7_0[0] = get_internal_image(15192);
            images_bossmorphergrill2_3606_7_0[1] = get_internal_image(15193);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorphergrill2_3606(int x, int y)
{
    return new (Active::pool.create()) BossMorpherGrill2_3606(x, y);
}
static Image* images_bossmorphergrill1_3607_0_0[1];
static Direction direction_bossmorphergrill1_3607_0_0 = {0, 50, 50, 0, 1, images_bossmorphergrill1_3607_0_0, 1};
static Image* images_bossmorphergrill1_3607_0_16[1];
static Direction direction_bossmorphergrill1_3607_0_16 = {16, 50, 50, 0, 1, images_bossmorphergrill1_3607_0_16, 1};
static Animation anim_bossmorphergrill1_3607_0 = {&direction_bossmorphergrill1_3607_0_0, &direction_bossmorphergrill1_3607_0_0, &direction_bossmorphergrill1_3607_0_0, &direction_bossmorphergrill1_3607_0_0, &direction_bossmorphergrill1_3607_0_0, &direction_bossmorphergrill1_3607_0_0, &direction_bossmorphergrill1_3607_0_0, &direction_bossmorphergrill1_3607_0_0, NULL, &direction_bossmorphergrill1_3607_0_16, &direction_bossmorphergrill1_3607_0_16, &direction_bossmorphergrill1_3607_0_16, &direction_bossmorphergrill1_3607_0_16, &direction_bossmorphergrill1_3607_0_16, &direction_bossmorphergrill1_3607_0_16, &direction_bossmorphergrill1_3607_0_16, &direction_bossmorphergrill1_3607_0_16, &direction_bossmorphergrill1_3607_0_16, &direction_bossmorphergrill1_3607_0_16, &direction_bossmorphergrill1_3607_0_16, &direction_bossmorphergrill1_3607_0_16, &direction_bossmorphergrill1_3607_0_16, &direction_bossmorphergrill1_3607_0_16, &direction_bossmorphergrill1_3607_0_16, NULL, &direction_bossmorphergrill1_3607_0_0, &direction_bossmorphergrill1_3607_0_0, &direction_bossmorphergrill1_3607_0_0, &direction_bossmorphergrill1_3607_0_0, &direction_bossmorphergrill1_3607_0_0, &direction_bossmorphergrill1_3607_0_0, &direction_bossmorphergrill1_3607_0_0};
static Image* images_bossmorphergrill1_3607_7_0[2];
static Direction direction_bossmorphergrill1_3607_7_0 = {0, 50, 50, 0, -1, images_bossmorphergrill1_3607_7_0, 2};
static Animation anim_bossmorphergrill1_3607_7 = {&direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, NULL, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0, &direction_bossmorphergrill1_3607_7_0};
static Animation * anim_array_bossmorphergrill1_3607[8] = {&anim_bossmorphergrill1_3607_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorphergrill1_3607_7};
static Animations anim_bossmorphergrill1_3607 = {8, &anim_array_bossmorphergrill1_3607[0]};
static bool anim_bossmorphergrill1_3607_initialized;
class BossMorpherGrill1_3607 : public Active
{
public:
    BossMorpherGrill1_3607(int x, int y) : Active(x, y, BossMorpherGrill1_3607_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherGrill 1", 19);
#endif
        this->animations = &anim_bossmorphergrill1_3607;
        if (!anim_bossmorphergrill1_3607_initialized) {
            anim_bossmorphergrill1_3607_initialized = true;
            images_bossmorphergrill1_3607_0_0[0] = get_internal_image(15742);
            images_bossmorphergrill1_3607_0_16[0] = get_internal_image(15749);
            images_bossmorphergrill1_3607_7_0[0] = get_internal_image(15190);
            images_bossmorphergrill1_3607_7_0[1] = get_internal_image(15184);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorphergrill1_3607(int x, int y)
{
    return new (Active::pool.create()) BossMorpherGrill1_3607(x, y);
}
static Image* images_bossmorphernode2_3608_0_0[1];
static Direction direction_bossmorphernode2_3608_0_0 = {0, 50, 50, 0, 1, images_bossmorphernode2_3608_0_0, 1};
static Animation anim_bossmorphernode2_3608_0 = {&direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, NULL, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0, &direction_bossmorphernode2_3608_0_0};
static Image* images_bossmorphernode2_3608_7_0[2];
static Direction direction_bossmorphernode2_3608_7_0 = {0, 50, 50, 0, -1, images_bossmorphernode2_3608_7_0, 2};
static Animation anim_bossmorphernode2_3608_7 = {&direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, NULL, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0, &direction_bossmorphernode2_3608_7_0};
static Animation * anim_array_bossmorphernode2_3608[8] = {&anim_bossmorphernode2_3608_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorphernode2_3608_7};
static Animations anim_bossmorphernode2_3608 = {8, &anim_array_bossmorphernode2_3608[0]};
static bool anim_bossmorphernode2_3608_initialized;
class BossMorpherNode2_3608 : public Active
{
public:
    BossMorpherNode2_3608(int x, int y) : Active(x, y, BossMorpherNode2_3608_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherNode 2", 18);
#endif
        this->animations = &anim_bossmorphernode2_3608;
        if (!anim_bossmorphernode2_3608_initialized) {
            anim_bossmorphernode2_3608_initialized = true;
            images_bossmorphernode2_3608_0_0[0] = get_internal_image(15752);
            images_bossmorphernode2_3608_7_0[0] = get_internal_image(15196);
            images_bossmorphernode2_3608_7_0[1] = get_internal_image(15197);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorphernode2_3608(int x, int y)
{
    return new (Active::pool.create()) BossMorpherNode2_3608(x, y);
}
static Image* images_bossmorphernode1_3609_0_0[1];
static Direction direction_bossmorphernode1_3609_0_0 = {0, 50, 50, 0, 1, images_bossmorphernode1_3609_0_0, 1};
static Animation anim_bossmorphernode1_3609_0 = {&direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, NULL, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0, &direction_bossmorphernode1_3609_0_0};
static Image* images_bossmorphernode1_3609_7_0[2];
static Direction direction_bossmorphernode1_3609_7_0 = {0, 50, 50, 0, -1, images_bossmorphernode1_3609_7_0, 2};
static Animation anim_bossmorphernode1_3609_7 = {&direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, NULL, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0, &direction_bossmorphernode1_3609_7_0};
static Animation * anim_array_bossmorphernode1_3609[8] = {&anim_bossmorphernode1_3609_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorphernode1_3609_7};
static Animations anim_bossmorphernode1_3609 = {8, &anim_array_bossmorphernode1_3609[0]};
static bool anim_bossmorphernode1_3609_initialized;
class BossMorpherNode1_3609 : public Active
{
public:
    BossMorpherNode1_3609(int x, int y) : Active(x, y, BossMorpherNode1_3609_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherNode 1", 18);
#endif
        this->animations = &anim_bossmorphernode1_3609;
        if (!anim_bossmorphernode1_3609_initialized) {
            anim_bossmorphernode1_3609_initialized = true;
            images_bossmorphernode1_3609_0_0[0] = get_internal_image(15741);
            images_bossmorphernode1_3609_7_0[0] = get_internal_image(15195);
            images_bossmorphernode1_3609_7_0[1] = get_internal_image(15194);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorphernode1_3609(int x, int y)
{
    return new (Active::pool.create()) BossMorpherNode1_3609(x, y);
}
static Image* images_bossmorpherbody_3610_0_0[2];
static Direction direction_bossmorpherbody_3610_0_0 = {0, 0, 0, 0, 1, images_bossmorpherbody_3610_0_0, 2};
static Image* images_bossmorpherbody_3610_0_1[2];
static Direction direction_bossmorpherbody_3610_0_1 = {1, 0, 0, 0, 1, images_bossmorpherbody_3610_0_1, 2};
static Animation anim_bossmorpherbody_3610_0 = {&direction_bossmorpherbody_3610_0_0, &direction_bossmorpherbody_3610_0_1, &direction_bossmorpherbody_3610_0_1, &direction_bossmorpherbody_3610_0_1, &direction_bossmorpherbody_3610_0_1, &direction_bossmorpherbody_3610_0_1, &direction_bossmorpherbody_3610_0_1, &direction_bossmorpherbody_3610_0_1, &direction_bossmorpherbody_3610_0_1, &direction_bossmorpherbody_3610_0_1, &direction_bossmorpherbody_3610_0_1, &direction_bossmorpherbody_3610_0_1, &direction_bossmorpherbody_3610_0_1, &direction_bossmorpherbody_3610_0_1, &direction_bossmorpherbody_3610_0_1, &direction_bossmorpherbody_3610_0_1, &direction_bossmorpherbody_3610_0_1, &direction_bossmorpherbody_3610_0_0, &direction_bossmorpherbody_3610_0_0, &direction_bossmorpherbody_3610_0_0, &direction_bossmorpherbody_3610_0_0, &direction_bossmorpherbody_3610_0_0, &direction_bossmorpherbody_3610_0_0, &direction_bossmorpherbody_3610_0_0, &direction_bossmorpherbody_3610_0_0, &direction_bossmorpherbody_3610_0_0, &direction_bossmorpherbody_3610_0_0, &direction_bossmorpherbody_3610_0_0, &direction_bossmorpherbody_3610_0_0, &direction_bossmorpherbody_3610_0_0, &direction_bossmorpherbody_3610_0_0, &direction_bossmorpherbody_3610_0_0};
static Image* images_bossmorpherbody_3610_7_0[2];
static Direction direction_bossmorpherbody_3610_7_0 = {0, 50, 50, 0, -1, images_bossmorpherbody_3610_7_0, 2};
static Animation anim_bossmorpherbody_3610_7 = {&direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, NULL, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0, &direction_bossmorpherbody_3610_7_0};
static Animation * anim_array_bossmorpherbody_3610[8] = {&anim_bossmorpherbody_3610_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorpherbody_3610_7};
static Animations anim_bossmorpherbody_3610 = {8, &anim_array_bossmorpherbody_3610[0]};
static bool anim_bossmorpherbody_3610_initialized;
class BossMorpherBody_3610 : public Active
{
public:
    BossMorpherBody_3610(int x, int y) : Active(x, y, BossMorpherBody_3610_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherBody", 16);
#endif
        this->animations = &anim_bossmorpherbody_3610;
        if (!anim_bossmorpherbody_3610_initialized) {
            anim_bossmorpherbody_3610_initialized = true;
            images_bossmorpherbody_3610_0_0[0] = get_internal_image(15747);
            images_bossmorpherbody_3610_0_0[1] = get_internal_image(15753);
            images_bossmorpherbody_3610_0_1[0] = get_internal_image(15754);
            images_bossmorpherbody_3610_0_1[1] = get_internal_image(15755);
            images_bossmorpherbody_3610_7_0[0] = get_internal_image(15047);
            images_bossmorpherbody_3610_7_0[1] = get_internal_image(15046);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorpherbody_3610(int x, int y)
{
    return new (Active::pool.create()) BossMorpherBody_3610(x, y);
}
static Image* images_bossmorpherhead_3611_0_0[1];
static Direction direction_bossmorpherhead_3611_0_0 = {0, 50, 50, 0, 1, images_bossmorpherhead_3611_0_0, 1};
static Image* images_bossmorpherhead_3611_0_1[1];
static Direction direction_bossmorpherhead_3611_0_1 = {1, 50, 50, 0, 1, images_bossmorpherhead_3611_0_1, 1};
static Animation anim_bossmorpherhead_3611_0 = {&direction_bossmorpherhead_3611_0_0, &direction_bossmorpherhead_3611_0_1, &direction_bossmorpherhead_3611_0_1, &direction_bossmorpherhead_3611_0_1, &direction_bossmorpherhead_3611_0_1, &direction_bossmorpherhead_3611_0_1, &direction_bossmorpherhead_3611_0_1, &direction_bossmorpherhead_3611_0_1, &direction_bossmorpherhead_3611_0_1, &direction_bossmorpherhead_3611_0_1, &direction_bossmorpherhead_3611_0_1, &direction_bossmorpherhead_3611_0_1, &direction_bossmorpherhead_3611_0_1, &direction_bossmorpherhead_3611_0_1, &direction_bossmorpherhead_3611_0_1, &direction_bossmorpherhead_3611_0_1, &direction_bossmorpherhead_3611_0_1, &direction_bossmorpherhead_3611_0_0, &direction_bossmorpherhead_3611_0_0, &direction_bossmorpherhead_3611_0_0, &direction_bossmorpherhead_3611_0_0, &direction_bossmorpherhead_3611_0_0, &direction_bossmorpherhead_3611_0_0, &direction_bossmorpherhead_3611_0_0, &direction_bossmorpherhead_3611_0_0, &direction_bossmorpherhead_3611_0_0, &direction_bossmorpherhead_3611_0_0, &direction_bossmorpherhead_3611_0_0, &direction_bossmorpherhead_3611_0_0, &direction_bossmorpherhead_3611_0_0, &direction_bossmorpherhead_3611_0_0, &direction_bossmorpherhead_3611_0_0};
static Animation * anim_array_bossmorpherhead_3611[1] = {&anim_bossmorpherhead_3611_0};
static Animations anim_bossmorpherhead_3611 = {1, &anim_array_bossmorpherhead_3611[0]};
static bool anim_bossmorpherhead_3611_initialized;
class BossMorpherHead_3611 : public Active
{
public:
    BossMorpherHead_3611(int x, int y) : Active(x, y, BossMorpherHead_3611_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_MorpherHead", 16);
#endif
        this->animations = &anim_bossmorpherhead_3611;
        if (!anim_bossmorpherhead_3611_initialized) {
            anim_bossmorpherhead_3611_initialized = true;
            images_bossmorpherhead_3611_0_0[0] = get_internal_image(15043);
            images_bossmorpherhead_3611_0_1[0] = get_internal_image(15042);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 80);
        alterables->values.set(3, 4);
    }
};
FrameObject * create_bossmorpherhead_3611(int x, int y)
{
    return new (Active::pool.create()) BossMorpherHead_3611(x, y);
}
class SubtitleData_3612 : public Text
{
public:
    SubtitleData_3612(int x, int y) : Text(x, y, SubtitleData_3612_type)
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
        add_line(std::string("BREVON: Open the airlocks!", 26));
        add_line(std::string("BREVON: Run while you still can, creature!", 42));
        create_alterables();
    }
};
FrameObject * create_subtitledata_3612(int x, int y)
{
    return new (Text::pool.create()) SubtitleData_3612(x, y);
}
static Image* images_pressuredoor3_3613_0_0[1];
static Direction direction_pressuredoor3_3613_0_0 = {0, 50, 50, 0, 1, images_pressuredoor3_3613_0_0, 1};
static Animation anim_pressuredoor3_3613_0 = {&direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, NULL, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0, &direction_pressuredoor3_3613_0_0};
static Image* images_pressuredoor3_3613_7_0[3];
static Direction direction_pressuredoor3_3613_7_0 = {0, 50, 50, 0, 1, images_pressuredoor3_3613_7_0, 3};
static Animation anim_pressuredoor3_3613_7 = {&direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, NULL, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0, &direction_pressuredoor3_3613_7_0};
static Animation * anim_array_pressuredoor3_3613[8] = {&anim_pressuredoor3_3613_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_pressuredoor3_3613_7};
static Animations anim_pressuredoor3_3613 = {8, &anim_array_pressuredoor3_3613[0]};
static bool anim_pressuredoor3_3613_initialized;
class PressureDoor3_3613 : public Active
{
public:
    PressureDoor3_3613(int x, int y) : Active(x, y, PressureDoor3_3613_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("PressureDoor 3", 14);
#endif
        set_visible(false);
        this->animations = &anim_pressuredoor3_3613;
        if (!anim_pressuredoor3_3613_initialized) {
            anim_pressuredoor3_3613_initialized = true;
            images_pressuredoor3_3613_0_0[0] = get_internal_image(15191);
            images_pressuredoor3_3613_7_0[0] = get_internal_image(15201);
            images_pressuredoor3_3613_7_0[1] = get_internal_image(15199);
            images_pressuredoor3_3613_7_0[2] = get_internal_image(15200);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 192);
    }
};
FrameObject * create_pressuredoor3_3613(int x, int y)
{
    return new (Active::pool.create()) PressureDoor3_3613(x, y);
}
static Image* images_minibosspushbeamcannon_3614_0_0[1];
static Direction direction_minibosspushbeamcannon_3614_0_0 = {0, 50, 50, 0, 1, images_minibosspushbeamcannon_3614_0_0, 1};
static Animation anim_minibosspushbeamcannon_3614_0 = {&direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, NULL, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0, &direction_minibosspushbeamcannon_3614_0_0};
static Animation * anim_array_minibosspushbeamcannon_3614[1] = {&anim_minibosspushbeamcannon_3614_0};
static Animations anim_minibosspushbeamcannon_3614 = {1, &anim_array_minibosspushbeamcannon_3614[0]};
static bool anim_minibosspushbeamcannon_3614_initialized;
class MinibossPushBeamCannon_3614 : public Active
{
public:
    MinibossPushBeamCannon_3614(int x, int y) : Active(x, y, MinibossPushBeamCannon_3614_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_PushBeamCannon", 23);
#endif
        this->animations = &anim_minibosspushbeamcannon_3614;
        if (!anim_minibosspushbeamcannon_3614_initialized) {
            anim_minibosspushbeamcannon_3614_initialized = true;
            images_minibosspushbeamcannon_3614_0_0[0] = get_internal_image(15130);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibosspushbeamcannon_3614(int x, int y)
{
    return new (Active::pool.create()) MinibossPushBeamCannon_3614(x, y);
}
static Image* images_minibosspushbeam_3615_0_0[2];
static Direction direction_minibosspushbeam_3615_0_0 = {0, 75, 75, 0, -1, images_minibosspushbeam_3615_0_0, 2};
static Animation anim_minibosspushbeam_3615_0 = {&direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, NULL, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0, &direction_minibosspushbeam_3615_0_0};
static Animation * anim_array_minibosspushbeam_3615[1] = {&anim_minibosspushbeam_3615_0};
static Animations anim_minibosspushbeam_3615 = {1, &anim_array_minibosspushbeam_3615[0]};
static bool anim_minibosspushbeam_3615_initialized;
class MinibossPushBeam_3615 : public Active
{
public:
    MinibossPushBeam_3615(int x, int y) : Active(x, y, MinibossPushBeam_3615_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_PushBeam", 17);
#endif
        set_visible(false);
        this->animations = &anim_minibosspushbeam_3615;
        if (!anim_minibosspushbeam_3615_initialized) {
            anim_minibosspushbeam_3615_initialized = true;
            images_minibosspushbeam_3615_0_0[0] = get_internal_image(11406);
            images_minibosspushbeam_3615_0_0[1] = get_internal_image(15015);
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
FrameObject * create_minibosspushbeam_3615(int x, int y)
{
    return new (Active::pool.create()) MinibossPushBeam_3615(x, y);
}
static Image* images_alarmlight_3616_0_0[1];
static Direction direction_alarmlight_3616_0_0 = {0, 50, 50, 0, 1, images_alarmlight_3616_0_0, 1};
static Animation anim_alarmlight_3616_0 = {&direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, NULL, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0, &direction_alarmlight_3616_0_0};
static Animation * anim_array_alarmlight_3616[1] = {&anim_alarmlight_3616_0};
static Animations anim_alarmlight_3616 = {1, &anim_array_alarmlight_3616[0]};
static bool anim_alarmlight_3616_initialized;
class AlarmLight_3616 : public Active
{
public:
    AlarmLight_3616(int x, int y) : Active(x, y, AlarmLight_3616_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("AlarmLight", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_alarmlight_3616;
        if (!anim_alarmlight_3616_initialized) {
            anim_alarmlight_3616_initialized = true;
            images_alarmlight_3616_0_0[0] = get_internal_image(11408);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_alarmlight_3616(int x, int y)
{
    return new (Active::pool.create()) AlarmLight_3616(x, y);
}
class LevelParallaxPiece1_3617 : public SystemBox
{
public:
    LevelParallaxPiece1_3617(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3617_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 1", 22);
#endif
        flags |= BACKGROUND;
        width = 240;
        height = 1440;
        image = get_internal_image(368);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3617(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3617(x, y);
}
class LevelParallaxPiece3_3618 : public SystemBox
{
public:
    LevelParallaxPiece3_3618(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_3618_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 240;
        height = 1440;
        image = get_internal_image(1035);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_3618(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_3618(x, y);
}
class LevelParallaxPiece2_3619 : public SystemBox
{
public:
    LevelParallaxPiece2_3619(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_3619_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 240;
        height = 1440;
        image = get_internal_image(1015);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_3619(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_3619(x, y);
}
class LevelParallaxPiece8_3620 : public SystemBox
{
public:
    LevelParallaxPiece8_3620(int x, int y) : SystemBox(x, y, LevelParallaxPiece8_3620_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 8", 22);
#endif
        flags |= BACKGROUND;
        width = 360;
        height = 1600;
        image = get_internal_image(993);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece8_3620(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece8_3620(x, y);
}
class LevelParallaxPiece10_3621 : public SystemBox
{
public:
    LevelParallaxPiece10_3621(int x, int y) : SystemBox(x, y, LevelParallaxPiece10_3621_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 10", 23);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 1920;
        image = get_internal_image(1020);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece10_3621(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece10_3621(x, y);
}
class FDLabBack12_3622 : public Backdrop
{
public:
    FDLabBack12_3622(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 12", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_12
        manager.frame->back_instances[BACK_ID_FD_LABBACK_12].push_back(this);
#endif
        image = get_internal_image(1112);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback12_3622(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack12_3622(x, y);
}
class FDLabBack6_3623 : public Backdrop
{
public:
    FDLabBack6_3623(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 6", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_6
        manager.frame->back_instances[BACK_ID_FD_LABBACK_6].push_back(this);
#endif
        image = get_internal_image(7073);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback6_3623(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack6_3623(x, y);
}
class FDLabBack1_3624 : public Backdrop
{
public:
    FDLabBack1_3624(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_1
        manager.frame->back_instances[BACK_ID_FD_LABBACK_1].push_back(this);
#endif
        image = get_internal_image(7076);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback1_3624(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack1_3624(x, y);
}
class FDLabBack5_3625 : public Backdrop
{
public:
    FDLabBack5_3625(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 5", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_5
        manager.frame->back_instances[BACK_ID_FD_LABBACK_5].push_back(this);
#endif
        image = get_internal_image(7074);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback5_3625(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack5_3625(x, y);
}
class FDLabBack2_3626 : public Backdrop
{
public:
    FDLabBack2_3626(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_2
        manager.frame->back_instances[BACK_ID_FD_LABBACK_2].push_back(this);
#endif
        image = get_internal_image(7071);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback2_3626(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack2_3626(x, y);
}
class FDLabBack3_3627 : public Backdrop
{
public:
    FDLabBack3_3627(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 3", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_3
        manager.frame->back_instances[BACK_ID_FD_LABBACK_3].push_back(this);
#endif
        image = get_internal_image(7072);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback3_3627(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack3_3627(x, y);
}
class FDTestTube_3628 : public Backdrop
{
public:
    FDTestTube_3628(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_TestTube", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_TESTTUBE
        manager.frame->back_instances[BACK_ID_FD_TESTTUBE].push_back(this);
#endif
        image = get_internal_image(9039);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdtesttube_3628(int x, int y)
{
    return new (Backdrop::pool.create()) FDTestTube_3628(x, y);
}
class FDLabBack4_3629 : public Backdrop
{
public:
    FDLabBack4_3629(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 4", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_4
        manager.frame->back_instances[BACK_ID_FD_LABBACK_4].push_back(this);
#endif
        image = get_internal_image(8995);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback4_3629(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack4_3629(x, y);
}
class FDLabBack7_3630 : public Backdrop
{
public:
    FDLabBack7_3630(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 7", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_7
        manager.frame->back_instances[BACK_ID_FD_LABBACK_7].push_back(this);
#endif
        image = get_internal_image(11549);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback7_3630(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack7_3630(x, y);
}
class FDLabBack8_3631 : public Backdrop
{
public:
    FDLabBack8_3631(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 8", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_8
        manager.frame->back_instances[BACK_ID_FD_LABBACK_8].push_back(this);
#endif
        image = get_internal_image(7070);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback8_3631(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack8_3631(x, y);
}
class FDLabBack9_3632 : public Backdrop
{
public:
    FDLabBack9_3632(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 9", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_9
        manager.frame->back_instances[BACK_ID_FD_LABBACK_9].push_back(this);
#endif
        image = get_internal_image(7092);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback9_3632(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack9_3632(x, y);
}
class FDLabBack10_3633 : public Backdrop
{
public:
    FDLabBack10_3633(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 10", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_10
        manager.frame->back_instances[BACK_ID_FD_LABBACK_10].push_back(this);
#endif
        image = get_internal_image(7083);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback10_3633(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack10_3633(x, y);
}
class FDLabBack11_3634 : public Backdrop
{
public:
    FDLabBack11_3634(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 11", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_11
        manager.frame->back_instances[BACK_ID_FD_LABBACK_11].push_back(this);
#endif
        image = get_internal_image(6243);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback11_3634(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack11_3634(x, y);
}
class FDEmptyEliteSuit_3635 : public Backdrop
{
public:
    FDEmptyEliteSuit_3635(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_EmptyEliteSuit", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_EMPTYELITESUIT
        manager.frame->back_instances[BACK_ID_FD_EMPTYELITESUIT].push_back(this);
#endif
        image = get_internal_image(14934);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdemptyelitesuit_3635(int x, int y)
{
    return new (Backdrop::pool.create()) FDEmptyEliteSuit_3635(x, y);
}
class FDLabBack14_3636 : public Backdrop
{
public:
    FDLabBack14_3636(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 14", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_14
        manager.frame->back_instances[BACK_ID_FD_LABBACK_14].push_back(this);
#endif
        image = get_internal_image(6479);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback14_3636(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack14_3636(x, y);
}
class FDLabBack13_3637 : public Backdrop
{
public:
    FDLabBack13_3637(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 13", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_13
        manager.frame->back_instances[BACK_ID_FD_LABBACK_13].push_back(this);
#endif
        image = get_internal_image(6478);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback13_3637(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack13_3637(x, y);
}
class FDLabBack15_3638 : public Backdrop
{
public:
    FDLabBack15_3638(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 15", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_15
        manager.frame->back_instances[BACK_ID_FD_LABBACK_15].push_back(this);
#endif
        image = get_internal_image(6480);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback15_3638(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack15_3638(x, y);
}
static Image* images_playershieldgiver_3639_0_0[7];
static Direction direction_playershieldgiver_3639_0_0 = {0, 0, 0, 0, 1, images_playershieldgiver_3639_0_0, 7};
static Image* images_playershieldgiver_3639_0_8[3];
static Direction direction_playershieldgiver_3639_0_8 = {8, 50, 50, 0, 1, images_playershieldgiver_3639_0_8, 3};
static Animation anim_playershieldgiver_3639_0 = {&direction_playershieldgiver_3639_0_0, &direction_playershieldgiver_3639_0_0, &direction_playershieldgiver_3639_0_0, &direction_playershieldgiver_3639_0_0, NULL, &direction_playershieldgiver_3639_0_8, &direction_playershieldgiver_3639_0_8, &direction_playershieldgiver_3639_0_8, &direction_playershieldgiver_3639_0_8, &direction_playershieldgiver_3639_0_8, &direction_playershieldgiver_3639_0_8, &direction_playershieldgiver_3639_0_8, &direction_playershieldgiver_3639_0_8, &direction_playershieldgiver_3639_0_8, &direction_playershieldgiver_3639_0_8, &direction_playershieldgiver_3639_0_8, &direction_playershieldgiver_3639_0_8, &direction_playershieldgiver_3639_0_8, &direction_playershieldgiver_3639_0_8, &direction_playershieldgiver_3639_0_8, NULL, &direction_playershieldgiver_3639_0_0, &direction_playershieldgiver_3639_0_0, &direction_playershieldgiver_3639_0_0, &direction_playershieldgiver_3639_0_0, &direction_playershieldgiver_3639_0_0, &direction_playershieldgiver_3639_0_0, &direction_playershieldgiver_3639_0_0, &direction_playershieldgiver_3639_0_0, &direction_playershieldgiver_3639_0_0, &direction_playershieldgiver_3639_0_0, &direction_playershieldgiver_3639_0_0};
static Image* images_playershieldgiver_3639_10_0[1];
static Direction direction_playershieldgiver_3639_10_0 = {0, 50, 50, 0, -1, images_playershieldgiver_3639_10_0, 1};
static Animation anim_playershieldgiver_3639_10 = {&direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, NULL, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0, &direction_playershieldgiver_3639_10_0};
static Image* images_playershieldgiver_3639_11_0[1];
static Direction direction_playershieldgiver_3639_11_0 = {0, 50, 50, 0, -1, images_playershieldgiver_3639_11_0, 1};
static Animation anim_playershieldgiver_3639_11 = {&direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, NULL, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0, &direction_playershieldgiver_3639_11_0};
static Animation * anim_array_playershieldgiver_3639[12] = {&anim_playershieldgiver_3639_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playershieldgiver_3639_10, &anim_playershieldgiver_3639_11};
static Animations anim_playershieldgiver_3639 = {12, &anim_array_playershieldgiver_3639[0]};
static bool anim_playershieldgiver_3639_initialized;
class PlayerShieldGiver_3639 : public Active
{
public:
    PlayerShieldGiver_3639(int x, int y) : Active(x, y, PlayerShieldGiver_3639_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_ShieldGiver", 18);
#endif
        this->animations = &anim_playershieldgiver_3639;
        if (!anim_playershieldgiver_3639_initialized) {
            anim_playershieldgiver_3639_initialized = true;
            images_playershieldgiver_3639_0_0[0] = get_internal_image(3825);
            images_playershieldgiver_3639_0_0[1] = get_internal_image(5231);
            images_playershieldgiver_3639_0_0[2] = get_internal_image(6777);
            images_playershieldgiver_3639_0_0[3] = get_internal_image(3870);
            images_playershieldgiver_3639_0_0[4] = get_internal_image(3869);
            images_playershieldgiver_3639_0_0[5] = get_internal_image(6702);
            images_playershieldgiver_3639_0_0[6] = get_internal_image(3867);
            images_playershieldgiver_3639_0_8[0] = get_internal_image(3329);
            images_playershieldgiver_3639_0_8[1] = get_internal_image(6778);
            images_playershieldgiver_3639_0_8[2] = get_internal_image(6764);
            images_playershieldgiver_3639_10_0[0] = get_internal_image(7218);
            images_playershieldgiver_3639_11_0[0] = get_internal_image(7414);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playershieldgiver_3639(int x, int y)
{
    return new (Active::pool.create()) PlayerShieldGiver_3639(x, y);
}
static Image* images_labdoorback_3640_0_0[10];
static Direction direction_labdoorback_3640_0_0 = {0, 0, 0, 0, 1, images_labdoorback_3640_0_0, 10};
static Animation anim_labdoorback_3640_0 = {&direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, NULL, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0, &direction_labdoorback_3640_0_0};
static Animation * anim_array_labdoorback_3640[1] = {&anim_labdoorback_3640_0};
static Animations anim_labdoorback_3640 = {1, &anim_array_labdoorback_3640[0]};
static bool anim_labdoorback_3640_initialized;
class LabDoorBack_3640 : public Active
{
public:
    LabDoorBack_3640(int x, int y) : Active(x, y, LabDoorBack_3640_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LabDoor_back", 12);
#endif
        this->animations = &anim_labdoorback_3640;
        if (!anim_labdoorback_3640_initialized) {
            anim_labdoorback_3640_initialized = true;
            images_labdoorback_3640_0_0[0] = get_internal_image(1601);
            images_labdoorback_3640_0_0[1] = get_internal_image(1612);
            images_labdoorback_3640_0_0[2] = get_internal_image(1601);
            images_labdoorback_3640_0_0[3] = get_internal_image(1612);
            images_labdoorback_3640_0_0[4] = get_internal_image(2472);
            images_labdoorback_3640_0_0[5] = get_internal_image(9387);
            images_labdoorback_3640_0_0[6] = get_internal_image(10192);
            images_labdoorback_3640_0_0[7] = get_internal_image(10193);
            images_labdoorback_3640_0_0[8] = get_internal_image(10194);
            images_labdoorback_3640_0_0[9] = get_internal_image(10379);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_labdoorback_3640(int x, int y)
{
    return new (Active::pool.create()) LabDoorBack_3640(x, y);
}
static Image* images_levelelectriccrushermask_3641_0_0[1];
static Direction direction_levelelectriccrushermask_3641_0_0 = {0, 50, 50, 0, 1, images_levelelectriccrushermask_3641_0_0, 1};
static Animation anim_levelelectriccrushermask_3641_0 = {&direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, NULL, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0, &direction_levelelectriccrushermask_3641_0_0};
static Animation * anim_array_levelelectriccrushermask_3641[1] = {&anim_levelelectriccrushermask_3641_0};
static Animations anim_levelelectriccrushermask_3641 = {1, &anim_array_levelelectriccrushermask_3641[0]};
static bool anim_levelelectriccrushermask_3641_initialized;
class LevelElectricCrusherMask_3641 : public Active
{
public:
    LevelElectricCrusherMask_3641(int x, int y) : Active(x, y, LevelElectricCrusherMask_3641_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ElectricCrusherMask", 25);
#endif
        this->animations = &anim_levelelectriccrushermask_3641;
        if (!anim_levelelectriccrushermask_3641_initialized) {
            anim_levelelectriccrushermask_3641_initialized = true;
            images_levelelectriccrushermask_3641_0_0[0] = get_internal_image(8416);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelelectriccrushermask_3641(int x, int y)
{
    return new (Active::pool.create()) LevelElectricCrusherMask_3641(x, y);
}
static Image* images_levelfdpushplatformmask_3642_0_0[5];
static Direction direction_levelfdpushplatformmask_3642_0_0 = {0, 0, 0, 0, 1, images_levelfdpushplatformmask_3642_0_0, 5};
static Animation anim_levelfdpushplatformmask_3642_0 = {&direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, NULL, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0, &direction_levelfdpushplatformmask_3642_0_0};
static Animation * anim_array_levelfdpushplatformmask_3642[1] = {&anim_levelfdpushplatformmask_3642_0};
static Animations anim_levelfdpushplatformmask_3642 = {1, &anim_array_levelfdpushplatformmask_3642[0]};
static bool anim_levelfdpushplatformmask_3642_initialized;
class LevelFDPushPlatformMask_3642 : public Active
{
public:
    LevelFDPushPlatformMask_3642(int x, int y) : Active(x, y, LevelFDPushPlatformMask_3642_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_FDPushPlatformMask", 24);
#endif
        this->animations = &anim_levelfdpushplatformmask_3642;
        if (!anim_levelfdpushplatformmask_3642_initialized) {
            anim_levelfdpushplatformmask_3642_initialized = true;
            images_levelfdpushplatformmask_3642_0_0[0] = get_internal_image(7075);
            images_levelfdpushplatformmask_3642_0_0[1] = get_internal_image(7032);
            images_levelfdpushplatformmask_3642_0_0[2] = get_internal_image(7064);
            images_levelfdpushplatformmask_3642_0_0[3] = get_internal_image(7032);
            images_levelfdpushplatformmask_3642_0_0[4] = get_internal_image(7075);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelfdpushplatformmask_3642(int x, int y)
{
    return new (Active::pool.create()) LevelFDPushPlatformMask_3642(x, y);
}
static Image* images_effecttubeshade_3643_0_0[3];
static Direction direction_effecttubeshade_3643_0_0 = {0, 50, 50, 0, -1, images_effecttubeshade_3643_0_0, 3};
static Animation anim_effecttubeshade_3643_0 = {&direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, NULL, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0, &direction_effecttubeshade_3643_0_0};
static Animation * anim_array_effecttubeshade_3643[1] = {&anim_effecttubeshade_3643_0};
static Animations anim_effecttubeshade_3643 = {1, &anim_array_effecttubeshade_3643[0]};
static bool anim_effecttubeshade_3643_initialized;
class EffectTubeShade_3643 : public Active
{
public:
    EffectTubeShade_3643(int x, int y) : Active(x, y, EffectTubeShade_3643_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_TubeShade", 16);
#endif
        this->animations = &anim_effecttubeshade_3643;
        if (!anim_effecttubeshade_3643_initialized) {
            anim_effecttubeshade_3643_initialized = true;
            images_effecttubeshade_3643_0_0[0] = get_internal_image(9250);
            images_effecttubeshade_3643_0_0[1] = get_internal_image(8999);
            images_effecttubeshade_3643_0_0[2] = get_internal_image(9252);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_effecttubeshade_3643(int x, int y)
{
    return new (Active::pool.create()) EffectTubeShade_3643(x, y);
}
static Image* images_fdconsole1_3644_0_0[8];
static Direction direction_fdconsole1_3644_0_0 = {0, 25, 25, 0, -1, images_fdconsole1_3644_0_0, 8};
static Image* images_fdconsole1_3644_0_8[4];
static Direction direction_fdconsole1_3644_0_8 = {8, 50, 50, 0, -1, images_fdconsole1_3644_0_8, 4};
static Animation anim_fdconsole1_3644_0 = {&direction_fdconsole1_3644_0_0, &direction_fdconsole1_3644_0_0, &direction_fdconsole1_3644_0_0, &direction_fdconsole1_3644_0_0, NULL, &direction_fdconsole1_3644_0_8, &direction_fdconsole1_3644_0_8, &direction_fdconsole1_3644_0_8, &direction_fdconsole1_3644_0_8, &direction_fdconsole1_3644_0_8, &direction_fdconsole1_3644_0_8, &direction_fdconsole1_3644_0_8, &direction_fdconsole1_3644_0_8, &direction_fdconsole1_3644_0_8, &direction_fdconsole1_3644_0_8, &direction_fdconsole1_3644_0_8, &direction_fdconsole1_3644_0_8, &direction_fdconsole1_3644_0_8, &direction_fdconsole1_3644_0_8, &direction_fdconsole1_3644_0_8, NULL, &direction_fdconsole1_3644_0_0, &direction_fdconsole1_3644_0_0, &direction_fdconsole1_3644_0_0, &direction_fdconsole1_3644_0_0, &direction_fdconsole1_3644_0_0, &direction_fdconsole1_3644_0_0, &direction_fdconsole1_3644_0_0, &direction_fdconsole1_3644_0_0, &direction_fdconsole1_3644_0_0, &direction_fdconsole1_3644_0_0, &direction_fdconsole1_3644_0_0};
static Animation * anim_array_fdconsole1_3644[1] = {&anim_fdconsole1_3644_0};
static Animations anim_fdconsole1_3644 = {1, &anim_array_fdconsole1_3644[0]};
static bool anim_fdconsole1_3644_initialized;
class FDConsole1_3644 : public Active
{
public:
    FDConsole1_3644(int x, int y) : Active(x, y, FDConsole1_3644_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FD_Console 1", 12);
#endif
        this->animations = &anim_fdconsole1_3644;
        if (!anim_fdconsole1_3644_initialized) {
            anim_fdconsole1_3644_initialized = true;
            images_fdconsole1_3644_0_0[0] = get_internal_image(8415);
            images_fdconsole1_3644_0_0[1] = get_internal_image(8487);
            images_fdconsole1_3644_0_0[2] = get_internal_image(8492);
            images_fdconsole1_3644_0_0[3] = get_internal_image(8495);
            images_fdconsole1_3644_0_0[4] = get_internal_image(8459);
            images_fdconsole1_3644_0_0[5] = get_internal_image(8460);
            images_fdconsole1_3644_0_0[6] = get_internal_image(8494);
            images_fdconsole1_3644_0_0[7] = get_internal_image(8496);
            images_fdconsole1_3644_0_8[0] = get_internal_image(8414);
            images_fdconsole1_3644_0_8[1] = get_internal_image(8412);
            images_fdconsole1_3644_0_8[2] = get_internal_image(7098);
            images_fdconsole1_3644_0_8[3] = get_internal_image(7103);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fdconsole1_3644(int x, int y)
{
    return new (Active::pool.create()) FDConsole1_3644(x, y);
}
