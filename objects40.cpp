#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class Backdrop_4047 : public Backdrop
{
public:
    Backdrop_4047(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(942);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_4047(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_4047(x, y);
}
class CaravanTruck2_4048 : public Backdrop
{
public:
    CaravanTruck2_4048(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Truck 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_TRUCK_2
        manager.frame->back_instances[BACK_ID_CARAVAN_TRUCK_2].push_back(this);
#endif
        image = get_internal_image(3321);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_caravantruck2_4048(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanTruck2_4048(x, y);
}
class CaravanDoor_4049 : public Backdrop
{
public:
    CaravanDoor_4049(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Door", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_DOOR
        manager.frame->back_instances[BACK_ID_CARAVAN_DOOR].push_back(this);
#endif
        image = get_internal_image(4040);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravandoor_4049(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanDoor_4049(x, y);
}
static Image* images_hazardspikesup2_4050_0_0[1];
static Direction direction_hazardspikesup2_4050_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup2_4050_0_0, 1};
static Animation anim_hazardspikesup2_4050_0 = {&direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, NULL, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0, &direction_hazardspikesup2_4050_0_0};
static Animation * anim_array_hazardspikesup2_4050[1] = {&anim_hazardspikesup2_4050_0};
static Animations anim_hazardspikesup2_4050 = {1, &anim_array_hazardspikesup2_4050[0]};
static bool anim_hazardspikesup2_4050_initialized;
class HazardSpikesUp2_4050 : public Active
{
public:
    HazardSpikesUp2_4050(int x, int y) : Active(x, y, HazardSpikesUp2_4050_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up 2", 18);
#endif
        this->animations = &anim_hazardspikesup2_4050;
        if (!anim_hazardspikesup2_4050_initialized) {
            anim_hazardspikesup2_4050_initialized = true;
            images_hazardspikesup2_4050_0_0[0] = get_internal_image(7151);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup2_4050(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp2_4050(x, y);
}
static Image* images_hazardspikesright2_4051_0_0[1];
static Direction direction_hazardspikesright2_4051_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright2_4051_0_0, 1};
static Animation anim_hazardspikesright2_4051_0 = {&direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, NULL, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0, &direction_hazardspikesright2_4051_0_0};
static Animation * anim_array_hazardspikesright2_4051[1] = {&anim_hazardspikesright2_4051_0};
static Animations anim_hazardspikesright2_4051 = {1, &anim_array_hazardspikesright2_4051[0]};
static bool anim_hazardspikesright2_4051_initialized;
class HazardSpikesRight2_4051 : public Active
{
public:
    HazardSpikesRight2_4051(int x, int y) : Active(x, y, HazardSpikesRight2_4051_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right 2", 21);
#endif
        this->animations = &anim_hazardspikesright2_4051;
        if (!anim_hazardspikesright2_4051_initialized) {
            anim_hazardspikesright2_4051_initialized = true;
            images_hazardspikesright2_4051_0_0[0] = get_internal_image(7825);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright2_4051(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight2_4051(x, y);
}
static Image* images_active_4052_0_0[1];
static Direction direction_active_4052_0_0 = {0, 50, 50, 0, 1, images_active_4052_0_0, 1};
static Animation anim_active_4052_0 = {&direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, NULL, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0, &direction_active_4052_0_0};
static Animation * anim_array_active_4052[1] = {&anim_active_4052_0};
static Animations anim_active_4052 = {1, &anim_array_active_4052[0]};
static bool anim_active_4052_initialized;
class Active_4052 : public Active
{
public:
    Active_4052(int x, int y) : Active(x, y, Active_4052_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        this->animations = &anim_active_4052;
        if (!anim_active_4052_initialized) {
            anim_active_4052_initialized = true;
            images_active_4052_0_0[0] = get_internal_image(16508);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active_4052(int x, int y)
{
    return new (Active::pool.create()) Active_4052(x, y);
}
static Image* images_collapsingsegment1_4053_0_0[1];
static Direction direction_collapsingsegment1_4053_0_0 = {0, 50, 50, 0, 1, images_collapsingsegment1_4053_0_0, 1};
static Animation anim_collapsingsegment1_4053_0 = {&direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, NULL, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0, &direction_collapsingsegment1_4053_0_0};
static Animation * anim_array_collapsingsegment1_4053[1] = {&anim_collapsingsegment1_4053_0};
static Animations anim_collapsingsegment1_4053 = {1, &anim_array_collapsingsegment1_4053[0]};
static bool anim_collapsingsegment1_4053_initialized;
class CollapsingSegment1_4053 : public Active
{
public:
    CollapsingSegment1_4053(int x, int y) : Active(x, y, CollapsingSegment1_4053_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CollapsingSegment 1", 19);
#endif
        this->animations = &anim_collapsingsegment1_4053;
        if (!anim_collapsingsegment1_4053_initialized) {
            anim_collapsingsegment1_4053_initialized = true;
            images_collapsingsegment1_4053_0_0[0] = get_internal_image(13050);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_collapsingsegment1_4053(int x, int y)
{
    return new (Active::pool.create()) CollapsingSegment1_4053(x, y);
}
static Image* images_mrstumpy_4054_0_0[1];
static Direction direction_mrstumpy_4054_0_0 = {0, 0, 0, 0, 1, images_mrstumpy_4054_0_0, 1};
static Animation anim_mrstumpy_4054_0 = {&direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, NULL, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0, &direction_mrstumpy_4054_0_0};
static Animation * anim_array_mrstumpy_4054[1] = {&anim_mrstumpy_4054_0};
static Animations anim_mrstumpy_4054 = {1, &anim_array_mrstumpy_4054[0]};
static bool anim_mrstumpy_4054_initialized;
class MrStumpy_4054 : public Active
{
public:
    MrStumpy_4054(int x, int y) : Active(x, y, MrStumpy_4054_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("MrStumpy", 8);
#endif
        this->animations = &anim_mrstumpy_4054;
        if (!anim_mrstumpy_4054_initialized) {
            anim_mrstumpy_4054_initialized = true;
            images_mrstumpy_4054_0_0[0] = get_internal_image(10895);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_mrstumpy_4054(int x, int y)
{
    return new (Active::pool.create()) MrStumpy_4054(x, y);
}
static Image* images_collapsingsegment2_4055_0_0[1];
static Direction direction_collapsingsegment2_4055_0_0 = {0, 50, 50, 0, 1, images_collapsingsegment2_4055_0_0, 1};
static Animation anim_collapsingsegment2_4055_0 = {&direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, NULL, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0, &direction_collapsingsegment2_4055_0_0};
static Animation * anim_array_collapsingsegment2_4055[1] = {&anim_collapsingsegment2_4055_0};
static Animations anim_collapsingsegment2_4055 = {1, &anim_array_collapsingsegment2_4055[0]};
static bool anim_collapsingsegment2_4055_initialized;
class CollapsingSegment2_4055 : public Active
{
public:
    CollapsingSegment2_4055(int x, int y) : Active(x, y, CollapsingSegment2_4055_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CollapsingSegment 2", 19);
#endif
        this->animations = &anim_collapsingsegment2_4055;
        if (!anim_collapsingsegment2_4055_initialized) {
            anim_collapsingsegment2_4055_initialized = true;
            images_collapsingsegment2_4055_0_0[0] = get_internal_image(13245);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_collapsingsegment2_4055(int x, int y)
{
    return new (Active::pool.create()) CollapsingSegment2_4055(x, y);
}
class DialogData_4056 : public Text
{
public:
    DialogData_4056(int x, int y) : Text(x, y, DialogData_4056_type)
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
        add_line(std::string("03 06 mi_01_01 Guess what I got, Mr. Stumpy! The secret ingredient for my SUPER feather potion!", 95));
        add_line(std::string("03 09 mi_01_02 I'll fly real high in the clouds so I can find my mommy and daddy, and we'll all live happily ever after,", 120));
        add_line(std::string("03 xx xx_xx_xx like in the stories!", 35));
        add_line(std::string("03 15 mi_01_03 Doesn't that sound great\?!", 41));
        add_line(std::string("03 03 mi_01_04 You're so funny when you don't say anything!", 59));
        add_line(std::string("03 27 mi_01_06 What's going on\?", 31));
        add_line(std::string("03 00 mi_01_08 A dragon\?", 24));
        add_line(std::string("03 03 mi_01_09 I always wanted to meet a dragon!", 48));
        add_line(std::string("01 18 li_03_01 General Gong!", 28));
        add_line(std::string("07 06 go_01_01 You two again\?", 29));
        add_line(std::string("02 15 ca_03_01 Nice to see you too.", 35));
        add_line(std::string("01 21 li_03_02 We have to talk to you. The Kingdom Stone is in danger!", 70));
        add_line(std::string("07 03 go_01_02 Don't be ridiculous! Nothing gets past MY nose!", 62));
        add_line(std::string("02 15 ca_03_02 Will you just listen for a minute\?!", 50));
        add_line(std::string("08 03 ne_01_01 What is the meaning of this\?", 43));
        add_line(std::string("01 36 li_03_03 We mean no disrespect. We're just trying to-", 59));
        add_line(std::string("08 03 ne_01_02 You heard what the General said. There is nothing to worry about.", 80));
        add_line(std::string("02 00 ca_03_03 Then why are you here\?", 37));
        add_line(std::string("07 06 go_01_03 She's protecting our guests this evening. Can't be too careful with all these robots runnin' around.", 115));
        add_line(std::string("08 09 ne_01_03 If you're here to recharge, there's a line over there. Otherwise I suggest you let us do our jobs.", 113));
        add_line(std::string("08 09 ne_01_04 Don't make me repeat myself.", 43));
        add_line(std::string("02 21 ca_03_05 Well, they sound like they know what they're doin'. Why don't we just charge up and go home\? Whaddya say\?", 120));
        add_line(std::string("01 39 li_03_05 I don't know. I feel like they're hiding something from us...", 76));
        add_line(std::string("01 24 li_03_06 Follow me!", 25));
        add_line(std::string("01 00 li_03_07 We're gonna steal the Kingdom Stone before they do!", 66));
        add_line(std::string("02 00 ca_03_07 Whoa, really\?", 28));
        add_line(std::string("01 00 li_03_08 Well, we'll give it right back. Come on!", 55));
        add_line(std::string("02 30 ca_06_01 Wha... How did I...\?", 35));
        add_line(std::string("01 09 li_05_01 CAROL!!", 22));
        add_line(std::string("01 09 li_05_02 CAROOOL!!", 24));
        add_line(std::string("02 03 ca_06_02 I'm over here!", 29));
        add_line(std::string("02 33 ca_06_03 You made it out!", 31));
        add_line(std::string("01 18 li_05_03 Your ear!", 24));
        add_line(std::string("02 21 ca_06_04 It's just a scratch. I'm fine.", 45));
        add_line(std::string("01 00 li_05_04 Well, we better find Torque and get home so I can patch it up.", 77));
        add_line(std::string("02 00 ca_06_05 Well this stinks. How are we gonna get more money\?", 65));
        add_line(std::string("01 00 li_05_05 We'll think of something. What I really want to know is why Spade is working for Mayor Zao.", 106));
        add_line(std::string("02 24 ca_06_06 Buttloads of cash\?", 33));
        add_line(std::string("01 39 li_05_06 Well, Zao might know something about the assassination... but that still doesn't explain what he needs the", 121));
        add_line(std::string("01 39 xx_xx_xx stone for.", 25));
        add_line(std::string("01 39 li_05_07 I have a bad feeling about all this...", 53));
        add_line(std::string("01 00 li_05_08 What\?", 20));
        add_line(std::string("02 36 ca_06_07 Someone's following us...", 40));
        add_line(std::string("01 00 li_05_09 What do you mean\?", 32));
        add_line(std::string("02 00 ca_06_08 Wait... Someone with a shield pulled me out of the cave. It must'a been her.", 91));
        add_line(std::string("02 09 ca_06_09 Eheh... Sorry about pouncing on ya.", 50));
        add_line(std::string("02 06 ca_06_10 Hello\? I'm sorry\?", 32));
        add_line(std::string("01 45 li_05_10 Don't be scared. I promise we'll keep you safe.", 62));
        add_line(std::string("03 21 mi_02_01 Are you a dragon\?", 32));
        add_line(std::string("01 45 li_05_11 Yeah!", 20));
        add_line(std::string("03 21 mi_02_02 Can... can I touch your hair\?", 44));
        add_line(std::string("01 48 li_05_12 Huh\?", 19));
        add_line(std::string("03 12 mi_02_03 Oh, okay, nevermind...", 37));
        add_line(std::string("01 48 li_05_13 No, no, it's okay. I was just surprised, is all. Go ahead.", 73));
        add_line(std::string("01 51 li_05_14 I won't hurt you.", 32));
        add_line(std::string("03 30 mi_02_04 It's like a rope!", 32));
        add_line(std::string("01 51 li_05_15 Yeah.", 20));
        add_line(std::string("03 03 mi_02_05 Maybe we can be friends!", 39));
        add_line(std::string("01 27 li_05_16 Sure!", 20));
        add_line(std::string("03 03 mi_02_06 I'm Milla! What's your name\?", 43));
        add_line(std::string("01 27 li_05_17 Lilac.", 21));
        add_line(std::string("03 18 mi_02_07 That's a pretty name.", 36));
        add_line(std::string("01 27 li_05_18 Thanks. This is my friend Carol.", 47));
        add_line(std::string("03 24 mi_02_08 Hi...", 20));
        add_line(std::string("02 21 ca_06_11 So, thanks for saving me back there... but what are you doing all the way out here\?", 98));
        add_line(std::string("03 00 mi_02_09 I was playing over here, and then those people came. They're not very nice.", 90));
        add_line(std::string("02 00 ca_06_12 I'll say...", 26));
        add_line(std::string("01 27 li_05_19 You know what\? You can come to our secret hideout!", 65));
        add_line(std::string("03 33 mi_02_10 Really\?", 22));
        add_line(std::string("01 27 li_05_20 Yeah! Nobody knows where it is except us.", 56));
        add_line(std::string("03 03 mi_02_11 That sounds like fun!", 36));
        add_line(std::string("01 09 li_04_06 Carol! Where are you\?!", 37));
        add_line(std::string("02 03 ca_05_01 I can't break it!", 32));
        add_line(std::string("01 09 li_04_07 Don't worry about me! Keep going!", 48));
        add_line(std::string("02 03 ca_05_02 But I-", 21));
        add_line(std::string("01 12 li_04_08 DO IT!", 21));
        add_line(std::string("07 18 go_01_04 It's an ambush!", 30));
        create_alterables();
    }
};
FrameObject * create_dialogdata_4056(int x, int y)
{
    return new (Text::pool.create()) DialogData_4056(x, y);
}
static Image* images_basementlight_4057_0_0[1];
static Direction direction_basementlight_4057_0_0 = {0, 50, 50, 0, 1, images_basementlight_4057_0_0, 1};
static Animation anim_basementlight_4057_0 = {&direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, NULL, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0, &direction_basementlight_4057_0_0};
static Animation * anim_array_basementlight_4057[1] = {&anim_basementlight_4057_0};
static Animations anim_basementlight_4057 = {1, &anim_array_basementlight_4057[0]};
static bool anim_basementlight_4057_initialized;
class BasementLight_4057 : public Active
{
public:
    BasementLight_4057(int x, int y) : Active(x, y, BasementLight_4057_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Basement_Light", 14);
#endif
        set_visible(false);
        this->animations = &anim_basementlight_4057;
        if (!anim_basementlight_4057_initialized) {
            anim_basementlight_4057_initialized = true;
            images_basementlight_4057_0_0[0] = get_internal_image(5197);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_basementlight_4057(int x, int y)
{
    return new (Active::pool.create()) BasementLight_4057(x, y);
}
class LevelParallaxPiece0_4058 : public SystemBox
{
public:
    LevelParallaxPiece0_4058(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_4058_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(14658);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_4058(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_4058(x, y);
}
class LevelParallaxPiece1_4059 : public SystemBox
{
public:
    LevelParallaxPiece1_4059(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_4059_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 72;
        image = get_internal_image(6448);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_4059(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_4059(x, y);
}
class LevelParallaxPiece2_4060 : public SystemBox
{
public:
    LevelParallaxPiece2_4060(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_4060_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 180;
        image = get_internal_image(10913);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_4060(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_4060(x, y);
}
class LevelParallaxPiece5_4061 : public SystemBox
{
public:
    LevelParallaxPiece5_4061(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_4061_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(12074);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_4061(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_4061(x, y);
}
class LevelParallaxPiece6_4062 : public SystemBox
{
public:
    LevelParallaxPiece6_4062(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_4062_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 180;
        image = get_internal_image(13727);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_4062(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_4062(x, y);
}
class RYGrass_4063 : public Backdrop
{
public:
    RYGrass_4063(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Grass", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_GRASS
        manager.frame->back_instances[BACK_ID_RY_GRASS].push_back(this);
#endif
        image = get_internal_image(10915);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rygrass_4063(int x, int y)
{
    return new (Backdrop::pool.create()) RYGrass_4063(x, y);
}
class RYBlossomTree1_4064 : public Backdrop
{
public:
    RYBlossomTree1_4064(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_BlossomTree 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_BLOSSOMTREE_1
        manager.frame->back_instances[BACK_ID_RY_BLOSSOMTREE_1].push_back(this);
#endif
        image = get_internal_image(11848);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ryblossomtree1_4064(int x, int y)
{
    return new (Backdrop::pool.create()) RYBlossomTree1_4064(x, y);
}
class RYSoil1_4065 : public Backdrop
{
public:
    RYSoil1_4065(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_1
        manager.frame->back_instances[BACK_ID_RY_SOIL_1].push_back(this);
#endif
        image = get_internal_image(14633);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rysoil1_4065(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil1_4065(x, y);
}
class RYSoil8_4066 : public Backdrop
{
public:
    RYSoil8_4066(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 8", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_8
        manager.frame->back_instances[BACK_ID_RY_SOIL_8].push_back(this);
#endif
        image = get_internal_image(14653);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rysoil8_4066(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil8_4066(x, y);
}
class RYSoil2_4067 : public Backdrop
{
public:
    RYSoil2_4067(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_2
        manager.frame->back_instances[BACK_ID_RY_SOIL_2].push_back(this);
#endif
        image = get_internal_image(14646);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rysoil2_4067(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil2_4067(x, y);
}
class RYSoil3_4068 : public Backdrop
{
public:
    RYSoil3_4068(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_3
        manager.frame->back_instances[BACK_ID_RY_SOIL_3].push_back(this);
#endif
        image = get_internal_image(14647);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rysoil3_4068(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil3_4068(x, y);
}
class RYSoil4_4069 : public Backdrop
{
public:
    RYSoil4_4069(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_4
        manager.frame->back_instances[BACK_ID_RY_SOIL_4].push_back(this);
#endif
        image = get_internal_image(14651);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rysoil4_4069(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil4_4069(x, y);
}
class RYSoil7_4070 : public Backdrop
{
public:
    RYSoil7_4070(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 7", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_7
        manager.frame->back_instances[BACK_ID_RY_SOIL_7].push_back(this);
#endif
        image = get_internal_image(14652);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rysoil7_4070(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil7_4070(x, y);
}
class RYSoil5_4071 : public Backdrop
{
public:
    RYSoil5_4071(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_5
        manager.frame->back_instances[BACK_ID_RY_SOIL_5].push_back(this);
#endif
        image = get_internal_image(14648);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rysoil5_4071(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil5_4071(x, y);
}
class RYSoil6_4072 : public Backdrop
{
public:
    RYSoil6_4072(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_6
        manager.frame->back_instances[BACK_ID_RY_SOIL_6].push_back(this);
#endif
        image = get_internal_image(14649);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rysoil6_4072(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil6_4072(x, y);
}
class RYSoil9_4073 : public Backdrop
{
public:
    RYSoil9_4073(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 9", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_9
        manager.frame->back_instances[BACK_ID_RY_SOIL_9].push_back(this);
#endif
        image = get_internal_image(14645);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rysoil9_4073(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil9_4073(x, y);
}
class RYSoil11_4074 : public Backdrop
{
public:
    RYSoil11_4074(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 11", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_11
        manager.frame->back_instances[BACK_ID_RY_SOIL_11].push_back(this);
#endif
        image = get_internal_image(14644);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rysoil11_4074(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil11_4074(x, y);
}
class RYSoil10_4075 : public Backdrop
{
public:
    RYSoil10_4075(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 10", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_10
        manager.frame->back_instances[BACK_ID_RY_SOIL_10].push_back(this);
#endif
        image = get_internal_image(14654);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rysoil10_4075(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil10_4075(x, y);
}
class RYSoil12_4076 : public Backdrop
{
public:
    RYSoil12_4076(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 12", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_12
        manager.frame->back_instances[BACK_ID_RY_SOIL_12].push_back(this);
#endif
        image = get_internal_image(2737);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rysoil12_4076(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil12_4076(x, y);
}
class RYWood1_4077 : public Backdrop
{
public:
    RYWood1_4077(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Wood 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_WOOD_1
        manager.frame->back_instances[BACK_ID_RY_WOOD_1].push_back(this);
#endif
        image = get_internal_image(14650);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rywood1_4077(int x, int y)
{
    return new (Backdrop::pool.create()) RYWood1_4077(x, y);
}
class Backdrop3_4078 : public Backdrop
{
public:
    Backdrop3_4078(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_3
        manager.frame->back_instances[BACK_ID_BACKDROP_3].push_back(this);
#endif
        image = get_internal_image(11880);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop3_4078(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop3_4078(x, y);
}
class RYWood2_4079 : public Backdrop
{
public:
    RYWood2_4079(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Wood 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_WOOD_2
        manager.frame->back_instances[BACK_ID_RY_WOOD_2].push_back(this);
#endif
        image = get_internal_image(1046);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rywood2_4079(int x, int y)
{
    return new (Backdrop::pool.create()) RYWood2_4079(x, y);
}
static Image* images_enemymallet_4080_0_0[1];
static Direction direction_enemymallet_4080_0_0 = {0, 50, 50, 0, 1, images_enemymallet_4080_0_0, 1};
static Animation anim_enemymallet_4080_0 = {&direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, NULL, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0, &direction_enemymallet_4080_0_0};
static Animation * anim_array_enemymallet_4080[1] = {&anim_enemymallet_4080_0};
static Animations anim_enemymallet_4080 = {1, &anim_array_enemymallet_4080[0]};
static bool anim_enemymallet_4080_initialized;
class EnemyMallet_4080 : public Active
{
public:
    EnemyMallet_4080(int x, int y) : Active(x, y, EnemyMallet_4080_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Mallet", 12);
#endif
        this->animations = &anim_enemymallet_4080;
        if (!anim_enemymallet_4080_initialized) {
            anim_enemymallet_4080_initialized = true;
            images_enemymallet_4080_0_0[0] = get_internal_image(12579);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
        alterables->values.set(4, -1);
    }
};
FrameObject * create_enemymallet_4080(int x, int y)
{
    return new (Active::pool.create()) EnemyMallet_4080(x, y);
}
static Image* images_npcplane_4081_0_0[2];
static Direction direction_npcplane_4081_0_0 = {0, 0, 0, 0, 1, images_npcplane_4081_0_0, 2};
static Image* images_npcplane_4081_0_1[4];
static Direction direction_npcplane_4081_0_1 = {1, 100, 100, 0, -1, images_npcplane_4081_0_1, 4};
static Animation anim_npcplane_4081_0 = {&direction_npcplane_4081_0_0, &direction_npcplane_4081_0_1, &direction_npcplane_4081_0_1, &direction_npcplane_4081_0_1, &direction_npcplane_4081_0_1, &direction_npcplane_4081_0_1, &direction_npcplane_4081_0_1, &direction_npcplane_4081_0_1, &direction_npcplane_4081_0_1, &direction_npcplane_4081_0_1, &direction_npcplane_4081_0_1, &direction_npcplane_4081_0_1, &direction_npcplane_4081_0_1, &direction_npcplane_4081_0_1, &direction_npcplane_4081_0_1, &direction_npcplane_4081_0_1, &direction_npcplane_4081_0_1, &direction_npcplane_4081_0_0, &direction_npcplane_4081_0_0, &direction_npcplane_4081_0_0, &direction_npcplane_4081_0_0, &direction_npcplane_4081_0_0, &direction_npcplane_4081_0_0, &direction_npcplane_4081_0_0, &direction_npcplane_4081_0_0, &direction_npcplane_4081_0_0, &direction_npcplane_4081_0_0, &direction_npcplane_4081_0_0, &direction_npcplane_4081_0_0, &direction_npcplane_4081_0_0, &direction_npcplane_4081_0_0, &direction_npcplane_4081_0_0};
static Animation * anim_array_npcplane_4081[1] = {&anim_npcplane_4081_0};
static Animations anim_npcplane_4081 = {1, &anim_array_npcplane_4081[0]};
static bool anim_npcplane_4081_initialized;
class NPCPlane_4081 : public Active
{
public:
    NPCPlane_4081(int x, int y) : Active(x, y, NPCPlane_4081_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Plane", 9);
#endif
        this->animations = &anim_npcplane_4081;
        if (!anim_npcplane_4081_initialized) {
            anim_npcplane_4081_initialized = true;
            images_npcplane_4081_0_0[0] = get_internal_image(503);
            images_npcplane_4081_0_0[1] = get_internal_image(3349);
            images_npcplane_4081_0_1[0] = get_internal_image(3055);
            images_npcplane_4081_0_1[1] = get_internal_image(526);
            images_npcplane_4081_0_1[2] = get_internal_image(541);
            images_npcplane_4081_0_1[3] = get_internal_image(3359);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcplane_4081(int x, int y)
{
    return new (Active::pool.create()) NPCPlane_4081(x, y);
}
static Image* images_npcstofficer_4082_0_0[1];
static Direction direction_npcstofficer_4082_0_0 = {0, 50, 50, 0, 1, images_npcstofficer_4082_0_0, 1};
static Image* images_npcstofficer_4082_0_16[1];
static Direction direction_npcstofficer_4082_0_16 = {16, 50, 50, 0, 1, images_npcstofficer_4082_0_16, 1};
static Animation anim_npcstofficer_4082_0 = {&direction_npcstofficer_4082_0_0, &direction_npcstofficer_4082_0_0, &direction_npcstofficer_4082_0_0, &direction_npcstofficer_4082_0_0, &direction_npcstofficer_4082_0_0, &direction_npcstofficer_4082_0_0, &direction_npcstofficer_4082_0_0, &direction_npcstofficer_4082_0_0, NULL, &direction_npcstofficer_4082_0_16, &direction_npcstofficer_4082_0_16, &direction_npcstofficer_4082_0_16, &direction_npcstofficer_4082_0_16, &direction_npcstofficer_4082_0_16, &direction_npcstofficer_4082_0_16, &direction_npcstofficer_4082_0_16, &direction_npcstofficer_4082_0_16, &direction_npcstofficer_4082_0_16, &direction_npcstofficer_4082_0_16, &direction_npcstofficer_4082_0_16, &direction_npcstofficer_4082_0_16, &direction_npcstofficer_4082_0_16, &direction_npcstofficer_4082_0_16, &direction_npcstofficer_4082_0_16, NULL, &direction_npcstofficer_4082_0_0, &direction_npcstofficer_4082_0_0, &direction_npcstofficer_4082_0_0, &direction_npcstofficer_4082_0_0, &direction_npcstofficer_4082_0_0, &direction_npcstofficer_4082_0_0, &direction_npcstofficer_4082_0_0};
static Image* images_npcstofficer_4082_5_0[1];
static Direction direction_npcstofficer_4082_5_0 = {0, 50, 50, 0, -1, images_npcstofficer_4082_5_0, 1};
static Image* images_npcstofficer_4082_5_16[1];
static Direction direction_npcstofficer_4082_5_16 = {16, 50, 50, 0, -1, images_npcstofficer_4082_5_16, 1};
static Animation anim_npcstofficer_4082_5 = {&direction_npcstofficer_4082_5_0, &direction_npcstofficer_4082_5_0, &direction_npcstofficer_4082_5_0, &direction_npcstofficer_4082_5_0, &direction_npcstofficer_4082_5_0, &direction_npcstofficer_4082_5_0, &direction_npcstofficer_4082_5_0, &direction_npcstofficer_4082_5_0, NULL, &direction_npcstofficer_4082_5_16, &direction_npcstofficer_4082_5_16, &direction_npcstofficer_4082_5_16, &direction_npcstofficer_4082_5_16, &direction_npcstofficer_4082_5_16, &direction_npcstofficer_4082_5_16, &direction_npcstofficer_4082_5_16, &direction_npcstofficer_4082_5_16, &direction_npcstofficer_4082_5_16, &direction_npcstofficer_4082_5_16, &direction_npcstofficer_4082_5_16, &direction_npcstofficer_4082_5_16, &direction_npcstofficer_4082_5_16, &direction_npcstofficer_4082_5_16, &direction_npcstofficer_4082_5_16, NULL, &direction_npcstofficer_4082_5_0, &direction_npcstofficer_4082_5_0, &direction_npcstofficer_4082_5_0, &direction_npcstofficer_4082_5_0, &direction_npcstofficer_4082_5_0, &direction_npcstofficer_4082_5_0, &direction_npcstofficer_4082_5_0};
static Animation * anim_array_npcstofficer_4082[6] = {&anim_npcstofficer_4082_0, NULL, NULL, NULL, NULL, &anim_npcstofficer_4082_5};
static Animations anim_npcstofficer_4082 = {6, &anim_array_npcstofficer_4082[0]};
static bool anim_npcstofficer_4082_initialized;
class NPCSTOfficer_4082 : public Active
{
public:
    NPCSTOfficer_4082(int x, int y) : Active(x, y, NPCSTOfficer_4082_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_STOfficer", 13);
#endif
        this->animations = &anim_npcstofficer_4082;
        if (!anim_npcstofficer_4082_initialized) {
            anim_npcstofficer_4082_initialized = true;
            images_npcstofficer_4082_0_0[0] = get_internal_image(16055);
            images_npcstofficer_4082_0_16[0] = get_internal_image(16059);
            images_npcstofficer_4082_5_0[0] = get_internal_image(16058);
            images_npcstofficer_4082_5_16[0] = get_internal_image(7551);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcstofficer_4082(int x, int y)
{
    return new (Active::pool.create()) NPCSTOfficer_4082(x, y);
}
static Image* images_enemyhoppermissile_4083_0_0[4];
static Direction direction_enemyhoppermissile_4083_0_0 = {0, 25, 25, 0, -1, images_enemyhoppermissile_4083_0_0, 4};
static Animation anim_enemyhoppermissile_4083_0 = {&direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, NULL, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0, &direction_enemyhoppermissile_4083_0_0};
static Animation * anim_array_enemyhoppermissile_4083[1] = {&anim_enemyhoppermissile_4083_0};
static Animations anim_enemyhoppermissile_4083 = {1, &anim_array_enemyhoppermissile_4083[0]};
static bool anim_enemyhoppermissile_4083_initialized;
class EnemyHopperMissile_4083 : public Active
{
public:
    EnemyHopperMissile_4083(int x, int y) : Active(x, y, EnemyHopperMissile_4083_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_HopperMissile", 19);
#endif
        this->animations = &anim_enemyhoppermissile_4083;
        if (!anim_enemyhoppermissile_4083_initialized) {
            anim_enemyhoppermissile_4083_initialized = true;
            images_enemyhoppermissile_4083_0_0[0] = get_internal_image(2532);
            images_enemyhoppermissile_4083_0_0[1] = get_internal_image(2454);
            images_enemyhoppermissile_4083_0_0[2] = get_internal_image(5184);
            images_enemyhoppermissile_4083_0_0[3] = get_internal_image(3337);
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
FrameObject * create_enemyhoppermissile_4083(int x, int y)
{
    return new (Active::pool.create()) EnemyHopperMissile_4083(x, y);
}
class DialogData_4084 : public Text
{
public:
    DialogData_4084(int x, int y) : Text(x, y, DialogData_4084_type)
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
        add_line(std::string("05 18 to_05_01 According to the radar, we seem to be at the right location...", 77));
        add_line(std::string("02 36 ca_10_01 Umm... I think it's a little off.", 48));
        add_line(std::string("03 09 mi_06_01 This way!", 24));
        add_line(std::string("05 00 to_05_02 She's got a good nose.", 37));
        add_line(std::string("01 27 li_09_01 I'll say.", 24));
        add_line(std::string("07 15 go_03_01 Allow me to properly introduce myself. I am General Gong of Shang Tu.", 84));
        add_line(std::string("01 36 li_09_02 It's an honor, General.", 38));
        add_line(std::string("07 00 go_03_02 The Royal Magister has a proposal. We'd like you to help us get the Stone back.", 94));
        add_line(std::string("07 00 go_03_03 It's in the greedy little hands of Mayor Zao, in our neighbor city Shang Mu.", 91));
        add_line(std::string("02 36 ca_10_02 Why do you need our help\? Don't you have soldiers and spies and stuff\?", 85));
        add_line(std::string("07 00 go_03_04 We wanna try and resolve this thing peacefully if we can, so we're sending a neutral party to negotiate.", 119));
        add_line(std::string("07 00 go_03_05 Given the, uh, current state of affairs in Shuigang, they're out of the picture.", 95));
        add_line(std::string("05 00 to_05_03 So you need us to fly to Shang Mu and convince Zao to give the stone back.", 89));
        add_line(std::string("07 00 go_03_06 Precisely.", 25));
        add_line(std::string("01 30 li_09_03 Let's give it a shot!", 36));
        add_line(std::string("05 12 to_05_04 Right! I assume we'll be taking one of these planes...", 69));
        add_line(std::string("07 06 go_03_07 Uh huh. You do know how to fly it\?", 49));
        add_line(std::string("05 06 to_05_05 Of course I do!", 30));
        add_line(std::string("07 00 go_03_08 Good. When you get there, head straight for the city hall.", 73));
        add_line(std::string("05 00 to_05_06 Yes, sir!", 24));
        add_line(std::string("01 00 li_09_04 Hope you're not afraid of heights!", 49));
        add_line(std::string("03 00 mi_06_02 I'll be okay!", 28));
        create_alterables();
    }
};
FrameObject * create_dialogdata_4084(int x, int y)
{
    return new (Text::pool.create()) DialogData_4084(x, y);
}
class LevelParallaxZaoShip2_4085 : public SystemBox
{
public:
    LevelParallaxZaoShip2_4085(int x, int y) : SystemBox(x, y, LevelParallaxZaoShip2_4085_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Parallax_ZaoShip2", 23);
#endif
        flags |= BACKGROUND;
        width = 338;
        height = 215;
        image = get_internal_image(3106);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxzaoship2_4085(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxZaoShip2_4085(x, y);
}
class LevelParallaxCar2_4086 : public SystemBox
{
public:
    LevelParallaxCar2_4086(int x, int y) : SystemBox(x, y, LevelParallaxCar2_4086_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Car2", 19);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 16;
        image = get_internal_image(11789);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxcar2_4086(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxCar2_4086(x, y);
}
class LevelParallaxCar3_4087 : public SystemBox
{
public:
    LevelParallaxCar3_4087(int x, int y) : SystemBox(x, y, LevelParallaxCar3_4087_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Car 3", 20);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 16;
        image = get_internal_image(11790);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxcar3_4087(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxCar3_4087(x, y);
}
static Image* images_effectzaobuff_4088_0_0[2];
static Direction direction_effectzaobuff_4088_0_0 = {0, 25, 25, 0, -1, images_effectzaobuff_4088_0_0, 2};
static Image* images_effectzaobuff_4088_0_1[2];
static Direction direction_effectzaobuff_4088_0_1 = {1, 25, 25, 0, -1, images_effectzaobuff_4088_0_1, 2};
static Image* images_effectzaobuff_4088_0_2[2];
static Direction direction_effectzaobuff_4088_0_2 = {2, 25, 25, 0, -1, images_effectzaobuff_4088_0_2, 2};
static Image* images_effectzaobuff_4088_0_3[2];
static Direction direction_effectzaobuff_4088_0_3 = {3, 25, 25, 0, -1, images_effectzaobuff_4088_0_3, 2};
static Animation anim_effectzaobuff_4088_0 = {&direction_effectzaobuff_4088_0_0, &direction_effectzaobuff_4088_0_1, &direction_effectzaobuff_4088_0_2, &direction_effectzaobuff_4088_0_3, &direction_effectzaobuff_4088_0_3, &direction_effectzaobuff_4088_0_3, &direction_effectzaobuff_4088_0_3, &direction_effectzaobuff_4088_0_3, &direction_effectzaobuff_4088_0_3, &direction_effectzaobuff_4088_0_3, &direction_effectzaobuff_4088_0_3, &direction_effectzaobuff_4088_0_3, &direction_effectzaobuff_4088_0_3, &direction_effectzaobuff_4088_0_3, &direction_effectzaobuff_4088_0_3, &direction_effectzaobuff_4088_0_3, &direction_effectzaobuff_4088_0_3, &direction_effectzaobuff_4088_0_3, &direction_effectzaobuff_4088_0_0, &direction_effectzaobuff_4088_0_0, &direction_effectzaobuff_4088_0_0, &direction_effectzaobuff_4088_0_0, &direction_effectzaobuff_4088_0_0, &direction_effectzaobuff_4088_0_0, &direction_effectzaobuff_4088_0_0, &direction_effectzaobuff_4088_0_0, &direction_effectzaobuff_4088_0_0, &direction_effectzaobuff_4088_0_0, &direction_effectzaobuff_4088_0_0, &direction_effectzaobuff_4088_0_0, &direction_effectzaobuff_4088_0_0, &direction_effectzaobuff_4088_0_0};
static Animation * anim_array_effectzaobuff_4088[1] = {&anim_effectzaobuff_4088_0};
static Animations anim_effectzaobuff_4088 = {1, &anim_array_effectzaobuff_4088[0]};
static bool anim_effectzaobuff_4088_initialized;
class EffectZaoBuff_4088 : public Active
{
public:
    EffectZaoBuff_4088(int x, int y) : Active(x, y, EffectZaoBuff_4088_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_ZaoBuff", 14);
#endif
        this->animations = &anim_effectzaobuff_4088;
        if (!anim_effectzaobuff_4088_initialized) {
            anim_effectzaobuff_4088_initialized = true;
            images_effectzaobuff_4088_0_0[0] = get_internal_image(15769);
            images_effectzaobuff_4088_0_0[1] = get_internal_image(15779);
            images_effectzaobuff_4088_0_1[0] = get_internal_image(15778);
            images_effectzaobuff_4088_0_1[1] = get_internal_image(15777);
            images_effectzaobuff_4088_0_2[0] = get_internal_image(1771);
            images_effectzaobuff_4088_0_2[1] = get_internal_image(2341);
            images_effectzaobuff_4088_0_3[0] = get_internal_image(11950);
            images_effectzaobuff_4088_0_3[1] = get_internal_image(12188);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectzaobuff_4088(int x, int y)
{
    return new (Active::pool.create()) EffectZaoBuff_4088(x, y);
}
class PantherHeadDeactivated_4089 : public Backdrop
{
public:
    PantherHeadDeactivated_4089(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PantherHead_deactivated", 23);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PANTHERHEAD_DEACTIVATED
        manager.frame->back_instances[BACK_ID_PANTHERHEAD_DEACTIVATED].push_back(this);
#endif
        image = get_internal_image(2070);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_pantherheaddeactivated_4089(int x, int y)
{
    return new (Backdrop::pool.create()) PantherHeadDeactivated_4089(x, y);
}
class BackGuard_4090 : public Backdrop
{
public:
    BackGuard_4090(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Back_guard", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACK_GUARD
        manager.frame->back_instances[BACK_ID_BACK_GUARD].push_back(this);
#endif
        image = get_internal_image(1237);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backguard_4090(int x, int y)
{
    return new (Backdrop::pool.create()) BackGuard_4090(x, y);
}
static Image* images_npcmayor_4091_0_0[1];
static Direction direction_npcmayor_4091_0_0 = {0, 50, 50, 0, 1, images_npcmayor_4091_0_0, 1};
static Image* images_npcmayor_4091_0_16[1];
static Direction direction_npcmayor_4091_0_16 = {16, 50, 50, 0, 1, images_npcmayor_4091_0_16, 1};
static Animation anim_npcmayor_4091_0 = {&direction_npcmayor_4091_0_0, &direction_npcmayor_4091_0_0, &direction_npcmayor_4091_0_0, &direction_npcmayor_4091_0_0, &direction_npcmayor_4091_0_0, &direction_npcmayor_4091_0_0, &direction_npcmayor_4091_0_0, &direction_npcmayor_4091_0_0, NULL, &direction_npcmayor_4091_0_16, &direction_npcmayor_4091_0_16, &direction_npcmayor_4091_0_16, &direction_npcmayor_4091_0_16, &direction_npcmayor_4091_0_16, &direction_npcmayor_4091_0_16, &direction_npcmayor_4091_0_16, &direction_npcmayor_4091_0_16, &direction_npcmayor_4091_0_16, &direction_npcmayor_4091_0_16, &direction_npcmayor_4091_0_16, &direction_npcmayor_4091_0_16, &direction_npcmayor_4091_0_16, &direction_npcmayor_4091_0_16, &direction_npcmayor_4091_0_16, NULL, &direction_npcmayor_4091_0_0, &direction_npcmayor_4091_0_0, &direction_npcmayor_4091_0_0, &direction_npcmayor_4091_0_0, &direction_npcmayor_4091_0_0, &direction_npcmayor_4091_0_0, &direction_npcmayor_4091_0_0};
static Image* images_npcmayor_4091_1_0[8];
static Direction direction_npcmayor_4091_1_0 = {0, 35, 35, 0, -1, images_npcmayor_4091_1_0, 8};
static Image* images_npcmayor_4091_1_1[8];
static Direction direction_npcmayor_4091_1_1 = {1, 35, 35, 0, -1, images_npcmayor_4091_1_1, 8};
static Image* images_npcmayor_4091_1_8[8];
static Direction direction_npcmayor_4091_1_8 = {8, 80, 80, 0, -1, images_npcmayor_4091_1_8, 8};
static Image* images_npcmayor_4091_1_16[8];
static Direction direction_npcmayor_4091_1_16 = {16, 35, 35, 0, -1, images_npcmayor_4091_1_16, 8};
static Image* images_npcmayor_4091_1_17[8];
static Direction direction_npcmayor_4091_1_17 = {17, 35, 35, 0, -1, images_npcmayor_4091_1_17, 8};
static Animation anim_npcmayor_4091_1 = {&direction_npcmayor_4091_1_0, &direction_npcmayor_4091_1_1, &direction_npcmayor_4091_1_1, &direction_npcmayor_4091_1_1, &direction_npcmayor_4091_1_1, &direction_npcmayor_4091_1_8, &direction_npcmayor_4091_1_8, &direction_npcmayor_4091_1_8, &direction_npcmayor_4091_1_8, &direction_npcmayor_4091_1_8, &direction_npcmayor_4091_1_8, &direction_npcmayor_4091_1_8, NULL, &direction_npcmayor_4091_1_16, &direction_npcmayor_4091_1_16, &direction_npcmayor_4091_1_16, &direction_npcmayor_4091_1_16, &direction_npcmayor_4091_1_17, &direction_npcmayor_4091_1_17, &direction_npcmayor_4091_1_17, &direction_npcmayor_4091_1_17, &direction_npcmayor_4091_1_17, &direction_npcmayor_4091_1_17, &direction_npcmayor_4091_1_17, &direction_npcmayor_4091_1_17, &direction_npcmayor_4091_1_0, &direction_npcmayor_4091_1_0, &direction_npcmayor_4091_1_0, &direction_npcmayor_4091_1_0, &direction_npcmayor_4091_1_0, &direction_npcmayor_4091_1_0, &direction_npcmayor_4091_1_0};
static Image* images_npcmayor_4091_5_0[42];
static Direction direction_npcmayor_4091_5_0 = {0, 50, 50, 0, 1, images_npcmayor_4091_5_0, 42};
static Image* images_npcmayor_4091_5_16[42];
static Direction direction_npcmayor_4091_5_16 = {16, 50, 50, 0, 1, images_npcmayor_4091_5_16, 42};
static Animation anim_npcmayor_4091_5 = {&direction_npcmayor_4091_5_0, &direction_npcmayor_4091_5_0, &direction_npcmayor_4091_5_0, &direction_npcmayor_4091_5_0, &direction_npcmayor_4091_5_0, &direction_npcmayor_4091_5_0, &direction_npcmayor_4091_5_0, &direction_npcmayor_4091_5_0, NULL, &direction_npcmayor_4091_5_16, &direction_npcmayor_4091_5_16, &direction_npcmayor_4091_5_16, &direction_npcmayor_4091_5_16, &direction_npcmayor_4091_5_16, &direction_npcmayor_4091_5_16, &direction_npcmayor_4091_5_16, &direction_npcmayor_4091_5_16, &direction_npcmayor_4091_5_16, &direction_npcmayor_4091_5_16, &direction_npcmayor_4091_5_16, &direction_npcmayor_4091_5_16, &direction_npcmayor_4091_5_16, &direction_npcmayor_4091_5_16, &direction_npcmayor_4091_5_16, NULL, &direction_npcmayor_4091_5_0, &direction_npcmayor_4091_5_0, &direction_npcmayor_4091_5_0, &direction_npcmayor_4091_5_0, &direction_npcmayor_4091_5_0, &direction_npcmayor_4091_5_0, &direction_npcmayor_4091_5_0};
static Image* images_npcmayor_4091_9_0[2];
static Direction direction_npcmayor_4091_9_0 = {0, 13, 13, 0, -1, images_npcmayor_4091_9_0, 2};
static Image* images_npcmayor_4091_9_1[6];
static Direction direction_npcmayor_4091_9_1 = {1, 25, 25, 5, -1, images_npcmayor_4091_9_1, 6};
static Image* images_npcmayor_4091_9_2[1];
static Direction direction_npcmayor_4091_9_2 = {2, 50, 50, 0, 1, images_npcmayor_4091_9_2, 1};
static Image* images_npcmayor_4091_9_3[1];
static Direction direction_npcmayor_4091_9_3 = {3, 50, 50, 0, -1, images_npcmayor_4091_9_3, 1};
static Image* images_npcmayor_4091_9_4[1];
static Direction direction_npcmayor_4091_9_4 = {4, 50, 50, 0, -1, images_npcmayor_4091_9_4, 1};
static Image* images_npcmayor_4091_9_5[2];
static Direction direction_npcmayor_4091_9_5 = {5, 14, 14, 0, -1, images_npcmayor_4091_9_5, 2};
static Image* images_npcmayor_4091_9_6[3];
static Direction direction_npcmayor_4091_9_6 = {6, 70, 70, 0, -1, images_npcmayor_4091_9_6, 3};
static Image* images_npcmayor_4091_9_7[1];
static Direction direction_npcmayor_4091_9_7 = {7, 50, 50, 0, -1, images_npcmayor_4091_9_7, 1};
static Image* images_npcmayor_4091_9_16[2];
static Direction direction_npcmayor_4091_9_16 = {16, 13, 13, 0, -1, images_npcmayor_4091_9_16, 2};
static Image* images_npcmayor_4091_9_17[6];
static Direction direction_npcmayor_4091_9_17 = {17, 25, 25, 5, -1, images_npcmayor_4091_9_17, 6};
static Image* images_npcmayor_4091_9_18[1];
static Direction direction_npcmayor_4091_9_18 = {18, 50, 50, 0, 1, images_npcmayor_4091_9_18, 1};
static Image* images_npcmayor_4091_9_19[1];
static Direction direction_npcmayor_4091_9_19 = {19, 50, 50, 0, -1, images_npcmayor_4091_9_19, 1};
static Image* images_npcmayor_4091_9_20[1];
static Direction direction_npcmayor_4091_9_20 = {20, 50, 50, 0, -1, images_npcmayor_4091_9_20, 1};
static Image* images_npcmayor_4091_9_21[2];
static Direction direction_npcmayor_4091_9_21 = {21, 14, 14, 0, -1, images_npcmayor_4091_9_21, 2};
static Image* images_npcmayor_4091_9_22[3];
static Direction direction_npcmayor_4091_9_22 = {22, 70, 70, 0, -1, images_npcmayor_4091_9_22, 3};
static Image* images_npcmayor_4091_9_31[3];
static Direction direction_npcmayor_4091_9_31 = {31, 24, 24, 0, -1, images_npcmayor_4091_9_31, 3};
static Animation anim_npcmayor_4091_9 = {&direction_npcmayor_4091_9_0, &direction_npcmayor_4091_9_1, &direction_npcmayor_4091_9_2, &direction_npcmayor_4091_9_3, &direction_npcmayor_4091_9_4, &direction_npcmayor_4091_9_5, &direction_npcmayor_4091_9_6, &direction_npcmayor_4091_9_7, &direction_npcmayor_4091_9_7, &direction_npcmayor_4091_9_7, &direction_npcmayor_4091_9_7, &direction_npcmayor_4091_9_7, &direction_npcmayor_4091_9_16, &direction_npcmayor_4091_9_16, &direction_npcmayor_4091_9_16, &direction_npcmayor_4091_9_16, &direction_npcmayor_4091_9_16, &direction_npcmayor_4091_9_17, &direction_npcmayor_4091_9_18, &direction_npcmayor_4091_9_19, &direction_npcmayor_4091_9_20, &direction_npcmayor_4091_9_21, &direction_npcmayor_4091_9_22, &direction_npcmayor_4091_9_22, &direction_npcmayor_4091_9_22, &direction_npcmayor_4091_9_22, &direction_npcmayor_4091_9_22, &direction_npcmayor_4091_9_31, &direction_npcmayor_4091_9_31, &direction_npcmayor_4091_9_31, &direction_npcmayor_4091_9_31, &direction_npcmayor_4091_9_31};
static Animation * anim_array_npcmayor_4091[10] = {&anim_npcmayor_4091_0, &anim_npcmayor_4091_1, NULL, NULL, NULL, &anim_npcmayor_4091_5, NULL, NULL, NULL, &anim_npcmayor_4091_9};
static Animations anim_npcmayor_4091 = {10, &anim_array_npcmayor_4091[0]};
static bool anim_npcmayor_4091_initialized;
class NPCMayor_4091 : public Active
{
public:
    NPCMayor_4091(int x, int y) : Active(x, y, NPCMayor_4091_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Mayor", 9);
#endif
        this->animations = &anim_npcmayor_4091;
        if (!anim_npcmayor_4091_initialized) {
            anim_npcmayor_4091_initialized = true;
            images_npcmayor_4091_0_0[0] = get_internal_image(3661);
            images_npcmayor_4091_0_16[0] = get_internal_image(268);
            images_npcmayor_4091_1_0[0] = get_internal_image(15788);
            images_npcmayor_4091_1_0[1] = get_internal_image(15780);
            images_npcmayor_4091_1_0[2] = get_internal_image(15786);
            images_npcmayor_4091_1_0[3] = get_internal_image(15781);
            images_npcmayor_4091_1_0[4] = get_internal_image(15782);
            images_npcmayor_4091_1_0[5] = get_internal_image(15787);
            images_npcmayor_4091_1_0[6] = get_internal_image(15783);
            images_npcmayor_4091_1_0[7] = get_internal_image(15784);
            images_npcmayor_4091_1_1[0] = get_internal_image(15817);
            images_npcmayor_4091_1_1[1] = get_internal_image(15814);
            images_npcmayor_4091_1_1[2] = get_internal_image(15810);
            images_npcmayor_4091_1_1[3] = get_internal_image(15815);
            images_npcmayor_4091_1_1[4] = get_internal_image(15807);
            images_npcmayor_4091_1_1[5] = get_internal_image(15816);
            images_npcmayor_4091_1_1[6] = get_internal_image(15812);
            images_npcmayor_4091_1_1[7] = get_internal_image(15813);
            images_npcmayor_4091_1_8[0] = get_internal_image(15687);
            images_npcmayor_4091_1_8[1] = get_internal_image(15695);
            images_npcmayor_4091_1_8[2] = get_internal_image(15696);
            images_npcmayor_4091_1_8[3] = get_internal_image(15697);
            images_npcmayor_4091_1_8[4] = get_internal_image(15698);
            images_npcmayor_4091_1_8[5] = get_internal_image(15699);
            images_npcmayor_4091_1_8[6] = get_internal_image(15700);
            images_npcmayor_4091_1_8[7] = get_internal_image(15701);
            images_npcmayor_4091_1_16[0] = get_internal_image(15785);
            images_npcmayor_4091_1_16[1] = get_internal_image(15789);
            images_npcmayor_4091_1_16[2] = get_internal_image(15790);
            images_npcmayor_4091_1_16[3] = get_internal_image(15791);
            images_npcmayor_4091_1_16[4] = get_internal_image(15792);
            images_npcmayor_4091_1_16[5] = get_internal_image(15793);
            images_npcmayor_4091_1_16[6] = get_internal_image(15794);
            images_npcmayor_4091_1_16[7] = get_internal_image(15795);
            images_npcmayor_4091_1_17[0] = get_internal_image(15811);
            images_npcmayor_4091_1_17[1] = get_internal_image(15818);
            images_npcmayor_4091_1_17[2] = get_internal_image(15819);
            images_npcmayor_4091_1_17[3] = get_internal_image(15820);
            images_npcmayor_4091_1_17[4] = get_internal_image(15821);
            images_npcmayor_4091_1_17[5] = get_internal_image(15822);
            images_npcmayor_4091_1_17[6] = get_internal_image(15823);
            images_npcmayor_4091_1_17[7] = get_internal_image(15824);
            images_npcmayor_4091_5_0[0] = get_internal_image(3661);
            images_npcmayor_4091_5_0[1] = get_internal_image(15703);
            images_npcmayor_4091_5_0[2] = get_internal_image(15702);
            images_npcmayor_4091_5_0[3] = get_internal_image(15704);
            images_npcmayor_4091_5_0[4] = get_internal_image(15706);
            images_npcmayor_4091_5_0[5] = get_internal_image(15708);
            images_npcmayor_4091_5_0[6] = get_internal_image(15715);
            images_npcmayor_4091_5_0[7] = get_internal_image(15712);
            images_npcmayor_4091_5_0[8] = get_internal_image(15714);
            images_npcmayor_4091_5_0[9] = get_internal_image(15720);
            images_npcmayor_4091_5_0[10] = get_internal_image(15719);
            images_npcmayor_4091_5_0[11] = get_internal_image(15722);
            images_npcmayor_4091_5_0[12] = get_internal_image(15770);
            images_npcmayor_4091_5_0[13] = get_internal_image(15772);
            images_npcmayor_4091_5_0[14] = get_internal_image(15773);
            images_npcmayor_4091_5_0[15] = get_internal_image(15796);
            images_npcmayor_4091_5_0[16] = get_internal_image(15805);
            images_npcmayor_4091_5_0[17] = get_internal_image(15806);
            images_npcmayor_4091_5_0[18] = get_internal_image(15799);
            images_npcmayor_4091_5_0[19] = get_internal_image(15798);
            images_npcmayor_4091_5_0[20] = get_internal_image(15800);
            images_npcmayor_4091_5_0[21] = get_internal_image(15804);
            images_npcmayor_4091_5_0[22] = get_internal_image(15808);
            images_npcmayor_4091_5_0[23] = get_internal_image(15809);
            images_npcmayor_4091_5_0[24] = get_internal_image(7889);
            images_npcmayor_4091_5_0[25] = get_internal_image(7887);
            images_npcmayor_4091_5_0[26] = get_internal_image(15637);
            images_npcmayor_4091_5_0[27] = get_internal_image(15639);
            images_npcmayor_4091_5_0[28] = get_internal_image(15640);
            images_npcmayor_4091_5_0[29] = get_internal_image(15732);
            images_npcmayor_4091_5_0[30] = get_internal_image(15635);
            images_npcmayor_4091_5_0[31] = get_internal_image(15165);
            images_npcmayor_4091_5_0[32] = get_internal_image(15893);
            images_npcmayor_4091_5_0[33] = get_internal_image(15894);
            images_npcmayor_4091_5_0[34] = get_internal_image(15633);
            images_npcmayor_4091_5_0[35] = get_internal_image(15895);
            images_npcmayor_4091_5_0[36] = get_internal_image(15828);
            images_npcmayor_4091_5_0[37] = get_internal_image(16089);
            images_npcmayor_4091_5_0[38] = get_internal_image(16090);
            images_npcmayor_4091_5_0[39] = get_internal_image(7313);
            images_npcmayor_4091_5_0[40] = get_internal_image(11411);
            images_npcmayor_4091_5_0[41] = get_internal_image(13703);
            images_npcmayor_4091_5_16[0] = get_internal_image(268);
            images_npcmayor_4091_5_16[1] = get_internal_image(15721);
            images_npcmayor_4091_5_16[2] = get_internal_image(15724);
            images_npcmayor_4091_5_16[3] = get_internal_image(15756);
            images_npcmayor_4091_5_16[4] = get_internal_image(15757);
            images_npcmayor_4091_5_16[5] = get_internal_image(15758);
            images_npcmayor_4091_5_16[6] = get_internal_image(15759);
            images_npcmayor_4091_5_16[7] = get_internal_image(15760);
            images_npcmayor_4091_5_16[8] = get_internal_image(15761);
            images_npcmayor_4091_5_16[9] = get_internal_image(15762);
            images_npcmayor_4091_5_16[10] = get_internal_image(15763);
            images_npcmayor_4091_5_16[11] = get_internal_image(15764);
            images_npcmayor_4091_5_16[12] = get_internal_image(15774);
            images_npcmayor_4091_5_16[13] = get_internal_image(15775);
            images_npcmayor_4091_5_16[14] = get_internal_image(15776);
            images_npcmayor_4091_5_16[15] = get_internal_image(435);
            images_npcmayor_4091_5_16[16] = get_internal_image(2092);
            images_npcmayor_4091_5_16[17] = get_internal_image(2093);
            images_npcmayor_4091_5_16[18] = get_internal_image(15801);
            images_npcmayor_4091_5_16[19] = get_internal_image(15802);
            images_npcmayor_4091_5_16[20] = get_internal_image(15803);
            images_npcmayor_4091_5_16[21] = get_internal_image(2094);
            images_npcmayor_4091_5_16[22] = get_internal_image(2095);
            images_npcmayor_4091_5_16[23] = get_internal_image(2096);
            images_npcmayor_4091_5_16[24] = get_internal_image(15737);
            images_npcmayor_4091_5_16[25] = get_internal_image(15766);
            images_npcmayor_4091_5_16[26] = get_internal_image(15797);
            images_npcmayor_4091_5_16[27] = get_internal_image(15839);
            images_npcmayor_4091_5_16[28] = get_internal_image(15840);
            images_npcmayor_4091_5_16[29] = get_internal_image(15850);
            images_npcmayor_4091_5_16[30] = get_internal_image(15899);
            images_npcmayor_4091_5_16[31] = get_internal_image(15900);
            images_npcmayor_4091_5_16[32] = get_internal_image(15901);
            images_npcmayor_4091_5_16[33] = get_internal_image(15902);
            images_npcmayor_4091_5_16[34] = get_internal_image(15903);
            images_npcmayor_4091_5_16[35] = get_internal_image(15904);
            images_npcmayor_4091_5_16[36] = get_internal_image(15827);
            images_npcmayor_4091_5_16[37] = get_internal_image(16091);
            images_npcmayor_4091_5_16[38] = get_internal_image(16092);
            images_npcmayor_4091_5_16[39] = get_internal_image(13704);
            images_npcmayor_4091_5_16[40] = get_internal_image(13711);
            images_npcmayor_4091_5_16[41] = get_internal_image(13725);
            images_npcmayor_4091_9_0[0] = get_internal_image(15710);
            images_npcmayor_4091_9_0[1] = get_internal_image(15711);
            images_npcmayor_4091_9_1[0] = get_internal_image(2088);
            images_npcmayor_4091_9_1[1] = get_internal_image(15713);
            images_npcmayor_4091_9_1[2] = get_internal_image(2088);
            images_npcmayor_4091_9_1[3] = get_internal_image(15713);
            images_npcmayor_4091_9_1[4] = get_internal_image(2088);
            images_npcmayor_4091_9_1[5] = get_internal_image(15713);
            images_npcmayor_4091_9_2[0] = get_internal_image(15718);
            images_npcmayor_4091_9_3[0] = get_internal_image(15771);
            images_npcmayor_4091_9_4[0] = get_internal_image(2091);
            images_npcmayor_4091_9_5[0] = get_internal_image(2631);
            images_npcmayor_4091_9_5[1] = get_internal_image(2518);
            images_npcmayor_4091_9_6[0] = get_internal_image(16084);
            images_npcmayor_4091_9_6[1] = get_internal_image(16085);
            images_npcmayor_4091_9_6[2] = get_internal_image(16083);
            images_npcmayor_4091_9_7[0] = get_internal_image(14349);
            images_npcmayor_4091_9_16[0] = get_internal_image(15707);
            images_npcmayor_4091_9_16[1] = get_internal_image(15709);
            images_npcmayor_4091_9_17[0] = get_internal_image(2089);
            images_npcmayor_4091_9_17[1] = get_internal_image(15716);
            images_npcmayor_4091_9_17[2] = get_internal_image(2089);
            images_npcmayor_4091_9_17[3] = get_internal_image(15716);
            images_npcmayor_4091_9_17[4] = get_internal_image(2089);
            images_npcmayor_4091_9_17[5] = get_internal_image(15716);
            images_npcmayor_4091_9_18[0] = get_internal_image(15717);
            images_npcmayor_4091_9_19[0] = get_internal_image(15767);
            images_npcmayor_4091_9_20[0] = get_internal_image(2090);
            images_npcmayor_4091_9_21[0] = get_internal_image(2343);
            images_npcmayor_4091_9_21[1] = get_internal_image(2632);
            images_npcmayor_4091_9_22[0] = get_internal_image(16086);
            images_npcmayor_4091_9_22[1] = get_internal_image(16087);
            images_npcmayor_4091_9_22[2] = get_internal_image(16088);
            images_npcmayor_4091_9_31[0] = get_internal_image(13948);
            images_npcmayor_4091_9_31[1] = get_internal_image(13948);
            images_npcmayor_4091_9_31[2] = get_internal_image(7774);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcmayor_4091(int x, int y)
{
    return new (Active::pool.create()) NPCMayor_4091(x, y);
}
static Image* images_npcplane_4092_0_16[4];
static Direction direction_npcplane_4092_0_16 = {16, 100, 100, 0, -1, images_npcplane_4092_0_16, 4};
static Animation anim_npcplane_4092_0 = {NULL, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16, &direction_npcplane_4092_0_16};
static Animation * anim_array_npcplane_4092[1] = {&anim_npcplane_4092_0};
static Animations anim_npcplane_4092 = {1, &anim_array_npcplane_4092[0]};
static bool anim_npcplane_4092_initialized;
class NPCPlane_4092 : public Active
{
public:
    NPCPlane_4092(int x, int y) : Active(x, y, NPCPlane_4092_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Plane", 9);
#endif
        this->animations = &anim_npcplane_4092;
        if (!anim_npcplane_4092_initialized) {
            anim_npcplane_4092_initialized = true;
            images_npcplane_4092_0_16[0] = get_internal_image(3361);
            images_npcplane_4092_0_16[1] = get_internal_image(1001);
            images_npcplane_4092_0_16[2] = get_internal_image(1013);
            images_npcplane_4092_0_16[3] = get_internal_image(3516);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcplane_4092(int x, int y)
{
    return new (Active::pool.create()) NPCPlane_4092(x, y);
}
static Image* images_playerassistcopilot2_4093_0_0[5];
static Direction direction_playerassistcopilot2_4093_0_0 = {0, 50, 50, 0, -1, images_playerassistcopilot2_4093_0_0, 5};
static Image* images_playerassistcopilot2_4093_0_2[5];
static Direction direction_playerassistcopilot2_4093_0_2 = {2, 50, 50, 0, -1, images_playerassistcopilot2_4093_0_2, 5};
static Image* images_playerassistcopilot2_4093_0_3[5];
static Direction direction_playerassistcopilot2_4093_0_3 = {3, 50, 50, 0, -1, images_playerassistcopilot2_4093_0_3, 5};
static Image* images_playerassistcopilot2_4093_0_4[5];
static Direction direction_playerassistcopilot2_4093_0_4 = {4, 50, 50, 0, -1, images_playerassistcopilot2_4093_0_4, 5};
static Image* images_playerassistcopilot2_4093_0_5[1];
static Direction direction_playerassistcopilot2_4093_0_5 = {5, 50, 50, 0, 1, images_playerassistcopilot2_4093_0_5, 1};
static Animation anim_playerassistcopilot2_4093_0 = {&direction_playerassistcopilot2_4093_0_0, NULL, &direction_playerassistcopilot2_4093_0_2, &direction_playerassistcopilot2_4093_0_3, &direction_playerassistcopilot2_4093_0_4, &direction_playerassistcopilot2_4093_0_5, &direction_playerassistcopilot2_4093_0_5, &direction_playerassistcopilot2_4093_0_5, &direction_playerassistcopilot2_4093_0_5, &direction_playerassistcopilot2_4093_0_5, &direction_playerassistcopilot2_4093_0_5, &direction_playerassistcopilot2_4093_0_5, &direction_playerassistcopilot2_4093_0_5, &direction_playerassistcopilot2_4093_0_5, &direction_playerassistcopilot2_4093_0_5, &direction_playerassistcopilot2_4093_0_5, &direction_playerassistcopilot2_4093_0_5, &direction_playerassistcopilot2_4093_0_5, &direction_playerassistcopilot2_4093_0_5, &direction_playerassistcopilot2_4093_0_0, &direction_playerassistcopilot2_4093_0_0, &direction_playerassistcopilot2_4093_0_0, &direction_playerassistcopilot2_4093_0_0, &direction_playerassistcopilot2_4093_0_0, &direction_playerassistcopilot2_4093_0_0, &direction_playerassistcopilot2_4093_0_0, &direction_playerassistcopilot2_4093_0_0, &direction_playerassistcopilot2_4093_0_0, &direction_playerassistcopilot2_4093_0_0, &direction_playerassistcopilot2_4093_0_0, &direction_playerassistcopilot2_4093_0_0, &direction_playerassistcopilot2_4093_0_0};
static Animation * anim_array_playerassistcopilot2_4093[1] = {&anim_playerassistcopilot2_4093_0};
static Animations anim_playerassistcopilot2_4093 = {1, &anim_array_playerassistcopilot2_4093[0]};
static bool anim_playerassistcopilot2_4093_initialized;
class PlayerAssistCopilot2_4093 : public Active
{
public:
    PlayerAssistCopilot2_4093(int x, int y) : Active(x, y, PlayerAssistCopilot2_4093_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_Copilot2", 22);
#endif
        set_visible(false);
        this->animations = &anim_playerassistcopilot2_4093;
        if (!anim_playerassistcopilot2_4093_initialized) {
            anim_playerassistcopilot2_4093_initialized = true;
            images_playerassistcopilot2_4093_0_0[0] = get_internal_image(2164);
            images_playerassistcopilot2_4093_0_0[1] = get_internal_image(2165);
            images_playerassistcopilot2_4093_0_0[2] = get_internal_image(2167);
            images_playerassistcopilot2_4093_0_0[3] = get_internal_image(2168);
            images_playerassistcopilot2_4093_0_0[4] = get_internal_image(2598);
            images_playerassistcopilot2_4093_0_2[0] = get_internal_image(2600);
            images_playerassistcopilot2_4093_0_2[1] = get_internal_image(2606);
            images_playerassistcopilot2_4093_0_2[2] = get_internal_image(2608);
            images_playerassistcopilot2_4093_0_2[3] = get_internal_image(2610);
            images_playerassistcopilot2_4093_0_2[4] = get_internal_image(2630);
            images_playerassistcopilot2_4093_0_3[0] = get_internal_image(2600);
            images_playerassistcopilot2_4093_0_3[1] = get_internal_image(2606);
            images_playerassistcopilot2_4093_0_3[2] = get_internal_image(2608);
            images_playerassistcopilot2_4093_0_3[3] = get_internal_image(2610);
            images_playerassistcopilot2_4093_0_3[4] = get_internal_image(2630);
            images_playerassistcopilot2_4093_0_4[0] = get_internal_image(2738);
            images_playerassistcopilot2_4093_0_4[1] = get_internal_image(3788);
            images_playerassistcopilot2_4093_0_4[2] = get_internal_image(3792);
            images_playerassistcopilot2_4093_0_4[3] = get_internal_image(3805);
            images_playerassistcopilot2_4093_0_4[4] = get_internal_image(3806);
            images_playerassistcopilot2_4093_0_5[0] = get_internal_image(3808);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playerassistcopilot2_4093(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistCopilot2_4093(x, y);
}
static Image* images_placeholdercharactertail_4094_0_0[12];
static Direction direction_placeholdercharactertail_4094_0_0 = {0, 18, 18, 0, -1, images_placeholdercharactertail_4094_0_0, 12};
static Image* images_placeholdercharactertail_4094_0_1[8];
static Direction direction_placeholdercharactertail_4094_0_1 = {1, 10, 10, 0, -1, images_placeholdercharactertail_4094_0_1, 8};
static Animation anim_placeholdercharactertail_4094_0 = {&direction_placeholdercharactertail_4094_0_0, &direction_placeholdercharactertail_4094_0_1, &direction_placeholdercharactertail_4094_0_1, &direction_placeholdercharactertail_4094_0_1, &direction_placeholdercharactertail_4094_0_1, &direction_placeholdercharactertail_4094_0_1, &direction_placeholdercharactertail_4094_0_1, &direction_placeholdercharactertail_4094_0_1, &direction_placeholdercharactertail_4094_0_1, &direction_placeholdercharactertail_4094_0_1, &direction_placeholdercharactertail_4094_0_1, &direction_placeholdercharactertail_4094_0_1, &direction_placeholdercharactertail_4094_0_1, &direction_placeholdercharactertail_4094_0_1, &direction_placeholdercharactertail_4094_0_1, &direction_placeholdercharactertail_4094_0_1, &direction_placeholdercharactertail_4094_0_1, &direction_placeholdercharactertail_4094_0_0, &direction_placeholdercharactertail_4094_0_0, &direction_placeholdercharactertail_4094_0_0, &direction_placeholdercharactertail_4094_0_0, &direction_placeholdercharactertail_4094_0_0, &direction_placeholdercharactertail_4094_0_0, &direction_placeholdercharactertail_4094_0_0, &direction_placeholdercharactertail_4094_0_0, &direction_placeholdercharactertail_4094_0_0, &direction_placeholdercharactertail_4094_0_0, &direction_placeholdercharactertail_4094_0_0, &direction_placeholdercharactertail_4094_0_0, &direction_placeholdercharactertail_4094_0_0, &direction_placeholdercharactertail_4094_0_0, &direction_placeholdercharactertail_4094_0_0};
static Animation * anim_array_placeholdercharactertail_4094[1] = {&anim_placeholdercharactertail_4094_0};
static Animations anim_placeholdercharactertail_4094 = {1, &anim_array_placeholdercharactertail_4094[0]};
static bool anim_placeholdercharactertail_4094_initialized;
class PlaceholderCharacterTail_4094 : public Active
{
public:
    PlaceholderCharacterTail_4094(int x, int y) : Active(x, y, PlaceholderCharacterTail_4094_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("PlaceholderCharacter_Tail", 25);
#endif
        this->animations = &anim_placeholdercharactertail_4094;
        if (!anim_placeholdercharactertail_4094_initialized) {
            anim_placeholdercharactertail_4094_initialized = true;
            images_placeholdercharactertail_4094_0_0[0] = get_internal_image(1724);
            images_placeholdercharactertail_4094_0_0[1] = get_internal_image(1725);
            images_placeholdercharactertail_4094_0_0[2] = get_internal_image(1728);
            images_placeholdercharactertail_4094_0_0[3] = get_internal_image(1732);
            images_placeholdercharactertail_4094_0_0[4] = get_internal_image(1733);
            images_placeholdercharactertail_4094_0_0[5] = get_internal_image(1735);
            images_placeholdercharactertail_4094_0_0[6] = get_internal_image(1736);
            images_placeholdercharactertail_4094_0_0[7] = get_internal_image(1903);
            images_placeholdercharactertail_4094_0_0[8] = get_internal_image(2539);
            images_placeholdercharactertail_4094_0_0[9] = get_internal_image(2550);
            images_placeholdercharactertail_4094_0_0[10] = get_internal_image(2551);
            images_placeholdercharactertail_4094_0_0[11] = get_internal_image(2553);
            images_placeholdercharactertail_4094_0_1[0] = get_internal_image(7474);
            images_placeholdercharactertail_4094_0_1[1] = get_internal_image(7478);
            images_placeholdercharactertail_4094_0_1[2] = get_internal_image(7480);
            images_placeholdercharactertail_4094_0_1[3] = get_internal_image(7479);
            images_placeholdercharactertail_4094_0_1[4] = get_internal_image(7481);
            images_placeholdercharactertail_4094_0_1[5] = get_internal_image(7482);
            images_placeholdercharactertail_4094_0_1[6] = get_internal_image(7484);
            images_placeholdercharactertail_4094_0_1[7] = get_internal_image(7485);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_placeholdercharactertail_4094(int x, int y)
{
    return new (Active::pool.create()) PlaceholderCharacterTail_4094(x, y);
}
static Image* images_placeholdercharacter_4095_0_0[1];
static Direction direction_placeholdercharacter_4095_0_0 = {0, 0, 0, 0, 1, images_placeholdercharacter_4095_0_0, 1};
static Image* images_placeholdercharacter_4095_0_1[1];
static Direction direction_placeholdercharacter_4095_0_1 = {1, 50, 50, 0, -1, images_placeholdercharacter_4095_0_1, 1};
static Image* images_placeholdercharacter_4095_0_2[1];
static Direction direction_placeholdercharacter_4095_0_2 = {2, 50, 50, 0, -1, images_placeholdercharacter_4095_0_2, 1};
static Animation anim_placeholdercharacter_4095_0 = {&direction_placeholdercharacter_4095_0_0, &direction_placeholdercharacter_4095_0_1, &direction_placeholdercharacter_4095_0_2, &direction_placeholdercharacter_4095_0_2, &direction_placeholdercharacter_4095_0_2, &direction_placeholdercharacter_4095_0_2, &direction_placeholdercharacter_4095_0_2, &direction_placeholdercharacter_4095_0_2, &direction_placeholdercharacter_4095_0_2, &direction_placeholdercharacter_4095_0_2, &direction_placeholdercharacter_4095_0_2, &direction_placeholdercharacter_4095_0_2, &direction_placeholdercharacter_4095_0_2, &direction_placeholdercharacter_4095_0_2, &direction_placeholdercharacter_4095_0_2, &direction_placeholdercharacter_4095_0_2, &direction_placeholdercharacter_4095_0_2, NULL, &direction_placeholdercharacter_4095_0_0, &direction_placeholdercharacter_4095_0_0, &direction_placeholdercharacter_4095_0_0, &direction_placeholdercharacter_4095_0_0, &direction_placeholdercharacter_4095_0_0, &direction_placeholdercharacter_4095_0_0, &direction_placeholdercharacter_4095_0_0, &direction_placeholdercharacter_4095_0_0, &direction_placeholdercharacter_4095_0_0, &direction_placeholdercharacter_4095_0_0, &direction_placeholdercharacter_4095_0_0, &direction_placeholdercharacter_4095_0_0, &direction_placeholdercharacter_4095_0_0, &direction_placeholdercharacter_4095_0_0};
static Animation * anim_array_placeholdercharacter_4095[1] = {&anim_placeholdercharacter_4095_0};
static Animations anim_placeholdercharacter_4095 = {1, &anim_array_placeholdercharacter_4095[0]};
static bool anim_placeholdercharacter_4095_initialized;
class PlaceholderCharacter_4095 : public Active
{
public:
    PlaceholderCharacter_4095(int x, int y) : Active(x, y, PlaceholderCharacter_4095_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("PlaceholderCharacter", 20);
#endif
        this->animations = &anim_placeholdercharacter_4095;
        if (!anim_placeholdercharacter_4095_initialized) {
            anim_placeholdercharacter_4095_initialized = true;
            images_placeholdercharacter_4095_0_0[0] = get_internal_image(10038);
            images_placeholdercharacter_4095_0_1[0] = get_internal_image(11301);
            images_placeholdercharacter_4095_0_2[0] = get_internal_image(2864);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_placeholdercharacter_4095(int x, int y)
{
    return new (Active::pool.create()) PlaceholderCharacter_4095(x, y);
}
class DialogData_4096 : public Text
{
public:
    DialogData_4096(int x, int y) : Text(x, y, DialogData_4096_type)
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
        add_line(std::string("04 15 sp_02_01 You just had to follow me here, didn't you\?", 58));
        add_line(std::string("02 00 ca_11_01 How did you know we were coming\?", 47));
        add_line(std::string("04 15 sp_02_02 You seemed pretty determined to get that stone back.", 67));
        add_line(std::string("05 15 to_06_01 So you're the thief Lilac was talking about!", 59));
        add_line(std::string("04 15 sp_02_03 I've been called worse.", 38));
        add_line(std::string("01 12 li_10_01 Where is it\?", 27));
        add_line(std::string("04 15 sp_02_04 I've already finished the job. It's time for my brother to play his hand.", 88));
        add_line(std::string("05 00 to_06_02 Your brother\?", 28));
        add_line(std::string("01 12 li_10_02 Prince Dail of Shuigang.", 39));
        add_line(std::string("05 00 to_06_03 Really!", 22));
        add_line(std::string("04 15 sp_02_05 When he finds the man who murdered our father, there will be no mercy for the kingdom responsible.", 113));
        add_line(std::string("01 66 li_10_03 We know who's responsible.", 41));
        add_line(std::string("04 15 sp_02_06 Nice try.", 24));
        add_line(std::string("02 06 ca_11_02 Will you JUST hold ON a minute and let us explain\?", 65));
        add_line(std::string("04 18 sp_02_07 What, so you can throw me off again with your lies\? Thanks, but I've had enou-", 93));
        add_line(std::string("05 15 to_06_04 Everyone split up!", 33));
        add_line(std::string("05 15 to_06_05 We'll cut him off at the huge shopping mall over there!", 70));
        add_line(std::string("01 00 li_10_04 Got it!", 22));
        add_line(std::string("02 06 ca_11_03 Got it!", 22));
        add_line(std::string("03 06 mi_07_01 Okay!", 20));
        add_line(std::string("01 30 li_12_01 YEAH! We kicked some serious tail back there!", 60));
        add_line(std::string("02 48 ca_12_01 That was totally awesome did you see that\? You were like \"Take that!\" and I was like \"POW POW!\"", 110));
        add_line(std::string("03 42 mi_08_01 Wow! We're really strong as a team!", 50));
        add_line(std::string("05 18 to_07_01 Woo! That was awesome!", 37));
        add_line(std::string("06 00 se_04_01 Not so fast Commander!", 37));
        add_line(std::string("06 00 se_04_02 Chya hahaha... If you're searching for the stone, you might want to look up!", 91));
        add_line(std::string("06 00 se_04_03 Now if you'll excuse me, I have a delivery to make!", 66));
        add_line(std::string("06 00 se_04_04 Enjoy your victory!", 34));
        add_line(std::string("01 09 li_12_02 No! STOP!!", 25));
        add_line(std::string("02 03 ca_12_02 We gotta go after them!", 38));
        add_line(std::string("05 xx to_07_02 Those airships would ghost us from a mile away. Remember what happened to me in the valley\?", 106));
        add_line(std::string("01 21 li_12_03 There has to be a way! What about Mayor Zao\?", 59));
        add_line(std::string("05 xx to_07_03 It's worth a shot.", 33));
        add_line(std::string("10 03 za_01_01 It's gone! My one chance for re-election is gone!", 64));
        add_line(std::string("10 06 za_01_02 You! Over there!", 31));
        add_line(std::string("01 36 li_12_04 He's royalty! You have to bow!", 45));
        add_line(std::string("02 00 ca_12_03 Oh!", 18));
        add_line(std::string("10 00 za_01_03 Very good. Rise!", 31));
        add_line(std::string("10 00 za_01_04 Were you the ones who disposed of this wretched mechanical beast\?", 80));
        add_line(std::string("02 12 ca_12_04 You bet we are!", 30));
        add_line(std::string("10 12 za_01_05 Glorious!", 24));
        add_line(std::string("10 09 za_01_06 As a token of my appreciation, I offer each of you free reign over Zao's Shopping Paradise!", 106));
        add_line(std::string("10 15 za_01_07 ...Uh, with this coupon... for five percent off selected brands!", 79));
        add_line(std::string("10 15 za_01_08 Aw, what the heck, why don't I just invite you over to dinner\? My treat!", 87));
        add_line(std::string("03 33 mi_08_02 You mean... a royal feast\?", 41));
        add_line(std::string("02 18 ca_12_05 I am pretty hungry...", 36));
        add_line(std::string("05 xx to_07_04 What about the stone\?", 36));
        add_line(std::string("10 21 za_01_09 That scoundrel Prince took it from me! I won't even be able to chase him until my ships are repaired!", 116));
        add_line(std::string("01 36 li_12_05 Well, Mayor Zao, we would be honored to be your guests this evening.", 83));
        add_line(std::string("10 09 za_01_10 Follow me then. I shall drown your sorrows in delicious chow mein!", 81));
        add_line(std::string("02 36 ca_12_06 He seems a little...", 35));
        add_line(std::string("01 03 li_12_06 Eccentric\?", 25));
        add_line(std::string("02 36 ca_12_07 Un-Mayor-ish.", 28));
        add_line(std::string("01 03 li_12_07 That too.", 24));
        add_line(std::string("05 xx to_07_05 We better play along anyway. This is our chance to prove that Brevon exists.", 91));
        add_line(std::string("05 xx to_07_06 Might need to study this later...", 48));
        add_line(std::string("01 24 li_12b03 Let's ask", 24));
        add_line(std::string("04 15 sp_02b05 Prince Dail of S... Prince d", 43));
        add_line(std::string("03 33 mi_10_04 Wow...", 21));
        add_line(std::string("02 03 ca_14_02 We get to ride in THAT\? Ohmygush yes.", 52));
        add_line(std::string("10 00 za_03_07 But of course! It's equipped with everything you'll need for your trip, including your luxurious living quarters.", 128));
        add_line(std::string("10 12 za_03_08 Good luck, my friends!", 37));
        add_line(std::string("03 03 mi_10_05 Thank you!", 25));
        add_line(std::string("02 36 ca_43_01 Hmm...", 21));
        add_line(std::string("02 00 ca_43_02 Brevon still got your tongue\?", 44));
        add_line(std::string("01 72 li_51_01 Do you think he was telling the truth\? About trying to save his homeworld and all\?", 97));
        add_line(std::string("02 00 ca_43_03 I don't know, but, if he was, then, well, we showed him how it was done.", 87));
        add_line(std::string("01 72 li_51_02 Yeah...", 22));
        add_line(std::string("02 15 ca_43_04 Hey... Who's a grumpy little Lilac\? Who's a gwumpy widdle Wiwac\?", 79));
        add_line(std::string("01 81 li_51_03 Hey!", 19));
        add_line(std::string("01 27 li_51_04 Thanks.", 22));
        create_alterables();
    }
};
FrameObject * create_dialogdata_4096(int x, int y)
{
    return new (Text::pool.create()) DialogData_4096(x, y);
}
class LevelParallaxPiece4_4097 : public SystemBox
{
public:
    LevelParallaxPiece4_4097(int x, int y) : SystemBox(x, y, LevelParallaxPiece4_4097_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 4", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 96;
        image = get_internal_image(4800);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece4_4097(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece4_4097(x, y);
}
class LevelParallaxPiece6_4098 : public SystemBox
{
public:
    LevelParallaxPiece6_4098(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_4098_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 268;
        image = get_internal_image(3433);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_4098(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_4098(x, y);
}
class LevelParallaxPiece2_4099 : public SystemBox
{
public:
    LevelParallaxPiece2_4099(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_4099_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 128;
        image = get_internal_image(4798);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_4099(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_4099(x, y);
}
class LevelParallaxPiece5_4100 : public SystemBox
{
public:
    LevelParallaxPiece5_4100(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_4100_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 256;
        image = get_internal_image(4799);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_4100(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_4100(x, y);
}
class LevelParallaxPiece7_4101 : public SystemBox
{
public:
    LevelParallaxPiece7_4101(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_4101_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 256;
        height = 536;
        image = get_internal_image(3437);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_4101(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_4101(x, y);
}
static Image* images_npccarolcling_4102_0_0[3];
static Direction direction_npccarolcling_4102_0_0 = {0, 0, 0, 0, 1, images_npccarolcling_4102_0_0, 3};
static Animation anim_npccarolcling_4102_0 = {&direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, NULL, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0, &direction_npccarolcling_4102_0_0};
static Animation * anim_array_npccarolcling_4102[1] = {&anim_npccarolcling_4102_0};
static Animations anim_npccarolcling_4102 = {1, &anim_array_npccarolcling_4102[0]};
static bool anim_npccarolcling_4102_initialized;
class NPCCarolCling_4102 : public Active
{
public:
    NPCCarolCling_4102(int x, int y) : Active(x, y, NPCCarolCling_4102_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_CarolCling", 14);
#endif
        set_visible(false);
        this->animations = &anim_npccarolcling_4102;
        if (!anim_npccarolcling_4102_initialized) {
            anim_npccarolcling_4102_initialized = true;
            images_npccarolcling_4102_0_0[0] = get_internal_image(5431);
            images_npccarolcling_4102_0_0[1] = get_internal_image(6604);
            images_npccarolcling_4102_0_0[2] = get_internal_image(6841);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npccarolcling_4102(int x, int y)
{
    return new (Active::pool.create()) NPCCarolCling_4102(x, y);
}
class DialogText2_4103 : public TextBlitter
{
public:
    DialogText2_4103(int x, int y) : TextBlitter(x, y, DialogText2_4103_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Dialog_Text 2", 13);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 296;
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
        alignment = ALIGN_LEFT | ALIGN_TOP;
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
        set_text(std::string("Have your scientists examine it. You'll find that its mineral composition doesn't match anything", 96));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_dialogtext2_4103(int x, int y)
{
    return new (TextBlitter::pool.create()) DialogText2_4103(x, y);
}
class DialogData_4104 : public Text
{
public:
    DialogData_4104(int x, int y) : Text(x, y, DialogData_4104_type)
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
        add_line(std::string("05 24 to_12_03 Huh. So that's why your airships are boat-shaped...", 66));
        add_line(std::string("01 00 li_19_01 How could Zao do this\?", 37));
        add_line(std::string("05 00 to_13_01 He must have thought we were all he needed.", 58));
        add_line(std::string("01 24 li_19_02 We would've been ready if he had told us. No wonder Brevon's gotten away with everything. Our leaders are too", 124));
        add_line(std::string("01 00 li_xx_xx brain-dead to pay attention to anything but themselves!", 70));
        add_line(std::string("01 06 li_19_03 Never mind. I'm just... I don't know.", 52));
        add_line(std::string("05 00 to_13_02 It's alright.", 28));
        add_line(std::string("05 00 to_13_03 How far is the closest city\?", 43));
        add_line(std::string("01 00 li_19_04 Shang Tu is just a few miles east. The river should take us there.", 81));
        add_line(std::string("05 00 to_13_04 We'll give that panda guy an update on our situation. The Magister might be able to help.", 104));
        add_line(std::string("01 39 li_19_05 I hope he believes us...", 39));
        add_line(std::string("01 00 li_20_01 Things have been pretty crazy so far, huh\?", 57));
        add_line(std::string("03 51 mi_13_01 Yeah...", 22));
        add_line(std::string("01 72 li_20_02 How long have you been away from your parents\?", 61));
        add_line(std::string("03 54 mi_13_02 I'm not sure... It feels like a really long time.", 64));
        add_line(std::string("01 72 li_20_03 And you've been alone in the woods ever since\?", 61));
        add_line(std::string("03 54 mi_13_03 Yeah...", 22));
        add_line(std::string("01 72 li_20_04 I hope this doesn't sound weird, but... that's kind of impressive. I wouldn't survive a day without my treehouse.", 128));
        add_line(std::string("01 72 li_20_05 Hey... When this is all over, how about we have a girls' night out\? Just you and me\?", 99));
        add_line(std::string("03 51 mi_13_04 You mean... a playdate\?", 38));
        add_line(std::string("01 78 li_20_06 Something like that. We could try out some dresses, or maybe buy a huge plate of sushi and just pig out!", 119));
        add_line(std::string("03 39 mi_13_05 What about Carol\? Can she come too\?", 50));
        add_line(std::string("01 75 li_20_07 Good luck getting her to put a dress on.", 55));
        add_line(std::string("03 18 mi_13_06 Well, sure! I'd like that!", 41));
        add_line(std::string("01 27 li_20_08 Great!", 21));
        add_line(std::string("05 27 to_14_01 So, uh, how did you two meet anyway\? A green cat and a purple dragon girl seem like a weird mix.", 111));
        add_line(std::string("02 00 ca_18_01 Yeah. We were part of a street gang called the Red Scarves. We used to make crazy money from martial arts tournaments.", 133));
        add_line(std::string("05 00 to_14_02 Is that where you met Spade\?", 43));
        add_line(std::string("02 00 ca_18_02 Yep. He was cool at first, but, uh... things got weird.", 70));
        add_line(std::string("05 00 to_14_03 Why\?", 19));
        add_line(std::string("02 42 ca_18_03 Well, there's... there's lines we don't cross. And he crossed 'em.", 81));
        add_line(std::string("05 00 to_14_05 If Spade is Prince Dail's brother, doesn't that make him a Prince too\?", 85));
        add_line(std::string("02 00 ca_18_04 I guess so. He never talked about it.", 52));
        add_line(std::string("03 00 mi_13_07 Look everyone! The city!", 39));
        create_alterables();
    }
};
FrameObject * create_dialogdata_4104(int x, int y)
{
    return new (Text::pool.create()) DialogData_4104(x, y);
}
class SBBackTrooper_4105 : public Backdrop
{
public:
    SBBackTrooper_4105(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BackTrooper", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_BACKTROOPER
        manager.frame->back_instances[BACK_ID_SB_BACKTROOPER].push_back(this);
#endif
        image = get_internal_image(16195);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbbacktrooper_4105(int x, int y)
{
    return new (Backdrop::pool.create()) SBBackTrooper_4105(x, y);
}
class TBTortureDevice4_4106 : public Backdrop
{
public:
    TBTortureDevice4_4106(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TortureDevice 4", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TORTUREDEVICE_4
        manager.frame->back_instances[BACK_ID_TB_TORTUREDEVICE_4].push_back(this);
#endif
        image = get_internal_image(16205);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtorturedevice4_4106(int x, int y)
{
    return new (Backdrop::pool.create()) TBTortureDevice4_4106(x, y);
}
static Image* images_tbbackwindow_4107_0_0[1];
static Direction direction_tbbackwindow_4107_0_0 = {0, 50, 50, 0, 1, images_tbbackwindow_4107_0_0, 1};
static Animation anim_tbbackwindow_4107_0 = {&direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, NULL, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0, &direction_tbbackwindow_4107_0_0};
static Animation * anim_array_tbbackwindow_4107[1] = {&anim_tbbackwindow_4107_0};
static Animations anim_tbbackwindow_4107 = {1, &anim_array_tbbackwindow_4107[0]};
static bool anim_tbbackwindow_4107_initialized;
class TBBackWindow_4107 : public Active
{
public:
    TBBackWindow_4107(int x, int y) : Active(x, y, TBBackWindow_4107_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TB_BackWindow", 13);
#endif
        this->animations = &anim_tbbackwindow_4107;
        if (!anim_tbbackwindow_4107_initialized) {
            anim_tbbackwindow_4107_initialized = true;
            images_tbbackwindow_4107_0_0[0] = get_internal_image(7540);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tbbackwindow_4107(int x, int y)
{
    return new (Active::pool.create()) TBBackWindow_4107(x, y);
}
class Backdrop2_4108 : public Backdrop
{
public:
    Backdrop2_4108(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_2
        manager.frame->back_instances[BACK_ID_BACKDROP_2].push_back(this);
#endif
        image = get_internal_image(7541);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop2_4108(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop2_4108(x, y);
}
class TBSpareSyntax_4109 : public Backdrop
{
public:
    TBSpareSyntax_4109(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SpareSyntax", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_SPARESYNTAX
        manager.frame->back_instances[BACK_ID_TB_SPARESYNTAX].push_back(this);
#endif
        image = get_internal_image(16187);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbsparesyntax_4109(int x, int y)
{
    return new (Backdrop::pool.create()) TBSpareSyntax_4109(x, y);
}
class TBTortureTerminal_4110 : public Backdrop
{
public:
    TBTortureTerminal_4110(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TortureTerminal", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TORTURETERMINAL
        manager.frame->back_instances[BACK_ID_TB_TORTURETERMINAL].push_back(this);
#endif
        image = get_internal_image(16175);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtortureterminal_4110(int x, int y)
{
    return new (Backdrop::pool.create()) TBTortureTerminal_4110(x, y);
}
static Image* images_tbtortureterminalscreen_4111_0_0[4];
static Direction direction_tbtortureterminalscreen_4111_0_0 = {0, 11, 11, 0, -1, images_tbtortureterminalscreen_4111_0_0, 4};
static Image* images_tbtortureterminalscreen_4111_0_1[2];
static Direction direction_tbtortureterminalscreen_4111_0_1 = {1, 50, 50, 0, -1, images_tbtortureterminalscreen_4111_0_1, 2};
static Animation anim_tbtortureterminalscreen_4111_0 = {&direction_tbtortureterminalscreen_4111_0_0, &direction_tbtortureterminalscreen_4111_0_1, &direction_tbtortureterminalscreen_4111_0_1, &direction_tbtortureterminalscreen_4111_0_1, &direction_tbtortureterminalscreen_4111_0_1, &direction_tbtortureterminalscreen_4111_0_1, &direction_tbtortureterminalscreen_4111_0_1, &direction_tbtortureterminalscreen_4111_0_1, &direction_tbtortureterminalscreen_4111_0_1, &direction_tbtortureterminalscreen_4111_0_1, &direction_tbtortureterminalscreen_4111_0_1, &direction_tbtortureterminalscreen_4111_0_1, &direction_tbtortureterminalscreen_4111_0_1, &direction_tbtortureterminalscreen_4111_0_1, &direction_tbtortureterminalscreen_4111_0_1, &direction_tbtortureterminalscreen_4111_0_1, &direction_tbtortureterminalscreen_4111_0_1, &direction_tbtortureterminalscreen_4111_0_0, &direction_tbtortureterminalscreen_4111_0_0, &direction_tbtortureterminalscreen_4111_0_0, &direction_tbtortureterminalscreen_4111_0_0, &direction_tbtortureterminalscreen_4111_0_0, &direction_tbtortureterminalscreen_4111_0_0, &direction_tbtortureterminalscreen_4111_0_0, &direction_tbtortureterminalscreen_4111_0_0, &direction_tbtortureterminalscreen_4111_0_0, &direction_tbtortureterminalscreen_4111_0_0, &direction_tbtortureterminalscreen_4111_0_0, &direction_tbtortureterminalscreen_4111_0_0, &direction_tbtortureterminalscreen_4111_0_0, &direction_tbtortureterminalscreen_4111_0_0, &direction_tbtortureterminalscreen_4111_0_0};
static Animation * anim_array_tbtortureterminalscreen_4111[1] = {&anim_tbtortureterminalscreen_4111_0};
static Animations anim_tbtortureterminalscreen_4111 = {1, &anim_array_tbtortureterminalscreen_4111[0]};
static bool anim_tbtortureterminalscreen_4111_initialized;
class TBTortureTerminalScreen_4111 : public Active
{
public:
    TBTortureTerminalScreen_4111(int x, int y) : Active(x, y, TBTortureTerminalScreen_4111_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TB_TortureTerminalScreen", 24);
#endif
        this->animations = &anim_tbtortureterminalscreen_4111;
        if (!anim_tbtortureterminalscreen_4111_initialized) {
            anim_tbtortureterminalscreen_4111_initialized = true;
            images_tbtortureterminalscreen_4111_0_0[0] = get_internal_image(16178);
            images_tbtortureterminalscreen_4111_0_0[1] = get_internal_image(16177);
            images_tbtortureterminalscreen_4111_0_0[2] = get_internal_image(16180);
            images_tbtortureterminalscreen_4111_0_0[3] = get_internal_image(16181);
            images_tbtortureterminalscreen_4111_0_1[0] = get_internal_image(16178);
            images_tbtortureterminalscreen_4111_0_1[1] = get_internal_image(16239);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tbtortureterminalscreen_4111(int x, int y)
{
    return new (Active::pool.create()) TBTortureTerminalScreen_4111(x, y);
}
class TBTortureDevice1_4112 : public Backdrop
{
public:
    TBTortureDevice1_4112(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TortureDevice1", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TORTUREDEVICE1
        manager.frame->back_instances[BACK_ID_TB_TORTUREDEVICE1].push_back(this);
#endif
        image = get_internal_image(6843);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtorturedevice1_4112(int x, int y)
{
    return new (Backdrop::pool.create()) TBTortureDevice1_4112(x, y);
}
class TBTortureDevice3_4113 : public Backdrop
{
public:
    TBTortureDevice3_4113(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TortureDevice 3", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TORTUREDEVICE_3
        manager.frame->back_instances[BACK_ID_TB_TORTUREDEVICE_3].push_back(this);
#endif
        image = get_internal_image(16201);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtorturedevice3_4113(int x, int y)
{
    return new (Backdrop::pool.create()) TBTortureDevice3_4113(x, y);
}
class TBTortureDevice2_4114 : public Backdrop
{
public:
    TBTortureDevice2_4114(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TortureDevice 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TORTUREDEVICE_2
        manager.frame->back_instances[BACK_ID_TB_TORTUREDEVICE_2].push_back(this);
#endif
        image = get_internal_image(7235);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtorturedevice2_4114(int x, int y)
{
    return new (Backdrop::pool.create()) TBTortureDevice2_4114(x, y);
}
static Image* images_npclilactorture_4115_0_0[19];
static Direction direction_npclilactorture_4115_0_0 = {0, 0, 0, 0, 1, images_npclilactorture_4115_0_0, 19};
static Image* images_npclilactorture_4115_0_1[3];
static Direction direction_npclilactorture_4115_0_1 = {1, 90, 90, 0, -1, images_npclilactorture_4115_0_1, 3};
static Image* images_npclilactorture_4115_0_2[1];
static Direction direction_npclilactorture_4115_0_2 = {2, 50, 50, 0, 1, images_npclilactorture_4115_0_2, 1};
static Image* images_npclilactorture_4115_0_3[2];
static Direction direction_npclilactorture_4115_0_3 = {3, 50, 50, 0, -1, images_npclilactorture_4115_0_3, 2};
static Image* images_npclilactorture_4115_0_4[5];
static Direction direction_npclilactorture_4115_0_4 = {4, 50, 50, 0, 1, images_npclilactorture_4115_0_4, 5};
static Image* images_npclilactorture_4115_0_29[2];
static Direction direction_npclilactorture_4115_0_29 = {29, 12, 12, 0, -1, images_npclilactorture_4115_0_29, 2};
static Image* images_npclilactorture_4115_0_30[3];
static Direction direction_npclilactorture_4115_0_30 = {30, 0, 0, 0, 1, images_npclilactorture_4115_0_30, 3};
static Image* images_npclilactorture_4115_0_31[3];
static Direction direction_npclilactorture_4115_0_31 = {31, 12, 12, 0, 1, images_npclilactorture_4115_0_31, 3};
static Animation anim_npclilactorture_4115_0 = {&direction_npclilactorture_4115_0_0, &direction_npclilactorture_4115_0_1, &direction_npclilactorture_4115_0_2, &direction_npclilactorture_4115_0_3, &direction_npclilactorture_4115_0_4, &direction_npclilactorture_4115_0_4, &direction_npclilactorture_4115_0_4, &direction_npclilactorture_4115_0_4, &direction_npclilactorture_4115_0_4, &direction_npclilactorture_4115_0_4, &direction_npclilactorture_4115_0_4, &direction_npclilactorture_4115_0_4, &direction_npclilactorture_4115_0_4, &direction_npclilactorture_4115_0_4, &direction_npclilactorture_4115_0_4, &direction_npclilactorture_4115_0_4, &direction_npclilactorture_4115_0_4, &direction_npclilactorture_4115_0_29, &direction_npclilactorture_4115_0_29, &direction_npclilactorture_4115_0_29, &direction_npclilactorture_4115_0_29, &direction_npclilactorture_4115_0_29, &direction_npclilactorture_4115_0_29, &direction_npclilactorture_4115_0_29, &direction_npclilactorture_4115_0_29, &direction_npclilactorture_4115_0_29, &direction_npclilactorture_4115_0_29, &direction_npclilactorture_4115_0_29, &direction_npclilactorture_4115_0_29, &direction_npclilactorture_4115_0_29, &direction_npclilactorture_4115_0_30, &direction_npclilactorture_4115_0_31};
static Animation * anim_array_npclilactorture_4115[1] = {&anim_npclilactorture_4115_0};
static Animations anim_npclilactorture_4115 = {1, &anim_array_npclilactorture_4115[0]};
static bool anim_npclilactorture_4115_initialized;
class NPCLilacTorture_4115 : public Active
{
public:
    NPCLilacTorture_4115(int x, int y) : Active(x, y, NPCLilacTorture_4115_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_LilacTorture", 16);
#endif
        this->animations = &anim_npclilactorture_4115;
        if (!anim_npclilactorture_4115_initialized) {
            anim_npclilactorture_4115_initialized = true;
            images_npclilactorture_4115_0_0[0] = get_internal_image(9330);
            images_npclilactorture_4115_0_0[1] = get_internal_image(9330);
            images_npclilactorture_4115_0_0[2] = get_internal_image(9330);
            images_npclilactorture_4115_0_0[3] = get_internal_image(9246);
            images_npclilactorture_4115_0_0[4] = get_internal_image(8861);
            images_npclilactorture_4115_0_0[5] = get_internal_image(9331);
            images_npclilactorture_4115_0_0[6] = get_internal_image(8917);
            images_npclilactorture_4115_0_0[7] = get_internal_image(9349);
            images_npclilactorture_4115_0_0[8] = get_internal_image(11028);
            images_npclilactorture_4115_0_0[9] = get_internal_image(9333);
            images_npclilactorture_4115_0_0[10] = get_internal_image(11383);
            images_npclilactorture_4115_0_0[11] = get_internal_image(11382);
            images_npclilactorture_4115_0_0[12] = get_internal_image(11384);
            images_npclilactorture_4115_0_0[13] = get_internal_image(11385);
            images_npclilactorture_4115_0_0[14] = get_internal_image(11387);
            images_npclilactorture_4115_0_0[15] = get_internal_image(14636);
            images_npclilactorture_4115_0_0[16] = get_internal_image(14637);
            images_npclilactorture_4115_0_0[17] = get_internal_image(14635);
            images_npclilactorture_4115_0_0[18] = get_internal_image(12809);
            images_npclilactorture_4115_0_1[0] = get_internal_image(12804);
            images_npclilactorture_4115_0_1[1] = get_internal_image(11389);
            images_npclilactorture_4115_0_1[2] = get_internal_image(11388);
            images_npclilactorture_4115_0_2[0] = get_internal_image(14634);
            images_npclilactorture_4115_0_3[0] = get_internal_image(14634);
            images_npclilactorture_4115_0_3[1] = get_internal_image(16199);
            images_npclilactorture_4115_0_4[0] = get_internal_image(8822);
            images_npclilactorture_4115_0_4[1] = get_internal_image(8826);
            images_npclilactorture_4115_0_4[2] = get_internal_image(8916);
            images_npclilactorture_4115_0_4[3] = get_internal_image(9325);
            images_npclilactorture_4115_0_4[4] = get_internal_image(8894);
            images_npclilactorture_4115_0_29[0] = get_internal_image(6845);
            images_npclilactorture_4115_0_29[1] = get_internal_image(6846);
            images_npclilactorture_4115_0_30[0] = get_internal_image(5424);
            images_npclilactorture_4115_0_30[1] = get_internal_image(5891);
            images_npclilactorture_4115_0_30[2] = get_internal_image(6842);
            images_npclilactorture_4115_0_31[0] = get_internal_image(9330);
            images_npclilactorture_4115_0_31[1] = get_internal_image(5924);
            images_npclilactorture_4115_0_31[2] = get_internal_image(5425);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npclilactorture_4115(int x, int y)
{
    return new (Active::pool.create()) NPCLilacTorture_4115(x, y);
}
static Image* images_brevonartifact_4116_0_0[1];
static Direction direction_brevonartifact_4116_0_0 = {0, 50, 50, 0, 1, images_brevonartifact_4116_0_0, 1};
static Animation anim_brevonartifact_4116_0 = {&direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, NULL, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0, &direction_brevonartifact_4116_0_0};
static Animation * anim_array_brevonartifact_4116[1] = {&anim_brevonartifact_4116_0};
static Animations anim_brevonartifact_4116 = {1, &anim_array_brevonartifact_4116[0]};
static bool anim_brevonartifact_4116_initialized;
class BrevonArtifact_4116 : public Active
{
public:
    BrevonArtifact_4116(int x, int y) : Active(x, y, BrevonArtifact_4116_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Artifact", 15);
#endif
        this->animations = &anim_brevonartifact_4116;
        if (!anim_brevonartifact_4116_initialized) {
            anim_brevonartifact_4116_initialized = true;
            images_brevonartifact_4116_0_0[0] = get_internal_image(14520);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonartifact_4116(int x, int y)
{
    return new (Active::pool.create()) BrevonArtifact_4116(x, y);
}
static Image* images_npcsyntax_4117_0_0[2];
static Direction direction_npcsyntax_4117_0_0 = {0, 40, 40, 0, -1, images_npcsyntax_4117_0_0, 2};
static Image* images_npcsyntax_4117_0_16[2];
static Direction direction_npcsyntax_4117_0_16 = {16, 40, 40, 0, -1, images_npcsyntax_4117_0_16, 2};
static Image* images_npcsyntax_4117_0_24[2];
static Direction direction_npcsyntax_4117_0_24 = {24, 40, 40, 0, -1, images_npcsyntax_4117_0_24, 2};
static Animation anim_npcsyntax_4117_0 = {&direction_npcsyntax_4117_0_0, &direction_npcsyntax_4117_0_0, &direction_npcsyntax_4117_0_0, &direction_npcsyntax_4117_0_0, &direction_npcsyntax_4117_0_0, &direction_npcsyntax_4117_0_0, &direction_npcsyntax_4117_0_0, &direction_npcsyntax_4117_0_0, NULL, &direction_npcsyntax_4117_0_16, &direction_npcsyntax_4117_0_16, &direction_npcsyntax_4117_0_16, &direction_npcsyntax_4117_0_16, &direction_npcsyntax_4117_0_16, &direction_npcsyntax_4117_0_16, &direction_npcsyntax_4117_0_16, &direction_npcsyntax_4117_0_16, &direction_npcsyntax_4117_0_16, &direction_npcsyntax_4117_0_16, &direction_npcsyntax_4117_0_16, NULL, &direction_npcsyntax_4117_0_24, &direction_npcsyntax_4117_0_24, &direction_npcsyntax_4117_0_24, &direction_npcsyntax_4117_0_24, &direction_npcsyntax_4117_0_24, &direction_npcsyntax_4117_0_24, &direction_npcsyntax_4117_0_24, NULL, &direction_npcsyntax_4117_0_0, &direction_npcsyntax_4117_0_0, &direction_npcsyntax_4117_0_0};
static Image* images_npcsyntax_4117_5_0[8];
static Direction direction_npcsyntax_4117_5_0 = {0, 40, 40, 0, -1, images_npcsyntax_4117_5_0, 8};
static Image* images_npcsyntax_4117_5_16[8];
static Direction direction_npcsyntax_4117_5_16 = {16, 40, 40, 0, -1, images_npcsyntax_4117_5_16, 8};
static Animation anim_npcsyntax_4117_5 = {&direction_npcsyntax_4117_5_0, &direction_npcsyntax_4117_5_0, &direction_npcsyntax_4117_5_0, &direction_npcsyntax_4117_5_0, &direction_npcsyntax_4117_5_0, &direction_npcsyntax_4117_5_0, &direction_npcsyntax_4117_5_0, &direction_npcsyntax_4117_5_0, NULL, &direction_npcsyntax_4117_5_16, &direction_npcsyntax_4117_5_16, &direction_npcsyntax_4117_5_16, &direction_npcsyntax_4117_5_16, &direction_npcsyntax_4117_5_16, &direction_npcsyntax_4117_5_16, &direction_npcsyntax_4117_5_16, &direction_npcsyntax_4117_5_16, &direction_npcsyntax_4117_5_16, &direction_npcsyntax_4117_5_16, &direction_npcsyntax_4117_5_16, &direction_npcsyntax_4117_5_16, &direction_npcsyntax_4117_5_16, &direction_npcsyntax_4117_5_16, &direction_npcsyntax_4117_5_16, NULL, &direction_npcsyntax_4117_5_0, &direction_npcsyntax_4117_5_0, &direction_npcsyntax_4117_5_0, &direction_npcsyntax_4117_5_0, &direction_npcsyntax_4117_5_0, &direction_npcsyntax_4117_5_0, &direction_npcsyntax_4117_5_0};
static Image* images_npcsyntax_4117_7_0[18];
static Direction direction_npcsyntax_4117_7_0 = {0, 70, 70, 0, 1, images_npcsyntax_4117_7_0, 18};
static Image* images_npcsyntax_4117_7_16[18];
static Direction direction_npcsyntax_4117_7_16 = {16, 70, 70, 0, 1, images_npcsyntax_4117_7_16, 18};
static Animation anim_npcsyntax_4117_7 = {&direction_npcsyntax_4117_7_0, &direction_npcsyntax_4117_7_0, &direction_npcsyntax_4117_7_0, &direction_npcsyntax_4117_7_0, &direction_npcsyntax_4117_7_0, &direction_npcsyntax_4117_7_0, &direction_npcsyntax_4117_7_0, &direction_npcsyntax_4117_7_0, NULL, &direction_npcsyntax_4117_7_16, &direction_npcsyntax_4117_7_16, &direction_npcsyntax_4117_7_16, &direction_npcsyntax_4117_7_16, &direction_npcsyntax_4117_7_16, &direction_npcsyntax_4117_7_16, &direction_npcsyntax_4117_7_16, &direction_npcsyntax_4117_7_16, &direction_npcsyntax_4117_7_16, &direction_npcsyntax_4117_7_16, &direction_npcsyntax_4117_7_16, &direction_npcsyntax_4117_7_16, &direction_npcsyntax_4117_7_16, &direction_npcsyntax_4117_7_16, &direction_npcsyntax_4117_7_16, NULL, &direction_npcsyntax_4117_7_0, &direction_npcsyntax_4117_7_0, &direction_npcsyntax_4117_7_0, &direction_npcsyntax_4117_7_0, &direction_npcsyntax_4117_7_0, &direction_npcsyntax_4117_7_0, &direction_npcsyntax_4117_7_0};
static Animation * anim_array_npcsyntax_4117[8] = {&anim_npcsyntax_4117_0, NULL, NULL, NULL, NULL, &anim_npcsyntax_4117_5, NULL, &anim_npcsyntax_4117_7};
static Animations anim_npcsyntax_4117 = {8, &anim_array_npcsyntax_4117[0]};
static bool anim_npcsyntax_4117_initialized;
class NPCSyntax_4117 : public Active
{
public:
    NPCSyntax_4117(int x, int y) : Active(x, y, NPCSyntax_4117_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Syntax", 10);
#endif
        this->animations = &anim_npcsyntax_4117;
        if (!anim_npcsyntax_4117_initialized) {
            anim_npcsyntax_4117_initialized = true;
            images_npcsyntax_4117_0_0[0] = get_internal_image(6936);
            images_npcsyntax_4117_0_0[1] = get_internal_image(6938);
            images_npcsyntax_4117_0_16[0] = get_internal_image(11733);
            images_npcsyntax_4117_0_16[1] = get_internal_image(11734);
            images_npcsyntax_4117_0_24[0] = get_internal_image(754);
            images_npcsyntax_4117_0_24[1] = get_internal_image(753);
            images_npcsyntax_4117_5_0[0] = get_internal_image(6936);
            images_npcsyntax_4117_5_0[1] = get_internal_image(6938);
            images_npcsyntax_4117_5_0[2] = get_internal_image(2584);
            images_npcsyntax_4117_5_0[3] = get_internal_image(2727);
            images_npcsyntax_4117_5_0[4] = get_internal_image(7991);
            images_npcsyntax_4117_5_0[5] = get_internal_image(7988);
            images_npcsyntax_4117_5_0[6] = get_internal_image(2584);
            images_npcsyntax_4117_5_0[7] = get_internal_image(2727);
            images_npcsyntax_4117_5_16[0] = get_internal_image(11733);
            images_npcsyntax_4117_5_16[1] = get_internal_image(11734);
            images_npcsyntax_4117_5_16[2] = get_internal_image(14513);
            images_npcsyntax_4117_5_16[3] = get_internal_image(14515);
            images_npcsyntax_4117_5_16[4] = get_internal_image(14764);
            images_npcsyntax_4117_5_16[5] = get_internal_image(14801);
            images_npcsyntax_4117_5_16[6] = get_internal_image(14513);
            images_npcsyntax_4117_5_16[7] = get_internal_image(14515);
            images_npcsyntax_4117_7_0[0] = get_internal_image(14491);
            images_npcsyntax_4117_7_0[1] = get_internal_image(14488);
            images_npcsyntax_4117_7_0[2] = get_internal_image(14479);
            images_npcsyntax_4117_7_0[3] = get_internal_image(14484);
            images_npcsyntax_4117_7_0[4] = get_internal_image(14480);
            images_npcsyntax_4117_7_0[5] = get_internal_image(14479);
            images_npcsyntax_4117_7_0[6] = get_internal_image(4048);
            images_npcsyntax_4117_7_0[7] = get_internal_image(14491);
            images_npcsyntax_4117_7_0[8] = get_internal_image(14488);
            images_npcsyntax_4117_7_0[9] = get_internal_image(14479);
            images_npcsyntax_4117_7_0[10] = get_internal_image(14484);
            images_npcsyntax_4117_7_0[11] = get_internal_image(14480);
            images_npcsyntax_4117_7_0[12] = get_internal_image(14479);
            images_npcsyntax_4117_7_0[13] = get_internal_image(4048);
            images_npcsyntax_4117_7_0[14] = get_internal_image(14478);
            images_npcsyntax_4117_7_0[15] = get_internal_image(6936);
            images_npcsyntax_4117_7_0[16] = get_internal_image(11596);
            images_npcsyntax_4117_7_0[17] = get_internal_image(6936);
            images_npcsyntax_4117_7_16[0] = get_internal_image(14492);
            images_npcsyntax_4117_7_16[1] = get_internal_image(14493);
            images_npcsyntax_4117_7_16[2] = get_internal_image(14494);
            images_npcsyntax_4117_7_16[3] = get_internal_image(14495);
            images_npcsyntax_4117_7_16[4] = get_internal_image(14496);
            images_npcsyntax_4117_7_16[5] = get_internal_image(14494);
            images_npcsyntax_4117_7_16[6] = get_internal_image(14497);
            images_npcsyntax_4117_7_16[7] = get_internal_image(14492);
            images_npcsyntax_4117_7_16[8] = get_internal_image(14493);
            images_npcsyntax_4117_7_16[9] = get_internal_image(14494);
            images_npcsyntax_4117_7_16[10] = get_internal_image(14495);
            images_npcsyntax_4117_7_16[11] = get_internal_image(14496);
            images_npcsyntax_4117_7_16[12] = get_internal_image(14494);
            images_npcsyntax_4117_7_16[13] = get_internal_image(14497);
            images_npcsyntax_4117_7_16[14] = get_internal_image(14498);
            images_npcsyntax_4117_7_16[15] = get_internal_image(11733);
            images_npcsyntax_4117_7_16[16] = get_internal_image(11594);
            images_npcsyntax_4117_7_16[17] = get_internal_image(11733);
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
FrameObject * create_npcsyntax_4117(int x, int y)
{
    return new (Active::pool.create()) NPCSyntax_4117(x, y);
}
static Image* images_tbtorturechamberglass_4118_0_0[1];
static Direction direction_tbtorturechamberglass_4118_0_0 = {0, 50, 50, 0, 1, images_tbtorturechamberglass_4118_0_0, 1};
static Animation anim_tbtorturechamberglass_4118_0 = {&direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, NULL, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0, &direction_tbtorturechamberglass_4118_0_0};
static Animation * anim_array_tbtorturechamberglass_4118[1] = {&anim_tbtorturechamberglass_4118_0};
static Animations anim_tbtorturechamberglass_4118 = {1, &anim_array_tbtorturechamberglass_4118[0]};
static bool anim_tbtorturechamberglass_4118_initialized;
class TBTortureChamberGlass_4118 : public Active
{
public:
    TBTortureChamberGlass_4118(int x, int y) : Active(x, y, TBTortureChamberGlass_4118_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TB_TortureChamberGlass", 22);
#endif
        this->animations = &anim_tbtorturechamberglass_4118;
        if (!anim_tbtorturechamberglass_4118_initialized) {
            anim_tbtorturechamberglass_4118_initialized = true;
            images_tbtorturechamberglass_4118_0_0[0] = get_internal_image(15241);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_tbtorturechamberglass_4118(int x, int y)
{
    return new (Active::pool.create()) TBTortureChamberGlass_4118(x, y);
}
static Image* images_torturelightning_4119_0_0[7];
static Direction direction_torturelightning_4119_0_0 = {0, 100, 100, 0, -1, images_torturelightning_4119_0_0, 7};
static Image* images_torturelightning_4119_0_1[6];
static Direction direction_torturelightning_4119_0_1 = {1, 100, 100, 0, -1, images_torturelightning_4119_0_1, 6};
static Image* images_torturelightning_4119_0_8[4];
static Direction direction_torturelightning_4119_0_8 = {8, 50, 50, 0, -1, images_torturelightning_4119_0_8, 4};
static Animation anim_torturelightning_4119_0 = {&direction_torturelightning_4119_0_0, &direction_torturelightning_4119_0_1, &direction_torturelightning_4119_0_1, &direction_torturelightning_4119_0_1, &direction_torturelightning_4119_0_1, &direction_torturelightning_4119_0_8, &direction_torturelightning_4119_0_8, &direction_torturelightning_4119_0_8, &direction_torturelightning_4119_0_8, &direction_torturelightning_4119_0_8, &direction_torturelightning_4119_0_8, &direction_torturelightning_4119_0_8, &direction_torturelightning_4119_0_8, &direction_torturelightning_4119_0_8, &direction_torturelightning_4119_0_8, &direction_torturelightning_4119_0_8, &direction_torturelightning_4119_0_8, &direction_torturelightning_4119_0_8, &direction_torturelightning_4119_0_8, &direction_torturelightning_4119_0_8, NULL, &direction_torturelightning_4119_0_0, &direction_torturelightning_4119_0_0, &direction_torturelightning_4119_0_0, &direction_torturelightning_4119_0_0, &direction_torturelightning_4119_0_0, &direction_torturelightning_4119_0_0, &direction_torturelightning_4119_0_0, &direction_torturelightning_4119_0_0, &direction_torturelightning_4119_0_0, &direction_torturelightning_4119_0_0, &direction_torturelightning_4119_0_0};
static Animation * anim_array_torturelightning_4119[1] = {&anim_torturelightning_4119_0};
static Animations anim_torturelightning_4119 = {1, &anim_array_torturelightning_4119[0]};
static bool anim_torturelightning_4119_initialized;
class TortureLightning_4119 : public Active
{
public:
    TortureLightning_4119(int x, int y) : Active(x, y, TortureLightning_4119_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TortureLightning", 16);
#endif
        set_visible(false);
        this->animations = &anim_torturelightning_4119;
        if (!anim_torturelightning_4119_initialized) {
            anim_torturelightning_4119_initialized = true;
            images_torturelightning_4119_0_0[0] = get_internal_image(16200);
            images_torturelightning_4119_0_0[1] = get_internal_image(16198);
            images_torturelightning_4119_0_0[2] = get_internal_image(16197);
            images_torturelightning_4119_0_0[3] = get_internal_image(8992);
            images_torturelightning_4119_0_0[4] = get_internal_image(16194);
            images_torturelightning_4119_0_0[5] = get_internal_image(16196);
            images_torturelightning_4119_0_0[6] = get_internal_image(16192);
            images_torturelightning_4119_0_1[0] = get_internal_image(16186);
            images_torturelightning_4119_0_1[1] = get_internal_image(11677);
            images_torturelightning_4119_0_1[2] = get_internal_image(16191);
            images_torturelightning_4119_0_1[3] = get_internal_image(16047);
            images_torturelightning_4119_0_1[4] = get_internal_image(16193);
            images_torturelightning_4119_0_1[5] = get_internal_image(16192);
            images_torturelightning_4119_0_8[0] = get_internal_image(8841);
            images_torturelightning_4119_0_8[1] = get_internal_image(11677);
            images_torturelightning_4119_0_8[2] = get_internal_image(10706);
            images_torturelightning_4119_0_8[3] = get_internal_image(16047);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_torturelightning_4119(int x, int y)
{
    return new (Active::pool.create()) TortureLightning_4119(x, y);
}
class Message2_4120 : public TextBlitter
{
public:
    Message2_4120(int x, int y) : TextBlitter(x, y, Message2_4120_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Message 2", 9);
#endif
        set_visible(false);
        width = 321;
        height = 175;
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
        set_text(std::string("PLACEHOLDER FRAME", 17));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_message2_4120(int x, int y)
{
    return new (TextBlitter::pool.create()) Message2_4120(x, y);
}
class DialogData_4121 : public Text
{
public:
    DialogData_4121(int x, int y) : Text(x, y, DialogData_4121_type)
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
        add_line(std::string("06 00 se_06_01 Looks like it's payback time!", 44));
        add_line(std::string("01 24 li_28_01 Let him go!", 26));
        add_line(std::string("06 00 se_06_02 Or else what\?", 28));
        add_line(std::string("01 66 li_28_02 Remember what happened the last time you messed with a dragon\?! LET HIM GO!", 90));
        add_line(std::string("06 15 se_06_03 Good girl! I want you to be nice and angry for THIS!", 67));
        add_line(std::string("12 00 br_05_02 Before you decided to throw your life away and interfere with our mission, you should have asked yourself one very important question...", 151));
        add_line(std::string("12 00 br_05_03 What makes you so special\?", 41));
        add_line(std::string("12 00 br_06_01 Why do you fight\?", 32));
        add_line(std::string("12 00 br_06_02 I know you're awake. Answer the question. Why do you fight\?", 74));
        add_line(std::string("01 00 li_29_01 For my friends. I'll do whatever it takes to keep them safe from freaks like you.", 96));
        add_line(std::string("12 00 br_06_03 Keep them safe\? Every move you've made has put them directly in harm's way.", 90));
        add_line(std::string("12 16 br_06_04 Destroying our property, assisting our sworn enemies, attempting sabotage against our mission which,", 115));
        add_line(std::string("12 16 br_xx_xx by the way, has nothing to do with your world.", 61));
        add_line(std::string("12 16 br_06_05 We are leaving this barbaric planet behind as soon as our ship is repaired.", 90));
        add_line(std::string("01 06 li_29_02 You forgot the part where you took our Kingdom Stone! Where you ruined years of peace between my people and put thousands in danger!", 147));
        add_line(std::string("12 16 br_06_06 An unfortunate side effect, yes... but I wouldn't have resorted to such drastic measures if you had the", 118));
        add_line(std::string("12 16 br_xx_xx common sense to stay out of our affairs.", 55));
        add_line(std::string("12 16 br_06_07 Thanks to you, your companions are in more danger than ever.", 75));
        add_line(std::string("12 00 br_06_08 Allow me to show you the consequences of your stupidity.", 71));
        add_line(std::string("05 39 to_18_01 Lilac!", 21));
        add_line(std::string("01 12 li_29_04 I had to do something!", 37));
        add_line(std::string("12 00 br_06_09 Answers, Commander. Give them to me.", 51));
        add_line(std::string("12 00 br_06_10 Don't be a fool. You've seen how far I'll go to get the information I need.", 90));
        add_line(std::string("01 12 li_29_05 Don't tell him anything!", 39));
        add_line(std::string("12 00 br_06_11 Very well. Don't say I didn't warn you.", 54));
        add_line(std::string("05 42 to_18_02 I'm the last one! There's no one else left! There, you happy\?!", 77));
        add_line(std::string("05 39 to_18_03 I'm telling the truth!", 37));
        add_line(std::string("12 00 br_06_12 That's nice to know, but I was more interested in your resolve. You crack easily, it seems.", 106));
        add_line(std::string("12 08 br_06_13 And this one... I have a funny feeling about you. I'll bet I could hack at your limbs all day and you'd still find a way to bite back.", 149));
        add_line(std::string("01 15 li_29_10 I'll do more than that you monster!!", 51));
        add_line(std::string("12 08 br_06_14 When we've lured the rest of your group into our hands, you'll be at the top of our execution list.", 114));
        add_line(std::string("13 00 sx_04_01 SIR, THE CHASERS ARE WITHIN VISUAL RANGE.", 56));
        add_line(std::string("12 00 br_06_15 Let's see what they're made of.", 46));
        add_line(std::string("03 00 mi_20_01 Lilac's scent is this way!", 41));
        add_line(std::string("02 63 ca_28_01 LILAC!", 21));
        add_line(std::string("02 66 ca_28_03 I'm sorry I ran off without you! I'll never do it again!", 71));
        add_line(std::string("01 99 li_30_01 We gotta leave, now!", 35));
        add_line(std::string("12 00 br_07_01 You know, it was so smart of your Coalition to attack my ship above an inhabited planet.", 103));
        add_line(std::string("12 00 br_07_02 What ever happened to that Prime Directive of yours, hm\?", 71));
        add_line(std::string("05 15 to_19_01 You think you're some blameless force of nature, don't you\?! That the rules don't apply to you\?!", 111));
        add_line(std::string("12 00 br_07_03 It's my world on the line. You know exactly how far I'll go to ensure its safety.", 96));
        add_line(std::string("05 15 to_19_02 Your world is in danger because of the suffering you've caused to the other worlds!", 98));
        add_line(std::string("12 60 br_07_04 My actions have hurt people\? I had no idea. I'm dreadfully sorry.", 80));
        add_line(std::string("03 24 mi_20_02 Really\?", 22));
        add_line(std::string("02 75 ca_28_04 He's lying.", 26));
        add_line(std::string("12 16 br_07_05 I have a lot of work to do, so let's make this quick. Kill them.", 79));
        add_line(std::string("03 60 mi_20_03 I can't hold it!", 31));
        add_line(std::string("13 00 sx_05_01 PRESSURE OVERLOAD DETECTED. THE FACILITY WILL IMPLODE IN SIX MINUTES.", 84));
        add_line(std::string("12 28 br_07_06 Don't let them escape! Find out who did this!", 60));
        create_alterables();
    }
};
FrameObject * create_dialogdata_4121(int x, int y)
{
    return new (Text::pool.create()) DialogData_4121(x, y);
}
class LevelParallaxPiece8_4122 : public SystemBox
{
public:
    LevelParallaxPiece8_4122(int x, int y) : SystemBox(x, y, LevelParallaxPiece8_4122_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 8", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 240;
        image = get_internal_image(4854);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece8_4122(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece8_4122(x, y);
}
class LevelParallaxPiece1_4123 : public SystemBox
{
public:
    LevelParallaxPiece1_4123(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_4123_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 1", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 180;
        image = get_internal_image(2002);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_4123(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_4123(x, y);
}
static Image* images_playerdragontail_4124_0_0[1];
static Direction direction_playerdragontail_4124_0_0 = {0, 50, 50, 0, 1, images_playerdragontail_4124_0_0, 1};
static Animation anim_playerdragontail_4124_0 = {&direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, NULL, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0, &direction_playerdragontail_4124_0_0};
static Animation * anim_array_playerdragontail_4124[1] = {&anim_playerdragontail_4124_0};
static Animations anim_playerdragontail_4124 = {1, &anim_array_playerdragontail_4124[0]};
static bool anim_playerdragontail_4124_initialized;
class PlayerDragonTail_4124 : public Active
{
public:
    PlayerDragonTail_4124(int x, int y) : Active(x, y, PlayerDragonTail_4124_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_DragonTail", 17);
#endif
        this->animations = &anim_playerdragontail_4124;
        if (!anim_playerdragontail_4124_initialized) {
            anim_playerdragontail_4124_initialized = true;
            images_playerdragontail_4124_0_0[0] = get_internal_image(13379);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playerdragontail_4124(int x, int y)
{
    return new (Active::pool.create()) PlayerDragonTail_4124(x, y);
}
static Image* images_playerdragonhead_4125_0_0[3];
static Direction direction_playerdragonhead_4125_0_0 = {0, 0, 0, 0, 1, images_playerdragonhead_4125_0_0, 3};
static Animation anim_playerdragonhead_4125_0 = {&direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, NULL, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0, &direction_playerdragonhead_4125_0_0};
static Animation * anim_array_playerdragonhead_4125[1] = {&anim_playerdragonhead_4125_0};
static Animations anim_playerdragonhead_4125 = {1, &anim_array_playerdragonhead_4125[0]};
static bool anim_playerdragonhead_4125_initialized;
class PlayerDragonHead_4125 : public Active
{
public:
    PlayerDragonHead_4125(int x, int y) : Active(x, y, PlayerDragonHead_4125_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_DragonHead", 17);
#endif
        this->animations = &anim_playerdragonhead_4125;
        if (!anim_playerdragonhead_4125_initialized) {
            anim_playerdragonhead_4125_initialized = true;
            images_playerdragonhead_4125_0_0[0] = get_internal_image(13382);
            images_playerdragonhead_4125_0_0[1] = get_internal_image(13384);
            images_playerdragonhead_4125_0_0[2] = get_internal_image(13385);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(4, 150);
    }
};
FrameObject * create_playerdragonhead_4125(int x, int y)
{
    return new (Active::pool.create()) PlayerDragonHead_4125(x, y);
}
static Image* images_playerdragonrider_4126_0_0[5];
static Direction direction_playerdragonrider_4126_0_0 = {0, 50, 50, 0, -1, images_playerdragonrider_4126_0_0, 5};
static Image* images_playerdragonrider_4126_0_1[5];
static Direction direction_playerdragonrider_4126_0_1 = {1, 50, 50, 0, -1, images_playerdragonrider_4126_0_1, 5};
static Animation anim_playerdragonrider_4126_0 = {&direction_playerdragonrider_4126_0_0, &direction_playerdragonrider_4126_0_1, &direction_playerdragonrider_4126_0_1, &direction_playerdragonrider_4126_0_1, &direction_playerdragonrider_4126_0_1, &direction_playerdragonrider_4126_0_1, &direction_playerdragonrider_4126_0_1, &direction_playerdragonrider_4126_0_1, &direction_playerdragonrider_4126_0_1, &direction_playerdragonrider_4126_0_1, &direction_playerdragonrider_4126_0_1, &direction_playerdragonrider_4126_0_1, &direction_playerdragonrider_4126_0_1, &direction_playerdragonrider_4126_0_1, &direction_playerdragonrider_4126_0_1, &direction_playerdragonrider_4126_0_1, &direction_playerdragonrider_4126_0_1, &direction_playerdragonrider_4126_0_0, &direction_playerdragonrider_4126_0_0, &direction_playerdragonrider_4126_0_0, &direction_playerdragonrider_4126_0_0, &direction_playerdragonrider_4126_0_0, &direction_playerdragonrider_4126_0_0, &direction_playerdragonrider_4126_0_0, &direction_playerdragonrider_4126_0_0, &direction_playerdragonrider_4126_0_0, &direction_playerdragonrider_4126_0_0, &direction_playerdragonrider_4126_0_0, &direction_playerdragonrider_4126_0_0, &direction_playerdragonrider_4126_0_0, &direction_playerdragonrider_4126_0_0, &direction_playerdragonrider_4126_0_0};
static Image* images_playerdragonrider_4126_7_0[1];
static Direction direction_playerdragonrider_4126_7_0 = {0, 50, 50, 0, -1, images_playerdragonrider_4126_7_0, 1};
static Image* images_playerdragonrider_4126_7_1[1];
static Direction direction_playerdragonrider_4126_7_1 = {1, 50, 50, 0, -1, images_playerdragonrider_4126_7_1, 1};
static Animation anim_playerdragonrider_4126_7 = {&direction_playerdragonrider_4126_7_0, &direction_playerdragonrider_4126_7_1, &direction_playerdragonrider_4126_7_1, &direction_playerdragonrider_4126_7_1, &direction_playerdragonrider_4126_7_1, &direction_playerdragonrider_4126_7_1, &direction_playerdragonrider_4126_7_1, &direction_playerdragonrider_4126_7_1, &direction_playerdragonrider_4126_7_1, &direction_playerdragonrider_4126_7_1, &direction_playerdragonrider_4126_7_1, &direction_playerdragonrider_4126_7_1, &direction_playerdragonrider_4126_7_1, &direction_playerdragonrider_4126_7_1, &direction_playerdragonrider_4126_7_1, &direction_playerdragonrider_4126_7_1, &direction_playerdragonrider_4126_7_1, &direction_playerdragonrider_4126_7_0, &direction_playerdragonrider_4126_7_0, &direction_playerdragonrider_4126_7_0, &direction_playerdragonrider_4126_7_0, &direction_playerdragonrider_4126_7_0, &direction_playerdragonrider_4126_7_0, &direction_playerdragonrider_4126_7_0, &direction_playerdragonrider_4126_7_0, &direction_playerdragonrider_4126_7_0, &direction_playerdragonrider_4126_7_0, &direction_playerdragonrider_4126_7_0, &direction_playerdragonrider_4126_7_0, &direction_playerdragonrider_4126_7_0, &direction_playerdragonrider_4126_7_0, &direction_playerdragonrider_4126_7_0};
static Image* images_playerdragonrider_4126_8_0[1];
static Direction direction_playerdragonrider_4126_8_0 = {0, 50, 50, 0, -1, images_playerdragonrider_4126_8_0, 1};
static Image* images_playerdragonrider_4126_8_1[1];
static Direction direction_playerdragonrider_4126_8_1 = {1, 50, 50, 0, -1, images_playerdragonrider_4126_8_1, 1};
static Animation anim_playerdragonrider_4126_8 = {&direction_playerdragonrider_4126_8_0, &direction_playerdragonrider_4126_8_1, &direction_playerdragonrider_4126_8_1, &direction_playerdragonrider_4126_8_1, &direction_playerdragonrider_4126_8_1, &direction_playerdragonrider_4126_8_1, &direction_playerdragonrider_4126_8_1, &direction_playerdragonrider_4126_8_1, &direction_playerdragonrider_4126_8_1, &direction_playerdragonrider_4126_8_1, &direction_playerdragonrider_4126_8_1, &direction_playerdragonrider_4126_8_1, &direction_playerdragonrider_4126_8_1, &direction_playerdragonrider_4126_8_1, &direction_playerdragonrider_4126_8_1, &direction_playerdragonrider_4126_8_1, &direction_playerdragonrider_4126_8_1, &direction_playerdragonrider_4126_8_0, &direction_playerdragonrider_4126_8_0, &direction_playerdragonrider_4126_8_0, &direction_playerdragonrider_4126_8_0, &direction_playerdragonrider_4126_8_0, &direction_playerdragonrider_4126_8_0, &direction_playerdragonrider_4126_8_0, &direction_playerdragonrider_4126_8_0, &direction_playerdragonrider_4126_8_0, &direction_playerdragonrider_4126_8_0, &direction_playerdragonrider_4126_8_0, &direction_playerdragonrider_4126_8_0, &direction_playerdragonrider_4126_8_0, &direction_playerdragonrider_4126_8_0, &direction_playerdragonrider_4126_8_0};
static Image* images_playerdragonrider_4126_9_0[1];
static Direction direction_playerdragonrider_4126_9_0 = {0, 50, 50, 0, -1, images_playerdragonrider_4126_9_0, 1};
static Animation anim_playerdragonrider_4126_9 = {&direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, NULL, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0, &direction_playerdragonrider_4126_9_0};
static Animation * anim_array_playerdragonrider_4126[10] = {&anim_playerdragonrider_4126_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerdragonrider_4126_7, &anim_playerdragonrider_4126_8, &anim_playerdragonrider_4126_9};
static Animations anim_playerdragonrider_4126 = {10, &anim_array_playerdragonrider_4126[0]};
static bool anim_playerdragonrider_4126_initialized;
class PlayerDragonRider_4126 : public Active
{
public:
    PlayerDragonRider_4126(int x, int y) : Active(x, y, PlayerDragonRider_4126_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_DragonRider", 18);
#endif
        this->animations = &anim_playerdragonrider_4126;
        if (!anim_playerdragonrider_4126_initialized) {
            anim_playerdragonrider_4126_initialized = true;
            images_playerdragonrider_4126_0_0[0] = get_internal_image(13387);
            images_playerdragonrider_4126_0_0[1] = get_internal_image(13394);
            images_playerdragonrider_4126_0_0[2] = get_internal_image(13395);
            images_playerdragonrider_4126_0_0[3] = get_internal_image(13396);
            images_playerdragonrider_4126_0_0[4] = get_internal_image(13397);
            images_playerdragonrider_4126_0_1[0] = get_internal_image(13407);
            images_playerdragonrider_4126_0_1[1] = get_internal_image(13409);
            images_playerdragonrider_4126_0_1[2] = get_internal_image(13414);
            images_playerdragonrider_4126_0_1[3] = get_internal_image(13411);
            images_playerdragonrider_4126_0_1[4] = get_internal_image(13412);
            images_playerdragonrider_4126_7_0[0] = get_internal_image(2387);
            images_playerdragonrider_4126_7_1[0] = get_internal_image(1070);
            images_playerdragonrider_4126_8_0[0] = get_internal_image(9184);
            images_playerdragonrider_4126_8_1[0] = get_internal_image(9170);
            images_playerdragonrider_4126_9_0[0] = get_internal_image(11906);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playerdragonrider_4126(int x, int y)
{
    return new (Active::pool.create()) PlayerDragonRider_4126(x, y);
}
static Image* images_playerskinmilla_4127_0_0[16];
static Direction direction_playerskinmilla_4127_0_0 = {0, 20, 20, 0, -1, images_playerskinmilla_4127_0_0, 16};
static Image* images_playerskinmilla_4127_0_1[16];
static Direction direction_playerskinmilla_4127_0_1 = {1, 12, 12, 0, -1, images_playerskinmilla_4127_0_1, 16};
static Image* images_playerskinmilla_4127_0_2[11];
static Direction direction_playerskinmilla_4127_0_2 = {2, 14, 14, 0, -1, images_playerskinmilla_4127_0_2, 11};
static Image* images_playerskinmilla_4127_0_3[23];
static Direction direction_playerskinmilla_4127_0_3 = {3, 18, 18, 0, -1, images_playerskinmilla_4127_0_3, 23};
static Image* images_playerskinmilla_4127_0_4[23];
static Direction direction_playerskinmilla_4127_0_4 = {4, 12, 12, 0, -1, images_playerskinmilla_4127_0_4, 23};
static Image* images_playerskinmilla_4127_0_8[29];
static Direction direction_playerskinmilla_4127_0_8 = {8, 50, 50, 0, 1, images_playerskinmilla_4127_0_8, 29};
static Image* images_playerskinmilla_4127_0_15[16];
static Direction direction_playerskinmilla_4127_0_15 = {15, 20, 20, 0, -1, images_playerskinmilla_4127_0_15, 16};
static Image* images_playerskinmilla_4127_0_16[16];
static Direction direction_playerskinmilla_4127_0_16 = {16, 20, 20, 0, -1, images_playerskinmilla_4127_0_16, 16};
static Image* images_playerskinmilla_4127_0_17[16];
static Direction direction_playerskinmilla_4127_0_17 = {17, 12, 12, 0, -1, images_playerskinmilla_4127_0_17, 16};
static Image* images_playerskinmilla_4127_0_18[11];
static Direction direction_playerskinmilla_4127_0_18 = {18, 14, 14, 0, -1, images_playerskinmilla_4127_0_18, 11};
static Image* images_playerskinmilla_4127_0_19[23];
static Direction direction_playerskinmilla_4127_0_19 = {19, 18, 18, 0, -1, images_playerskinmilla_4127_0_19, 23};
static Image* images_playerskinmilla_4127_0_20[23];
static Direction direction_playerskinmilla_4127_0_20 = {20, 12, 12, 0, -1, images_playerskinmilla_4127_0_20, 23};
static Image* images_playerskinmilla_4127_0_31[16];
static Direction direction_playerskinmilla_4127_0_31 = {31, 20, 20, 0, -1, images_playerskinmilla_4127_0_31, 16};
static Animation anim_playerskinmilla_4127_0 = {&direction_playerskinmilla_4127_0_0, &direction_playerskinmilla_4127_0_1, &direction_playerskinmilla_4127_0_2, &direction_playerskinmilla_4127_0_3, &direction_playerskinmilla_4127_0_4, &direction_playerskinmilla_4127_0_4, NULL, &direction_playerskinmilla_4127_0_8, &direction_playerskinmilla_4127_0_8, &direction_playerskinmilla_4127_0_8, &direction_playerskinmilla_4127_0_8, &direction_playerskinmilla_4127_0_8, &direction_playerskinmilla_4127_0_15, &direction_playerskinmilla_4127_0_15, &direction_playerskinmilla_4127_0_15, &direction_playerskinmilla_4127_0_15, &direction_playerskinmilla_4127_0_16, &direction_playerskinmilla_4127_0_17, &direction_playerskinmilla_4127_0_18, &direction_playerskinmilla_4127_0_19, &direction_playerskinmilla_4127_0_20, &direction_playerskinmilla_4127_0_20, &direction_playerskinmilla_4127_0_20, &direction_playerskinmilla_4127_0_20, &direction_playerskinmilla_4127_0_20, &direction_playerskinmilla_4127_0_20, &direction_playerskinmilla_4127_0_31, &direction_playerskinmilla_4127_0_31, &direction_playerskinmilla_4127_0_31, &direction_playerskinmilla_4127_0_31, &direction_playerskinmilla_4127_0_31, &direction_playerskinmilla_4127_0_31};
static Image* images_playerskinmilla_4127_1_0[10];
static Direction direction_playerskinmilla_4127_1_0 = {0, 50, 50, 0, -1, images_playerskinmilla_4127_1_0, 10};
static Image* images_playerskinmilla_4127_1_8[10];
static Direction direction_playerskinmilla_4127_1_8 = {8, 50, 50, 0, -1, images_playerskinmilla_4127_1_8, 10};
static Image* images_playerskinmilla_4127_1_15[10];
static Direction direction_playerskinmilla_4127_1_15 = {15, 50, 50, 0, -1, images_playerskinmilla_4127_1_15, 10};
static Image* images_playerskinmilla_4127_1_16[10];
static Direction direction_playerskinmilla_4127_1_16 = {16, 50, 50, 0, -1, images_playerskinmilla_4127_1_16, 10};
static Image* images_playerskinmilla_4127_1_31[10];
static Direction direction_playerskinmilla_4127_1_31 = {31, 50, 50, 0, -1, images_playerskinmilla_4127_1_31, 10};
static Animation anim_playerskinmilla_4127_1 = {&direction_playerskinmilla_4127_1_0, &direction_playerskinmilla_4127_1_0, &direction_playerskinmilla_4127_1_0, &direction_playerskinmilla_4127_1_0, NULL, &direction_playerskinmilla_4127_1_8, &direction_playerskinmilla_4127_1_8, &direction_playerskinmilla_4127_1_8, &direction_playerskinmilla_4127_1_8, &direction_playerskinmilla_4127_1_8, &direction_playerskinmilla_4127_1_8, &direction_playerskinmilla_4127_1_8, &direction_playerskinmilla_4127_1_15, &direction_playerskinmilla_4127_1_15, &direction_playerskinmilla_4127_1_15, &direction_playerskinmilla_4127_1_15, &direction_playerskinmilla_4127_1_16, &direction_playerskinmilla_4127_1_16, &direction_playerskinmilla_4127_1_16, &direction_playerskinmilla_4127_1_16, &direction_playerskinmilla_4127_1_16, &direction_playerskinmilla_4127_1_16, &direction_playerskinmilla_4127_1_16, &direction_playerskinmilla_4127_1_16, &direction_playerskinmilla_4127_1_31, &direction_playerskinmilla_4127_1_31, &direction_playerskinmilla_4127_1_31, &direction_playerskinmilla_4127_1_31, &direction_playerskinmilla_4127_1_31, &direction_playerskinmilla_4127_1_31, &direction_playerskinmilla_4127_1_31, &direction_playerskinmilla_4127_1_31};
static Image* images_playerskinmilla_4127_2_0[8];
static Direction direction_playerskinmilla_4127_2_0 = {0, 50, 50, 2, -1, images_playerskinmilla_4127_2_0, 8};
static Image* images_playerskinmilla_4127_2_15[10];
static Direction direction_playerskinmilla_4127_2_15 = {15, 50, 50, 0, -1, images_playerskinmilla_4127_2_15, 10};
static Image* images_playerskinmilla_4127_2_16[8];
static Direction direction_playerskinmilla_4127_2_16 = {16, 50, 50, 2, -1, images_playerskinmilla_4127_2_16, 8};
static Image* images_playerskinmilla_4127_2_31[10];
static Direction direction_playerskinmilla_4127_2_31 = {31, 50, 50, 0, -1, images_playerskinmilla_4127_2_31, 10};
static Animation anim_playerskinmilla_4127_2 = {&direction_playerskinmilla_4127_2_0, &direction_playerskinmilla_4127_2_0, &direction_playerskinmilla_4127_2_0, &direction_playerskinmilla_4127_2_0, &direction_playerskinmilla_4127_2_0, &direction_playerskinmilla_4127_2_0, &direction_playerskinmilla_4127_2_0, &direction_playerskinmilla_4127_2_0, &direction_playerskinmilla_4127_2_15, &direction_playerskinmilla_4127_2_15, &direction_playerskinmilla_4127_2_15, &direction_playerskinmilla_4127_2_15, &direction_playerskinmilla_4127_2_15, &direction_playerskinmilla_4127_2_15, &direction_playerskinmilla_4127_2_15, &direction_playerskinmilla_4127_2_15, &direction_playerskinmilla_4127_2_16, &direction_playerskinmilla_4127_2_16, &direction_playerskinmilla_4127_2_16, &direction_playerskinmilla_4127_2_16, &direction_playerskinmilla_4127_2_16, &direction_playerskinmilla_4127_2_16, &direction_playerskinmilla_4127_2_16, &direction_playerskinmilla_4127_2_16, &direction_playerskinmilla_4127_2_31, &direction_playerskinmilla_4127_2_31, &direction_playerskinmilla_4127_2_31, &direction_playerskinmilla_4127_2_31, &direction_playerskinmilla_4127_2_31, &direction_playerskinmilla_4127_2_31, &direction_playerskinmilla_4127_2_31, &direction_playerskinmilla_4127_2_31};
static Image* images_playerskinmilla_4127_5_0[5];
static Direction direction_playerskinmilla_4127_5_0 = {0, 15, 15, 4, -1, images_playerskinmilla_4127_5_0, 5};
static Image* images_playerskinmilla_4127_5_16[5];
static Direction direction_playerskinmilla_4127_5_16 = {16, 15, 15, 4, -1, images_playerskinmilla_4127_5_16, 5};
static Animation anim_playerskinmilla_4127_5 = {&direction_playerskinmilla_4127_5_0, &direction_playerskinmilla_4127_5_0, &direction_playerskinmilla_4127_5_0, &direction_playerskinmilla_4127_5_0, &direction_playerskinmilla_4127_5_0, &direction_playerskinmilla_4127_5_0, &direction_playerskinmilla_4127_5_0, &direction_playerskinmilla_4127_5_0, NULL, &direction_playerskinmilla_4127_5_16, &direction_playerskinmilla_4127_5_16, &direction_playerskinmilla_4127_5_16, &direction_playerskinmilla_4127_5_16, &direction_playerskinmilla_4127_5_16, &direction_playerskinmilla_4127_5_16, &direction_playerskinmilla_4127_5_16, &direction_playerskinmilla_4127_5_16, &direction_playerskinmilla_4127_5_16, &direction_playerskinmilla_4127_5_16, &direction_playerskinmilla_4127_5_16, &direction_playerskinmilla_4127_5_16, &direction_playerskinmilla_4127_5_16, &direction_playerskinmilla_4127_5_16, &direction_playerskinmilla_4127_5_16, NULL, &direction_playerskinmilla_4127_5_0, &direction_playerskinmilla_4127_5_0, &direction_playerskinmilla_4127_5_0, &direction_playerskinmilla_4127_5_0, &direction_playerskinmilla_4127_5_0, &direction_playerskinmilla_4127_5_0, &direction_playerskinmilla_4127_5_0};
static Image* images_playerskinmilla_4127_7_0[8];
static Direction direction_playerskinmilla_4127_7_0 = {0, 50, 50, 0, -1, images_playerskinmilla_4127_7_0, 8};
static Image* images_playerskinmilla_4127_7_16[8];
static Direction direction_playerskinmilla_4127_7_16 = {16, 50, 50, 0, -1, images_playerskinmilla_4127_7_16, 8};
static Animation anim_playerskinmilla_4127_7 = {&direction_playerskinmilla_4127_7_0, &direction_playerskinmilla_4127_7_0, &direction_playerskinmilla_4127_7_0, &direction_playerskinmilla_4127_7_0, &direction_playerskinmilla_4127_7_0, &direction_playerskinmilla_4127_7_0, &direction_playerskinmilla_4127_7_0, &direction_playerskinmilla_4127_7_0, NULL, &direction_playerskinmilla_4127_7_16, &direction_playerskinmilla_4127_7_16, &direction_playerskinmilla_4127_7_16, &direction_playerskinmilla_4127_7_16, &direction_playerskinmilla_4127_7_16, &direction_playerskinmilla_4127_7_16, &direction_playerskinmilla_4127_7_16, &direction_playerskinmilla_4127_7_16, &direction_playerskinmilla_4127_7_16, &direction_playerskinmilla_4127_7_16, &direction_playerskinmilla_4127_7_16, &direction_playerskinmilla_4127_7_16, &direction_playerskinmilla_4127_7_16, &direction_playerskinmilla_4127_7_16, &direction_playerskinmilla_4127_7_16, NULL, &direction_playerskinmilla_4127_7_0, &direction_playerskinmilla_4127_7_0, &direction_playerskinmilla_4127_7_0, &direction_playerskinmilla_4127_7_0, &direction_playerskinmilla_4127_7_0, &direction_playerskinmilla_4127_7_0, &direction_playerskinmilla_4127_7_0};
static Image* images_playerskinmilla_4127_8_0[9];
static Direction direction_playerskinmilla_4127_8_0 = {0, 50, 50, 8, 3, images_playerskinmilla_4127_8_0, 9};
static Image* images_playerskinmilla_4127_8_16[9];
static Direction direction_playerskinmilla_4127_8_16 = {16, 50, 50, 8, 3, images_playerskinmilla_4127_8_16, 9};
static Animation anim_playerskinmilla_4127_8 = {&direction_playerskinmilla_4127_8_0, &direction_playerskinmilla_4127_8_0, &direction_playerskinmilla_4127_8_0, &direction_playerskinmilla_4127_8_0, &direction_playerskinmilla_4127_8_0, &direction_playerskinmilla_4127_8_0, &direction_playerskinmilla_4127_8_0, &direction_playerskinmilla_4127_8_0, NULL, &direction_playerskinmilla_4127_8_16, &direction_playerskinmilla_4127_8_16, &direction_playerskinmilla_4127_8_16, &direction_playerskinmilla_4127_8_16, &direction_playerskinmilla_4127_8_16, &direction_playerskinmilla_4127_8_16, &direction_playerskinmilla_4127_8_16, &direction_playerskinmilla_4127_8_16, &direction_playerskinmilla_4127_8_16, &direction_playerskinmilla_4127_8_16, &direction_playerskinmilla_4127_8_16, &direction_playerskinmilla_4127_8_16, &direction_playerskinmilla_4127_8_16, &direction_playerskinmilla_4127_8_16, &direction_playerskinmilla_4127_8_16, NULL, &direction_playerskinmilla_4127_8_0, &direction_playerskinmilla_4127_8_0, &direction_playerskinmilla_4127_8_0, &direction_playerskinmilla_4127_8_0, &direction_playerskinmilla_4127_8_0, &direction_playerskinmilla_4127_8_0, &direction_playerskinmilla_4127_8_0};
static Image* images_playerskinmilla_4127_9_0[8];
static Direction direction_playerskinmilla_4127_9_0 = {0, 0, 0, 0, -1, images_playerskinmilla_4127_9_0, 8};
static Animation anim_playerskinmilla_4127_9 = {&direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, NULL, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0, &direction_playerskinmilla_4127_9_0};
static Image* images_playerskinmilla_4127_10_0[7];
static Direction direction_playerskinmilla_4127_10_0 = {0, 12, 12, 2, -1, images_playerskinmilla_4127_10_0, 7};
static Image* images_playerskinmilla_4127_10_16[7];
static Direction direction_playerskinmilla_4127_10_16 = {16, 12, 12, 2, -1, images_playerskinmilla_4127_10_16, 7};
static Animation anim_playerskinmilla_4127_10 = {&direction_playerskinmilla_4127_10_0, &direction_playerskinmilla_4127_10_0, &direction_playerskinmilla_4127_10_0, &direction_playerskinmilla_4127_10_0, &direction_playerskinmilla_4127_10_0, &direction_playerskinmilla_4127_10_0, &direction_playerskinmilla_4127_10_0, &direction_playerskinmilla_4127_10_0, NULL, &direction_playerskinmilla_4127_10_16, &direction_playerskinmilla_4127_10_16, &direction_playerskinmilla_4127_10_16, &direction_playerskinmilla_4127_10_16, &direction_playerskinmilla_4127_10_16, &direction_playerskinmilla_4127_10_16, &direction_playerskinmilla_4127_10_16, &direction_playerskinmilla_4127_10_16, &direction_playerskinmilla_4127_10_16, &direction_playerskinmilla_4127_10_16, &direction_playerskinmilla_4127_10_16, &direction_playerskinmilla_4127_10_16, &direction_playerskinmilla_4127_10_16, &direction_playerskinmilla_4127_10_16, &direction_playerskinmilla_4127_10_16, NULL, &direction_playerskinmilla_4127_10_0, &direction_playerskinmilla_4127_10_0, &direction_playerskinmilla_4127_10_0, &direction_playerskinmilla_4127_10_0, &direction_playerskinmilla_4127_10_0, &direction_playerskinmilla_4127_10_0, &direction_playerskinmilla_4127_10_0};
static Image* images_playerskinmilla_4127_11_0[3];
static Direction direction_playerskinmilla_4127_11_0 = {0, 30, 30, 2, -1, images_playerskinmilla_4127_11_0, 3};
static Image* images_playerskinmilla_4127_11_16[3];
static Direction direction_playerskinmilla_4127_11_16 = {16, 30, 30, 2, -1, images_playerskinmilla_4127_11_16, 3};
static Animation anim_playerskinmilla_4127_11 = {&direction_playerskinmilla_4127_11_0, &direction_playerskinmilla_4127_11_0, &direction_playerskinmilla_4127_11_0, &direction_playerskinmilla_4127_11_0, &direction_playerskinmilla_4127_11_0, &direction_playerskinmilla_4127_11_0, &direction_playerskinmilla_4127_11_0, &direction_playerskinmilla_4127_11_0, NULL, &direction_playerskinmilla_4127_11_16, &direction_playerskinmilla_4127_11_16, &direction_playerskinmilla_4127_11_16, &direction_playerskinmilla_4127_11_16, &direction_playerskinmilla_4127_11_16, &direction_playerskinmilla_4127_11_16, &direction_playerskinmilla_4127_11_16, &direction_playerskinmilla_4127_11_16, &direction_playerskinmilla_4127_11_16, &direction_playerskinmilla_4127_11_16, &direction_playerskinmilla_4127_11_16, &direction_playerskinmilla_4127_11_16, &direction_playerskinmilla_4127_11_16, &direction_playerskinmilla_4127_11_16, &direction_playerskinmilla_4127_11_16, NULL, &direction_playerskinmilla_4127_11_0, &direction_playerskinmilla_4127_11_0, &direction_playerskinmilla_4127_11_0, &direction_playerskinmilla_4127_11_0, &direction_playerskinmilla_4127_11_0, &direction_playerskinmilla_4127_11_0, &direction_playerskinmilla_4127_11_0};
static Image* images_playerskinmilla_4127_12_0[8];
static Direction direction_playerskinmilla_4127_12_0 = {0, 14, 14, 0, -1, images_playerskinmilla_4127_12_0, 8};
static Image* images_playerskinmilla_4127_12_16[8];
static Direction direction_playerskinmilla_4127_12_16 = {16, 14, 14, 0, -1, images_playerskinmilla_4127_12_16, 8};
static Animation anim_playerskinmilla_4127_12 = {&direction_playerskinmilla_4127_12_0, &direction_playerskinmilla_4127_12_0, &direction_playerskinmilla_4127_12_0, &direction_playerskinmilla_4127_12_0, &direction_playerskinmilla_4127_12_0, &direction_playerskinmilla_4127_12_0, &direction_playerskinmilla_4127_12_0, &direction_playerskinmilla_4127_12_0, NULL, &direction_playerskinmilla_4127_12_16, &direction_playerskinmilla_4127_12_16, &direction_playerskinmilla_4127_12_16, &direction_playerskinmilla_4127_12_16, &direction_playerskinmilla_4127_12_16, &direction_playerskinmilla_4127_12_16, &direction_playerskinmilla_4127_12_16, &direction_playerskinmilla_4127_12_16, &direction_playerskinmilla_4127_12_16, &direction_playerskinmilla_4127_12_16, &direction_playerskinmilla_4127_12_16, &direction_playerskinmilla_4127_12_16, &direction_playerskinmilla_4127_12_16, &direction_playerskinmilla_4127_12_16, &direction_playerskinmilla_4127_12_16, NULL, &direction_playerskinmilla_4127_12_0, &direction_playerskinmilla_4127_12_0, &direction_playerskinmilla_4127_12_0, &direction_playerskinmilla_4127_12_0, &direction_playerskinmilla_4127_12_0, &direction_playerskinmilla_4127_12_0, &direction_playerskinmilla_4127_12_0};
static Image* images_playerskinmilla_4127_14_0[7];
static Direction direction_playerskinmilla_4127_14_0 = {0, 50, 50, 0, -1, images_playerskinmilla_4127_14_0, 7};
static Image* images_playerskinmilla_4127_14_16[7];
static Direction direction_playerskinmilla_4127_14_16 = {16, 50, 50, 0, -1, images_playerskinmilla_4127_14_16, 7};
static Animation anim_playerskinmilla_4127_14 = {&direction_playerskinmilla_4127_14_0, &direction_playerskinmilla_4127_14_0, &direction_playerskinmilla_4127_14_0, &direction_playerskinmilla_4127_14_0, &direction_playerskinmilla_4127_14_0, &direction_playerskinmilla_4127_14_0, &direction_playerskinmilla_4127_14_0, &direction_playerskinmilla_4127_14_0, NULL, &direction_playerskinmilla_4127_14_16, &direction_playerskinmilla_4127_14_16, &direction_playerskinmilla_4127_14_16, &direction_playerskinmilla_4127_14_16, &direction_playerskinmilla_4127_14_16, &direction_playerskinmilla_4127_14_16, &direction_playerskinmilla_4127_14_16, &direction_playerskinmilla_4127_14_16, &direction_playerskinmilla_4127_14_16, &direction_playerskinmilla_4127_14_16, &direction_playerskinmilla_4127_14_16, &direction_playerskinmilla_4127_14_16, &direction_playerskinmilla_4127_14_16, &direction_playerskinmilla_4127_14_16, &direction_playerskinmilla_4127_14_16, NULL, &direction_playerskinmilla_4127_14_0, &direction_playerskinmilla_4127_14_0, &direction_playerskinmilla_4127_14_0, &direction_playerskinmilla_4127_14_0, &direction_playerskinmilla_4127_14_0, &direction_playerskinmilla_4127_14_0, &direction_playerskinmilla_4127_14_0};
static Image* images_playerskinmilla_4127_15_0[9];
static Direction direction_playerskinmilla_4127_15_0 = {0, 15, 15, 0, -1, images_playerskinmilla_4127_15_0, 9};
static Image* images_playerskinmilla_4127_15_16[9];
static Direction direction_playerskinmilla_4127_15_16 = {16, 15, 15, 0, -1, images_playerskinmilla_4127_15_16, 9};
static Animation anim_playerskinmilla_4127_15 = {&direction_playerskinmilla_4127_15_0, &direction_playerskinmilla_4127_15_0, &direction_playerskinmilla_4127_15_0, &direction_playerskinmilla_4127_15_0, &direction_playerskinmilla_4127_15_0, &direction_playerskinmilla_4127_15_0, &direction_playerskinmilla_4127_15_0, &direction_playerskinmilla_4127_15_0, NULL, &direction_playerskinmilla_4127_15_16, &direction_playerskinmilla_4127_15_16, &direction_playerskinmilla_4127_15_16, &direction_playerskinmilla_4127_15_16, &direction_playerskinmilla_4127_15_16, &direction_playerskinmilla_4127_15_16, &direction_playerskinmilla_4127_15_16, &direction_playerskinmilla_4127_15_16, &direction_playerskinmilla_4127_15_16, &direction_playerskinmilla_4127_15_16, &direction_playerskinmilla_4127_15_16, &direction_playerskinmilla_4127_15_16, &direction_playerskinmilla_4127_15_16, &direction_playerskinmilla_4127_15_16, &direction_playerskinmilla_4127_15_16, NULL, &direction_playerskinmilla_4127_15_0, &direction_playerskinmilla_4127_15_0, &direction_playerskinmilla_4127_15_0, &direction_playerskinmilla_4127_15_0, &direction_playerskinmilla_4127_15_0, &direction_playerskinmilla_4127_15_0, &direction_playerskinmilla_4127_15_0};
static Image* images_playerskinmilla_4127_16_0[2];
static Direction direction_playerskinmilla_4127_16_0 = {0, 14, 14, 0, -1, images_playerskinmilla_4127_16_0, 2};
static Image* images_playerskinmilla_4127_16_15[10];
static Direction direction_playerskinmilla_4127_16_15 = {15, 100, 100, 0, -1, images_playerskinmilla_4127_16_15, 10};
static Image* images_playerskinmilla_4127_16_16[2];
static Direction direction_playerskinmilla_4127_16_16 = {16, 14, 14, 0, -1, images_playerskinmilla_4127_16_16, 2};
static Image* images_playerskinmilla_4127_16_31[10];
static Direction direction_playerskinmilla_4127_16_31 = {31, 100, 100, 0, -1, images_playerskinmilla_4127_16_31, 10};
static Animation anim_playerskinmilla_4127_16 = {&direction_playerskinmilla_4127_16_0, &direction_playerskinmilla_4127_16_0, &direction_playerskinmilla_4127_16_0, &direction_playerskinmilla_4127_16_0, &direction_playerskinmilla_4127_16_0, &direction_playerskinmilla_4127_16_0, &direction_playerskinmilla_4127_16_0, &direction_playerskinmilla_4127_16_0, &direction_playerskinmilla_4127_16_15, &direction_playerskinmilla_4127_16_15, &direction_playerskinmilla_4127_16_15, &direction_playerskinmilla_4127_16_15, &direction_playerskinmilla_4127_16_15, &direction_playerskinmilla_4127_16_15, &direction_playerskinmilla_4127_16_15, &direction_playerskinmilla_4127_16_15, &direction_playerskinmilla_4127_16_16, &direction_playerskinmilla_4127_16_16, &direction_playerskinmilla_4127_16_16, &direction_playerskinmilla_4127_16_16, &direction_playerskinmilla_4127_16_16, &direction_playerskinmilla_4127_16_16, &direction_playerskinmilla_4127_16_16, &direction_playerskinmilla_4127_16_16, &direction_playerskinmilla_4127_16_31, &direction_playerskinmilla_4127_16_31, &direction_playerskinmilla_4127_16_31, &direction_playerskinmilla_4127_16_31, &direction_playerskinmilla_4127_16_31, &direction_playerskinmilla_4127_16_31, &direction_playerskinmilla_4127_16_31, &direction_playerskinmilla_4127_16_31};
static Image* images_playerskinmilla_4127_17_0[4];
static Direction direction_playerskinmilla_4127_17_0 = {0, 25, 25, 0, -1, images_playerskinmilla_4127_17_0, 4};
static Image* images_playerskinmilla_4127_17_8[3];
static Direction direction_playerskinmilla_4127_17_8 = {8, 20, 20, 0, -1, images_playerskinmilla_4127_17_8, 3};
static Image* images_playerskinmilla_4127_17_16[4];
static Direction direction_playerskinmilla_4127_17_16 = {16, 25, 25, 0, -1, images_playerskinmilla_4127_17_16, 4};
static Animation anim_playerskinmilla_4127_17 = {&direction_playerskinmilla_4127_17_0, &direction_playerskinmilla_4127_17_0, &direction_playerskinmilla_4127_17_0, &direction_playerskinmilla_4127_17_0, NULL, &direction_playerskinmilla_4127_17_8, &direction_playerskinmilla_4127_17_8, &direction_playerskinmilla_4127_17_8, &direction_playerskinmilla_4127_17_8, &direction_playerskinmilla_4127_17_8, &direction_playerskinmilla_4127_17_8, &direction_playerskinmilla_4127_17_8, NULL, &direction_playerskinmilla_4127_17_16, &direction_playerskinmilla_4127_17_16, &direction_playerskinmilla_4127_17_16, &direction_playerskinmilla_4127_17_16, &direction_playerskinmilla_4127_17_16, &direction_playerskinmilla_4127_17_16, &direction_playerskinmilla_4127_17_16, &direction_playerskinmilla_4127_17_16, &direction_playerskinmilla_4127_17_16, &direction_playerskinmilla_4127_17_16, &direction_playerskinmilla_4127_17_16, NULL, &direction_playerskinmilla_4127_17_0, &direction_playerskinmilla_4127_17_0, &direction_playerskinmilla_4127_17_0, &direction_playerskinmilla_4127_17_0, &direction_playerskinmilla_4127_17_0, &direction_playerskinmilla_4127_17_0, &direction_playerskinmilla_4127_17_0};
static Image* images_playerskinmilla_4127_18_0[5];
static Direction direction_playerskinmilla_4127_18_0 = {0, 70, 70, 0, -1, images_playerskinmilla_4127_18_0, 5};
static Image* images_playerskinmilla_4127_18_16[5];
static Direction direction_playerskinmilla_4127_18_16 = {16, 70, 70, 0, -1, images_playerskinmilla_4127_18_16, 5};
static Animation anim_playerskinmilla_4127_18 = {&direction_playerskinmilla_4127_18_0, &direction_playerskinmilla_4127_18_0, &direction_playerskinmilla_4127_18_0, &direction_playerskinmilla_4127_18_0, &direction_playerskinmilla_4127_18_0, &direction_playerskinmilla_4127_18_0, &direction_playerskinmilla_4127_18_0, &direction_playerskinmilla_4127_18_0, NULL, &direction_playerskinmilla_4127_18_16, &direction_playerskinmilla_4127_18_16, &direction_playerskinmilla_4127_18_16, &direction_playerskinmilla_4127_18_16, &direction_playerskinmilla_4127_18_16, &direction_playerskinmilla_4127_18_16, &direction_playerskinmilla_4127_18_16, &direction_playerskinmilla_4127_18_16, &direction_playerskinmilla_4127_18_16, &direction_playerskinmilla_4127_18_16, &direction_playerskinmilla_4127_18_16, &direction_playerskinmilla_4127_18_16, &direction_playerskinmilla_4127_18_16, &direction_playerskinmilla_4127_18_16, &direction_playerskinmilla_4127_18_16, NULL, &direction_playerskinmilla_4127_18_0, &direction_playerskinmilla_4127_18_0, &direction_playerskinmilla_4127_18_0, &direction_playerskinmilla_4127_18_0, &direction_playerskinmilla_4127_18_0, &direction_playerskinmilla_4127_18_0, &direction_playerskinmilla_4127_18_0};
static Image* images_playerskinmilla_4127_20_0[5];
static Direction direction_playerskinmilla_4127_20_0 = {0, 15, 15, 0, 1, images_playerskinmilla_4127_20_0, 5};
static Image* images_playerskinmilla_4127_20_16[5];
static Direction direction_playerskinmilla_4127_20_16 = {16, 15, 15, 0, 1, images_playerskinmilla_4127_20_16, 5};
static Animation anim_playerskinmilla_4127_20 = {&direction_playerskinmilla_4127_20_0, &direction_playerskinmilla_4127_20_0, &direction_playerskinmilla_4127_20_0, &direction_playerskinmilla_4127_20_0, &direction_playerskinmilla_4127_20_0, &direction_playerskinmilla_4127_20_0, &direction_playerskinmilla_4127_20_0, &direction_playerskinmilla_4127_20_0, NULL, &direction_playerskinmilla_4127_20_16, &direction_playerskinmilla_4127_20_16, &direction_playerskinmilla_4127_20_16, &direction_playerskinmilla_4127_20_16, &direction_playerskinmilla_4127_20_16, &direction_playerskinmilla_4127_20_16, &direction_playerskinmilla_4127_20_16, &direction_playerskinmilla_4127_20_16, &direction_playerskinmilla_4127_20_16, &direction_playerskinmilla_4127_20_16, &direction_playerskinmilla_4127_20_16, &direction_playerskinmilla_4127_20_16, &direction_playerskinmilla_4127_20_16, &direction_playerskinmilla_4127_20_16, &direction_playerskinmilla_4127_20_16, NULL, &direction_playerskinmilla_4127_20_0, &direction_playerskinmilla_4127_20_0, &direction_playerskinmilla_4127_20_0, &direction_playerskinmilla_4127_20_0, &direction_playerskinmilla_4127_20_0, &direction_playerskinmilla_4127_20_0, &direction_playerskinmilla_4127_20_0};
static Image* images_playerskinmilla_4127_23_0[6];
static Direction direction_playerskinmilla_4127_23_0 = {0, 100, 100, 0, -1, images_playerskinmilla_4127_23_0, 6};
static Image* images_playerskinmilla_4127_23_15[10];
static Direction direction_playerskinmilla_4127_23_15 = {15, 100, 100, 0, -1, images_playerskinmilla_4127_23_15, 10};
static Image* images_playerskinmilla_4127_23_16[6];
static Direction direction_playerskinmilla_4127_23_16 = {16, 100, 100, 0, -1, images_playerskinmilla_4127_23_16, 6};
static Image* images_playerskinmilla_4127_23_31[10];
static Direction direction_playerskinmilla_4127_23_31 = {31, 100, 100, 0, -1, images_playerskinmilla_4127_23_31, 10};
static Animation anim_playerskinmilla_4127_23 = {&direction_playerskinmilla_4127_23_0, &direction_playerskinmilla_4127_23_0, &direction_playerskinmilla_4127_23_0, &direction_playerskinmilla_4127_23_0, &direction_playerskinmilla_4127_23_0, &direction_playerskinmilla_4127_23_0, &direction_playerskinmilla_4127_23_0, &direction_playerskinmilla_4127_23_0, &direction_playerskinmilla_4127_23_15, &direction_playerskinmilla_4127_23_15, &direction_playerskinmilla_4127_23_15, &direction_playerskinmilla_4127_23_15, &direction_playerskinmilla_4127_23_15, &direction_playerskinmilla_4127_23_15, &direction_playerskinmilla_4127_23_15, &direction_playerskinmilla_4127_23_15, &direction_playerskinmilla_4127_23_16, &direction_playerskinmilla_4127_23_16, &direction_playerskinmilla_4127_23_16, &direction_playerskinmilla_4127_23_16, &direction_playerskinmilla_4127_23_16, &direction_playerskinmilla_4127_23_16, &direction_playerskinmilla_4127_23_16, &direction_playerskinmilla_4127_23_16, &direction_playerskinmilla_4127_23_31, &direction_playerskinmilla_4127_23_31, &direction_playerskinmilla_4127_23_31, &direction_playerskinmilla_4127_23_31, &direction_playerskinmilla_4127_23_31, &direction_playerskinmilla_4127_23_31, &direction_playerskinmilla_4127_23_31, &direction_playerskinmilla_4127_23_31};
static Image* images_playerskinmilla_4127_24_0[13];
static Direction direction_playerskinmilla_4127_24_0 = {0, 20, 20, 10, -1, images_playerskinmilla_4127_24_0, 13};
static Image* images_playerskinmilla_4127_24_8[7];
static Direction direction_playerskinmilla_4127_24_8 = {8, 50, 50, 0, 1, images_playerskinmilla_4127_24_8, 7};
static Image* images_playerskinmilla_4127_24_15[13];
static Direction direction_playerskinmilla_4127_24_15 = {15, 20, 20, 10, -1, images_playerskinmilla_4127_24_15, 13};
static Image* images_playerskinmilla_4127_24_16[13];
static Direction direction_playerskinmilla_4127_24_16 = {16, 20, 20, 10, -1, images_playerskinmilla_4127_24_16, 13};
static Image* images_playerskinmilla_4127_24_31[13];
static Direction direction_playerskinmilla_4127_24_31 = {31, 20, 20, 10, -1, images_playerskinmilla_4127_24_31, 13};
static Animation anim_playerskinmilla_4127_24 = {&direction_playerskinmilla_4127_24_0, &direction_playerskinmilla_4127_24_0, &direction_playerskinmilla_4127_24_0, &direction_playerskinmilla_4127_24_0, NULL, &direction_playerskinmilla_4127_24_8, &direction_playerskinmilla_4127_24_8, &direction_playerskinmilla_4127_24_8, &direction_playerskinmilla_4127_24_8, &direction_playerskinmilla_4127_24_8, &direction_playerskinmilla_4127_24_8, &direction_playerskinmilla_4127_24_8, &direction_playerskinmilla_4127_24_15, &direction_playerskinmilla_4127_24_15, &direction_playerskinmilla_4127_24_15, &direction_playerskinmilla_4127_24_15, &direction_playerskinmilla_4127_24_16, &direction_playerskinmilla_4127_24_16, &direction_playerskinmilla_4127_24_16, &direction_playerskinmilla_4127_24_16, &direction_playerskinmilla_4127_24_16, &direction_playerskinmilla_4127_24_16, &direction_playerskinmilla_4127_24_16, &direction_playerskinmilla_4127_24_16, &direction_playerskinmilla_4127_24_31, &direction_playerskinmilla_4127_24_31, &direction_playerskinmilla_4127_24_31, &direction_playerskinmilla_4127_24_31, &direction_playerskinmilla_4127_24_31, &direction_playerskinmilla_4127_24_31, &direction_playerskinmilla_4127_24_31, &direction_playerskinmilla_4127_24_31};
static Image* images_playerskinmilla_4127_25_0[7];
static Direction direction_playerskinmilla_4127_25_0 = {0, 0, 0, 0, -1, images_playerskinmilla_4127_25_0, 7};
static Image* images_playerskinmilla_4127_25_16[7];
static Direction direction_playerskinmilla_4127_25_16 = {16, 0, 0, 0, -1, images_playerskinmilla_4127_25_16, 7};
static Animation anim_playerskinmilla_4127_25 = {&direction_playerskinmilla_4127_25_0, &direction_playerskinmilla_4127_25_0, &direction_playerskinmilla_4127_25_0, &direction_playerskinmilla_4127_25_0, &direction_playerskinmilla_4127_25_0, &direction_playerskinmilla_4127_25_0, &direction_playerskinmilla_4127_25_0, &direction_playerskinmilla_4127_25_0, NULL, &direction_playerskinmilla_4127_25_16, &direction_playerskinmilla_4127_25_16, &direction_playerskinmilla_4127_25_16, &direction_playerskinmilla_4127_25_16, &direction_playerskinmilla_4127_25_16, &direction_playerskinmilla_4127_25_16, &direction_playerskinmilla_4127_25_16, &direction_playerskinmilla_4127_25_16, &direction_playerskinmilla_4127_25_16, &direction_playerskinmilla_4127_25_16, &direction_playerskinmilla_4127_25_16, &direction_playerskinmilla_4127_25_16, &direction_playerskinmilla_4127_25_16, &direction_playerskinmilla_4127_25_16, &direction_playerskinmilla_4127_25_16, NULL, &direction_playerskinmilla_4127_25_0, &direction_playerskinmilla_4127_25_0, &direction_playerskinmilla_4127_25_0, &direction_playerskinmilla_4127_25_0, &direction_playerskinmilla_4127_25_0, &direction_playerskinmilla_4127_25_0, &direction_playerskinmilla_4127_25_0};
static Image* images_playerskinmilla_4127_26_0[6];
static Direction direction_playerskinmilla_4127_26_0 = {0, 50, 50, 0, -1, images_playerskinmilla_4127_26_0, 6};
static Image* images_playerskinmilla_4127_26_8[3];
static Direction direction_playerskinmilla_4127_26_8 = {8, 50, 50, 0, 1, images_playerskinmilla_4127_26_8, 3};
static Image* images_playerskinmilla_4127_26_16[6];
static Direction direction_playerskinmilla_4127_26_16 = {16, 50, 50, 0, -1, images_playerskinmilla_4127_26_16, 6};
static Animation anim_playerskinmilla_4127_26 = {&direction_playerskinmilla_4127_26_0, &direction_playerskinmilla_4127_26_0, &direction_playerskinmilla_4127_26_0, &direction_playerskinmilla_4127_26_0, NULL, &direction_playerskinmilla_4127_26_8, &direction_playerskinmilla_4127_26_8, &direction_playerskinmilla_4127_26_8, &direction_playerskinmilla_4127_26_8, &direction_playerskinmilla_4127_26_8, &direction_playerskinmilla_4127_26_8, &direction_playerskinmilla_4127_26_8, NULL, &direction_playerskinmilla_4127_26_16, &direction_playerskinmilla_4127_26_16, &direction_playerskinmilla_4127_26_16, &direction_playerskinmilla_4127_26_16, &direction_playerskinmilla_4127_26_16, &direction_playerskinmilla_4127_26_16, &direction_playerskinmilla_4127_26_16, &direction_playerskinmilla_4127_26_16, &direction_playerskinmilla_4127_26_16, &direction_playerskinmilla_4127_26_16, &direction_playerskinmilla_4127_26_16, NULL, &direction_playerskinmilla_4127_26_0, &direction_playerskinmilla_4127_26_0, &direction_playerskinmilla_4127_26_0, &direction_playerskinmilla_4127_26_0, &direction_playerskinmilla_4127_26_0, &direction_playerskinmilla_4127_26_0, &direction_playerskinmilla_4127_26_0};
static Image* images_playerskinmilla_4127_27_0[9];
static Direction direction_playerskinmilla_4127_27_0 = {0, 50, 50, 8, 3, images_playerskinmilla_4127_27_0, 9};
static Image* images_playerskinmilla_4127_27_16[9];
static Direction direction_playerskinmilla_4127_27_16 = {16, 50, 50, 8, 3, images_playerskinmilla_4127_27_16, 9};
static Animation anim_playerskinmilla_4127_27 = {&direction_playerskinmilla_4127_27_0, &direction_playerskinmilla_4127_27_0, &direction_playerskinmilla_4127_27_0, &direction_playerskinmilla_4127_27_0, &direction_playerskinmilla_4127_27_0, &direction_playerskinmilla_4127_27_0, &direction_playerskinmilla_4127_27_0, &direction_playerskinmilla_4127_27_0, NULL, &direction_playerskinmilla_4127_27_16, &direction_playerskinmilla_4127_27_16, &direction_playerskinmilla_4127_27_16, &direction_playerskinmilla_4127_27_16, &direction_playerskinmilla_4127_27_16, &direction_playerskinmilla_4127_27_16, &direction_playerskinmilla_4127_27_16, &direction_playerskinmilla_4127_27_16, &direction_playerskinmilla_4127_27_16, &direction_playerskinmilla_4127_27_16, &direction_playerskinmilla_4127_27_16, &direction_playerskinmilla_4127_27_16, &direction_playerskinmilla_4127_27_16, &direction_playerskinmilla_4127_27_16, &direction_playerskinmilla_4127_27_16, NULL, &direction_playerskinmilla_4127_27_0, &direction_playerskinmilla_4127_27_0, &direction_playerskinmilla_4127_27_0, &direction_playerskinmilla_4127_27_0, &direction_playerskinmilla_4127_27_0, &direction_playerskinmilla_4127_27_0, &direction_playerskinmilla_4127_27_0};
static Image* images_playerskinmilla_4127_31_0[4];
static Direction direction_playerskinmilla_4127_31_0 = {0, 25, 25, 0, -1, images_playerskinmilla_4127_31_0, 4};
static Image* images_playerskinmilla_4127_31_16[4];
static Direction direction_playerskinmilla_4127_31_16 = {16, 25, 25, 0, -1, images_playerskinmilla_4127_31_16, 4};
static Animation anim_playerskinmilla_4127_31 = {&direction_playerskinmilla_4127_31_0, &direction_playerskinmilla_4127_31_0, &direction_playerskinmilla_4127_31_0, &direction_playerskinmilla_4127_31_0, &direction_playerskinmilla_4127_31_0, &direction_playerskinmilla_4127_31_0, &direction_playerskinmilla_4127_31_0, &direction_playerskinmilla_4127_31_0, NULL, &direction_playerskinmilla_4127_31_16, &direction_playerskinmilla_4127_31_16, &direction_playerskinmilla_4127_31_16, &direction_playerskinmilla_4127_31_16, &direction_playerskinmilla_4127_31_16, &direction_playerskinmilla_4127_31_16, &direction_playerskinmilla_4127_31_16, &direction_playerskinmilla_4127_31_16, &direction_playerskinmilla_4127_31_16, &direction_playerskinmilla_4127_31_16, &direction_playerskinmilla_4127_31_16, &direction_playerskinmilla_4127_31_16, &direction_playerskinmilla_4127_31_16, &direction_playerskinmilla_4127_31_16, &direction_playerskinmilla_4127_31_16, NULL, &direction_playerskinmilla_4127_31_0, &direction_playerskinmilla_4127_31_0, &direction_playerskinmilla_4127_31_0, &direction_playerskinmilla_4127_31_0, &direction_playerskinmilla_4127_31_0, &direction_playerskinmilla_4127_31_0, &direction_playerskinmilla_4127_31_0};
static Image* images_playerskinmilla_4127_32_0[4];
static Direction direction_playerskinmilla_4127_32_0 = {0, 25, 25, 0, -1, images_playerskinmilla_4127_32_0, 4};
static Image* images_playerskinmilla_4127_32_16[4];
static Direction direction_playerskinmilla_4127_32_16 = {16, 25, 25, 0, -1, images_playerskinmilla_4127_32_16, 4};
static Animation anim_playerskinmilla_4127_32 = {&direction_playerskinmilla_4127_32_0, &direction_playerskinmilla_4127_32_0, &direction_playerskinmilla_4127_32_0, &direction_playerskinmilla_4127_32_0, &direction_playerskinmilla_4127_32_0, &direction_playerskinmilla_4127_32_0, &direction_playerskinmilla_4127_32_0, &direction_playerskinmilla_4127_32_0, NULL, &direction_playerskinmilla_4127_32_16, &direction_playerskinmilla_4127_32_16, &direction_playerskinmilla_4127_32_16, &direction_playerskinmilla_4127_32_16, &direction_playerskinmilla_4127_32_16, &direction_playerskinmilla_4127_32_16, &direction_playerskinmilla_4127_32_16, &direction_playerskinmilla_4127_32_16, &direction_playerskinmilla_4127_32_16, &direction_playerskinmilla_4127_32_16, &direction_playerskinmilla_4127_32_16, &direction_playerskinmilla_4127_32_16, &direction_playerskinmilla_4127_32_16, &direction_playerskinmilla_4127_32_16, &direction_playerskinmilla_4127_32_16, NULL, &direction_playerskinmilla_4127_32_0, &direction_playerskinmilla_4127_32_0, &direction_playerskinmilla_4127_32_0, &direction_playerskinmilla_4127_32_0, &direction_playerskinmilla_4127_32_0, &direction_playerskinmilla_4127_32_0, &direction_playerskinmilla_4127_32_0};
static Image* images_playerskinmilla_4127_33_0[9];
static Direction direction_playerskinmilla_4127_33_0 = {0, 50, 50, 0, 1, images_playerskinmilla_4127_33_0, 9};
static Animation anim_playerskinmilla_4127_33 = {&direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, NULL, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0, &direction_playerskinmilla_4127_33_0};
static Image* images_playerskinmilla_4127_35_0[8];
static Direction direction_playerskinmilla_4127_35_0 = {0, 0, 0, 0, -1, images_playerskinmilla_4127_35_0, 8};
static Animation anim_playerskinmilla_4127_35 = {&direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, NULL, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0, &direction_playerskinmilla_4127_35_0};
static Image* images_playerskinmilla_4127_36_0[1];
static Direction direction_playerskinmilla_4127_36_0 = {0, 50, 50, 0, 4, images_playerskinmilla_4127_36_0, 1};
static Animation anim_playerskinmilla_4127_36 = {&direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, NULL, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0, &direction_playerskinmilla_4127_36_0};
static Image* images_playerskinmilla_4127_37_0[13];
static Direction direction_playerskinmilla_4127_37_0 = {0, 16, 16, 12, -1, images_playerskinmilla_4127_37_0, 13};
static Image* images_playerskinmilla_4127_37_1[6];
static Direction direction_playerskinmilla_4127_37_1 = {1, 14, 14, 5, -1, images_playerskinmilla_4127_37_1, 6};
static Image* images_playerskinmilla_4127_37_16[13];
static Direction direction_playerskinmilla_4127_37_16 = {16, 16, 16, 12, -1, images_playerskinmilla_4127_37_16, 13};
static Image* images_playerskinmilla_4127_37_17[6];
static Direction direction_playerskinmilla_4127_37_17 = {17, 14, 14, 5, -1, images_playerskinmilla_4127_37_17, 6};
static Animation anim_playerskinmilla_4127_37 = {&direction_playerskinmilla_4127_37_0, &direction_playerskinmilla_4127_37_1, &direction_playerskinmilla_4127_37_1, &direction_playerskinmilla_4127_37_1, &direction_playerskinmilla_4127_37_1, &direction_playerskinmilla_4127_37_1, &direction_playerskinmilla_4127_37_1, &direction_playerskinmilla_4127_37_1, &direction_playerskinmilla_4127_37_1, &direction_playerskinmilla_4127_37_16, &direction_playerskinmilla_4127_37_16, &direction_playerskinmilla_4127_37_16, &direction_playerskinmilla_4127_37_16, &direction_playerskinmilla_4127_37_16, &direction_playerskinmilla_4127_37_16, &direction_playerskinmilla_4127_37_16, &direction_playerskinmilla_4127_37_16, &direction_playerskinmilla_4127_37_17, &direction_playerskinmilla_4127_37_17, &direction_playerskinmilla_4127_37_17, &direction_playerskinmilla_4127_37_17, &direction_playerskinmilla_4127_37_17, &direction_playerskinmilla_4127_37_17, &direction_playerskinmilla_4127_37_17, &direction_playerskinmilla_4127_37_17, &direction_playerskinmilla_4127_37_0, &direction_playerskinmilla_4127_37_0, &direction_playerskinmilla_4127_37_0, &direction_playerskinmilla_4127_37_0, &direction_playerskinmilla_4127_37_0, &direction_playerskinmilla_4127_37_0, &direction_playerskinmilla_4127_37_0};
static Image* images_playerskinmilla_4127_38_0[4];
static Direction direction_playerskinmilla_4127_38_0 = {0, 18, 18, 3, -1, images_playerskinmilla_4127_38_0, 4};
static Image* images_playerskinmilla_4127_38_16[4];
static Direction direction_playerskinmilla_4127_38_16 = {16, 18, 18, 3, -1, images_playerskinmilla_4127_38_16, 4};
static Animation anim_playerskinmilla_4127_38 = {&direction_playerskinmilla_4127_38_0, &direction_playerskinmilla_4127_38_0, &direction_playerskinmilla_4127_38_0, &direction_playerskinmilla_4127_38_0, &direction_playerskinmilla_4127_38_0, &direction_playerskinmilla_4127_38_0, &direction_playerskinmilla_4127_38_0, &direction_playerskinmilla_4127_38_0, NULL, &direction_playerskinmilla_4127_38_16, &direction_playerskinmilla_4127_38_16, &direction_playerskinmilla_4127_38_16, &direction_playerskinmilla_4127_38_16, &direction_playerskinmilla_4127_38_16, &direction_playerskinmilla_4127_38_16, &direction_playerskinmilla_4127_38_16, &direction_playerskinmilla_4127_38_16, &direction_playerskinmilla_4127_38_16, &direction_playerskinmilla_4127_38_16, &direction_playerskinmilla_4127_38_16, &direction_playerskinmilla_4127_38_16, &direction_playerskinmilla_4127_38_16, &direction_playerskinmilla_4127_38_16, &direction_playerskinmilla_4127_38_16, NULL, &direction_playerskinmilla_4127_38_0, &direction_playerskinmilla_4127_38_0, &direction_playerskinmilla_4127_38_0, &direction_playerskinmilla_4127_38_0, &direction_playerskinmilla_4127_38_0, &direction_playerskinmilla_4127_38_0, &direction_playerskinmilla_4127_38_0};
static Image* images_playerskinmilla_4127_39_0[8];
static Direction direction_playerskinmilla_4127_39_0 = {0, 50, 50, 2, -1, images_playerskinmilla_4127_39_0, 8};
static Image* images_playerskinmilla_4127_39_16[8];
static Direction direction_playerskinmilla_4127_39_16 = {16, 50, 50, 2, -1, images_playerskinmilla_4127_39_16, 8};
static Animation anim_playerskinmilla_4127_39 = {&direction_playerskinmilla_4127_39_0, &direction_playerskinmilla_4127_39_0, &direction_playerskinmilla_4127_39_0, &direction_playerskinmilla_4127_39_0, &direction_playerskinmilla_4127_39_0, &direction_playerskinmilla_4127_39_0, &direction_playerskinmilla_4127_39_0, &direction_playerskinmilla_4127_39_0, NULL, &direction_playerskinmilla_4127_39_16, &direction_playerskinmilla_4127_39_16, &direction_playerskinmilla_4127_39_16, &direction_playerskinmilla_4127_39_16, &direction_playerskinmilla_4127_39_16, &direction_playerskinmilla_4127_39_16, &direction_playerskinmilla_4127_39_16, &direction_playerskinmilla_4127_39_16, &direction_playerskinmilla_4127_39_16, &direction_playerskinmilla_4127_39_16, &direction_playerskinmilla_4127_39_16, &direction_playerskinmilla_4127_39_16, &direction_playerskinmilla_4127_39_16, &direction_playerskinmilla_4127_39_16, &direction_playerskinmilla_4127_39_16, NULL, &direction_playerskinmilla_4127_39_0, &direction_playerskinmilla_4127_39_0, &direction_playerskinmilla_4127_39_0, &direction_playerskinmilla_4127_39_0, &direction_playerskinmilla_4127_39_0, &direction_playerskinmilla_4127_39_0, &direction_playerskinmilla_4127_39_0};
static Image* images_playerskinmilla_4127_40_0[66];
static Direction direction_playerskinmilla_4127_40_0 = {0, 0, 0, 0, 1, images_playerskinmilla_4127_40_0, 66};
static Image* images_playerskinmilla_4127_40_1[4];
static Direction direction_playerskinmilla_4127_40_1 = {1, 7, 7, 0, -1, images_playerskinmilla_4127_40_1, 4};
static Image* images_playerskinmilla_4127_40_4[3];
static Direction direction_playerskinmilla_4127_40_4 = {4, 100, 100, 0, -1, images_playerskinmilla_4127_40_4, 3};
static Image* images_playerskinmilla_4127_40_7[1];
static Direction direction_playerskinmilla_4127_40_7 = {7, 50, 50, 0, -1, images_playerskinmilla_4127_40_7, 1};
static Image* images_playerskinmilla_4127_40_8[12];
static Direction direction_playerskinmilla_4127_40_8 = {8, 20, 20, 0, -1, images_playerskinmilla_4127_40_8, 12};
static Image* images_playerskinmilla_4127_40_9[1];
static Direction direction_playerskinmilla_4127_40_9 = {9, 50, 50, 0, -1, images_playerskinmilla_4127_40_9, 1};
static Image* images_playerskinmilla_4127_40_10[1];
static Direction direction_playerskinmilla_4127_40_10 = {10, 50, 50, 0, -1, images_playerskinmilla_4127_40_10, 1};
static Image* images_playerskinmilla_4127_40_12[1];
static Direction direction_playerskinmilla_4127_40_12 = {12, 50, 50, 0, -1, images_playerskinmilla_4127_40_12, 1};
static Image* images_playerskinmilla_4127_40_14[6];
static Direction direction_playerskinmilla_4127_40_14 = {14, 20, 20, 0, -1, images_playerskinmilla_4127_40_14, 6};
static Image* images_playerskinmilla_4127_40_16[66];
static Direction direction_playerskinmilla_4127_40_16 = {16, 0, 0, 0, 1, images_playerskinmilla_4127_40_16, 66};
static Image* images_playerskinmilla_4127_40_20[3];
static Direction direction_playerskinmilla_4127_40_20 = {20, 100, 100, 0, -1, images_playerskinmilla_4127_40_20, 3};
static Image* images_playerskinmilla_4127_40_24[1];
static Direction direction_playerskinmilla_4127_40_24 = {24, 50, 50, 0, -1, images_playerskinmilla_4127_40_24, 1};
static Image* images_playerskinmilla_4127_40_26[1];
static Direction direction_playerskinmilla_4127_40_26 = {26, 50, 50, 0, -1, images_playerskinmilla_4127_40_26, 1};
static Image* images_playerskinmilla_4127_40_28[1];
static Direction direction_playerskinmilla_4127_40_28 = {28, 50, 51, 0, -1, images_playerskinmilla_4127_40_28, 1};
static Image* images_playerskinmilla_4127_40_30[6];
static Direction direction_playerskinmilla_4127_40_30 = {30, 20, 20, 0, -1, images_playerskinmilla_4127_40_30, 6};
static Animation anim_playerskinmilla_4127_40 = {&direction_playerskinmilla_4127_40_0, &direction_playerskinmilla_4127_40_1, &direction_playerskinmilla_4127_40_1, &direction_playerskinmilla_4127_40_4, &direction_playerskinmilla_4127_40_4, &direction_playerskinmilla_4127_40_4, &direction_playerskinmilla_4127_40_7, &direction_playerskinmilla_4127_40_7, &direction_playerskinmilla_4127_40_8, &direction_playerskinmilla_4127_40_9, &direction_playerskinmilla_4127_40_10, NULL, &direction_playerskinmilla_4127_40_12, NULL, &direction_playerskinmilla_4127_40_14, NULL, &direction_playerskinmilla_4127_40_16, &direction_playerskinmilla_4127_40_16, NULL, &direction_playerskinmilla_4127_40_20, &direction_playerskinmilla_4127_40_20, &direction_playerskinmilla_4127_40_20, NULL, &direction_playerskinmilla_4127_40_24, &direction_playerskinmilla_4127_40_24, NULL, &direction_playerskinmilla_4127_40_26, NULL, &direction_playerskinmilla_4127_40_28, NULL, &direction_playerskinmilla_4127_40_30, NULL};
static Image* images_playerskinmilla_4127_41_0[1];
static Direction direction_playerskinmilla_4127_41_0 = {0, 50, 50, 0, 1, images_playerskinmilla_4127_41_0, 1};
static Image* images_playerskinmilla_4127_41_1[4];
static Direction direction_playerskinmilla_4127_41_1 = {1, 7, 7, 0, -1, images_playerskinmilla_4127_41_1, 4};
static Image* images_playerskinmilla_4127_41_2[3];
static Direction direction_playerskinmilla_4127_41_2 = {2, 9, 9, 2, -1, images_playerskinmilla_4127_41_2, 3};
static Image* images_playerskinmilla_4127_41_3[5];
static Direction direction_playerskinmilla_4127_41_3 = {3, 25, 25, 4, -1, images_playerskinmilla_4127_41_3, 5};
static Image* images_playerskinmilla_4127_41_4[16];
static Direction direction_playerskinmilla_4127_41_4 = {4, 9, 9, 15, -1, images_playerskinmilla_4127_41_4, 16};
static Image* images_playerskinmilla_4127_41_7[12];
static Direction direction_playerskinmilla_4127_41_7 = {7, 50, 50, 0, -1, images_playerskinmilla_4127_41_7, 12};
static Image* images_playerskinmilla_4127_41_8[2];
static Direction direction_playerskinmilla_4127_41_8 = {8, 50, 50, 0, 1, images_playerskinmilla_4127_41_8, 2};
static Image* images_playerskinmilla_4127_41_12[4];
static Direction direction_playerskinmilla_4127_41_12 = {12, 14, 14, 2, -1, images_playerskinmilla_4127_41_12, 4};
static Image* images_playerskinmilla_4127_41_13[8];
static Direction direction_playerskinmilla_4127_41_13 = {13, 16, 16, 6, -1, images_playerskinmilla_4127_41_13, 8};
static Image* images_playerskinmilla_4127_41_14[3];
static Direction direction_playerskinmilla_4127_41_14 = {14, 16, 16, 2, -1, images_playerskinmilla_4127_41_14, 3};
static Image* images_playerskinmilla_4127_41_15[5];
static Direction direction_playerskinmilla_4127_41_15 = {15, 80, 80, 0, -1, images_playerskinmilla_4127_41_15, 5};
static Image* images_playerskinmilla_4127_41_16[1];
static Direction direction_playerskinmilla_4127_41_16 = {16, 50, 50, 0, 1, images_playerskinmilla_4127_41_16, 1};
static Image* images_playerskinmilla_4127_41_17[8];
static Direction direction_playerskinmilla_4127_41_17 = {17, 50, 50, 2, -1, images_playerskinmilla_4127_41_17, 8};
static Image* images_playerskinmilla_4127_41_24[1];
static Direction direction_playerskinmilla_4127_41_24 = {24, 0, 0, 0, -1, images_playerskinmilla_4127_41_24, 1};
static Image* images_playerskinmilla_4127_41_28[4];
static Direction direction_playerskinmilla_4127_41_28 = {28, 14, 14, 2, -1, images_playerskinmilla_4127_41_28, 4};
static Image* images_playerskinmilla_4127_41_29[1];
static Direction direction_playerskinmilla_4127_41_29 = {29, 50, 50, 0, 1, images_playerskinmilla_4127_41_29, 1};
static Image* images_playerskinmilla_4127_41_30[3];
static Direction direction_playerskinmilla_4127_41_30 = {30, 16, 16, 2, -1, images_playerskinmilla_4127_41_30, 3};
static Image* images_playerskinmilla_4127_41_31[5];
static Direction direction_playerskinmilla_4127_41_31 = {31, 80, 80, 0, -1, images_playerskinmilla_4127_41_31, 5};
static Animation anim_playerskinmilla_4127_41 = {&direction_playerskinmilla_4127_41_0, &direction_playerskinmilla_4127_41_1, &direction_playerskinmilla_4127_41_2, &direction_playerskinmilla_4127_41_3, &direction_playerskinmilla_4127_41_4, &direction_playerskinmilla_4127_41_4, &direction_playerskinmilla_4127_41_7, &direction_playerskinmilla_4127_41_7, &direction_playerskinmilla_4127_41_8, &direction_playerskinmilla_4127_41_8, NULL, &direction_playerskinmilla_4127_41_12, &direction_playerskinmilla_4127_41_12, &direction_playerskinmilla_4127_41_13, &direction_playerskinmilla_4127_41_14, &direction_playerskinmilla_4127_41_15, &direction_playerskinmilla_4127_41_16, &direction_playerskinmilla_4127_41_17, &direction_playerskinmilla_4127_41_17, &direction_playerskinmilla_4127_41_17, &direction_playerskinmilla_4127_41_17, &direction_playerskinmilla_4127_41_24, &direction_playerskinmilla_4127_41_24, &direction_playerskinmilla_4127_41_24, &direction_playerskinmilla_4127_41_24, &direction_playerskinmilla_4127_41_24, NULL, &direction_playerskinmilla_4127_41_28, &direction_playerskinmilla_4127_41_28, &direction_playerskinmilla_4127_41_29, &direction_playerskinmilla_4127_41_30, &direction_playerskinmilla_4127_41_31};
static Animation * anim_array_playerskinmilla_4127[42] = {&anim_playerskinmilla_4127_0, &anim_playerskinmilla_4127_1, &anim_playerskinmilla_4127_2, NULL, NULL, &anim_playerskinmilla_4127_5, NULL, &anim_playerskinmilla_4127_7, &anim_playerskinmilla_4127_8, &anim_playerskinmilla_4127_9, &anim_playerskinmilla_4127_10, &anim_playerskinmilla_4127_11, &anim_playerskinmilla_4127_12, NULL, &anim_playerskinmilla_4127_14, &anim_playerskinmilla_4127_15, &anim_playerskinmilla_4127_16, &anim_playerskinmilla_4127_17, &anim_playerskinmilla_4127_18, NULL, &anim_playerskinmilla_4127_20, NULL, NULL, &anim_playerskinmilla_4127_23, &anim_playerskinmilla_4127_24, &anim_playerskinmilla_4127_25, &anim_playerskinmilla_4127_26, &anim_playerskinmilla_4127_27, NULL, NULL, NULL, &anim_playerskinmilla_4127_31, &anim_playerskinmilla_4127_32, &anim_playerskinmilla_4127_33, NULL, &anim_playerskinmilla_4127_35, &anim_playerskinmilla_4127_36, &anim_playerskinmilla_4127_37, &anim_playerskinmilla_4127_38, &anim_playerskinmilla_4127_39, &anim_playerskinmilla_4127_40, &anim_playerskinmilla_4127_41};
static Animations anim_playerskinmilla_4127 = {42, &anim_array_playerskinmilla_4127[0]};
static bool anim_playerskinmilla_4127_initialized;
class PlayerSkinMilla_4127 : public Active
{
public:
    PlayerSkinMilla_4127(int x, int y) : Active(x, y, PlayerSkinMilla_4127_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("PlayerSkin_Milla", 16);
#endif
        set_visible(false);
        this->animations = &anim_playerskinmilla_4127;
        if (!anim_playerskinmilla_4127_initialized) {
            anim_playerskinmilla_4127_initialized = true;
            images_playerskinmilla_4127_0_0[0] = get_internal_image(10720);
            images_playerskinmilla_4127_0_0[1] = get_internal_image(10720);
            images_playerskinmilla_4127_0_0[2] = get_internal_image(10716);
            images_playerskinmilla_4127_0_0[3] = get_internal_image(10716);
            images_playerskinmilla_4127_0_0[4] = get_internal_image(10722);
            images_playerskinmilla_4127_0_0[5] = get_internal_image(10722);
            images_playerskinmilla_4127_0_0[6] = get_internal_image(10727);
            images_playerskinmilla_4127_0_0[7] = get_internal_image(10727);
            images_playerskinmilla_4127_0_0[8] = get_internal_image(10720);
            images_playerskinmilla_4127_0_0[9] = get_internal_image(10720);
            images_playerskinmilla_4127_0_0[10] = get_internal_image(10718);
            images_playerskinmilla_4127_0_0[11] = get_internal_image(10719);
            images_playerskinmilla_4127_0_0[12] = get_internal_image(10722);
            images_playerskinmilla_4127_0_0[13] = get_internal_image(10722);
            images_playerskinmilla_4127_0_0[14] = get_internal_image(10727);
            images_playerskinmilla_4127_0_0[15] = get_internal_image(10727);
            images_playerskinmilla_4127_0_1[0] = get_internal_image(10720);
            images_playerskinmilla_4127_0_1[1] = get_internal_image(10733);
            images_playerskinmilla_4127_0_1[2] = get_internal_image(10747);
            images_playerskinmilla_4127_0_1[3] = get_internal_image(10742);
            images_playerskinmilla_4127_0_1[4] = get_internal_image(10746);
            images_playerskinmilla_4127_0_1[5] = get_internal_image(10745);
            images_playerskinmilla_4127_0_1[6] = get_internal_image(10749);
            images_playerskinmilla_4127_0_1[7] = get_internal_image(10743);
            images_playerskinmilla_4127_0_1[8] = get_internal_image(10750);
            images_playerskinmilla_4127_0_1[9] = get_internal_image(10744);
            images_playerskinmilla_4127_0_1[10] = get_internal_image(10752);
            images_playerskinmilla_4127_0_1[11] = get_internal_image(10751);
            images_playerskinmilla_4127_0_1[12] = get_internal_image(10753);
            images_playerskinmilla_4127_0_1[13] = get_internal_image(10755);
            images_playerskinmilla_4127_0_1[14] = get_internal_image(10754);
            images_playerskinmilla_4127_0_1[15] = get_internal_image(10733);
            images_playerskinmilla_4127_0_2[0] = get_internal_image(10720);
            images_playerskinmilla_4127_0_2[1] = get_internal_image(7402);
            images_playerskinmilla_4127_0_2[2] = get_internal_image(7397);
            images_playerskinmilla_4127_0_2[3] = get_internal_image(7401);
            images_playerskinmilla_4127_0_2[4] = get_internal_image(6782);
            images_playerskinmilla_4127_0_2[5] = get_internal_image(6782);
            images_playerskinmilla_4127_0_2[6] = get_internal_image(6782);
            images_playerskinmilla_4127_0_2[7] = get_internal_image(6782);
            images_playerskinmilla_4127_0_2[8] = get_internal_image(7401);
            images_playerskinmilla_4127_0_2[9] = get_internal_image(7397);
            images_playerskinmilla_4127_0_2[10] = get_internal_image(7402);
            images_playerskinmilla_4127_0_3[0] = get_internal_image(10720);
            images_playerskinmilla_4127_0_3[1] = get_internal_image(7402);
            images_playerskinmilla_4127_0_3[2] = get_internal_image(7397);
            images_playerskinmilla_4127_0_3[3] = get_internal_image(723);
            images_playerskinmilla_4127_0_3[4] = get_internal_image(902);
            images_playerskinmilla_4127_0_3[5] = get_internal_image(931);
            images_playerskinmilla_4127_0_3[6] = get_internal_image(902);
            images_playerskinmilla_4127_0_3[7] = get_internal_image(935);
            images_playerskinmilla_4127_0_3[8] = get_internal_image(902);
            images_playerskinmilla_4127_0_3[9] = get_internal_image(983);
            images_playerskinmilla_4127_0_3[10] = get_internal_image(1092);
            images_playerskinmilla_4127_0_3[11] = get_internal_image(902);
            images_playerskinmilla_4127_0_3[12] = get_internal_image(931);
            images_playerskinmilla_4127_0_3[13] = get_internal_image(935);
            images_playerskinmilla_4127_0_3[14] = get_internal_image(902);
            images_playerskinmilla_4127_0_3[15] = get_internal_image(931);
            images_playerskinmilla_4127_0_3[16] = get_internal_image(902);
            images_playerskinmilla_4127_0_3[17] = get_internal_image(902);
            images_playerskinmilla_4127_0_3[18] = get_internal_image(902);
            images_playerskinmilla_4127_0_3[19] = get_internal_image(723);
            images_playerskinmilla_4127_0_3[20] = get_internal_image(7397);
            images_playerskinmilla_4127_0_3[21] = get_internal_image(7402);
            images_playerskinmilla_4127_0_3[22] = get_internal_image(10720);
            images_playerskinmilla_4127_0_4[0] = get_internal_image(10720);
            images_playerskinmilla_4127_0_4[1] = get_internal_image(2394);
            images_playerskinmilla_4127_0_4[2] = get_internal_image(2745);
            images_playerskinmilla_4127_0_4[3] = get_internal_image(2771);
            images_playerskinmilla_4127_0_4[4] = get_internal_image(2772);
            images_playerskinmilla_4127_0_4[5] = get_internal_image(2773);
            images_playerskinmilla_4127_0_4[6] = get_internal_image(10749);
            images_playerskinmilla_4127_0_4[7] = get_internal_image(10743);
            images_playerskinmilla_4127_0_4[8] = get_internal_image(10750);
            images_playerskinmilla_4127_0_4[9] = get_internal_image(10750);
            images_playerskinmilla_4127_0_4[10] = get_internal_image(10750);
            images_playerskinmilla_4127_0_4[11] = get_internal_image(10750);
            images_playerskinmilla_4127_0_4[12] = get_internal_image(10750);
            images_playerskinmilla_4127_0_4[13] = get_internal_image(2799);
            images_playerskinmilla_4127_0_4[14] = get_internal_image(3378);
            images_playerskinmilla_4127_0_4[15] = get_internal_image(2799);
            images_playerskinmilla_4127_0_4[16] = get_internal_image(10744);
            images_playerskinmilla_4127_0_4[17] = get_internal_image(10752);
            images_playerskinmilla_4127_0_4[18] = get_internal_image(10751);
            images_playerskinmilla_4127_0_4[19] = get_internal_image(10753);
            images_playerskinmilla_4127_0_4[20] = get_internal_image(10755);
            images_playerskinmilla_4127_0_4[21] = get_internal_image(10754);
            images_playerskinmilla_4127_0_4[22] = get_internal_image(10733);
            images_playerskinmilla_4127_0_8[0] = get_internal_image(10692);
            images_playerskinmilla_4127_0_8[1] = get_internal_image(6911);
            images_playerskinmilla_4127_0_8[2] = get_internal_image(5304);
            images_playerskinmilla_4127_0_8[3] = get_internal_image(3559);
            images_playerskinmilla_4127_0_8[4] = get_internal_image(3484);
            images_playerskinmilla_4127_0_8[5] = get_internal_image(10700);
            images_playerskinmilla_4127_0_8[6] = get_internal_image(10703);
            images_playerskinmilla_4127_0_8[7] = get_internal_image(10711);
            images_playerskinmilla_4127_0_8[8] = get_internal_image(10748);
            images_playerskinmilla_4127_0_8[9] = get_internal_image(4846);
            images_playerskinmilla_4127_0_8[10] = get_internal_image(4401);
            images_playerskinmilla_4127_0_8[11] = get_internal_image(6875);
            images_playerskinmilla_4127_0_8[12] = get_internal_image(6596);
            images_playerskinmilla_4127_0_8[13] = get_internal_image(6125);
            images_playerskinmilla_4127_0_8[14] = get_internal_image(8183);
            images_playerskinmilla_4127_0_8[15] = get_internal_image(11095);
            images_playerskinmilla_4127_0_8[16] = get_internal_image(5474);
            images_playerskinmilla_4127_0_8[17] = get_internal_image(4707);
            images_playerskinmilla_4127_0_8[18] = get_internal_image(4927);
            images_playerskinmilla_4127_0_8[19] = get_internal_image(6573);
            images_playerskinmilla_4127_0_8[20] = get_internal_image(8284);
            images_playerskinmilla_4127_0_8[21] = get_internal_image(7609);
            images_playerskinmilla_4127_0_8[22] = get_internal_image(6916);
            images_playerskinmilla_4127_0_8[23] = get_internal_image(191);
            images_playerskinmilla_4127_0_8[24] = get_internal_image(5226);
            images_playerskinmilla_4127_0_8[25] = get_internal_image(10748);
            images_playerskinmilla_4127_0_8[26] = get_internal_image(6309);
            images_playerskinmilla_4127_0_8[27] = get_internal_image(10812);
            images_playerskinmilla_4127_0_8[28] = get_internal_image(8314);
            images_playerskinmilla_4127_0_15[0] = get_internal_image(10738);
            images_playerskinmilla_4127_0_15[1] = get_internal_image(10738);
            images_playerskinmilla_4127_0_15[2] = get_internal_image(10739);
            images_playerskinmilla_4127_0_15[3] = get_internal_image(10739);
            images_playerskinmilla_4127_0_15[4] = get_internal_image(10740);
            images_playerskinmilla_4127_0_15[5] = get_internal_image(10740);
            images_playerskinmilla_4127_0_15[6] = get_internal_image(10741);
            images_playerskinmilla_4127_0_15[7] = get_internal_image(10741);
            images_playerskinmilla_4127_0_15[8] = get_internal_image(10738);
            images_playerskinmilla_4127_0_15[9] = get_internal_image(10738);
            images_playerskinmilla_4127_0_15[10] = get_internal_image(10739);
            images_playerskinmilla_4127_0_15[11] = get_internal_image(10739);
            images_playerskinmilla_4127_0_15[12] = get_internal_image(10740);
            images_playerskinmilla_4127_0_15[13] = get_internal_image(10740);
            images_playerskinmilla_4127_0_15[14] = get_internal_image(10741);
            images_playerskinmilla_4127_0_15[15] = get_internal_image(10741);
            images_playerskinmilla_4127_0_16[0] = get_internal_image(10717);
            images_playerskinmilla_4127_0_16[1] = get_internal_image(10717);
            images_playerskinmilla_4127_0_16[2] = get_internal_image(10721);
            images_playerskinmilla_4127_0_16[3] = get_internal_image(10721);
            images_playerskinmilla_4127_0_16[4] = get_internal_image(10723);
            images_playerskinmilla_4127_0_16[5] = get_internal_image(10723);
            images_playerskinmilla_4127_0_16[6] = get_internal_image(10728);
            images_playerskinmilla_4127_0_16[7] = get_internal_image(10728);
            images_playerskinmilla_4127_0_16[8] = get_internal_image(10717);
            images_playerskinmilla_4127_0_16[9] = get_internal_image(10717);
            images_playerskinmilla_4127_0_16[10] = get_internal_image(10725);
            images_playerskinmilla_4127_0_16[11] = get_internal_image(10726);
            images_playerskinmilla_4127_0_16[12] = get_internal_image(10723);
            images_playerskinmilla_4127_0_16[13] = get_internal_image(10723);
            images_playerskinmilla_4127_0_16[14] = get_internal_image(10728);
            images_playerskinmilla_4127_0_16[15] = get_internal_image(10728);
            images_playerskinmilla_4127_0_17[0] = get_internal_image(10717);
            images_playerskinmilla_4127_0_17[1] = get_internal_image(10756);
            images_playerskinmilla_4127_0_17[2] = get_internal_image(10757);
            images_playerskinmilla_4127_0_17[3] = get_internal_image(10758);
            images_playerskinmilla_4127_0_17[4] = get_internal_image(10759);
            images_playerskinmilla_4127_0_17[5] = get_internal_image(10760);
            images_playerskinmilla_4127_0_17[6] = get_internal_image(10761);
            images_playerskinmilla_4127_0_17[7] = get_internal_image(10762);
            images_playerskinmilla_4127_0_17[8] = get_internal_image(10763);
            images_playerskinmilla_4127_0_17[9] = get_internal_image(10764);
            images_playerskinmilla_4127_0_17[10] = get_internal_image(10765);
            images_playerskinmilla_4127_0_17[11] = get_internal_image(10766);
            images_playerskinmilla_4127_0_17[12] = get_internal_image(10767);
            images_playerskinmilla_4127_0_17[13] = get_internal_image(10768);
            images_playerskinmilla_4127_0_17[14] = get_internal_image(10769);
            images_playerskinmilla_4127_0_17[15] = get_internal_image(10756);
            images_playerskinmilla_4127_0_18[0] = get_internal_image(10717);
            images_playerskinmilla_4127_0_18[1] = get_internal_image(7404);
            images_playerskinmilla_4127_0_18[2] = get_internal_image(7411);
            images_playerskinmilla_4127_0_18[3] = get_internal_image(7436);
            images_playerskinmilla_4127_0_18[4] = get_internal_image(7439);
            images_playerskinmilla_4127_0_18[5] = get_internal_image(7439);
            images_playerskinmilla_4127_0_18[6] = get_internal_image(7439);
            images_playerskinmilla_4127_0_18[7] = get_internal_image(7439);
            images_playerskinmilla_4127_0_18[8] = get_internal_image(7436);
            images_playerskinmilla_4127_0_18[9] = get_internal_image(7411);
            images_playerskinmilla_4127_0_18[10] = get_internal_image(7404);
            images_playerskinmilla_4127_0_19[0] = get_internal_image(10717);
            images_playerskinmilla_4127_0_19[1] = get_internal_image(7404);
            images_playerskinmilla_4127_0_19[2] = get_internal_image(7411);
            images_playerskinmilla_4127_0_19[3] = get_internal_image(949);
            images_playerskinmilla_4127_0_19[4] = get_internal_image(1342);
            images_playerskinmilla_4127_0_19[5] = get_internal_image(1593);
            images_playerskinmilla_4127_0_19[6] = get_internal_image(1342);
            images_playerskinmilla_4127_0_19[7] = get_internal_image(1604);
            images_playerskinmilla_4127_0_19[8] = get_internal_image(1342);
            images_playerskinmilla_4127_0_19[9] = get_internal_image(1814);
            images_playerskinmilla_4127_0_19[10] = get_internal_image(1827);
            images_playerskinmilla_4127_0_19[11] = get_internal_image(1342);
            images_playerskinmilla_4127_0_19[12] = get_internal_image(1593);
            images_playerskinmilla_4127_0_19[13] = get_internal_image(1604);
            images_playerskinmilla_4127_0_19[14] = get_internal_image(1342);
            images_playerskinmilla_4127_0_19[15] = get_internal_image(1593);
            images_playerskinmilla_4127_0_19[16] = get_internal_image(1342);
            images_playerskinmilla_4127_0_19[17] = get_internal_image(1342);
            images_playerskinmilla_4127_0_19[18] = get_internal_image(1342);
            images_playerskinmilla_4127_0_19[19] = get_internal_image(949);
            images_playerskinmilla_4127_0_19[20] = get_internal_image(7411);
            images_playerskinmilla_4127_0_19[21] = get_internal_image(7404);
            images_playerskinmilla_4127_0_19[22] = get_internal_image(10717);
            images_playerskinmilla_4127_0_20[0] = get_internal_image(10717);
            images_playerskinmilla_4127_0_20[1] = get_internal_image(2534);
            images_playerskinmilla_4127_0_20[2] = get_internal_image(3383);
            images_playerskinmilla_4127_0_20[3] = get_internal_image(3454);
            images_playerskinmilla_4127_0_20[4] = get_internal_image(3456);
            images_playerskinmilla_4127_0_20[5] = get_internal_image(3457);
            images_playerskinmilla_4127_0_20[6] = get_internal_image(10761);
            images_playerskinmilla_4127_0_20[7] = get_internal_image(10762);
            images_playerskinmilla_4127_0_20[8] = get_internal_image(10763);
            images_playerskinmilla_4127_0_20[9] = get_internal_image(10763);
            images_playerskinmilla_4127_0_20[10] = get_internal_image(10763);
            images_playerskinmilla_4127_0_20[11] = get_internal_image(10763);
            images_playerskinmilla_4127_0_20[12] = get_internal_image(10763);
            images_playerskinmilla_4127_0_20[13] = get_internal_image(3458);
            images_playerskinmilla_4127_0_20[14] = get_internal_image(3466);
            images_playerskinmilla_4127_0_20[15] = get_internal_image(3458);
            images_playerskinmilla_4127_0_20[16] = get_internal_image(10764);
            images_playerskinmilla_4127_0_20[17] = get_internal_image(10765);
            images_playerskinmilla_4127_0_20[18] = get_internal_image(10766);
            images_playerskinmilla_4127_0_20[19] = get_internal_image(10767);
            images_playerskinmilla_4127_0_20[20] = get_internal_image(10768);
            images_playerskinmilla_4127_0_20[21] = get_internal_image(10769);
            images_playerskinmilla_4127_0_20[22] = get_internal_image(10756);
            images_playerskinmilla_4127_0_31[0] = get_internal_image(10735);
            images_playerskinmilla_4127_0_31[1] = get_internal_image(10735);
            images_playerskinmilla_4127_0_31[2] = get_internal_image(10732);
            images_playerskinmilla_4127_0_31[3] = get_internal_image(10732);
            images_playerskinmilla_4127_0_31[4] = get_internal_image(10736);
            images_playerskinmilla_4127_0_31[5] = get_internal_image(10736);
            images_playerskinmilla_4127_0_31[6] = get_internal_image(10737);
            images_playerskinmilla_4127_0_31[7] = get_internal_image(10737);
            images_playerskinmilla_4127_0_31[8] = get_internal_image(10735);
            images_playerskinmilla_4127_0_31[9] = get_internal_image(10735);
            images_playerskinmilla_4127_0_31[10] = get_internal_image(10732);
            images_playerskinmilla_4127_0_31[11] = get_internal_image(10732);
            images_playerskinmilla_4127_0_31[12] = get_internal_image(10736);
            images_playerskinmilla_4127_0_31[13] = get_internal_image(10736);
            images_playerskinmilla_4127_0_31[14] = get_internal_image(10737);
            images_playerskinmilla_4127_0_31[15] = get_internal_image(10737);
            images_playerskinmilla_4127_1_0[0] = get_internal_image(4645);
            images_playerskinmilla_4127_1_0[1] = get_internal_image(1296);
            images_playerskinmilla_4127_1_0[2] = get_internal_image(1338);
            images_playerskinmilla_4127_1_0[3] = get_internal_image(1352);
            images_playerskinmilla_4127_1_0[4] = get_internal_image(1353);
            images_playerskinmilla_4127_1_0[5] = get_internal_image(4814);
            images_playerskinmilla_4127_1_0[6] = get_internal_image(4819);
            images_playerskinmilla_4127_1_0[7] = get_internal_image(4818);
            images_playerskinmilla_4127_1_0[8] = get_internal_image(4817);
            images_playerskinmilla_4127_1_0[9] = get_internal_image(4820);
            images_playerskinmilla_4127_1_8[0] = get_internal_image(4084);
            images_playerskinmilla_4127_1_8[1] = get_internal_image(3740);
            images_playerskinmilla_4127_1_8[2] = get_internal_image(3742);
            images_playerskinmilla_4127_1_8[3] = get_internal_image(2616);
            images_playerskinmilla_4127_1_8[4] = get_internal_image(4710);
            images_playerskinmilla_4127_1_8[5] = get_internal_image(4089);
            images_playerskinmilla_4127_1_8[6] = get_internal_image(4088);
            images_playerskinmilla_4127_1_8[7] = get_internal_image(4644);
            images_playerskinmilla_4127_1_8[8] = get_internal_image(4711);
            images_playerskinmilla_4127_1_8[9] = get_internal_image(4712);
            images_playerskinmilla_4127_1_15[0] = get_internal_image(6550);
            images_playerskinmilla_4127_1_15[1] = get_internal_image(6568);
            images_playerskinmilla_4127_1_15[2] = get_internal_image(6601);
            images_playerskinmilla_4127_1_15[3] = get_internal_image(6659);
            images_playerskinmilla_4127_1_15[4] = get_internal_image(6744);
            images_playerskinmilla_4127_1_15[5] = get_internal_image(6749);
            images_playerskinmilla_4127_1_15[6] = get_internal_image(6959);
            images_playerskinmilla_4127_1_15[7] = get_internal_image(7496);
            images_playerskinmilla_4127_1_15[8] = get_internal_image(7497);
            images_playerskinmilla_4127_1_15[9] = get_internal_image(7499);
            images_playerskinmilla_4127_1_16[0] = get_internal_image(4821);
            images_playerskinmilla_4127_1_16[1] = get_internal_image(1357);
            images_playerskinmilla_4127_1_16[2] = get_internal_image(1382);
            images_playerskinmilla_4127_1_16[3] = get_internal_image(1383);
            images_playerskinmilla_4127_1_16[4] = get_internal_image(1384);
            images_playerskinmilla_4127_1_16[5] = get_internal_image(4885);
            images_playerskinmilla_4127_1_16[6] = get_internal_image(4886);
            images_playerskinmilla_4127_1_16[7] = get_internal_image(4892);
            images_playerskinmilla_4127_1_16[8] = get_internal_image(4922);
            images_playerskinmilla_4127_1_16[9] = get_internal_image(4923);
            images_playerskinmilla_4127_1_31[0] = get_internal_image(4087);
            images_playerskinmilla_4127_1_31[1] = get_internal_image(4714);
            images_playerskinmilla_4127_1_31[2] = get_internal_image(4715);
            images_playerskinmilla_4127_1_31[3] = get_internal_image(4716);
            images_playerskinmilla_4127_1_31[4] = get_internal_image(4719);
            images_playerskinmilla_4127_1_31[5] = get_internal_image(4720);
            images_playerskinmilla_4127_1_31[6] = get_internal_image(4808);
            images_playerskinmilla_4127_1_31[7] = get_internal_image(4811);
            images_playerskinmilla_4127_1_31[8] = get_internal_image(6252);
            images_playerskinmilla_4127_1_31[9] = get_internal_image(5475);
            images_playerskinmilla_4127_2_0[0] = get_internal_image(4692);
            images_playerskinmilla_4127_2_0[1] = get_internal_image(4692);
            images_playerskinmilla_4127_2_0[2] = get_internal_image(4695);
            images_playerskinmilla_4127_2_0[3] = get_internal_image(8872);
            images_playerskinmilla_4127_2_0[4] = get_internal_image(4698);
            images_playerskinmilla_4127_2_0[5] = get_internal_image(6827);
            images_playerskinmilla_4127_2_0[6] = get_internal_image(4696);
            images_playerskinmilla_4127_2_0[7] = get_internal_image(8873);
            images_playerskinmilla_4127_2_15[0] = get_internal_image(6550);
            images_playerskinmilla_4127_2_15[1] = get_internal_image(6568);
            images_playerskinmilla_4127_2_15[2] = get_internal_image(6601);
            images_playerskinmilla_4127_2_15[3] = get_internal_image(6659);
            images_playerskinmilla_4127_2_15[4] = get_internal_image(6744);
            images_playerskinmilla_4127_2_15[5] = get_internal_image(6749);
            images_playerskinmilla_4127_2_15[6] = get_internal_image(6959);
            images_playerskinmilla_4127_2_15[7] = get_internal_image(7496);
            images_playerskinmilla_4127_2_15[8] = get_internal_image(7497);
            images_playerskinmilla_4127_2_15[9] = get_internal_image(7499);
            images_playerskinmilla_4127_2_16[0] = get_internal_image(4694);
            images_playerskinmilla_4127_2_16[1] = get_internal_image(4694);
            images_playerskinmilla_4127_2_16[2] = get_internal_image(8874);
            images_playerskinmilla_4127_2_16[3] = get_internal_image(8875);
            images_playerskinmilla_4127_2_16[4] = get_internal_image(8876);
            images_playerskinmilla_4127_2_16[5] = get_internal_image(8877);
            images_playerskinmilla_4127_2_16[6] = get_internal_image(8878);
            images_playerskinmilla_4127_2_16[7] = get_internal_image(9192);
            images_playerskinmilla_4127_2_31[0] = get_internal_image(4087);
            images_playerskinmilla_4127_2_31[1] = get_internal_image(4714);
            images_playerskinmilla_4127_2_31[2] = get_internal_image(4715);
            images_playerskinmilla_4127_2_31[3] = get_internal_image(4716);
            images_playerskinmilla_4127_2_31[4] = get_internal_image(4719);
            images_playerskinmilla_4127_2_31[5] = get_internal_image(4720);
            images_playerskinmilla_4127_2_31[6] = get_internal_image(4808);
            images_playerskinmilla_4127_2_31[7] = get_internal_image(4811);
            images_playerskinmilla_4127_2_31[8] = get_internal_image(6252);
            images_playerskinmilla_4127_2_31[9] = get_internal_image(5475);
            images_playerskinmilla_4127_5_0[0] = get_internal_image(15337);
            images_playerskinmilla_4127_5_0[1] = get_internal_image(15337);
            images_playerskinmilla_4127_5_0[2] = get_internal_image(15337);
            images_playerskinmilla_4127_5_0[3] = get_internal_image(15337);
            images_playerskinmilla_4127_5_0[4] = get_internal_image(15335);
            images_playerskinmilla_4127_5_16[0] = get_internal_image(15334);
            images_playerskinmilla_4127_5_16[1] = get_internal_image(15334);
            images_playerskinmilla_4127_5_16[2] = get_internal_image(15334);
            images_playerskinmilla_4127_5_16[3] = get_internal_image(15334);
            images_playerskinmilla_4127_5_16[4] = get_internal_image(15336);
            images_playerskinmilla_4127_7_0[0] = get_internal_image(9239);
            images_playerskinmilla_4127_7_0[1] = get_internal_image(11082);
            images_playerskinmilla_4127_7_0[2] = get_internal_image(9243);
            images_playerskinmilla_4127_7_0[3] = get_internal_image(11083);
            images_playerskinmilla_4127_7_0[4] = get_internal_image(10779);
            images_playerskinmilla_4127_7_0[5] = get_internal_image(11084);
            images_playerskinmilla_4127_7_0[6] = get_internal_image(9229);
            images_playerskinmilla_4127_7_0[7] = get_internal_image(11085);
            images_playerskinmilla_4127_7_16[0] = get_internal_image(10781);
            images_playerskinmilla_4127_7_16[1] = get_internal_image(8255);
            images_playerskinmilla_4127_7_16[2] = get_internal_image(10784);
            images_playerskinmilla_4127_7_16[3] = get_internal_image(11086);
            images_playerskinmilla_4127_7_16[4] = get_internal_image(10785);
            images_playerskinmilla_4127_7_16[5] = get_internal_image(11087);
            images_playerskinmilla_4127_7_16[6] = get_internal_image(10794);
            images_playerskinmilla_4127_7_16[7] = get_internal_image(11088);
            images_playerskinmilla_4127_8_0[0] = get_internal_image(3857);
            images_playerskinmilla_4127_8_0[1] = get_internal_image(11090);
            images_playerskinmilla_4127_8_0[2] = get_internal_image(3859);
            images_playerskinmilla_4127_8_0[3] = get_internal_image(11089);
            images_playerskinmilla_4127_8_0[4] = get_internal_image(3858);
            images_playerskinmilla_4127_8_0[5] = get_internal_image(11089);
            images_playerskinmilla_4127_8_0[6] = get_internal_image(4559);
            images_playerskinmilla_4127_8_0[7] = get_internal_image(11089);
            images_playerskinmilla_4127_8_0[8] = get_internal_image(11090);
            images_playerskinmilla_4127_8_16[0] = get_internal_image(6166);
            images_playerskinmilla_4127_8_16[1] = get_internal_image(11091);
            images_playerskinmilla_4127_8_16[2] = get_internal_image(6432);
            images_playerskinmilla_4127_8_16[3] = get_internal_image(11092);
            images_playerskinmilla_4127_8_16[4] = get_internal_image(6528);
            images_playerskinmilla_4127_8_16[5] = get_internal_image(11092);
            images_playerskinmilla_4127_8_16[6] = get_internal_image(6553);
            images_playerskinmilla_4127_8_16[7] = get_internal_image(11092);
            images_playerskinmilla_4127_8_16[8] = get_internal_image(11091);
            images_playerskinmilla_4127_9_0[0] = get_internal_image(1573);
            images_playerskinmilla_4127_9_0[1] = get_internal_image(1762);
            images_playerskinmilla_4127_9_0[2] = get_internal_image(3127);
            images_playerskinmilla_4127_9_0[3] = get_internal_image(7869);
            images_playerskinmilla_4127_9_0[4] = get_internal_image(3132);
            images_playerskinmilla_4127_9_0[5] = get_internal_image(3130);
            images_playerskinmilla_4127_9_0[6] = get_internal_image(3128);
            images_playerskinmilla_4127_9_0[7] = get_internal_image(8313);
            images_playerskinmilla_4127_10_0[0] = get_internal_image(11074);
            images_playerskinmilla_4127_10_0[1] = get_internal_image(438);
            images_playerskinmilla_4127_10_0[2] = get_internal_image(5052);
            images_playerskinmilla_4127_10_0[3] = get_internal_image(5056);
            images_playerskinmilla_4127_10_0[4] = get_internal_image(392);
            images_playerskinmilla_4127_10_0[5] = get_internal_image(5302);
            images_playerskinmilla_4127_10_0[6] = get_internal_image(8900);
            images_playerskinmilla_4127_10_16[0] = get_internal_image(11075);
            images_playerskinmilla_4127_10_16[1] = get_internal_image(11076);
            images_playerskinmilla_4127_10_16[2] = get_internal_image(11077);
            images_playerskinmilla_4127_10_16[3] = get_internal_image(11078);
            images_playerskinmilla_4127_10_16[4] = get_internal_image(11079);
            images_playerskinmilla_4127_10_16[5] = get_internal_image(11080);
            images_playerskinmilla_4127_10_16[6] = get_internal_image(11081);
            images_playerskinmilla_4127_11_0[0] = get_internal_image(8150);
            images_playerskinmilla_4127_11_0[1] = get_internal_image(8150);
            images_playerskinmilla_4127_11_0[2] = get_internal_image(5881);
            images_playerskinmilla_4127_11_16[0] = get_internal_image(6920);
            images_playerskinmilla_4127_11_16[1] = get_internal_image(6920);
            images_playerskinmilla_4127_11_16[2] = get_internal_image(8531);
            images_playerskinmilla_4127_12_0[0] = get_internal_image(11097);
            images_playerskinmilla_4127_12_0[1] = get_internal_image(11097);
            images_playerskinmilla_4127_12_0[2] = get_internal_image(6141);
            images_playerskinmilla_4127_12_0[3] = get_internal_image(4984);
            images_playerskinmilla_4127_12_0[4] = get_internal_image(6572);
            images_playerskinmilla_4127_12_0[5] = get_internal_image(6597);
            images_playerskinmilla_4127_12_0[6] = get_internal_image(6750);
            images_playerskinmilla_4127_12_0[7] = get_internal_image(6828);
            images_playerskinmilla_4127_12_16[0] = get_internal_image(6564);
            images_playerskinmilla_4127_12_16[1] = get_internal_image(6564);
            images_playerskinmilla_4127_12_16[2] = get_internal_image(6870);
            images_playerskinmilla_4127_12_16[3] = get_internal_image(6872);
            images_playerskinmilla_4127_12_16[4] = get_internal_image(6877);
            images_playerskinmilla_4127_12_16[5] = get_internal_image(6879);
            images_playerskinmilla_4127_12_16[6] = get_internal_image(6902);
            images_playerskinmilla_4127_12_16[7] = get_internal_image(6903);
            images_playerskinmilla_4127_14_0[0] = get_internal_image(7453);
            images_playerskinmilla_4127_14_0[1] = get_internal_image(7452);
            images_playerskinmilla_4127_14_0[2] = get_internal_image(6918);
            images_playerskinmilla_4127_14_0[3] = get_internal_image(6913);
            images_playerskinmilla_4127_14_0[4] = get_internal_image(6914);
            images_playerskinmilla_4127_14_0[5] = get_internal_image(7454);
            images_playerskinmilla_4127_14_0[6] = get_internal_image(7694);
            images_playerskinmilla_4127_14_16[0] = get_internal_image(7498);
            images_playerskinmilla_4127_14_16[1] = get_internal_image(7695);
            images_playerskinmilla_4127_14_16[2] = get_internal_image(7685);
            images_playerskinmilla_4127_14_16[3] = get_internal_image(7690);
            images_playerskinmilla_4127_14_16[4] = get_internal_image(7691);
            images_playerskinmilla_4127_14_16[5] = get_internal_image(7696);
            images_playerskinmilla_4127_14_16[6] = get_internal_image(7697);
            images_playerskinmilla_4127_15_0[0] = get_internal_image(11125);
            images_playerskinmilla_4127_15_0[1] = get_internal_image(11128);
            images_playerskinmilla_4127_15_0[2] = get_internal_image(11127);
            images_playerskinmilla_4127_15_0[3] = get_internal_image(11120);
            images_playerskinmilla_4127_15_0[4] = get_internal_image(11119);
            images_playerskinmilla_4127_15_0[5] = get_internal_image(11121);
            images_playerskinmilla_4127_15_0[6] = get_internal_image(11122);
            images_playerskinmilla_4127_15_0[7] = get_internal_image(11123);
            images_playerskinmilla_4127_15_0[8] = get_internal_image(11124);
            images_playerskinmilla_4127_15_16[0] = get_internal_image(11126);
            images_playerskinmilla_4127_15_16[1] = get_internal_image(11129);
            images_playerskinmilla_4127_15_16[2] = get_internal_image(11130);
            images_playerskinmilla_4127_15_16[3] = get_internal_image(11131);
            images_playerskinmilla_4127_15_16[4] = get_internal_image(11132);
            images_playerskinmilla_4127_15_16[5] = get_internal_image(11133);
            images_playerskinmilla_4127_15_16[6] = get_internal_image(11134);
            images_playerskinmilla_4127_15_16[7] = get_internal_image(11135);
            images_playerskinmilla_4127_15_16[8] = get_internal_image(11136);
            images_playerskinmilla_4127_16_0[0] = get_internal_image(1892);
            images_playerskinmilla_4127_16_0[1] = get_internal_image(1890);
            images_playerskinmilla_4127_16_15[0] = get_internal_image(6550);
            images_playerskinmilla_4127_16_15[1] = get_internal_image(6568);
            images_playerskinmilla_4127_16_15[2] = get_internal_image(6601);
            images_playerskinmilla_4127_16_15[3] = get_internal_image(6659);
            images_playerskinmilla_4127_16_15[4] = get_internal_image(6744);
            images_playerskinmilla_4127_16_15[5] = get_internal_image(6749);
            images_playerskinmilla_4127_16_15[6] = get_internal_image(6959);
            images_playerskinmilla_4127_16_15[7] = get_internal_image(7496);
            images_playerskinmilla_4127_16_15[8] = get_internal_image(7497);
            images_playerskinmilla_4127_16_15[9] = get_internal_image(7499);
            images_playerskinmilla_4127_16_16[0] = get_internal_image(930);
            images_playerskinmilla_4127_16_16[1] = get_internal_image(3313);
            images_playerskinmilla_4127_16_31[0] = get_internal_image(4087);
            images_playerskinmilla_4127_16_31[1] = get_internal_image(4714);
            images_playerskinmilla_4127_16_31[2] = get_internal_image(4715);
            images_playerskinmilla_4127_16_31[3] = get_internal_image(4716);
            images_playerskinmilla_4127_16_31[4] = get_internal_image(4719);
            images_playerskinmilla_4127_16_31[5] = get_internal_image(4720);
            images_playerskinmilla_4127_16_31[6] = get_internal_image(4808);
            images_playerskinmilla_4127_16_31[7] = get_internal_image(4811);
            images_playerskinmilla_4127_16_31[8] = get_internal_image(6252);
            images_playerskinmilla_4127_16_31[9] = get_internal_image(5475);
            images_playerskinmilla_4127_17_0[0] = get_internal_image(11172);
            images_playerskinmilla_4127_17_0[1] = get_internal_image(11011);
            images_playerskinmilla_4127_17_0[2] = get_internal_image(11156);
            images_playerskinmilla_4127_17_0[3] = get_internal_image(11011);
            images_playerskinmilla_4127_17_8[0] = get_internal_image(6736);
            images_playerskinmilla_4127_17_8[1] = get_internal_image(6731);
            images_playerskinmilla_4127_17_8[2] = get_internal_image(6693);
            images_playerskinmilla_4127_17_16[0] = get_internal_image(11172);
            images_playerskinmilla_4127_17_16[1] = get_internal_image(11011);
            images_playerskinmilla_4127_17_16[2] = get_internal_image(11156);
            images_playerskinmilla_4127_17_16[3] = get_internal_image(11011);
            images_playerskinmilla_4127_18_0[0] = get_internal_image(8321);
            images_playerskinmilla_4127_18_0[1] = get_internal_image(8315);
            images_playerskinmilla_4127_18_0[2] = get_internal_image(8323);
            images_playerskinmilla_4127_18_0[3] = get_internal_image(8322);
            images_playerskinmilla_4127_18_0[4] = get_internal_image(8535);
            images_playerskinmilla_4127_18_16[0] = get_internal_image(8324);
            images_playerskinmilla_4127_18_16[1] = get_internal_image(8547);
            images_playerskinmilla_4127_18_16[2] = get_internal_image(8548);
            images_playerskinmilla_4127_18_16[3] = get_internal_image(8549);
            images_playerskinmilla_4127_18_16[4] = get_internal_image(8550);
            images_playerskinmilla_4127_20_0[0] = get_internal_image(112);
            images_playerskinmilla_4127_20_0[1] = get_internal_image(112);
            images_playerskinmilla_4127_20_0[2] = get_internal_image(956);
            images_playerskinmilla_4127_20_0[3] = get_internal_image(2533);
            images_playerskinmilla_4127_20_0[4] = get_internal_image(5059);
            images_playerskinmilla_4127_20_16[0] = get_internal_image(329);
            images_playerskinmilla_4127_20_16[1] = get_internal_image(329);
            images_playerskinmilla_4127_20_16[2] = get_internal_image(3922);
            images_playerskinmilla_4127_20_16[3] = get_internal_image(3924);
            images_playerskinmilla_4127_20_16[4] = get_internal_image(4041);
            images_playerskinmilla_4127_23_0[0] = get_internal_image(4695);
            images_playerskinmilla_4127_23_0[1] = get_internal_image(8872);
            images_playerskinmilla_4127_23_0[2] = get_internal_image(4698);
            images_playerskinmilla_4127_23_0[3] = get_internal_image(6827);
            images_playerskinmilla_4127_23_0[4] = get_internal_image(4696);
            images_playerskinmilla_4127_23_0[5] = get_internal_image(8873);
            images_playerskinmilla_4127_23_15[0] = get_internal_image(6550);
            images_playerskinmilla_4127_23_15[1] = get_internal_image(6568);
            images_playerskinmilla_4127_23_15[2] = get_internal_image(6601);
            images_playerskinmilla_4127_23_15[3] = get_internal_image(6659);
            images_playerskinmilla_4127_23_15[4] = get_internal_image(6744);
            images_playerskinmilla_4127_23_15[5] = get_internal_image(6749);
            images_playerskinmilla_4127_23_15[6] = get_internal_image(6959);
            images_playerskinmilla_4127_23_15[7] = get_internal_image(7496);
            images_playerskinmilla_4127_23_15[8] = get_internal_image(7497);
            images_playerskinmilla_4127_23_15[9] = get_internal_image(7499);
            images_playerskinmilla_4127_23_16[0] = get_internal_image(8874);
            images_playerskinmilla_4127_23_16[1] = get_internal_image(8875);
            images_playerskinmilla_4127_23_16[2] = get_internal_image(8876);
            images_playerskinmilla_4127_23_16[3] = get_internal_image(8877);
            images_playerskinmilla_4127_23_16[4] = get_internal_image(8878);
            images_playerskinmilla_4127_23_16[5] = get_internal_image(9192);
            images_playerskinmilla_4127_23_31[0] = get_internal_image(4087);
            images_playerskinmilla_4127_23_31[1] = get_internal_image(4714);
            images_playerskinmilla_4127_23_31[2] = get_internal_image(4715);
            images_playerskinmilla_4127_23_31[3] = get_internal_image(4716);
            images_playerskinmilla_4127_23_31[4] = get_internal_image(4719);
            images_playerskinmilla_4127_23_31[5] = get_internal_image(4720);
            images_playerskinmilla_4127_23_31[6] = get_internal_image(4808);
            images_playerskinmilla_4127_23_31[7] = get_internal_image(4811);
            images_playerskinmilla_4127_23_31[8] = get_internal_image(6252);
            images_playerskinmilla_4127_23_31[9] = get_internal_image(5475);
            images_playerskinmilla_4127_24_0[0] = get_internal_image(11137);
            images_playerskinmilla_4127_24_0[1] = get_internal_image(11137);
            images_playerskinmilla_4127_24_0[2] = get_internal_image(11137);
            images_playerskinmilla_4127_24_0[3] = get_internal_image(11137);
            images_playerskinmilla_4127_24_0[4] = get_internal_image(11137);
            images_playerskinmilla_4127_24_0[5] = get_internal_image(6661);
            images_playerskinmilla_4127_24_0[6] = get_internal_image(6406);
            images_playerskinmilla_4127_24_0[7] = get_internal_image(6392);
            images_playerskinmilla_4127_24_0[8] = get_internal_image(6345);
            images_playerskinmilla_4127_24_0[9] = get_internal_image(6337);
            images_playerskinmilla_4127_24_0[10] = get_internal_image(1331);
            images_playerskinmilla_4127_24_0[11] = get_internal_image(938);
            images_playerskinmilla_4127_24_0[12] = get_internal_image(1717);
            images_playerskinmilla_4127_24_8[0] = get_internal_image(6339);
            images_playerskinmilla_4127_24_8[1] = get_internal_image(6405);
            images_playerskinmilla_4127_24_8[2] = get_internal_image(6350);
            images_playerskinmilla_4127_24_8[3] = get_internal_image(6348);
            images_playerskinmilla_4127_24_8[4] = get_internal_image(6342);
            images_playerskinmilla_4127_24_8[5] = get_internal_image(6344);
            images_playerskinmilla_4127_24_8[6] = get_internal_image(6347);
            images_playerskinmilla_4127_24_15[0] = get_internal_image(6662);
            images_playerskinmilla_4127_24_15[1] = get_internal_image(6662);
            images_playerskinmilla_4127_24_15[2] = get_internal_image(6662);
            images_playerskinmilla_4127_24_15[3] = get_internal_image(6662);
            images_playerskinmilla_4127_24_15[4] = get_internal_image(6662);
            images_playerskinmilla_4127_24_15[5] = get_internal_image(6663);
            images_playerskinmilla_4127_24_15[6] = get_internal_image(7118);
            images_playerskinmilla_4127_24_15[7] = get_internal_image(7124);
            images_playerskinmilla_4127_24_15[8] = get_internal_image(7128);
            images_playerskinmilla_4127_24_15[9] = get_internal_image(7129);
            images_playerskinmilla_4127_24_15[10] = get_internal_image(7130);
            images_playerskinmilla_4127_24_15[11] = get_internal_image(7131);
            images_playerskinmilla_4127_24_15[12] = get_internal_image(7133);
            images_playerskinmilla_4127_24_16[0] = get_internal_image(11138);
            images_playerskinmilla_4127_24_16[1] = get_internal_image(11138);
            images_playerskinmilla_4127_24_16[2] = get_internal_image(11138);
            images_playerskinmilla_4127_24_16[3] = get_internal_image(11138);
            images_playerskinmilla_4127_24_16[4] = get_internal_image(11138);
            images_playerskinmilla_4127_24_16[5] = get_internal_image(6653);
            images_playerskinmilla_4127_24_16[6] = get_internal_image(7141);
            images_playerskinmilla_4127_24_16[7] = get_internal_image(7143);
            images_playerskinmilla_4127_24_16[8] = get_internal_image(7144);
            images_playerskinmilla_4127_24_16[9] = get_internal_image(7448);
            images_playerskinmilla_4127_24_16[10] = get_internal_image(7449);
            images_playerskinmilla_4127_24_16[11] = get_internal_image(7450);
            images_playerskinmilla_4127_24_16[12] = get_internal_image(7451);
            images_playerskinmilla_4127_24_31[0] = get_internal_image(6343);
            images_playerskinmilla_4127_24_31[1] = get_internal_image(6343);
            images_playerskinmilla_4127_24_31[2] = get_internal_image(6343);
            images_playerskinmilla_4127_24_31[3] = get_internal_image(6343);
            images_playerskinmilla_4127_24_31[4] = get_internal_image(6343);
            images_playerskinmilla_4127_24_31[5] = get_internal_image(6389);
            images_playerskinmilla_4127_24_31[6] = get_internal_image(7114);
            images_playerskinmilla_4127_24_31[7] = get_internal_image(6310);
            images_playerskinmilla_4127_24_31[8] = get_internal_image(7048);
            images_playerskinmilla_4127_24_31[9] = get_internal_image(7088);
            images_playerskinmilla_4127_24_31[10] = get_internal_image(7093);
            images_playerskinmilla_4127_24_31[11] = get_internal_image(7095);
            images_playerskinmilla_4127_24_31[12] = get_internal_image(7099);
            images_playerskinmilla_4127_25_0[0] = get_internal_image(5227);
            images_playerskinmilla_4127_25_0[1] = get_internal_image(2997);
            images_playerskinmilla_4127_25_0[2] = get_internal_image(11107);
            images_playerskinmilla_4127_25_0[3] = get_internal_image(11302);
            images_playerskinmilla_4127_25_0[4] = get_internal_image(5841);
            images_playerskinmilla_4127_25_0[5] = get_internal_image(5867);
            images_playerskinmilla_4127_25_0[6] = get_internal_image(8858);
            images_playerskinmilla_4127_25_16[0] = get_internal_image(2131);
            images_playerskinmilla_4127_25_16[1] = get_internal_image(6583);
            images_playerskinmilla_4127_25_16[2] = get_internal_image(6486);
            images_playerskinmilla_4127_25_16[3] = get_internal_image(11297);
            images_playerskinmilla_4127_25_16[4] = get_internal_image(5868);
            images_playerskinmilla_4127_25_16[5] = get_internal_image(8946);
            images_playerskinmilla_4127_25_16[6] = get_internal_image(9040);
            images_playerskinmilla_4127_26_0[0] = get_internal_image(11201);
            images_playerskinmilla_4127_26_0[1] = get_internal_image(11142);
            images_playerskinmilla_4127_26_0[2] = get_internal_image(11207);
            images_playerskinmilla_4127_26_0[3] = get_internal_image(11211);
            images_playerskinmilla_4127_26_0[4] = get_internal_image(11212);
            images_playerskinmilla_4127_26_0[5] = get_internal_image(11213);
            images_playerskinmilla_4127_26_8[0] = get_internal_image(11204);
            images_playerskinmilla_4127_26_8[1] = get_internal_image(11202);
            images_playerskinmilla_4127_26_8[2] = get_internal_image(11205);
            images_playerskinmilla_4127_26_16[0] = get_internal_image(11178);
            images_playerskinmilla_4127_26_16[1] = get_internal_image(11182);
            images_playerskinmilla_4127_26_16[2] = get_internal_image(11183);
            images_playerskinmilla_4127_26_16[3] = get_internal_image(11200);
            images_playerskinmilla_4127_26_16[4] = get_internal_image(11203);
            images_playerskinmilla_4127_26_16[5] = get_internal_image(11206);
            images_playerskinmilla_4127_27_0[0] = get_internal_image(11090);
            images_playerskinmilla_4127_27_0[1] = get_internal_image(11090);
            images_playerskinmilla_4127_27_0[2] = get_internal_image(11090);
            images_playerskinmilla_4127_27_0[3] = get_internal_image(11089);
            images_playerskinmilla_4127_27_0[4] = get_internal_image(11089);
            images_playerskinmilla_4127_27_0[5] = get_internal_image(11089);
            images_playerskinmilla_4127_27_0[6] = get_internal_image(11089);
            images_playerskinmilla_4127_27_0[7] = get_internal_image(11089);
            images_playerskinmilla_4127_27_0[8] = get_internal_image(11090);
            images_playerskinmilla_4127_27_16[0] = get_internal_image(11091);
            images_playerskinmilla_4127_27_16[1] = get_internal_image(11091);
            images_playerskinmilla_4127_27_16[2] = get_internal_image(11091);
            images_playerskinmilla_4127_27_16[3] = get_internal_image(11092);
            images_playerskinmilla_4127_27_16[4] = get_internal_image(11092);
            images_playerskinmilla_4127_27_16[5] = get_internal_image(11092);
            images_playerskinmilla_4127_27_16[6] = get_internal_image(11092);
            images_playerskinmilla_4127_27_16[7] = get_internal_image(11092);
            images_playerskinmilla_4127_27_16[8] = get_internal_image(11091);
            images_playerskinmilla_4127_31_0[0] = get_internal_image(14188);
            images_playerskinmilla_4127_31_0[1] = get_internal_image(14186);
            images_playerskinmilla_4127_31_0[2] = get_internal_image(14189);
            images_playerskinmilla_4127_31_0[3] = get_internal_image(3987);
            images_playerskinmilla_4127_31_16[0] = get_internal_image(14187);
            images_playerskinmilla_4127_31_16[1] = get_internal_image(14190);
            images_playerskinmilla_4127_31_16[2] = get_internal_image(14191);
            images_playerskinmilla_4127_31_16[3] = get_internal_image(14192);
            images_playerskinmilla_4127_32_0[0] = get_internal_image(3582);
            images_playerskinmilla_4127_32_0[1] = get_internal_image(3632);
            images_playerskinmilla_4127_32_0[2] = get_internal_image(3253);
            images_playerskinmilla_4127_32_0[3] = get_internal_image(3630);
            images_playerskinmilla_4127_32_16[0] = get_internal_image(2948);
            images_playerskinmilla_4127_32_16[1] = get_internal_image(3639);
            images_playerskinmilla_4127_32_16[2] = get_internal_image(3696);
            images_playerskinmilla_4127_32_16[3] = get_internal_image(3700);
            images_playerskinmilla_4127_33_0[0] = get_internal_image(6730);
            images_playerskinmilla_4127_33_0[1] = get_internal_image(8406);
            images_playerskinmilla_4127_33_0[2] = get_internal_image(8407);
            images_playerskinmilla_4127_33_0[3] = get_internal_image(8396);
            images_playerskinmilla_4127_33_0[4] = get_internal_image(8403);
            images_playerskinmilla_4127_33_0[5] = get_internal_image(8404);
            images_playerskinmilla_4127_33_0[6] = get_internal_image(8409);
            images_playerskinmilla_4127_33_0[7] = get_internal_image(6734);
            images_playerskinmilla_4127_33_0[8] = get_internal_image(6904);
            images_playerskinmilla_4127_35_0[0] = get_internal_image(1573);
            images_playerskinmilla_4127_35_0[1] = get_internal_image(8313);
            images_playerskinmilla_4127_35_0[2] = get_internal_image(3128);
            images_playerskinmilla_4127_35_0[3] = get_internal_image(3130);
            images_playerskinmilla_4127_35_0[4] = get_internal_image(3132);
            images_playerskinmilla_4127_35_0[5] = get_internal_image(7869);
            images_playerskinmilla_4127_35_0[6] = get_internal_image(3127);
            images_playerskinmilla_4127_35_0[7] = get_internal_image(1762);
            images_playerskinmilla_4127_36_0[0] = get_internal_image(8310);
            images_playerskinmilla_4127_37_0[0] = get_internal_image(10720);
            images_playerskinmilla_4127_37_0[1] = get_internal_image(8827);
            images_playerskinmilla_4127_37_0[2] = get_internal_image(8830);
            images_playerskinmilla_4127_37_0[3] = get_internal_image(842);
            images_playerskinmilla_4127_37_0[4] = get_internal_image(858);
            images_playerskinmilla_4127_37_0[5] = get_internal_image(5092);
            images_playerskinmilla_4127_37_0[6] = get_internal_image(4123);
            images_playerskinmilla_4127_37_0[7] = get_internal_image(8823);
            images_playerskinmilla_4127_37_0[8] = get_internal_image(8829);
            images_playerskinmilla_4127_37_0[9] = get_internal_image(8828);
            images_playerskinmilla_4127_37_0[10] = get_internal_image(8825);
            images_playerskinmilla_4127_37_0[11] = get_internal_image(8824);
            images_playerskinmilla_4127_37_0[12] = get_internal_image(8844);
            images_playerskinmilla_4127_37_1[0] = get_internal_image(10720);
            images_playerskinmilla_4127_37_1[1] = get_internal_image(1242);
            images_playerskinmilla_4127_37_1[2] = get_internal_image(1467);
            images_playerskinmilla_4127_37_1[3] = get_internal_image(1303);
            images_playerskinmilla_4127_37_1[4] = get_internal_image(2961);
            images_playerskinmilla_4127_37_1[5] = get_internal_image(2962);
            images_playerskinmilla_4127_37_16[0] = get_internal_image(10717);
            images_playerskinmilla_4127_37_16[1] = get_internal_image(8820);
            images_playerskinmilla_4127_37_16[2] = get_internal_image(8847);
            images_playerskinmilla_4127_37_16[3] = get_internal_image(8849);
            images_playerskinmilla_4127_37_16[4] = get_internal_image(8850);
            images_playerskinmilla_4127_37_16[5] = get_internal_image(8851);
            images_playerskinmilla_4127_37_16[6] = get_internal_image(8852);
            images_playerskinmilla_4127_37_16[7] = get_internal_image(8853);
            images_playerskinmilla_4127_37_16[8] = get_internal_image(8854);
            images_playerskinmilla_4127_37_16[9] = get_internal_image(8855);
            images_playerskinmilla_4127_37_16[10] = get_internal_image(8856);
            images_playerskinmilla_4127_37_16[11] = get_internal_image(8888);
            images_playerskinmilla_4127_37_16[12] = get_internal_image(8890);
            images_playerskinmilla_4127_37_17[0] = get_internal_image(10717);
            images_playerskinmilla_4127_37_17[1] = get_internal_image(2963);
            images_playerskinmilla_4127_37_17[2] = get_internal_image(2964);
            images_playerskinmilla_4127_37_17[3] = get_internal_image(5125);
            images_playerskinmilla_4127_37_17[4] = get_internal_image(5966);
            images_playerskinmilla_4127_37_17[5] = get_internal_image(6039);
            images_playerskinmilla_4127_38_0[0] = get_internal_image(8805);
            images_playerskinmilla_4127_38_0[1] = get_internal_image(7182);
            images_playerskinmilla_4127_38_0[2] = get_internal_image(7185);
            images_playerskinmilla_4127_38_0[3] = get_internal_image(8808);
            images_playerskinmilla_4127_38_16[0] = get_internal_image(8819);
            images_playerskinmilla_4127_38_16[1] = get_internal_image(8821);
            images_playerskinmilla_4127_38_16[2] = get_internal_image(8831);
            images_playerskinmilla_4127_38_16[3] = get_internal_image(8843);
            images_playerskinmilla_4127_39_0[0] = get_internal_image(4692);
            images_playerskinmilla_4127_39_0[1] = get_internal_image(4692);
            images_playerskinmilla_4127_39_0[2] = get_internal_image(369);
            images_playerskinmilla_4127_39_0[3] = get_internal_image(5047);
            images_playerskinmilla_4127_39_0[4] = get_internal_image(5225);
            images_playerskinmilla_4127_39_0[5] = get_internal_image(6261);
            images_playerskinmilla_4127_39_0[6] = get_internal_image(6313);
            images_playerskinmilla_4127_39_0[7] = get_internal_image(8873);
            images_playerskinmilla_4127_39_16[0] = get_internal_image(4694);
            images_playerskinmilla_4127_39_16[1] = get_internal_image(4694);
            images_playerskinmilla_4127_39_16[2] = get_internal_image(6319);
            images_playerskinmilla_4127_39_16[3] = get_internal_image(6336);
            images_playerskinmilla_4127_39_16[4] = get_internal_image(6340);
            images_playerskinmilla_4127_39_16[5] = get_internal_image(6444);
            images_playerskinmilla_4127_39_16[6] = get_internal_image(6714);
            images_playerskinmilla_4127_39_16[7] = get_internal_image(9192);
            images_playerskinmilla_4127_40_0[0] = get_internal_image(10921);
            images_playerskinmilla_4127_40_0[1] = get_internal_image(10688);
            images_playerskinmilla_4127_40_0[2] = get_internal_image(10845);
            images_playerskinmilla_4127_40_0[3] = get_internal_image(10897);
            images_playerskinmilla_4127_40_0[4] = get_internal_image(10898);
            images_playerskinmilla_4127_40_0[5] = get_internal_image(10899);
            images_playerskinmilla_4127_40_0[6] = get_internal_image(6144);
            images_playerskinmilla_4127_40_0[7] = get_internal_image(10894);
            images_playerskinmilla_4127_40_0[8] = get_internal_image(10896);
            images_playerskinmilla_4127_40_0[9] = get_internal_image(10814);
            images_playerskinmilla_4127_40_0[10] = get_internal_image(8842);
            images_playerskinmilla_4127_40_0[11] = get_internal_image(10836);
            images_playerskinmilla_4127_40_0[12] = get_internal_image(1528);
            images_playerskinmilla_4127_40_0[13] = get_internal_image(4398);
            images_playerskinmilla_4127_40_0[14] = get_internal_image(410);
            images_playerskinmilla_4127_40_0[15] = get_internal_image(10813);
            images_playerskinmilla_4127_40_0[16] = get_internal_image(9315);
            images_playerskinmilla_4127_40_0[17] = get_internal_image(9322);
            images_playerskinmilla_4127_40_0[18] = get_internal_image(8866);
            images_playerskinmilla_4127_40_0[19] = get_internal_image(8868);
            images_playerskinmilla_4127_40_0[20] = get_internal_image(8867);
            images_playerskinmilla_4127_40_0[21] = get_internal_image(12062);
            images_playerskinmilla_4127_40_0[22] = get_internal_image(12063);
            images_playerskinmilla_4127_40_0[23] = get_internal_image(12061);
            images_playerskinmilla_4127_40_0[24] = get_internal_image(3137);
            images_playerskinmilla_4127_40_0[25] = get_internal_image(7734);
            images_playerskinmilla_4127_40_0[26] = get_internal_image(3137);
            images_playerskinmilla_4127_40_0[27] = get_internal_image(6782);
            images_playerskinmilla_4127_40_0[28] = get_internal_image(6407);
            images_playerskinmilla_4127_40_0[29] = get_internal_image(10998);
            images_playerskinmilla_4127_40_0[30] = get_internal_image(12067);
            images_playerskinmilla_4127_40_0[31] = get_internal_image(12032);
            images_playerskinmilla_4127_40_0[32] = get_internal_image(12068);
            images_playerskinmilla_4127_40_0[33] = get_internal_image(7298);
            images_playerskinmilla_4127_40_0[34] = get_internal_image(7305);
            images_playerskinmilla_4127_40_0[35] = get_internal_image(2593);
            images_playerskinmilla_4127_40_0[36] = get_internal_image(13347);
            images_playerskinmilla_4127_40_0[37] = get_internal_image(13346);
            images_playerskinmilla_4127_40_0[38] = get_internal_image(13344);
            images_playerskinmilla_4127_40_0[39] = get_internal_image(13336);
            images_playerskinmilla_4127_40_0[40] = get_internal_image(13337);
            images_playerskinmilla_4127_40_0[41] = get_internal_image(13338);
            images_playerskinmilla_4127_40_0[42] = get_internal_image(14584);
            images_playerskinmilla_4127_40_0[43] = get_internal_image(14583);
            images_playerskinmilla_4127_40_0[44] = get_internal_image(14585);
            images_playerskinmilla_4127_40_0[45] = get_internal_image(15368);
            images_playerskinmilla_4127_40_0[46] = get_internal_image(15371);
            images_playerskinmilla_4127_40_0[47] = get_internal_image(15370);
            images_playerskinmilla_4127_40_0[48] = get_internal_image(9259);
            images_playerskinmilla_4127_40_0[49] = get_internal_image(9224);
            images_playerskinmilla_4127_40_0[50] = get_internal_image(9261);
            images_playerskinmilla_4127_40_0[51] = get_internal_image(3);
            images_playerskinmilla_4127_40_0[52] = get_internal_image(2998);
            images_playerskinmilla_4127_40_0[53] = get_internal_image(323);
            images_playerskinmilla_4127_40_0[54] = get_internal_image(3221);
            images_playerskinmilla_4127_40_0[55] = get_internal_image(3397);
            images_playerskinmilla_4127_40_0[56] = get_internal_image(3220);
            images_playerskinmilla_4127_40_0[57] = get_internal_image(8744);
            images_playerskinmilla_4127_40_0[58] = get_internal_image(8746);
            images_playerskinmilla_4127_40_0[59] = get_internal_image(10639);
            images_playerskinmilla_4127_40_0[60] = get_internal_image(8743);
            images_playerskinmilla_4127_40_0[61] = get_internal_image(10664);
            images_playerskinmilla_4127_40_0[62] = get_internal_image(11739);
            images_playerskinmilla_4127_40_0[63] = get_internal_image(3062);
            images_playerskinmilla_4127_40_0[64] = get_internal_image(3069);
            images_playerskinmilla_4127_40_0[65] = get_internal_image(3071);
            images_playerskinmilla_4127_40_1[0] = get_internal_image(3);
            images_playerskinmilla_4127_40_1[1] = get_internal_image(258);
            images_playerskinmilla_4127_40_1[2] = get_internal_image(3);
            images_playerskinmilla_4127_40_1[3] = get_internal_image(261);
            images_playerskinmilla_4127_40_4[0] = get_internal_image(7513);
            images_playerskinmilla_4127_40_4[1] = get_internal_image(7515);
            images_playerskinmilla_4127_40_4[2] = get_internal_image(7514);
            images_playerskinmilla_4127_40_7[0] = get_internal_image(1130);
            images_playerskinmilla_4127_40_8[0] = get_internal_image(3452);
            images_playerskinmilla_4127_40_8[1] = get_internal_image(3450);
            images_playerskinmilla_4127_40_8[2] = get_internal_image(3893);
            images_playerskinmilla_4127_40_8[3] = get_internal_image(3278);
            images_playerskinmilla_4127_40_8[4] = get_internal_image(3907);
            images_playerskinmilla_4127_40_8[5] = get_internal_image(2913);
            images_playerskinmilla_4127_40_8[6] = get_internal_image(3861);
            images_playerskinmilla_4127_40_8[7] = get_internal_image(3453);
            images_playerskinmilla_4127_40_8[8] = get_internal_image(3910);
            images_playerskinmilla_4127_40_8[9] = get_internal_image(2894);
            images_playerskinmilla_4127_40_8[10] = get_internal_image(3947);
            images_playerskinmilla_4127_40_8[11] = get_internal_image(3281);
            images_playerskinmilla_4127_40_9[0] = get_internal_image(4148);
            images_playerskinmilla_4127_40_10[0] = get_internal_image(11303);
            images_playerskinmilla_4127_40_12[0] = get_internal_image(8531);
            images_playerskinmilla_4127_40_14[0] = get_internal_image(3398);
            images_playerskinmilla_4127_40_14[1] = get_internal_image(3409);
            images_playerskinmilla_4127_40_14[2] = get_internal_image(2188);
            images_playerskinmilla_4127_40_14[3] = get_internal_image(3395);
            images_playerskinmilla_4127_40_14[4] = get_internal_image(3365);
            images_playerskinmilla_4127_40_14[5] = get_internal_image(3396);
            images_playerskinmilla_4127_40_16[0] = get_internal_image(4516);
            images_playerskinmilla_4127_40_16[1] = get_internal_image(6783);
            images_playerskinmilla_4127_40_16[2] = get_internal_image(6786);
            images_playerskinmilla_4127_40_16[3] = get_internal_image(6787);
            images_playerskinmilla_4127_40_16[4] = get_internal_image(6788);
            images_playerskinmilla_4127_40_16[5] = get_internal_image(6790);
            images_playerskinmilla_4127_40_16[6] = get_internal_image(6791);
            images_playerskinmilla_4127_40_16[7] = get_internal_image(6822);
            images_playerskinmilla_4127_40_16[8] = get_internal_image(6823);
            images_playerskinmilla_4127_40_16[9] = get_internal_image(10815);
            images_playerskinmilla_4127_40_16[10] = get_internal_image(10837);
            images_playerskinmilla_4127_40_16[11] = get_internal_image(10838);
            images_playerskinmilla_4127_40_16[12] = get_internal_image(5704);
            images_playerskinmilla_4127_40_16[13] = get_internal_image(5705);
            images_playerskinmilla_4127_40_16[14] = get_internal_image(7152);
            images_playerskinmilla_4127_40_16[15] = get_internal_image(10846);
            images_playerskinmilla_4127_40_16[16] = get_internal_image(10892);
            images_playerskinmilla_4127_40_16[17] = get_internal_image(10906);
            images_playerskinmilla_4127_40_16[18] = get_internal_image(10839);
            images_playerskinmilla_4127_40_16[19] = get_internal_image(10840);
            images_playerskinmilla_4127_40_16[20] = get_internal_image(10880);
            images_playerskinmilla_4127_40_16[21] = get_internal_image(7025);
            images_playerskinmilla_4127_40_16[22] = get_internal_image(7026);
            images_playerskinmilla_4127_40_16[23] = get_internal_image(7028);
            images_playerskinmilla_4127_40_16[24] = get_internal_image(7353);
            images_playerskinmilla_4127_40_16[25] = get_internal_image(8051);
            images_playerskinmilla_4127_40_16[26] = get_internal_image(7353);
            images_playerskinmilla_4127_40_16[27] = get_internal_image(7439);
            images_playerskinmilla_4127_40_16[28] = get_internal_image(10997);
            images_playerskinmilla_4127_40_16[29] = get_internal_image(10999);
            images_playerskinmilla_4127_40_16[30] = get_internal_image(12066);
            images_playerskinmilla_4127_40_16[31] = get_internal_image(10914);
            images_playerskinmilla_4127_40_16[32] = get_internal_image(12069);
            images_playerskinmilla_4127_40_16[33] = get_internal_image(8115);
            images_playerskinmilla_4127_40_16[34] = get_internal_image(8116);
            images_playerskinmilla_4127_40_16[35] = get_internal_image(10666);
            images_playerskinmilla_4127_40_16[36] = get_internal_image(13348);
            images_playerskinmilla_4127_40_16[37] = get_internal_image(13349);
            images_playerskinmilla_4127_40_16[38] = get_internal_image(13350);
            images_playerskinmilla_4127_40_16[39] = get_internal_image(13335);
            images_playerskinmilla_4127_40_16[40] = get_internal_image(13339);
            images_playerskinmilla_4127_40_16[41] = get_internal_image(13340);
            images_playerskinmilla_4127_40_16[42] = get_internal_image(14582);
            images_playerskinmilla_4127_40_16[43] = get_internal_image(14586);
            images_playerskinmilla_4127_40_16[44] = get_internal_image(14587);
            images_playerskinmilla_4127_40_16[45] = get_internal_image(15369);
            images_playerskinmilla_4127_40_16[46] = get_internal_image(15372);
            images_playerskinmilla_4127_40_16[47] = get_internal_image(15373);
            images_playerskinmilla_4127_40_16[48] = get_internal_image(9260);
            images_playerskinmilla_4127_40_16[49] = get_internal_image(9262);
            images_playerskinmilla_4127_40_16[50] = get_internal_image(9263);
            images_playerskinmilla_4127_40_16[51] = get_internal_image(1166);
            images_playerskinmilla_4127_40_16[52] = get_internal_image(3001);
            images_playerskinmilla_4127_40_16[53] = get_internal_image(3219);
            images_playerskinmilla_4127_40_16[54] = get_internal_image(3903);
            images_playerskinmilla_4127_40_16[55] = get_internal_image(3912);
            images_playerskinmilla_4127_40_16[56] = get_internal_image(3915);
            images_playerskinmilla_4127_40_16[57] = get_internal_image(12087);
            images_playerskinmilla_4127_40_16[58] = get_internal_image(12088);
            images_playerskinmilla_4127_40_16[59] = get_internal_image(16042);
            images_playerskinmilla_4127_40_16[60] = get_internal_image(16043);
            images_playerskinmilla_4127_40_16[61] = get_internal_image(16044);
            images_playerskinmilla_4127_40_16[62] = get_internal_image(16045);
            images_playerskinmilla_4127_40_16[63] = get_internal_image(3429);
            images_playerskinmilla_4127_40_16[64] = get_internal_image(3719);
            images_playerskinmilla_4127_40_16[65] = get_internal_image(3737);
            images_playerskinmilla_4127_40_20[0] = get_internal_image(7512);
            images_playerskinmilla_4127_40_20[1] = get_internal_image(7516);
            images_playerskinmilla_4127_40_20[2] = get_internal_image(7517);
            images_playerskinmilla_4127_40_24[0] = get_internal_image(11304);
            images_playerskinmilla_4127_40_26[0] = get_internal_image(11301);
            images_playerskinmilla_4127_40_28[0] = get_internal_image(5881);
            images_playerskinmilla_4127_40_30[0] = get_internal_image(3373);
            images_playerskinmilla_4127_40_30[1] = get_internal_image(3428);
            images_playerskinmilla_4127_40_30[2] = get_internal_image(3482);
            images_playerskinmilla_4127_40_30[3] = get_internal_image(3487);
            images_playerskinmilla_4127_40_30[4] = get_internal_image(3552);
            images_playerskinmilla_4127_40_30[5] = get_internal_image(3553);
            images_playerskinmilla_4127_41_0[0] = get_internal_image(10921);
            images_playerskinmilla_4127_41_1[0] = get_internal_image(3);
            images_playerskinmilla_4127_41_1[1] = get_internal_image(258);
            images_playerskinmilla_4127_41_1[2] = get_internal_image(3);
            images_playerskinmilla_4127_41_1[3] = get_internal_image(261);
            images_playerskinmilla_4127_41_2[0] = get_internal_image(12055);
            images_playerskinmilla_4127_41_2[1] = get_internal_image(15366);
            images_playerskinmilla_4127_41_2[2] = get_internal_image(15367);
            images_playerskinmilla_4127_41_3[0] = get_internal_image(15374);
            images_playerskinmilla_4127_41_3[1] = get_internal_image(15378);
            images_playerskinmilla_4127_41_3[2] = get_internal_image(15377);
            images_playerskinmilla_4127_41_3[3] = get_internal_image(15376);
            images_playerskinmilla_4127_41_3[4] = get_internal_image(15375);
            images_playerskinmilla_4127_41_4[0] = get_internal_image(3062);
            images_playerskinmilla_4127_41_4[1] = get_internal_image(7212);
            images_playerskinmilla_4127_41_4[2] = get_internal_image(7201);
            images_playerskinmilla_4127_41_4[3] = get_internal_image(7279);
            images_playerskinmilla_4127_41_4[4] = get_internal_image(7280);
            images_playerskinmilla_4127_41_4[5] = get_internal_image(7536);
            images_playerskinmilla_4127_41_4[6] = get_internal_image(7538);
            images_playerskinmilla_4127_41_4[7] = get_internal_image(7539);
            images_playerskinmilla_4127_41_4[8] = get_internal_image(7211);
            images_playerskinmilla_4127_41_4[9] = get_internal_image(7279);
            images_playerskinmilla_4127_41_4[10] = get_internal_image(7280);
            images_playerskinmilla_4127_41_4[11] = get_internal_image(7536);
            images_playerskinmilla_4127_41_4[12] = get_internal_image(7545);
            images_playerskinmilla_4127_41_4[13] = get_internal_image(7544);
            images_playerskinmilla_4127_41_4[14] = get_internal_image(7536);
            images_playerskinmilla_4127_41_4[15] = get_internal_image(7536);
            images_playerskinmilla_4127_41_7[0] = get_internal_image(6169);
            images_playerskinmilla_4127_41_7[1] = get_internal_image(6172);
            images_playerskinmilla_4127_41_7[2] = get_internal_image(6173);
            images_playerskinmilla_4127_41_7[3] = get_internal_image(2144);
            images_playerskinmilla_4127_41_7[4] = get_internal_image(6173);
            images_playerskinmilla_4127_41_7[5] = get_internal_image(6172);
            images_playerskinmilla_4127_41_7[6] = get_internal_image(6169);
            images_playerskinmilla_4127_41_7[7] = get_internal_image(6171);
            images_playerskinmilla_4127_41_7[8] = get_internal_image(6138);
            images_playerskinmilla_4127_41_7[9] = get_internal_image(2312);
            images_playerskinmilla_4127_41_7[10] = get_internal_image(6138);
            images_playerskinmilla_4127_41_7[11] = get_internal_image(6171);
            images_playerskinmilla_4127_41_8[0] = get_internal_image(5590);
            images_playerskinmilla_4127_41_8[1] = get_internal_image(6970);
            images_playerskinmilla_4127_41_12[0] = get_internal_image(5278);
            images_playerskinmilla_4127_41_12[1] = get_internal_image(5278);
            images_playerskinmilla_4127_41_12[2] = get_internal_image(5286);
            images_playerskinmilla_4127_41_12[3] = get_internal_image(5398);
            images_playerskinmilla_4127_41_13[0] = get_internal_image(12064);
            images_playerskinmilla_4127_41_13[1] = get_internal_image(12064);
            images_playerskinmilla_4127_41_13[2] = get_internal_image(12031);
            images_playerskinmilla_4127_41_13[3] = get_internal_image(12031);
            images_playerskinmilla_4127_41_13[4] = get_internal_image(12030);
            images_playerskinmilla_4127_41_13[5] = get_internal_image(12030);
            images_playerskinmilla_4127_41_13[6] = get_internal_image(10914);
            images_playerskinmilla_4127_41_13[7] = get_internal_image(12065);
            images_playerskinmilla_4127_41_14[0] = get_internal_image(12056);
            images_playerskinmilla_4127_41_14[1] = get_internal_image(12059);
            images_playerskinmilla_4127_41_14[2] = get_internal_image(12060);
            images_playerskinmilla_4127_41_15[0] = get_internal_image(1818);
            images_playerskinmilla_4127_41_15[1] = get_internal_image(12038);
            images_playerskinmilla_4127_41_15[2] = get_internal_image(12039);
            images_playerskinmilla_4127_41_15[3] = get_internal_image(12041);
            images_playerskinmilla_4127_41_15[4] = get_internal_image(12042);
            images_playerskinmilla_4127_41_16[0] = get_internal_image(10921);
            images_playerskinmilla_4127_41_17[0] = get_internal_image(13335);
            images_playerskinmilla_4127_41_17[1] = get_internal_image(12417);
            images_playerskinmilla_4127_41_17[2] = get_internal_image(13268);
            images_playerskinmilla_4127_41_17[3] = get_internal_image(4091);
            images_playerskinmilla_4127_41_17[4] = get_internal_image(13353);
            images_playerskinmilla_4127_41_17[5] = get_internal_image(12418);
            images_playerskinmilla_4127_41_17[6] = get_internal_image(12420);
            images_playerskinmilla_4127_41_17[7] = get_internal_image(12415);
            images_playerskinmilla_4127_41_24[0] = get_internal_image(8739);
            images_playerskinmilla_4127_41_28[0] = get_internal_image(4407);
            images_playerskinmilla_4127_41_28[1] = get_internal_image(4407);
            images_playerskinmilla_4127_41_28[2] = get_internal_image(4409);
            images_playerskinmilla_4127_41_28[3] = get_internal_image(5044);
            images_playerskinmilla_4127_41_29[0] = get_internal_image(10658);
            images_playerskinmilla_4127_41_30[0] = get_internal_image(12055);
            images_playerskinmilla_4127_41_30[1] = get_internal_image(12058);
            images_playerskinmilla_4127_41_30[2] = get_internal_image(12057);
            images_playerskinmilla_4127_41_31[0] = get_internal_image(1161);
            images_playerskinmilla_4127_41_31[1] = get_internal_image(12035);
            images_playerskinmilla_4127_41_31[2] = get_internal_image(3040);
            images_playerskinmilla_4127_41_31[3] = get_internal_image(12033);
            images_playerskinmilla_4127_41_31[4] = get_internal_image(1829);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playerskinmilla_4127(int x, int y)
{
    return new (Active::pool.create()) PlayerSkinMilla_4127(x, y);
}
static Image* images_comet2_4128_0_0[2];
static Direction direction_comet2_4128_0_0 = {0, 0, 0, 0, 1, images_comet2_4128_0_0, 2};
static Animation anim_comet2_4128_0 = {&direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, NULL, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0, &direction_comet2_4128_0_0};
static Animation * anim_array_comet2_4128[1] = {&anim_comet2_4128_0};
static Animations anim_comet2_4128 = {1, &anim_array_comet2_4128[0]};
static bool anim_comet2_4128_initialized;
class Comet2_4128 : public Active
{
public:
    Comet2_4128(int x, int y) : Active(x, y, Comet2_4128_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Comet 2", 7);
#endif
        this->animations = &anim_comet2_4128;
        if (!anim_comet2_4128_initialized) {
            anim_comet2_4128_initialized = true;
            images_comet2_4128_0_0[0] = get_internal_image(2999);
            images_comet2_4128_0_0[1] = get_internal_image(3000);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_comet2_4128(int x, int y)
{
    return new (Active::pool.create()) Comet2_4128(x, y);
}
static Image* images_comet_4129_0_0[3];
static Direction direction_comet_4129_0_0 = {0, 90, 90, 0, -1, images_comet_4129_0_0, 3};
static Animation anim_comet_4129_0 = {&direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, NULL, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0, &direction_comet_4129_0_0};
static Animation * anim_array_comet_4129[1] = {&anim_comet_4129_0};
static Animations anim_comet_4129 = {1, &anim_array_comet_4129[0]};
static bool anim_comet_4129_initialized;
class Comet_4129 : public Active
{
public:
    Comet_4129(int x, int y) : Active(x, y, Comet_4129_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Comet", 5);
#endif
        this->animations = &anim_comet_4129;
        if (!anim_comet_4129_initialized) {
            anim_comet_4129_initialized = true;
            images_comet_4129_0_0[0] = get_internal_image(2068);
            images_comet_4129_0_0[1] = get_internal_image(2908);
            images_comet_4129_0_0[2] = get_internal_image(2909);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_comet_4129(int x, int y)
{
    return new (Active::pool.create()) Comet_4129(x, y);
}
static Image* images_brevondistant2_4130_0_0[1];
static Direction direction_brevondistant2_4130_0_0 = {0, 0, 0, 0, 1, images_brevondistant2_4130_0_0, 1};
static Animation anim_brevondistant2_4130_0 = {&direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, NULL, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0, &direction_brevondistant2_4130_0_0};
static Animation * anim_array_brevondistant2_4130[1] = {&anim_brevondistant2_4130_0};
static Animations anim_brevondistant2_4130 = {1, &anim_array_brevondistant2_4130[0]};
static bool anim_brevondistant2_4130_initialized;
class BrevonDistant2_4130 : public Active
{
public:
    BrevonDistant2_4130(int x, int y) : Active(x, y, BrevonDistant2_4130_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Distant 2", 16);
#endif
        this->animations = &anim_brevondistant2_4130;
        if (!anim_brevondistant2_4130_initialized) {
            anim_brevondistant2_4130_initialized = true;
            images_brevondistant2_4130_0_0[0] = get_internal_image(4890);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevondistant2_4130(int x, int y)
{
    return new (Active::pool.create()) BrevonDistant2_4130(x, y);
}
static Image* images_spaceheroship_4131_0_0[3];
static Direction direction_spaceheroship_4131_0_0 = {0, 50, 50, 0, -1, images_spaceheroship_4131_0_0, 3};
static Image* images_spaceheroship_4131_0_16[3];
static Direction direction_spaceheroship_4131_0_16 = {16, 50, 50, 0, -1, images_spaceheroship_4131_0_16, 3};
static Animation anim_spaceheroship_4131_0 = {&direction_spaceheroship_4131_0_0, &direction_spaceheroship_4131_0_0, &direction_spaceheroship_4131_0_0, &direction_spaceheroship_4131_0_0, &direction_spaceheroship_4131_0_0, &direction_spaceheroship_4131_0_0, &direction_spaceheroship_4131_0_0, &direction_spaceheroship_4131_0_0, NULL, &direction_spaceheroship_4131_0_16, &direction_spaceheroship_4131_0_16, &direction_spaceheroship_4131_0_16, &direction_spaceheroship_4131_0_16, &direction_spaceheroship_4131_0_16, &direction_spaceheroship_4131_0_16, &direction_spaceheroship_4131_0_16, &direction_spaceheroship_4131_0_16, &direction_spaceheroship_4131_0_16, &direction_spaceheroship_4131_0_16, &direction_spaceheroship_4131_0_16, &direction_spaceheroship_4131_0_16, &direction_spaceheroship_4131_0_16, &direction_spaceheroship_4131_0_16, &direction_spaceheroship_4131_0_16, NULL, &direction_spaceheroship_4131_0_0, &direction_spaceheroship_4131_0_0, &direction_spaceheroship_4131_0_0, &direction_spaceheroship_4131_0_0, &direction_spaceheroship_4131_0_0, &direction_spaceheroship_4131_0_0, &direction_spaceheroship_4131_0_0};
static Animation * anim_array_spaceheroship_4131[1] = {&anim_spaceheroship_4131_0};
static Animations anim_spaceheroship_4131 = {1, &anim_array_spaceheroship_4131[0]};
static bool anim_spaceheroship_4131_initialized;
class SpaceHeroShip_4131 : public Active
{
public:
    SpaceHeroShip_4131(int x, int y) : Active(x, y, SpaceHeroShip_4131_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Space_HeroShip", 14);
#endif
        this->animations = &anim_spaceheroship_4131;
        if (!anim_spaceheroship_4131_initialized) {
            anim_spaceheroship_4131_initialized = true;
            images_spaceheroship_4131_0_0[0] = get_internal_image(2950);
            images_spaceheroship_4131_0_0[1] = get_internal_image(6248);
            images_spaceheroship_4131_0_0[2] = get_internal_image(6253);
            images_spaceheroship_4131_0_16[0] = get_internal_image(7952);
            images_spaceheroship_4131_0_16[1] = get_internal_image(7953);
            images_spaceheroship_4131_0_16[2] = get_internal_image(7955);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
    }
};
FrameObject * create_spaceheroship_4131(int x, int y)
{
    return new (Active::pool.create()) SpaceHeroShip_4131(x, y);
}
static Image* images_jeepbase_4132_0_0[5];
static Direction direction_jeepbase_4132_0_0 = {0, 0, 0, 0, 1, images_jeepbase_4132_0_0, 5};
static Image* images_jeepbase_4132_0_1[5];
static Direction direction_jeepbase_4132_0_1 = {1, 0, 0, 0, 1, images_jeepbase_4132_0_1, 5};
static Image* images_jeepbase_4132_0_16[5];
static Direction direction_jeepbase_4132_0_16 = {16, 0, 0, 0, 1, images_jeepbase_4132_0_16, 5};
static Image* images_jeepbase_4132_0_17[5];
static Direction direction_jeepbase_4132_0_17 = {17, 0, 0, 0, 1, images_jeepbase_4132_0_17, 5};
static Animation anim_jeepbase_4132_0 = {&direction_jeepbase_4132_0_0, &direction_jeepbase_4132_0_1, &direction_jeepbase_4132_0_1, &direction_jeepbase_4132_0_1, &direction_jeepbase_4132_0_1, &direction_jeepbase_4132_0_1, &direction_jeepbase_4132_0_1, &direction_jeepbase_4132_0_1, &direction_jeepbase_4132_0_1, &direction_jeepbase_4132_0_16, &direction_jeepbase_4132_0_16, &direction_jeepbase_4132_0_16, &direction_jeepbase_4132_0_16, &direction_jeepbase_4132_0_16, &direction_jeepbase_4132_0_16, &direction_jeepbase_4132_0_16, &direction_jeepbase_4132_0_16, &direction_jeepbase_4132_0_17, &direction_jeepbase_4132_0_17, &direction_jeepbase_4132_0_17, &direction_jeepbase_4132_0_17, &direction_jeepbase_4132_0_17, &direction_jeepbase_4132_0_17, &direction_jeepbase_4132_0_17, &direction_jeepbase_4132_0_17, &direction_jeepbase_4132_0_0, &direction_jeepbase_4132_0_0, &direction_jeepbase_4132_0_0, &direction_jeepbase_4132_0_0, &direction_jeepbase_4132_0_0, &direction_jeepbase_4132_0_0, &direction_jeepbase_4132_0_0};
static Animation * anim_array_jeepbase_4132[1] = {&anim_jeepbase_4132_0};
static Animations anim_jeepbase_4132 = {1, &anim_array_jeepbase_4132[0]};
static bool anim_jeepbase_4132_initialized;
class JeepBase_4132 : public Active
{
public:
    JeepBase_4132(int x, int y) : Active(x, y, JeepBase_4132_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Jeep_Base", 9);
#endif
        this->animations = &anim_jeepbase_4132;
        if (!anim_jeepbase_4132_initialized) {
            anim_jeepbase_4132_initialized = true;
            images_jeepbase_4132_0_0[0] = get_internal_image(13729);
            images_jeepbase_4132_0_0[1] = get_internal_image(2636);
            images_jeepbase_4132_0_0[2] = get_internal_image(14481);
            images_jeepbase_4132_0_0[3] = get_internal_image(16061);
            images_jeepbase_4132_0_0[4] = get_internal_image(16069);
            images_jeepbase_4132_0_1[0] = get_internal_image(16142);
            images_jeepbase_4132_0_1[1] = get_internal_image(16167);
            images_jeepbase_4132_0_1[2] = get_internal_image(16170);
            images_jeepbase_4132_0_1[3] = get_internal_image(16171);
            images_jeepbase_4132_0_1[4] = get_internal_image(16069);
            images_jeepbase_4132_0_16[0] = get_internal_image(13672);
            images_jeepbase_4132_0_16[1] = get_internal_image(16062);
            images_jeepbase_4132_0_16[2] = get_internal_image(16063);
            images_jeepbase_4132_0_16[3] = get_internal_image(16169);
            images_jeepbase_4132_0_16[4] = get_internal_image(15830);
            images_jeepbase_4132_0_17[0] = get_internal_image(16143);
            images_jeepbase_4132_0_17[1] = get_internal_image(16172);
            images_jeepbase_4132_0_17[2] = get_internal_image(16173);
            images_jeepbase_4132_0_17[3] = get_internal_image(16174);
            images_jeepbase_4132_0_17[4] = get_internal_image(15830);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jeepbase_4132(int x, int y)
{
    return new (Active::pool.create()) JeepBase_4132(x, y);
}
static Image* images_jeepwheel1_4133_0_0[1];
static Direction direction_jeepwheel1_4133_0_0 = {0, 50, 50, 0, 1, images_jeepwheel1_4133_0_0, 1};
static Animation anim_jeepwheel1_4133_0 = {&direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, NULL, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0, &direction_jeepwheel1_4133_0_0};
static Animation * anim_array_jeepwheel1_4133[1] = {&anim_jeepwheel1_4133_0};
static Animations anim_jeepwheel1_4133 = {1, &anim_array_jeepwheel1_4133[0]};
static bool anim_jeepwheel1_4133_initialized;
class JeepWheel1_4133 : public Active
{
public:
    JeepWheel1_4133(int x, int y) : Active(x, y, JeepWheel1_4133_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Jeep_Wheel 1", 12);
#endif
        this->animations = &anim_jeepwheel1_4133;
        if (!anim_jeepwheel1_4133_initialized) {
            anim_jeepwheel1_4133_initialized = true;
            images_jeepwheel1_4133_0_0[0] = get_internal_image(2513);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jeepwheel1_4133(int x, int y)
{
    return new (Active::pool.create()) JeepWheel1_4133(x, y);
}
static Image* images_jeepwheel2_4134_0_0[1];
static Direction direction_jeepwheel2_4134_0_0 = {0, 50, 50, 0, 1, images_jeepwheel2_4134_0_0, 1};
static Animation anim_jeepwheel2_4134_0 = {&direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, NULL, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0, &direction_jeepwheel2_4134_0_0};
static Animation * anim_array_jeepwheel2_4134[1] = {&anim_jeepwheel2_4134_0};
static Animations anim_jeepwheel2_4134 = {1, &anim_array_jeepwheel2_4134[0]};
static bool anim_jeepwheel2_4134_initialized;
class JeepWheel2_4134 : public Active
{
public:
    JeepWheel2_4134(int x, int y) : Active(x, y, JeepWheel2_4134_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Jeep_Wheel 2", 12);
#endif
        this->animations = &anim_jeepwheel2_4134;
        if (!anim_jeepwheel2_4134_initialized) {
            anim_jeepwheel2_4134_initialized = true;
            images_jeepwheel2_4134_0_0[0] = get_internal_image(2513);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jeepwheel2_4134(int x, int y)
{
    return new (Active::pool.create()) JeepWheel2_4134(x, y);
}
static Image* images_npcshieldguard_4135_0_0[1];
static Direction direction_npcshieldguard_4135_0_0 = {0, 50, 50, 0, 1, images_npcshieldguard_4135_0_0, 1};
static Image* images_npcshieldguard_4135_0_1[1];
static Direction direction_npcshieldguard_4135_0_1 = {1, 50, 50, 0, 1, images_npcshieldguard_4135_0_1, 1};
static Image* images_npcshieldguard_4135_0_2[1];
static Direction direction_npcshieldguard_4135_0_2 = {2, 50, 50, 0, 1, images_npcshieldguard_4135_0_2, 1};
static Image* images_npcshieldguard_4135_0_15[1];
static Direction direction_npcshieldguard_4135_0_15 = {15, 50, 50, 0, 1, images_npcshieldguard_4135_0_15, 1};
static Image* images_npcshieldguard_4135_0_16[1];
static Direction direction_npcshieldguard_4135_0_16 = {16, 50, 50, 0, 1, images_npcshieldguard_4135_0_16, 1};
static Image* images_npcshieldguard_4135_0_17[1];
static Direction direction_npcshieldguard_4135_0_17 = {17, 50, 50, 0, 1, images_npcshieldguard_4135_0_17, 1};
static Image* images_npcshieldguard_4135_0_18[1];
static Direction direction_npcshieldguard_4135_0_18 = {18, 50, 50, 0, 1, images_npcshieldguard_4135_0_18, 1};
static Image* images_npcshieldguard_4135_0_31[1];
static Direction direction_npcshieldguard_4135_0_31 = {31, 50, 50, 0, 1, images_npcshieldguard_4135_0_31, 1};
static Animation anim_npcshieldguard_4135_0 = {&direction_npcshieldguard_4135_0_0, &direction_npcshieldguard_4135_0_1, &direction_npcshieldguard_4135_0_2, &direction_npcshieldguard_4135_0_2, &direction_npcshieldguard_4135_0_2, &direction_npcshieldguard_4135_0_2, &direction_npcshieldguard_4135_0_2, &direction_npcshieldguard_4135_0_2, &direction_npcshieldguard_4135_0_2, &direction_npcshieldguard_4135_0_15, &direction_npcshieldguard_4135_0_15, &direction_npcshieldguard_4135_0_15, &direction_npcshieldguard_4135_0_15, &direction_npcshieldguard_4135_0_15, &direction_npcshieldguard_4135_0_15, &direction_npcshieldguard_4135_0_15, &direction_npcshieldguard_4135_0_16, &direction_npcshieldguard_4135_0_17, &direction_npcshieldguard_4135_0_18, &direction_npcshieldguard_4135_0_18, &direction_npcshieldguard_4135_0_18, &direction_npcshieldguard_4135_0_18, &direction_npcshieldguard_4135_0_18, &direction_npcshieldguard_4135_0_18, &direction_npcshieldguard_4135_0_18, &direction_npcshieldguard_4135_0_31, &direction_npcshieldguard_4135_0_31, &direction_npcshieldguard_4135_0_31, &direction_npcshieldguard_4135_0_31, &direction_npcshieldguard_4135_0_31, &direction_npcshieldguard_4135_0_31, &direction_npcshieldguard_4135_0_31};
static Animation * anim_array_npcshieldguard_4135[1] = {&anim_npcshieldguard_4135_0};
static Animations anim_npcshieldguard_4135 = {1, &anim_array_npcshieldguard_4135[0]};
static bool anim_npcshieldguard_4135_initialized;
class NPCShieldGuard_4135 : public Active
{
public:
    NPCShieldGuard_4135(int x, int y) : Active(x, y, NPCShieldGuard_4135_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_ShieldGuard", 15);
#endif
        set_visible(false);
        this->animations = &anim_npcshieldguard_4135;
        if (!anim_npcshieldguard_4135_initialized) {
            anim_npcshieldguard_4135_initialized = true;
            images_npcshieldguard_4135_0_0[0] = get_internal_image(2382);
            images_npcshieldguard_4135_0_1[0] = get_internal_image(16168);
            images_npcshieldguard_4135_0_2[0] = get_internal_image(13943);
            images_npcshieldguard_4135_0_15[0] = get_internal_image(6428);
            images_npcshieldguard_4135_0_16[0] = get_internal_image(11787);
            images_npcshieldguard_4135_0_17[0] = get_internal_image(13946);
            images_npcshieldguard_4135_0_18[0] = get_internal_image(13756);
            images_npcshieldguard_4135_0_31[0] = get_internal_image(7168);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcshieldguard_4135(int x, int y)
{
    return new (Active::pool.create()) NPCShieldGuard_4135(x, y);
}
static Image* images_dragontailpath_4136_0_0[1];
static Direction direction_dragontailpath_4136_0_0 = {0, 50, 50, 0, 1, images_dragontailpath_4136_0_0, 1};
static Animation anim_dragontailpath_4136_0 = {&direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, NULL, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0, &direction_dragontailpath_4136_0_0};
static Animation * anim_array_dragontailpath_4136[1] = {&anim_dragontailpath_4136_0};
static Animations anim_dragontailpath_4136 = {1, &anim_array_dragontailpath_4136[0]};
static bool anim_dragontailpath_4136_initialized;
class DragonTailPath_4136 : public Active
{
public:
    DragonTailPath_4136(int x, int y) : Active(x, y, DragonTailPath_4136_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Dragon_TailPath", 15);
#endif
        set_visible(false);
        this->animations = &anim_dragontailpath_4136;
        if (!anim_dragontailpath_4136_initialized) {
            anim_dragontailpath_4136_initialized = true;
            images_dragontailpath_4136_0_0[0] = get_internal_image(13400);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_dragontailpath_4136(int x, int y)
{
    return new (Active::pool.create()) DragonTailPath_4136(x, y);
}
class LevelParallaxPiece6Layer2_4137 : public SystemBox
{
public:
    LevelParallaxPiece6Layer2_4137(int x, int y) : SystemBox(x, y, LevelParallaxPiece6Layer2_4137_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece6Layer2", 27);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(1171);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6layer2_4137(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6Layer2_4137(x, y);
}
class JeepPart6_4138 : public Backdrop
{
public:
    JeepPart6_4138(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JeepPart 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JEEPPART_6
        manager.frame->back_instances[BACK_ID_JEEPPART_6].push_back(this);
#endif
        image = get_internal_image(16081);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jeeppart6_4138(int x, int y)
{
    return new (Backdrop::pool.create()) JeepPart6_4138(x, y);
}
class JeepPart2_4139 : public Backdrop
{
public:
    JeepPart2_4139(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JeepPart 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JEEPPART_2
        manager.frame->back_instances[BACK_ID_JEEPPART_2].push_back(this);
#endif
        image = get_internal_image(16073);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jeeppart2_4139(int x, int y)
{
    return new (Backdrop::pool.create()) JeepPart2_4139(x, y);
}
class JeepPart3_4140 : public Backdrop
{
public:
    JeepPart3_4140(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JeepPart 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JEEPPART_3
        manager.frame->back_instances[BACK_ID_JEEPPART_3].push_back(this);
#endif
        image = get_internal_image(16070);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jeeppart3_4140(int x, int y)
{
    return new (Backdrop::pool.create()) JeepPart3_4140(x, y);
}
class JeepPart5_4141 : public Backdrop
{
public:
    JeepPart5_4141(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JeepPart 5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JEEPPART_5
        manager.frame->back_instances[BACK_ID_JEEPPART_5].push_back(this);
#endif
        image = get_internal_image(16078);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jeeppart5_4141(int x, int y)
{
    return new (Backdrop::pool.create()) JeepPart5_4141(x, y);
}
class JeepPart1_4142 : public Backdrop
{
public:
    JeepPart1_4142(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JeepPart 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JEEPPART_1
        manager.frame->back_instances[BACK_ID_JEEPPART_1].push_back(this);
#endif
        image = get_internal_image(16068);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jeeppart1_4142(int x, int y)
{
    return new (Backdrop::pool.create()) JeepPart1_4142(x, y);
}
class JeepPart4_4143 : public Backdrop
{
public:
    JeepPart4_4143(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JeepPart 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JEEPPART_4
        manager.frame->back_instances[BACK_ID_JEEPPART_4].push_back(this);
#endif
        image = get_internal_image(15829);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jeeppart4_4143(int x, int y)
{
    return new (Backdrop::pool.create()) JeepPart4_4143(x, y);
}
class ParallaxCrashedShip_4144 : public SystemBox
{
public:
    ParallaxCrashedShip_4144(int x, int y) : SystemBox(x, y, ParallaxCrashedShip_4144_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Parallax_CrashedShip", 20);
#endif
        flags |= BACKGROUND;
        width = 657;
        height = 305;
        image = get_internal_image(234);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_parallaxcrashedship_4144(int x, int y)
{
    return new (SystemBox::pool.create()) ParallaxCrashedShip_4144(x, y);
}
class LevelParallaxPiece7_4145 : public SystemBox
{
public:
    LevelParallaxPiece7_4145(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_4145_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 594;
        height = 128;
        image = get_internal_image(591);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_4145(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_4145(x, y);
}
static Image* images_brevondistant_4146_0_0[2];
static Direction direction_brevondistant_4146_0_0 = {0, 0, 0, 0, 1, images_brevondistant_4146_0_0, 2};
static Animation anim_brevondistant_4146_0 = {&direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, NULL, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0, &direction_brevondistant_4146_0_0};
static Animation * anim_array_brevondistant_4146[1] = {&anim_brevondistant_4146_0};
static Animations anim_brevondistant_4146 = {1, &anim_array_brevondistant_4146[0]};
static bool anim_brevondistant_4146_initialized;
class BrevonDistant_4146 : public Active
{
public:
    BrevonDistant_4146(int x, int y) : Active(x, y, BrevonDistant_4146_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Distant", 14);
#endif
        set_visible(false);
        this->animations = &anim_brevondistant_4146;
        if (!anim_brevondistant_4146_initialized) {
            anim_brevondistant_4146_initialized = true;
            images_brevondistant_4146_0_0[0] = get_internal_image(3048);
            images_brevondistant_4146_0_0[1] = get_internal_image(3046);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevondistant_4146(int x, int y)
{
    return new (Active::pool.create()) BrevonDistant_4146(x, y);
}
