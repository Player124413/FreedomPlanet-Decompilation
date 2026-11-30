#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_option2_315_0_0[1];
static Direction direction_option2_315_0_0 = {0, 50, 50, 0, 1, images_option2_315_0_0, 1};
static Animation anim_option2_315_0 = {&direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, NULL, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0, &direction_option2_315_0_0};
static Animation * anim_array_option2_315[1] = {&anim_option2_315_0};
static Animations anim_option2_315 = {1, &anim_array_option2_315[0]};
static bool anim_option2_315_initialized;
class Option2_315 : public Active
{
public:
    Option2_315(int x, int y) : Active(x, y, Option2_315_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Option 2", 8);
#endif
        this->animations = &anim_option2_315;
        if (!anim_option2_315_initialized) {
            anim_option2_315_initialized = true;
            images_option2_315_0_0[0] = get_internal_image(5159);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(1);
        create_alterables();
        alterables->values.set(0, 3);
    }
};
FrameObject * create_option2_315(int x, int y)
{
    return new (Active::pool.create()) Option2_315(x, y);
}
static Image* images_active2_316_0_0[1];
static Direction direction_active2_316_0_0 = {0, 50, 50, 0, 1, images_active2_316_0_0, 1};
static Animation anim_active2_316_0 = {&direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, NULL, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0, &direction_active2_316_0_0};
static Animation * anim_array_active2_316[1] = {&anim_active2_316_0};
static Animations anim_active2_316 = {1, &anim_array_active2_316[0]};
static bool anim_active2_316_initialized;
class Active2_316 : public Active
{
public:
    Active2_316(int x, int y) : Active(x, y, Active2_316_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 2", 8);
#endif
        this->animations = &anim_active2_316;
        if (!anim_active2_316_initialized) {
            anim_active2_316_initialized = true;
            images_active2_316_0_0[0] = get_internal_image(5326);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active2_316(int x, int y)
{
    return new (Active::pool.create()) Active2_316(x, y);
}
static Image* images_sparkle1_317_0_0[14];
static Direction direction_sparkle1_317_0_0 = {0, 100, 100, 0, -1, images_sparkle1_317_0_0, 14};
static Animation anim_sparkle1_317_0 = {&direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, NULL, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0, &direction_sparkle1_317_0_0};
static Animation * anim_array_sparkle1_317[1] = {&anim_sparkle1_317_0};
static Animations anim_sparkle1_317 = {1, &anim_array_sparkle1_317[0]};
static bool anim_sparkle1_317_initialized;
class Sparkle1_317 : public Active
{
public:
    Sparkle1_317(int x, int y) : Active(x, y, Sparkle1_317_type)
    {
        // qualifiers: 30
#ifndef NDEBUG
        name = std::string("Sparkle 1", 9);
#endif
        this->animations = &anim_sparkle1_317;
        if (!anim_sparkle1_317_initialized) {
            anim_sparkle1_317_initialized = true;
            images_sparkle1_317_0_0[0] = get_internal_image(1062);
            images_sparkle1_317_0_0[1] = get_internal_image(1063);
            images_sparkle1_317_0_0[2] = get_internal_image(1064);
            images_sparkle1_317_0_0[3] = get_internal_image(1065);
            images_sparkle1_317_0_0[4] = get_internal_image(1066);
            images_sparkle1_317_0_0[5] = get_internal_image(1067);
            images_sparkle1_317_0_0[6] = get_internal_image(381);
            images_sparkle1_317_0_0[7] = get_internal_image(1068);
            images_sparkle1_317_0_0[8] = get_internal_image(381);
            images_sparkle1_317_0_0[9] = get_internal_image(1067);
            images_sparkle1_317_0_0[10] = get_internal_image(1066);
            images_sparkle1_317_0_0[11] = get_internal_image(1065);
            images_sparkle1_317_0_0[12] = get_internal_image(1064);
            images_sparkle1_317_0_0[13] = get_internal_image(1063);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_sparkle1_317(int x, int y)
{
    return new (Active::pool.create()) Sparkle1_317(x, y);
}
class QuickBackdrop_318 : public QuickBackdrop
{
public:
    QuickBackdrop_318(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 160;
        height = 240;
        color = Color(0, 0, 0);
        gradient_type = NONE_GRADIENT;
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_318(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_318(x, y);
}
static Image* images_objectpetal_319_0_0[12];
static Direction direction_objectpetal_319_0_0 = {0, 25, 25, 0, -1, images_objectpetal_319_0_0, 12};
static Animation anim_objectpetal_319_0 = {&direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, NULL, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0, &direction_objectpetal_319_0_0};
static Animation * anim_array_objectpetal_319[1] = {&anim_objectpetal_319_0};
static Animations anim_objectpetal_319 = {1, &anim_array_objectpetal_319[0]};
static bool anim_objectpetal_319_initialized;
class ObjectPetal_319 : public Active
{
public:
    ObjectPetal_319(int x, int y) : Active(x, y, ObjectPetal_319_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Object_Petal", 12);
#endif
        this->animations = &anim_objectpetal_319;
        if (!anim_objectpetal_319_initialized) {
            anim_objectpetal_319_initialized = true;
            images_objectpetal_319_0_0[0] = get_internal_image(150);
            images_objectpetal_319_0_0[1] = get_internal_image(282);
            images_objectpetal_319_0_0[2] = get_internal_image(370);
            images_objectpetal_319_0_0[3] = get_internal_image(372);
            images_objectpetal_319_0_0[4] = get_internal_image(380);
            images_objectpetal_319_0_0[5] = get_internal_image(385);
            images_objectpetal_319_0_0[6] = get_internal_image(386);
            images_objectpetal_319_0_0[7] = get_internal_image(387);
            images_objectpetal_319_0_0[8] = get_internal_image(388);
            images_objectpetal_319_0_0[9] = get_internal_image(530);
            images_objectpetal_319_0_0[10] = get_internal_image(534);
            images_objectpetal_319_0_0[11] = get_internal_image(598);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(24);
        movements[0] = new StaticMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        movements[1] = new PinballMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movements[1])->set_max_speed(36);
        ((PinballMovement*)movements[1])->set_deceleration(0);
        ((PinballMovement*)movements[1])->set_gravity(25);
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_objectpetal_319(int x, int y)
{
    return new (Active::pool.create()) ObjectPetal_319(x, y);
}
class ObjectCodecID_320 : public Counter
{
public:
    ObjectCodecID_320(int x, int y) : Counter(x, y, ObjectCodecID_320_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_CodecID", 14);
#endif
        width = 96;
        height = 32;
        zero_pad = 2;
        type = IMAGE_COUNTER;
        static Image * counter_images[14];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(1621);
            counter_images[1] = get_internal_image(1623);
            counter_images[2] = get_internal_image(1622);
            counter_images[3] = get_internal_image(1650);
            counter_images[4] = get_internal_image(1809);
            counter_images[5] = get_internal_image(1799);
            counter_images[6] = get_internal_image(1822);
            counter_images[7] = get_internal_image(1653);
            counter_images[8] = get_internal_image(1801);
            counter_images[9] = get_internal_image(1802);
            counter_images[10] = get_internal_image(1803);
            counter_images[11] = get_internal_image(1805);
            counter_images[12] = get_internal_image(1804);
            counter_images[13] = get_internal_image(210);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 99;
        set(0);
        set_direction(8);
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(16);
        ((BallMovement*)movement)->set_deceleration(20);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_objectcodecid_320(int x, int y)
{
    return new (Counter::pool.create()) ObjectCodecID_320(x, y);
}
static Image* images_objectextralife_321_0_0[11];
static Direction direction_objectextralife_321_0_0 = {0, 25, 25, 0, -1, images_objectextralife_321_0_0, 11};
static Image* images_objectextralife_321_0_1[10];
static Direction direction_objectextralife_321_0_1 = {1, 50, 50, 0, -1, images_objectextralife_321_0_1, 10};
static Image* images_objectextralife_321_0_2[11];
static Direction direction_objectextralife_321_0_2 = {2, 25, 25, 0, -1, images_objectextralife_321_0_2, 11};
static Image* images_objectextralife_321_0_3[11];
static Direction direction_objectextralife_321_0_3 = {3, 25, 25, 0, -1, images_objectextralife_321_0_3, 11};
static Image* images_objectextralife_321_0_4[10];
static Direction direction_objectextralife_321_0_4 = {4, 40, 40, 0, -1, images_objectextralife_321_0_4, 10};
static Image* images_objectextralife_321_0_7[11];
static Direction direction_objectextralife_321_0_7 = {7, 50, 50, 0, 1, images_objectextralife_321_0_7, 11};
static Image* images_objectextralife_321_0_8[11];
static Direction direction_objectextralife_321_0_8 = {8, 50, 50, 0, 1, images_objectextralife_321_0_8, 11};
static Image* images_objectextralife_321_0_9[11];
static Direction direction_objectextralife_321_0_9 = {9, 50, 50, 0, 1, images_objectextralife_321_0_9, 11};
static Image* images_objectextralife_321_0_16[11];
static Direction direction_objectextralife_321_0_16 = {16, 25, 25, 0, -1, images_objectextralife_321_0_16, 11};
static Image* images_objectextralife_321_0_17[10];
static Direction direction_objectextralife_321_0_17 = {17, 50, 50, 0, -1, images_objectextralife_321_0_17, 10};
static Image* images_objectextralife_321_0_18[11];
static Direction direction_objectextralife_321_0_18 = {18, 25, 25, 0, -1, images_objectextralife_321_0_18, 11};
static Image* images_objectextralife_321_0_19[11];
static Direction direction_objectextralife_321_0_19 = {19, 25, 25, 0, -1, images_objectextralife_321_0_19, 11};
static Image* images_objectextralife_321_0_20[10];
static Direction direction_objectextralife_321_0_20 = {20, 40, 40, 0, -1, images_objectextralife_321_0_20, 10};
static Animation anim_objectextralife_321_0 = {&direction_objectextralife_321_0_0, &direction_objectextralife_321_0_1, &direction_objectextralife_321_0_2, &direction_objectextralife_321_0_3, &direction_objectextralife_321_0_4, &direction_objectextralife_321_0_4, &direction_objectextralife_321_0_7, &direction_objectextralife_321_0_7, &direction_objectextralife_321_0_8, &direction_objectextralife_321_0_9, &direction_objectextralife_321_0_9, &direction_objectextralife_321_0_9, &direction_objectextralife_321_0_9, &direction_objectextralife_321_0_16, &direction_objectextralife_321_0_16, &direction_objectextralife_321_0_16, &direction_objectextralife_321_0_16, &direction_objectextralife_321_0_17, &direction_objectextralife_321_0_18, &direction_objectextralife_321_0_19, &direction_objectextralife_321_0_20, &direction_objectextralife_321_0_20, &direction_objectextralife_321_0_20, &direction_objectextralife_321_0_20, &direction_objectextralife_321_0_20, &direction_objectextralife_321_0_20, NULL, &direction_objectextralife_321_0_0, &direction_objectextralife_321_0_0, &direction_objectextralife_321_0_0, &direction_objectextralife_321_0_0, &direction_objectextralife_321_0_0};
static Image* images_objectextralife_321_7_0[3];
static Direction direction_objectextralife_321_7_0 = {0, 50, 50, 0, -1, images_objectextralife_321_7_0, 3};
static Image* images_objectextralife_321_7_1[3];
static Direction direction_objectextralife_321_7_1 = {1, 50, 50, 0, -1, images_objectextralife_321_7_1, 3};
static Image* images_objectextralife_321_7_2[3];
static Direction direction_objectextralife_321_7_2 = {2, 50, 50, 0, -1, images_objectextralife_321_7_2, 3};
static Image* images_objectextralife_321_7_3[3];
static Direction direction_objectextralife_321_7_3 = {3, 50, 50, 0, -1, images_objectextralife_321_7_3, 3};
static Image* images_objectextralife_321_7_4[4];
static Direction direction_objectextralife_321_7_4 = {4, 100, 100, 0, -1, images_objectextralife_321_7_4, 4};
static Image* images_objectextralife_321_7_16[3];
static Direction direction_objectextralife_321_7_16 = {16, 50, 50, 0, -1, images_objectextralife_321_7_16, 3};
static Image* images_objectextralife_321_7_17[3];
static Direction direction_objectextralife_321_7_17 = {17, 50, 50, 0, -1, images_objectextralife_321_7_17, 3};
static Image* images_objectextralife_321_7_18[3];
static Direction direction_objectextralife_321_7_18 = {18, 50, 50, 0, -1, images_objectextralife_321_7_18, 3};
static Image* images_objectextralife_321_7_19[3];
static Direction direction_objectextralife_321_7_19 = {19, 50, 50, 0, -1, images_objectextralife_321_7_19, 3};
static Image* images_objectextralife_321_7_20[4];
static Direction direction_objectextralife_321_7_20 = {20, 100, 100, 0, -1, images_objectextralife_321_7_20, 4};
static Animation anim_objectextralife_321_7 = {&direction_objectextralife_321_7_0, &direction_objectextralife_321_7_1, &direction_objectextralife_321_7_2, &direction_objectextralife_321_7_3, &direction_objectextralife_321_7_4, &direction_objectextralife_321_7_4, &direction_objectextralife_321_7_4, &direction_objectextralife_321_7_4, &direction_objectextralife_321_7_4, &direction_objectextralife_321_7_4, NULL, &direction_objectextralife_321_7_16, &direction_objectextralife_321_7_16, &direction_objectextralife_321_7_16, &direction_objectextralife_321_7_16, &direction_objectextralife_321_7_16, &direction_objectextralife_321_7_16, &direction_objectextralife_321_7_17, &direction_objectextralife_321_7_18, &direction_objectextralife_321_7_19, &direction_objectextralife_321_7_20, &direction_objectextralife_321_7_20, &direction_objectextralife_321_7_20, &direction_objectextralife_321_7_20, &direction_objectextralife_321_7_20, &direction_objectextralife_321_7_20, NULL, &direction_objectextralife_321_7_0, &direction_objectextralife_321_7_0, &direction_objectextralife_321_7_0, &direction_objectextralife_321_7_0, &direction_objectextralife_321_7_0};
static Image* images_objectextralife_321_8_0[1];
static Direction direction_objectextralife_321_8_0 = {0, 50, 50, 0, -1, images_objectextralife_321_8_0, 1};
static Image* images_objectextralife_321_8_1[1];
static Direction direction_objectextralife_321_8_1 = {1, 50, 50, 0, 1, images_objectextralife_321_8_1, 1};
static Image* images_objectextralife_321_8_2[1];
static Direction direction_objectextralife_321_8_2 = {2, 50, 50, 0, -1, images_objectextralife_321_8_2, 1};
static Image* images_objectextralife_321_8_3[1];
static Direction direction_objectextralife_321_8_3 = {3, 50, 50, 0, -1, images_objectextralife_321_8_3, 1};
static Image* images_objectextralife_321_8_4[1];
static Direction direction_objectextralife_321_8_4 = {4, 50, 50, 0, 1, images_objectextralife_321_8_4, 1};
static Image* images_objectextralife_321_8_7[1];
static Direction direction_objectextralife_321_8_7 = {7, 50, 50, 0, 1, images_objectextralife_321_8_7, 1};
static Image* images_objectextralife_321_8_8[1];
static Direction direction_objectextralife_321_8_8 = {8, 50, 50, 0, 1, images_objectextralife_321_8_8, 1};
static Image* images_objectextralife_321_8_9[1];
static Direction direction_objectextralife_321_8_9 = {9, 50, 50, 0, 1, images_objectextralife_321_8_9, 1};
static Image* images_objectextralife_321_8_16[1];
static Direction direction_objectextralife_321_8_16 = {16, 50, 50, 0, -1, images_objectextralife_321_8_16, 1};
static Image* images_objectextralife_321_8_17[1];
static Direction direction_objectextralife_321_8_17 = {17, 50, 50, 0, 1, images_objectextralife_321_8_17, 1};
static Image* images_objectextralife_321_8_18[1];
static Direction direction_objectextralife_321_8_18 = {18, 50, 50, 0, -1, images_objectextralife_321_8_18, 1};
static Image* images_objectextralife_321_8_19[1];
static Direction direction_objectextralife_321_8_19 = {19, 50, 50, 0, -1, images_objectextralife_321_8_19, 1};
static Image* images_objectextralife_321_8_20[1];
static Direction direction_objectextralife_321_8_20 = {20, 50, 50, 0, 1, images_objectextralife_321_8_20, 1};
static Animation anim_objectextralife_321_8 = {&direction_objectextralife_321_8_0, &direction_objectextralife_321_8_1, &direction_objectextralife_321_8_2, &direction_objectextralife_321_8_3, &direction_objectextralife_321_8_4, &direction_objectextralife_321_8_4, &direction_objectextralife_321_8_7, &direction_objectextralife_321_8_7, &direction_objectextralife_321_8_8, &direction_objectextralife_321_8_9, &direction_objectextralife_321_8_9, &direction_objectextralife_321_8_9, &direction_objectextralife_321_8_9, &direction_objectextralife_321_8_16, &direction_objectextralife_321_8_16, &direction_objectextralife_321_8_16, &direction_objectextralife_321_8_16, &direction_objectextralife_321_8_17, &direction_objectextralife_321_8_18, &direction_objectextralife_321_8_19, &direction_objectextralife_321_8_20, &direction_objectextralife_321_8_20, &direction_objectextralife_321_8_20, &direction_objectextralife_321_8_20, &direction_objectextralife_321_8_20, &direction_objectextralife_321_8_20, NULL, &direction_objectextralife_321_8_0, &direction_objectextralife_321_8_0, &direction_objectextralife_321_8_0, &direction_objectextralife_321_8_0, &direction_objectextralife_321_8_0};
static Animation * anim_array_objectextralife_321[9] = {&anim_objectextralife_321_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_objectextralife_321_7, &anim_objectextralife_321_8};
static Animations anim_objectextralife_321 = {9, &anim_array_objectextralife_321[0]};
static bool anim_objectextralife_321_initialized;
class ObjectExtraLife_321 : public Active
{
public:
    ObjectExtraLife_321(int x, int y) : Active(x, y, ObjectExtraLife_321_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Object_ExtraLife", 16);
#endif
        this->animations = &anim_objectextralife_321;
        if (!anim_objectextralife_321_initialized) {
            anim_objectextralife_321_initialized = true;
            images_objectextralife_321_0_0[0] = get_internal_image(614);
            images_objectextralife_321_0_0[1] = get_internal_image(624);
            images_objectextralife_321_0_0[2] = get_internal_image(627);
            images_objectextralife_321_0_0[3] = get_internal_image(628);
            images_objectextralife_321_0_0[4] = get_internal_image(633);
            images_objectextralife_321_0_0[5] = get_internal_image(632);
            images_objectextralife_321_0_0[6] = get_internal_image(635);
            images_objectextralife_321_0_0[7] = get_internal_image(636);
            images_objectextralife_321_0_0[8] = get_internal_image(670);
            images_objectextralife_321_0_0[9] = get_internal_image(638);
            images_objectextralife_321_0_0[10] = get_internal_image(671);
            images_objectextralife_321_0_1[0] = get_internal_image(5275);
            images_objectextralife_321_0_1[1] = get_internal_image(5264);
            images_objectextralife_321_0_1[2] = get_internal_image(5261);
            images_objectextralife_321_0_1[3] = get_internal_image(5257);
            images_objectextralife_321_0_1[4] = get_internal_image(5262);
            images_objectextralife_321_0_1[5] = get_internal_image(5273);
            images_objectextralife_321_0_1[6] = get_internal_image(5268);
            images_objectextralife_321_0_1[7] = get_internal_image(5269);
            images_objectextralife_321_0_1[8] = get_internal_image(5274);
            images_objectextralife_321_0_1[9] = get_internal_image(5267);
            images_objectextralife_321_0_2[0] = get_internal_image(631);
            images_objectextralife_321_0_2[1] = get_internal_image(699);
            images_objectextralife_321_0_2[2] = get_internal_image(701);
            images_objectextralife_321_0_2[3] = get_internal_image(889);
            images_objectextralife_321_0_2[4] = get_internal_image(890);
            images_objectextralife_321_0_2[5] = get_internal_image(891);
            images_objectextralife_321_0_2[6] = get_internal_image(965);
            images_objectextralife_321_0_2[7] = get_internal_image(962);
            images_objectextralife_321_0_2[8] = get_internal_image(970);
            images_objectextralife_321_0_2[9] = get_internal_image(969);
            images_objectextralife_321_0_2[10] = get_internal_image(979);
            images_objectextralife_321_0_3[0] = get_internal_image(631);
            images_objectextralife_321_0_3[1] = get_internal_image(699);
            images_objectextralife_321_0_3[2] = get_internal_image(701);
            images_objectextralife_321_0_3[3] = get_internal_image(889);
            images_objectextralife_321_0_3[4] = get_internal_image(890);
            images_objectextralife_321_0_3[5] = get_internal_image(891);
            images_objectextralife_321_0_3[6] = get_internal_image(965);
            images_objectextralife_321_0_3[7] = get_internal_image(962);
            images_objectextralife_321_0_3[8] = get_internal_image(970);
            images_objectextralife_321_0_3[9] = get_internal_image(969);
            images_objectextralife_321_0_3[10] = get_internal_image(979);
            images_objectextralife_321_0_4[0] = get_internal_image(7833);
            images_objectextralife_321_0_4[1] = get_internal_image(5793);
            images_objectextralife_321_0_4[2] = get_internal_image(4036);
            images_objectextralife_321_0_4[3] = get_internal_image(3750);
            images_objectextralife_321_0_4[4] = get_internal_image(7815);
            images_objectextralife_321_0_4[5] = get_internal_image(7816);
            images_objectextralife_321_0_4[6] = get_internal_image(7814);
            images_objectextralife_321_0_4[7] = get_internal_image(7817);
            images_objectextralife_321_0_4[8] = get_internal_image(7820);
            images_objectextralife_321_0_4[9] = get_internal_image(7818);
            images_objectextralife_321_0_7[0] = get_internal_image(10864);
            images_objectextralife_321_0_7[1] = get_internal_image(10864);
            images_objectextralife_321_0_7[2] = get_internal_image(10864);
            images_objectextralife_321_0_7[3] = get_internal_image(10864);
            images_objectextralife_321_0_7[4] = get_internal_image(10864);
            images_objectextralife_321_0_7[5] = get_internal_image(10864);
            images_objectextralife_321_0_7[6] = get_internal_image(10864);
            images_objectextralife_321_0_7[7] = get_internal_image(10864);
            images_objectextralife_321_0_7[8] = get_internal_image(10864);
            images_objectextralife_321_0_7[9] = get_internal_image(10864);
            images_objectextralife_321_0_7[10] = get_internal_image(10864);
            images_objectextralife_321_0_8[0] = get_internal_image(10867);
            images_objectextralife_321_0_8[1] = get_internal_image(10867);
            images_objectextralife_321_0_8[2] = get_internal_image(10867);
            images_objectextralife_321_0_8[3] = get_internal_image(10867);
            images_objectextralife_321_0_8[4] = get_internal_image(10867);
            images_objectextralife_321_0_8[5] = get_internal_image(10867);
            images_objectextralife_321_0_8[6] = get_internal_image(10867);
            images_objectextralife_321_0_8[7] = get_internal_image(10867);
            images_objectextralife_321_0_8[8] = get_internal_image(10867);
            images_objectextralife_321_0_8[9] = get_internal_image(10867);
            images_objectextralife_321_0_8[10] = get_internal_image(10867);
            images_objectextralife_321_0_9[0] = get_internal_image(10866);
            images_objectextralife_321_0_9[1] = get_internal_image(10866);
            images_objectextralife_321_0_9[2] = get_internal_image(10866);
            images_objectextralife_321_0_9[3] = get_internal_image(10866);
            images_objectextralife_321_0_9[4] = get_internal_image(10866);
            images_objectextralife_321_0_9[5] = get_internal_image(10866);
            images_objectextralife_321_0_9[6] = get_internal_image(10866);
            images_objectextralife_321_0_9[7] = get_internal_image(10866);
            images_objectextralife_321_0_9[8] = get_internal_image(10866);
            images_objectextralife_321_0_9[9] = get_internal_image(10866);
            images_objectextralife_321_0_9[10] = get_internal_image(10866);
            images_objectextralife_321_0_16[0] = get_internal_image(2076);
            images_objectextralife_321_0_16[1] = get_internal_image(3347);
            images_objectextralife_321_0_16[2] = get_internal_image(3673);
            images_objectextralife_321_0_16[3] = get_internal_image(3674);
            images_objectextralife_321_0_16[4] = get_internal_image(3676);
            images_objectextralife_321_0_16[5] = get_internal_image(3677);
            images_objectextralife_321_0_16[6] = get_internal_image(3678);
            images_objectextralife_321_0_16[7] = get_internal_image(3679);
            images_objectextralife_321_0_16[8] = get_internal_image(4374);
            images_objectextralife_321_0_16[9] = get_internal_image(4375);
            images_objectextralife_321_0_16[10] = get_internal_image(4376);
            images_objectextralife_321_0_17[0] = get_internal_image(5260);
            images_objectextralife_321_0_17[1] = get_internal_image(5265);
            images_objectextralife_321_0_17[2] = get_internal_image(5272);
            images_objectextralife_321_0_17[3] = get_internal_image(5276);
            images_objectextralife_321_0_17[4] = get_internal_image(5277);
            images_objectextralife_321_0_17[5] = get_internal_image(5279);
            images_objectextralife_321_0_17[6] = get_internal_image(5280);
            images_objectextralife_321_0_17[7] = get_internal_image(5281);
            images_objectextralife_321_0_17[8] = get_internal_image(5282);
            images_objectextralife_321_0_17[9] = get_internal_image(5283);
            images_objectextralife_321_0_18[0] = get_internal_image(4383);
            images_objectextralife_321_0_18[1] = get_internal_image(4389);
            images_objectextralife_321_0_18[2] = get_internal_image(4392);
            images_objectextralife_321_0_18[3] = get_internal_image(4393);
            images_objectextralife_321_0_18[4] = get_internal_image(4394);
            images_objectextralife_321_0_18[5] = get_internal_image(4395);
            images_objectextralife_321_0_18[6] = get_internal_image(4396);
            images_objectextralife_321_0_18[7] = get_internal_image(4474);
            images_objectextralife_321_0_18[8] = get_internal_image(4476);
            images_objectextralife_321_0_18[9] = get_internal_image(4488);
            images_objectextralife_321_0_18[10] = get_internal_image(4492);
            images_objectextralife_321_0_19[0] = get_internal_image(4383);
            images_objectextralife_321_0_19[1] = get_internal_image(4389);
            images_objectextralife_321_0_19[2] = get_internal_image(4392);
            images_objectextralife_321_0_19[3] = get_internal_image(4393);
            images_objectextralife_321_0_19[4] = get_internal_image(4394);
            images_objectextralife_321_0_19[5] = get_internal_image(4395);
            images_objectextralife_321_0_19[6] = get_internal_image(4396);
            images_objectextralife_321_0_19[7] = get_internal_image(4474);
            images_objectextralife_321_0_19[8] = get_internal_image(4476);
            images_objectextralife_321_0_19[9] = get_internal_image(4488);
            images_objectextralife_321_0_19[10] = get_internal_image(4492);
            images_objectextralife_321_0_20[0] = get_internal_image(7828);
            images_objectextralife_321_0_20[1] = get_internal_image(7832);
            images_objectextralife_321_0_20[2] = get_internal_image(7835);
            images_objectextralife_321_0_20[3] = get_internal_image(7836);
            images_objectextralife_321_0_20[4] = get_internal_image(7846);
            images_objectextralife_321_0_20[5] = get_internal_image(7848);
            images_objectextralife_321_0_20[6] = get_internal_image(7850);
            images_objectextralife_321_0_20[7] = get_internal_image(7851);
            images_objectextralife_321_0_20[8] = get_internal_image(7852);
            images_objectextralife_321_0_20[9] = get_internal_image(7853);
            images_objectextralife_321_7_0[0] = get_internal_image(690);
            images_objectextralife_321_7_0[1] = get_internal_image(673);
            images_objectextralife_321_7_0[2] = get_internal_image(674);
            images_objectextralife_321_7_1[0] = get_internal_image(5313);
            images_objectextralife_321_7_1[1] = get_internal_image(5401);
            images_objectextralife_321_7_1[2] = get_internal_image(5284);
            images_objectextralife_321_7_2[0] = get_internal_image(985);
            images_objectextralife_321_7_2[1] = get_internal_image(980);
            images_objectextralife_321_7_2[2] = get_internal_image(982);
            images_objectextralife_321_7_3[0] = get_internal_image(985);
            images_objectextralife_321_7_3[1] = get_internal_image(980);
            images_objectextralife_321_7_3[2] = get_internal_image(982);
            images_objectextralife_321_7_4[0] = get_internal_image(7855);
            images_objectextralife_321_7_4[1] = get_internal_image(7854);
            images_objectextralife_321_7_4[2] = get_internal_image(7857);
            images_objectextralife_321_7_4[3] = get_internal_image(7858);
            images_objectextralife_321_7_16[0] = get_internal_image(2073);
            images_objectextralife_321_7_16[1] = get_internal_image(2074);
            images_objectextralife_321_7_16[2] = get_internal_image(2075);
            images_objectextralife_321_7_17[0] = get_internal_image(5306);
            images_objectextralife_321_7_17[1] = get_internal_image(5408);
            images_objectextralife_321_7_17[2] = get_internal_image(5631);
            images_objectextralife_321_7_18[0] = get_internal_image(693);
            images_objectextralife_321_7_18[1] = get_internal_image(1042);
            images_objectextralife_321_7_18[2] = get_internal_image(1051);
            images_objectextralife_321_7_19[0] = get_internal_image(693);
            images_objectextralife_321_7_19[1] = get_internal_image(1042);
            images_objectextralife_321_7_19[2] = get_internal_image(1051);
            images_objectextralife_321_7_20[0] = get_internal_image(7856);
            images_objectextralife_321_7_20[1] = get_internal_image(7859);
            images_objectextralife_321_7_20[2] = get_internal_image(7860);
            images_objectextralife_321_7_20[3] = get_internal_image(7861);
            images_objectextralife_321_8_0[0] = get_internal_image(635);
            images_objectextralife_321_8_1[0] = get_internal_image(5268);
            images_objectextralife_321_8_2[0] = get_internal_image(965);
            images_objectextralife_321_8_3[0] = get_internal_image(965);
            images_objectextralife_321_8_4[0] = get_internal_image(7814);
            images_objectextralife_321_8_7[0] = get_internal_image(10864);
            images_objectextralife_321_8_8[0] = get_internal_image(10867);
            images_objectextralife_321_8_9[0] = get_internal_image(10866);
            images_objectextralife_321_8_16[0] = get_internal_image(3678);
            images_objectextralife_321_8_17[0] = get_internal_image(5280);
            images_objectextralife_321_8_18[0] = get_internal_image(4396);
            images_objectextralife_321_8_19[0] = get_internal_image(4396);
            images_objectextralife_321_8_20[0] = get_internal_image(7850);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
        alterables->values.set(2, -1);
        alterables->values.set(3, 1);
    }
};
FrameObject * create_objectextralife_321(int x, int y)
{
    return new (Active::pool.create()) ObjectExtraLife_321(x, y);
}
static Image* images_effectsdust_322_4_0[7];
static Direction direction_effectsdust_322_4_0 = {0, 30, 30, 0, 1, images_effectsdust_322_4_0, 7};
static Animation anim_effectsdust_322_4 = {&direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, NULL, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0, &direction_effectsdust_322_4_0};
static Animation * anim_array_effectsdust_322[5] = {NULL, NULL, NULL, NULL, &anim_effectsdust_322_4};
static Animations anim_effectsdust_322 = {5, &anim_array_effectsdust_322[0]};
static bool anim_effectsdust_322_initialized;
class EffectsDust_322 : public Active
{
public:
    EffectsDust_322(int x, int y) : Active(x, y, EffectsDust_322_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_Dust", 12);
#endif
        this->animations = &anim_effectsdust_322;
        if (!anim_effectsdust_322_initialized) {
            anim_effectsdust_322_initialized = true;
            images_effectsdust_322_4_0[0] = get_internal_image(353);
            images_effectsdust_322_4_0[1] = get_internal_image(424);
            images_effectsdust_322_4_0[2] = get_internal_image(425);
            images_effectsdust_322_4_0[3] = get_internal_image(426);
            images_effectsdust_322_4_0[4] = get_internal_image(427);
            images_effectsdust_322_4_0[5] = get_internal_image(428);
            images_effectsdust_322_4_0[6] = get_internal_image(429);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectsdust_322(int x, int y)
{
    return new (Active::pool.create()) EffectsDust_322(x, y);
}
static Image* images_effectsshield_323_0_0[3];
static Direction direction_effectsshield_323_0_0 = {0, 0, 0, 0, 1, images_effectsshield_323_0_0, 3};
static Animation anim_effectsshield_323_0 = {&direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, NULL, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0, &direction_effectsshield_323_0_0};
static Animation * anim_array_effectsshield_323[1] = {&anim_effectsshield_323_0};
static Animations anim_effectsshield_323 = {1, &anim_array_effectsshield_323[0]};
static bool anim_effectsshield_323_initialized;
class EffectsShield_323 : public Active
{
public:
    EffectsShield_323(int x, int y) : Active(x, y, EffectsShield_323_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_Shield", 14);
#endif
        this->animations = &anim_effectsshield_323;
        if (!anim_effectsshield_323_initialized) {
            anim_effectsshield_323_initialized = true;
            images_effectsshield_323_0_0[0] = get_internal_image(67);
            images_effectsshield_323_0_0[1] = get_internal_image(48);
            images_effectsshield_323_0_0[2] = get_internal_image(474);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(20);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_effectsshield_323(int x, int y)
{
    return new (Active::pool.create()) EffectsShield_323(x, y);
}
static Image* images_effectsheart_324_0_0[1];
static Direction direction_effectsheart_324_0_0 = {0, 40, 40, 0, 1, images_effectsheart_324_0_0, 1};
static Animation anim_effectsheart_324_0 = {&direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, NULL, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0, &direction_effectsheart_324_0_0};
static Image* images_effectsheart_324_4_0[4];
static Direction direction_effectsheart_324_4_0 = {0, 50, 50, 0, 1, images_effectsheart_324_4_0, 4};
static Animation anim_effectsheart_324_4 = {&direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, NULL, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0, &direction_effectsheart_324_4_0};
static Image* images_effectsheart_324_7_0[3];
static Direction direction_effectsheart_324_7_0 = {0, 0, 0, 0, -1, images_effectsheart_324_7_0, 3};
static Animation anim_effectsheart_324_7 = {&direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, NULL, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0, &direction_effectsheart_324_7_0};
static Animation * anim_array_effectsheart_324[8] = {&anim_effectsheart_324_0, NULL, NULL, NULL, &anim_effectsheart_324_4, NULL, NULL, &anim_effectsheart_324_7};
static Animations anim_effectsheart_324 = {8, &anim_array_effectsheart_324[0]};
static bool anim_effectsheart_324_initialized;
class EffectsHeart_324 : public Active
{
public:
    EffectsHeart_324(int x, int y) : Active(x, y, EffectsHeart_324_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_Heart", 13);
#endif
        this->animations = &anim_effectsheart_324;
        if (!anim_effectsheart_324_initialized) {
            anim_effectsheart_324_initialized = true;
            images_effectsheart_324_0_0[0] = get_internal_image(144);
            images_effectsheart_324_4_0[0] = get_internal_image(151);
            images_effectsheart_324_4_0[1] = get_internal_image(2329);
            images_effectsheart_324_4_0[2] = get_internal_image(152);
            images_effectsheart_324_4_0[3] = get_internal_image(306);
            images_effectsheart_324_7_0[0] = get_internal_image(8688);
            images_effectsheart_324_7_0[1] = get_internal_image(8687);
            images_effectsheart_324_7_0[2] = get_internal_image(8690);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_effectsheart_324(int x, int y)
{
    return new (Active::pool.create()) EffectsHeart_324(x, y);
}
static Image* images_effectscolordot_325_0_0[1];
static Direction direction_effectscolordot_325_0_0 = {0, 40, 40, 0, -1, images_effectscolordot_325_0_0, 1};
static Image* images_effectscolordot_325_0_1[1];
static Direction direction_effectscolordot_325_0_1 = {1, 40, 40, 0, 1, images_effectscolordot_325_0_1, 1};
static Image* images_effectscolordot_325_0_2[1];
static Direction direction_effectscolordot_325_0_2 = {2, 40, 40, 0, 1, images_effectscolordot_325_0_2, 1};
static Image* images_effectscolordot_325_0_3[1];
static Direction direction_effectscolordot_325_0_3 = {3, 40, 40, 0, 1, images_effectscolordot_325_0_3, 1};
static Image* images_effectscolordot_325_0_4[1];
static Direction direction_effectscolordot_325_0_4 = {4, 40, 40, 0, 1, images_effectscolordot_325_0_4, 1};
static Image* images_effectscolordot_325_0_8[1];
static Direction direction_effectscolordot_325_0_8 = {8, 40, 40, 0, 1, images_effectscolordot_325_0_8, 1};
static Image* images_effectscolordot_325_0_31[2];
static Direction direction_effectscolordot_325_0_31 = {31, 50, 50, 0, 1, images_effectscolordot_325_0_31, 2};
static Animation anim_effectscolordot_325_0 = {&direction_effectscolordot_325_0_0, &direction_effectscolordot_325_0_1, &direction_effectscolordot_325_0_2, &direction_effectscolordot_325_0_3, &direction_effectscolordot_325_0_4, &direction_effectscolordot_325_0_4, NULL, &direction_effectscolordot_325_0_8, &direction_effectscolordot_325_0_8, &direction_effectscolordot_325_0_8, &direction_effectscolordot_325_0_8, &direction_effectscolordot_325_0_8, &direction_effectscolordot_325_0_8, &direction_effectscolordot_325_0_8, &direction_effectscolordot_325_0_8, &direction_effectscolordot_325_0_8, &direction_effectscolordot_325_0_8, &direction_effectscolordot_325_0_8, &direction_effectscolordot_325_0_8, &direction_effectscolordot_325_0_8, &direction_effectscolordot_325_0_31, &direction_effectscolordot_325_0_31, &direction_effectscolordot_325_0_31, &direction_effectscolordot_325_0_31, &direction_effectscolordot_325_0_31, &direction_effectscolordot_325_0_31, &direction_effectscolordot_325_0_31, &direction_effectscolordot_325_0_31, &direction_effectscolordot_325_0_31, &direction_effectscolordot_325_0_31, &direction_effectscolordot_325_0_31, &direction_effectscolordot_325_0_31};
static Animation * anim_array_effectscolordot_325[1] = {&anim_effectscolordot_325_0};
static Animations anim_effectscolordot_325 = {1, &anim_array_effectscolordot_325[0]};
static bool anim_effectscolordot_325_initialized;
class EffectsColorDot_325 : public Active
{
public:
    EffectsColorDot_325(int x, int y) : Active(x, y, EffectsColorDot_325_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_ColorDot", 16);
#endif
        this->animations = &anim_effectscolordot_325;
        if (!anim_effectscolordot_325_initialized) {
            anim_effectscolordot_325_initialized = true;
            images_effectscolordot_325_0_0[0] = get_internal_image(12768);
            images_effectscolordot_325_0_1[0] = get_internal_image(3223);
            images_effectscolordot_325_0_2[0] = get_internal_image(3228);
            images_effectscolordot_325_0_3[0] = get_internal_image(3226);
            images_effectscolordot_325_0_4[0] = get_internal_image(3233);
            images_effectscolordot_325_0_8[0] = get_internal_image(3214);
            images_effectscolordot_325_0_31[0] = get_internal_image(12755);
            images_effectscolordot_325_0_31[1] = get_internal_image(12753);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(2, -3);
    }
};
FrameObject * create_effectscolordot_325(int x, int y)
{
    return new (Active::pool.create()) EffectsColorDot_325(x, y);
}
static Image* images_effectsexplosion01_326_4_0[11];
static Direction direction_effectsexplosion01_326_4_0 = {0, 40, 40, 0, 1, images_effectsexplosion01_326_4_0, 11};
static Animation anim_effectsexplosion01_326_4 = {&direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, NULL, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0, &direction_effectsexplosion01_326_4_0};
static Animation * anim_array_effectsexplosion01_326[5] = {NULL, NULL, NULL, NULL, &anim_effectsexplosion01_326_4};
static Animations anim_effectsexplosion01_326 = {5, &anim_array_effectsexplosion01_326[0]};
static bool anim_effectsexplosion01_326_initialized;
class EffectsExplosion01_326 : public Active
{
public:
    EffectsExplosion01_326(int x, int y) : Active(x, y, EffectsExplosion01_326_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Effects_Explosion01", 19);
#endif
        this->animations = &anim_effectsexplosion01_326;
        if (!anim_effectsexplosion01_326_initialized) {
            anim_effectsexplosion01_326_initialized = true;
            images_effectsexplosion01_326_4_0[0] = get_internal_image(458);
            images_effectsexplosion01_326_4_0[1] = get_internal_image(459);
            images_effectsexplosion01_326_4_0[2] = get_internal_image(460);
            images_effectsexplosion01_326_4_0[3] = get_internal_image(461);
            images_effectsexplosion01_326_4_0[4] = get_internal_image(463);
            images_effectsexplosion01_326_4_0[5] = get_internal_image(464);
            images_effectsexplosion01_326_4_0[6] = get_internal_image(465);
            images_effectsexplosion01_326_4_0[7] = get_internal_image(466);
            images_effectsexplosion01_326_4_0[8] = get_internal_image(467);
            images_effectsexplosion01_326_4_0[9] = get_internal_image(468);
            images_effectsexplosion01_326_4_0[10] = get_internal_image(468);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_effectsexplosion01_326(int x, int y)
{
    return new (Active::pool.create()) EffectsExplosion01_326(x, y);
}
static Image* images_effectsplayersplode_327_0_0[5];
static Direction direction_effectsplayersplode_327_0_0 = {0, 0, 0, 0, 1, images_effectsplayersplode_327_0_0, 5};
static Animation anim_effectsplayersplode_327_0 = {&direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, NULL, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0, &direction_effectsplayersplode_327_0_0};
static Animation * anim_array_effectsplayersplode_327[1] = {&anim_effectsplayersplode_327_0};
static Animations anim_effectsplayersplode_327 = {1, &anim_array_effectsplayersplode_327[0]};
static bool anim_effectsplayersplode_327_initialized;
class EffectsPlayerSplode_327 : public Active
{
public:
    EffectsPlayerSplode_327(int x, int y) : Active(x, y, EffectsPlayerSplode_327_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_PlayerSplode", 20);
#endif
        this->animations = &anim_effectsplayersplode_327;
        if (!anim_effectsplayersplode_327_initialized) {
            anim_effectsplayersplode_327_initialized = true;
            images_effectsplayersplode_327_0_0[0] = get_internal_image(4933);
            images_effectsplayersplode_327_0_0[1] = get_internal_image(2747);
            images_effectsplayersplode_327_0_0[2] = get_internal_image(496);
            images_effectsplayersplode_327_0_0[3] = get_internal_image(496);
            images_effectsplayersplode_327_0_0[4] = get_internal_image(7169);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(randrange(32));
        set_direction(randrange(32));
        movement = new PinballMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movement)->set_max_speed(50);
        ((PinballMovement*)movement)->set_deceleration(20);
        ((PinballMovement*)movement)->set_gravity(15);
        ((PinballMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_effectsplayersplode_327(int x, int y)
{
    return new (Active::pool.create()) EffectsPlayerSplode_327(x, y);
}
static Image* images_objectkeystone_328_0_0[6];
static Direction direction_objectkeystone_328_0_0 = {0, 25, 25, 0, -1, images_objectkeystone_328_0_0, 6};
static Image* images_objectkeystone_328_0_1[6];
static Direction direction_objectkeystone_328_0_1 = {1, 25, 25, 0, -1, images_objectkeystone_328_0_1, 6};
static Image* images_objectkeystone_328_0_2[6];
static Direction direction_objectkeystone_328_0_2 = {2, 25, 25, 0, -1, images_objectkeystone_328_0_2, 6};
static Image* images_objectkeystone_328_0_3[6];
static Direction direction_objectkeystone_328_0_3 = {3, 25, 25, 0, -1, images_objectkeystone_328_0_3, 6};
static Image* images_objectkeystone_328_0_4[6];
static Direction direction_objectkeystone_328_0_4 = {4, 25, 25, 0, -1, images_objectkeystone_328_0_4, 6};
static Image* images_objectkeystone_328_0_5[5];
static Direction direction_objectkeystone_328_0_5 = {5, 25, 25, 0, -1, images_objectkeystone_328_0_5, 5};
static Image* images_objectkeystone_328_0_8[6];
static Direction direction_objectkeystone_328_0_8 = {8, 25, 25, 0, -1, images_objectkeystone_328_0_8, 6};
static Animation anim_objectkeystone_328_0 = {&direction_objectkeystone_328_0_0, &direction_objectkeystone_328_0_1, &direction_objectkeystone_328_0_2, &direction_objectkeystone_328_0_3, &direction_objectkeystone_328_0_4, &direction_objectkeystone_328_0_5, &direction_objectkeystone_328_0_5, &direction_objectkeystone_328_0_8, &direction_objectkeystone_328_0_8, &direction_objectkeystone_328_0_8, &direction_objectkeystone_328_0_8, &direction_objectkeystone_328_0_8, &direction_objectkeystone_328_0_8, &direction_objectkeystone_328_0_8, &direction_objectkeystone_328_0_8, &direction_objectkeystone_328_0_8, &direction_objectkeystone_328_0_8, &direction_objectkeystone_328_0_8, &direction_objectkeystone_328_0_8, &direction_objectkeystone_328_0_8, NULL, &direction_objectkeystone_328_0_0, &direction_objectkeystone_328_0_0, &direction_objectkeystone_328_0_0, &direction_objectkeystone_328_0_0, &direction_objectkeystone_328_0_0, &direction_objectkeystone_328_0_0, &direction_objectkeystone_328_0_0, &direction_objectkeystone_328_0_0, &direction_objectkeystone_328_0_0, &direction_objectkeystone_328_0_0, &direction_objectkeystone_328_0_0};
static Image* images_objectkeystone_328_7_0[1];
static Direction direction_objectkeystone_328_7_0 = {0, 40, 40, 0, -1, images_objectkeystone_328_7_0, 1};
static Animation anim_objectkeystone_328_7 = {&direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, NULL, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0, &direction_objectkeystone_328_7_0};
static Animation * anim_array_objectkeystone_328[8] = {&anim_objectkeystone_328_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_objectkeystone_328_7};
static Animations anim_objectkeystone_328 = {8, &anim_array_objectkeystone_328[0]};
static bool anim_objectkeystone_328_initialized;
class ObjectKeystone_328 : public Active
{
public:
    ObjectKeystone_328(int x, int y) : Active(x, y, ObjectKeystone_328_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Object_Keystone", 15);
#endif
        this->animations = &anim_objectkeystone_328;
        if (!anim_objectkeystone_328_initialized) {
            anim_objectkeystone_328_initialized = true;
            images_objectkeystone_328_0_0[0] = get_internal_image(135);
            images_objectkeystone_328_0_0[1] = get_internal_image(121);
            images_objectkeystone_328_0_0[2] = get_internal_image(203);
            images_objectkeystone_328_0_0[3] = get_internal_image(204);
            images_objectkeystone_328_0_0[4] = get_internal_image(205);
            images_objectkeystone_328_0_0[5] = get_internal_image(318);
            images_objectkeystone_328_0_1[0] = get_internal_image(545);
            images_objectkeystone_328_0_1[1] = get_internal_image(1507);
            images_objectkeystone_328_0_1[2] = get_internal_image(1555);
            images_objectkeystone_328_0_1[3] = get_internal_image(1557);
            images_objectkeystone_328_0_1[4] = get_internal_image(1558);
            images_objectkeystone_328_0_1[5] = get_internal_image(1559);
            images_objectkeystone_328_0_2[0] = get_internal_image(4948);
            images_objectkeystone_328_0_2[1] = get_internal_image(4951);
            images_objectkeystone_328_0_2[2] = get_internal_image(4952);
            images_objectkeystone_328_0_2[3] = get_internal_image(4953);
            images_objectkeystone_328_0_2[4] = get_internal_image(4954);
            images_objectkeystone_328_0_2[5] = get_internal_image(4960);
            images_objectkeystone_328_0_3[0] = get_internal_image(1770);
            images_objectkeystone_328_0_3[1] = get_internal_image(1772);
            images_objectkeystone_328_0_3[2] = get_internal_image(1773);
            images_objectkeystone_328_0_3[3] = get_internal_image(1782);
            images_objectkeystone_328_0_3[4] = get_internal_image(1783);
            images_objectkeystone_328_0_3[5] = get_internal_image(1786);
            images_objectkeystone_328_0_4[0] = get_internal_image(1788);
            images_objectkeystone_328_0_4[1] = get_internal_image(1792);
            images_objectkeystone_328_0_4[2] = get_internal_image(1793);
            images_objectkeystone_328_0_4[3] = get_internal_image(1794);
            images_objectkeystone_328_0_4[4] = get_internal_image(1795);
            images_objectkeystone_328_0_4[5] = get_internal_image(1796);
            images_objectkeystone_328_0_5[0] = get_internal_image(702);
            images_objectkeystone_328_0_5[1] = get_internal_image(697);
            images_objectkeystone_328_0_5[2] = get_internal_image(1305);
            images_objectkeystone_328_0_5[3] = get_internal_image(703);
            images_objectkeystone_328_0_5[4] = get_internal_image(5146);
            images_objectkeystone_328_0_8[0] = get_internal_image(7972);
            images_objectkeystone_328_0_8[1] = get_internal_image(7969);
            images_objectkeystone_328_0_8[2] = get_internal_image(7973);
            images_objectkeystone_328_0_8[3] = get_internal_image(7974);
            images_objectkeystone_328_0_8[4] = get_internal_image(7976);
            images_objectkeystone_328_0_8[5] = get_internal_image(7977);
            images_objectkeystone_328_7_0[0] = get_internal_image(5342);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_objectkeystone_328(int x, int y)
{
    return new (Active::pool.create()) ObjectKeystone_328(x, y);
}
static Image* images_effectsexplosion06_329_4_0[7];
static Direction direction_effectsexplosion06_329_4_0 = {0, 20, 20, 0, 1, images_effectsexplosion06_329_4_0, 7};
static Animation anim_effectsexplosion06_329_4 = {&direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, NULL, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0, &direction_effectsexplosion06_329_4_0};
static Animation * anim_array_effectsexplosion06_329[5] = {NULL, NULL, NULL, NULL, &anim_effectsexplosion06_329_4};
static Animations anim_effectsexplosion06_329 = {5, &anim_array_effectsexplosion06_329[0]};
static bool anim_effectsexplosion06_329_initialized;
class EffectsExplosion06_329 : public Active
{
public:
    EffectsExplosion06_329(int x, int y) : Active(x, y, EffectsExplosion06_329_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Effects_Explosion06", 19);
#endif
        this->animations = &anim_effectsexplosion06_329;
        if (!anim_effectsexplosion06_329_initialized) {
            anim_effectsexplosion06_329_initialized = true;
            images_effectsexplosion06_329_4_0[0] = get_internal_image(3268);
            images_effectsexplosion06_329_4_0[1] = get_internal_image(3277);
            images_effectsexplosion06_329_4_0[2] = get_internal_image(3269);
            images_effectsexplosion06_329_4_0[3] = get_internal_image(3274);
            images_effectsexplosion06_329_4_0[4] = get_internal_image(3270);
            images_effectsexplosion06_329_4_0[5] = get_internal_image(3275);
            images_effectsexplosion06_329_4_0[6] = get_internal_image(3276);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_effectsexplosion06_329(int x, int y)
{
    return new (Active::pool.create()) EffectsExplosion06_329(x, y);
}
static Image* images_shieldwood_330_0_0[11];
static Direction direction_shieldwood_330_0_0 = {0, 20, 20, 0, -1, images_shieldwood_330_0_0, 11};
static Animation anim_shieldwood_330_0 = {&direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, NULL, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0, &direction_shieldwood_330_0_0};
static Image* images_shieldwood_330_4_0[7];
static Direction direction_shieldwood_330_4_0 = {0, 100, 100, 0, 1, images_shieldwood_330_4_0, 7};
static Animation anim_shieldwood_330_4 = {&direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, NULL, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0, &direction_shieldwood_330_4_0};
static Image* images_shieldwood_330_7_0[7];
static Direction direction_shieldwood_330_7_0 = {0, 100, 100, 0, 1, images_shieldwood_330_7_0, 7};
static Animation anim_shieldwood_330_7 = {&direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, NULL, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0, &direction_shieldwood_330_7_0};
static Image* images_shieldwood_330_8_0[7];
static Direction direction_shieldwood_330_8_0 = {0, 100, 100, 0, 1, images_shieldwood_330_8_0, 7};
static Animation anim_shieldwood_330_8 = {&direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, NULL, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0, &direction_shieldwood_330_8_0};
static Animation * anim_array_shieldwood_330[9] = {&anim_shieldwood_330_0, NULL, NULL, NULL, &anim_shieldwood_330_4, NULL, NULL, &anim_shieldwood_330_7, &anim_shieldwood_330_8};
static Animations anim_shieldwood_330 = {9, &anim_array_shieldwood_330[0]};
static bool anim_shieldwood_330_initialized;
class ShieldWood_330 : public Active
{
public:
    ShieldWood_330(int x, int y) : Active(x, y, ShieldWood_330_type)
    {
        // qualifiers: 55
#ifndef NDEBUG
        name = std::string("Shield_Wood", 11);
#endif
        this->animations = &anim_shieldwood_330;
        if (!anim_shieldwood_330_initialized) {
            anim_shieldwood_330_initialized = true;
            images_shieldwood_330_0_0[0] = get_internal_image(570);
            images_shieldwood_330_0_0[1] = get_internal_image(573);
            images_shieldwood_330_0_0[2] = get_internal_image(2275);
            images_shieldwood_330_0_0[3] = get_internal_image(2255);
            images_shieldwood_330_0_0[4] = get_internal_image(2277);
            images_shieldwood_330_0_0[5] = get_internal_image(2278);
            images_shieldwood_330_0_0[6] = get_internal_image(2280);
            images_shieldwood_330_0_0[7] = get_internal_image(2279);
            images_shieldwood_330_0_0[8] = get_internal_image(2281);
            images_shieldwood_330_0_0[9] = get_internal_image(2283);
            images_shieldwood_330_0_0[10] = get_internal_image(2284);
            images_shieldwood_330_4_0[0] = get_internal_image(456);
            images_shieldwood_330_4_0[1] = get_internal_image(2786);
            images_shieldwood_330_4_0[2] = get_internal_image(2787);
            images_shieldwood_330_4_0[3] = get_internal_image(2788);
            images_shieldwood_330_4_0[4] = get_internal_image(2789);
            images_shieldwood_330_4_0[5] = get_internal_image(2790);
            images_shieldwood_330_4_0[6] = get_internal_image(2811);
            images_shieldwood_330_7_0[0] = get_internal_image(566);
            images_shieldwood_330_7_0[1] = get_internal_image(1261);
            images_shieldwood_330_7_0[2] = get_internal_image(1262);
            images_shieldwood_330_7_0[3] = get_internal_image(1264);
            images_shieldwood_330_7_0[4] = get_internal_image(2150);
            images_shieldwood_330_7_0[5] = get_internal_image(2251);
            images_shieldwood_330_7_0[6] = get_internal_image(456);
            images_shieldwood_330_8_0[0] = get_internal_image(456);
            images_shieldwood_330_8_0[1] = get_internal_image(2786);
            images_shieldwood_330_8_0[2] = get_internal_image(2787);
            images_shieldwood_330_8_0[3] = get_internal_image(2788);
            images_shieldwood_330_8_0[4] = get_internal_image(2789);
            images_shieldwood_330_8_0[5] = get_internal_image(2790);
            images_shieldwood_330_8_0[6] = get_internal_image(2811);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(1, 1);
    }
};
FrameObject * create_shieldwood_330(int x, int y)
{
    return new (Active::pool.create()) ShieldWood_330(x, y);
}
static Image* images_shieldearth_331_0_0[9];
static Direction direction_shieldearth_331_0_0 = {0, 16, 16, 0, -1, images_shieldearth_331_0_0, 9};
static Animation anim_shieldearth_331_0 = {&direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, NULL, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0, &direction_shieldearth_331_0_0};
static Image* images_shieldearth_331_4_0[7];
static Direction direction_shieldearth_331_4_0 = {0, 100, 100, 0, 1, images_shieldearth_331_4_0, 7};
static Animation anim_shieldearth_331_4 = {&direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, NULL, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0, &direction_shieldearth_331_4_0};
static Image* images_shieldearth_331_7_0[7];
static Direction direction_shieldearth_331_7_0 = {0, 100, 100, 0, 1, images_shieldearth_331_7_0, 7};
static Animation anim_shieldearth_331_7 = {&direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, NULL, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0, &direction_shieldearth_331_7_0};
static Image* images_shieldearth_331_8_0[7];
static Direction direction_shieldearth_331_8_0 = {0, 100, 100, 0, 1, images_shieldearth_331_8_0, 7};
static Animation anim_shieldearth_331_8 = {&direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, NULL, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0, &direction_shieldearth_331_8_0};
static Animation * anim_array_shieldearth_331[9] = {&anim_shieldearth_331_0, NULL, NULL, NULL, &anim_shieldearth_331_4, NULL, NULL, &anim_shieldearth_331_7, &anim_shieldearth_331_8};
static Animations anim_shieldearth_331 = {9, &anim_array_shieldearth_331[0]};
static bool anim_shieldearth_331_initialized;
class ShieldEarth_331 : public Active
{
public:
    ShieldEarth_331(int x, int y) : Active(x, y, ShieldEarth_331_type)
    {
        // qualifiers: 55
#ifndef NDEBUG
        name = std::string("Shield_Earth", 12);
#endif
        this->animations = &anim_shieldearth_331;
        if (!anim_shieldearth_331_initialized) {
            anim_shieldearth_331_initialized = true;
            images_shieldearth_331_0_0[0] = get_internal_image(30);
            images_shieldearth_331_0_0[1] = get_internal_image(34);
            images_shieldearth_331_0_0[2] = get_internal_image(40);
            images_shieldearth_331_0_0[3] = get_internal_image(44);
            images_shieldearth_331_0_0[4] = get_internal_image(54);
            images_shieldearth_331_0_0[5] = get_internal_image(5);
            images_shieldearth_331_0_0[6] = get_internal_image(18);
            images_shieldearth_331_0_0[7] = get_internal_image(19);
            images_shieldearth_331_0_0[8] = get_internal_image(20);
            images_shieldearth_331_4_0[0] = get_internal_image(456);
            images_shieldearth_331_4_0[1] = get_internal_image(2786);
            images_shieldearth_331_4_0[2] = get_internal_image(2787);
            images_shieldearth_331_4_0[3] = get_internal_image(2788);
            images_shieldearth_331_4_0[4] = get_internal_image(2789);
            images_shieldearth_331_4_0[5] = get_internal_image(2790);
            images_shieldearth_331_4_0[6] = get_internal_image(2811);
            images_shieldearth_331_7_0[0] = get_internal_image(566);
            images_shieldearth_331_7_0[1] = get_internal_image(1261);
            images_shieldearth_331_7_0[2] = get_internal_image(1262);
            images_shieldearth_331_7_0[3] = get_internal_image(1264);
            images_shieldearth_331_7_0[4] = get_internal_image(2150);
            images_shieldearth_331_7_0[5] = get_internal_image(2251);
            images_shieldearth_331_7_0[6] = get_internal_image(456);
            images_shieldearth_331_8_0[0] = get_internal_image(456);
            images_shieldearth_331_8_0[1] = get_internal_image(2786);
            images_shieldearth_331_8_0[2] = get_internal_image(2787);
            images_shieldearth_331_8_0[3] = get_internal_image(2788);
            images_shieldearth_331_8_0[4] = get_internal_image(2789);
            images_shieldearth_331_8_0[5] = get_internal_image(2790);
            images_shieldearth_331_8_0[6] = get_internal_image(2811);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(1, 5);
    }
};
FrameObject * create_shieldearth_331(int x, int y)
{
    return new (Active::pool.create()) ShieldEarth_331(x, y);
}
static Image* images_shieldflameback_332_0_0[9];
static Direction direction_shieldflameback_332_0_0 = {0, 40, 40, 0, -1, images_shieldflameback_332_0_0, 9};
static Animation anim_shieldflameback_332_0 = {&direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, NULL, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0, &direction_shieldflameback_332_0_0};
static Image* images_shieldflameback_332_8_0[1];
static Direction direction_shieldflameback_332_8_0 = {0, 100, 100, 0, 1, images_shieldflameback_332_8_0, 1};
static Animation anim_shieldflameback_332_8 = {&direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, NULL, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0, &direction_shieldflameback_332_8_0};
static Animation * anim_array_shieldflameback_332[9] = {&anim_shieldflameback_332_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_shieldflameback_332_8};
static Animations anim_shieldflameback_332 = {9, &anim_array_shieldflameback_332[0]};
static bool anim_shieldflameback_332_initialized;
class ShieldFlameBack_332 : public Active
{
public:
    ShieldFlameBack_332(int x, int y) : Active(x, y, ShieldFlameBack_332_type)
    {
        // qualifiers: 55
#ifndef NDEBUG
        name = std::string("Shield_Flame_Back", 17);
#endif
        this->animations = &anim_shieldflameback_332;
        if (!anim_shieldflameback_332_initialized) {
            anim_shieldflameback_332_initialized = true;
            images_shieldflameback_332_0_0[0] = get_internal_image(56);
            images_shieldflameback_332_0_0[1] = get_internal_image(33);
            images_shieldflameback_332_0_0[2] = get_internal_image(229);
            images_shieldflameback_332_0_0[3] = get_internal_image(228);
            images_shieldflameback_332_0_0[4] = get_internal_image(222);
            images_shieldflameback_332_0_0[5] = get_internal_image(221);
            images_shieldflameback_332_0_0[6] = get_internal_image(211);
            images_shieldflameback_332_0_0[7] = get_internal_image(177);
            images_shieldflameback_332_0_0[8] = get_internal_image(65);
            images_shieldflameback_332_8_0[0] = get_internal_image(456);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(1, 2);
    }
};
FrameObject * create_shieldflameback_332(int x, int y)
{
    return new (Active::pool.create()) ShieldFlameBack_332(x, y);
}
static Image* images_shieldflamefront_333_0_0[9];
static Direction direction_shieldflamefront_333_0_0 = {0, 20, 20, 0, -1, images_shieldflamefront_333_0_0, 9};
static Animation anim_shieldflamefront_333_0 = {&direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, NULL, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0, &direction_shieldflamefront_333_0_0};
static Image* images_shieldflamefront_333_4_0[7];
static Direction direction_shieldflamefront_333_4_0 = {0, 100, 100, 0, 1, images_shieldflamefront_333_4_0, 7};
static Animation anim_shieldflamefront_333_4 = {&direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, NULL, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0, &direction_shieldflamefront_333_4_0};
static Image* images_shieldflamefront_333_7_0[7];
static Direction direction_shieldflamefront_333_7_0 = {0, 100, 100, 0, 1, images_shieldflamefront_333_7_0, 7};
static Animation anim_shieldflamefront_333_7 = {&direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, NULL, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0, &direction_shieldflamefront_333_7_0};
static Image* images_shieldflamefront_333_8_0[7];
static Direction direction_shieldflamefront_333_8_0 = {0, 100, 100, 0, 1, images_shieldflamefront_333_8_0, 7};
static Animation anim_shieldflamefront_333_8 = {&direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, NULL, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0, &direction_shieldflamefront_333_8_0};
static Animation * anim_array_shieldflamefront_333[9] = {&anim_shieldflamefront_333_0, NULL, NULL, NULL, &anim_shieldflamefront_333_4, NULL, NULL, &anim_shieldflamefront_333_7, &anim_shieldflamefront_333_8};
static Animations anim_shieldflamefront_333 = {9, &anim_array_shieldflamefront_333[0]};
static bool anim_shieldflamefront_333_initialized;
class ShieldFlameFront_333 : public Active
{
public:
    ShieldFlameFront_333(int x, int y) : Active(x, y, ShieldFlameFront_333_type)
    {
        // qualifiers: 55
#ifndef NDEBUG
        name = std::string("Shield_Flame_Front", 18);
#endif
        this->animations = &anim_shieldflamefront_333;
        if (!anim_shieldflamefront_333_initialized) {
            anim_shieldflamefront_333_initialized = true;
            images_shieldflamefront_333_0_0[0] = get_internal_image(227);
            images_shieldflamefront_333_0_0[1] = get_internal_image(1369);
            images_shieldflamefront_333_0_0[2] = get_internal_image(1429);
            images_shieldflamefront_333_0_0[3] = get_internal_image(1375);
            images_shieldflamefront_333_0_0[4] = get_internal_image(1375);
            images_shieldflamefront_333_0_0[5] = get_internal_image(1375);
            images_shieldflamefront_333_0_0[6] = get_internal_image(1429);
            images_shieldflamefront_333_0_0[7] = get_internal_image(1369);
            images_shieldflamefront_333_0_0[8] = get_internal_image(227);
            images_shieldflamefront_333_4_0[0] = get_internal_image(456);
            images_shieldflamefront_333_4_0[1] = get_internal_image(2786);
            images_shieldflamefront_333_4_0[2] = get_internal_image(2787);
            images_shieldflamefront_333_4_0[3] = get_internal_image(2788);
            images_shieldflamefront_333_4_0[4] = get_internal_image(2789);
            images_shieldflamefront_333_4_0[5] = get_internal_image(2790);
            images_shieldflamefront_333_4_0[6] = get_internal_image(2811);
            images_shieldflamefront_333_7_0[0] = get_internal_image(566);
            images_shieldflamefront_333_7_0[1] = get_internal_image(1261);
            images_shieldflamefront_333_7_0[2] = get_internal_image(1262);
            images_shieldflamefront_333_7_0[3] = get_internal_image(1264);
            images_shieldflamefront_333_7_0[4] = get_internal_image(2150);
            images_shieldflamefront_333_7_0[5] = get_internal_image(2251);
            images_shieldflamefront_333_7_0[6] = get_internal_image(456);
            images_shieldflamefront_333_8_0[0] = get_internal_image(456);
            images_shieldflamefront_333_8_0[1] = get_internal_image(2786);
            images_shieldflamefront_333_8_0[2] = get_internal_image(2787);
            images_shieldflamefront_333_8_0[3] = get_internal_image(2788);
            images_shieldflamefront_333_8_0[4] = get_internal_image(2789);
            images_shieldflamefront_333_8_0[5] = get_internal_image(2790);
            images_shieldflamefront_333_8_0[6] = get_internal_image(2811);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(1, 2);
    }
};
FrameObject * create_shieldflamefront_333(int x, int y)
{
    return new (Active::pool.create()) ShieldFlameFront_333(x, y);
}
static Image* images_shieldmagnetic_334_0_0[18];
static Direction direction_shieldmagnetic_334_0_0 = {0, 100, 100, 0, -1, images_shieldmagnetic_334_0_0, 18};
static Animation anim_shieldmagnetic_334_0 = {&direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, NULL, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0, &direction_shieldmagnetic_334_0_0};
static Image* images_shieldmagnetic_334_4_0[7];
static Direction direction_shieldmagnetic_334_4_0 = {0, 100, 100, 0, 1, images_shieldmagnetic_334_4_0, 7};
static Animation anim_shieldmagnetic_334_4 = {&direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, NULL, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0, &direction_shieldmagnetic_334_4_0};
static Image* images_shieldmagnetic_334_7_0[7];
static Direction direction_shieldmagnetic_334_7_0 = {0, 100, 100, 0, 1, images_shieldmagnetic_334_7_0, 7};
static Animation anim_shieldmagnetic_334_7 = {&direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, NULL, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0, &direction_shieldmagnetic_334_7_0};
static Image* images_shieldmagnetic_334_8_0[7];
static Direction direction_shieldmagnetic_334_8_0 = {0, 100, 100, 0, 1, images_shieldmagnetic_334_8_0, 7};
static Animation anim_shieldmagnetic_334_8 = {&direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, NULL, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0, &direction_shieldmagnetic_334_8_0};
static Animation * anim_array_shieldmagnetic_334[9] = {&anim_shieldmagnetic_334_0, NULL, NULL, NULL, &anim_shieldmagnetic_334_4, NULL, NULL, &anim_shieldmagnetic_334_7, &anim_shieldmagnetic_334_8};
static Animations anim_shieldmagnetic_334 = {9, &anim_array_shieldmagnetic_334[0]};
static bool anim_shieldmagnetic_334_initialized;
class ShieldMagnetic_334 : public Active
{
public:
    ShieldMagnetic_334(int x, int y) : Active(x, y, ShieldMagnetic_334_type)
    {
        // qualifiers: 55
#ifndef NDEBUG
        name = std::string("Shield_Magnetic", 15);
#endif
        this->animations = &anim_shieldmagnetic_334;
        if (!anim_shieldmagnetic_334_initialized) {
            anim_shieldmagnetic_334_initialized = true;
            images_shieldmagnetic_334_0_0[0] = get_internal_image(430);
            images_shieldmagnetic_334_0_0[1] = get_internal_image(297);
            images_shieldmagnetic_334_0_0[2] = get_internal_image(455);
            images_shieldmagnetic_334_0_0[3] = get_internal_image(454);
            images_shieldmagnetic_334_0_0[4] = get_internal_image(298);
            images_shieldmagnetic_334_0_0[5] = get_internal_image(278);
            images_shieldmagnetic_334_0_0[6] = get_internal_image(293);
            images_shieldmagnetic_334_0_0[7] = get_internal_image(294);
            images_shieldmagnetic_334_0_0[8] = get_internal_image(296);
            images_shieldmagnetic_334_0_0[9] = get_internal_image(292);
            images_shieldmagnetic_334_0_0[10] = get_internal_image(230);
            images_shieldmagnetic_334_0_0[11] = get_internal_image(263);
            images_shieldmagnetic_334_0_0[12] = get_internal_image(452);
            images_shieldmagnetic_334_0_0[13] = get_internal_image(453);
            images_shieldmagnetic_334_0_0[14] = get_internal_image(52);
            images_shieldmagnetic_334_0_0[15] = get_internal_image(291);
            images_shieldmagnetic_334_0_0[16] = get_internal_image(276);
            images_shieldmagnetic_334_0_0[17] = get_internal_image(295);
            images_shieldmagnetic_334_4_0[0] = get_internal_image(456);
            images_shieldmagnetic_334_4_0[1] = get_internal_image(2786);
            images_shieldmagnetic_334_4_0[2] = get_internal_image(2787);
            images_shieldmagnetic_334_4_0[3] = get_internal_image(2788);
            images_shieldmagnetic_334_4_0[4] = get_internal_image(2789);
            images_shieldmagnetic_334_4_0[5] = get_internal_image(2790);
            images_shieldmagnetic_334_4_0[6] = get_internal_image(2811);
            images_shieldmagnetic_334_7_0[0] = get_internal_image(566);
            images_shieldmagnetic_334_7_0[1] = get_internal_image(1261);
            images_shieldmagnetic_334_7_0[2] = get_internal_image(1262);
            images_shieldmagnetic_334_7_0[3] = get_internal_image(1264);
            images_shieldmagnetic_334_7_0[4] = get_internal_image(2150);
            images_shieldmagnetic_334_7_0[5] = get_internal_image(2251);
            images_shieldmagnetic_334_7_0[6] = get_internal_image(456);
            images_shieldmagnetic_334_8_0[0] = get_internal_image(456);
            images_shieldmagnetic_334_8_0[1] = get_internal_image(2786);
            images_shieldmagnetic_334_8_0[2] = get_internal_image(2787);
            images_shieldmagnetic_334_8_0[3] = get_internal_image(2788);
            images_shieldmagnetic_334_8_0[4] = get_internal_image(2789);
            images_shieldmagnetic_334_8_0[5] = get_internal_image(2790);
            images_shieldmagnetic_334_8_0[6] = get_internal_image(2811);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(1, 3);
    }
};
FrameObject * create_shieldmagnetic_334(int x, int y)
{
    return new (Active::pool.create()) ShieldMagnetic_334(x, y);
}
static Image* images_shieldwater_335_0_0[8];
static Direction direction_shieldwater_335_0_0 = {0, 16, 16, 0, -1, images_shieldwater_335_0_0, 8};
static Animation anim_shieldwater_335_0 = {&direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, NULL, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0, &direction_shieldwater_335_0_0};
static Image* images_shieldwater_335_4_0[7];
static Direction direction_shieldwater_335_4_0 = {0, 100, 100, 0, 1, images_shieldwater_335_4_0, 7};
static Animation anim_shieldwater_335_4 = {&direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, NULL, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0, &direction_shieldwater_335_4_0};
static Image* images_shieldwater_335_7_0[7];
static Direction direction_shieldwater_335_7_0 = {0, 100, 100, 0, 1, images_shieldwater_335_7_0, 7};
static Animation anim_shieldwater_335_7 = {&direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, NULL, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0, &direction_shieldwater_335_7_0};
static Image* images_shieldwater_335_8_0[7];
static Direction direction_shieldwater_335_8_0 = {0, 100, 100, 0, 1, images_shieldwater_335_8_0, 7};
static Animation anim_shieldwater_335_8 = {&direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, NULL, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0, &direction_shieldwater_335_8_0};
static Animation * anim_array_shieldwater_335[9] = {&anim_shieldwater_335_0, NULL, NULL, NULL, &anim_shieldwater_335_4, NULL, NULL, &anim_shieldwater_335_7, &anim_shieldwater_335_8};
static Animations anim_shieldwater_335 = {9, &anim_array_shieldwater_335[0]};
static bool anim_shieldwater_335_initialized;
class ShieldWater_335 : public Active
{
public:
    ShieldWater_335(int x, int y) : Active(x, y, ShieldWater_335_type)
    {
        // qualifiers: 55
#ifndef NDEBUG
        name = std::string("Shield_Water", 12);
#endif
        this->animations = &anim_shieldwater_335;
        if (!anim_shieldwater_335_initialized) {
            anim_shieldwater_335_initialized = true;
            images_shieldwater_335_0_0[0] = get_internal_image(277);
            images_shieldwater_335_0_0[1] = get_internal_image(277);
            images_shieldwater_335_0_0[2] = get_internal_image(976);
            images_shieldwater_335_0_0[3] = get_internal_image(999);
            images_shieldwater_335_0_0[4] = get_internal_image(1025);
            images_shieldwater_335_0_0[5] = get_internal_image(1025);
            images_shieldwater_335_0_0[6] = get_internal_image(999);
            images_shieldwater_335_0_0[7] = get_internal_image(976);
            images_shieldwater_335_4_0[0] = get_internal_image(456);
            images_shieldwater_335_4_0[1] = get_internal_image(2786);
            images_shieldwater_335_4_0[2] = get_internal_image(2787);
            images_shieldwater_335_4_0[3] = get_internal_image(2788);
            images_shieldwater_335_4_0[4] = get_internal_image(2789);
            images_shieldwater_335_4_0[5] = get_internal_image(2790);
            images_shieldwater_335_4_0[6] = get_internal_image(2811);
            images_shieldwater_335_7_0[0] = get_internal_image(566);
            images_shieldwater_335_7_0[1] = get_internal_image(1261);
            images_shieldwater_335_7_0[2] = get_internal_image(1262);
            images_shieldwater_335_7_0[3] = get_internal_image(1264);
            images_shieldwater_335_7_0[4] = get_internal_image(2150);
            images_shieldwater_335_7_0[5] = get_internal_image(2251);
            images_shieldwater_335_7_0[6] = get_internal_image(456);
            images_shieldwater_335_8_0[0] = get_internal_image(456);
            images_shieldwater_335_8_0[1] = get_internal_image(2786);
            images_shieldwater_335_8_0[2] = get_internal_image(2787);
            images_shieldwater_335_8_0[3] = get_internal_image(2788);
            images_shieldwater_335_8_0[4] = get_internal_image(2789);
            images_shieldwater_335_8_0[5] = get_internal_image(2790);
            images_shieldwater_335_8_0[6] = get_internal_image(2811);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(1, 4);
    }
};
FrameObject * create_shieldwater_335(int x, int y)
{
    return new (Active::pool.create()) ShieldWater_335(x, y);
}
static Image* images_effectsdebris_336_0_0[161];
static Direction direction_effectsdebris_336_0_0 = {0, 0, 0, 0, 1, images_effectsdebris_336_0_0, 161};
static Animation anim_effectsdebris_336_0 = {&direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, NULL, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0, &direction_effectsdebris_336_0_0};
static Image* images_effectsdebris_336_5_0[1];
static Direction direction_effectsdebris_336_5_0 = {0, 0, 0, 0, -1, images_effectsdebris_336_5_0, 1};
static Animation anim_effectsdebris_336_5 = {&direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, NULL, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0, &direction_effectsdebris_336_5_0};
static Animation * anim_array_effectsdebris_336[6] = {&anim_effectsdebris_336_0, NULL, NULL, NULL, NULL, &anim_effectsdebris_336_5};
static Animations anim_effectsdebris_336 = {6, &anim_array_effectsdebris_336[0]};
static bool anim_effectsdebris_336_initialized;
class EffectsDebris_336 : public Active
{
public:
    EffectsDebris_336(int x, int y) : Active(x, y, EffectsDebris_336_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Effects_Debris", 14);
#endif
        this->animations = &anim_effectsdebris_336;
        if (!anim_effectsdebris_336_initialized) {
            anim_effectsdebris_336_initialized = true;
            images_effectsdebris_336_0_0[0] = get_internal_image(520);
            images_effectsdebris_336_0_0[1] = get_internal_image(520);
            images_effectsdebris_336_0_0[2] = get_internal_image(913);
            images_effectsdebris_336_0_0[3] = get_internal_image(914);
            images_effectsdebris_336_0_0[4] = get_internal_image(915);
            images_effectsdebris_336_0_0[5] = get_internal_image(916);
            images_effectsdebris_336_0_0[6] = get_internal_image(520);
            images_effectsdebris_336_0_0[7] = get_internal_image(1343);
            images_effectsdebris_336_0_0[8] = get_internal_image(1327);
            images_effectsdebris_336_0_0[9] = get_internal_image(1345);
            images_effectsdebris_336_0_0[10] = get_internal_image(1344);
            images_effectsdebris_336_0_0[11] = get_internal_image(520);
            images_effectsdebris_336_0_0[12] = get_internal_image(917);
            images_effectsdebris_336_0_0[13] = get_internal_image(919);
            images_effectsdebris_336_0_0[14] = get_internal_image(911);
            images_effectsdebris_336_0_0[15] = get_internal_image(1010);
            images_effectsdebris_336_0_0[16] = get_internal_image(2212);
            images_effectsdebris_336_0_0[17] = get_internal_image(2169);
            images_effectsdebris_336_0_0[18] = get_internal_image(2166);
            images_effectsdebris_336_0_0[19] = get_internal_image(2213);
            images_effectsdebris_336_0_0[20] = get_internal_image(2216);
            images_effectsdebris_336_0_0[21] = get_internal_image(520);
            images_effectsdebris_336_0_0[22] = get_internal_image(3380);
            images_effectsdebris_336_0_0[23] = get_internal_image(3372);
            images_effectsdebris_336_0_0[24] = get_internal_image(3384);
            images_effectsdebris_336_0_0[25] = get_internal_image(3386);
            images_effectsdebris_336_0_0[26] = get_internal_image(3114);
            images_effectsdebris_336_0_0[27] = get_internal_image(3115);
            images_effectsdebris_336_0_0[28] = get_internal_image(3116);
            images_effectsdebris_336_0_0[29] = get_internal_image(3117);
            images_effectsdebris_336_0_0[30] = get_internal_image(3107);
            images_effectsdebris_336_0_0[31] = get_internal_image(183);
            images_effectsdebris_336_0_0[32] = get_internal_image(126);
            images_effectsdebris_336_0_0[33] = get_internal_image(255);
            images_effectsdebris_336_0_0[34] = get_internal_image(249);
            images_effectsdebris_336_0_0[35] = get_internal_image(249);
            images_effectsdebris_336_0_0[36] = get_internal_image(188);
            images_effectsdebris_336_0_0[37] = get_internal_image(1566);
            images_effectsdebris_336_0_0[38] = get_internal_image(1876);
            images_effectsdebris_336_0_0[39] = get_internal_image(1750);
            images_effectsdebris_336_0_0[40] = get_internal_image(1751);
            images_effectsdebris_336_0_0[41] = get_internal_image(5854);
            images_effectsdebris_336_0_0[42] = get_internal_image(5853);
            images_effectsdebris_336_0_0[43] = get_internal_image(5917);
            images_effectsdebris_336_0_0[44] = get_internal_image(6267);
            images_effectsdebris_336_0_0[45] = get_internal_image(2212);
            images_effectsdebris_336_0_0[46] = get_internal_image(6728);
            images_effectsdebris_336_0_0[47] = get_internal_image(6727);
            images_effectsdebris_336_0_0[48] = get_internal_image(6732);
            images_effectsdebris_336_0_0[49] = get_internal_image(6733);
            images_effectsdebris_336_0_0[50] = get_internal_image(2212);
            images_effectsdebris_336_0_0[51] = get_internal_image(2924);
            images_effectsdebris_336_0_0[52] = get_internal_image(2926);
            images_effectsdebris_336_0_0[53] = get_internal_image(2927);
            images_effectsdebris_336_0_0[54] = get_internal_image(2906);
            images_effectsdebris_336_0_0[55] = get_internal_image(2540);
            images_effectsdebris_336_0_0[56] = get_internal_image(1370);
            images_effectsdebris_336_0_0[57] = get_internal_image(1517);
            images_effectsdebris_336_0_0[58] = get_internal_image(1525);
            images_effectsdebris_336_0_0[59] = get_internal_image(1542);
            images_effectsdebris_336_0_0[60] = get_internal_image(1990);
            images_effectsdebris_336_0_0[61] = get_internal_image(1047);
            images_effectsdebris_336_0_0[62] = get_internal_image(1265);
            images_effectsdebris_336_0_0[63] = get_internal_image(8129);
            images_effectsdebris_336_0_0[64] = get_internal_image(8120);
            images_effectsdebris_336_0_0[65] = get_internal_image(8130);
            images_effectsdebris_336_0_0[66] = get_internal_image(8942);
            images_effectsdebris_336_0_0[67] = get_internal_image(8937);
            images_effectsdebris_336_0_0[68] = get_internal_image(8938);
            images_effectsdebris_336_0_0[69] = get_internal_image(8943);
            images_effectsdebris_336_0_0[70] = get_internal_image(520);
            images_effectsdebris_336_0_0[71] = get_internal_image(5847);
            images_effectsdebris_336_0_0[72] = get_internal_image(5848);
            images_effectsdebris_336_0_0[73] = get_internal_image(5046);
            images_effectsdebris_336_0_0[74] = get_internal_image(5049);
            images_effectsdebris_336_0_0[75] = get_internal_image(520);
            images_effectsdebris_336_0_0[76] = get_internal_image(4519);
            images_effectsdebris_336_0_0[77] = get_internal_image(4926);
            images_effectsdebris_336_0_0[78] = get_internal_image(4928);
            images_effectsdebris_336_0_0[79] = get_internal_image(4991);
            images_effectsdebris_336_0_0[80] = get_internal_image(4996);
            images_effectsdebris_336_0_0[81] = get_internal_image(5420);
            images_effectsdebris_336_0_0[82] = get_internal_image(5468);
            images_effectsdebris_336_0_0[83] = get_internal_image(5463);
            images_effectsdebris_336_0_0[84] = get_internal_image(5467);
            images_effectsdebris_336_0_0[85] = get_internal_image(5460);
            images_effectsdebris_336_0_0[86] = get_internal_image(927);
            images_effectsdebris_336_0_0[87] = get_internal_image(929);
            images_effectsdebris_336_0_0[88] = get_internal_image(928);
            images_effectsdebris_336_0_0[89] = get_internal_image(937);
            images_effectsdebris_336_0_0[90] = get_internal_image(943);
            images_effectsdebris_336_0_0[91] = get_internal_image(1496);
            images_effectsdebris_336_0_0[92] = get_internal_image(1526);
            images_effectsdebris_336_0_0[93] = get_internal_image(1527);
            images_effectsdebris_336_0_0[94] = get_internal_image(1544);
            images_effectsdebris_336_0_0[95] = get_internal_image(1598);
            images_effectsdebris_336_0_0[96] = get_internal_image(520);
            images_effectsdebris_336_0_0[97] = get_internal_image(8731);
            images_effectsdebris_336_0_0[98] = get_internal_image(8561);
            images_effectsdebris_336_0_0[99] = get_internal_image(8889);
            images_effectsdebris_336_0_0[100] = get_internal_image(8896);
            images_effectsdebris_336_0_0[101] = get_internal_image(520);
            images_effectsdebris_336_0_0[102] = get_internal_image(9384);
            images_effectsdebris_336_0_0[103] = get_internal_image(2473);
            images_effectsdebris_336_0_0[104] = get_internal_image(9392);
            images_effectsdebris_336_0_0[105] = get_internal_image(9568);
            images_effectsdebris_336_0_0[106] = get_internal_image(520);
            images_effectsdebris_336_0_0[107] = get_internal_image(10582);
            images_effectsdebris_336_0_0[108] = get_internal_image(10583);
            images_effectsdebris_336_0_0[109] = get_internal_image(10584);
            images_effectsdebris_336_0_0[110] = get_internal_image(10585);
            images_effectsdebris_336_0_0[111] = get_internal_image(117);
            images_effectsdebris_336_0_0[112] = get_internal_image(109);
            images_effectsdebris_336_0_0[113] = get_internal_image(118);
            images_effectsdebris_336_0_0[114] = get_internal_image(141);
            images_effectsdebris_336_0_0[115] = get_internal_image(1162);
            images_effectsdebris_336_0_0[116] = get_internal_image(10978);
            images_effectsdebris_336_0_0[117] = get_internal_image(10979);
            images_effectsdebris_336_0_0[118] = get_internal_image(10983);
            images_effectsdebris_336_0_0[119] = get_internal_image(10986);
            images_effectsdebris_336_0_0[120] = get_internal_image(10988);
            images_effectsdebris_336_0_0[121] = get_internal_image(520);
            images_effectsdebris_336_0_0[122] = get_internal_image(10927);
            images_effectsdebris_336_0_0[123] = get_internal_image(5879);
            images_effectsdebris_336_0_0[124] = get_internal_image(5878);
            images_effectsdebris_336_0_0[125] = get_internal_image(5880);
            images_effectsdebris_336_0_0[126] = get_internal_image(520);
            images_effectsdebris_336_0_0[127] = get_internal_image(11225);
            images_effectsdebris_336_0_0[128] = get_internal_image(11222);
            images_effectsdebris_336_0_0[129] = get_internal_image(11226);
            images_effectsdebris_336_0_0[130] = get_internal_image(11227);
            images_effectsdebris_336_0_0[131] = get_internal_image(6221);
            images_effectsdebris_336_0_0[132] = get_internal_image(11209);
            images_effectsdebris_336_0_0[133] = get_internal_image(7134);
            images_effectsdebris_336_0_0[134] = get_internal_image(10545);
            images_effectsdebris_336_0_0[135] = get_internal_image(11846);
            images_effectsdebris_336_0_0[136] = get_internal_image(520);
            images_effectsdebris_336_0_0[137] = get_internal_image(500);
            images_effectsdebris_336_0_0[138] = get_internal_image(501);
            images_effectsdebris_336_0_0[139] = get_internal_image(434);
            images_effectsdebris_336_0_0[140] = get_internal_image(504);
            images_effectsdebris_336_0_0[141] = get_internal_image(12660);
            images_effectsdebris_336_0_0[142] = get_internal_image(12661);
            images_effectsdebris_336_0_0[143] = get_internal_image(12662);
            images_effectsdebris_336_0_0[144] = get_internal_image(12663);
            images_effectsdebris_336_0_0[145] = get_internal_image(520);
            images_effectsdebris_336_0_0[146] = get_internal_image(12659);
            images_effectsdebris_336_0_0[147] = get_internal_image(12664);
            images_effectsdebris_336_0_0[148] = get_internal_image(12594);
            images_effectsdebris_336_0_0[149] = get_internal_image(12665);
            images_effectsdebris_336_0_0[150] = get_internal_image(12668);
            images_effectsdebris_336_0_0[151] = get_internal_image(13781);
            images_effectsdebris_336_0_0[152] = get_internal_image(13780);
            images_effectsdebris_336_0_0[153] = get_internal_image(13783);
            images_effectsdebris_336_0_0[154] = get_internal_image(13782);
            images_effectsdebris_336_0_0[155] = get_internal_image(13785);
            images_effectsdebris_336_0_0[156] = get_internal_image(3059);
            images_effectsdebris_336_0_0[157] = get_internal_image(212);
            images_effectsdebris_336_0_0[158] = get_internal_image(41);
            images_effectsdebris_336_0_0[159] = get_internal_image(4163);
            images_effectsdebris_336_0_0[160] = get_internal_image(4162);
            images_effectsdebris_336_5_0[0] = get_internal_image(5960);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(pick_random(5, 6, 7, 8, 9, 10));
        set_direction(pick_random(5, 6, 7, 8, 9, 10));
        movement = new PinballMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movement)->set_max_speed(60);
        ((PinballMovement*)movement)->set_deceleration(0);
        ((PinballMovement*)movement)->set_gravity(50);
        ((PinballMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_effectsdebris_336(int x, int y)
{
    return new (Active::pool.create()) EffectsDebris_336(x, y);
}
static Image* images_playerprojectile_337_0_0[13];
static Direction direction_playerprojectile_337_0_0 = {0, 100, 100, 1, -1, images_playerprojectile_337_0_0, 13};
static Animation anim_playerprojectile_337_0 = {&direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, NULL, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0, &direction_playerprojectile_337_0_0};
static Image* images_playerprojectile_337_7_0[1];
static Direction direction_playerprojectile_337_7_0 = {0, 100, 100, 0, -1, images_playerprojectile_337_7_0, 1};
static Animation anim_playerprojectile_337_7 = {&direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, NULL, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0, &direction_playerprojectile_337_7_0};
static Image* images_playerprojectile_337_8_0[8];
static Direction direction_playerprojectile_337_8_0 = {0, 100, 100, 0, -1, images_playerprojectile_337_8_0, 8};
static Image* images_playerprojectile_337_8_8[4];
static Direction direction_playerprojectile_337_8_8 = {8, 100, 100, 0, -1, images_playerprojectile_337_8_8, 4};
static Animation anim_playerprojectile_337_8 = {&direction_playerprojectile_337_8_0, &direction_playerprojectile_337_8_0, &direction_playerprojectile_337_8_0, &direction_playerprojectile_337_8_0, NULL, &direction_playerprojectile_337_8_8, &direction_playerprojectile_337_8_8, &direction_playerprojectile_337_8_8, &direction_playerprojectile_337_8_8, &direction_playerprojectile_337_8_8, &direction_playerprojectile_337_8_8, &direction_playerprojectile_337_8_8, &direction_playerprojectile_337_8_8, &direction_playerprojectile_337_8_8, &direction_playerprojectile_337_8_8, &direction_playerprojectile_337_8_8, &direction_playerprojectile_337_8_8, &direction_playerprojectile_337_8_8, &direction_playerprojectile_337_8_8, &direction_playerprojectile_337_8_8, NULL, &direction_playerprojectile_337_8_0, &direction_playerprojectile_337_8_0, &direction_playerprojectile_337_8_0, &direction_playerprojectile_337_8_0, &direction_playerprojectile_337_8_0, &direction_playerprojectile_337_8_0, &direction_playerprojectile_337_8_0, &direction_playerprojectile_337_8_0, &direction_playerprojectile_337_8_0, &direction_playerprojectile_337_8_0, &direction_playerprojectile_337_8_0};
static Image* images_playerprojectile_337_9_0[5];
static Direction direction_playerprojectile_337_9_0 = {0, 0, 0, 0, 1, images_playerprojectile_337_9_0, 5};
static Animation anim_playerprojectile_337_9 = {&direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, NULL, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0, &direction_playerprojectile_337_9_0};
static Image* images_playerprojectile_337_10_0[34];
static Direction direction_playerprojectile_337_10_0 = {0, 0, 0, 0, -1, images_playerprojectile_337_10_0, 34};
static Image* images_playerprojectile_337_10_8[5];
static Direction direction_playerprojectile_337_10_8 = {8, 100, 100, 0, -1, images_playerprojectile_337_10_8, 5};
static Animation anim_playerprojectile_337_10 = {&direction_playerprojectile_337_10_0, &direction_playerprojectile_337_10_0, &direction_playerprojectile_337_10_0, &direction_playerprojectile_337_10_0, NULL, &direction_playerprojectile_337_10_8, &direction_playerprojectile_337_10_8, &direction_playerprojectile_337_10_8, &direction_playerprojectile_337_10_8, &direction_playerprojectile_337_10_8, &direction_playerprojectile_337_10_8, &direction_playerprojectile_337_10_8, &direction_playerprojectile_337_10_8, &direction_playerprojectile_337_10_8, &direction_playerprojectile_337_10_8, &direction_playerprojectile_337_10_8, &direction_playerprojectile_337_10_8, &direction_playerprojectile_337_10_8, &direction_playerprojectile_337_10_8, &direction_playerprojectile_337_10_8, NULL, &direction_playerprojectile_337_10_0, &direction_playerprojectile_337_10_0, &direction_playerprojectile_337_10_0, &direction_playerprojectile_337_10_0, &direction_playerprojectile_337_10_0, &direction_playerprojectile_337_10_0, &direction_playerprojectile_337_10_0, &direction_playerprojectile_337_10_0, &direction_playerprojectile_337_10_0, &direction_playerprojectile_337_10_0, &direction_playerprojectile_337_10_0};
static Animation * anim_array_playerprojectile_337[11] = {&anim_playerprojectile_337_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerprojectile_337_7, &anim_playerprojectile_337_8, &anim_playerprojectile_337_9, &anim_playerprojectile_337_10};
static Animations anim_playerprojectile_337 = {11, &anim_array_playerprojectile_337[0]};
static bool anim_playerprojectile_337_initialized;
class PlayerProjectile_337 : public Active
{
public:
    PlayerProjectile_337(int x, int y) : Active(x, y, PlayerProjectile_337_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Projectile", 17);
#endif
        this->animations = &anim_playerprojectile_337;
        if (!anim_playerprojectile_337_initialized) {
            anim_playerprojectile_337_initialized = true;
            images_playerprojectile_337_0_0[0] = get_internal_image(7590);
            images_playerprojectile_337_0_0[1] = get_internal_image(1475);
            images_playerprojectile_337_0_0[2] = get_internal_image(1488);
            images_playerprojectile_337_0_0[3] = get_internal_image(1460);
            images_playerprojectile_337_0_0[4] = get_internal_image(1791);
            images_playerprojectile_337_0_0[5] = get_internal_image(1902);
            images_playerprojectile_337_0_0[6] = get_internal_image(1900);
            images_playerprojectile_337_0_0[7] = get_internal_image(1901);
            images_playerprojectile_337_0_0[8] = get_internal_image(1905);
            images_playerprojectile_337_0_0[9] = get_internal_image(1906);
            images_playerprojectile_337_0_0[10] = get_internal_image(1907);
            images_playerprojectile_337_0_0[11] = get_internal_image(1908);
            images_playerprojectile_337_0_0[12] = get_internal_image(1909);
            images_playerprojectile_337_7_0[0] = get_internal_image(5256);
            images_playerprojectile_337_8_0[0] = get_internal_image(13907);
            images_playerprojectile_337_8_0[1] = get_internal_image(13911);
            images_playerprojectile_337_8_0[2] = get_internal_image(13912);
            images_playerprojectile_337_8_0[3] = get_internal_image(13908);
            images_playerprojectile_337_8_0[4] = get_internal_image(13913);
            images_playerprojectile_337_8_0[5] = get_internal_image(13614);
            images_playerprojectile_337_8_0[6] = get_internal_image(13022);
            images_playerprojectile_337_8_0[7] = get_internal_image(13909);
            images_playerprojectile_337_8_8[0] = get_internal_image(7606);
            images_playerprojectile_337_8_8[1] = get_internal_image(7605);
            images_playerprojectile_337_8_8[2] = get_internal_image(7604);
            images_playerprojectile_337_8_8[3] = get_internal_image(7603);
            images_playerprojectile_337_9_0[0] = get_internal_image(2767);
            images_playerprojectile_337_9_0[1] = get_internal_image(3168);
            images_playerprojectile_337_9_0[2] = get_internal_image(3169);
            images_playerprojectile_337_9_0[3] = get_internal_image(3170);
            images_playerprojectile_337_9_0[4] = get_internal_image(3575);
            images_playerprojectile_337_10_0[0] = get_internal_image(1950);
            images_playerprojectile_337_10_0[1] = get_internal_image(4427);
            images_playerprojectile_337_10_0[2] = get_internal_image(8126);
            images_playerprojectile_337_10_0[3] = get_internal_image(3475);
            images_playerprojectile_337_10_0[4] = get_internal_image(2065);
            images_playerprojectile_337_10_0[5] = get_internal_image(4837);
            images_playerprojectile_337_10_0[6] = get_internal_image(3477);
            images_playerprojectile_337_10_0[7] = get_internal_image(3463);
            images_playerprojectile_337_10_0[8] = get_internal_image(3764);
            images_playerprojectile_337_10_0[9] = get_internal_image(4061);
            images_playerprojectile_337_10_0[10] = get_internal_image(4062);
            images_playerprojectile_337_10_0[11] = get_internal_image(2060);
            images_playerprojectile_337_10_0[12] = get_internal_image(3273);
            images_playerprojectile_337_10_0[13] = get_internal_image(3266);
            images_playerprojectile_337_10_0[14] = get_internal_image(3267);
            images_playerprojectile_337_10_0[15] = get_internal_image(3268);
            images_playerprojectile_337_10_0[16] = get_internal_image(3264);
            images_playerprojectile_337_10_0[17] = get_internal_image(3269);
            images_playerprojectile_337_10_0[18] = get_internal_image(3274);
            images_playerprojectile_337_10_0[19] = get_internal_image(3270);
            images_playerprojectile_337_10_0[20] = get_internal_image(3275);
            images_playerprojectile_337_10_0[21] = get_internal_image(3276);
            images_playerprojectile_337_10_0[22] = get_internal_image(1967);
            images_playerprojectile_337_10_0[23] = get_internal_image(2066);
            images_playerprojectile_337_10_0[24] = get_internal_image(3581);
            images_playerprojectile_337_10_0[25] = get_internal_image(4058);
            images_playerprojectile_337_10_0[26] = get_internal_image(4063);
            images_playerprojectile_337_10_0[27] = get_internal_image(4431);
            images_playerprojectile_337_10_0[28] = get_internal_image(2064);
            images_playerprojectile_337_10_0[29] = get_internal_image(5294);
            images_playerprojectile_337_10_0[30] = get_internal_image(3483);
            images_playerprojectile_337_10_0[31] = get_internal_image(7572);
            images_playerprojectile_337_10_0[32] = get_internal_image(7277);
            images_playerprojectile_337_10_0[33] = get_internal_image(2063);
            images_playerprojectile_337_10_8[0] = get_internal_image(8061);
            images_playerprojectile_337_10_8[1] = get_internal_image(6770);
            images_playerprojectile_337_10_8[2] = get_internal_image(4066);
            images_playerprojectile_337_10_8[3] = get_internal_image(4065);
            images_playerprojectile_337_10_8[4] = get_internal_image(1970);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(8, 3);
        alterables->values.set(12, 1);
    }
};
FrameObject * create_playerprojectile_337(int x, int y)
{
    return new (Active::pool.create()) PlayerProjectile_337(x, y);
}
static Image* images_effectsspadeimage_338_0_0[1];
static Direction direction_effectsspadeimage_338_0_0 = {0, 51, 51, 0, -1, images_effectsspadeimage_338_0_0, 1};
static Image* images_effectsspadeimage_338_0_1[1];
static Direction direction_effectsspadeimage_338_0_1 = {1, 50, 50, 0, 1, images_effectsspadeimage_338_0_1, 1};
static Image* images_effectsspadeimage_338_0_2[1];
static Direction direction_effectsspadeimage_338_0_2 = {2, 50, 50, 0, 1, images_effectsspadeimage_338_0_2, 1};
static Image* images_effectsspadeimage_338_0_3[1];
static Direction direction_effectsspadeimage_338_0_3 = {3, 50, 50, 0, 1, images_effectsspadeimage_338_0_3, 1};
static Image* images_effectsspadeimage_338_0_4[1];
static Direction direction_effectsspadeimage_338_0_4 = {4, 50, 50, 0, 1, images_effectsspadeimage_338_0_4, 1};
static Image* images_effectsspadeimage_338_0_5[1];
static Direction direction_effectsspadeimage_338_0_5 = {5, 50, 50, 0, 1, images_effectsspadeimage_338_0_5, 1};
static Image* images_effectsspadeimage_338_0_10[1];
static Direction direction_effectsspadeimage_338_0_10 = {10, 50, 50, 0, 1, images_effectsspadeimage_338_0_10, 1};
static Image* images_effectsspadeimage_338_0_12[1];
static Direction direction_effectsspadeimage_338_0_12 = {12, 50, 50, 0, 1, images_effectsspadeimage_338_0_12, 1};
static Image* images_effectsspadeimage_338_0_15[1];
static Direction direction_effectsspadeimage_338_0_15 = {15, 50, 50, 0, -1, images_effectsspadeimage_338_0_15, 1};
static Image* images_effectsspadeimage_338_0_16[1];
static Direction direction_effectsspadeimage_338_0_16 = {16, 51, 51, 0, -1, images_effectsspadeimage_338_0_16, 1};
static Image* images_effectsspadeimage_338_0_17[1];
static Direction direction_effectsspadeimage_338_0_17 = {17, 50, 50, 0, 1, images_effectsspadeimage_338_0_17, 1};
static Image* images_effectsspadeimage_338_0_26[1];
static Direction direction_effectsspadeimage_338_0_26 = {26, 50, 50, 0, 1, images_effectsspadeimage_338_0_26, 1};
static Image* images_effectsspadeimage_338_0_27[1];
static Direction direction_effectsspadeimage_338_0_27 = {27, 50, 50, 0, 1, images_effectsspadeimage_338_0_27, 1};
static Image* images_effectsspadeimage_338_0_28[1];
static Direction direction_effectsspadeimage_338_0_28 = {28, 50, 50, 0, 1, images_effectsspadeimage_338_0_28, 1};
static Image* images_effectsspadeimage_338_0_31[1];
static Direction direction_effectsspadeimage_338_0_31 = {31, 50, 50, 0, -1, images_effectsspadeimage_338_0_31, 1};
static Animation anim_effectsspadeimage_338_0 = {&direction_effectsspadeimage_338_0_0, &direction_effectsspadeimage_338_0_1, &direction_effectsspadeimage_338_0_2, &direction_effectsspadeimage_338_0_3, &direction_effectsspadeimage_338_0_4, &direction_effectsspadeimage_338_0_5, &direction_effectsspadeimage_338_0_5, &direction_effectsspadeimage_338_0_5, &direction_effectsspadeimage_338_0_10, &direction_effectsspadeimage_338_0_10, &direction_effectsspadeimage_338_0_10, NULL, &direction_effectsspadeimage_338_0_12, &direction_effectsspadeimage_338_0_12, &direction_effectsspadeimage_338_0_15, &direction_effectsspadeimage_338_0_15, &direction_effectsspadeimage_338_0_16, &direction_effectsspadeimage_338_0_17, &direction_effectsspadeimage_338_0_17, &direction_effectsspadeimage_338_0_17, &direction_effectsspadeimage_338_0_17, &direction_effectsspadeimage_338_0_17, &direction_effectsspadeimage_338_0_26, &direction_effectsspadeimage_338_0_26, &direction_effectsspadeimage_338_0_26, &direction_effectsspadeimage_338_0_26, &direction_effectsspadeimage_338_0_26, &direction_effectsspadeimage_338_0_27, &direction_effectsspadeimage_338_0_28, &direction_effectsspadeimage_338_0_28, &direction_effectsspadeimage_338_0_31, &direction_effectsspadeimage_338_0_31};
static Image* images_effectsspadeimage_338_7_0[1];
static Direction direction_effectsspadeimage_338_7_0 = {0, 50, 50, 0, -1, images_effectsspadeimage_338_7_0, 1};
static Image* images_effectsspadeimage_338_7_16[1];
static Direction direction_effectsspadeimage_338_7_16 = {16, 50, 50, 0, -1, images_effectsspadeimage_338_7_16, 1};
static Animation anim_effectsspadeimage_338_7 = {&direction_effectsspadeimage_338_7_0, &direction_effectsspadeimage_338_7_0, &direction_effectsspadeimage_338_7_0, &direction_effectsspadeimage_338_7_0, &direction_effectsspadeimage_338_7_0, &direction_effectsspadeimage_338_7_0, &direction_effectsspadeimage_338_7_0, &direction_effectsspadeimage_338_7_0, NULL, &direction_effectsspadeimage_338_7_16, &direction_effectsspadeimage_338_7_16, &direction_effectsspadeimage_338_7_16, &direction_effectsspadeimage_338_7_16, &direction_effectsspadeimage_338_7_16, &direction_effectsspadeimage_338_7_16, &direction_effectsspadeimage_338_7_16, &direction_effectsspadeimage_338_7_16, &direction_effectsspadeimage_338_7_16, &direction_effectsspadeimage_338_7_16, &direction_effectsspadeimage_338_7_16, &direction_effectsspadeimage_338_7_16, &direction_effectsspadeimage_338_7_16, &direction_effectsspadeimage_338_7_16, &direction_effectsspadeimage_338_7_16, NULL, &direction_effectsspadeimage_338_7_0, &direction_effectsspadeimage_338_7_0, &direction_effectsspadeimage_338_7_0, &direction_effectsspadeimage_338_7_0, &direction_effectsspadeimage_338_7_0, &direction_effectsspadeimage_338_7_0, &direction_effectsspadeimage_338_7_0};
static Animation * anim_array_effectsspadeimage_338[8] = {&anim_effectsspadeimage_338_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_effectsspadeimage_338_7};
static Animations anim_effectsspadeimage_338 = {8, &anim_array_effectsspadeimage_338[0]};
static bool anim_effectsspadeimage_338_initialized;
class EffectsSpadeImage_338 : public Active
{
public:
    EffectsSpadeImage_338(int x, int y) : Active(x, y, EffectsSpadeImage_338_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Effects_SpadeImage", 18);
#endif
        this->animations = &anim_effectsspadeimage_338;
        if (!anim_effectsspadeimage_338_initialized) {
            anim_effectsspadeimage_338_initialized = true;
            images_effectsspadeimage_338_0_0[0] = get_internal_image(14102);
            images_effectsspadeimage_338_0_1[0] = get_internal_image(14100);
            images_effectsspadeimage_338_0_2[0] = get_internal_image(1318);
            images_effectsspadeimage_338_0_3[0] = get_internal_image(5215);
            images_effectsspadeimage_338_0_4[0] = get_internal_image(1466);
            images_effectsspadeimage_338_0_5[0] = get_internal_image(5234);
            images_effectsspadeimage_338_0_10[0] = get_internal_image(14104);
            images_effectsspadeimage_338_0_12[0] = get_internal_image(13903);
            images_effectsspadeimage_338_0_15[0] = get_internal_image(15002);
            images_effectsspadeimage_338_0_16[0] = get_internal_image(14101);
            images_effectsspadeimage_338_0_17[0] = get_internal_image(14103);
            images_effectsspadeimage_338_0_26[0] = get_internal_image(14107);
            images_effectsspadeimage_338_0_27[0] = get_internal_image(3986);
            images_effectsspadeimage_338_0_28[0] = get_internal_image(13625);
            images_effectsspadeimage_338_0_31[0] = get_internal_image(15010);
            images_effectsspadeimage_338_7_0[0] = get_internal_image(12608);
            images_effectsspadeimage_338_7_16[0] = get_internal_image(12611);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        blend_color = Color(255, 255, 255, 127);
        create_alterables();
    }
};
FrameObject * create_effectsspadeimage_338(int x, int y)
{
    return new (Active::pool.create()) EffectsSpadeImage_338(x, y);
}
static Image* images_objectbike_339_0_0[1];
static Direction direction_objectbike_339_0_0 = {0, 50, 50, 0, 1, images_objectbike_339_0_0, 1};
static Image* images_objectbike_339_0_16[1];
static Direction direction_objectbike_339_0_16 = {16, 50, 50, 0, 1, images_objectbike_339_0_16, 1};
static Animation anim_objectbike_339_0 = {&direction_objectbike_339_0_0, &direction_objectbike_339_0_0, &direction_objectbike_339_0_0, &direction_objectbike_339_0_0, &direction_objectbike_339_0_0, &direction_objectbike_339_0_0, &direction_objectbike_339_0_0, &direction_objectbike_339_0_0, NULL, &direction_objectbike_339_0_16, &direction_objectbike_339_0_16, &direction_objectbike_339_0_16, &direction_objectbike_339_0_16, &direction_objectbike_339_0_16, &direction_objectbike_339_0_16, &direction_objectbike_339_0_16, &direction_objectbike_339_0_16, &direction_objectbike_339_0_16, &direction_objectbike_339_0_16, &direction_objectbike_339_0_16, &direction_objectbike_339_0_16, &direction_objectbike_339_0_16, &direction_objectbike_339_0_16, &direction_objectbike_339_0_16, NULL, &direction_objectbike_339_0_0, &direction_objectbike_339_0_0, &direction_objectbike_339_0_0, &direction_objectbike_339_0_0, &direction_objectbike_339_0_0, &direction_objectbike_339_0_0, &direction_objectbike_339_0_0};
static Animation * anim_array_objectbike_339[1] = {&anim_objectbike_339_0};
static Animations anim_objectbike_339 = {1, &anim_array_objectbike_339[0]};
static bool anim_objectbike_339_initialized;
class ObjectBike_339 : public Active
{
public:
    ObjectBike_339(int x, int y) : Active(x, y, ObjectBike_339_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Bike", 11);
#endif
        this->animations = &anim_objectbike_339;
        if (!anim_objectbike_339_initialized) {
            anim_objectbike_339_initialized = true;
            images_objectbike_339_0_0[0] = get_internal_image(1044);
            images_objectbike_339_0_16[0] = get_internal_image(87);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_objectbike_339(int x, int y)
{
    return new (Active::pool.create()) ObjectBike_339(x, y);
}
static Image* images_effectscrystalbit_340_4_0[3];
static Direction direction_effectscrystalbit_340_4_0 = {0, 20, 20, 0, 1, images_effectscrystalbit_340_4_0, 3};
static Animation anim_effectscrystalbit_340_4 = {&direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, NULL, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0, &direction_effectscrystalbit_340_4_0};
static Animation * anim_array_effectscrystalbit_340[5] = {NULL, NULL, NULL, NULL, &anim_effectscrystalbit_340_4};
static Animations anim_effectscrystalbit_340 = {5, &anim_array_effectscrystalbit_340[0]};
static bool anim_effectscrystalbit_340_initialized;
class EffectsCrystalBit_340 : public Active
{
public:
    EffectsCrystalBit_340(int x, int y) : Active(x, y, EffectsCrystalBit_340_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_CrystalBit", 18);
#endif
        this->animations = &anim_effectscrystalbit_340;
        if (!anim_effectscrystalbit_340_initialized) {
            anim_effectscrystalbit_340_initialized = true;
            images_effectscrystalbit_340_4_0[0] = get_internal_image(1058);
            images_effectscrystalbit_340_4_0[1] = get_internal_image(1058);
            images_effectscrystalbit_340_4_0[2] = get_internal_image(1058);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        set_direction(pick_random(17, 0, 1, 2, 3, 4, 5, 6, 7, 8, 24, 25, 26, 27, 28, 29, 30, 31));
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(50);
        ((BallMovement*)movement)->set_deceleration(30);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_effectscrystalbit_340(int x, int y)
{
    return new (Active::pool.create()) EffectsCrystalBit_340(x, y);
}
static Image* images_monitorcrystals_341_0_0[5];
static Direction direction_monitorcrystals_341_0_0 = {0, 15, 15, 0, -1, images_monitorcrystals_341_0_0, 5};
static Animation anim_monitorcrystals_341_0 = {&direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, NULL, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0, &direction_monitorcrystals_341_0_0};
static Animation * anim_array_monitorcrystals_341[1] = {&anim_monitorcrystals_341_0};
static Animations anim_monitorcrystals_341 = {1, &anim_array_monitorcrystals_341[0]};
static bool anim_monitorcrystals_341_initialized;
class MonitorCrystals_341 : public Active
{
public:
    MonitorCrystals_341(int x, int y) : Active(x, y, MonitorCrystals_341_type)
    {
        // qualifiers: 14, 16, 24, 29
#ifndef NDEBUG
        name = std::string("Monitor_Crystals", 16);
#endif
        this->animations = &anim_monitorcrystals_341;
        if (!anim_monitorcrystals_341_initialized) {
            anim_monitorcrystals_341_initialized = true;
            images_monitorcrystals_341_0_0[0] = get_internal_image(8702);
            images_monitorcrystals_341_0_0[1] = get_internal_image(11345);
            images_monitorcrystals_341_0_0[2] = get_internal_image(11346);
            images_monitorcrystals_341_0_0[3] = get_internal_image(11347);
            images_monitorcrystals_341_0_0[4] = get_internal_image(11348);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 2);
        alterables->values.set(3, -1);
    }
};
FrameObject * create_monitorcrystals_341(int x, int y)
{
    return new (Active::pool.create()) MonitorCrystals_341(x, y);
}
static Image* images_monitorwoodshield_342_0_0[1];
static Direction direction_monitorwoodshield_342_0_0 = {0, 50, 50, 0, 1, images_monitorwoodshield_342_0_0, 1};
static Animation anim_monitorwoodshield_342_0 = {&direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, NULL, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0, &direction_monitorwoodshield_342_0_0};
static Animation * anim_array_monitorwoodshield_342[1] = {&anim_monitorwoodshield_342_0};
static Animations anim_monitorwoodshield_342 = {1, &anim_array_monitorwoodshield_342[0]};
static bool anim_monitorwoodshield_342_initialized;
class MonitorWoodShield_342 : public Active
{
public:
    MonitorWoodShield_342(int x, int y) : Active(x, y, MonitorWoodShield_342_type)
    {
        // qualifiers: 14, 16, 24, 29
#ifndef NDEBUG
        name = std::string("Monitor_WoodShield", 18);
#endif
        this->animations = &anim_monitorwoodshield_342;
        if (!anim_monitorwoodshield_342_initialized) {
            anim_monitorwoodshield_342_initialized = true;
            images_monitorwoodshield_342_0_0[0] = get_internal_image(11805);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 10);
    }
};
FrameObject * create_monitorwoodshield_342(int x, int y)
{
    return new (Active::pool.create()) MonitorWoodShield_342(x, y);
}
static Image* images_monitorearthshield_343_0_0[1];
static Direction direction_monitorearthshield_343_0_0 = {0, 50, 50, 0, 1, images_monitorearthshield_343_0_0, 1};
static Animation anim_monitorearthshield_343_0 = {&direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, NULL, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0, &direction_monitorearthshield_343_0_0};
static Animation * anim_array_monitorearthshield_343[1] = {&anim_monitorearthshield_343_0};
static Animations anim_monitorearthshield_343 = {1, &anim_array_monitorearthshield_343[0]};
static bool anim_monitorearthshield_343_initialized;
class MonitorEarthShield_343 : public Active
{
public:
    MonitorEarthShield_343(int x, int y) : Active(x, y, MonitorEarthShield_343_type)
    {
        // qualifiers: 14, 16, 24, 29
#ifndef NDEBUG
        name = std::string("Monitor_EarthShield", 19);
#endif
        this->animations = &anim_monitorearthshield_343;
        if (!anim_monitorearthshield_343_initialized) {
            anim_monitorearthshield_343_initialized = true;
            images_monitorearthshield_343_0_0[0] = get_internal_image(11806);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 11);
    }
};
FrameObject * create_monitorearthshield_343(int x, int y)
{
    return new (Active::pool.create()) MonitorEarthShield_343(x, y);
}
static Image* images_monitorwatershield_344_0_0[1];
static Direction direction_monitorwatershield_344_0_0 = {0, 50, 50, 0, 1, images_monitorwatershield_344_0_0, 1};
static Image* images_monitorwatershield_344_0_8[1];
static Direction direction_monitorwatershield_344_0_8 = {8, 50, 50, 0, 1, images_monitorwatershield_344_0_8, 1};
static Animation anim_monitorwatershield_344_0 = {&direction_monitorwatershield_344_0_0, &direction_monitorwatershield_344_0_0, &direction_monitorwatershield_344_0_0, &direction_monitorwatershield_344_0_0, NULL, &direction_monitorwatershield_344_0_8, &direction_monitorwatershield_344_0_8, &direction_monitorwatershield_344_0_8, &direction_monitorwatershield_344_0_8, &direction_monitorwatershield_344_0_8, &direction_monitorwatershield_344_0_8, &direction_monitorwatershield_344_0_8, &direction_monitorwatershield_344_0_8, &direction_monitorwatershield_344_0_8, &direction_monitorwatershield_344_0_8, &direction_monitorwatershield_344_0_8, &direction_monitorwatershield_344_0_8, &direction_monitorwatershield_344_0_8, &direction_monitorwatershield_344_0_8, &direction_monitorwatershield_344_0_8, NULL, &direction_monitorwatershield_344_0_0, &direction_monitorwatershield_344_0_0, &direction_monitorwatershield_344_0_0, &direction_monitorwatershield_344_0_0, &direction_monitorwatershield_344_0_0, &direction_monitorwatershield_344_0_0, &direction_monitorwatershield_344_0_0, &direction_monitorwatershield_344_0_0, &direction_monitorwatershield_344_0_0, &direction_monitorwatershield_344_0_0, &direction_monitorwatershield_344_0_0};
static Animation * anim_array_monitorwatershield_344[1] = {&anim_monitorwatershield_344_0};
static Animations anim_monitorwatershield_344 = {1, &anim_array_monitorwatershield_344[0]};
static bool anim_monitorwatershield_344_initialized;
class MonitorWaterShield_344 : public Active
{
public:
    MonitorWaterShield_344(int x, int y) : Active(x, y, MonitorWaterShield_344_type)
    {
        // qualifiers: 14, 16, 24, 29
#ifndef NDEBUG
        name = std::string("Monitor_WaterShield", 19);
#endif
        this->animations = &anim_monitorwatershield_344;
        if (!anim_monitorwatershield_344_initialized) {
            anim_monitorwatershield_344_initialized = true;
            images_monitorwatershield_344_0_0[0] = get_internal_image(11814);
            images_monitorwatershield_344_0_8[0] = get_internal_image(2256);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 5);
    }
};
FrameObject * create_monitorwatershield_344(int x, int y)
{
    return new (Active::pool.create()) MonitorWaterShield_344(x, y);
}
static Image* images_monitorfireshield_345_0_0[1];
static Direction direction_monitorfireshield_345_0_0 = {0, 50, 50, 0, 1, images_monitorfireshield_345_0_0, 1};
static Animation anim_monitorfireshield_345_0 = {&direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, NULL, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0, &direction_monitorfireshield_345_0_0};
static Animation * anim_array_monitorfireshield_345[1] = {&anim_monitorfireshield_345_0};
static Animations anim_monitorfireshield_345 = {1, &anim_array_monitorfireshield_345[0]};
static bool anim_monitorfireshield_345_initialized;
class MonitorFireShield_345 : public Active
{
public:
    MonitorFireShield_345(int x, int y) : Active(x, y, MonitorFireShield_345_type)
    {
        // qualifiers: 14, 16, 24, 29
#ifndef NDEBUG
        name = std::string("Monitor_FireShield", 18);
#endif
        this->animations = &anim_monitorfireshield_345;
        if (!anim_monitorfireshield_345_initialized) {
            anim_monitorfireshield_345_initialized = true;
            images_monitorfireshield_345_0_0[0] = get_internal_image(11807);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 3);
    }
};
FrameObject * create_monitorfireshield_345(int x, int y)
{
    return new (Active::pool.create()) MonitorFireShield_345(x, y);
}
static Image* images_monitormetalshield_346_0_0[1];
static Direction direction_monitormetalshield_346_0_0 = {0, 50, 50, 0, 1, images_monitormetalshield_346_0_0, 1};
static Animation anim_monitormetalshield_346_0 = {&direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, NULL, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0, &direction_monitormetalshield_346_0_0};
static Animation * anim_array_monitormetalshield_346[1] = {&anim_monitormetalshield_346_0};
static Animations anim_monitormetalshield_346 = {1, &anim_array_monitormetalshield_346[0]};
static bool anim_monitormetalshield_346_initialized;
class MonitorMetalShield_346 : public Active
{
public:
    MonitorMetalShield_346(int x, int y) : Active(x, y, MonitorMetalShield_346_type)
    {
        // qualifiers: 14, 16, 24, 29
#ifndef NDEBUG
        name = std::string("Monitor_MetalShield", 19);
#endif
        this->animations = &anim_monitormetalshield_346;
        if (!anim_monitormetalshield_346_initialized) {
            anim_monitormetalshield_346_initialized = true;
            images_monitormetalshield_346_0_0[0] = get_internal_image(3229);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 4);
    }
};
FrameObject * create_monitormetalshield_346(int x, int y)
{
    return new (Active::pool.create()) MonitorMetalShield_346(x, y);
}
static Image* images_monitorbroken_347_0_0[1];
static Direction direction_monitorbroken_347_0_0 = {0, 50, 50, 0, 1, images_monitorbroken_347_0_0, 1};
static Image* images_monitorbroken_347_0_1[6];
static Direction direction_monitorbroken_347_0_1 = {1, 20, 20, 5, -1, images_monitorbroken_347_0_1, 6};
static Image* images_monitorbroken_347_0_2[4];
static Direction direction_monitorbroken_347_0_2 = {2, 20, 20, 3, -1, images_monitorbroken_347_0_2, 4};
static Image* images_monitorbroken_347_0_3[1];
static Direction direction_monitorbroken_347_0_3 = {3, 50, 50, 0, 1, images_monitorbroken_347_0_3, 1};
static Image* images_monitorbroken_347_0_4[1];
static Direction direction_monitorbroken_347_0_4 = {4, 50, 50, 0, 1, images_monitorbroken_347_0_4, 1};
static Animation anim_monitorbroken_347_0 = {&direction_monitorbroken_347_0_0, &direction_monitorbroken_347_0_1, &direction_monitorbroken_347_0_2, &direction_monitorbroken_347_0_3, &direction_monitorbroken_347_0_4, &direction_monitorbroken_347_0_4, &direction_monitorbroken_347_0_4, &direction_monitorbroken_347_0_4, &direction_monitorbroken_347_0_4, &direction_monitorbroken_347_0_4, &direction_monitorbroken_347_0_4, &direction_monitorbroken_347_0_4, &direction_monitorbroken_347_0_4, &direction_monitorbroken_347_0_4, &direction_monitorbroken_347_0_4, &direction_monitorbroken_347_0_4, &direction_monitorbroken_347_0_4, &direction_monitorbroken_347_0_4, NULL, &direction_monitorbroken_347_0_0, &direction_monitorbroken_347_0_0, &direction_monitorbroken_347_0_0, &direction_monitorbroken_347_0_0, &direction_monitorbroken_347_0_0, &direction_monitorbroken_347_0_0, &direction_monitorbroken_347_0_0, &direction_monitorbroken_347_0_0, &direction_monitorbroken_347_0_0, &direction_monitorbroken_347_0_0, &direction_monitorbroken_347_0_0, &direction_monitorbroken_347_0_0, &direction_monitorbroken_347_0_0};
static Image* images_monitorbroken_347_7_8[1];
static Direction direction_monitorbroken_347_7_8 = {8, 50, 50, 0, 1, images_monitorbroken_347_7_8, 1};
static Animation anim_monitorbroken_347_7 = {&direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, NULL, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8, &direction_monitorbroken_347_7_8};
static Animation * anim_array_monitorbroken_347[8] = {&anim_monitorbroken_347_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_monitorbroken_347_7};
static Animations anim_monitorbroken_347 = {8, &anim_array_monitorbroken_347[0]};
static bool anim_monitorbroken_347_initialized;
class MonitorBroken_347 : public Active
{
public:
    MonitorBroken_347(int x, int y) : Active(x, y, MonitorBroken_347_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Monitor_Broken", 14);
#endif
        this->animations = &anim_monitorbroken_347;
        if (!anim_monitorbroken_347_initialized) {
            anim_monitorbroken_347_initialized = true;
            images_monitorbroken_347_0_0[0] = get_internal_image(887);
            images_monitorbroken_347_0_1[0] = get_internal_image(556);
            images_monitorbroken_347_0_1[1] = get_internal_image(557);
            images_monitorbroken_347_0_1[2] = get_internal_image(558);
            images_monitorbroken_347_0_1[3] = get_internal_image(559);
            images_monitorbroken_347_0_1[4] = get_internal_image(695);
            images_monitorbroken_347_0_1[5] = get_internal_image(885);
            images_monitorbroken_347_0_2[0] = get_internal_image(605);
            images_monitorbroken_347_0_2[1] = get_internal_image(579);
            images_monitorbroken_347_0_2[2] = get_internal_image(1564);
            images_monitorbroken_347_0_2[3] = get_internal_image(1563);
            images_monitorbroken_347_0_3[0] = get_internal_image(108);
            images_monitorbroken_347_0_4[0] = get_internal_image(12262);
            images_monitorbroken_347_7_8[0] = get_internal_image(1323);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_monitorbroken_347(int x, int y)
{
    return new (Active::pool.create()) MonitorBroken_347(x, y);
}
static Image* images_monitoricon_348_0_0[16];
static Direction direction_monitoricon_348_0_0 = {0, 0, 0, 0, -1, images_monitoricon_348_0_0, 16};
static Animation anim_monitoricon_348_0 = {&direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, NULL, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0, &direction_monitoricon_348_0_0};
static Animation * anim_array_monitoricon_348[1] = {&anim_monitoricon_348_0};
static Animations anim_monitoricon_348 = {1, &anim_array_monitoricon_348[0]};
static bool anim_monitoricon_348_initialized;
class MonitorIcon_348 : public Active
{
public:
    MonitorIcon_348(int x, int y) : Active(x, y, MonitorIcon_348_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("MonitorIcon", 11);
#endif
        set_visible(false);
        this->animations = &anim_monitoricon_348;
        if (!anim_monitoricon_348_initialized) {
            anim_monitoricon_348_initialized = true;
            images_monitoricon_348_0_0[0] = get_internal_image(59);
            images_monitoricon_348_0_0[1] = get_internal_image(317);
            images_monitoricon_348_0_0[2] = get_internal_image(59);
            images_monitoricon_348_0_0[3] = get_internal_image(560);
            images_monitoricon_348_0_0[4] = get_internal_image(521);
            images_monitoricon_348_0_0[5] = get_internal_image(522);
            images_monitoricon_348_0_0[6] = get_internal_image(208);
            images_monitoricon_348_0_0[7] = get_internal_image(80);
            images_monitoricon_348_0_0[8] = get_internal_image(175);
            images_monitoricon_348_0_0[9] = get_internal_image(5714);
            images_monitoricon_348_0_0[10] = get_internal_image(3295);
            images_monitoricon_348_0_0[11] = get_internal_image(103);
            images_monitoricon_348_0_0[12] = get_internal_image(1281);
            images_monitoricon_348_0_0[13] = get_internal_image(531);
            images_monitoricon_348_0_0[14] = get_internal_image(531);
            images_monitoricon_348_0_0[15] = get_internal_image(920);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_monitoricon_348(int x, int y)
{
    return new (Active::pool.create()) MonitorIcon_348(x, y);
}
static Image* images_effectsdust01_349_4_0[10];
static Direction direction_effectsdust01_349_4_0 = {0, 30, 30, 0, 1, images_effectsdust01_349_4_0, 10};
static Animation anim_effectsdust01_349_4 = {&direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, NULL, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0, &direction_effectsdust01_349_4_0};
static Animation * anim_array_effectsdust01_349[5] = {NULL, NULL, NULL, NULL, &anim_effectsdust01_349_4};
static Animations anim_effectsdust01_349 = {5, &anim_array_effectsdust01_349[0]};
static bool anim_effectsdust01_349_initialized;
class EffectsDust01_349 : public Active
{
public:
    EffectsDust01_349(int x, int y) : Active(x, y, EffectsDust01_349_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_Dust01", 14);
#endif
        this->animations = &anim_effectsdust01_349;
        if (!anim_effectsdust01_349_initialized) {
            anim_effectsdust01_349_initialized = true;
            images_effectsdust01_349_4_0[0] = get_internal_image(734);
            images_effectsdust01_349_4_0[1] = get_internal_image(733);
            images_effectsdust01_349_4_0[2] = get_internal_image(732);
            images_effectsdust01_349_4_0[3] = get_internal_image(731);
            images_effectsdust01_349_4_0[4] = get_internal_image(730);
            images_effectsdust01_349_4_0[5] = get_internal_image(729);
            images_effectsdust01_349_4_0[6] = get_internal_image(711);
            images_effectsdust01_349_4_0[7] = get_internal_image(712);
            images_effectsdust01_349_4_0[8] = get_internal_image(727);
            images_effectsdust01_349_4_0[9] = get_internal_image(728);
        }
        active_flags |= AUTO_ROTATE;
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        blend_color = Color(255, 255, 255, 116);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(9);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_effectsdust01_349(int x, int y)
{
    return new (Active::pool.create()) EffectsDust01_349(x, y);
}
static Image* images_sparkle2_350_0_0[14];
static Direction direction_sparkle2_350_0_0 = {0, 100, 100, 0, -1, images_sparkle2_350_0_0, 14};
static Animation anim_sparkle2_350_0 = {&direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, NULL, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0, &direction_sparkle2_350_0_0};
static Animation * anim_array_sparkle2_350[1] = {&anim_sparkle2_350_0};
static Animations anim_sparkle2_350 = {1, &anim_array_sparkle2_350[0]};
static bool anim_sparkle2_350_initialized;
class Sparkle2_350 : public Active
{
public:
    Sparkle2_350(int x, int y) : Active(x, y, Sparkle2_350_type)
    {
        // qualifiers: 30
#ifndef NDEBUG
        name = std::string("Sparkle 2", 9);
#endif
        this->animations = &anim_sparkle2_350;
        if (!anim_sparkle2_350_initialized) {
            anim_sparkle2_350_initialized = true;
            images_sparkle2_350_0_0[0] = get_internal_image(1062);
            images_sparkle2_350_0_0[1] = get_internal_image(1063);
            images_sparkle2_350_0_0[2] = get_internal_image(1064);
            images_sparkle2_350_0_0[3] = get_internal_image(1065);
            images_sparkle2_350_0_0[4] = get_internal_image(1066);
            images_sparkle2_350_0_0[5] = get_internal_image(1067);
            images_sparkle2_350_0_0[6] = get_internal_image(381);
            images_sparkle2_350_0_0[7] = get_internal_image(1068);
            images_sparkle2_350_0_0[8] = get_internal_image(381);
            images_sparkle2_350_0_0[9] = get_internal_image(1067);
            images_sparkle2_350_0_0[10] = get_internal_image(1066);
            images_sparkle2_350_0_0[11] = get_internal_image(1065);
            images_sparkle2_350_0_0[12] = get_internal_image(1064);
            images_sparkle2_350_0_0[13] = get_internal_image(1063);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_sparkle2_350(int x, int y)
{
    return new (Active::pool.create()) Sparkle2_350(x, y);
}
static Image* images_sparkle3_351_0_0[14];
static Direction direction_sparkle3_351_0_0 = {0, 100, 100, 0, -1, images_sparkle3_351_0_0, 14};
static Animation anim_sparkle3_351_0 = {&direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, NULL, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0, &direction_sparkle3_351_0_0};
static Animation * anim_array_sparkle3_351[1] = {&anim_sparkle3_351_0};
static Animations anim_sparkle3_351 = {1, &anim_array_sparkle3_351[0]};
static bool anim_sparkle3_351_initialized;
class Sparkle3_351 : public Active
{
public:
    Sparkle3_351(int x, int y) : Active(x, y, Sparkle3_351_type)
    {
        // qualifiers: 30
#ifndef NDEBUG
        name = std::string("Sparkle 3", 9);
#endif
        this->animations = &anim_sparkle3_351;
        if (!anim_sparkle3_351_initialized) {
            anim_sparkle3_351_initialized = true;
            images_sparkle3_351_0_0[0] = get_internal_image(1062);
            images_sparkle3_351_0_0[1] = get_internal_image(1063);
            images_sparkle3_351_0_0[2] = get_internal_image(1064);
            images_sparkle3_351_0_0[3] = get_internal_image(1065);
            images_sparkle3_351_0_0[4] = get_internal_image(1066);
            images_sparkle3_351_0_0[5] = get_internal_image(1067);
            images_sparkle3_351_0_0[6] = get_internal_image(381);
            images_sparkle3_351_0_0[7] = get_internal_image(1068);
            images_sparkle3_351_0_0[8] = get_internal_image(381);
            images_sparkle3_351_0_0[9] = get_internal_image(1067);
            images_sparkle3_351_0_0[10] = get_internal_image(1066);
            images_sparkle3_351_0_0[11] = get_internal_image(1065);
            images_sparkle3_351_0_0[12] = get_internal_image(1064);
            images_sparkle3_351_0_0[13] = get_internal_image(1063);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_sparkle3_351(int x, int y)
{
    return new (Active::pool.create()) Sparkle3_351(x, y);
}
static Image* images_sparkle4_352_0_0[14];
static Direction direction_sparkle4_352_0_0 = {0, 100, 100, 0, -1, images_sparkle4_352_0_0, 14};
static Animation anim_sparkle4_352_0 = {&direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, NULL, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0, &direction_sparkle4_352_0_0};
static Animation * anim_array_sparkle4_352[1] = {&anim_sparkle4_352_0};
static Animations anim_sparkle4_352 = {1, &anim_array_sparkle4_352[0]};
static bool anim_sparkle4_352_initialized;
class Sparkle4_352 : public Active
{
public:
    Sparkle4_352(int x, int y) : Active(x, y, Sparkle4_352_type)
    {
        // qualifiers: 30
#ifndef NDEBUG
        name = std::string("Sparkle 4", 9);
#endif
        this->animations = &anim_sparkle4_352;
        if (!anim_sparkle4_352_initialized) {
            anim_sparkle4_352_initialized = true;
            images_sparkle4_352_0_0[0] = get_internal_image(1062);
            images_sparkle4_352_0_0[1] = get_internal_image(1063);
            images_sparkle4_352_0_0[2] = get_internal_image(1064);
            images_sparkle4_352_0_0[3] = get_internal_image(1065);
            images_sparkle4_352_0_0[4] = get_internal_image(1066);
            images_sparkle4_352_0_0[5] = get_internal_image(1067);
            images_sparkle4_352_0_0[6] = get_internal_image(381);
            images_sparkle4_352_0_0[7] = get_internal_image(1068);
            images_sparkle4_352_0_0[8] = get_internal_image(381);
            images_sparkle4_352_0_0[9] = get_internal_image(1067);
            images_sparkle4_352_0_0[10] = get_internal_image(1066);
            images_sparkle4_352_0_0[11] = get_internal_image(1065);
            images_sparkle4_352_0_0[12] = get_internal_image(1064);
            images_sparkle4_352_0_0[13] = get_internal_image(1063);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_sparkle4_352(int x, int y)
{
    return new (Active::pool.create()) Sparkle4_352(x, y);
}
static Image* images_sparkle5_353_4_0[15];
static Direction direction_sparkle5_353_4_0 = {0, 50, 50, 0, 1, images_sparkle5_353_4_0, 15};
static Animation anim_sparkle5_353_4 = {&direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, NULL, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0, &direction_sparkle5_353_4_0};
static Animation * anim_array_sparkle5_353[5] = {NULL, NULL, NULL, NULL, &anim_sparkle5_353_4};
static Animations anim_sparkle5_353 = {5, &anim_array_sparkle5_353[0]};
static bool anim_sparkle5_353_initialized;
class Sparkle5_353 : public Active
{
public:
    Sparkle5_353(int x, int y) : Active(x, y, Sparkle5_353_type)
    {
        // qualifiers: 30
#ifndef NDEBUG
        name = std::string("Sparkle 5", 9);
#endif
        this->animations = &anim_sparkle5_353;
        if (!anim_sparkle5_353_initialized) {
            anim_sparkle5_353_initialized = true;
            images_sparkle5_353_4_0[0] = get_internal_image(1068);
            images_sparkle5_353_4_0[1] = get_internal_image(1067);
            images_sparkle5_353_4_0[2] = get_internal_image(1066);
            images_sparkle5_353_4_0[3] = get_internal_image(381);
            images_sparkle5_353_4_0[4] = get_internal_image(1065);
            images_sparkle5_353_4_0[5] = get_internal_image(1064);
            images_sparkle5_353_4_0[6] = get_internal_image(1063);
            images_sparkle5_353_4_0[7] = get_internal_image(1062);
            images_sparkle5_353_4_0[8] = get_internal_image(1063);
            images_sparkle5_353_4_0[9] = get_internal_image(1064);
            images_sparkle5_353_4_0[10] = get_internal_image(1065);
            images_sparkle5_353_4_0[11] = get_internal_image(1066);
            images_sparkle5_353_4_0[12] = get_internal_image(1067);
            images_sparkle5_353_4_0[13] = get_internal_image(381);
            images_sparkle5_353_4_0[14] = get_internal_image(1068);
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
FrameObject * create_sparkle5_353(int x, int y)
{
    return new (Active::pool.create()) Sparkle5_353(x, y);
}
static Image* images_obj1up_354_0_0[1];
static Direction direction_obj1up_354_0_0 = {0, 50, 50, 0, 1, images_obj1up_354_0_0, 1};
static Animation anim_obj1up_354_0 = {&direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, NULL, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0, &direction_obj1up_354_0_0};
static Animation * anim_array_obj1up_354[1] = {&anim_obj1up_354_0};
static Animations anim_obj1up_354 = {1, &anim_array_obj1up_354[0]};
static bool anim_obj1up_354_initialized;
class Obj1up_354 : public Active
{
public:
    Obj1up_354(int x, int y) : Active(x, y, Obj1up_354_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("1up", 3);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_obj1up_354;
        if (!anim_obj1up_354_initialized) {
            anim_obj1up_354_initialized = true;
            images_obj1up_354_0_0[0] = get_internal_image(1808);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_obj1up_354(int x, int y)
{
    return new (Active::pool.create()) Obj1up_354(x, y);
}
static Image* images_obj200pts_355_0_0[1];
static Direction direction_obj200pts_355_0_0 = {0, 50, 50, 0, 1, images_obj200pts_355_0_0, 1};
static Animation anim_obj200pts_355_0 = {&direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, NULL, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0, &direction_obj200pts_355_0_0};
static Animation * anim_array_obj200pts_355[1] = {&anim_obj200pts_355_0};
static Animations anim_obj200pts_355 = {1, &anim_array_obj200pts_355[0]};
static bool anim_obj200pts_355_initialized;
class Obj200pts_355 : public Active
{
public:
    Obj200pts_355(int x, int y) : Active(x, y, Obj200pts_355_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("200pts", 6);
#endif
        this->animations = &anim_obj200pts_355;
        if (!anim_obj200pts_355_initialized) {
            anim_obj200pts_355_initialized = true;
            images_obj200pts_355_0_0[0] = get_internal_image(3842);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_obj200pts_355(int x, int y)
{
    return new (Active::pool.create()) Obj200pts_355(x, y);
}
static Image* images_thunderspark_356_4_0[7];
static Direction direction_thunderspark_356_4_0 = {0, 50, 50, 0, 1, images_thunderspark_356_4_0, 7};
static Animation anim_thunderspark_356_4 = {&direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, NULL, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0, &direction_thunderspark_356_4_0};
static Animation * anim_array_thunderspark_356[5] = {NULL, NULL, NULL, NULL, &anim_thunderspark_356_4};
static Animations anim_thunderspark_356 = {5, &anim_array_thunderspark_356[0]};
static bool anim_thunderspark_356_initialized;
class ThunderSpark_356 : public Active
{
public:
    ThunderSpark_356(int x, int y) : Active(x, y, ThunderSpark_356_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Thunder Spark", 13);
#endif
        this->animations = &anim_thunderspark_356;
        if (!anim_thunderspark_356_initialized) {
            anim_thunderspark_356_initialized = true;
            images_thunderspark_356_4_0[0] = get_internal_image(2304);
            images_thunderspark_356_4_0[1] = get_internal_image(2356);
            images_thunderspark_356_4_0[2] = get_internal_image(2293);
            images_thunderspark_356_4_0[3] = get_internal_image(2362);
            images_thunderspark_356_4_0[4] = get_internal_image(2354);
            images_thunderspark_356_4_0[5] = get_internal_image(2365);
            images_thunderspark_356_4_0[6] = get_internal_image(2355);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_thunderspark_356(int x, int y)
{
    return new (Active::pool.create()) ThunderSpark_356(x, y);
}
class BonusStageBrick_357 : public QuickBackdrop
{
public:
    BonusStageBrick_357(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BonusStage_Brick", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 384;
        height = 192;
        image = get_internal_image(12725);
        outline = 0;
    }
};
FrameObject * create_bonusstagebrick_357(int x, int y)
{
    return new (QuickBackdrop::pool.create()) BonusStageBrick_357(x, y);
}
class BonusStageBackdrop_358 : public Backdrop
{
public:
    BonusStageBackdrop_358(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BonusStage_Backdrop", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BONUSSTAGE_BACKDROP
        manager.frame->back_instances[BACK_ID_BONUSSTAGE_BACKDROP].push_back(this);
#endif
        image = get_internal_image(12696);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bonusstagebackdrop_358(int x, int y)
{
    return new (Backdrop::pool.create()) BonusStageBackdrop_358(x, y);
}
class BonusStageBackdrop3_359 : public Backdrop
{
public:
    BonusStageBackdrop3_359(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BonusStage_Backdrop 3", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BONUSSTAGE_BACKDROP_3
        manager.frame->back_instances[BACK_ID_BONUSSTAGE_BACKDROP_3].push_back(this);
#endif
        image = get_internal_image(12701);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bonusstagebackdrop3_359(int x, int y)
{
    return new (Backdrop::pool.create()) BonusStageBackdrop3_359(x, y);
}
class BonusStageBackdrop2_360 : public Backdrop
{
public:
    BonusStageBackdrop2_360(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BonusStage_Backdrop 2", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BONUSSTAGE_BACKDROP_2
        manager.frame->back_instances[BACK_ID_BONUSSTAGE_BACKDROP_2].push_back(this);
#endif
        image = get_internal_image(12699);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bonusstagebackdrop2_360(int x, int y)
{
    return new (Backdrop::pool.create()) BonusStageBackdrop2_360(x, y);
}
class BonusStageBackdrop4_361 : public Backdrop
{
public:
    BonusStageBackdrop4_361(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BonusStage_Backdrop 4", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BONUSSTAGE_BACKDROP_4
        manager.frame->back_instances[BACK_ID_BONUSSTAGE_BACKDROP_4].push_back(this);
#endif
        image = get_internal_image(12677);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bonusstagebackdrop4_361(int x, int y)
{
    return new (Backdrop::pool.create()) BonusStageBackdrop4_361(x, y);
}
class BonusStageBackdrop5_362 : public Backdrop
{
public:
    BonusStageBackdrop5_362(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BonusStage_Backdrop 5", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BONUSSTAGE_BACKDROP_5
        manager.frame->back_instances[BACK_ID_BONUSSTAGE_BACKDROP_5].push_back(this);
#endif
        image = get_internal_image(12702);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bonusstagebackdrop5_362(int x, int y)
{
    return new (Backdrop::pool.create()) BonusStageBackdrop5_362(x, y);
}
class BonusStageWallShadow_363 : public Backdrop
{
public:
    BonusStageWallShadow_363(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BonusStage_WallShadow", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BONUSSTAGE_WALLSHADOW
        manager.frame->back_instances[BACK_ID_BONUSSTAGE_WALLSHADOW].push_back(this);
#endif
        image = get_internal_image(10939);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bonusstagewallshadow_363(int x, int y)
{
    return new (Backdrop::pool.create()) BonusStageWallShadow_363(x, y);
}
class BonusStageWallShadow2_364 : public Backdrop
{
public:
    BonusStageWallShadow2_364(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BonusStage_WallShadow 2", 23);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BONUSSTAGE_WALLSHADOW_2
        manager.frame->back_instances[BACK_ID_BONUSSTAGE_WALLSHADOW_2].push_back(this);
#endif
        image = get_internal_image(12727);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bonusstagewallshadow2_364(int x, int y)
{
    return new (Backdrop::pool.create()) BonusStageWallShadow2_364(x, y);
}
static Image* images_levellayer115_365_0_0[1];
static Direction direction_levellayer115_365_0_0 = {0, 50, 50, 0, 1, images_levellayer115_365_0_0, 1};
static Animation anim_levellayer115_365_0 = {&direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, NULL, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0, &direction_levellayer115_365_0_0};
static Animation * anim_array_levellayer115_365[1] = {&anim_levellayer115_365_0};
static Animations anim_levellayer115_365 = {1, &anim_array_levellayer115_365[0]};
static bool anim_levellayer115_365_initialized;
class LevelLayer115_365 : public Active
{
public:
    LevelLayer115_365(int x, int y) : Active(x, y, LevelLayer115_365_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_15", 15);
#endif
        this->animations = &anim_levellayer115_365;
        if (!anim_levellayer115_365_initialized) {
            anim_levellayer115_365_initialized = true;
            images_levellayer115_365_0_0[0] = get_internal_image(309);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer115_365(int x, int y)
{
    return new (Active::pool.create()) LevelLayer115_365(x, y);
}
static Image* images_levellayer116_366_0_0[1];
static Direction direction_levellayer116_366_0_0 = {0, 50, 50, 0, 1, images_levellayer116_366_0_0, 1};
static Animation anim_levellayer116_366_0 = {&direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, NULL, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0, &direction_levellayer116_366_0_0};
static Animation * anim_array_levellayer116_366[1] = {&anim_levellayer116_366_0};
static Animations anim_levellayer116_366 = {1, &anim_array_levellayer116_366[0]};
static bool anim_levellayer116_366_initialized;
class LevelLayer116_366 : public Active
{
public:
    LevelLayer116_366(int x, int y) : Active(x, y, LevelLayer116_366_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_16", 15);
#endif
        this->animations = &anim_levellayer116_366;
        if (!anim_levellayer116_366_initialized) {
            anim_levellayer116_366_initialized = true;
            images_levellayer116_366_0_0[0] = get_internal_image(161);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer116_366(int x, int y)
{
    return new (Active::pool.create()) LevelLayer116_366(x, y);
}
static Image* images_enemylimiter_367_0_0[1];
static Direction direction_enemylimiter_367_0_0 = {0, 30, 30, 0, -1, images_enemylimiter_367_0_0, 1};
static Animation anim_enemylimiter_367_0 = {&direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, NULL, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0, &direction_enemylimiter_367_0_0};
static Animation * anim_array_enemylimiter_367[1] = {&anim_enemylimiter_367_0};
static Animations anim_enemylimiter_367 = {1, &anim_array_enemylimiter_367[0]};
static bool anim_enemylimiter_367_initialized;
class EnemyLimiter_367 : public Active
{
public:
    EnemyLimiter_367(int x, int y) : Active(x, y, EnemyLimiter_367_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Limiter", 13);
#endif
        set_visible(false);
        this->animations = &anim_enemylimiter_367;
        if (!anim_enemylimiter_367_initialized) {
            anim_enemylimiter_367_initialized = true;
            images_enemylimiter_367_0_0[0] = get_internal_image(698);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemylimiter_367(int x, int y)
{
    return new (Active::pool.create()) EnemyLimiter_367(x, y);
}
static Image* images_sign_368_0_0[1];
static Direction direction_sign_368_0_0 = {0, 50, 50, 0, -1, images_sign_368_0_0, 1};
static Animation anim_sign_368_0 = {&direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, NULL, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0, &direction_sign_368_0_0};
static Image* images_sign_368_1_0[16];
static Direction direction_sign_368_1_0 = {0, 100, 100, 0, -1, images_sign_368_1_0, 16};
static Image* images_sign_368_1_8[4];
static Direction direction_sign_368_1_8 = {8, 50, 50, 0, 1, images_sign_368_1_8, 4};
static Animation anim_sign_368_1 = {&direction_sign_368_1_0, &direction_sign_368_1_0, &direction_sign_368_1_0, &direction_sign_368_1_0, NULL, &direction_sign_368_1_8, &direction_sign_368_1_8, &direction_sign_368_1_8, &direction_sign_368_1_8, &direction_sign_368_1_8, &direction_sign_368_1_8, &direction_sign_368_1_8, &direction_sign_368_1_8, &direction_sign_368_1_8, &direction_sign_368_1_8, &direction_sign_368_1_8, &direction_sign_368_1_8, &direction_sign_368_1_8, &direction_sign_368_1_8, &direction_sign_368_1_8, NULL, &direction_sign_368_1_0, &direction_sign_368_1_0, &direction_sign_368_1_0, &direction_sign_368_1_0, &direction_sign_368_1_0, &direction_sign_368_1_0, &direction_sign_368_1_0, &direction_sign_368_1_0, &direction_sign_368_1_0, &direction_sign_368_1_0, &direction_sign_368_1_0};
static Image* images_sign_368_12_0[1];
static Direction direction_sign_368_12_0 = {0, 50, 50, 0, -1, images_sign_368_12_0, 1};
static Image* images_sign_368_12_2[1];
static Direction direction_sign_368_12_2 = {2, 50, 50, 0, -1, images_sign_368_12_2, 1};
static Image* images_sign_368_12_8[1];
static Direction direction_sign_368_12_8 = {8, 50, 50, 0, -1, images_sign_368_12_8, 1};
static Animation anim_sign_368_12 = {&direction_sign_368_12_0, NULL, &direction_sign_368_12_2, &direction_sign_368_12_2, &direction_sign_368_12_2, NULL, &direction_sign_368_12_8, &direction_sign_368_12_8, &direction_sign_368_12_8, &direction_sign_368_12_8, &direction_sign_368_12_8, &direction_sign_368_12_8, &direction_sign_368_12_8, &direction_sign_368_12_8, &direction_sign_368_12_8, &direction_sign_368_12_8, &direction_sign_368_12_8, &direction_sign_368_12_8, &direction_sign_368_12_8, &direction_sign_368_12_8, NULL, &direction_sign_368_12_0, &direction_sign_368_12_0, &direction_sign_368_12_0, &direction_sign_368_12_0, &direction_sign_368_12_0, &direction_sign_368_12_0, &direction_sign_368_12_0, &direction_sign_368_12_0, &direction_sign_368_12_0, &direction_sign_368_12_0, &direction_sign_368_12_0};
static Animation * anim_array_sign_368[13] = {&anim_sign_368_0, &anim_sign_368_1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_sign_368_12};
static Animations anim_sign_368 = {13, &anim_array_sign_368[0]};
static bool anim_sign_368_initialized;
class Sign_368 : public Active
{
public:
    Sign_368(int x, int y) : Active(x, y, Sign_368_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Sign", 4);
#endif
        this->animations = &anim_sign_368;
        if (!anim_sign_368_initialized) {
            anim_sign_368_initialized = true;
            images_sign_368_0_0[0] = get_internal_image(2357);
            images_sign_368_1_0[0] = get_internal_image(2357);
            images_sign_368_1_0[1] = get_internal_image(2303);
            images_sign_368_1_0[2] = get_internal_image(2320);
            images_sign_368_1_0[3] = get_internal_image(2322);
            images_sign_368_1_0[4] = get_internal_image(2316);
            images_sign_368_1_0[5] = get_internal_image(2324);
            images_sign_368_1_0[6] = get_internal_image(2358);
            images_sign_368_1_0[7] = get_internal_image(2315);
            images_sign_368_1_0[8] = get_internal_image(2359);
            images_sign_368_1_0[9] = get_internal_image(2318);
            images_sign_368_1_0[10] = get_internal_image(2360);
            images_sign_368_1_0[11] = get_internal_image(2326);
            images_sign_368_1_0[12] = get_internal_image(2351);
            images_sign_368_1_0[13] = get_internal_image(2325);
            images_sign_368_1_0[14] = get_internal_image(2361);
            images_sign_368_1_0[15] = get_internal_image(2319);
            images_sign_368_1_8[0] = get_internal_image(2337);
            images_sign_368_1_8[1] = get_internal_image(2338);
            images_sign_368_1_8[2] = get_internal_image(2351);
            images_sign_368_1_8[3] = get_internal_image(2353);
            images_sign_368_12_0[0] = get_internal_image(5152);
            images_sign_368_12_2[0] = get_internal_image(1190);
            images_sign_368_12_8[0] = get_internal_image(5151);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_sign_368(int x, int y)
{
    return new (Active::pool.create()) Sign_368(x, y);
}
static Image* images_link_369_0_0[1];
static Direction direction_link_369_0_0 = {0, 50, 50, 0, 1, images_link_369_0_0, 1};
static Animation anim_link_369_0 = {&direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, NULL, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0, &direction_link_369_0_0};
static Animation * anim_array_link_369[1] = {&anim_link_369_0};
static Animations anim_link_369 = {1, &anim_array_link_369[0]};
static bool anim_link_369_initialized;
class LINK_369 : public Active
{
public:
    LINK_369(int x, int y) : Active(x, y, LINK_369_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LINK", 4);
#endif
        set_visible(false);
        this->animations = &anim_link_369;
        if (!anim_link_369_initialized) {
            anim_link_369_initialized = true;
            images_link_369_0_0[0] = get_internal_image(619);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_link_369(int x, int y)
{
    return new (Active::pool.create()) LINK_369(x, y);
}
static Image* images_gimmickbridge12logs_370_0_0[1];
static Direction direction_gimmickbridge12logs_370_0_0 = {0, 100, 100, 0, 1, images_gimmickbridge12logs_370_0_0, 1};
static Animation anim_gimmickbridge12logs_370_0 = {&direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, NULL, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0, &direction_gimmickbridge12logs_370_0_0};
static Animation * anim_array_gimmickbridge12logs_370[1] = {&anim_gimmickbridge12logs_370_0};
static Animations anim_gimmickbridge12logs_370 = {1, &anim_array_gimmickbridge12logs_370[0]};
static bool anim_gimmickbridge12logs_370_initialized;
class GimmickBridge12Logs_370 : public Active
{
public:
    GimmickBridge12Logs_370(int x, int y) : Active(x, y, GimmickBridge12Logs_370_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Bridge_12Logs", 21);
#endif
        set_visible(false);
        this->animations = &anim_gimmickbridge12logs_370;
        if (!anim_gimmickbridge12logs_370_initialized) {
            anim_gimmickbridge12logs_370_initialized = true;
            images_gimmickbridge12logs_370_0_0[0] = get_internal_image(241);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(24);
        create_alterables();
        alterables->values.set(6, 16);
    }
};
FrameObject * create_gimmickbridge12logs_370(int x, int y)
{
    return new (Active::pool.create()) GimmickBridge12Logs_370(x, y);
}
static Image* images_objectcodec_371_0_0[10];
static Direction direction_objectcodec_371_0_0 = {0, 17, 17, 0, -1, images_objectcodec_371_0_0, 10};
static Animation anim_objectcodec_371_0 = {&direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, NULL, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0, &direction_objectcodec_371_0_0};
static Animation * anim_array_objectcodec_371[1] = {&anim_objectcodec_371_0};
static Animations anim_objectcodec_371 = {1, &anim_array_objectcodec_371[0]};
static bool anim_objectcodec_371_initialized;
class ObjectCodec_371 : public Active
{
public:
    ObjectCodec_371(int x, int y) : Active(x, y, ObjectCodec_371_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Object_Codec", 12);
#endif
        this->animations = &anim_objectcodec_371;
        if (!anim_objectcodec_371_initialized) {
            anim_objectcodec_371_initialized = true;
            images_objectcodec_371_0_0[0] = get_internal_image(11494);
            images_objectcodec_371_0_0[1] = get_internal_image(11495);
            images_objectcodec_371_0_0[2] = get_internal_image(11496);
            images_objectcodec_371_0_0[3] = get_internal_image(11497);
            images_objectcodec_371_0_0[4] = get_internal_image(11498);
            images_objectcodec_371_0_0[5] = get_internal_image(11499);
            images_objectcodec_371_0_0[6] = get_internal_image(11500);
            images_objectcodec_371_0_0[7] = get_internal_image(11501);
            images_objectcodec_371_0_0[8] = get_internal_image(11502);
            images_objectcodec_371_0_0[9] = get_internal_image(11503);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(24);
        create_alterables();
    }
};
FrameObject * create_objectcodec_371(int x, int y)
{
    return new (Active::pool.create()) ObjectCodec_371(x, y);
}
static Image* images_breakablerockpiece_372_0_0[1];
static Direction direction_breakablerockpiece_372_0_0 = {0, 100, 100, 0, 1, images_breakablerockpiece_372_0_0, 1};
static Animation anim_breakablerockpiece_372_0 = {&direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, NULL, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0, &direction_breakablerockpiece_372_0_0};
static Animation * anim_array_breakablerockpiece_372[1] = {&anim_breakablerockpiece_372_0};
static Animations anim_breakablerockpiece_372 = {1, &anim_array_breakablerockpiece_372[0]};
static bool anim_breakablerockpiece_372_initialized;
class BreakableRockPiece_372 : public Active
{
public:
    BreakableRockPiece_372(int x, int y) : Active(x, y, BreakableRockPiece_372_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableRock_piece", 19);
#endif
        this->animations = &anim_breakablerockpiece_372;
        if (!anim_breakablerockpiece_372_initialized) {
            anim_breakablerockpiece_372_initialized = true;
            images_breakablerockpiece_372_0_0[0] = get_internal_image(2546);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakablerockpiece_372(int x, int y)
{
    return new (Active::pool.create()) BreakableRockPiece_372(x, y);
}
static Image* images_effectshade_373_0_0[3];
static Direction direction_effectshade_373_0_0 = {0, 50, 50, 0, -1, images_effectshade_373_0_0, 3};
static Image* images_effectshade_373_0_8[4];
static Direction direction_effectshade_373_0_8 = {8, 14, 14, 0, -1, images_effectshade_373_0_8, 4};
static Animation anim_effectshade_373_0 = {&direction_effectshade_373_0_0, &direction_effectshade_373_0_0, &direction_effectshade_373_0_0, &direction_effectshade_373_0_0, NULL, &direction_effectshade_373_0_8, &direction_effectshade_373_0_8, &direction_effectshade_373_0_8, &direction_effectshade_373_0_8, &direction_effectshade_373_0_8, &direction_effectshade_373_0_8, &direction_effectshade_373_0_8, &direction_effectshade_373_0_8, &direction_effectshade_373_0_8, &direction_effectshade_373_0_8, &direction_effectshade_373_0_8, &direction_effectshade_373_0_8, &direction_effectshade_373_0_8, &direction_effectshade_373_0_8, &direction_effectshade_373_0_8, NULL, &direction_effectshade_373_0_0, &direction_effectshade_373_0_0, &direction_effectshade_373_0_0, &direction_effectshade_373_0_0, &direction_effectshade_373_0_0, &direction_effectshade_373_0_0, &direction_effectshade_373_0_0, &direction_effectshade_373_0_0, &direction_effectshade_373_0_0, &direction_effectshade_373_0_0, &direction_effectshade_373_0_0};
static Animation * anim_array_effectshade_373[1] = {&anim_effectshade_373_0};
static Animations anim_effectshade_373 = {1, &anim_array_effectshade_373[0]};
static bool anim_effectshade_373_initialized;
class EffectShade_373 : public Active
{
public:
    EffectShade_373(int x, int y) : Active(x, y, EffectShade_373_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Effect_Shade", 12);
#endif
        this->animations = &anim_effectshade_373;
        if (!anim_effectshade_373_initialized) {
            anim_effectshade_373_initialized = true;
            images_effectshade_373_0_0[0] = get_internal_image(218);
            images_effectshade_373_0_0[1] = get_internal_image(219);
            images_effectshade_373_0_0[2] = get_internal_image(220);
            images_effectshade_373_0_8[0] = get_internal_image(1680);
            images_effectshade_373_0_8[1] = get_internal_image(1683);
            images_effectshade_373_0_8[2] = get_internal_image(1682);
            images_effectshade_373_0_8[3] = get_internal_image(1683);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(2, 40);
    }
};
FrameObject * create_effectshade_373(int x, int y)
{
    return new (Active::pool.create()) EffectShade_373(x, y);
}
static Image* images_laddertop_374_0_0[1];
static Direction direction_laddertop_374_0_0 = {0, 50, 50, 0, 1, images_laddertop_374_0_0, 1};
static Animation anim_laddertop_374_0 = {&direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, NULL, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0, &direction_laddertop_374_0_0};
static Animation * anim_array_laddertop_374[1] = {&anim_laddertop_374_0};
static Animations anim_laddertop_374 = {1, &anim_array_laddertop_374[0]};
static bool anim_laddertop_374_initialized;
class LadderTop_374 : public Active
{
public:
    LadderTop_374(int x, int y) : Active(x, y, LadderTop_374_type)
    {
        // qualifiers: 15, 16, 22
#ifndef NDEBUG
        name = std::string("Ladder_Top", 10);
#endif
        set_visible(false);
        this->animations = &anim_laddertop_374;
        if (!anim_laddertop_374_initialized) {
            anim_laddertop_374_initialized = true;
            images_laddertop_374_0_0[0] = get_internal_image(1608);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_laddertop_374(int x, int y)
{
    return new (Active::pool.create()) LadderTop_374(x, y);
}
static Image* images_playerstartingpoint_375_0_0[1];
static Direction direction_playerstartingpoint_375_0_0 = {0, 50, 50, 0, 1, images_playerstartingpoint_375_0_0, 1};
static Animation anim_playerstartingpoint_375_0 = {&direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, NULL, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0, &direction_playerstartingpoint_375_0_0};
static Animation * anim_array_playerstartingpoint_375[1] = {&anim_playerstartingpoint_375_0};
static Animations anim_playerstartingpoint_375 = {1, &anim_array_playerstartingpoint_375[0]};
static bool anim_playerstartingpoint_375_initialized;
class PlayerStartingPoint_375 : public Active
{
public:
    PlayerStartingPoint_375(int x, int y) : Active(x, y, PlayerStartingPoint_375_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_StartingPoint", 20);
#endif
        this->animations = &anim_playerstartingpoint_375;
        if (!anim_playerstartingpoint_375_initialized) {
            anim_playerstartingpoint_375_initialized = true;
            images_playerstartingpoint_375_0_0[0] = get_internal_image(629);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playerstartingpoint_375(int x, int y)
{
    return new (Active::pool.create()) PlayerStartingPoint_375(x, y);
}
static Image* images_shieldinstashield_376_4_0[6];
static Direction direction_shieldinstashield_376_4_0 = {0, 100, 100, 0, 1, images_shieldinstashield_376_4_0, 6};
static Image* images_shieldinstashield_376_4_1[5];
static Direction direction_shieldinstashield_376_4_1 = {1, 20, 20, 0, 1, images_shieldinstashield_376_4_1, 5};
static Image* images_shieldinstashield_376_4_2[6];
static Direction direction_shieldinstashield_376_4_2 = {2, 100, 100, 0, 1, images_shieldinstashield_376_4_2, 6};
static Image* images_shieldinstashield_376_4_3[5];
static Direction direction_shieldinstashield_376_4_3 = {3, 20, 20, 0, 1, images_shieldinstashield_376_4_3, 5};
static Image* images_shieldinstashield_376_4_4[5];
static Direction direction_shieldinstashield_376_4_4 = {4, 20, 20, 0, 1, images_shieldinstashield_376_4_4, 5};
static Image* images_shieldinstashield_376_4_7[5];
static Direction direction_shieldinstashield_376_4_7 = {7, 100, 100, 0, 1, images_shieldinstashield_376_4_7, 5};
static Image* images_shieldinstashield_376_4_8[6];
static Direction direction_shieldinstashield_376_4_8 = {8, 100, 100, 0, 1, images_shieldinstashield_376_4_8, 6};
static Image* images_shieldinstashield_376_4_9[5];
static Direction direction_shieldinstashield_376_4_9 = {9, 100, 100, 0, 1, images_shieldinstashield_376_4_9, 5};
static Image* images_shieldinstashield_376_4_14[12];
static Direction direction_shieldinstashield_376_4_14 = {14, 100, 100, 0, 1, images_shieldinstashield_376_4_14, 12};
static Image* images_shieldinstashield_376_4_15[4];
static Direction direction_shieldinstashield_376_4_15 = {15, 100, 100, 0, 1, images_shieldinstashield_376_4_15, 4};
static Image* images_shieldinstashield_376_4_16[6];
static Direction direction_shieldinstashield_376_4_16 = {16, 100, 100, 0, 1, images_shieldinstashield_376_4_16, 6};
static Image* images_shieldinstashield_376_4_17[5];
static Direction direction_shieldinstashield_376_4_17 = {17, 20, 20, 0, 1, images_shieldinstashield_376_4_17, 5};
static Image* images_shieldinstashield_376_4_18[6];
static Direction direction_shieldinstashield_376_4_18 = {18, 100, 100, 0, 1, images_shieldinstashield_376_4_18, 6};
static Image* images_shieldinstashield_376_4_19[5];
static Direction direction_shieldinstashield_376_4_19 = {19, 20, 20, 0, 1, images_shieldinstashield_376_4_19, 5};
static Image* images_shieldinstashield_376_4_20[5];
static Direction direction_shieldinstashield_376_4_20 = {20, 20, 20, 0, 1, images_shieldinstashield_376_4_20, 5};
static Image* images_shieldinstashield_376_4_23[6];
static Direction direction_shieldinstashield_376_4_23 = {23, 50, 50, 0, 1, images_shieldinstashield_376_4_23, 6};
static Image* images_shieldinstashield_376_4_24[8];
static Direction direction_shieldinstashield_376_4_24 = {24, 100, 100, 0, 1, images_shieldinstashield_376_4_24, 8};
static Image* images_shieldinstashield_376_4_30[12];
static Direction direction_shieldinstashield_376_4_30 = {30, 100, 100, 0, 1, images_shieldinstashield_376_4_30, 12};
static Image* images_shieldinstashield_376_4_31[4];
static Direction direction_shieldinstashield_376_4_31 = {31, 100, 100, 0, 1, images_shieldinstashield_376_4_31, 4};
static Animation anim_shieldinstashield_376_4 = {&direction_shieldinstashield_376_4_0, &direction_shieldinstashield_376_4_1, &direction_shieldinstashield_376_4_2, &direction_shieldinstashield_376_4_3, &direction_shieldinstashield_376_4_4, &direction_shieldinstashield_376_4_4, &direction_shieldinstashield_376_4_7, &direction_shieldinstashield_376_4_7, &direction_shieldinstashield_376_4_8, &direction_shieldinstashield_376_4_9, &direction_shieldinstashield_376_4_9, &direction_shieldinstashield_376_4_9, &direction_shieldinstashield_376_4_14, &direction_shieldinstashield_376_4_14, &direction_shieldinstashield_376_4_14, &direction_shieldinstashield_376_4_15, &direction_shieldinstashield_376_4_16, &direction_shieldinstashield_376_4_17, &direction_shieldinstashield_376_4_18, &direction_shieldinstashield_376_4_19, &direction_shieldinstashield_376_4_20, &direction_shieldinstashield_376_4_20, &direction_shieldinstashield_376_4_23, &direction_shieldinstashield_376_4_23, &direction_shieldinstashield_376_4_24, &direction_shieldinstashield_376_4_24, &direction_shieldinstashield_376_4_24, NULL, &direction_shieldinstashield_376_4_30, &direction_shieldinstashield_376_4_30, &direction_shieldinstashield_376_4_30, &direction_shieldinstashield_376_4_31};
static Animation * anim_array_shieldinstashield_376[5] = {NULL, NULL, NULL, NULL, &anim_shieldinstashield_376_4};
static Animations anim_shieldinstashield_376 = {5, &anim_array_shieldinstashield_376[0]};
static bool anim_shieldinstashield_376_initialized;
class ShieldInstaShield_376 : public Active
{
public:
    ShieldInstaShield_376(int x, int y) : Active(x, y, ShieldInstaShield_376_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Shield_InstaShield", 18);
#endif
        this->animations = &anim_shieldinstashield_376;
        if (!anim_shieldinstashield_376_initialized) {
            anim_shieldinstashield_376_initialized = true;
            images_shieldinstashield_376_4_0[0] = get_internal_image(793);
            images_shieldinstashield_376_4_0[1] = get_internal_image(790);
            images_shieldinstashield_376_4_0[2] = get_internal_image(794);
            images_shieldinstashield_376_4_0[3] = get_internal_image(795);
            images_shieldinstashield_376_4_0[4] = get_internal_image(796);
            images_shieldinstashield_376_4_0[5] = get_internal_image(797);
            images_shieldinstashield_376_4_1[0] = get_internal_image(11453);
            images_shieldinstashield_376_4_1[1] = get_internal_image(11452);
            images_shieldinstashield_376_4_1[2] = get_internal_image(11454);
            images_shieldinstashield_376_4_1[3] = get_internal_image(11456);
            images_shieldinstashield_376_4_1[4] = get_internal_image(11457);
            images_shieldinstashield_376_4_2[0] = get_internal_image(11466);
            images_shieldinstashield_376_4_2[1] = get_internal_image(11467);
            images_shieldinstashield_376_4_2[2] = get_internal_image(11468);
            images_shieldinstashield_376_4_2[3] = get_internal_image(11463);
            images_shieldinstashield_376_4_2[4] = get_internal_image(11464);
            images_shieldinstashield_376_4_2[5] = get_internal_image(11465);
            images_shieldinstashield_376_4_3[0] = get_internal_image(11478);
            images_shieldinstashield_376_4_3[1] = get_internal_image(11476);
            images_shieldinstashield_376_4_3[2] = get_internal_image(11477);
            images_shieldinstashield_376_4_3[3] = get_internal_image(11479);
            images_shieldinstashield_376_4_3[4] = get_internal_image(11475);
            images_shieldinstashield_376_4_4[0] = get_internal_image(11487);
            images_shieldinstashield_376_4_4[1] = get_internal_image(11484);
            images_shieldinstashield_376_4_4[2] = get_internal_image(11489);
            images_shieldinstashield_376_4_4[3] = get_internal_image(11485);
            images_shieldinstashield_376_4_4[4] = get_internal_image(11486);
            images_shieldinstashield_376_4_7[0] = get_internal_image(2419);
            images_shieldinstashield_376_4_7[1] = get_internal_image(2583);
            images_shieldinstashield_376_4_7[2] = get_internal_image(5702);
            images_shieldinstashield_376_4_7[3] = get_internal_image(5931);
            images_shieldinstashield_376_4_7[4] = get_internal_image(6760);
            images_shieldinstashield_376_4_8[0] = get_internal_image(11369);
            images_shieldinstashield_376_4_8[1] = get_internal_image(11370);
            images_shieldinstashield_376_4_8[2] = get_internal_image(11371);
            images_shieldinstashield_376_4_8[3] = get_internal_image(11372);
            images_shieldinstashield_376_4_8[4] = get_internal_image(11373);
            images_shieldinstashield_376_4_8[5] = get_internal_image(11374);
            images_shieldinstashield_376_4_9[0] = get_internal_image(6761);
            images_shieldinstashield_376_4_9[1] = get_internal_image(7331);
            images_shieldinstashield_376_4_9[2] = get_internal_image(7334);
            images_shieldinstashield_376_4_9[3] = get_internal_image(8518);
            images_shieldinstashield_376_4_9[4] = get_internal_image(10875);
            images_shieldinstashield_376_4_14[0] = get_internal_image(6076);
            images_shieldinstashield_376_4_14[1] = get_internal_image(6018);
            images_shieldinstashield_376_4_14[2] = get_internal_image(6077);
            images_shieldinstashield_376_4_14[3] = get_internal_image(6024);
            images_shieldinstashield_376_4_14[4] = get_internal_image(6078);
            images_shieldinstashield_376_4_14[5] = get_internal_image(6079);
            images_shieldinstashield_376_4_14[6] = get_internal_image(6025);
            images_shieldinstashield_376_4_14[7] = get_internal_image(6080);
            images_shieldinstashield_376_4_14[8] = get_internal_image(6027);
            images_shieldinstashield_376_4_14[9] = get_internal_image(6081);
            images_shieldinstashield_376_4_14[10] = get_internal_image(6028);
            images_shieldinstashield_376_4_14[11] = get_internal_image(6082);
            images_shieldinstashield_376_4_15[0] = get_internal_image(4273);
            images_shieldinstashield_376_4_15[1] = get_internal_image(4274);
            images_shieldinstashield_376_4_15[2] = get_internal_image(4275);
            images_shieldinstashield_376_4_15[3] = get_internal_image(4276);
            images_shieldinstashield_376_4_16[0] = get_internal_image(798);
            images_shieldinstashield_376_4_16[1] = get_internal_image(799);
            images_shieldinstashield_376_4_16[2] = get_internal_image(800);
            images_shieldinstashield_376_4_16[3] = get_internal_image(801);
            images_shieldinstashield_376_4_16[4] = get_internal_image(802);
            images_shieldinstashield_376_4_16[5] = get_internal_image(803);
            images_shieldinstashield_376_4_17[0] = get_internal_image(11455);
            images_shieldinstashield_376_4_17[1] = get_internal_image(11458);
            images_shieldinstashield_376_4_17[2] = get_internal_image(11459);
            images_shieldinstashield_376_4_17[3] = get_internal_image(11460);
            images_shieldinstashield_376_4_17[4] = get_internal_image(11461);
            images_shieldinstashield_376_4_18[0] = get_internal_image(11462);
            images_shieldinstashield_376_4_18[1] = get_internal_image(11469);
            images_shieldinstashield_376_4_18[2] = get_internal_image(11470);
            images_shieldinstashield_376_4_18[3] = get_internal_image(11471);
            images_shieldinstashield_376_4_18[4] = get_internal_image(11472);
            images_shieldinstashield_376_4_18[5] = get_internal_image(11473);
            images_shieldinstashield_376_4_19[0] = get_internal_image(11474);
            images_shieldinstashield_376_4_19[1] = get_internal_image(11480);
            images_shieldinstashield_376_4_19[2] = get_internal_image(11481);
            images_shieldinstashield_376_4_19[3] = get_internal_image(11482);
            images_shieldinstashield_376_4_19[4] = get_internal_image(11483);
            images_shieldinstashield_376_4_20[0] = get_internal_image(11488);
            images_shieldinstashield_376_4_20[1] = get_internal_image(11490);
            images_shieldinstashield_376_4_20[2] = get_internal_image(11491);
            images_shieldinstashield_376_4_20[3] = get_internal_image(11492);
            images_shieldinstashield_376_4_20[4] = get_internal_image(11493);
            images_shieldinstashield_376_4_23[0] = get_internal_image(5051);
            images_shieldinstashield_376_4_23[1] = get_internal_image(3518);
            images_shieldinstashield_376_4_23[2] = get_internal_image(5584);
            images_shieldinstashield_376_4_23[3] = get_internal_image(5585);
            images_shieldinstashield_376_4_23[4] = get_internal_image(5586);
            images_shieldinstashield_376_4_23[5] = get_internal_image(5587);
            images_shieldinstashield_376_4_24[0] = get_internal_image(15736);
            images_shieldinstashield_376_4_24[1] = get_internal_image(15738);
            images_shieldinstashield_376_4_24[2] = get_internal_image(15739);
            images_shieldinstashield_376_4_24[3] = get_internal_image(15740);
            images_shieldinstashield_376_4_24[4] = get_internal_image(15730);
            images_shieldinstashield_376_4_24[5] = get_internal_image(15733);
            images_shieldinstashield_376_4_24[6] = get_internal_image(15734);
            images_shieldinstashield_376_4_24[7] = get_internal_image(15735);
            images_shieldinstashield_376_4_30[0] = get_internal_image(6075);
            images_shieldinstashield_376_4_30[1] = get_internal_image(6016);
            images_shieldinstashield_376_4_30[2] = get_internal_image(6069);
            images_shieldinstashield_376_4_30[3] = get_internal_image(6014);
            images_shieldinstashield_376_4_30[4] = get_internal_image(6070);
            images_shieldinstashield_376_4_30[5] = get_internal_image(6071);
            images_shieldinstashield_376_4_30[6] = get_internal_image(6021);
            images_shieldinstashield_376_4_30[7] = get_internal_image(6072);
            images_shieldinstashield_376_4_30[8] = get_internal_image(6022);
            images_shieldinstashield_376_4_30[9] = get_internal_image(6073);
            images_shieldinstashield_376_4_30[10] = get_internal_image(6023);
            images_shieldinstashield_376_4_30[11] = get_internal_image(6074);
            images_shieldinstashield_376_4_31[0] = get_internal_image(4268);
            images_shieldinstashield_376_4_31[1] = get_internal_image(4269);
            images_shieldinstashield_376_4_31[2] = get_internal_image(4270);
            images_shieldinstashield_376_4_31[3] = get_internal_image(4271);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_shieldinstashield_376(int x, int y)
{
    return new (Active::pool.create()) ShieldInstaShield_376(x, y);
}
class GUITimerMilli_377 : public Counter
{
public:
    GUITimerMilli_377(int x, int y) : Counter(x, y, GUITimerMilli_377_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Timer_Milli", 15);
#endif
        flags &= ~SCROLL;
        width = 96;
        height = 32;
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
            counter_images[10] = get_internal_image(5186);
            counter_images[11] = get_internal_image(5187);
            counter_images[12] = get_internal_image(5188);
            counter_images[13] = get_internal_image(4925);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 99;
        set(0);
    }
};
FrameObject * create_guitimermilli_377(int x, int y)
{
    return new (Counter::pool.create()) GUITimerMilli_377(x, y);
}
class GUITimerMilli2_378 : public Counter
{
public:
    GUITimerMilli2_378(int x, int y) : Counter(x, y, GUITimerMilli2_378_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Timer_Milli2", 16);
#endif
        flags &= ~SCROLL;
        width = 96;
        height = 32;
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
            counter_images[13] = get_internal_image(210);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 99;
        set(0);
    }
};
FrameObject * create_guitimermilli2_378(int x, int y)
{
    return new (Counter::pool.create()) GUITimerMilli2_378(x, y);
}
class GUITimerS_379 : public Counter
{
public:
    GUITimerS_379(int x, int y) : Counter(x, y, GUITimerS_379_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Timer_S", 11);
#endif
        flags &= ~SCROLL;
        width = 96;
        height = 32;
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
            counter_images[13] = get_internal_image(210);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 99;
        set(0);
    }
};
FrameObject * create_guitimers_379(int x, int y)
{
    return new (Counter::pool.create()) GUITimerS_379(x, y);
}
class GUITimerS2_380 : public Counter
{
public:
    GUITimerS2_380(int x, int y) : Counter(x, y, GUITimerS2_380_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Timer_S2", 12);
#endif
        flags &= ~SCROLL;
        width = 96;
        height = 32;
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
            counter_images[13] = get_internal_image(210);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 99;
        set(0);
    }
};
FrameObject * create_guitimers2_380(int x, int y)
{
    return new (Counter::pool.create()) GUITimerS2_380(x, y);
}
class GUITimerM_381 : public Counter
{
public:
    GUITimerM_381(int x, int y) : Counter(x, y, GUITimerM_381_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Timer_M", 11);
#endif
        flags &= ~SCROLL;
        width = 96;
        height = 32;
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
            counter_images[13] = get_internal_image(210);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 999;
        set(0);
    }
};
FrameObject * create_guitimerm_381(int x, int y)
{
    return new (Counter::pool.create()) GUITimerM_381(x, y);
}
class GUITimerM2_382 : public Counter
{
public:
    GUITimerM2_382(int x, int y) : Counter(x, y, GUITimerM2_382_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Timer_M2", 12);
#endif
        flags &= ~SCROLL;
        width = 96;
        height = 32;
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
            counter_images[13] = get_internal_image(210);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 99;
        set(0);
    }
};
FrameObject * create_guitimerm2_382(int x, int y)
{
    return new (Counter::pool.create()) GUITimerM2_382(x, y);
}
static Image* images_chancecube_383_0_0[1];
static Direction direction_chancecube_383_0_0 = {0, 50, 50, 0, 1, images_chancecube_383_0_0, 1};
static Image* images_chancecube_383_0_1[1];
static Direction direction_chancecube_383_0_1 = {1, 50, 50, 0, 1, images_chancecube_383_0_1, 1};
static Image* images_chancecube_383_0_2[1];
static Direction direction_chancecube_383_0_2 = {2, 50, 50, 0, 1, images_chancecube_383_0_2, 1};
static Image* images_chancecube_383_0_3[1];
static Direction direction_chancecube_383_0_3 = {3, 50, 50, 0, 1, images_chancecube_383_0_3, 1};
static Image* images_chancecube_383_0_4[1];
static Direction direction_chancecube_383_0_4 = {4, 50, 50, 0, 1, images_chancecube_383_0_4, 1};
static Image* images_chancecube_383_0_5[1];
static Direction direction_chancecube_383_0_5 = {5, 50, 50, 0, 1, images_chancecube_383_0_5, 1};
static Image* images_chancecube_383_0_6[1];
static Direction direction_chancecube_383_0_6 = {6, 50, 50, 0, 1, images_chancecube_383_0_6, 1};
static Image* images_chancecube_383_0_7[1];
static Direction direction_chancecube_383_0_7 = {7, 50, 50, 0, 1, images_chancecube_383_0_7, 1};
static Image* images_chancecube_383_0_8[1];
static Direction direction_chancecube_383_0_8 = {8, 50, 50, 0, 1, images_chancecube_383_0_8, 1};
static Image* images_chancecube_383_0_9[1];
static Direction direction_chancecube_383_0_9 = {9, 50, 50, 0, 1, images_chancecube_383_0_9, 1};
static Animation anim_chancecube_383_0 = {&direction_chancecube_383_0_0, &direction_chancecube_383_0_1, &direction_chancecube_383_0_2, &direction_chancecube_383_0_3, &direction_chancecube_383_0_4, &direction_chancecube_383_0_5, &direction_chancecube_383_0_6, &direction_chancecube_383_0_7, &direction_chancecube_383_0_8, &direction_chancecube_383_0_9, &direction_chancecube_383_0_9, &direction_chancecube_383_0_9, &direction_chancecube_383_0_9, &direction_chancecube_383_0_9, &direction_chancecube_383_0_9, &direction_chancecube_383_0_9, &direction_chancecube_383_0_9, &direction_chancecube_383_0_9, &direction_chancecube_383_0_9, &direction_chancecube_383_0_9, &direction_chancecube_383_0_9, &direction_chancecube_383_0_0, &direction_chancecube_383_0_0, &direction_chancecube_383_0_0, &direction_chancecube_383_0_0, &direction_chancecube_383_0_0, &direction_chancecube_383_0_0, &direction_chancecube_383_0_0, &direction_chancecube_383_0_0, &direction_chancecube_383_0_0, &direction_chancecube_383_0_0, &direction_chancecube_383_0_0};
static Image* images_chancecube_383_7_0[2];
static Direction direction_chancecube_383_7_0 = {0, 50, 50, 0, 1, images_chancecube_383_7_0, 2};
static Animation anim_chancecube_383_7 = {&direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, NULL, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0, &direction_chancecube_383_7_0};
static Animation * anim_array_chancecube_383[8] = {&anim_chancecube_383_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_chancecube_383_7};
static Animations anim_chancecube_383 = {8, &anim_array_chancecube_383[0]};
static bool anim_chancecube_383_initialized;
class ChanceCube_383 : public Active
{
public:
    ChanceCube_383(int x, int y) : Active(x, y, ChanceCube_383_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("ChanceCube", 10);
#endif
        this->animations = &anim_chancecube_383;
        if (!anim_chancecube_383_initialized) {
            anim_chancecube_383_initialized = true;
            images_chancecube_383_0_0[0] = get_internal_image(1775);
            images_chancecube_383_0_1[0] = get_internal_image(12700);
            images_chancecube_383_0_2[0] = get_internal_image(10859);
            images_chancecube_383_0_3[0] = get_internal_image(12307);
            images_chancecube_383_0_4[0] = get_internal_image(10860);
            images_chancecube_383_0_5[0] = get_internal_image(12676);
            images_chancecube_383_0_6[0] = get_internal_image(10861);
            images_chancecube_383_0_7[0] = get_internal_image(12678);
            images_chancecube_383_0_8[0] = get_internal_image(12698);
            images_chancecube_383_0_9[0] = get_internal_image(10849);
            images_chancecube_383_7_0[0] = get_internal_image(6143);
            images_chancecube_383_7_0[1] = get_internal_image(10901);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_chancecube_383(int x, int y)
{
    return new (Active::pool.create()) ChanceCube_383(x, y);
}
static Image* images_objecttarget_384_0_0[10];
static Direction direction_objecttarget_384_0_0 = {0, 14, 14, 0, -1, images_objecttarget_384_0_0, 10};
static Animation anim_objecttarget_384_0 = {&direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, NULL, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0, &direction_objecttarget_384_0_0};
static Image* images_objecttarget_384_7_0[7];
static Direction direction_objecttarget_384_7_0 = {0, 50, 50, 0, -1, images_objecttarget_384_7_0, 7};
static Animation anim_objecttarget_384_7 = {&direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, NULL, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0, &direction_objecttarget_384_7_0};
static Animation * anim_array_objecttarget_384[8] = {&anim_objecttarget_384_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_objecttarget_384_7};
static Animations anim_objecttarget_384 = {8, &anim_array_objecttarget_384[0]};
static bool anim_objecttarget_384_initialized;
class ObjectTarget_384 : public Active
{
public:
    ObjectTarget_384(int x, int y) : Active(x, y, ObjectTarget_384_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Object_Target", 13);
#endif
        this->animations = &anim_objecttarget_384;
        if (!anim_objecttarget_384_initialized) {
            anim_objecttarget_384_initialized = true;
            images_objecttarget_384_0_0[0] = get_internal_image(4113);
            images_objecttarget_384_0_0[1] = get_internal_image(4439);
            images_objecttarget_384_0_0[2] = get_internal_image(4437);
            images_objecttarget_384_0_0[3] = get_internal_image(4440);
            images_objecttarget_384_0_0[4] = get_internal_image(4441);
            images_objecttarget_384_0_0[5] = get_internal_image(4438);
            images_objecttarget_384_0_0[6] = get_internal_image(4114);
            images_objecttarget_384_0_0[7] = get_internal_image(4442);
            images_objecttarget_384_0_0[8] = get_internal_image(4443);
            images_objecttarget_384_0_0[9] = get_internal_image(4444);
            images_objecttarget_384_7_0[0] = get_internal_image(4113);
            images_objecttarget_384_7_0[1] = get_internal_image(176);
            images_objecttarget_384_7_0[2] = get_internal_image(1428);
            images_objecttarget_384_7_0[3] = get_internal_image(1992);
            images_objecttarget_384_7_0[4] = get_internal_image(1428);
            images_objecttarget_384_7_0[5] = get_internal_image(971);
            images_objecttarget_384_7_0[6] = get_internal_image(4443);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_objecttarget_384(int x, int y)
{
    return new (Active::pool.create()) ObjectTarget_384(x, y);
}
static Image* images_bonusstagecrystalfront1_385_0_0[4];
static Direction direction_bonusstagecrystalfront1_385_0_0 = {0, 0, 0, 0, 1, images_bonusstagecrystalfront1_385_0_0, 4};
static Animation anim_bonusstagecrystalfront1_385_0 = {&direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, NULL, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0, &direction_bonusstagecrystalfront1_385_0_0};
static Animation * anim_array_bonusstagecrystalfront1_385[1] = {&anim_bonusstagecrystalfront1_385_0};
static Animations anim_bonusstagecrystalfront1_385 = {1, &anim_array_bonusstagecrystalfront1_385[0]};
static bool anim_bonusstagecrystalfront1_385_initialized;
class BonusStageCrystalFront1_385 : public Active
{
public:
    BonusStageCrystalFront1_385(int x, int y) : Active(x, y, BonusStageCrystalFront1_385_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BonusStage_CrystalFront 1", 25);
#endif
        this->animations = &anim_bonusstagecrystalfront1_385;
        if (!anim_bonusstagecrystalfront1_385_initialized) {
            anim_bonusstagecrystalfront1_385_initialized = true;
            images_bonusstagecrystalfront1_385_0_0[0] = get_internal_image(12696);
            images_bonusstagecrystalfront1_385_0_0[1] = get_internal_image(12704);
            images_bonusstagecrystalfront1_385_0_0[2] = get_internal_image(12705);
            images_bonusstagecrystalfront1_385_0_0[3] = get_internal_image(12706);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bonusstagecrystalfront1_385(int x, int y)
{
    return new (Active::pool.create()) BonusStageCrystalFront1_385(x, y);
}
static Image* images_bonusstagecrystalfront2_386_0_0[4];
static Direction direction_bonusstagecrystalfront2_386_0_0 = {0, 0, 0, 0, 1, images_bonusstagecrystalfront2_386_0_0, 4};
static Animation anim_bonusstagecrystalfront2_386_0 = {&direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, NULL, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0, &direction_bonusstagecrystalfront2_386_0_0};
static Animation * anim_array_bonusstagecrystalfront2_386[1] = {&anim_bonusstagecrystalfront2_386_0};
static Animations anim_bonusstagecrystalfront2_386 = {1, &anim_array_bonusstagecrystalfront2_386[0]};
static bool anim_bonusstagecrystalfront2_386_initialized;
class BonusStageCrystalFront2_386 : public Active
{
public:
    BonusStageCrystalFront2_386(int x, int y) : Active(x, y, BonusStageCrystalFront2_386_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BonusStage_CrystalFront 2", 25);
#endif
        this->animations = &anim_bonusstagecrystalfront2_386;
        if (!anim_bonusstagecrystalfront2_386_initialized) {
            anim_bonusstagecrystalfront2_386_initialized = true;
            images_bonusstagecrystalfront2_386_0_0[0] = get_internal_image(12709);
            images_bonusstagecrystalfront2_386_0_0[1] = get_internal_image(12714);
            images_bonusstagecrystalfront2_386_0_0[2] = get_internal_image(12715);
            images_bonusstagecrystalfront2_386_0_0[3] = get_internal_image(12716);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bonusstagecrystalfront2_386(int x, int y)
{
    return new (Active::pool.create()) BonusStageCrystalFront2_386(x, y);
}
static Image* images_bonusstagecrystalfront4_387_0_0[4];
static Direction direction_bonusstagecrystalfront4_387_0_0 = {0, 0, 0, 0, 1, images_bonusstagecrystalfront4_387_0_0, 4};
static Animation anim_bonusstagecrystalfront4_387_0 = {&direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, NULL, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0, &direction_bonusstagecrystalfront4_387_0_0};
static Animation * anim_array_bonusstagecrystalfront4_387[1] = {&anim_bonusstagecrystalfront4_387_0};
static Animations anim_bonusstagecrystalfront4_387 = {1, &anim_array_bonusstagecrystalfront4_387[0]};
static bool anim_bonusstagecrystalfront4_387_initialized;
class BonusStageCrystalFront4_387 : public Active
{
public:
    BonusStageCrystalFront4_387(int x, int y) : Active(x, y, BonusStageCrystalFront4_387_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BonusStage_CrystalFront 4", 25);
#endif
        this->animations = &anim_bonusstagecrystalfront4_387;
        if (!anim_bonusstagecrystalfront4_387_initialized) {
            anim_bonusstagecrystalfront4_387_initialized = true;
            images_bonusstagecrystalfront4_387_0_0[0] = get_internal_image(12718);
            images_bonusstagecrystalfront4_387_0_0[1] = get_internal_image(12719);
            images_bonusstagecrystalfront4_387_0_0[2] = get_internal_image(12720);
            images_bonusstagecrystalfront4_387_0_0[3] = get_internal_image(12721);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bonusstagecrystalfront4_387(int x, int y)
{
    return new (Active::pool.create()) BonusStageCrystalFront4_387(x, y);
}
static Image* images_bonusstagecrystalfront3_388_0_0[4];
static Direction direction_bonusstagecrystalfront3_388_0_0 = {0, 0, 0, 0, 1, images_bonusstagecrystalfront3_388_0_0, 4};
static Animation anim_bonusstagecrystalfront3_388_0 = {&direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, NULL, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0, &direction_bonusstagecrystalfront3_388_0_0};
static Animation * anim_array_bonusstagecrystalfront3_388[1] = {&anim_bonusstagecrystalfront3_388_0};
static Animations anim_bonusstagecrystalfront3_388 = {1, &anim_array_bonusstagecrystalfront3_388[0]};
static bool anim_bonusstagecrystalfront3_388_initialized;
class BonusStageCrystalFront3_388 : public Active
{
public:
    BonusStageCrystalFront3_388(int x, int y) : Active(x, y, BonusStageCrystalFront3_388_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BonusStage_CrystalFront 3", 25);
#endif
        this->animations = &anim_bonusstagecrystalfront3_388;
        if (!anim_bonusstagecrystalfront3_388_initialized) {
            anim_bonusstagecrystalfront3_388_initialized = true;
            images_bonusstagecrystalfront3_388_0_0[0] = get_internal_image(12701);
            images_bonusstagecrystalfront3_388_0_0[1] = get_internal_image(12712);
            images_bonusstagecrystalfront3_388_0_0[2] = get_internal_image(12713);
            images_bonusstagecrystalfront3_388_0_0[3] = get_internal_image(6722);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bonusstagecrystalfront3_388(int x, int y)
{
    return new (Active::pool.create()) BonusStageCrystalFront3_388(x, y);
}
class SeparatorMasterObjects_389 : public Backdrop
{
public:
    SeparatorMasterObjects_389(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Separator_MasterObjects", 23);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SEPARATOR_MASTEROBJECTS
        manager.frame->back_instances[BACK_ID_SEPARATOR_MASTEROBJECTS].push_back(this);
#endif
        image = get_internal_image(4);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_separatormasterobjects_389(int x, int y)
{
    return new (Backdrop::pool.create()) SeparatorMasterObjects_389(x, y);
}
class SeparatorPlayerObjects_390 : public Backdrop
{
public:
    SeparatorPlayerObjects_390(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Separator_PlayerObjects", 23);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SEPARATOR_PLAYEROBJECTS
        manager.frame->back_instances[BACK_ID_SEPARATOR_PLAYEROBJECTS].push_back(this);
#endif
        image = get_internal_image(6);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_separatorplayerobjects_390(int x, int y)
{
    return new (Backdrop::pool.create()) SeparatorPlayerObjects_390(x, y);
}
class SeparatorLayerChange_391 : public Backdrop
{
public:
    SeparatorLayerChange_391(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Separator_LayerChange", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SEPARATOR_LAYERCHANGE
        manager.frame->back_instances[BACK_ID_SEPARATOR_LAYERCHANGE].push_back(this);
#endif
        image = get_internal_image(625);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_separatorlayerchange_391(int x, int y)
{
    return new (Backdrop::pool.create()) SeparatorLayerChange_391(x, y);
}
class SeparatorSprings_392 : public Backdrop
{
public:
    SeparatorSprings_392(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Separator_Springs", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SEPARATOR_SPRINGS
        manager.frame->back_instances[BACK_ID_SEPARATOR_SPRINGS].push_back(this);
#endif
        image = get_internal_image(618);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_separatorsprings_392(int x, int y)
{
    return new (Backdrop::pool.create()) SeparatorSprings_392(x, y);
}
class SeparatorEffects_393 : public Backdrop
{
public:
    SeparatorEffects_393(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Separator_Effects", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SEPARATOR_EFFECTS
        manager.frame->back_instances[BACK_ID_SEPARATOR_EFFECTS].push_back(this);
#endif
        image = get_internal_image(616);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_separatoreffects_393(int x, int y)
{
    return new (Backdrop::pool.create()) SeparatorEffects_393(x, y);
}
class SeparatorWater_394 : public Backdrop
{
public:
    SeparatorWater_394(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Separator_Water", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SEPARATOR_WATER
        manager.frame->back_instances[BACK_ID_SEPARATOR_WATER].push_back(this);
#endif
        image = get_internal_image(952);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_separatorwater_394(int x, int y)
{
    return new (Backdrop::pool.create()) SeparatorWater_394(x, y);
}
class SeparatorMonitors_395 : public Backdrop
{
public:
    SeparatorMonitors_395(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Separator_Monitors", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SEPARATOR_MONITORS
        manager.frame->back_instances[BACK_ID_SEPARATOR_MONITORS].push_back(this);
#endif
        image = get_internal_image(621);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_separatormonitors_395(int x, int y)
{
    return new (Backdrop::pool.create()) SeparatorMonitors_395(x, y);
}
class SeparatorRings_396 : public Backdrop
{
public:
    SeparatorRings_396(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Separator_Rings", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SEPARATOR_RINGS
        manager.frame->back_instances[BACK_ID_SEPARATOR_RINGS].push_back(this);
#endif
        image = get_internal_image(49);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_separatorrings_396(int x, int y)
{
    return new (Backdrop::pool.create()) SeparatorRings_396(x, y);
}
class AddTimeBonus_397 : public Counter
{
public:
    AddTimeBonus_397(int x, int y) : Counter(x, y, AddTimeBonus_397_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("AddTimeBonus", 12);
#endif
        flags &= ~SCROLL;
        type = HIDDEN_COUNTER;
        width = height = 0;
        minimum = 0;
        maximum = 999999999;
        set(0);
    }
};
FrameObject * create_addtimebonus_397(int x, int y)
{
    return new (Counter::pool.create()) AddTimeBonus_397(x, y);
}
static Image* images_playerskinmillatail_398_0_0[8];
static Direction direction_playerskinmillatail_398_0_0 = {0, 10, 10, 0, -1, images_playerskinmillatail_398_0_0, 8};
static Image* images_playerskinmillatail_398_0_16[8];
static Direction direction_playerskinmillatail_398_0_16 = {16, 10, 10, 0, -1, images_playerskinmillatail_398_0_16, 8};
static Animation anim_playerskinmillatail_398_0 = {&direction_playerskinmillatail_398_0_0, &direction_playerskinmillatail_398_0_0, &direction_playerskinmillatail_398_0_0, &direction_playerskinmillatail_398_0_0, &direction_playerskinmillatail_398_0_0, &direction_playerskinmillatail_398_0_0, &direction_playerskinmillatail_398_0_0, &direction_playerskinmillatail_398_0_0, NULL, &direction_playerskinmillatail_398_0_16, &direction_playerskinmillatail_398_0_16, &direction_playerskinmillatail_398_0_16, &direction_playerskinmillatail_398_0_16, &direction_playerskinmillatail_398_0_16, &direction_playerskinmillatail_398_0_16, &direction_playerskinmillatail_398_0_16, &direction_playerskinmillatail_398_0_16, &direction_playerskinmillatail_398_0_16, &direction_playerskinmillatail_398_0_16, &direction_playerskinmillatail_398_0_16, &direction_playerskinmillatail_398_0_16, &direction_playerskinmillatail_398_0_16, &direction_playerskinmillatail_398_0_16, &direction_playerskinmillatail_398_0_16, NULL, &direction_playerskinmillatail_398_0_0, &direction_playerskinmillatail_398_0_0, &direction_playerskinmillatail_398_0_0, &direction_playerskinmillatail_398_0_0, &direction_playerskinmillatail_398_0_0, &direction_playerskinmillatail_398_0_0, &direction_playerskinmillatail_398_0_0};
static Image* images_playerskinmillatail_398_1_0[1];
static Direction direction_playerskinmillatail_398_1_0 = {0, 50, 50, 0, -1, images_playerskinmillatail_398_1_0, 1};
static Animation anim_playerskinmillatail_398_1 = {&direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, NULL, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0, &direction_playerskinmillatail_398_1_0};
static Image* images_playerskinmillatail_398_2_0[1];
static Direction direction_playerskinmillatail_398_2_0 = {0, 50, 50, 0, -1, images_playerskinmillatail_398_2_0, 1};
static Animation anim_playerskinmillatail_398_2 = {&direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, NULL, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0, &direction_playerskinmillatail_398_2_0};
static Image* images_playerskinmillatail_398_7_0[1];
static Direction direction_playerskinmillatail_398_7_0 = {0, 50, 50, 0, -1, images_playerskinmillatail_398_7_0, 1};
static Animation anim_playerskinmillatail_398_7 = {&direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, NULL, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0, &direction_playerskinmillatail_398_7_0};
static Image* images_playerskinmillatail_398_8_0[1];
static Direction direction_playerskinmillatail_398_8_0 = {0, 50, 50, 0, -1, images_playerskinmillatail_398_8_0, 1};
static Animation anim_playerskinmillatail_398_8 = {&direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, NULL, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0, &direction_playerskinmillatail_398_8_0};
static Image* images_playerskinmillatail_398_9_0[1];
static Direction direction_playerskinmillatail_398_9_0 = {0, 50, 50, 0, -1, images_playerskinmillatail_398_9_0, 1};
static Animation anim_playerskinmillatail_398_9 = {&direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, NULL, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0, &direction_playerskinmillatail_398_9_0};
static Image* images_playerskinmillatail_398_10_0[1];
static Direction direction_playerskinmillatail_398_10_0 = {0, 50, 50, 0, -1, images_playerskinmillatail_398_10_0, 1};
static Animation anim_playerskinmillatail_398_10 = {&direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, NULL, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0, &direction_playerskinmillatail_398_10_0};
static Image* images_playerskinmillatail_398_11_0[8];
static Direction direction_playerskinmillatail_398_11_0 = {0, 20, 20, 0, -1, images_playerskinmillatail_398_11_0, 8};
static Image* images_playerskinmillatail_398_11_16[8];
static Direction direction_playerskinmillatail_398_11_16 = {16, 20, 20, 0, -1, images_playerskinmillatail_398_11_16, 8};
static Animation anim_playerskinmillatail_398_11 = {&direction_playerskinmillatail_398_11_0, &direction_playerskinmillatail_398_11_0, &direction_playerskinmillatail_398_11_0, &direction_playerskinmillatail_398_11_0, &direction_playerskinmillatail_398_11_0, &direction_playerskinmillatail_398_11_0, &direction_playerskinmillatail_398_11_0, &direction_playerskinmillatail_398_11_0, NULL, &direction_playerskinmillatail_398_11_16, &direction_playerskinmillatail_398_11_16, &direction_playerskinmillatail_398_11_16, &direction_playerskinmillatail_398_11_16, &direction_playerskinmillatail_398_11_16, &direction_playerskinmillatail_398_11_16, &direction_playerskinmillatail_398_11_16, &direction_playerskinmillatail_398_11_16, &direction_playerskinmillatail_398_11_16, &direction_playerskinmillatail_398_11_16, &direction_playerskinmillatail_398_11_16, &direction_playerskinmillatail_398_11_16, &direction_playerskinmillatail_398_11_16, &direction_playerskinmillatail_398_11_16, &direction_playerskinmillatail_398_11_16, NULL, &direction_playerskinmillatail_398_11_0, &direction_playerskinmillatail_398_11_0, &direction_playerskinmillatail_398_11_0, &direction_playerskinmillatail_398_11_0, &direction_playerskinmillatail_398_11_0, &direction_playerskinmillatail_398_11_0, &direction_playerskinmillatail_398_11_0};
static Image* images_playerskinmillatail_398_12_0[8];
static Direction direction_playerskinmillatail_398_12_0 = {0, 20, 20, 0, -1, images_playerskinmillatail_398_12_0, 8};
static Image* images_playerskinmillatail_398_12_16[8];
static Direction direction_playerskinmillatail_398_12_16 = {16, 20, 20, 0, -1, images_playerskinmillatail_398_12_16, 8};
static Animation anim_playerskinmillatail_398_12 = {&direction_playerskinmillatail_398_12_0, &direction_playerskinmillatail_398_12_0, &direction_playerskinmillatail_398_12_0, &direction_playerskinmillatail_398_12_0, &direction_playerskinmillatail_398_12_0, &direction_playerskinmillatail_398_12_0, &direction_playerskinmillatail_398_12_0, &direction_playerskinmillatail_398_12_0, NULL, &direction_playerskinmillatail_398_12_16, &direction_playerskinmillatail_398_12_16, &direction_playerskinmillatail_398_12_16, &direction_playerskinmillatail_398_12_16, &direction_playerskinmillatail_398_12_16, &direction_playerskinmillatail_398_12_16, &direction_playerskinmillatail_398_12_16, &direction_playerskinmillatail_398_12_16, &direction_playerskinmillatail_398_12_16, &direction_playerskinmillatail_398_12_16, &direction_playerskinmillatail_398_12_16, &direction_playerskinmillatail_398_12_16, &direction_playerskinmillatail_398_12_16, &direction_playerskinmillatail_398_12_16, &direction_playerskinmillatail_398_12_16, NULL, &direction_playerskinmillatail_398_12_0, &direction_playerskinmillatail_398_12_0, &direction_playerskinmillatail_398_12_0, &direction_playerskinmillatail_398_12_0, &direction_playerskinmillatail_398_12_0, &direction_playerskinmillatail_398_12_0, &direction_playerskinmillatail_398_12_0};
static Image* images_playerskinmillatail_398_14_0[1];
static Direction direction_playerskinmillatail_398_14_0 = {0, 50, 50, 0, -1, images_playerskinmillatail_398_14_0, 1};
static Animation anim_playerskinmillatail_398_14 = {&direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, NULL, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0, &direction_playerskinmillatail_398_14_0};
static Image* images_playerskinmillatail_398_15_0[8];
static Direction direction_playerskinmillatail_398_15_0 = {0, 15, 15, 0, -1, images_playerskinmillatail_398_15_0, 8};
static Image* images_playerskinmillatail_398_15_16[8];
static Direction direction_playerskinmillatail_398_15_16 = {16, 15, 15, 0, -1, images_playerskinmillatail_398_15_16, 8};
static Animation anim_playerskinmillatail_398_15 = {&direction_playerskinmillatail_398_15_0, &direction_playerskinmillatail_398_15_0, &direction_playerskinmillatail_398_15_0, &direction_playerskinmillatail_398_15_0, &direction_playerskinmillatail_398_15_0, &direction_playerskinmillatail_398_15_0, &direction_playerskinmillatail_398_15_0, &direction_playerskinmillatail_398_15_0, NULL, &direction_playerskinmillatail_398_15_16, &direction_playerskinmillatail_398_15_16, &direction_playerskinmillatail_398_15_16, &direction_playerskinmillatail_398_15_16, &direction_playerskinmillatail_398_15_16, &direction_playerskinmillatail_398_15_16, &direction_playerskinmillatail_398_15_16, &direction_playerskinmillatail_398_15_16, &direction_playerskinmillatail_398_15_16, &direction_playerskinmillatail_398_15_16, &direction_playerskinmillatail_398_15_16, &direction_playerskinmillatail_398_15_16, &direction_playerskinmillatail_398_15_16, &direction_playerskinmillatail_398_15_16, &direction_playerskinmillatail_398_15_16, NULL, &direction_playerskinmillatail_398_15_0, &direction_playerskinmillatail_398_15_0, &direction_playerskinmillatail_398_15_0, &direction_playerskinmillatail_398_15_0, &direction_playerskinmillatail_398_15_0, &direction_playerskinmillatail_398_15_0, &direction_playerskinmillatail_398_15_0};
static Image* images_playerskinmillatail_398_16_0[1];
static Direction direction_playerskinmillatail_398_16_0 = {0, 50, 50, 0, -1, images_playerskinmillatail_398_16_0, 1};
static Animation anim_playerskinmillatail_398_16 = {&direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, NULL, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0, &direction_playerskinmillatail_398_16_0};
static Image* images_playerskinmillatail_398_17_0[8];
static Direction direction_playerskinmillatail_398_17_0 = {0, 20, 20, 0, -1, images_playerskinmillatail_398_17_0, 8};
static Image* images_playerskinmillatail_398_17_16[8];
static Direction direction_playerskinmillatail_398_17_16 = {16, 20, 20, 0, -1, images_playerskinmillatail_398_17_16, 8};
static Animation anim_playerskinmillatail_398_17 = {&direction_playerskinmillatail_398_17_0, &direction_playerskinmillatail_398_17_0, &direction_playerskinmillatail_398_17_0, &direction_playerskinmillatail_398_17_0, &direction_playerskinmillatail_398_17_0, &direction_playerskinmillatail_398_17_0, &direction_playerskinmillatail_398_17_0, &direction_playerskinmillatail_398_17_0, NULL, &direction_playerskinmillatail_398_17_16, &direction_playerskinmillatail_398_17_16, &direction_playerskinmillatail_398_17_16, &direction_playerskinmillatail_398_17_16, &direction_playerskinmillatail_398_17_16, &direction_playerskinmillatail_398_17_16, &direction_playerskinmillatail_398_17_16, &direction_playerskinmillatail_398_17_16, &direction_playerskinmillatail_398_17_16, &direction_playerskinmillatail_398_17_16, &direction_playerskinmillatail_398_17_16, &direction_playerskinmillatail_398_17_16, &direction_playerskinmillatail_398_17_16, &direction_playerskinmillatail_398_17_16, &direction_playerskinmillatail_398_17_16, NULL, &direction_playerskinmillatail_398_17_0, &direction_playerskinmillatail_398_17_0, &direction_playerskinmillatail_398_17_0, &direction_playerskinmillatail_398_17_0, &direction_playerskinmillatail_398_17_0, &direction_playerskinmillatail_398_17_0, &direction_playerskinmillatail_398_17_0};
static Image* images_playerskinmillatail_398_18_0[1];
static Direction direction_playerskinmillatail_398_18_0 = {0, 50, 50, 0, -1, images_playerskinmillatail_398_18_0, 1};
static Animation anim_playerskinmillatail_398_18 = {&direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, NULL, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0, &direction_playerskinmillatail_398_18_0};
static Image* images_playerskinmillatail_398_23_0[1];
static Direction direction_playerskinmillatail_398_23_0 = {0, 50, 50, 0, -1, images_playerskinmillatail_398_23_0, 1};
static Animation anim_playerskinmillatail_398_23 = {&direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, NULL, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0, &direction_playerskinmillatail_398_23_0};
static Image* images_playerskinmillatail_398_24_0[1];
static Direction direction_playerskinmillatail_398_24_0 = {0, 50, 50, 0, -1, images_playerskinmillatail_398_24_0, 1};
static Animation anim_playerskinmillatail_398_24 = {&direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, NULL, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0, &direction_playerskinmillatail_398_24_0};
static Image* images_playerskinmillatail_398_25_0[8];
static Direction direction_playerskinmillatail_398_25_0 = {0, 20, 20, 0, -1, images_playerskinmillatail_398_25_0, 8};
static Image* images_playerskinmillatail_398_25_16[8];
static Direction direction_playerskinmillatail_398_25_16 = {16, 20, 20, 0, -1, images_playerskinmillatail_398_25_16, 8};
static Animation anim_playerskinmillatail_398_25 = {&direction_playerskinmillatail_398_25_0, &direction_playerskinmillatail_398_25_0, &direction_playerskinmillatail_398_25_0, &direction_playerskinmillatail_398_25_0, &direction_playerskinmillatail_398_25_0, &direction_playerskinmillatail_398_25_0, &direction_playerskinmillatail_398_25_0, &direction_playerskinmillatail_398_25_0, NULL, &direction_playerskinmillatail_398_25_16, &direction_playerskinmillatail_398_25_16, &direction_playerskinmillatail_398_25_16, &direction_playerskinmillatail_398_25_16, &direction_playerskinmillatail_398_25_16, &direction_playerskinmillatail_398_25_16, &direction_playerskinmillatail_398_25_16, &direction_playerskinmillatail_398_25_16, &direction_playerskinmillatail_398_25_16, &direction_playerskinmillatail_398_25_16, &direction_playerskinmillatail_398_25_16, &direction_playerskinmillatail_398_25_16, &direction_playerskinmillatail_398_25_16, &direction_playerskinmillatail_398_25_16, &direction_playerskinmillatail_398_25_16, NULL, &direction_playerskinmillatail_398_25_0, &direction_playerskinmillatail_398_25_0, &direction_playerskinmillatail_398_25_0, &direction_playerskinmillatail_398_25_0, &direction_playerskinmillatail_398_25_0, &direction_playerskinmillatail_398_25_0, &direction_playerskinmillatail_398_25_0};
static Image* images_playerskinmillatail_398_26_0[1];
static Direction direction_playerskinmillatail_398_26_0 = {0, 50, 50, 0, -1, images_playerskinmillatail_398_26_0, 1};
static Animation anim_playerskinmillatail_398_26 = {&direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, NULL, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0, &direction_playerskinmillatail_398_26_0};
static Image* images_playerskinmillatail_398_27_0[1];
static Direction direction_playerskinmillatail_398_27_0 = {0, 50, 50, 0, -1, images_playerskinmillatail_398_27_0, 1};
static Animation anim_playerskinmillatail_398_27 = {&direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, NULL, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0, &direction_playerskinmillatail_398_27_0};
static Image* images_playerskinmillatail_398_31_0[6];
static Direction direction_playerskinmillatail_398_31_0 = {0, 30, 30, 0, -1, images_playerskinmillatail_398_31_0, 6};
static Image* images_playerskinmillatail_398_31_16[6];
static Direction direction_playerskinmillatail_398_31_16 = {16, 30, 30, 0, -1, images_playerskinmillatail_398_31_16, 6};
static Animation anim_playerskinmillatail_398_31 = {&direction_playerskinmillatail_398_31_0, &direction_playerskinmillatail_398_31_0, &direction_playerskinmillatail_398_31_0, &direction_playerskinmillatail_398_31_0, &direction_playerskinmillatail_398_31_0, &direction_playerskinmillatail_398_31_0, &direction_playerskinmillatail_398_31_0, &direction_playerskinmillatail_398_31_0, NULL, &direction_playerskinmillatail_398_31_16, &direction_playerskinmillatail_398_31_16, &direction_playerskinmillatail_398_31_16, &direction_playerskinmillatail_398_31_16, &direction_playerskinmillatail_398_31_16, &direction_playerskinmillatail_398_31_16, &direction_playerskinmillatail_398_31_16, &direction_playerskinmillatail_398_31_16, &direction_playerskinmillatail_398_31_16, &direction_playerskinmillatail_398_31_16, &direction_playerskinmillatail_398_31_16, &direction_playerskinmillatail_398_31_16, &direction_playerskinmillatail_398_31_16, &direction_playerskinmillatail_398_31_16, &direction_playerskinmillatail_398_31_16, NULL, &direction_playerskinmillatail_398_31_0, &direction_playerskinmillatail_398_31_0, &direction_playerskinmillatail_398_31_0, &direction_playerskinmillatail_398_31_0, &direction_playerskinmillatail_398_31_0, &direction_playerskinmillatail_398_31_0, &direction_playerskinmillatail_398_31_0};
static Image* images_playerskinmillatail_398_32_0[6];
static Direction direction_playerskinmillatail_398_32_0 = {0, 30, 30, 0, -1, images_playerskinmillatail_398_32_0, 6};
static Image* images_playerskinmillatail_398_32_16[6];
static Direction direction_playerskinmillatail_398_32_16 = {16, 30, 30, 0, -1, images_playerskinmillatail_398_32_16, 6};
static Animation anim_playerskinmillatail_398_32 = {&direction_playerskinmillatail_398_32_0, &direction_playerskinmillatail_398_32_0, &direction_playerskinmillatail_398_32_0, &direction_playerskinmillatail_398_32_0, &direction_playerskinmillatail_398_32_0, &direction_playerskinmillatail_398_32_0, &direction_playerskinmillatail_398_32_0, &direction_playerskinmillatail_398_32_0, NULL, &direction_playerskinmillatail_398_32_16, &direction_playerskinmillatail_398_32_16, &direction_playerskinmillatail_398_32_16, &direction_playerskinmillatail_398_32_16, &direction_playerskinmillatail_398_32_16, &direction_playerskinmillatail_398_32_16, &direction_playerskinmillatail_398_32_16, &direction_playerskinmillatail_398_32_16, &direction_playerskinmillatail_398_32_16, &direction_playerskinmillatail_398_32_16, &direction_playerskinmillatail_398_32_16, &direction_playerskinmillatail_398_32_16, &direction_playerskinmillatail_398_32_16, &direction_playerskinmillatail_398_32_16, &direction_playerskinmillatail_398_32_16, NULL, &direction_playerskinmillatail_398_32_0, &direction_playerskinmillatail_398_32_0, &direction_playerskinmillatail_398_32_0, &direction_playerskinmillatail_398_32_0, &direction_playerskinmillatail_398_32_0, &direction_playerskinmillatail_398_32_0, &direction_playerskinmillatail_398_32_0};
static Image* images_playerskinmillatail_398_35_0[1];
static Direction direction_playerskinmillatail_398_35_0 = {0, 50, 50, 0, -1, images_playerskinmillatail_398_35_0, 1};
static Animation anim_playerskinmillatail_398_35 = {&direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, NULL, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0, &direction_playerskinmillatail_398_35_0};
static Image* images_playerskinmillatail_398_36_0[1];
static Direction direction_playerskinmillatail_398_36_0 = {0, 50, 50, 0, 1, images_playerskinmillatail_398_36_0, 1};
static Animation anim_playerskinmillatail_398_36 = {&direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, NULL, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0, &direction_playerskinmillatail_398_36_0};
static Image* images_playerskinmillatail_398_37_0[15];
static Direction direction_playerskinmillatail_398_37_0 = {0, 20, 20, 7, -1, images_playerskinmillatail_398_37_0, 15};
static Image* images_playerskinmillatail_398_37_1[8];
static Direction direction_playerskinmillatail_398_37_1 = {1, 15, 15, 0, -1, images_playerskinmillatail_398_37_1, 8};
static Image* images_playerskinmillatail_398_37_16[15];
static Direction direction_playerskinmillatail_398_37_16 = {16, 20, 20, 7, -1, images_playerskinmillatail_398_37_16, 15};
static Image* images_playerskinmillatail_398_37_17[8];
static Direction direction_playerskinmillatail_398_37_17 = {17, 15, 15, 0, -1, images_playerskinmillatail_398_37_17, 8};
static Animation anim_playerskinmillatail_398_37 = {&direction_playerskinmillatail_398_37_0, &direction_playerskinmillatail_398_37_1, &direction_playerskinmillatail_398_37_1, &direction_playerskinmillatail_398_37_1, &direction_playerskinmillatail_398_37_1, &direction_playerskinmillatail_398_37_1, &direction_playerskinmillatail_398_37_1, &direction_playerskinmillatail_398_37_1, &direction_playerskinmillatail_398_37_1, &direction_playerskinmillatail_398_37_16, &direction_playerskinmillatail_398_37_16, &direction_playerskinmillatail_398_37_16, &direction_playerskinmillatail_398_37_16, &direction_playerskinmillatail_398_37_16, &direction_playerskinmillatail_398_37_16, &direction_playerskinmillatail_398_37_16, &direction_playerskinmillatail_398_37_16, &direction_playerskinmillatail_398_37_17, &direction_playerskinmillatail_398_37_17, &direction_playerskinmillatail_398_37_17, &direction_playerskinmillatail_398_37_17, &direction_playerskinmillatail_398_37_17, &direction_playerskinmillatail_398_37_17, &direction_playerskinmillatail_398_37_17, &direction_playerskinmillatail_398_37_17, &direction_playerskinmillatail_398_37_0, &direction_playerskinmillatail_398_37_0, &direction_playerskinmillatail_398_37_0, &direction_playerskinmillatail_398_37_0, &direction_playerskinmillatail_398_37_0, &direction_playerskinmillatail_398_37_0, &direction_playerskinmillatail_398_37_0};
static Image* images_playerskinmillatail_398_38_0[1];
static Direction direction_playerskinmillatail_398_38_0 = {0, 50, 50, 0, -1, images_playerskinmillatail_398_38_0, 1};
static Animation anim_playerskinmillatail_398_38 = {&direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, NULL, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0, &direction_playerskinmillatail_398_38_0};
static Image* images_playerskinmillatail_398_40_0[8];
static Direction direction_playerskinmillatail_398_40_0 = {0, 20, 20, 0, -1, images_playerskinmillatail_398_40_0, 8};
static Image* images_playerskinmillatail_398_40_1[1];
static Direction direction_playerskinmillatail_398_40_1 = {1, 50, 50, 0, 1, images_playerskinmillatail_398_40_1, 1};
static Image* images_playerskinmillatail_398_40_4[1];
static Direction direction_playerskinmillatail_398_40_4 = {4, 50, 50, 0, -1, images_playerskinmillatail_398_40_4, 1};
static Image* images_playerskinmillatail_398_40_7[1];
static Direction direction_playerskinmillatail_398_40_7 = {7, 50, 50, 0, 1, images_playerskinmillatail_398_40_7, 1};
static Image* images_playerskinmillatail_398_40_10[1];
static Direction direction_playerskinmillatail_398_40_10 = {10, 50, 50, 0, -1, images_playerskinmillatail_398_40_10, 1};
static Image* images_playerskinmillatail_398_40_14[8];
static Direction direction_playerskinmillatail_398_40_14 = {14, 20, 20, 0, -1, images_playerskinmillatail_398_40_14, 8};
static Image* images_playerskinmillatail_398_40_16[8];
static Direction direction_playerskinmillatail_398_40_16 = {16, 20, 20, 0, -1, images_playerskinmillatail_398_40_16, 8};
static Image* images_playerskinmillatail_398_40_20[1];
static Direction direction_playerskinmillatail_398_40_20 = {20, 50, 50, 0, -1, images_playerskinmillatail_398_40_20, 1};
static Image* images_playerskinmillatail_398_40_26[1];
static Direction direction_playerskinmillatail_398_40_26 = {26, 50, 50, 0, -1, images_playerskinmillatail_398_40_26, 1};
static Image* images_playerskinmillatail_398_40_30[8];
static Direction direction_playerskinmillatail_398_40_30 = {30, 20, 20, 0, -1, images_playerskinmillatail_398_40_30, 8};
static Animation anim_playerskinmillatail_398_40 = {&direction_playerskinmillatail_398_40_0, &direction_playerskinmillatail_398_40_1, &direction_playerskinmillatail_398_40_1, &direction_playerskinmillatail_398_40_4, &direction_playerskinmillatail_398_40_4, &direction_playerskinmillatail_398_40_4, &direction_playerskinmillatail_398_40_7, &direction_playerskinmillatail_398_40_7, &direction_playerskinmillatail_398_40_7, &direction_playerskinmillatail_398_40_10, &direction_playerskinmillatail_398_40_10, &direction_playerskinmillatail_398_40_10, NULL, &direction_playerskinmillatail_398_40_14, &direction_playerskinmillatail_398_40_14, NULL, &direction_playerskinmillatail_398_40_16, &direction_playerskinmillatail_398_40_16, NULL, &direction_playerskinmillatail_398_40_20, &direction_playerskinmillatail_398_40_20, &direction_playerskinmillatail_398_40_20, &direction_playerskinmillatail_398_40_20, NULL, &direction_playerskinmillatail_398_40_26, &direction_playerskinmillatail_398_40_26, &direction_playerskinmillatail_398_40_26, &direction_playerskinmillatail_398_40_26, NULL, &direction_playerskinmillatail_398_40_30, &direction_playerskinmillatail_398_40_30, NULL};
static Image* images_playerskinmillatail_398_41_0[8];
static Direction direction_playerskinmillatail_398_41_0 = {0, 20, 20, 0, -1, images_playerskinmillatail_398_41_0, 8};
static Image* images_playerskinmillatail_398_41_7[8];
static Direction direction_playerskinmillatail_398_41_7 = {7, 20, 20, 0, -1, images_playerskinmillatail_398_41_7, 8};
static Image* images_playerskinmillatail_398_41_13[8];
static Direction direction_playerskinmillatail_398_41_13 = {13, 20, 20, 0, -1, images_playerskinmillatail_398_41_13, 8};
static Image* images_playerskinmillatail_398_41_14[1];
static Direction direction_playerskinmillatail_398_41_14 = {14, 50, 50, 0, 1, images_playerskinmillatail_398_41_14, 1};
static Image* images_playerskinmillatail_398_41_15[1];
static Direction direction_playerskinmillatail_398_41_15 = {15, 50, 50, 0, 1, images_playerskinmillatail_398_41_15, 1};
static Image* images_playerskinmillatail_398_41_16[8];
static Direction direction_playerskinmillatail_398_41_16 = {16, 20, 20, 0, -1, images_playerskinmillatail_398_41_16, 8};
static Image* images_playerskinmillatail_398_41_24[1];
static Direction direction_playerskinmillatail_398_41_24 = {24, 0, 0, 0, -1, images_playerskinmillatail_398_41_24, 1};
static Image* images_playerskinmillatail_398_41_29[8];
static Direction direction_playerskinmillatail_398_41_29 = {29, 20, 20, 0, -1, images_playerskinmillatail_398_41_29, 8};
static Image* images_playerskinmillatail_398_41_30[1];
static Direction direction_playerskinmillatail_398_41_30 = {30, 50, 50, 0, 1, images_playerskinmillatail_398_41_30, 1};
static Image* images_playerskinmillatail_398_41_31[1];
static Direction direction_playerskinmillatail_398_41_31 = {31, 50, 50, 0, 1, images_playerskinmillatail_398_41_31, 1};
static Animation anim_playerskinmillatail_398_41 = {&direction_playerskinmillatail_398_41_0, &direction_playerskinmillatail_398_41_0, &direction_playerskinmillatail_398_41_0, &direction_playerskinmillatail_398_41_0, &direction_playerskinmillatail_398_41_7, &direction_playerskinmillatail_398_41_7, &direction_playerskinmillatail_398_41_7, &direction_playerskinmillatail_398_41_7, &direction_playerskinmillatail_398_41_7, &direction_playerskinmillatail_398_41_7, NULL, &direction_playerskinmillatail_398_41_13, &direction_playerskinmillatail_398_41_13, &direction_playerskinmillatail_398_41_13, &direction_playerskinmillatail_398_41_14, &direction_playerskinmillatail_398_41_15, &direction_playerskinmillatail_398_41_16, &direction_playerskinmillatail_398_41_16, &direction_playerskinmillatail_398_41_16, &direction_playerskinmillatail_398_41_16, NULL, &direction_playerskinmillatail_398_41_24, &direction_playerskinmillatail_398_41_24, &direction_playerskinmillatail_398_41_24, &direction_playerskinmillatail_398_41_24, &direction_playerskinmillatail_398_41_24, &direction_playerskinmillatail_398_41_24, &direction_playerskinmillatail_398_41_29, &direction_playerskinmillatail_398_41_29, &direction_playerskinmillatail_398_41_29, &direction_playerskinmillatail_398_41_30, &direction_playerskinmillatail_398_41_31};
static Animation * anim_array_playerskinmillatail_398[42] = {&anim_playerskinmillatail_398_0, &anim_playerskinmillatail_398_1, &anim_playerskinmillatail_398_2, NULL, NULL, NULL, NULL, &anim_playerskinmillatail_398_7, &anim_playerskinmillatail_398_8, &anim_playerskinmillatail_398_9, &anim_playerskinmillatail_398_10, &anim_playerskinmillatail_398_11, &anim_playerskinmillatail_398_12, NULL, &anim_playerskinmillatail_398_14, &anim_playerskinmillatail_398_15, &anim_playerskinmillatail_398_16, &anim_playerskinmillatail_398_17, &anim_playerskinmillatail_398_18, NULL, NULL, NULL, NULL, &anim_playerskinmillatail_398_23, &anim_playerskinmillatail_398_24, &anim_playerskinmillatail_398_25, &anim_playerskinmillatail_398_26, &anim_playerskinmillatail_398_27, NULL, NULL, NULL, &anim_playerskinmillatail_398_31, &anim_playerskinmillatail_398_32, NULL, NULL, &anim_playerskinmillatail_398_35, &anim_playerskinmillatail_398_36, &anim_playerskinmillatail_398_37, &anim_playerskinmillatail_398_38, NULL, &anim_playerskinmillatail_398_40, &anim_playerskinmillatail_398_41};
static Animations anim_playerskinmillatail_398 = {42, &anim_array_playerskinmillatail_398[0]};
static bool anim_playerskinmillatail_398_initialized;
class PlayerSkinMillaTail_398 : public Active
{
public:
    PlayerSkinMillaTail_398(int x, int y) : Active(x, y, PlayerSkinMillaTail_398_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("PlayerSkin_MillaTail", 20);
#endif
        set_visible(false);
        this->animations = &anim_playerskinmillatail_398;
        if (!anim_playerskinmillatail_398_initialized) {
            anim_playerskinmillatail_398_initialized = true;
            images_playerskinmillatail_398_0_0[0] = get_internal_image(1987);
            images_playerskinmillatail_398_0_0[1] = get_internal_image(409);
            images_playerskinmillatail_398_0_0[2] = get_internal_image(539);
            images_playerskinmillatail_398_0_0[3] = get_internal_image(908);
            images_playerskinmillatail_398_0_0[4] = get_internal_image(2005);
            images_playerskinmillatail_398_0_0[5] = get_internal_image(3438);
            images_playerskinmillatail_398_0_0[6] = get_internal_image(2102);
            images_playerskinmillatail_398_0_0[7] = get_internal_image(3355);
            images_playerskinmillatail_398_0_16[0] = get_internal_image(1432);
            images_playerskinmillatail_398_0_16[1] = get_internal_image(4070);
            images_playerskinmillatail_398_0_16[2] = get_internal_image(5937);
            images_playerskinmillatail_398_0_16[3] = get_internal_image(6349);
            images_playerskinmillatail_398_0_16[4] = get_internal_image(6664);
            images_playerskinmillatail_398_0_16[5] = get_internal_image(6785);
            images_playerskinmillatail_398_0_16[6] = get_internal_image(6819);
            images_playerskinmillatail_398_0_16[7] = get_internal_image(6844);
            images_playerskinmillatail_398_1_0[0] = get_internal_image(2892);
            images_playerskinmillatail_398_2_0[0] = get_internal_image(2892);
            images_playerskinmillatail_398_7_0[0] = get_internal_image(2892);
            images_playerskinmillatail_398_8_0[0] = get_internal_image(2892);
            images_playerskinmillatail_398_9_0[0] = get_internal_image(2892);
            images_playerskinmillatail_398_10_0[0] = get_internal_image(2892);
            images_playerskinmillatail_398_11_0[0] = get_internal_image(11567);
            images_playerskinmillatail_398_11_0[1] = get_internal_image(11802);
            images_playerskinmillatail_398_11_0[2] = get_internal_image(11804);
            images_playerskinmillatail_398_11_0[3] = get_internal_image(11932);
            images_playerskinmillatail_398_11_0[4] = get_internal_image(11933);
            images_playerskinmillatail_398_11_0[5] = get_internal_image(12818);
            images_playerskinmillatail_398_11_0[6] = get_internal_image(14342);
            images_playerskinmillatail_398_11_0[7] = get_internal_image(14512);
            images_playerskinmillatail_398_11_16[0] = get_internal_image(15875);
            images_playerskinmillatail_398_11_16[1] = get_internal_image(15908);
            images_playerskinmillatail_398_11_16[2] = get_internal_image(15909);
            images_playerskinmillatail_398_11_16[3] = get_internal_image(16050);
            images_playerskinmillatail_398_11_16[4] = get_internal_image(16051);
            images_playerskinmillatail_398_11_16[5] = get_internal_image(16052);
            images_playerskinmillatail_398_11_16[6] = get_internal_image(16053);
            images_playerskinmillatail_398_11_16[7] = get_internal_image(16054);
            images_playerskinmillatail_398_12_0[0] = get_internal_image(7790);
            images_playerskinmillatail_398_12_0[1] = get_internal_image(8158);
            images_playerskinmillatail_398_12_0[2] = get_internal_image(8695);
            images_playerskinmillatail_398_12_0[3] = get_internal_image(8864);
            images_playerskinmillatail_398_12_0[4] = get_internal_image(8906);
            images_playerskinmillatail_398_12_0[5] = get_internal_image(8936);
            images_playerskinmillatail_398_12_0[6] = get_internal_image(8945);
            images_playerskinmillatail_398_12_0[7] = get_internal_image(8948);
            images_playerskinmillatail_398_12_16[0] = get_internal_image(10578);
            images_playerskinmillatail_398_12_16[1] = get_internal_image(10611);
            images_playerskinmillatail_398_12_16[2] = get_internal_image(10612);
            images_playerskinmillatail_398_12_16[3] = get_internal_image(10625);
            images_playerskinmillatail_398_12_16[4] = get_internal_image(10709);
            images_playerskinmillatail_398_12_16[5] = get_internal_image(10710);
            images_playerskinmillatail_398_12_16[6] = get_internal_image(11030);
            images_playerskinmillatail_398_12_16[7] = get_internal_image(11548);
            images_playerskinmillatail_398_14_0[0] = get_internal_image(2892);
            images_playerskinmillatail_398_15_0[0] = get_internal_image(8082);
            images_playerskinmillatail_398_15_0[1] = get_internal_image(6909);
            images_playerskinmillatail_398_15_0[2] = get_internal_image(6978);
            images_playerskinmillatail_398_15_0[3] = get_internal_image(6982);
            images_playerskinmillatail_398_15_0[4] = get_internal_image(7045);
            images_playerskinmillatail_398_15_0[5] = get_internal_image(7046);
            images_playerskinmillatail_398_15_0[6] = get_internal_image(7081);
            images_playerskinmillatail_398_15_0[7] = get_internal_image(7287);
            images_playerskinmillatail_398_15_16[0] = get_internal_image(7707);
            images_playerskinmillatail_398_15_16[1] = get_internal_image(7708);
            images_playerskinmillatail_398_15_16[2] = get_internal_image(7709);
            images_playerskinmillatail_398_15_16[3] = get_internal_image(7710);
            images_playerskinmillatail_398_15_16[4] = get_internal_image(7711);
            images_playerskinmillatail_398_15_16[5] = get_internal_image(7712);
            images_playerskinmillatail_398_15_16[6] = get_internal_image(7713);
            images_playerskinmillatail_398_15_16[7] = get_internal_image(7714);
            images_playerskinmillatail_398_16_0[0] = get_internal_image(2892);
            images_playerskinmillatail_398_17_0[0] = get_internal_image(8082);
            images_playerskinmillatail_398_17_0[1] = get_internal_image(6909);
            images_playerskinmillatail_398_17_0[2] = get_internal_image(6978);
            images_playerskinmillatail_398_17_0[3] = get_internal_image(6982);
            images_playerskinmillatail_398_17_0[4] = get_internal_image(7045);
            images_playerskinmillatail_398_17_0[5] = get_internal_image(7046);
            images_playerskinmillatail_398_17_0[6] = get_internal_image(7081);
            images_playerskinmillatail_398_17_0[7] = get_internal_image(7287);
            images_playerskinmillatail_398_17_16[0] = get_internal_image(7707);
            images_playerskinmillatail_398_17_16[1] = get_internal_image(7708);
            images_playerskinmillatail_398_17_16[2] = get_internal_image(7709);
            images_playerskinmillatail_398_17_16[3] = get_internal_image(7710);
            images_playerskinmillatail_398_17_16[4] = get_internal_image(7711);
            images_playerskinmillatail_398_17_16[5] = get_internal_image(7712);
            images_playerskinmillatail_398_17_16[6] = get_internal_image(7713);
            images_playerskinmillatail_398_17_16[7] = get_internal_image(7714);
            images_playerskinmillatail_398_18_0[0] = get_internal_image(2892);
            images_playerskinmillatail_398_23_0[0] = get_internal_image(2892);
            images_playerskinmillatail_398_24_0[0] = get_internal_image(2892);
            images_playerskinmillatail_398_25_0[0] = get_internal_image(7388);
            images_playerskinmillatail_398_25_0[1] = get_internal_image(7390);
            images_playerskinmillatail_398_25_0[2] = get_internal_image(6910);
            images_playerskinmillatail_398_25_0[3] = get_internal_image(6939);
            images_playerskinmillatail_398_25_0[4] = get_internal_image(6942);
            images_playerskinmillatail_398_25_0[5] = get_internal_image(6943);
            images_playerskinmillatail_398_25_0[6] = get_internal_image(6945);
            images_playerskinmillatail_398_25_0[7] = get_internal_image(7385);
            images_playerskinmillatail_398_25_16[0] = get_internal_image(7389);
            images_playerskinmillatail_398_25_16[1] = get_internal_image(7505);
            images_playerskinmillatail_398_25_16[2] = get_internal_image(7506);
            images_playerskinmillatail_398_25_16[3] = get_internal_image(7507);
            images_playerskinmillatail_398_25_16[4] = get_internal_image(7508);
            images_playerskinmillatail_398_25_16[5] = get_internal_image(7509);
            images_playerskinmillatail_398_25_16[6] = get_internal_image(7510);
            images_playerskinmillatail_398_25_16[7] = get_internal_image(7511);
            images_playerskinmillatail_398_26_0[0] = get_internal_image(2892);
            images_playerskinmillatail_398_27_0[0] = get_internal_image(2892);
            images_playerskinmillatail_398_31_0[0] = get_internal_image(14228);
            images_playerskinmillatail_398_31_0[1] = get_internal_image(14223);
            images_playerskinmillatail_398_31_0[2] = get_internal_image(14224);
            images_playerskinmillatail_398_31_0[3] = get_internal_image(14225);
            images_playerskinmillatail_398_31_0[4] = get_internal_image(14226);
            images_playerskinmillatail_398_31_0[5] = get_internal_image(14227);
            images_playerskinmillatail_398_31_16[0] = get_internal_image(14229);
            images_playerskinmillatail_398_31_16[1] = get_internal_image(14230);
            images_playerskinmillatail_398_31_16[2] = get_internal_image(14231);
            images_playerskinmillatail_398_31_16[3] = get_internal_image(14232);
            images_playerskinmillatail_398_31_16[4] = get_internal_image(14233);
            images_playerskinmillatail_398_31_16[5] = get_internal_image(14234);
            images_playerskinmillatail_398_32_0[0] = get_internal_image(14193);
            images_playerskinmillatail_398_32_0[1] = get_internal_image(14196);
            images_playerskinmillatail_398_32_0[2] = get_internal_image(14194);
            images_playerskinmillatail_398_32_0[3] = get_internal_image(14198);
            images_playerskinmillatail_398_32_0[4] = get_internal_image(14199);
            images_playerskinmillatail_398_32_0[5] = get_internal_image(14201);
            images_playerskinmillatail_398_32_16[0] = get_internal_image(14195);
            images_playerskinmillatail_398_32_16[1] = get_internal_image(14197);
            images_playerskinmillatail_398_32_16[2] = get_internal_image(14200);
            images_playerskinmillatail_398_32_16[3] = get_internal_image(14202);
            images_playerskinmillatail_398_32_16[4] = get_internal_image(14203);
            images_playerskinmillatail_398_32_16[5] = get_internal_image(14204);
            images_playerskinmillatail_398_35_0[0] = get_internal_image(2892);
            images_playerskinmillatail_398_36_0[0] = get_internal_image(2892);
            images_playerskinmillatail_398_37_0[0] = get_internal_image(14415);
            images_playerskinmillatail_398_37_0[1] = get_internal_image(14415);
            images_playerskinmillatail_398_37_0[2] = get_internal_image(14415);
            images_playerskinmillatail_398_37_0[3] = get_internal_image(14415);
            images_playerskinmillatail_398_37_0[4] = get_internal_image(14415);
            images_playerskinmillatail_398_37_0[5] = get_internal_image(14415);
            images_playerskinmillatail_398_37_0[6] = get_internal_image(14415);
            images_playerskinmillatail_398_37_0[7] = get_internal_image(1987);
            images_playerskinmillatail_398_37_0[8] = get_internal_image(409);
            images_playerskinmillatail_398_37_0[9] = get_internal_image(539);
            images_playerskinmillatail_398_37_0[10] = get_internal_image(908);
            images_playerskinmillatail_398_37_0[11] = get_internal_image(2005);
            images_playerskinmillatail_398_37_0[12] = get_internal_image(3438);
            images_playerskinmillatail_398_37_0[13] = get_internal_image(2102);
            images_playerskinmillatail_398_37_0[14] = get_internal_image(3355);
            images_playerskinmillatail_398_37_1[0] = get_internal_image(1987);
            images_playerskinmillatail_398_37_1[1] = get_internal_image(409);
            images_playerskinmillatail_398_37_1[2] = get_internal_image(539);
            images_playerskinmillatail_398_37_1[3] = get_internal_image(908);
            images_playerskinmillatail_398_37_1[4] = get_internal_image(2005);
            images_playerskinmillatail_398_37_1[5] = get_internal_image(3438);
            images_playerskinmillatail_398_37_1[6] = get_internal_image(2102);
            images_playerskinmillatail_398_37_1[7] = get_internal_image(3355);
            images_playerskinmillatail_398_37_16[0] = get_internal_image(14415);
            images_playerskinmillatail_398_37_16[1] = get_internal_image(14415);
            images_playerskinmillatail_398_37_16[2] = get_internal_image(14415);
            images_playerskinmillatail_398_37_16[3] = get_internal_image(14415);
            images_playerskinmillatail_398_37_16[4] = get_internal_image(14415);
            images_playerskinmillatail_398_37_16[5] = get_internal_image(14415);
            images_playerskinmillatail_398_37_16[6] = get_internal_image(14415);
            images_playerskinmillatail_398_37_16[7] = get_internal_image(1432);
            images_playerskinmillatail_398_37_16[8] = get_internal_image(4070);
            images_playerskinmillatail_398_37_16[9] = get_internal_image(5937);
            images_playerskinmillatail_398_37_16[10] = get_internal_image(6349);
            images_playerskinmillatail_398_37_16[11] = get_internal_image(6664);
            images_playerskinmillatail_398_37_16[12] = get_internal_image(6785);
            images_playerskinmillatail_398_37_16[13] = get_internal_image(6819);
            images_playerskinmillatail_398_37_16[14] = get_internal_image(6844);
            images_playerskinmillatail_398_37_17[0] = get_internal_image(1432);
            images_playerskinmillatail_398_37_17[1] = get_internal_image(4070);
            images_playerskinmillatail_398_37_17[2] = get_internal_image(5937);
            images_playerskinmillatail_398_37_17[3] = get_internal_image(6349);
            images_playerskinmillatail_398_37_17[4] = get_internal_image(6664);
            images_playerskinmillatail_398_37_17[5] = get_internal_image(6785);
            images_playerskinmillatail_398_37_17[6] = get_internal_image(6819);
            images_playerskinmillatail_398_37_17[7] = get_internal_image(6844);
            images_playerskinmillatail_398_38_0[0] = get_internal_image(8374);
            images_playerskinmillatail_398_40_0[0] = get_internal_image(1987);
            images_playerskinmillatail_398_40_0[1] = get_internal_image(409);
            images_playerskinmillatail_398_40_0[2] = get_internal_image(539);
            images_playerskinmillatail_398_40_0[3] = get_internal_image(908);
            images_playerskinmillatail_398_40_0[4] = get_internal_image(2005);
            images_playerskinmillatail_398_40_0[5] = get_internal_image(3438);
            images_playerskinmillatail_398_40_0[6] = get_internal_image(2102);
            images_playerskinmillatail_398_40_0[7] = get_internal_image(3355);
            images_playerskinmillatail_398_40_1[0] = get_internal_image(2892);
            images_playerskinmillatail_398_40_4[0] = get_internal_image(2102);
            images_playerskinmillatail_398_40_7[0] = get_internal_image(2892);
            images_playerskinmillatail_398_40_10[0] = get_internal_image(2892);
            images_playerskinmillatail_398_40_14[0] = get_internal_image(7474);
            images_playerskinmillatail_398_40_14[1] = get_internal_image(7478);
            images_playerskinmillatail_398_40_14[2] = get_internal_image(7480);
            images_playerskinmillatail_398_40_14[3] = get_internal_image(7479);
            images_playerskinmillatail_398_40_14[4] = get_internal_image(7481);
            images_playerskinmillatail_398_40_14[5] = get_internal_image(7482);
            images_playerskinmillatail_398_40_14[6] = get_internal_image(7484);
            images_playerskinmillatail_398_40_14[7] = get_internal_image(7485);
            images_playerskinmillatail_398_40_16[0] = get_internal_image(1432);
            images_playerskinmillatail_398_40_16[1] = get_internal_image(4070);
            images_playerskinmillatail_398_40_16[2] = get_internal_image(5937);
            images_playerskinmillatail_398_40_16[3] = get_internal_image(6349);
            images_playerskinmillatail_398_40_16[4] = get_internal_image(6664);
            images_playerskinmillatail_398_40_16[5] = get_internal_image(6785);
            images_playerskinmillatail_398_40_16[6] = get_internal_image(6819);
            images_playerskinmillatail_398_40_16[7] = get_internal_image(6844);
            images_playerskinmillatail_398_40_20[0] = get_internal_image(6819);
            images_playerskinmillatail_398_40_26[0] = get_internal_image(2892);
            images_playerskinmillatail_398_40_30[0] = get_internal_image(1432);
            images_playerskinmillatail_398_40_30[1] = get_internal_image(4070);
            images_playerskinmillatail_398_40_30[2] = get_internal_image(5937);
            images_playerskinmillatail_398_40_30[3] = get_internal_image(6349);
            images_playerskinmillatail_398_40_30[4] = get_internal_image(6664);
            images_playerskinmillatail_398_40_30[5] = get_internal_image(6785);
            images_playerskinmillatail_398_40_30[6] = get_internal_image(6819);
            images_playerskinmillatail_398_40_30[7] = get_internal_image(6844);
            images_playerskinmillatail_398_41_0[0] = get_internal_image(1987);
            images_playerskinmillatail_398_41_0[1] = get_internal_image(409);
            images_playerskinmillatail_398_41_0[2] = get_internal_image(539);
            images_playerskinmillatail_398_41_0[3] = get_internal_image(908);
            images_playerskinmillatail_398_41_0[4] = get_internal_image(2005);
            images_playerskinmillatail_398_41_0[5] = get_internal_image(3438);
            images_playerskinmillatail_398_41_0[6] = get_internal_image(2102);
            images_playerskinmillatail_398_41_0[7] = get_internal_image(3355);
            images_playerskinmillatail_398_41_7[0] = get_internal_image(134);
            images_playerskinmillatail_398_41_7[1] = get_internal_image(160);
            images_playerskinmillatail_398_41_7[2] = get_internal_image(1258);
            images_playerskinmillatail_398_41_7[3] = get_internal_image(1534);
            images_playerskinmillatail_398_41_7[4] = get_internal_image(2530);
            images_playerskinmillatail_398_41_7[5] = get_internal_image(3118);
            images_playerskinmillatail_398_41_7[6] = get_internal_image(5480);
            images_playerskinmillatail_398_41_7[7] = get_internal_image(9351);
            images_playerskinmillatail_398_41_13[0] = get_internal_image(1432);
            images_playerskinmillatail_398_41_13[1] = get_internal_image(4070);
            images_playerskinmillatail_398_41_13[2] = get_internal_image(5937);
            images_playerskinmillatail_398_41_13[3] = get_internal_image(6349);
            images_playerskinmillatail_398_41_13[4] = get_internal_image(6664);
            images_playerskinmillatail_398_41_13[5] = get_internal_image(6785);
            images_playerskinmillatail_398_41_13[6] = get_internal_image(6819);
            images_playerskinmillatail_398_41_13[7] = get_internal_image(6844);
            images_playerskinmillatail_398_41_14[0] = get_internal_image(2892);
            images_playerskinmillatail_398_41_15[0] = get_internal_image(2892);
            images_playerskinmillatail_398_41_16[0] = get_internal_image(1432);
            images_playerskinmillatail_398_41_16[1] = get_internal_image(4070);
            images_playerskinmillatail_398_41_16[2] = get_internal_image(5937);
            images_playerskinmillatail_398_41_16[3] = get_internal_image(6349);
            images_playerskinmillatail_398_41_16[4] = get_internal_image(6664);
            images_playerskinmillatail_398_41_16[5] = get_internal_image(6785);
            images_playerskinmillatail_398_41_16[6] = get_internal_image(6819);
            images_playerskinmillatail_398_41_16[7] = get_internal_image(6844);
            images_playerskinmillatail_398_41_24[0] = get_internal_image(2892);
            images_playerskinmillatail_398_41_29[0] = get_internal_image(1987);
            images_playerskinmillatail_398_41_29[1] = get_internal_image(409);
            images_playerskinmillatail_398_41_29[2] = get_internal_image(539);
            images_playerskinmillatail_398_41_29[3] = get_internal_image(908);
            images_playerskinmillatail_398_41_29[4] = get_internal_image(2005);
            images_playerskinmillatail_398_41_29[5] = get_internal_image(3438);
            images_playerskinmillatail_398_41_29[6] = get_internal_image(2102);
            images_playerskinmillatail_398_41_29[7] = get_internal_image(3355);
            images_playerskinmillatail_398_41_30[0] = get_internal_image(2892);
            images_playerskinmillatail_398_41_31[0] = get_internal_image(2892);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playerskinmillatail_398(int x, int y)
{
    return new (Active::pool.create()) PlayerSkinMillaTail_398(x, y);
}
static Image* images_playerskincarolbike_399_0_0[3];
static Direction direction_playerskincarolbike_399_0_0 = {0, 70, 70, 0, -1, images_playerskincarolbike_399_0_0, 3};
static Image* images_playerskincarolbike_399_0_1[42];
static Direction direction_playerskincarolbike_399_0_1 = {1, 70, 70, 0, -1, images_playerskincarolbike_399_0_1, 42};
static Image* images_playerskincarolbike_399_0_16[3];
static Direction direction_playerskincarolbike_399_0_16 = {16, 70, 70, 0, -1, images_playerskincarolbike_399_0_16, 3};
static Image* images_playerskincarolbike_399_0_17[42];
static Direction direction_playerskincarolbike_399_0_17 = {17, 70, 70, 0, -1, images_playerskincarolbike_399_0_17, 42};
static Animation anim_playerskincarolbike_399_0 = {&direction_playerskincarolbike_399_0_0, &direction_playerskincarolbike_399_0_1, &direction_playerskincarolbike_399_0_1, &direction_playerskincarolbike_399_0_1, &direction_playerskincarolbike_399_0_1, &direction_playerskincarolbike_399_0_1, &direction_playerskincarolbike_399_0_1, &direction_playerskincarolbike_399_0_1, &direction_playerskincarolbike_399_0_1, &direction_playerskincarolbike_399_0_16, &direction_playerskincarolbike_399_0_16, &direction_playerskincarolbike_399_0_16, &direction_playerskincarolbike_399_0_16, &direction_playerskincarolbike_399_0_16, &direction_playerskincarolbike_399_0_16, &direction_playerskincarolbike_399_0_16, &direction_playerskincarolbike_399_0_16, &direction_playerskincarolbike_399_0_17, &direction_playerskincarolbike_399_0_17, &direction_playerskincarolbike_399_0_17, &direction_playerskincarolbike_399_0_17, &direction_playerskincarolbike_399_0_17, &direction_playerskincarolbike_399_0_17, &direction_playerskincarolbike_399_0_17, &direction_playerskincarolbike_399_0_17, &direction_playerskincarolbike_399_0_0, &direction_playerskincarolbike_399_0_0, &direction_playerskincarolbike_399_0_0, &direction_playerskincarolbike_399_0_0, &direction_playerskincarolbike_399_0_0, &direction_playerskincarolbike_399_0_0, &direction_playerskincarolbike_399_0_0};
static Image* images_playerskincarolbike_399_1_0[2];
static Direction direction_playerskincarolbike_399_1_0 = {0, 70, 70, 0, -1, images_playerskincarolbike_399_1_0, 2};
static Image* images_playerskincarolbike_399_1_16[2];
static Direction direction_playerskincarolbike_399_1_16 = {16, 70, 70, 0, -1, images_playerskincarolbike_399_1_16, 2};
static Animation anim_playerskincarolbike_399_1 = {&direction_playerskincarolbike_399_1_0, &direction_playerskincarolbike_399_1_0, &direction_playerskincarolbike_399_1_0, &direction_playerskincarolbike_399_1_0, &direction_playerskincarolbike_399_1_0, &direction_playerskincarolbike_399_1_0, &direction_playerskincarolbike_399_1_0, &direction_playerskincarolbike_399_1_0, NULL, &direction_playerskincarolbike_399_1_16, &direction_playerskincarolbike_399_1_16, &direction_playerskincarolbike_399_1_16, &direction_playerskincarolbike_399_1_16, &direction_playerskincarolbike_399_1_16, &direction_playerskincarolbike_399_1_16, &direction_playerskincarolbike_399_1_16, &direction_playerskincarolbike_399_1_16, &direction_playerskincarolbike_399_1_16, &direction_playerskincarolbike_399_1_16, &direction_playerskincarolbike_399_1_16, &direction_playerskincarolbike_399_1_16, &direction_playerskincarolbike_399_1_16, &direction_playerskincarolbike_399_1_16, &direction_playerskincarolbike_399_1_16, NULL, &direction_playerskincarolbike_399_1_0, &direction_playerskincarolbike_399_1_0, &direction_playerskincarolbike_399_1_0, &direction_playerskincarolbike_399_1_0, &direction_playerskincarolbike_399_1_0, &direction_playerskincarolbike_399_1_0, &direction_playerskincarolbike_399_1_0};
static Image* images_playerskincarolbike_399_2_0[2];
static Direction direction_playerskincarolbike_399_2_0 = {0, 70, 70, 0, -1, images_playerskincarolbike_399_2_0, 2};
static Image* images_playerskincarolbike_399_2_16[2];
static Direction direction_playerskincarolbike_399_2_16 = {16, 70, 70, 0, -1, images_playerskincarolbike_399_2_16, 2};
static Animation anim_playerskincarolbike_399_2 = {&direction_playerskincarolbike_399_2_0, &direction_playerskincarolbike_399_2_0, &direction_playerskincarolbike_399_2_0, &direction_playerskincarolbike_399_2_0, &direction_playerskincarolbike_399_2_0, &direction_playerskincarolbike_399_2_0, &direction_playerskincarolbike_399_2_0, &direction_playerskincarolbike_399_2_0, NULL, &direction_playerskincarolbike_399_2_16, &direction_playerskincarolbike_399_2_16, &direction_playerskincarolbike_399_2_16, &direction_playerskincarolbike_399_2_16, &direction_playerskincarolbike_399_2_16, &direction_playerskincarolbike_399_2_16, &direction_playerskincarolbike_399_2_16, &direction_playerskincarolbike_399_2_16, &direction_playerskincarolbike_399_2_16, &direction_playerskincarolbike_399_2_16, &direction_playerskincarolbike_399_2_16, &direction_playerskincarolbike_399_2_16, &direction_playerskincarolbike_399_2_16, &direction_playerskincarolbike_399_2_16, &direction_playerskincarolbike_399_2_16, NULL, &direction_playerskincarolbike_399_2_0, &direction_playerskincarolbike_399_2_0, &direction_playerskincarolbike_399_2_0, &direction_playerskincarolbike_399_2_0, &direction_playerskincarolbike_399_2_0, &direction_playerskincarolbike_399_2_0, &direction_playerskincarolbike_399_2_0};
static Image* images_playerskincarolbike_399_7_0[8];
static Direction direction_playerskincarolbike_399_7_0 = {0, 17, 17, 0, -1, images_playerskincarolbike_399_7_0, 8};
static Image* images_playerskincarolbike_399_7_16[8];
static Direction direction_playerskincarolbike_399_7_16 = {16, 17, 17, 0, -1, images_playerskincarolbike_399_7_16, 8};
static Animation anim_playerskincarolbike_399_7 = {&direction_playerskincarolbike_399_7_0, &direction_playerskincarolbike_399_7_0, &direction_playerskincarolbike_399_7_0, &direction_playerskincarolbike_399_7_0, &direction_playerskincarolbike_399_7_0, &direction_playerskincarolbike_399_7_0, &direction_playerskincarolbike_399_7_0, &direction_playerskincarolbike_399_7_0, NULL, &direction_playerskincarolbike_399_7_16, &direction_playerskincarolbike_399_7_16, &direction_playerskincarolbike_399_7_16, &direction_playerskincarolbike_399_7_16, &direction_playerskincarolbike_399_7_16, &direction_playerskincarolbike_399_7_16, &direction_playerskincarolbike_399_7_16, &direction_playerskincarolbike_399_7_16, &direction_playerskincarolbike_399_7_16, &direction_playerskincarolbike_399_7_16, &direction_playerskincarolbike_399_7_16, &direction_playerskincarolbike_399_7_16, &direction_playerskincarolbike_399_7_16, &direction_playerskincarolbike_399_7_16, &direction_playerskincarolbike_399_7_16, NULL, &direction_playerskincarolbike_399_7_0, &direction_playerskincarolbike_399_7_0, &direction_playerskincarolbike_399_7_0, &direction_playerskincarolbike_399_7_0, &direction_playerskincarolbike_399_7_0, &direction_playerskincarolbike_399_7_0, &direction_playerskincarolbike_399_7_0};
static Image* images_playerskincarolbike_399_8_0[9];
static Direction direction_playerskincarolbike_399_8_0 = {0, 50, 50, 8, 3, images_playerskincarolbike_399_8_0, 9};
static Image* images_playerskincarolbike_399_8_16[9];
static Direction direction_playerskincarolbike_399_8_16 = {16, 50, 50, 8, 3, images_playerskincarolbike_399_8_16, 9};
static Animation anim_playerskincarolbike_399_8 = {&direction_playerskincarolbike_399_8_0, &direction_playerskincarolbike_399_8_0, &direction_playerskincarolbike_399_8_0, &direction_playerskincarolbike_399_8_0, &direction_playerskincarolbike_399_8_0, &direction_playerskincarolbike_399_8_0, &direction_playerskincarolbike_399_8_0, &direction_playerskincarolbike_399_8_0, NULL, &direction_playerskincarolbike_399_8_16, &direction_playerskincarolbike_399_8_16, &direction_playerskincarolbike_399_8_16, &direction_playerskincarolbike_399_8_16, &direction_playerskincarolbike_399_8_16, &direction_playerskincarolbike_399_8_16, &direction_playerskincarolbike_399_8_16, &direction_playerskincarolbike_399_8_16, &direction_playerskincarolbike_399_8_16, &direction_playerskincarolbike_399_8_16, &direction_playerskincarolbike_399_8_16, &direction_playerskincarolbike_399_8_16, &direction_playerskincarolbike_399_8_16, &direction_playerskincarolbike_399_8_16, &direction_playerskincarolbike_399_8_16, NULL, &direction_playerskincarolbike_399_8_0, &direction_playerskincarolbike_399_8_0, &direction_playerskincarolbike_399_8_0, &direction_playerskincarolbike_399_8_0, &direction_playerskincarolbike_399_8_0, &direction_playerskincarolbike_399_8_0, &direction_playerskincarolbike_399_8_0};
static Image* images_playerskincarolbike_399_9_0[2];
static Direction direction_playerskincarolbike_399_9_0 = {0, 70, 70, 0, -1, images_playerskincarolbike_399_9_0, 2};
static Animation anim_playerskincarolbike_399_9 = {&direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, NULL, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0, &direction_playerskincarolbike_399_9_0};
static Image* images_playerskincarolbike_399_10_0[3];
static Direction direction_playerskincarolbike_399_10_0 = {0, 70, 70, 0, -1, images_playerskincarolbike_399_10_0, 3};
static Image* images_playerskincarolbike_399_10_16[3];
static Direction direction_playerskincarolbike_399_10_16 = {16, 70, 70, 0, -1, images_playerskincarolbike_399_10_16, 3};
static Animation anim_playerskincarolbike_399_10 = {&direction_playerskincarolbike_399_10_0, &direction_playerskincarolbike_399_10_0, &direction_playerskincarolbike_399_10_0, &direction_playerskincarolbike_399_10_0, &direction_playerskincarolbike_399_10_0, &direction_playerskincarolbike_399_10_0, &direction_playerskincarolbike_399_10_0, &direction_playerskincarolbike_399_10_0, NULL, &direction_playerskincarolbike_399_10_16, &direction_playerskincarolbike_399_10_16, &direction_playerskincarolbike_399_10_16, &direction_playerskincarolbike_399_10_16, &direction_playerskincarolbike_399_10_16, &direction_playerskincarolbike_399_10_16, &direction_playerskincarolbike_399_10_16, &direction_playerskincarolbike_399_10_16, &direction_playerskincarolbike_399_10_16, &direction_playerskincarolbike_399_10_16, &direction_playerskincarolbike_399_10_16, &direction_playerskincarolbike_399_10_16, &direction_playerskincarolbike_399_10_16, &direction_playerskincarolbike_399_10_16, &direction_playerskincarolbike_399_10_16, NULL, &direction_playerskincarolbike_399_10_0, &direction_playerskincarolbike_399_10_0, &direction_playerskincarolbike_399_10_0, &direction_playerskincarolbike_399_10_0, &direction_playerskincarolbike_399_10_0, &direction_playerskincarolbike_399_10_0, &direction_playerskincarolbike_399_10_0};
static Image* images_playerskincarolbike_399_11_0[3];
static Direction direction_playerskincarolbike_399_11_0 = {0, 70, 70, 0, -1, images_playerskincarolbike_399_11_0, 3};
static Image* images_playerskincarolbike_399_11_16[3];
static Direction direction_playerskincarolbike_399_11_16 = {16, 70, 70, 0, -1, images_playerskincarolbike_399_11_16, 3};
static Animation anim_playerskincarolbike_399_11 = {&direction_playerskincarolbike_399_11_0, &direction_playerskincarolbike_399_11_0, &direction_playerskincarolbike_399_11_0, &direction_playerskincarolbike_399_11_0, &direction_playerskincarolbike_399_11_0, &direction_playerskincarolbike_399_11_0, &direction_playerskincarolbike_399_11_0, &direction_playerskincarolbike_399_11_0, NULL, &direction_playerskincarolbike_399_11_16, &direction_playerskincarolbike_399_11_16, &direction_playerskincarolbike_399_11_16, &direction_playerskincarolbike_399_11_16, &direction_playerskincarolbike_399_11_16, &direction_playerskincarolbike_399_11_16, &direction_playerskincarolbike_399_11_16, &direction_playerskincarolbike_399_11_16, &direction_playerskincarolbike_399_11_16, &direction_playerskincarolbike_399_11_16, &direction_playerskincarolbike_399_11_16, &direction_playerskincarolbike_399_11_16, &direction_playerskincarolbike_399_11_16, &direction_playerskincarolbike_399_11_16, &direction_playerskincarolbike_399_11_16, NULL, &direction_playerskincarolbike_399_11_0, &direction_playerskincarolbike_399_11_0, &direction_playerskincarolbike_399_11_0, &direction_playerskincarolbike_399_11_0, &direction_playerskincarolbike_399_11_0, &direction_playerskincarolbike_399_11_0, &direction_playerskincarolbike_399_11_0};
static Image* images_playerskincarolbike_399_12_0[2];
static Direction direction_playerskincarolbike_399_12_0 = {0, 70, 70, 0, -1, images_playerskincarolbike_399_12_0, 2};
static Image* images_playerskincarolbike_399_12_16[2];
static Direction direction_playerskincarolbike_399_12_16 = {16, 70, 70, 0, -1, images_playerskincarolbike_399_12_16, 2};
static Animation anim_playerskincarolbike_399_12 = {&direction_playerskincarolbike_399_12_0, &direction_playerskincarolbike_399_12_0, &direction_playerskincarolbike_399_12_0, &direction_playerskincarolbike_399_12_0, &direction_playerskincarolbike_399_12_0, &direction_playerskincarolbike_399_12_0, &direction_playerskincarolbike_399_12_0, &direction_playerskincarolbike_399_12_0, NULL, &direction_playerskincarolbike_399_12_16, &direction_playerskincarolbike_399_12_16, &direction_playerskincarolbike_399_12_16, &direction_playerskincarolbike_399_12_16, &direction_playerskincarolbike_399_12_16, &direction_playerskincarolbike_399_12_16, &direction_playerskincarolbike_399_12_16, &direction_playerskincarolbike_399_12_16, &direction_playerskincarolbike_399_12_16, &direction_playerskincarolbike_399_12_16, &direction_playerskincarolbike_399_12_16, &direction_playerskincarolbike_399_12_16, &direction_playerskincarolbike_399_12_16, &direction_playerskincarolbike_399_12_16, &direction_playerskincarolbike_399_12_16, NULL, &direction_playerskincarolbike_399_12_0, &direction_playerskincarolbike_399_12_0, &direction_playerskincarolbike_399_12_0, &direction_playerskincarolbike_399_12_0, &direction_playerskincarolbike_399_12_0, &direction_playerskincarolbike_399_12_0, &direction_playerskincarolbike_399_12_0};
static Image* images_playerskincarolbike_399_13_0[2];
static Direction direction_playerskincarolbike_399_13_0 = {0, 70, 70, 0, -1, images_playerskincarolbike_399_13_0, 2};
static Image* images_playerskincarolbike_399_13_16[2];
static Direction direction_playerskincarolbike_399_13_16 = {16, 70, 70, 0, -1, images_playerskincarolbike_399_13_16, 2};
static Animation anim_playerskincarolbike_399_13 = {&direction_playerskincarolbike_399_13_0, &direction_playerskincarolbike_399_13_0, &direction_playerskincarolbike_399_13_0, &direction_playerskincarolbike_399_13_0, &direction_playerskincarolbike_399_13_0, &direction_playerskincarolbike_399_13_0, &direction_playerskincarolbike_399_13_0, &direction_playerskincarolbike_399_13_0, NULL, &direction_playerskincarolbike_399_13_16, &direction_playerskincarolbike_399_13_16, &direction_playerskincarolbike_399_13_16, &direction_playerskincarolbike_399_13_16, &direction_playerskincarolbike_399_13_16, &direction_playerskincarolbike_399_13_16, &direction_playerskincarolbike_399_13_16, &direction_playerskincarolbike_399_13_16, &direction_playerskincarolbike_399_13_16, &direction_playerskincarolbike_399_13_16, &direction_playerskincarolbike_399_13_16, &direction_playerskincarolbike_399_13_16, &direction_playerskincarolbike_399_13_16, &direction_playerskincarolbike_399_13_16, &direction_playerskincarolbike_399_13_16, NULL, &direction_playerskincarolbike_399_13_0, &direction_playerskincarolbike_399_13_0, &direction_playerskincarolbike_399_13_0, &direction_playerskincarolbike_399_13_0, &direction_playerskincarolbike_399_13_0, &direction_playerskincarolbike_399_13_0, &direction_playerskincarolbike_399_13_0};
static Image* images_playerskincarolbike_399_14_0[2];
static Direction direction_playerskincarolbike_399_14_0 = {0, 70, 70, 0, -1, images_playerskincarolbike_399_14_0, 2};
static Image* images_playerskincarolbike_399_14_16[2];
static Direction direction_playerskincarolbike_399_14_16 = {16, 70, 70, 0, -1, images_playerskincarolbike_399_14_16, 2};
static Animation anim_playerskincarolbike_399_14 = {&direction_playerskincarolbike_399_14_0, &direction_playerskincarolbike_399_14_0, &direction_playerskincarolbike_399_14_0, &direction_playerskincarolbike_399_14_0, &direction_playerskincarolbike_399_14_0, &direction_playerskincarolbike_399_14_0, &direction_playerskincarolbike_399_14_0, &direction_playerskincarolbike_399_14_0, NULL, &direction_playerskincarolbike_399_14_16, &direction_playerskincarolbike_399_14_16, &direction_playerskincarolbike_399_14_16, &direction_playerskincarolbike_399_14_16, &direction_playerskincarolbike_399_14_16, &direction_playerskincarolbike_399_14_16, &direction_playerskincarolbike_399_14_16, &direction_playerskincarolbike_399_14_16, &direction_playerskincarolbike_399_14_16, &direction_playerskincarolbike_399_14_16, &direction_playerskincarolbike_399_14_16, &direction_playerskincarolbike_399_14_16, &direction_playerskincarolbike_399_14_16, &direction_playerskincarolbike_399_14_16, &direction_playerskincarolbike_399_14_16, NULL, &direction_playerskincarolbike_399_14_0, &direction_playerskincarolbike_399_14_0, &direction_playerskincarolbike_399_14_0, &direction_playerskincarolbike_399_14_0, &direction_playerskincarolbike_399_14_0, &direction_playerskincarolbike_399_14_0, &direction_playerskincarolbike_399_14_0};
static Image* images_playerskincarolbike_399_15_0[6];
static Direction direction_playerskincarolbike_399_15_0 = {0, 50, 50, 0, -1, images_playerskincarolbike_399_15_0, 6};
static Image* images_playerskincarolbike_399_15_16[6];
static Direction direction_playerskincarolbike_399_15_16 = {16, 50, 50, 0, -1, images_playerskincarolbike_399_15_16, 6};
static Animation anim_playerskincarolbike_399_15 = {&direction_playerskincarolbike_399_15_0, &direction_playerskincarolbike_399_15_0, &direction_playerskincarolbike_399_15_0, &direction_playerskincarolbike_399_15_0, &direction_playerskincarolbike_399_15_0, &direction_playerskincarolbike_399_15_0, &direction_playerskincarolbike_399_15_0, &direction_playerskincarolbike_399_15_0, NULL, &direction_playerskincarolbike_399_15_16, &direction_playerskincarolbike_399_15_16, &direction_playerskincarolbike_399_15_16, &direction_playerskincarolbike_399_15_16, &direction_playerskincarolbike_399_15_16, &direction_playerskincarolbike_399_15_16, &direction_playerskincarolbike_399_15_16, &direction_playerskincarolbike_399_15_16, &direction_playerskincarolbike_399_15_16, &direction_playerskincarolbike_399_15_16, &direction_playerskincarolbike_399_15_16, &direction_playerskincarolbike_399_15_16, &direction_playerskincarolbike_399_15_16, &direction_playerskincarolbike_399_15_16, &direction_playerskincarolbike_399_15_16, NULL, &direction_playerskincarolbike_399_15_0, &direction_playerskincarolbike_399_15_0, &direction_playerskincarolbike_399_15_0, &direction_playerskincarolbike_399_15_0, &direction_playerskincarolbike_399_15_0, &direction_playerskincarolbike_399_15_0, &direction_playerskincarolbike_399_15_0};
static Image* images_playerskincarolbike_399_16_0[2];
static Direction direction_playerskincarolbike_399_16_0 = {0, 70, 70, 0, -1, images_playerskincarolbike_399_16_0, 2};
static Image* images_playerskincarolbike_399_16_16[2];
static Direction direction_playerskincarolbike_399_16_16 = {16, 70, 70, 0, -1, images_playerskincarolbike_399_16_16, 2};
static Animation anim_playerskincarolbike_399_16 = {&direction_playerskincarolbike_399_16_0, &direction_playerskincarolbike_399_16_0, &direction_playerskincarolbike_399_16_0, &direction_playerskincarolbike_399_16_0, &direction_playerskincarolbike_399_16_0, &direction_playerskincarolbike_399_16_0, &direction_playerskincarolbike_399_16_0, &direction_playerskincarolbike_399_16_0, NULL, &direction_playerskincarolbike_399_16_16, &direction_playerskincarolbike_399_16_16, &direction_playerskincarolbike_399_16_16, &direction_playerskincarolbike_399_16_16, &direction_playerskincarolbike_399_16_16, &direction_playerskincarolbike_399_16_16, &direction_playerskincarolbike_399_16_16, &direction_playerskincarolbike_399_16_16, &direction_playerskincarolbike_399_16_16, &direction_playerskincarolbike_399_16_16, &direction_playerskincarolbike_399_16_16, &direction_playerskincarolbike_399_16_16, &direction_playerskincarolbike_399_16_16, &direction_playerskincarolbike_399_16_16, &direction_playerskincarolbike_399_16_16, NULL, &direction_playerskincarolbike_399_16_0, &direction_playerskincarolbike_399_16_0, &direction_playerskincarolbike_399_16_0, &direction_playerskincarolbike_399_16_0, &direction_playerskincarolbike_399_16_0, &direction_playerskincarolbike_399_16_0, &direction_playerskincarolbike_399_16_0};
static Image* images_playerskincarolbike_399_17_0[4];
static Direction direction_playerskincarolbike_399_17_0 = {0, 25, 25, 0, -1, images_playerskincarolbike_399_17_0, 4};
static Animation anim_playerskincarolbike_399_17 = {&direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, NULL, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0, &direction_playerskincarolbike_399_17_0};
static Image* images_playerskincarolbike_399_20_0[2];
static Direction direction_playerskincarolbike_399_20_0 = {0, 70, 70, 0, 16, images_playerskincarolbike_399_20_0, 2};
static Image* images_playerskincarolbike_399_20_16[2];
static Direction direction_playerskincarolbike_399_20_16 = {16, 70, 70, 0, 16, images_playerskincarolbike_399_20_16, 2};
static Animation anim_playerskincarolbike_399_20 = {&direction_playerskincarolbike_399_20_0, &direction_playerskincarolbike_399_20_0, &direction_playerskincarolbike_399_20_0, &direction_playerskincarolbike_399_20_0, &direction_playerskincarolbike_399_20_0, &direction_playerskincarolbike_399_20_0, &direction_playerskincarolbike_399_20_0, &direction_playerskincarolbike_399_20_0, NULL, &direction_playerskincarolbike_399_20_16, &direction_playerskincarolbike_399_20_16, &direction_playerskincarolbike_399_20_16, &direction_playerskincarolbike_399_20_16, &direction_playerskincarolbike_399_20_16, &direction_playerskincarolbike_399_20_16, &direction_playerskincarolbike_399_20_16, &direction_playerskincarolbike_399_20_16, &direction_playerskincarolbike_399_20_16, &direction_playerskincarolbike_399_20_16, &direction_playerskincarolbike_399_20_16, &direction_playerskincarolbike_399_20_16, &direction_playerskincarolbike_399_20_16, &direction_playerskincarolbike_399_20_16, &direction_playerskincarolbike_399_20_16, NULL, &direction_playerskincarolbike_399_20_0, &direction_playerskincarolbike_399_20_0, &direction_playerskincarolbike_399_20_0, &direction_playerskincarolbike_399_20_0, &direction_playerskincarolbike_399_20_0, &direction_playerskincarolbike_399_20_0, &direction_playerskincarolbike_399_20_0};
static Image* images_playerskincarolbike_399_21_0[9];
static Direction direction_playerskincarolbike_399_21_0 = {0, 50, 50, 1, -1, images_playerskincarolbike_399_21_0, 9};
static Image* images_playerskincarolbike_399_21_16[9];
static Direction direction_playerskincarolbike_399_21_16 = {16, 50, 50, 1, -1, images_playerskincarolbike_399_21_16, 9};
static Animation anim_playerskincarolbike_399_21 = {&direction_playerskincarolbike_399_21_0, &direction_playerskincarolbike_399_21_0, &direction_playerskincarolbike_399_21_0, &direction_playerskincarolbike_399_21_0, &direction_playerskincarolbike_399_21_0, &direction_playerskincarolbike_399_21_0, &direction_playerskincarolbike_399_21_0, &direction_playerskincarolbike_399_21_0, NULL, &direction_playerskincarolbike_399_21_16, &direction_playerskincarolbike_399_21_16, &direction_playerskincarolbike_399_21_16, &direction_playerskincarolbike_399_21_16, &direction_playerskincarolbike_399_21_16, &direction_playerskincarolbike_399_21_16, &direction_playerskincarolbike_399_21_16, &direction_playerskincarolbike_399_21_16, &direction_playerskincarolbike_399_21_16, &direction_playerskincarolbike_399_21_16, &direction_playerskincarolbike_399_21_16, &direction_playerskincarolbike_399_21_16, &direction_playerskincarolbike_399_21_16, &direction_playerskincarolbike_399_21_16, &direction_playerskincarolbike_399_21_16, NULL, &direction_playerskincarolbike_399_21_0, &direction_playerskincarolbike_399_21_0, &direction_playerskincarolbike_399_21_0, &direction_playerskincarolbike_399_21_0, &direction_playerskincarolbike_399_21_0, &direction_playerskincarolbike_399_21_0, &direction_playerskincarolbike_399_21_0};
static Image* images_playerskincarolbike_399_23_0[2];
static Direction direction_playerskincarolbike_399_23_0 = {0, 70, 70, 0, -1, images_playerskincarolbike_399_23_0, 2};
static Image* images_playerskincarolbike_399_23_16[2];
static Direction direction_playerskincarolbike_399_23_16 = {16, 70, 70, 0, -1, images_playerskincarolbike_399_23_16, 2};
static Animation anim_playerskincarolbike_399_23 = {&direction_playerskincarolbike_399_23_0, &direction_playerskincarolbike_399_23_0, &direction_playerskincarolbike_399_23_0, &direction_playerskincarolbike_399_23_0, &direction_playerskincarolbike_399_23_0, &direction_playerskincarolbike_399_23_0, &direction_playerskincarolbike_399_23_0, &direction_playerskincarolbike_399_23_0, NULL, &direction_playerskincarolbike_399_23_16, &direction_playerskincarolbike_399_23_16, &direction_playerskincarolbike_399_23_16, &direction_playerskincarolbike_399_23_16, &direction_playerskincarolbike_399_23_16, &direction_playerskincarolbike_399_23_16, &direction_playerskincarolbike_399_23_16, &direction_playerskincarolbike_399_23_16, &direction_playerskincarolbike_399_23_16, &direction_playerskincarolbike_399_23_16, &direction_playerskincarolbike_399_23_16, &direction_playerskincarolbike_399_23_16, &direction_playerskincarolbike_399_23_16, &direction_playerskincarolbike_399_23_16, &direction_playerskincarolbike_399_23_16, NULL, &direction_playerskincarolbike_399_23_0, &direction_playerskincarolbike_399_23_0, &direction_playerskincarolbike_399_23_0, &direction_playerskincarolbike_399_23_0, &direction_playerskincarolbike_399_23_0, &direction_playerskincarolbike_399_23_0, &direction_playerskincarolbike_399_23_0};
static Image* images_playerskincarolbike_399_24_0[2];
static Direction direction_playerskincarolbike_399_24_0 = {0, 70, 70, 0, -1, images_playerskincarolbike_399_24_0, 2};
static Image* images_playerskincarolbike_399_24_16[2];
static Direction direction_playerskincarolbike_399_24_16 = {16, 70, 70, 0, -1, images_playerskincarolbike_399_24_16, 2};
static Animation anim_playerskincarolbike_399_24 = {&direction_playerskincarolbike_399_24_0, &direction_playerskincarolbike_399_24_0, &direction_playerskincarolbike_399_24_0, &direction_playerskincarolbike_399_24_0, &direction_playerskincarolbike_399_24_0, &direction_playerskincarolbike_399_24_0, &direction_playerskincarolbike_399_24_0, &direction_playerskincarolbike_399_24_0, NULL, &direction_playerskincarolbike_399_24_16, &direction_playerskincarolbike_399_24_16, &direction_playerskincarolbike_399_24_16, &direction_playerskincarolbike_399_24_16, &direction_playerskincarolbike_399_24_16, &direction_playerskincarolbike_399_24_16, &direction_playerskincarolbike_399_24_16, &direction_playerskincarolbike_399_24_16, &direction_playerskincarolbike_399_24_16, &direction_playerskincarolbike_399_24_16, &direction_playerskincarolbike_399_24_16, &direction_playerskincarolbike_399_24_16, &direction_playerskincarolbike_399_24_16, &direction_playerskincarolbike_399_24_16, &direction_playerskincarolbike_399_24_16, NULL, &direction_playerskincarolbike_399_24_0, &direction_playerskincarolbike_399_24_0, &direction_playerskincarolbike_399_24_0, &direction_playerskincarolbike_399_24_0, &direction_playerskincarolbike_399_24_0, &direction_playerskincarolbike_399_24_0, &direction_playerskincarolbike_399_24_0};
static Image* images_playerskincarolbike_399_25_0[6];
static Direction direction_playerskincarolbike_399_25_0 = {0, 35, 35, 5, -1, images_playerskincarolbike_399_25_0, 6};
static Image* images_playerskincarolbike_399_25_16[6];
static Direction direction_playerskincarolbike_399_25_16 = {16, 35, 35, 5, -1, images_playerskincarolbike_399_25_16, 6};
static Animation anim_playerskincarolbike_399_25 = {&direction_playerskincarolbike_399_25_0, &direction_playerskincarolbike_399_25_0, &direction_playerskincarolbike_399_25_0, &direction_playerskincarolbike_399_25_0, &direction_playerskincarolbike_399_25_0, &direction_playerskincarolbike_399_25_0, &direction_playerskincarolbike_399_25_0, &direction_playerskincarolbike_399_25_0, NULL, &direction_playerskincarolbike_399_25_16, &direction_playerskincarolbike_399_25_16, &direction_playerskincarolbike_399_25_16, &direction_playerskincarolbike_399_25_16, &direction_playerskincarolbike_399_25_16, &direction_playerskincarolbike_399_25_16, &direction_playerskincarolbike_399_25_16, &direction_playerskincarolbike_399_25_16, &direction_playerskincarolbike_399_25_16, &direction_playerskincarolbike_399_25_16, &direction_playerskincarolbike_399_25_16, &direction_playerskincarolbike_399_25_16, &direction_playerskincarolbike_399_25_16, &direction_playerskincarolbike_399_25_16, &direction_playerskincarolbike_399_25_16, NULL, &direction_playerskincarolbike_399_25_0, &direction_playerskincarolbike_399_25_0, &direction_playerskincarolbike_399_25_0, &direction_playerskincarolbike_399_25_0, &direction_playerskincarolbike_399_25_0, &direction_playerskincarolbike_399_25_0, &direction_playerskincarolbike_399_25_0};
static Image* images_playerskincarolbike_399_26_0[6];
static Direction direction_playerskincarolbike_399_26_0 = {0, 35, 35, 5, -1, images_playerskincarolbike_399_26_0, 6};
static Image* images_playerskincarolbike_399_26_16[6];
static Direction direction_playerskincarolbike_399_26_16 = {16, 35, 35, 5, -1, images_playerskincarolbike_399_26_16, 6};
static Animation anim_playerskincarolbike_399_26 = {&direction_playerskincarolbike_399_26_0, &direction_playerskincarolbike_399_26_0, &direction_playerskincarolbike_399_26_0, &direction_playerskincarolbike_399_26_0, &direction_playerskincarolbike_399_26_0, &direction_playerskincarolbike_399_26_0, &direction_playerskincarolbike_399_26_0, &direction_playerskincarolbike_399_26_0, NULL, &direction_playerskincarolbike_399_26_16, &direction_playerskincarolbike_399_26_16, &direction_playerskincarolbike_399_26_16, &direction_playerskincarolbike_399_26_16, &direction_playerskincarolbike_399_26_16, &direction_playerskincarolbike_399_26_16, &direction_playerskincarolbike_399_26_16, &direction_playerskincarolbike_399_26_16, &direction_playerskincarolbike_399_26_16, &direction_playerskincarolbike_399_26_16, &direction_playerskincarolbike_399_26_16, &direction_playerskincarolbike_399_26_16, &direction_playerskincarolbike_399_26_16, &direction_playerskincarolbike_399_26_16, &direction_playerskincarolbike_399_26_16, NULL, &direction_playerskincarolbike_399_26_0, &direction_playerskincarolbike_399_26_0, &direction_playerskincarolbike_399_26_0, &direction_playerskincarolbike_399_26_0, &direction_playerskincarolbike_399_26_0, &direction_playerskincarolbike_399_26_0, &direction_playerskincarolbike_399_26_0};
static Image* images_playerskincarolbike_399_27_0[4];
static Direction direction_playerskincarolbike_399_27_0 = {0, 50, 50, 3, -1, images_playerskincarolbike_399_27_0, 4};
static Image* images_playerskincarolbike_399_27_16[4];
static Direction direction_playerskincarolbike_399_27_16 = {16, 50, 50, 3, -1, images_playerskincarolbike_399_27_16, 4};
static Animation anim_playerskincarolbike_399_27 = {&direction_playerskincarolbike_399_27_0, &direction_playerskincarolbike_399_27_0, &direction_playerskincarolbike_399_27_0, &direction_playerskincarolbike_399_27_0, &direction_playerskincarolbike_399_27_0, &direction_playerskincarolbike_399_27_0, &direction_playerskincarolbike_399_27_0, &direction_playerskincarolbike_399_27_0, NULL, &direction_playerskincarolbike_399_27_16, &direction_playerskincarolbike_399_27_16, &direction_playerskincarolbike_399_27_16, &direction_playerskincarolbike_399_27_16, &direction_playerskincarolbike_399_27_16, &direction_playerskincarolbike_399_27_16, &direction_playerskincarolbike_399_27_16, &direction_playerskincarolbike_399_27_16, &direction_playerskincarolbike_399_27_16, &direction_playerskincarolbike_399_27_16, &direction_playerskincarolbike_399_27_16, &direction_playerskincarolbike_399_27_16, &direction_playerskincarolbike_399_27_16, &direction_playerskincarolbike_399_27_16, &direction_playerskincarolbike_399_27_16, NULL, &direction_playerskincarolbike_399_27_0, &direction_playerskincarolbike_399_27_0, &direction_playerskincarolbike_399_27_0, &direction_playerskincarolbike_399_27_0, &direction_playerskincarolbike_399_27_0, &direction_playerskincarolbike_399_27_0, &direction_playerskincarolbike_399_27_0};
static Image* images_playerskincarolbike_399_29_0[6];
static Direction direction_playerskincarolbike_399_29_0 = {0, 35, 35, 5, -1, images_playerskincarolbike_399_29_0, 6};
static Image* images_playerskincarolbike_399_29_16[6];
static Direction direction_playerskincarolbike_399_29_16 = {16, 35, 35, 5, -1, images_playerskincarolbike_399_29_16, 6};
static Animation anim_playerskincarolbike_399_29 = {&direction_playerskincarolbike_399_29_0, &direction_playerskincarolbike_399_29_0, &direction_playerskincarolbike_399_29_0, &direction_playerskincarolbike_399_29_0, &direction_playerskincarolbike_399_29_0, &direction_playerskincarolbike_399_29_0, &direction_playerskincarolbike_399_29_0, &direction_playerskincarolbike_399_29_0, NULL, &direction_playerskincarolbike_399_29_16, &direction_playerskincarolbike_399_29_16, &direction_playerskincarolbike_399_29_16, &direction_playerskincarolbike_399_29_16, &direction_playerskincarolbike_399_29_16, &direction_playerskincarolbike_399_29_16, &direction_playerskincarolbike_399_29_16, &direction_playerskincarolbike_399_29_16, &direction_playerskincarolbike_399_29_16, &direction_playerskincarolbike_399_29_16, &direction_playerskincarolbike_399_29_16, &direction_playerskincarolbike_399_29_16, &direction_playerskincarolbike_399_29_16, &direction_playerskincarolbike_399_29_16, &direction_playerskincarolbike_399_29_16, NULL, &direction_playerskincarolbike_399_29_0, &direction_playerskincarolbike_399_29_0, &direction_playerskincarolbike_399_29_0, &direction_playerskincarolbike_399_29_0, &direction_playerskincarolbike_399_29_0, &direction_playerskincarolbike_399_29_0, &direction_playerskincarolbike_399_29_0};
static Image* images_playerskincarolbike_399_30_0[3];
static Direction direction_playerskincarolbike_399_30_0 = {0, 70, 70, 0, -1, images_playerskincarolbike_399_30_0, 3};
static Image* images_playerskincarolbike_399_30_16[3];
static Direction direction_playerskincarolbike_399_30_16 = {16, 70, 70, 0, -1, images_playerskincarolbike_399_30_16, 3};
static Animation anim_playerskincarolbike_399_30 = {&direction_playerskincarolbike_399_30_0, &direction_playerskincarolbike_399_30_0, &direction_playerskincarolbike_399_30_0, &direction_playerskincarolbike_399_30_0, &direction_playerskincarolbike_399_30_0, &direction_playerskincarolbike_399_30_0, &direction_playerskincarolbike_399_30_0, &direction_playerskincarolbike_399_30_0, NULL, &direction_playerskincarolbike_399_30_16, &direction_playerskincarolbike_399_30_16, &direction_playerskincarolbike_399_30_16, &direction_playerskincarolbike_399_30_16, &direction_playerskincarolbike_399_30_16, &direction_playerskincarolbike_399_30_16, &direction_playerskincarolbike_399_30_16, &direction_playerskincarolbike_399_30_16, &direction_playerskincarolbike_399_30_16, &direction_playerskincarolbike_399_30_16, &direction_playerskincarolbike_399_30_16, &direction_playerskincarolbike_399_30_16, &direction_playerskincarolbike_399_30_16, &direction_playerskincarolbike_399_30_16, &direction_playerskincarolbike_399_30_16, NULL, &direction_playerskincarolbike_399_30_0, &direction_playerskincarolbike_399_30_0, &direction_playerskincarolbike_399_30_0, &direction_playerskincarolbike_399_30_0, &direction_playerskincarolbike_399_30_0, &direction_playerskincarolbike_399_30_0, &direction_playerskincarolbike_399_30_0};
static Image* images_playerskincarolbike_399_31_0[2];
static Direction direction_playerskincarolbike_399_31_0 = {0, 70, 70, 0, -1, images_playerskincarolbike_399_31_0, 2};
static Image* images_playerskincarolbike_399_31_16[2];
static Direction direction_playerskincarolbike_399_31_16 = {16, 70, 70, 0, -1, images_playerskincarolbike_399_31_16, 2};
static Animation anim_playerskincarolbike_399_31 = {&direction_playerskincarolbike_399_31_0, &direction_playerskincarolbike_399_31_0, &direction_playerskincarolbike_399_31_0, &direction_playerskincarolbike_399_31_0, &direction_playerskincarolbike_399_31_0, &direction_playerskincarolbike_399_31_0, &direction_playerskincarolbike_399_31_0, &direction_playerskincarolbike_399_31_0, NULL, &direction_playerskincarolbike_399_31_16, &direction_playerskincarolbike_399_31_16, &direction_playerskincarolbike_399_31_16, &direction_playerskincarolbike_399_31_16, &direction_playerskincarolbike_399_31_16, &direction_playerskincarolbike_399_31_16, &direction_playerskincarolbike_399_31_16, &direction_playerskincarolbike_399_31_16, &direction_playerskincarolbike_399_31_16, &direction_playerskincarolbike_399_31_16, &direction_playerskincarolbike_399_31_16, &direction_playerskincarolbike_399_31_16, &direction_playerskincarolbike_399_31_16, &direction_playerskincarolbike_399_31_16, &direction_playerskincarolbike_399_31_16, NULL, &direction_playerskincarolbike_399_31_0, &direction_playerskincarolbike_399_31_0, &direction_playerskincarolbike_399_31_0, &direction_playerskincarolbike_399_31_0, &direction_playerskincarolbike_399_31_0, &direction_playerskincarolbike_399_31_0, &direction_playerskincarolbike_399_31_0};
static Image* images_playerskincarolbike_399_32_0[2];
static Direction direction_playerskincarolbike_399_32_0 = {0, 70, 70, 0, -1, images_playerskincarolbike_399_32_0, 2};
static Image* images_playerskincarolbike_399_32_16[2];
static Direction direction_playerskincarolbike_399_32_16 = {16, 70, 70, 0, -1, images_playerskincarolbike_399_32_16, 2};
static Animation anim_playerskincarolbike_399_32 = {&direction_playerskincarolbike_399_32_0, &direction_playerskincarolbike_399_32_0, &direction_playerskincarolbike_399_32_0, &direction_playerskincarolbike_399_32_0, &direction_playerskincarolbike_399_32_0, &direction_playerskincarolbike_399_32_0, &direction_playerskincarolbike_399_32_0, &direction_playerskincarolbike_399_32_0, NULL, &direction_playerskincarolbike_399_32_16, &direction_playerskincarolbike_399_32_16, &direction_playerskincarolbike_399_32_16, &direction_playerskincarolbike_399_32_16, &direction_playerskincarolbike_399_32_16, &direction_playerskincarolbike_399_32_16, &direction_playerskincarolbike_399_32_16, &direction_playerskincarolbike_399_32_16, &direction_playerskincarolbike_399_32_16, &direction_playerskincarolbike_399_32_16, &direction_playerskincarolbike_399_32_16, &direction_playerskincarolbike_399_32_16, &direction_playerskincarolbike_399_32_16, &direction_playerskincarolbike_399_32_16, &direction_playerskincarolbike_399_32_16, NULL, &direction_playerskincarolbike_399_32_0, &direction_playerskincarolbike_399_32_0, &direction_playerskincarolbike_399_32_0, &direction_playerskincarolbike_399_32_0, &direction_playerskincarolbike_399_32_0, &direction_playerskincarolbike_399_32_0, &direction_playerskincarolbike_399_32_0};
static Image* images_playerskincarolbike_399_33_0[9];
static Direction direction_playerskincarolbike_399_33_0 = {0, 50, 50, 0, 1, images_playerskincarolbike_399_33_0, 9};
static Image* images_playerskincarolbike_399_33_16[9];
static Direction direction_playerskincarolbike_399_33_16 = {16, 50, 50, 0, 1, images_playerskincarolbike_399_33_16, 9};
static Animation anim_playerskincarolbike_399_33 = {&direction_playerskincarolbike_399_33_0, &direction_playerskincarolbike_399_33_0, &direction_playerskincarolbike_399_33_0, &direction_playerskincarolbike_399_33_0, &direction_playerskincarolbike_399_33_0, &direction_playerskincarolbike_399_33_0, &direction_playerskincarolbike_399_33_0, &direction_playerskincarolbike_399_33_0, NULL, &direction_playerskincarolbike_399_33_16, &direction_playerskincarolbike_399_33_16, &direction_playerskincarolbike_399_33_16, &direction_playerskincarolbike_399_33_16, &direction_playerskincarolbike_399_33_16, &direction_playerskincarolbike_399_33_16, &direction_playerskincarolbike_399_33_16, &direction_playerskincarolbike_399_33_16, &direction_playerskincarolbike_399_33_16, &direction_playerskincarolbike_399_33_16, &direction_playerskincarolbike_399_33_16, &direction_playerskincarolbike_399_33_16, &direction_playerskincarolbike_399_33_16, &direction_playerskincarolbike_399_33_16, &direction_playerskincarolbike_399_33_16, NULL, &direction_playerskincarolbike_399_33_0, &direction_playerskincarolbike_399_33_0, &direction_playerskincarolbike_399_33_0, &direction_playerskincarolbike_399_33_0, &direction_playerskincarolbike_399_33_0, &direction_playerskincarolbike_399_33_0, &direction_playerskincarolbike_399_33_0};
static Image* images_playerskincarolbike_399_35_0[2];
static Direction direction_playerskincarolbike_399_35_0 = {0, 70, 70, 0, -1, images_playerskincarolbike_399_35_0, 2};
static Animation anim_playerskincarolbike_399_35 = {&direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, NULL, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0, &direction_playerskincarolbike_399_35_0};
static Image* images_playerskincarolbike_399_36_0[1];
static Direction direction_playerskincarolbike_399_36_0 = {0, 50, 50, 0, 4, images_playerskincarolbike_399_36_0, 1};
static Animation anim_playerskincarolbike_399_36 = {&direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, NULL, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0, &direction_playerskincarolbike_399_36_0};
static Image* images_playerskincarolbike_399_37_0[2];
static Direction direction_playerskincarolbike_399_37_0 = {0, 70, 70, 0, -1, images_playerskincarolbike_399_37_0, 2};
static Image* images_playerskincarolbike_399_37_16[2];
static Direction direction_playerskincarolbike_399_37_16 = {16, 70, 70, 0, -1, images_playerskincarolbike_399_37_16, 2};
static Animation anim_playerskincarolbike_399_37 = {&direction_playerskincarolbike_399_37_0, &direction_playerskincarolbike_399_37_0, &direction_playerskincarolbike_399_37_0, &direction_playerskincarolbike_399_37_0, &direction_playerskincarolbike_399_37_0, &direction_playerskincarolbike_399_37_0, &direction_playerskincarolbike_399_37_0, &direction_playerskincarolbike_399_37_0, NULL, &direction_playerskincarolbike_399_37_16, &direction_playerskincarolbike_399_37_16, &direction_playerskincarolbike_399_37_16, &direction_playerskincarolbike_399_37_16, &direction_playerskincarolbike_399_37_16, &direction_playerskincarolbike_399_37_16, &direction_playerskincarolbike_399_37_16, &direction_playerskincarolbike_399_37_16, &direction_playerskincarolbike_399_37_16, &direction_playerskincarolbike_399_37_16, &direction_playerskincarolbike_399_37_16, &direction_playerskincarolbike_399_37_16, &direction_playerskincarolbike_399_37_16, &direction_playerskincarolbike_399_37_16, &direction_playerskincarolbike_399_37_16, NULL, &direction_playerskincarolbike_399_37_0, &direction_playerskincarolbike_399_37_0, &direction_playerskincarolbike_399_37_0, &direction_playerskincarolbike_399_37_0, &direction_playerskincarolbike_399_37_0, &direction_playerskincarolbike_399_37_0, &direction_playerskincarolbike_399_37_0};
static Image* images_playerskincarolbike_399_39_0[4];
static Direction direction_playerskincarolbike_399_39_0 = {0, 70, 70, 0, -1, images_playerskincarolbike_399_39_0, 4};
static Image* images_playerskincarolbike_399_39_16[4];
static Direction direction_playerskincarolbike_399_39_16 = {16, 70, 70, 0, -1, images_playerskincarolbike_399_39_16, 4};
static Animation anim_playerskincarolbike_399_39 = {&direction_playerskincarolbike_399_39_0, &direction_playerskincarolbike_399_39_0, &direction_playerskincarolbike_399_39_0, &direction_playerskincarolbike_399_39_0, &direction_playerskincarolbike_399_39_0, &direction_playerskincarolbike_399_39_0, &direction_playerskincarolbike_399_39_0, &direction_playerskincarolbike_399_39_0, NULL, &direction_playerskincarolbike_399_39_16, &direction_playerskincarolbike_399_39_16, &direction_playerskincarolbike_399_39_16, &direction_playerskincarolbike_399_39_16, &direction_playerskincarolbike_399_39_16, &direction_playerskincarolbike_399_39_16, &direction_playerskincarolbike_399_39_16, &direction_playerskincarolbike_399_39_16, &direction_playerskincarolbike_399_39_16, &direction_playerskincarolbike_399_39_16, &direction_playerskincarolbike_399_39_16, &direction_playerskincarolbike_399_39_16, &direction_playerskincarolbike_399_39_16, &direction_playerskincarolbike_399_39_16, &direction_playerskincarolbike_399_39_16, NULL, &direction_playerskincarolbike_399_39_0, &direction_playerskincarolbike_399_39_0, &direction_playerskincarolbike_399_39_0, &direction_playerskincarolbike_399_39_0, &direction_playerskincarolbike_399_39_0, &direction_playerskincarolbike_399_39_0, &direction_playerskincarolbike_399_39_0};
static Image* images_playerskincarolbike_399_40_0[9];
static Direction direction_playerskincarolbike_399_40_0 = {0, 70, 70, 0, -1, images_playerskincarolbike_399_40_0, 9};
static Image* images_playerskincarolbike_399_40_7[1];
static Direction direction_playerskincarolbike_399_40_7 = {7, 50, 50, 0, -1, images_playerskincarolbike_399_40_7, 1};
static Image* images_playerskincarolbike_399_40_9[1];
static Direction direction_playerskincarolbike_399_40_9 = {9, 50, 50, 0, 1, images_playerskincarolbike_399_40_9, 1};
static Image* images_playerskincarolbike_399_40_14[2];
static Direction direction_playerskincarolbike_399_40_14 = {14, 70, 70, 0, -1, images_playerskincarolbike_399_40_14, 2};
static Image* images_playerskincarolbike_399_40_30[2];
static Direction direction_playerskincarolbike_399_40_30 = {30, 70, 70, 0, -1, images_playerskincarolbike_399_40_30, 2};
static Animation anim_playerskincarolbike_399_40 = {&direction_playerskincarolbike_399_40_0, &direction_playerskincarolbike_399_40_0, &direction_playerskincarolbike_399_40_0, &direction_playerskincarolbike_399_40_0, &direction_playerskincarolbike_399_40_7, &direction_playerskincarolbike_399_40_7, &direction_playerskincarolbike_399_40_7, &direction_playerskincarolbike_399_40_7, NULL, &direction_playerskincarolbike_399_40_9, &direction_playerskincarolbike_399_40_9, &direction_playerskincarolbike_399_40_9, &direction_playerskincarolbike_399_40_14, &direction_playerskincarolbike_399_40_14, &direction_playerskincarolbike_399_40_14, &direction_playerskincarolbike_399_40_14, &direction_playerskincarolbike_399_40_14, &direction_playerskincarolbike_399_40_14, &direction_playerskincarolbike_399_40_14, &direction_playerskincarolbike_399_40_14, &direction_playerskincarolbike_399_40_14, &direction_playerskincarolbike_399_40_14, NULL, &direction_playerskincarolbike_399_40_30, &direction_playerskincarolbike_399_40_30, &direction_playerskincarolbike_399_40_30, &direction_playerskincarolbike_399_40_30, &direction_playerskincarolbike_399_40_30, &direction_playerskincarolbike_399_40_30, &direction_playerskincarolbike_399_40_30, &direction_playerskincarolbike_399_40_30, NULL};
static Animation * anim_array_playerskincarolbike_399[41] = {&anim_playerskincarolbike_399_0, &anim_playerskincarolbike_399_1, &anim_playerskincarolbike_399_2, NULL, NULL, NULL, NULL, &anim_playerskincarolbike_399_7, &anim_playerskincarolbike_399_8, &anim_playerskincarolbike_399_9, &anim_playerskincarolbike_399_10, &anim_playerskincarolbike_399_11, &anim_playerskincarolbike_399_12, &anim_playerskincarolbike_399_13, &anim_playerskincarolbike_399_14, &anim_playerskincarolbike_399_15, &anim_playerskincarolbike_399_16, &anim_playerskincarolbike_399_17, NULL, NULL, &anim_playerskincarolbike_399_20, &anim_playerskincarolbike_399_21, NULL, &anim_playerskincarolbike_399_23, &anim_playerskincarolbike_399_24, &anim_playerskincarolbike_399_25, &anim_playerskincarolbike_399_26, &anim_playerskincarolbike_399_27, NULL, &anim_playerskincarolbike_399_29, &anim_playerskincarolbike_399_30, &anim_playerskincarolbike_399_31, &anim_playerskincarolbike_399_32, &anim_playerskincarolbike_399_33, NULL, &anim_playerskincarolbike_399_35, &anim_playerskincarolbike_399_36, &anim_playerskincarolbike_399_37, NULL, &anim_playerskincarolbike_399_39, &anim_playerskincarolbike_399_40};
static Animations anim_playerskincarolbike_399 = {41, &anim_array_playerskincarolbike_399[0]};
static bool anim_playerskincarolbike_399_initialized;
class PlayerSkinCarolBike_399 : public Active
{
public:
    PlayerSkinCarolBike_399(int x, int y) : Active(x, y, PlayerSkinCarolBike_399_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("PlayerSkin_CarolBike", 20);
#endif
        set_visible(false);
        this->animations = &anim_playerskincarolbike_399;
        if (!anim_playerskincarolbike_399_initialized) {
            anim_playerskincarolbike_399_initialized = true;
            images_playerskincarolbike_399_0_0[0] = get_internal_image(3716);
            images_playerskincarolbike_399_0_0[1] = get_internal_image(3756);
            images_playerskincarolbike_399_0_0[2] = get_internal_image(3757);
            images_playerskincarolbike_399_0_1[0] = get_internal_image(3716);
            images_playerskincarolbike_399_0_1[1] = get_internal_image(3756);
            images_playerskincarolbike_399_0_1[2] = get_internal_image(3757);
            images_playerskincarolbike_399_0_1[3] = get_internal_image(3774);
            images_playerskincarolbike_399_0_1[4] = get_internal_image(3775);
            images_playerskincarolbike_399_0_1[5] = get_internal_image(3777);
            images_playerskincarolbike_399_0_1[6] = get_internal_image(3780);
            images_playerskincarolbike_399_0_1[7] = get_internal_image(3781);
            images_playerskincarolbike_399_0_1[8] = get_internal_image(3787);
            images_playerskincarolbike_399_0_1[9] = get_internal_image(3791);
            images_playerskincarolbike_399_0_1[10] = get_internal_image(3713);
            images_playerskincarolbike_399_0_1[11] = get_internal_image(3794);
            images_playerskincarolbike_399_0_1[12] = get_internal_image(3791);
            images_playerskincarolbike_399_0_1[13] = get_internal_image(3713);
            images_playerskincarolbike_399_0_1[14] = get_internal_image(3794);
            images_playerskincarolbike_399_0_1[15] = get_internal_image(3791);
            images_playerskincarolbike_399_0_1[16] = get_internal_image(3713);
            images_playerskincarolbike_399_0_1[17] = get_internal_image(3794);
            images_playerskincarolbike_399_0_1[18] = get_internal_image(3791);
            images_playerskincarolbike_399_0_1[19] = get_internal_image(3713);
            images_playerskincarolbike_399_0_1[20] = get_internal_image(3794);
            images_playerskincarolbike_399_0_1[21] = get_internal_image(3791);
            images_playerskincarolbike_399_0_1[22] = get_internal_image(3713);
            images_playerskincarolbike_399_0_1[23] = get_internal_image(3794);
            images_playerskincarolbike_399_0_1[24] = get_internal_image(3791);
            images_playerskincarolbike_399_0_1[25] = get_internal_image(3713);
            images_playerskincarolbike_399_0_1[26] = get_internal_image(3794);
            images_playerskincarolbike_399_0_1[27] = get_internal_image(3791);
            images_playerskincarolbike_399_0_1[28] = get_internal_image(3713);
            images_playerskincarolbike_399_0_1[29] = get_internal_image(3794);
            images_playerskincarolbike_399_0_1[30] = get_internal_image(3791);
            images_playerskincarolbike_399_0_1[31] = get_internal_image(3713);
            images_playerskincarolbike_399_0_1[32] = get_internal_image(3794);
            images_playerskincarolbike_399_0_1[33] = get_internal_image(3791);
            images_playerskincarolbike_399_0_1[34] = get_internal_image(3713);
            images_playerskincarolbike_399_0_1[35] = get_internal_image(3794);
            images_playerskincarolbike_399_0_1[36] = get_internal_image(3780);
            images_playerskincarolbike_399_0_1[37] = get_internal_image(3781);
            images_playerskincarolbike_399_0_1[38] = get_internal_image(3787);
            images_playerskincarolbike_399_0_1[39] = get_internal_image(3774);
            images_playerskincarolbike_399_0_1[40] = get_internal_image(3775);
            images_playerskincarolbike_399_0_1[41] = get_internal_image(3777);
            images_playerskincarolbike_399_0_16[0] = get_internal_image(3545);
            images_playerskincarolbike_399_0_16[1] = get_internal_image(3551);
            images_playerskincarolbike_399_0_16[2] = get_internal_image(3594);
            images_playerskincarolbike_399_0_17[0] = get_internal_image(3545);
            images_playerskincarolbike_399_0_17[1] = get_internal_image(3551);
            images_playerskincarolbike_399_0_17[2] = get_internal_image(3594);
            images_playerskincarolbike_399_0_17[3] = get_internal_image(3600);
            images_playerskincarolbike_399_0_17[4] = get_internal_image(3603);
            images_playerskincarolbike_399_0_17[5] = get_internal_image(3604);
            images_playerskincarolbike_399_0_17[6] = get_internal_image(3605);
            images_playerskincarolbike_399_0_17[7] = get_internal_image(3609);
            images_playerskincarolbike_399_0_17[8] = get_internal_image(3610);
            images_playerskincarolbike_399_0_17[9] = get_internal_image(3793);
            images_playerskincarolbike_399_0_17[10] = get_internal_image(3795);
            images_playerskincarolbike_399_0_17[11] = get_internal_image(3796);
            images_playerskincarolbike_399_0_17[12] = get_internal_image(3793);
            images_playerskincarolbike_399_0_17[13] = get_internal_image(3795);
            images_playerskincarolbike_399_0_17[14] = get_internal_image(3796);
            images_playerskincarolbike_399_0_17[15] = get_internal_image(3793);
            images_playerskincarolbike_399_0_17[16] = get_internal_image(3795);
            images_playerskincarolbike_399_0_17[17] = get_internal_image(3796);
            images_playerskincarolbike_399_0_17[18] = get_internal_image(3793);
            images_playerskincarolbike_399_0_17[19] = get_internal_image(3795);
            images_playerskincarolbike_399_0_17[20] = get_internal_image(3796);
            images_playerskincarolbike_399_0_17[21] = get_internal_image(3793);
            images_playerskincarolbike_399_0_17[22] = get_internal_image(3795);
            images_playerskincarolbike_399_0_17[23] = get_internal_image(3796);
            images_playerskincarolbike_399_0_17[24] = get_internal_image(3793);
            images_playerskincarolbike_399_0_17[25] = get_internal_image(3795);
            images_playerskincarolbike_399_0_17[26] = get_internal_image(3796);
            images_playerskincarolbike_399_0_17[27] = get_internal_image(3793);
            images_playerskincarolbike_399_0_17[28] = get_internal_image(3795);
            images_playerskincarolbike_399_0_17[29] = get_internal_image(3796);
            images_playerskincarolbike_399_0_17[30] = get_internal_image(3793);
            images_playerskincarolbike_399_0_17[31] = get_internal_image(3795);
            images_playerskincarolbike_399_0_17[32] = get_internal_image(3796);
            images_playerskincarolbike_399_0_17[33] = get_internal_image(3793);
            images_playerskincarolbike_399_0_17[34] = get_internal_image(3795);
            images_playerskincarolbike_399_0_17[35] = get_internal_image(3796);
            images_playerskincarolbike_399_0_17[36] = get_internal_image(3605);
            images_playerskincarolbike_399_0_17[37] = get_internal_image(3609);
            images_playerskincarolbike_399_0_17[38] = get_internal_image(3610);
            images_playerskincarolbike_399_0_17[39] = get_internal_image(3600);
            images_playerskincarolbike_399_0_17[40] = get_internal_image(3603);
            images_playerskincarolbike_399_0_17[41] = get_internal_image(3604);
            images_playerskincarolbike_399_1_0[0] = get_internal_image(3530);
            images_playerskincarolbike_399_1_0[1] = get_internal_image(3531);
            images_playerskincarolbike_399_1_16[0] = get_internal_image(3539);
            images_playerskincarolbike_399_1_16[1] = get_internal_image(3710);
            images_playerskincarolbike_399_2_0[0] = get_internal_image(3530);
            images_playerskincarolbike_399_2_0[1] = get_internal_image(3531);
            images_playerskincarolbike_399_2_16[0] = get_internal_image(3539);
            images_playerskincarolbike_399_2_16[1] = get_internal_image(3710);
            images_playerskincarolbike_399_7_0[0] = get_internal_image(4258);
            images_playerskincarolbike_399_7_0[1] = get_internal_image(4259);
            images_playerskincarolbike_399_7_0[2] = get_internal_image(4261);
            images_playerskincarolbike_399_7_0[3] = get_internal_image(4264);
            images_playerskincarolbike_399_7_0[4] = get_internal_image(4262);
            images_playerskincarolbike_399_7_0[5] = get_internal_image(4265);
            images_playerskincarolbike_399_7_0[6] = get_internal_image(4263);
            images_playerskincarolbike_399_7_0[7] = get_internal_image(4266);
            images_playerskincarolbike_399_7_16[0] = get_internal_image(4260);
            images_playerskincarolbike_399_7_16[1] = get_internal_image(4267);
            images_playerskincarolbike_399_7_16[2] = get_internal_image(4272);
            images_playerskincarolbike_399_7_16[3] = get_internal_image(4279);
            images_playerskincarolbike_399_7_16[4] = get_internal_image(4280);
            images_playerskincarolbike_399_7_16[5] = get_internal_image(4282);
            images_playerskincarolbike_399_7_16[6] = get_internal_image(4283);
            images_playerskincarolbike_399_7_16[7] = get_internal_image(4284);
            images_playerskincarolbike_399_8_0[0] = get_internal_image(4294);
            images_playerskincarolbike_399_8_0[1] = get_internal_image(2993);
            images_playerskincarolbike_399_8_0[2] = get_internal_image(4295);
            images_playerskincarolbike_399_8_0[3] = get_internal_image(2986);
            images_playerskincarolbike_399_8_0[4] = get_internal_image(4296);
            images_playerskincarolbike_399_8_0[5] = get_internal_image(2986);
            images_playerskincarolbike_399_8_0[6] = get_internal_image(4297);
            images_playerskincarolbike_399_8_0[7] = get_internal_image(2986);
            images_playerskincarolbike_399_8_0[8] = get_internal_image(3002);
            images_playerskincarolbike_399_8_16[0] = get_internal_image(4293);
            images_playerskincarolbike_399_8_16[1] = get_internal_image(3005);
            images_playerskincarolbike_399_8_16[2] = get_internal_image(4298);
            images_playerskincarolbike_399_8_16[3] = get_internal_image(3007);
            images_playerskincarolbike_399_8_16[4] = get_internal_image(4299);
            images_playerskincarolbike_399_8_16[5] = get_internal_image(3007);
            images_playerskincarolbike_399_8_16[6] = get_internal_image(4300);
            images_playerskincarolbike_399_8_16[7] = get_internal_image(3007);
            images_playerskincarolbike_399_8_16[8] = get_internal_image(3008);
            images_playerskincarolbike_399_9_0[0] = get_internal_image(4212);
            images_playerskincarolbike_399_9_0[1] = get_internal_image(4241);
            images_playerskincarolbike_399_10_0[0] = get_internal_image(2970);
            images_playerskincarolbike_399_10_0[1] = get_internal_image(2943);
            images_playerskincarolbike_399_10_0[2] = get_internal_image(2969);
            images_playerskincarolbike_399_10_16[0] = get_internal_image(2952);
            images_playerskincarolbike_399_10_16[1] = get_internal_image(2971);
            images_playerskincarolbike_399_10_16[2] = get_internal_image(2972);
            images_playerskincarolbike_399_11_0[0] = get_internal_image(3692);
            images_playerskincarolbike_399_11_0[1] = get_internal_image(3697);
            images_playerskincarolbike_399_11_0[2] = get_internal_image(3694);
            images_playerskincarolbike_399_11_16[0] = get_internal_image(3699);
            images_playerskincarolbike_399_11_16[1] = get_internal_image(3703);
            images_playerskincarolbike_399_11_16[2] = get_internal_image(3705);
            images_playerskincarolbike_399_12_0[0] = get_internal_image(4242);
            images_playerskincarolbike_399_12_0[1] = get_internal_image(4244);
            images_playerskincarolbike_399_12_16[0] = get_internal_image(4245);
            images_playerskincarolbike_399_12_16[1] = get_internal_image(4249);
            images_playerskincarolbike_399_13_0[0] = get_internal_image(3800);
            images_playerskincarolbike_399_13_0[1] = get_internal_image(3801);
            images_playerskincarolbike_399_13_16[0] = get_internal_image(3799);
            images_playerskincarolbike_399_13_16[1] = get_internal_image(3802);
            images_playerskincarolbike_399_14_0[0] = get_internal_image(3804);
            images_playerskincarolbike_399_14_0[1] = get_internal_image(3840);
            images_playerskincarolbike_399_14_16[0] = get_internal_image(3803);
            images_playerskincarolbike_399_14_16[1] = get_internal_image(3841);
            images_playerskincarolbike_399_15_0[0] = get_internal_image(2975);
            images_playerskincarolbike_399_15_0[1] = get_internal_image(2973);
            images_playerskincarolbike_399_15_0[2] = get_internal_image(2976);
            images_playerskincarolbike_399_15_0[3] = get_internal_image(2974);
            images_playerskincarolbike_399_15_0[4] = get_internal_image(2977);
            images_playerskincarolbike_399_15_0[5] = get_internal_image(2978);
            images_playerskincarolbike_399_15_16[0] = get_internal_image(2979);
            images_playerskincarolbike_399_15_16[1] = get_internal_image(2980);
            images_playerskincarolbike_399_15_16[2] = get_internal_image(2981);
            images_playerskincarolbike_399_15_16[3] = get_internal_image(2982);
            images_playerskincarolbike_399_15_16[4] = get_internal_image(2983);
            images_playerskincarolbike_399_15_16[5] = get_internal_image(2985);
            images_playerskincarolbike_399_16_0[0] = get_internal_image(2521);
            images_playerskincarolbike_399_16_0[1] = get_internal_image(3014);
            images_playerskincarolbike_399_16_16[0] = get_internal_image(3006);
            images_playerskincarolbike_399_16_16[1] = get_internal_image(3052);
            images_playerskincarolbike_399_17_0[0] = get_internal_image(3086);
            images_playerskincarolbike_399_17_0[1] = get_internal_image(4006);
            images_playerskincarolbike_399_17_0[2] = get_internal_image(4017);
            images_playerskincarolbike_399_17_0[3] = get_internal_image(4006);
            images_playerskincarolbike_399_20_0[0] = get_internal_image(5080);
            images_playerskincarolbike_399_20_0[1] = get_internal_image(5081);
            images_playerskincarolbike_399_20_16[0] = get_internal_image(5083);
            images_playerskincarolbike_399_20_16[1] = get_internal_image(5094);
            images_playerskincarolbike_399_21_0[0] = get_internal_image(1151);
            images_playerskincarolbike_399_21_0[1] = get_internal_image(1195);
            images_playerskincarolbike_399_21_0[2] = get_internal_image(1217);
            images_playerskincarolbike_399_21_0[3] = get_internal_image(1219);
            images_playerskincarolbike_399_21_0[4] = get_internal_image(1218);
            images_playerskincarolbike_399_21_0[5] = get_internal_image(1220);
            images_playerskincarolbike_399_21_0[6] = get_internal_image(441);
            images_playerskincarolbike_399_21_0[7] = get_internal_image(1221);
            images_playerskincarolbike_399_21_0[8] = get_internal_image(1222);
            images_playerskincarolbike_399_21_16[0] = get_internal_image(1216);
            images_playerskincarolbike_399_21_16[1] = get_internal_image(1223);
            images_playerskincarolbike_399_21_16[2] = get_internal_image(1224);
            images_playerskincarolbike_399_21_16[3] = get_internal_image(1225);
            images_playerskincarolbike_399_21_16[4] = get_internal_image(1226);
            images_playerskincarolbike_399_21_16[5] = get_internal_image(1227);
            images_playerskincarolbike_399_21_16[6] = get_internal_image(1313);
            images_playerskincarolbike_399_21_16[7] = get_internal_image(1473);
            images_playerskincarolbike_399_21_16[8] = get_internal_image(1740);
            images_playerskincarolbike_399_23_0[0] = get_internal_image(3530);
            images_playerskincarolbike_399_23_0[1] = get_internal_image(3531);
            images_playerskincarolbike_399_23_16[0] = get_internal_image(3539);
            images_playerskincarolbike_399_23_16[1] = get_internal_image(3710);
            images_playerskincarolbike_399_24_0[0] = get_internal_image(3804);
            images_playerskincarolbike_399_24_0[1] = get_internal_image(3840);
            images_playerskincarolbike_399_24_16[0] = get_internal_image(3803);
            images_playerskincarolbike_399_24_16[1] = get_internal_image(3841);
            images_playerskincarolbike_399_25_0[0] = get_internal_image(3849);
            images_playerskincarolbike_399_25_0[1] = get_internal_image(3879);
            images_playerskincarolbike_399_25_0[2] = get_internal_image(3862);
            images_playerskincarolbike_399_25_0[3] = get_internal_image(3875);
            images_playerskincarolbike_399_25_0[4] = get_internal_image(3851);
            images_playerskincarolbike_399_25_0[5] = get_internal_image(3877);
            images_playerskincarolbike_399_25_16[0] = get_internal_image(3876);
            images_playerskincarolbike_399_25_16[1] = get_internal_image(3889);
            images_playerskincarolbike_399_25_16[2] = get_internal_image(3890);
            images_playerskincarolbike_399_25_16[3] = get_internal_image(3891);
            images_playerskincarolbike_399_25_16[4] = get_internal_image(3897);
            images_playerskincarolbike_399_25_16[5] = get_internal_image(3898);
            images_playerskincarolbike_399_26_0[0] = get_internal_image(3899);
            images_playerskincarolbike_399_26_0[1] = get_internal_image(3900);
            images_playerskincarolbike_399_26_0[2] = get_internal_image(3925);
            images_playerskincarolbike_399_26_0[3] = get_internal_image(3921);
            images_playerskincarolbike_399_26_0[4] = get_internal_image(3923);
            images_playerskincarolbike_399_26_0[5] = get_internal_image(3926);
            images_playerskincarolbike_399_26_16[0] = get_internal_image(3901);
            images_playerskincarolbike_399_26_16[1] = get_internal_image(3927);
            images_playerskincarolbike_399_26_16[2] = get_internal_image(3928);
            images_playerskincarolbike_399_26_16[3] = get_internal_image(3929);
            images_playerskincarolbike_399_26_16[4] = get_internal_image(3942);
            images_playerskincarolbike_399_26_16[5] = get_internal_image(3959);
            images_playerskincarolbike_399_27_0[0] = get_internal_image(2993);
            images_playerskincarolbike_399_27_0[1] = get_internal_image(2993);
            images_playerskincarolbike_399_27_0[2] = get_internal_image(2993);
            images_playerskincarolbike_399_27_0[3] = get_internal_image(2986);
            images_playerskincarolbike_399_27_16[0] = get_internal_image(3005);
            images_playerskincarolbike_399_27_16[1] = get_internal_image(3005);
            images_playerskincarolbike_399_27_16[2] = get_internal_image(3005);
            images_playerskincarolbike_399_27_16[3] = get_internal_image(3007);
            images_playerskincarolbike_399_29_0[0] = get_internal_image(3960);
            images_playerskincarolbike_399_29_0[1] = get_internal_image(3963);
            images_playerskincarolbike_399_29_0[2] = get_internal_image(3964);
            images_playerskincarolbike_399_29_0[3] = get_internal_image(3965);
            images_playerskincarolbike_399_29_0[4] = get_internal_image(3966);
            images_playerskincarolbike_399_29_0[5] = get_internal_image(3967);
            images_playerskincarolbike_399_29_16[0] = get_internal_image(3961);
            images_playerskincarolbike_399_29_16[1] = get_internal_image(3978);
            images_playerskincarolbike_399_29_16[2] = get_internal_image(4000);
            images_playerskincarolbike_399_29_16[3] = get_internal_image(4002);
            images_playerskincarolbike_399_29_16[4] = get_internal_image(4003);
            images_playerskincarolbike_399_29_16[5] = get_internal_image(4005);
            images_playerskincarolbike_399_30_0[0] = get_internal_image(3716);
            images_playerskincarolbike_399_30_0[1] = get_internal_image(3756);
            images_playerskincarolbike_399_30_0[2] = get_internal_image(3757);
            images_playerskincarolbike_399_30_16[0] = get_internal_image(3545);
            images_playerskincarolbike_399_30_16[1] = get_internal_image(3551);
            images_playerskincarolbike_399_30_16[2] = get_internal_image(3594);
            images_playerskincarolbike_399_31_0[0] = get_internal_image(4021);
            images_playerskincarolbike_399_31_0[1] = get_internal_image(4023);
            images_playerskincarolbike_399_31_16[0] = get_internal_image(4026);
            images_playerskincarolbike_399_31_16[1] = get_internal_image(4033);
            images_playerskincarolbike_399_32_0[0] = get_internal_image(4057);
            images_playerskincarolbike_399_32_0[1] = get_internal_image(4034);
            images_playerskincarolbike_399_32_16[0] = get_internal_image(4064);
            images_playerskincarolbike_399_32_16[1] = get_internal_image(4110);
            images_playerskincarolbike_399_33_0[0] = get_internal_image(4018);
            images_playerskincarolbike_399_33_0[1] = get_internal_image(3873);
            images_playerskincarolbike_399_33_0[2] = get_internal_image(4016);
            images_playerskincarolbike_399_33_0[3] = get_internal_image(3835);
            images_playerskincarolbike_399_33_0[4] = get_internal_image(3510);
            images_playerskincarolbike_399_33_0[5] = get_internal_image(3403);
            images_playerskincarolbike_399_33_0[6] = get_internal_image(3394);
            images_playerskincarolbike_399_33_0[7] = get_internal_image(3393);
            images_playerskincarolbike_399_33_0[8] = get_internal_image(3348);
            images_playerskincarolbike_399_33_16[0] = get_internal_image(4019);
            images_playerskincarolbike_399_33_16[1] = get_internal_image(4020);
            images_playerskincarolbike_399_33_16[2] = get_internal_image(4022);
            images_playerskincarolbike_399_33_16[3] = get_internal_image(4024);
            images_playerskincarolbike_399_33_16[4] = get_internal_image(4025);
            images_playerskincarolbike_399_33_16[5] = get_internal_image(4844);
            images_playerskincarolbike_399_33_16[6] = get_internal_image(4863);
            images_playerskincarolbike_399_33_16[7] = get_internal_image(4880);
            images_playerskincarolbike_399_33_16[8] = get_internal_image(4881);
            images_playerskincarolbike_399_35_0[0] = get_internal_image(4212);
            images_playerskincarolbike_399_35_0[1] = get_internal_image(4241);
            images_playerskincarolbike_399_36_0[0] = get_internal_image(9977);
            images_playerskincarolbike_399_37_0[0] = get_internal_image(5080);
            images_playerskincarolbike_399_37_0[1] = get_internal_image(5081);
            images_playerskincarolbike_399_37_16[0] = get_internal_image(5083);
            images_playerskincarolbike_399_37_16[1] = get_internal_image(5094);
            images_playerskincarolbike_399_39_0[0] = get_internal_image(4254);
            images_playerskincarolbike_399_39_0[1] = get_internal_image(4252);
            images_playerskincarolbike_399_39_0[2] = get_internal_image(4250);
            images_playerskincarolbike_399_39_0[3] = get_internal_image(4251);
            images_playerskincarolbike_399_39_16[0] = get_internal_image(4253);
            images_playerskincarolbike_399_39_16[1] = get_internal_image(4255);
            images_playerskincarolbike_399_39_16[2] = get_internal_image(4256);
            images_playerskincarolbike_399_39_16[3] = get_internal_image(4257);
            images_playerskincarolbike_399_40_0[0] = get_internal_image(3774);
            images_playerskincarolbike_399_40_0[1] = get_internal_image(3775);
            images_playerskincarolbike_399_40_0[2] = get_internal_image(3777);
            images_playerskincarolbike_399_40_0[3] = get_internal_image(609);
            images_playerskincarolbike_399_40_0[4] = get_internal_image(1669);
            images_playerskincarolbike_399_40_0[5] = get_internal_image(3593);
            images_playerskincarolbike_399_40_0[6] = get_internal_image(4564);
            images_playerskincarolbike_399_40_0[7] = get_internal_image(11439);
            images_playerskincarolbike_399_40_0[8] = get_internal_image(11440);
            images_playerskincarolbike_399_40_7[0] = get_internal_image(2523);
            images_playerskincarolbike_399_40_9[0] = get_internal_image(348);
            images_playerskincarolbike_399_40_14[0] = get_internal_image(4245);
            images_playerskincarolbike_399_40_14[1] = get_internal_image(4249);
            images_playerskincarolbike_399_40_30[0] = get_internal_image(4242);
            images_playerskincarolbike_399_40_30[1] = get_internal_image(4244);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 3);
    }
};
FrameObject * create_playerskincarolbike_399(int x, int y)
{
    return new (Active::pool.create()) PlayerSkinCarolBike_399(x, y);
}
static Image* images_playercharactersensor_400_0_0[1];
static Direction direction_playercharactersensor_400_0_0 = {0, 50, 50, 0, 1, images_playercharactersensor_400_0_0, 1};
static Image* images_playercharactersensor_400_0_1[1];
static Direction direction_playercharactersensor_400_0_1 = {1, 50, 50, 0, 1, images_playercharactersensor_400_0_1, 1};
static Image* images_playercharactersensor_400_0_2[1];
static Direction direction_playercharactersensor_400_0_2 = {2, 50, 50, 0, 1, images_playercharactersensor_400_0_2, 1};
static Image* images_playercharactersensor_400_0_3[1];
static Direction direction_playercharactersensor_400_0_3 = {3, 50, 50, 0, 1, images_playercharactersensor_400_0_3, 1};
static Image* images_playercharactersensor_400_0_4[1];
static Direction direction_playercharactersensor_400_0_4 = {4, 50, 50, 0, 1, images_playercharactersensor_400_0_4, 1};
static Image* images_playercharactersensor_400_0_5[1];
static Direction direction_playercharactersensor_400_0_5 = {5, 50, 50, 0, 1, images_playercharactersensor_400_0_5, 1};
static Image* images_playercharactersensor_400_0_6[1];
static Direction direction_playercharactersensor_400_0_6 = {6, 50, 50, 0, 1, images_playercharactersensor_400_0_6, 1};
static Image* images_playercharactersensor_400_0_7[1];
static Direction direction_playercharactersensor_400_0_7 = {7, 50, 50, 0, 1, images_playercharactersensor_400_0_7, 1};
static Image* images_playercharactersensor_400_0_8[1];
static Direction direction_playercharactersensor_400_0_8 = {8, 50, 50, 0, 1, images_playercharactersensor_400_0_8, 1};
static Image* images_playercharactersensor_400_0_9[1];
static Direction direction_playercharactersensor_400_0_9 = {9, 50, 50, 0, 1, images_playercharactersensor_400_0_9, 1};
static Image* images_playercharactersensor_400_0_10[1];
static Direction direction_playercharactersensor_400_0_10 = {10, 50, 50, 0, 1, images_playercharactersensor_400_0_10, 1};
static Image* images_playercharactersensor_400_0_11[1];
static Direction direction_playercharactersensor_400_0_11 = {11, 50, 50, 0, 1, images_playercharactersensor_400_0_11, 1};
static Image* images_playercharactersensor_400_0_12[1];
static Direction direction_playercharactersensor_400_0_12 = {12, 50, 50, 0, 1, images_playercharactersensor_400_0_12, 1};
static Image* images_playercharactersensor_400_0_13[1];
static Direction direction_playercharactersensor_400_0_13 = {13, 50, 50, 0, 1, images_playercharactersensor_400_0_13, 1};
static Image* images_playercharactersensor_400_0_14[1];
static Direction direction_playercharactersensor_400_0_14 = {14, 50, 50, 0, 1, images_playercharactersensor_400_0_14, 1};
static Image* images_playercharactersensor_400_0_15[1];
static Direction direction_playercharactersensor_400_0_15 = {15, 50, 50, 0, 1, images_playercharactersensor_400_0_15, 1};
static Image* images_playercharactersensor_400_0_16[1];
static Direction direction_playercharactersensor_400_0_16 = {16, 50, 50, 0, 1, images_playercharactersensor_400_0_16, 1};
static Image* images_playercharactersensor_400_0_17[1];
static Direction direction_playercharactersensor_400_0_17 = {17, 50, 50, 0, 1, images_playercharactersensor_400_0_17, 1};
static Image* images_playercharactersensor_400_0_18[1];
static Direction direction_playercharactersensor_400_0_18 = {18, 50, 50, 0, 1, images_playercharactersensor_400_0_18, 1};
static Image* images_playercharactersensor_400_0_19[1];
static Direction direction_playercharactersensor_400_0_19 = {19, 50, 50, 0, 1, images_playercharactersensor_400_0_19, 1};
static Image* images_playercharactersensor_400_0_20[1];
static Direction direction_playercharactersensor_400_0_20 = {20, 50, 50, 0, 1, images_playercharactersensor_400_0_20, 1};
static Image* images_playercharactersensor_400_0_21[1];
static Direction direction_playercharactersensor_400_0_21 = {21, 50, 50, 0, 1, images_playercharactersensor_400_0_21, 1};
static Image* images_playercharactersensor_400_0_22[1];
static Direction direction_playercharactersensor_400_0_22 = {22, 50, 50, 0, 1, images_playercharactersensor_400_0_22, 1};
static Image* images_playercharactersensor_400_0_23[1];
static Direction direction_playercharactersensor_400_0_23 = {23, 50, 50, 0, 1, images_playercharactersensor_400_0_23, 1};
static Image* images_playercharactersensor_400_0_24[1];
static Direction direction_playercharactersensor_400_0_24 = {24, 50, 50, 0, 1, images_playercharactersensor_400_0_24, 1};
static Image* images_playercharactersensor_400_0_25[1];
static Direction direction_playercharactersensor_400_0_25 = {25, 50, 50, 0, 1, images_playercharactersensor_400_0_25, 1};
static Image* images_playercharactersensor_400_0_26[1];
static Direction direction_playercharactersensor_400_0_26 = {26, 50, 50, 0, 1, images_playercharactersensor_400_0_26, 1};
static Image* images_playercharactersensor_400_0_27[1];
static Direction direction_playercharactersensor_400_0_27 = {27, 50, 50, 0, 1, images_playercharactersensor_400_0_27, 1};
static Image* images_playercharactersensor_400_0_28[1];
static Direction direction_playercharactersensor_400_0_28 = {28, 50, 50, 0, 1, images_playercharactersensor_400_0_28, 1};
static Image* images_playercharactersensor_400_0_29[1];
static Direction direction_playercharactersensor_400_0_29 = {29, 50, 50, 0, 1, images_playercharactersensor_400_0_29, 1};
static Image* images_playercharactersensor_400_0_30[1];
static Direction direction_playercharactersensor_400_0_30 = {30, 50, 50, 0, 1, images_playercharactersensor_400_0_30, 1};
static Image* images_playercharactersensor_400_0_31[1];
static Direction direction_playercharactersensor_400_0_31 = {31, 50, 50, 0, 1, images_playercharactersensor_400_0_31, 1};
static Animation anim_playercharactersensor_400_0 = {&direction_playercharactersensor_400_0_0, &direction_playercharactersensor_400_0_1, &direction_playercharactersensor_400_0_2, &direction_playercharactersensor_400_0_3, &direction_playercharactersensor_400_0_4, &direction_playercharactersensor_400_0_5, &direction_playercharactersensor_400_0_6, &direction_playercharactersensor_400_0_7, &direction_playercharactersensor_400_0_8, &direction_playercharactersensor_400_0_9, &direction_playercharactersensor_400_0_10, &direction_playercharactersensor_400_0_11, &direction_playercharactersensor_400_0_12, &direction_playercharactersensor_400_0_13, &direction_playercharactersensor_400_0_14, &direction_playercharactersensor_400_0_15, &direction_playercharactersensor_400_0_16, &direction_playercharactersensor_400_0_17, &direction_playercharactersensor_400_0_18, &direction_playercharactersensor_400_0_19, &direction_playercharactersensor_400_0_20, &direction_playercharactersensor_400_0_21, &direction_playercharactersensor_400_0_22, &direction_playercharactersensor_400_0_23, &direction_playercharactersensor_400_0_24, &direction_playercharactersensor_400_0_25, &direction_playercharactersensor_400_0_26, &direction_playercharactersensor_400_0_27, &direction_playercharactersensor_400_0_28, &direction_playercharactersensor_400_0_29, &direction_playercharactersensor_400_0_30, &direction_playercharactersensor_400_0_31};
static Image* images_playercharactersensor_400_1_0[1];
static Direction direction_playercharactersensor_400_1_0 = {0, 50, 50, 0, 1, images_playercharactersensor_400_1_0, 1};
static Image* images_playercharactersensor_400_1_1[1];
static Direction direction_playercharactersensor_400_1_1 = {1, 50, 50, 0, 1, images_playercharactersensor_400_1_1, 1};
static Image* images_playercharactersensor_400_1_2[1];
static Direction direction_playercharactersensor_400_1_2 = {2, 50, 50, 0, 1, images_playercharactersensor_400_1_2, 1};
static Image* images_playercharactersensor_400_1_3[1];
static Direction direction_playercharactersensor_400_1_3 = {3, 50, 50, 0, 1, images_playercharactersensor_400_1_3, 1};
static Image* images_playercharactersensor_400_1_4[1];
static Direction direction_playercharactersensor_400_1_4 = {4, 50, 50, 0, 1, images_playercharactersensor_400_1_4, 1};
static Image* images_playercharactersensor_400_1_5[1];
static Direction direction_playercharactersensor_400_1_5 = {5, 50, 50, 0, 1, images_playercharactersensor_400_1_5, 1};
static Image* images_playercharactersensor_400_1_6[1];
static Direction direction_playercharactersensor_400_1_6 = {6, 50, 50, 0, 1, images_playercharactersensor_400_1_6, 1};
static Image* images_playercharactersensor_400_1_7[1];
static Direction direction_playercharactersensor_400_1_7 = {7, 50, 50, 0, 1, images_playercharactersensor_400_1_7, 1};
static Image* images_playercharactersensor_400_1_8[1];
static Direction direction_playercharactersensor_400_1_8 = {8, 50, 50, 0, 1, images_playercharactersensor_400_1_8, 1};
static Image* images_playercharactersensor_400_1_9[1];
static Direction direction_playercharactersensor_400_1_9 = {9, 50, 50, 0, 1, images_playercharactersensor_400_1_9, 1};
static Image* images_playercharactersensor_400_1_10[1];
static Direction direction_playercharactersensor_400_1_10 = {10, 50, 50, 0, 1, images_playercharactersensor_400_1_10, 1};
static Image* images_playercharactersensor_400_1_11[1];
static Direction direction_playercharactersensor_400_1_11 = {11, 50, 50, 0, 1, images_playercharactersensor_400_1_11, 1};
static Image* images_playercharactersensor_400_1_12[1];
static Direction direction_playercharactersensor_400_1_12 = {12, 50, 50, 0, 1, images_playercharactersensor_400_1_12, 1};
static Image* images_playercharactersensor_400_1_13[1];
static Direction direction_playercharactersensor_400_1_13 = {13, 50, 50, 0, 1, images_playercharactersensor_400_1_13, 1};
static Image* images_playercharactersensor_400_1_14[1];
static Direction direction_playercharactersensor_400_1_14 = {14, 50, 50, 0, 1, images_playercharactersensor_400_1_14, 1};
static Image* images_playercharactersensor_400_1_15[1];
static Direction direction_playercharactersensor_400_1_15 = {15, 50, 50, 0, 1, images_playercharactersensor_400_1_15, 1};
static Image* images_playercharactersensor_400_1_16[1];
static Direction direction_playercharactersensor_400_1_16 = {16, 50, 50, 0, 1, images_playercharactersensor_400_1_16, 1};
static Image* images_playercharactersensor_400_1_17[1];
static Direction direction_playercharactersensor_400_1_17 = {17, 50, 50, 0, 1, images_playercharactersensor_400_1_17, 1};
static Image* images_playercharactersensor_400_1_18[1];
static Direction direction_playercharactersensor_400_1_18 = {18, 50, 50, 0, 1, images_playercharactersensor_400_1_18, 1};
static Image* images_playercharactersensor_400_1_19[1];
static Direction direction_playercharactersensor_400_1_19 = {19, 50, 50, 0, 1, images_playercharactersensor_400_1_19, 1};
static Image* images_playercharactersensor_400_1_20[1];
static Direction direction_playercharactersensor_400_1_20 = {20, 50, 50, 0, 1, images_playercharactersensor_400_1_20, 1};
static Image* images_playercharactersensor_400_1_21[1];
static Direction direction_playercharactersensor_400_1_21 = {21, 50, 50, 0, 1, images_playercharactersensor_400_1_21, 1};
static Image* images_playercharactersensor_400_1_22[1];
static Direction direction_playercharactersensor_400_1_22 = {22, 50, 50, 0, 1, images_playercharactersensor_400_1_22, 1};
static Image* images_playercharactersensor_400_1_23[1];
static Direction direction_playercharactersensor_400_1_23 = {23, 50, 50, 0, 1, images_playercharactersensor_400_1_23, 1};
static Image* images_playercharactersensor_400_1_24[1];
static Direction direction_playercharactersensor_400_1_24 = {24, 50, 50, 0, 1, images_playercharactersensor_400_1_24, 1};
static Image* images_playercharactersensor_400_1_25[1];
static Direction direction_playercharactersensor_400_1_25 = {25, 50, 50, 0, 1, images_playercharactersensor_400_1_25, 1};
static Image* images_playercharactersensor_400_1_26[1];
static Direction direction_playercharactersensor_400_1_26 = {26, 50, 50, 0, 1, images_playercharactersensor_400_1_26, 1};
static Image* images_playercharactersensor_400_1_27[1];
static Direction direction_playercharactersensor_400_1_27 = {27, 50, 50, 0, 1, images_playercharactersensor_400_1_27, 1};
static Image* images_playercharactersensor_400_1_28[1];
static Direction direction_playercharactersensor_400_1_28 = {28, 50, 50, 0, 1, images_playercharactersensor_400_1_28, 1};
static Image* images_playercharactersensor_400_1_29[1];
static Direction direction_playercharactersensor_400_1_29 = {29, 50, 50, 0, 1, images_playercharactersensor_400_1_29, 1};
static Image* images_playercharactersensor_400_1_30[1];
static Direction direction_playercharactersensor_400_1_30 = {30, 50, 50, 0, 1, images_playercharactersensor_400_1_30, 1};
static Image* images_playercharactersensor_400_1_31[1];
static Direction direction_playercharactersensor_400_1_31 = {31, 50, 50, 0, 1, images_playercharactersensor_400_1_31, 1};
static Animation anim_playercharactersensor_400_1 = {&direction_playercharactersensor_400_1_0, &direction_playercharactersensor_400_1_1, &direction_playercharactersensor_400_1_2, &direction_playercharactersensor_400_1_3, &direction_playercharactersensor_400_1_4, &direction_playercharactersensor_400_1_5, &direction_playercharactersensor_400_1_6, &direction_playercharactersensor_400_1_7, &direction_playercharactersensor_400_1_8, &direction_playercharactersensor_400_1_9, &direction_playercharactersensor_400_1_10, &direction_playercharactersensor_400_1_11, &direction_playercharactersensor_400_1_12, &direction_playercharactersensor_400_1_13, &direction_playercharactersensor_400_1_14, &direction_playercharactersensor_400_1_15, &direction_playercharactersensor_400_1_16, &direction_playercharactersensor_400_1_17, &direction_playercharactersensor_400_1_18, &direction_playercharactersensor_400_1_19, &direction_playercharactersensor_400_1_20, &direction_playercharactersensor_400_1_21, &direction_playercharactersensor_400_1_22, &direction_playercharactersensor_400_1_23, &direction_playercharactersensor_400_1_24, &direction_playercharactersensor_400_1_25, &direction_playercharactersensor_400_1_26, &direction_playercharactersensor_400_1_27, &direction_playercharactersensor_400_1_28, &direction_playercharactersensor_400_1_29, &direction_playercharactersensor_400_1_30, &direction_playercharactersensor_400_1_31};
static Animation * anim_array_playercharactersensor_400[2] = {&anim_playercharactersensor_400_0, &anim_playercharactersensor_400_1};
static Animations anim_playercharactersensor_400 = {2, &anim_array_playercharactersensor_400[0]};
static bool anim_playercharactersensor_400_initialized;
class PlayerCharacterSensor_400 : public Active
{
public:
    PlayerCharacterSensor_400(int x, int y) : Active(x, y, PlayerCharacterSensor_400_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_CharacterSensor", 22);
#endif
        set_visible(false);
        this->animations = &anim_playercharactersensor_400;
        if (!anim_playercharactersensor_400_initialized) {
            anim_playercharactersensor_400_initialized = true;
            images_playercharactersensor_400_0_0[0] = get_internal_image(8199);
            images_playercharactersensor_400_0_1[0] = get_internal_image(8198);
            images_playercharactersensor_400_0_2[0] = get_internal_image(8200);
            images_playercharactersensor_400_0_3[0] = get_internal_image(8201);
            images_playercharactersensor_400_0_4[0] = get_internal_image(8202);
            images_playercharactersensor_400_0_5[0] = get_internal_image(8203);
            images_playercharactersensor_400_0_6[0] = get_internal_image(8204);
            images_playercharactersensor_400_0_7[0] = get_internal_image(8205);
            images_playercharactersensor_400_0_8[0] = get_internal_image(8206);
            images_playercharactersensor_400_0_9[0] = get_internal_image(8220);
            images_playercharactersensor_400_0_10[0] = get_internal_image(8219);
            images_playercharactersensor_400_0_11[0] = get_internal_image(8218);
            images_playercharactersensor_400_0_12[0] = get_internal_image(8217);
            images_playercharactersensor_400_0_13[0] = get_internal_image(8216);
            images_playercharactersensor_400_0_14[0] = get_internal_image(8215);
            images_playercharactersensor_400_0_15[0] = get_internal_image(8214);
            images_playercharactersensor_400_0_16[0] = get_internal_image(8199);
            images_playercharactersensor_400_0_17[0] = get_internal_image(8213);
            images_playercharactersensor_400_0_18[0] = get_internal_image(8212);
            images_playercharactersensor_400_0_19[0] = get_internal_image(8211);
            images_playercharactersensor_400_0_20[0] = get_internal_image(8210);
            images_playercharactersensor_400_0_21[0] = get_internal_image(8209);
            images_playercharactersensor_400_0_22[0] = get_internal_image(8208);
            images_playercharactersensor_400_0_23[0] = get_internal_image(8207);
            images_playercharactersensor_400_0_24[0] = get_internal_image(8222);
            images_playercharactersensor_400_0_25[0] = get_internal_image(8223);
            images_playercharactersensor_400_0_26[0] = get_internal_image(8224);
            images_playercharactersensor_400_0_27[0] = get_internal_image(8225);
            images_playercharactersensor_400_0_28[0] = get_internal_image(8226);
            images_playercharactersensor_400_0_29[0] = get_internal_image(8227);
            images_playercharactersensor_400_0_30[0] = get_internal_image(8228);
            images_playercharactersensor_400_0_31[0] = get_internal_image(8229);
            images_playercharactersensor_400_1_0[0] = get_internal_image(1518);
            images_playercharactersensor_400_1_1[0] = get_internal_image(717);
            images_playercharactersensor_400_1_2[0] = get_internal_image(1519);
            images_playercharactersensor_400_1_3[0] = get_internal_image(1520);
            images_playercharactersensor_400_1_4[0] = get_internal_image(1643);
            images_playercharactersensor_400_1_5[0] = get_internal_image(1646);
            images_playercharactersensor_400_1_6[0] = get_internal_image(1656);
            images_playercharactersensor_400_1_7[0] = get_internal_image(1672);
            images_playercharactersensor_400_1_8[0] = get_internal_image(1673);
            images_playercharactersensor_400_1_9[0] = get_internal_image(1689);
            images_playercharactersensor_400_1_10[0] = get_internal_image(1690);
            images_playercharactersensor_400_1_11[0] = get_internal_image(1691);
            images_playercharactersensor_400_1_12[0] = get_internal_image(1692);
            images_playercharactersensor_400_1_13[0] = get_internal_image(1693);
            images_playercharactersensor_400_1_14[0] = get_internal_image(1695);
            images_playercharactersensor_400_1_15[0] = get_internal_image(1696);
            images_playercharactersensor_400_1_16[0] = get_internal_image(1697);
            images_playercharactersensor_400_1_17[0] = get_internal_image(717);
            images_playercharactersensor_400_1_18[0] = get_internal_image(1519);
            images_playercharactersensor_400_1_19[0] = get_internal_image(1520);
            images_playercharactersensor_400_1_20[0] = get_internal_image(1643);
            images_playercharactersensor_400_1_21[0] = get_internal_image(1646);
            images_playercharactersensor_400_1_22[0] = get_internal_image(1656);
            images_playercharactersensor_400_1_23[0] = get_internal_image(1672);
            images_playercharactersensor_400_1_24[0] = get_internal_image(1673);
            images_playercharactersensor_400_1_25[0] = get_internal_image(1689);
            images_playercharactersensor_400_1_26[0] = get_internal_image(1690);
            images_playercharactersensor_400_1_27[0] = get_internal_image(1691);
            images_playercharactersensor_400_1_28[0] = get_internal_image(1692);
            images_playercharactersensor_400_1_29[0] = get_internal_image(1693);
            images_playercharactersensor_400_1_30[0] = get_internal_image(1695);
            images_playercharactersensor_400_1_31[0] = get_internal_image(1696);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playercharactersensor_400(int x, int y)
{
    return new (Active::pool.create()) PlayerCharacterSensor_400(x, y);
}
static Image* images_mastergroupsa_401_0_0[1];
static Direction direction_mastergroupsa_401_0_0 = {0, 50, 50, 0, 1, images_mastergroupsa_401_0_0, 1};
static Animation anim_mastergroupsa_401_0 = {&direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, NULL, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0, &direction_mastergroupsa_401_0_0};
static Animation * anim_array_mastergroupsa_401[1] = {&anim_mastergroupsa_401_0};
static Animations anim_mastergroupsa_401 = {1, &anim_array_mastergroupsa_401[0]};
static bool anim_mastergroupsa_401_initialized;
class MasterGroupsA_401 : public Active
{
public:
    MasterGroupsA_401(int x, int y) : Active(x, y, MasterGroupsA_401_type)
    {
        // qualifiers: 14, 15, 16, 17, 18, 19, 20
#ifndef NDEBUG
        name = std::string("Master_Groups_A", 15);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_mastergroupsa_401;
        if (!anim_mastergroupsa_401_initialized) {
            anim_mastergroupsa_401_initialized = true;
            images_mastergroupsa_401_0_0[0] = get_internal_image(198);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_mastergroupsa_401(int x, int y)
{
    return new (Active::pool.create()) MasterGroupsA_401(x, y);
}
static Image* images_mastergroupsb_402_0_0[1];
static Direction direction_mastergroupsb_402_0_0 = {0, 50, 50, 0, 1, images_mastergroupsb_402_0_0, 1};
static Animation anim_mastergroupsb_402_0 = {&direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, NULL, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0, &direction_mastergroupsb_402_0_0};
static Animation * anim_array_mastergroupsb_402[1] = {&anim_mastergroupsb_402_0};
static Animations anim_mastergroupsb_402 = {1, &anim_array_mastergroupsb_402[0]};
static bool anim_mastergroupsb_402_initialized;
class MasterGroupsB_402 : public Active
{
public:
    MasterGroupsB_402(int x, int y) : Active(x, y, MasterGroupsB_402_type)
    {
        // qualifiers: 4, 6, 8, 9, 10, 21, 22, 23
#ifndef NDEBUG
        name = std::string("Master_Groups_B", 15);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_mastergroupsb_402;
        if (!anim_mastergroupsb_402_initialized) {
            anim_mastergroupsb_402_initialized = true;
            images_mastergroupsb_402_0_0[0] = get_internal_image(198);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_mastergroupsb_402(int x, int y)
{
    return new (Active::pool.create()) MasterGroupsB_402(x, y);
}
static Image* images_generalanglechanger75_403_0_0[1];
static Direction direction_generalanglechanger75_403_0_0 = {0, 50, 50, 0, 1, images_generalanglechanger75_403_0_0, 1};
static Animation anim_generalanglechanger75_403_0 = {&direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, NULL, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0, &direction_generalanglechanger75_403_0_0};
static Animation * anim_array_generalanglechanger75_403[1] = {&anim_generalanglechanger75_403_0};
static Animations anim_generalanglechanger75_403 = {1, &anim_array_generalanglechanger75_403[0]};
static bool anim_generalanglechanger75_403_initialized;
class GeneralAngleChanger75_403 : public Active
{
public:
    GeneralAngleChanger75_403(int x, int y) : Active(x, y, GeneralAngleChanger75_403_type)
    {
        // qualifiers: 10
#ifndef NDEBUG
        name = std::string("General_AngleChanger_75", 23);
#endif
        set_visible(false);
        this->animations = &anim_generalanglechanger75_403;
        if (!anim_generalanglechanger75_403_initialized) {
            anim_generalanglechanger75_403_initialized = true;
            images_generalanglechanger75_403_0_0[0] = get_internal_image(97);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 60);
        alterables->values.set(1, 90);
        alterables->values.set(2, 75);
    }
};
FrameObject * create_generalanglechanger75_403(int x, int y)
{
    return new (Active::pool.create()) GeneralAngleChanger75_403(x, y);
}
static Image* images_playeractionvaluesa_404_0_0[1];
static Direction direction_playeractionvaluesa_404_0_0 = {0, 50, 50, 0, 1, images_playeractionvaluesa_404_0_0, 1};
static Animation anim_playeractionvaluesa_404_0 = {&direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, NULL, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0, &direction_playeractionvaluesa_404_0_0};
static Animation * anim_array_playeractionvaluesa_404[1] = {&anim_playeractionvaluesa_404_0};
static Animations anim_playeractionvaluesa_404 = {1, &anim_array_playeractionvaluesa_404[0]};
static bool anim_playeractionvaluesa_404_initialized;
class PlayerActionValuesA_404 : public Active
{
public:
    PlayerActionValuesA_404(int x, int y) : Active(x, y, PlayerActionValuesA_404_type)
    {
        // qualifiers: 14, 15, 16, 17, 18
#ifndef NDEBUG
        name = std::string("Player_ActionValuesA", 20);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_playeractionvaluesa_404;
        if (!anim_playeractionvaluesa_404_initialized) {
            anim_playeractionvaluesa_404_initialized = true;
            images_playeractionvaluesa_404_0_0[0] = get_internal_image(1146);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playeractionvaluesa_404(int x, int y)
{
    return new (Active::pool.create()) PlayerActionValuesA_404(x, y);
}
static Image* images_playeractionvaluesb_405_0_0[1];
static Direction direction_playeractionvaluesb_405_0_0 = {0, 50, 50, 0, 1, images_playeractionvaluesb_405_0_0, 1};
static Animation anim_playeractionvaluesb_405_0 = {&direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, NULL, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0, &direction_playeractionvaluesb_405_0_0};
static Animation * anim_array_playeractionvaluesb_405[1] = {&anim_playeractionvaluesb_405_0};
static Animations anim_playeractionvaluesb_405 = {1, &anim_array_playeractionvaluesb_405[0]};
static bool anim_playeractionvaluesb_405_initialized;
class PlayerActionValuesB_405 : public Active
{
public:
    PlayerActionValuesB_405(int x, int y) : Active(x, y, PlayerActionValuesB_405_type)
    {
        // qualifiers: 14, 15, 16, 17, 18
#ifndef NDEBUG
        name = std::string("Player_ActionValuesB", 20);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_playeractionvaluesb_405;
        if (!anim_playeractionvaluesb_405_initialized) {
            anim_playeractionvaluesb_405_initialized = true;
            images_playeractionvaluesb_405_0_0[0] = get_internal_image(1152);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playeractionvaluesb_405(int x, int y)
{
    return new (Active::pool.create()) PlayerActionValuesB_405(x, y);
}
static Image* images_player_406_0_0[1];
static Direction direction_player_406_0_0 = {0, 50, 50, 0, 1, images_player_406_0_0, 1};
static Animation anim_player_406_0 = {&direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, NULL, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0, &direction_player_406_0_0};
static Animation * anim_array_player_406[1] = {&anim_player_406_0};
static Animations anim_player_406 = {1, &anim_array_player_406[0]};
static bool anim_player_406_initialized;
class Player_406 : public Active
{
public:
    Player_406(int x, int y) : Active(x, y, Player_406_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player", 6);
#endif
        set_visible(false);
        this->animations = &anim_player_406;
        if (!anim_player_406_initialized) {
            anim_player_406_initialized = true;
            images_player_406_0_0[0] = get_internal_image(1411);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 2);
    }
};
FrameObject * create_player_406(int x, int y)
{
    return new (Active::pool.create()) Player_406(x, y);
}
static Image* images_playersensorleft_407_0_0[1];
static Direction direction_playersensorleft_407_0_0 = {0, 50, 50, 0, 1, images_playersensorleft_407_0_0, 1};
static Animation anim_playersensorleft_407_0 = {&direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, NULL, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0, &direction_playersensorleft_407_0_0};
static Animation * anim_array_playersensorleft_407[1] = {&anim_playersensorleft_407_0};
static Animations anim_playersensorleft_407 = {1, &anim_array_playersensorleft_407[0]};
static bool anim_playersensorleft_407_initialized;
class PlayerSensorLeft_407 : public Active
{
public:
    PlayerSensorLeft_407(int x, int y) : Active(x, y, PlayerSensorLeft_407_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_SensorLeft", 17);
#endif
        set_visible(false);
        this->animations = &anim_playersensorleft_407;
        if (!anim_playersensorleft_407_initialized) {
            anim_playersensorleft_407_initialized = true;
            images_playersensorleft_407_0_0[0] = get_internal_image(7);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playersensorleft_407(int x, int y)
{
    return new (Active::pool.create()) PlayerSensorLeft_407(x, y);
}
static Image* images_playersensorleftbig_408_0_0[1];
static Direction direction_playersensorleftbig_408_0_0 = {0, 50, 50, 0, 1, images_playersensorleftbig_408_0_0, 1};
static Animation anim_playersensorleftbig_408_0 = {&direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, NULL, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0, &direction_playersensorleftbig_408_0_0};
static Animation * anim_array_playersensorleftbig_408[1] = {&anim_playersensorleftbig_408_0};
static Animations anim_playersensorleftbig_408 = {1, &anim_array_playersensorleftbig_408[0]};
static bool anim_playersensorleftbig_408_initialized;
class PlayerSensorLeftBig_408 : public Active
{
public:
    PlayerSensorLeftBig_408(int x, int y) : Active(x, y, PlayerSensorLeftBig_408_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_SensorLeftBig", 20);
#endif
        set_visible(false);
        this->animations = &anim_playersensorleftbig_408;
        if (!anim_playersensorleftbig_408_initialized) {
            anim_playersensorleftbig_408_initialized = true;
            images_playersensorleftbig_408_0_0[0] = get_internal_image(10);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playersensorleftbig_408(int x, int y)
{
    return new (Active::pool.create()) PlayerSensorLeftBig_408(x, y);
}
static Image* images_playersensorright_409_0_0[1];
static Direction direction_playersensorright_409_0_0 = {0, 50, 50, 0, 1, images_playersensorright_409_0_0, 1};
static Animation anim_playersensorright_409_0 = {&direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, NULL, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0, &direction_playersensorright_409_0_0};
static Animation * anim_array_playersensorright_409[1] = {&anim_playersensorright_409_0};
static Animations anim_playersensorright_409 = {1, &anim_array_playersensorright_409[0]};
static bool anim_playersensorright_409_initialized;
class PlayerSensorRight_409 : public Active
{
public:
    PlayerSensorRight_409(int x, int y) : Active(x, y, PlayerSensorRight_409_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_SensorRight", 18);
#endif
        set_visible(false);
        this->animations = &anim_playersensorright_409;
        if (!anim_playersensorright_409_initialized) {
            anim_playersensorright_409_initialized = true;
            images_playersensorright_409_0_0[0] = get_internal_image(12);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playersensorright_409(int x, int y)
{
    return new (Active::pool.create()) PlayerSensorRight_409(x, y);
}
static Image* images_playersensorrightbig_410_0_0[1];
static Direction direction_playersensorrightbig_410_0_0 = {0, 50, 50, 0, 1, images_playersensorrightbig_410_0_0, 1};
static Animation anim_playersensorrightbig_410_0 = {&direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, NULL, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0, &direction_playersensorrightbig_410_0_0};
static Animation * anim_array_playersensorrightbig_410[1] = {&anim_playersensorrightbig_410_0};
static Animations anim_playersensorrightbig_410 = {1, &anim_array_playersensorrightbig_410[0]};
static bool anim_playersensorrightbig_410_initialized;
class PlayerSensorRightBig_410 : public Active
{
public:
    PlayerSensorRightBig_410(int x, int y) : Active(x, y, PlayerSensorRightBig_410_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_SensorRightBig", 21);
#endif
        set_visible(false);
        this->animations = &anim_playersensorrightbig_410;
        if (!anim_playersensorrightbig_410_initialized) {
            anim_playersensorrightbig_410_initialized = true;
            images_playersensorrightbig_410_0_0[0] = get_internal_image(13);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playersensorrightbig_410(int x, int y)
{
    return new (Active::pool.create()) PlayerSensorRightBig_410(x, y);
}
static Image* images_playersensortop_411_0_0[1];
static Direction direction_playersensortop_411_0_0 = {0, 50, 50, 0, 1, images_playersensortop_411_0_0, 1};
static Animation anim_playersensortop_411_0 = {&direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, NULL, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0, &direction_playersensortop_411_0_0};
static Animation * anim_array_playersensortop_411[1] = {&anim_playersensortop_411_0};
static Animations anim_playersensortop_411 = {1, &anim_array_playersensortop_411[0]};
static bool anim_playersensortop_411_initialized;
class PlayerSensorTop_411 : public Active
{
public:
    PlayerSensorTop_411(int x, int y) : Active(x, y, PlayerSensorTop_411_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_SensorTop", 16);
#endif
        set_visible(false);
        this->animations = &anim_playersensortop_411;
        if (!anim_playersensortop_411_initialized) {
            anim_playersensortop_411_initialized = true;
            images_playersensortop_411_0_0[0] = get_internal_image(15);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playersensortop_411(int x, int y)
{
    return new (Active::pool.create()) PlayerSensorTop_411(x, y);
}
static Image* images_playersensortopbig_412_0_0[1];
static Direction direction_playersensortopbig_412_0_0 = {0, 50, 50, 0, 1, images_playersensortopbig_412_0_0, 1};
static Animation anim_playersensortopbig_412_0 = {&direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, NULL, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0, &direction_playersensortopbig_412_0_0};
static Animation * anim_array_playersensortopbig_412[1] = {&anim_playersensortopbig_412_0};
static Animations anim_playersensortopbig_412 = {1, &anim_array_playersensortopbig_412[0]};
static bool anim_playersensortopbig_412_initialized;
class PlayerSensorTopBig_412 : public Active
{
public:
    PlayerSensorTopBig_412(int x, int y) : Active(x, y, PlayerSensorTopBig_412_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_SensorTopBig", 19);
#endif
        set_visible(false);
        this->animations = &anim_playersensortopbig_412;
        if (!anim_playersensortopbig_412_initialized) {
            anim_playersensortopbig_412_initialized = true;
            images_playersensortopbig_412_0_0[0] = get_internal_image(17);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playersensortopbig_412(int x, int y)
{
    return new (Active::pool.create()) PlayerSensorTopBig_412(x, y);
}
static Image* images_playersensorbottom_413_0_0[1];
static Direction direction_playersensorbottom_413_0_0 = {0, 50, 50, 0, 1, images_playersensorbottom_413_0_0, 1};
static Animation anim_playersensorbottom_413_0 = {&direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, NULL, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0, &direction_playersensorbottom_413_0_0};
static Animation * anim_array_playersensorbottom_413[1] = {&anim_playersensorbottom_413_0};
static Animations anim_playersensorbottom_413 = {1, &anim_array_playersensorbottom_413[0]};
static bool anim_playersensorbottom_413_initialized;
class PlayerSensorBottom_413 : public Active
{
public:
    PlayerSensorBottom_413(int x, int y) : Active(x, y, PlayerSensorBottom_413_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_SensorBottom", 19);
#endif
        set_visible(false);
        this->animations = &anim_playersensorbottom_413;
        if (!anim_playersensorbottom_413_initialized) {
            anim_playersensorbottom_413_initialized = true;
            images_playersensorbottom_413_0_0[0] = get_internal_image(55);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playersensorbottom_413(int x, int y)
{
    return new (Active::pool.create()) PlayerSensorBottom_413(x, y);
}
static Image* images_playersensorbottombig_414_0_0[1];
static Direction direction_playersensorbottombig_414_0_0 = {0, 50, 50, 0, 1, images_playersensorbottombig_414_0_0, 1};
static Animation anim_playersensorbottombig_414_0 = {&direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, NULL, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0, &direction_playersensorbottombig_414_0_0};
static Animation * anim_array_playersensorbottombig_414[1] = {&anim_playersensorbottombig_414_0};
static Animations anim_playersensorbottombig_414 = {1, &anim_array_playersensorbottombig_414[0]};
static bool anim_playersensorbottombig_414_initialized;
class PlayerSensorBottomBig_414 : public Active
{
public:
    PlayerSensorBottomBig_414(int x, int y) : Active(x, y, PlayerSensorBottomBig_414_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_SensorBottomBig", 22);
#endif
        set_visible(false);
        this->animations = &anim_playersensorbottombig_414;
        if (!anim_playersensorbottombig_414_initialized) {
            anim_playersensorbottombig_414_initialized = true;
            images_playersensorbottombig_414_0_0[0] = get_internal_image(79);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playersensorbottombig_414(int x, int y)
{
    return new (Active::pool.create()) PlayerSensorBottomBig_414(x, y);
}
