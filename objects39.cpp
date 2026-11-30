#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_customtile7_3945_0_0[1];
static Direction direction_customtile7_3945_0_0 = {0, 50, 50, 0, 1, images_customtile7_3945_0_0, 1};
static Animation anim_customtile7_3945_0 = {&direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, NULL, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0, &direction_customtile7_3945_0_0};
static Animation * anim_array_customtile7_3945[1] = {&anim_customtile7_3945_0};
static Animations anim_customtile7_3945 = {1, &anim_array_customtile7_3945[0]};
static bool anim_customtile7_3945_initialized;
class CustomTile7_3945 : public Active
{
public:
    CustomTile7_3945(int x, int y) : Active(x, y, CustomTile7_3945_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile7", 11);
#endif
        this->animations = &anim_customtile7_3945;
        if (!anim_customtile7_3945_initialized) {
            anim_customtile7_3945_initialized = true;
            images_customtile7_3945_0_0[0] = get_internal_image(4346);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 7);
    }
};
FrameObject * create_customtile7_3945(int x, int y)
{
    return new (Active::pool.create()) CustomTile7_3945(x, y);
}
static Image* images_customtile8_3946_0_0[1];
static Direction direction_customtile8_3946_0_0 = {0, 50, 50, 0, 1, images_customtile8_3946_0_0, 1};
static Animation anim_customtile8_3946_0 = {&direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, NULL, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0, &direction_customtile8_3946_0_0};
static Animation * anim_array_customtile8_3946[1] = {&anim_customtile8_3946_0};
static Animations anim_customtile8_3946 = {1, &anim_array_customtile8_3946[0]};
static bool anim_customtile8_3946_initialized;
class CustomTile8_3946 : public Active
{
public:
    CustomTile8_3946(int x, int y) : Active(x, y, CustomTile8_3946_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("CustomTile8", 11);
#endif
        this->animations = &anim_customtile8_3946;
        if (!anim_customtile8_3946_initialized) {
            anim_customtile8_3946_initialized = true;
            images_customtile8_3946_0_0[0] = get_internal_image(3657);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 8);
    }
};
FrameObject * create_customtile8_3946(int x, int y)
{
    return new (Active::pool.create()) CustomTile8_3946(x, y);
}
static Image* images_customtile9_3947_0_0[1];
static Direction direction_customtile9_3947_0_0 = {0, 50, 50, 0, 1, images_customtile9_3947_0_0, 1};
static Animation anim_customtile9_3947_0 = {&direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, NULL, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0, &direction_customtile9_3947_0_0};
static Animation * anim_array_customtile9_3947[1] = {&anim_customtile9_3947_0};
static Animations anim_customtile9_3947 = {1, &anim_array_customtile9_3947[0]};
static bool anim_customtile9_3947_initialized;
class CustomTile9_3947 : public Active
{
public:
    CustomTile9_3947(int x, int y) : Active(x, y, CustomTile9_3947_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("CustomTile9", 11);
#endif
        this->animations = &anim_customtile9_3947;
        if (!anim_customtile9_3947_initialized) {
            anim_customtile9_3947_initialized = true;
            images_customtile9_3947_0_0[0] = get_internal_image(3653);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 9);
    }
};
FrameObject * create_customtile9_3947(int x, int y)
{
    return new (Active::pool.create()) CustomTile9_3947(x, y);
}
static Image* images_customtile10_3948_0_0[1];
static Direction direction_customtile10_3948_0_0 = {0, 50, 50, 0, 1, images_customtile10_3948_0_0, 1};
static Animation anim_customtile10_3948_0 = {&direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, NULL, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0, &direction_customtile10_3948_0_0};
static Animation * anim_array_customtile10_3948[1] = {&anim_customtile10_3948_0};
static Animations anim_customtile10_3948 = {1, &anim_array_customtile10_3948[0]};
static bool anim_customtile10_3948_initialized;
class CustomTile10_3948 : public Active
{
public:
    CustomTile10_3948(int x, int y) : Active(x, y, CustomTile10_3948_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile10", 12);
#endif
        this->animations = &anim_customtile10_3948;
        if (!anim_customtile10_3948_initialized) {
            anim_customtile10_3948_initialized = true;
            images_customtile10_3948_0_0[0] = get_internal_image(3399);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_customtile10_3948(int x, int y)
{
    return new (Active::pool.create()) CustomTile10_3948(x, y);
}
static Image* images_customtile11_3949_0_0[1];
static Direction direction_customtile11_3949_0_0 = {0, 50, 50, 0, 1, images_customtile11_3949_0_0, 1};
static Animation anim_customtile11_3949_0 = {&direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, NULL, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0, &direction_customtile11_3949_0_0};
static Animation * anim_array_customtile11_3949[1] = {&anim_customtile11_3949_0};
static Animations anim_customtile11_3949 = {1, &anim_array_customtile11_3949[0]};
static bool anim_customtile11_3949_initialized;
class CustomTile11_3949 : public Active
{
public:
    CustomTile11_3949(int x, int y) : Active(x, y, CustomTile11_3949_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile11", 12);
#endif
        this->animations = &anim_customtile11_3949;
        if (!anim_customtile11_3949_initialized) {
            anim_customtile11_3949_initialized = true;
            images_customtile11_3949_0_0[0] = get_internal_image(1609);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 11);
    }
};
FrameObject * create_customtile11_3949(int x, int y)
{
    return new (Active::pool.create()) CustomTile11_3949(x, y);
}
static Image* images_customtile12_3950_0_0[1];
static Direction direction_customtile12_3950_0_0 = {0, 50, 50, 0, 1, images_customtile12_3950_0_0, 1};
static Animation anim_customtile12_3950_0 = {&direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, NULL, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0, &direction_customtile12_3950_0_0};
static Animation * anim_array_customtile12_3950[1] = {&anim_customtile12_3950_0};
static Animations anim_customtile12_3950 = {1, &anim_array_customtile12_3950[0]};
static bool anim_customtile12_3950_initialized;
class CustomTile12_3950 : public Active
{
public:
    CustomTile12_3950(int x, int y) : Active(x, y, CustomTile12_3950_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile12", 12);
#endif
        this->animations = &anim_customtile12_3950;
        if (!anim_customtile12_3950_initialized) {
            anim_customtile12_3950_initialized = true;
            images_customtile12_3950_0_0[0] = get_internal_image(9393);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 12);
    }
};
FrameObject * create_customtile12_3950(int x, int y)
{
    return new (Active::pool.create()) CustomTile12_3950(x, y);
}
static Image* images_customtile13_3951_0_0[1];
static Direction direction_customtile13_3951_0_0 = {0, 50, 50, 0, 1, images_customtile13_3951_0_0, 1};
static Animation anim_customtile13_3951_0 = {&direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, NULL, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0, &direction_customtile13_3951_0_0};
static Animation * anim_array_customtile13_3951[1] = {&anim_customtile13_3951_0};
static Animations anim_customtile13_3951 = {1, &anim_array_customtile13_3951[0]};
static bool anim_customtile13_3951_initialized;
class CustomTile13_3951 : public Active
{
public:
    CustomTile13_3951(int x, int y) : Active(x, y, CustomTile13_3951_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile13", 12);
#endif
        this->animations = &anim_customtile13_3951;
        if (!anim_customtile13_3951_initialized) {
            anim_customtile13_3951_initialized = true;
            images_customtile13_3951_0_0[0] = get_internal_image(9395);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 13);
    }
};
FrameObject * create_customtile13_3951(int x, int y)
{
    return new (Active::pool.create()) CustomTile13_3951(x, y);
}
static Image* images_customtile14_3952_0_0[1];
static Direction direction_customtile14_3952_0_0 = {0, 50, 50, 0, 1, images_customtile14_3952_0_0, 1};
static Animation anim_customtile14_3952_0 = {&direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, NULL, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0, &direction_customtile14_3952_0_0};
static Animation * anim_array_customtile14_3952[1] = {&anim_customtile14_3952_0};
static Animations anim_customtile14_3952 = {1, &anim_array_customtile14_3952[0]};
static bool anim_customtile14_3952_initialized;
class CustomTile14_3952 : public Active
{
public:
    CustomTile14_3952(int x, int y) : Active(x, y, CustomTile14_3952_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile14", 12);
#endif
        this->animations = &anim_customtile14_3952;
        if (!anim_customtile14_3952_initialized) {
            anim_customtile14_3952_initialized = true;
            images_customtile14_3952_0_0[0] = get_internal_image(9388);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 14);
    }
};
FrameObject * create_customtile14_3952(int x, int y)
{
    return new (Active::pool.create()) CustomTile14_3952(x, y);
}
static Image* images_customtile15_3953_0_0[1];
static Direction direction_customtile15_3953_0_0 = {0, 50, 50, 0, 1, images_customtile15_3953_0_0, 1};
static Animation anim_customtile15_3953_0 = {&direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, NULL, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0, &direction_customtile15_3953_0_0};
static Animation * anim_array_customtile15_3953[1] = {&anim_customtile15_3953_0};
static Animations anim_customtile15_3953 = {1, &anim_array_customtile15_3953[0]};
static bool anim_customtile15_3953_initialized;
class CustomTile15_3953 : public Active
{
public:
    CustomTile15_3953(int x, int y) : Active(x, y, CustomTile15_3953_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile15", 12);
#endif
        this->animations = &anim_customtile15_3953;
        if (!anim_customtile15_3953_initialized) {
            anim_customtile15_3953_initialized = true;
            images_customtile15_3953_0_0[0] = get_internal_image(9391);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
    }
};
FrameObject * create_customtile15_3953(int x, int y)
{
    return new (Active::pool.create()) CustomTile15_3953(x, y);
}
static Image* images_customtile16_3954_0_0[1];
static Direction direction_customtile16_3954_0_0 = {0, 50, 50, 0, 1, images_customtile16_3954_0_0, 1};
static Animation anim_customtile16_3954_0 = {&direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, NULL, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0, &direction_customtile16_3954_0_0};
static Animation * anim_array_customtile16_3954[1] = {&anim_customtile16_3954_0};
static Animations anim_customtile16_3954 = {1, &anim_array_customtile16_3954[0]};
static bool anim_customtile16_3954_initialized;
class CustomTile16_3954 : public Active
{
public:
    CustomTile16_3954(int x, int y) : Active(x, y, CustomTile16_3954_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile16", 12);
#endif
        this->animations = &anim_customtile16_3954;
        if (!anim_customtile16_3954_initialized) {
            anim_customtile16_3954_initialized = true;
            images_customtile16_3954_0_0[0] = get_internal_image(1974);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 16);
    }
};
FrameObject * create_customtile16_3954(int x, int y)
{
    return new (Active::pool.create()) CustomTile16_3954(x, y);
}
static Image* images_customtile17_3955_0_0[1];
static Direction direction_customtile17_3955_0_0 = {0, 50, 50, 0, 1, images_customtile17_3955_0_0, 1};
static Animation anim_customtile17_3955_0 = {&direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, NULL, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0, &direction_customtile17_3955_0_0};
static Animation * anim_array_customtile17_3955[1] = {&anim_customtile17_3955_0};
static Animations anim_customtile17_3955 = {1, &anim_array_customtile17_3955[0]};
static bool anim_customtile17_3955_initialized;
class CustomTile17_3955 : public Active
{
public:
    CustomTile17_3955(int x, int y) : Active(x, y, CustomTile17_3955_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile17", 12);
#endif
        this->animations = &anim_customtile17_3955;
        if (!anim_customtile17_3955_initialized) {
            anim_customtile17_3955_initialized = true;
            images_customtile17_3955_0_0[0] = get_internal_image(2004);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 17);
    }
};
FrameObject * create_customtile17_3955(int x, int y)
{
    return new (Active::pool.create()) CustomTile17_3955(x, y);
}
static Image* images_customtile18_3956_0_0[1];
static Direction direction_customtile18_3956_0_0 = {0, 50, 50, 0, 1, images_customtile18_3956_0_0, 1};
static Animation anim_customtile18_3956_0 = {&direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, NULL, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0, &direction_customtile18_3956_0_0};
static Animation * anim_array_customtile18_3956[1] = {&anim_customtile18_3956_0};
static Animations anim_customtile18_3956 = {1, &anim_array_customtile18_3956[0]};
static bool anim_customtile18_3956_initialized;
class CustomTile18_3956 : public Active
{
public:
    CustomTile18_3956(int x, int y) : Active(x, y, CustomTile18_3956_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile18", 12);
#endif
        this->animations = &anim_customtile18_3956;
        if (!anim_customtile18_3956_initialized) {
            anim_customtile18_3956_initialized = true;
            images_customtile18_3956_0_0[0] = get_internal_image(2845);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 18);
    }
};
FrameObject * create_customtile18_3956(int x, int y)
{
    return new (Active::pool.create()) CustomTile18_3956(x, y);
}
static Image* images_customtile19_3957_0_0[1];
static Direction direction_customtile19_3957_0_0 = {0, 50, 50, 0, 1, images_customtile19_3957_0_0, 1};
static Animation anim_customtile19_3957_0 = {&direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, NULL, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0, &direction_customtile19_3957_0_0};
static Animation * anim_array_customtile19_3957[1] = {&anim_customtile19_3957_0};
static Animations anim_customtile19_3957 = {1, &anim_array_customtile19_3957[0]};
static bool anim_customtile19_3957_initialized;
class CustomTile19_3957 : public Active
{
public:
    CustomTile19_3957(int x, int y) : Active(x, y, CustomTile19_3957_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile19", 12);
#endif
        this->animations = &anim_customtile19_3957;
        if (!anim_customtile19_3957_initialized) {
            anim_customtile19_3957_initialized = true;
            images_customtile19_3957_0_0[0] = get_internal_image(2872);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 19);
    }
};
FrameObject * create_customtile19_3957(int x, int y)
{
    return new (Active::pool.create()) CustomTile19_3957(x, y);
}
static Image* images_customtile20_3958_0_0[1];
static Direction direction_customtile20_3958_0_0 = {0, 50, 50, 0, 1, images_customtile20_3958_0_0, 1};
static Animation anim_customtile20_3958_0 = {&direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, NULL, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0, &direction_customtile20_3958_0_0};
static Animation * anim_array_customtile20_3958[1] = {&anim_customtile20_3958_0};
static Animations anim_customtile20_3958 = {1, &anim_array_customtile20_3958[0]};
static bool anim_customtile20_3958_initialized;
class CustomTile20_3958 : public Active
{
public:
    CustomTile20_3958(int x, int y) : Active(x, y, CustomTile20_3958_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile20", 12);
#endif
        this->animations = &anim_customtile20_3958;
        if (!anim_customtile20_3958_initialized) {
            anim_customtile20_3958_initialized = true;
            images_customtile20_3958_0_0[0] = get_internal_image(3650);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
    }
};
FrameObject * create_customtile20_3958(int x, int y)
{
    return new (Active::pool.create()) CustomTile20_3958(x, y);
}
static Image* images_customtile21_3959_0_0[1];
static Direction direction_customtile21_3959_0_0 = {0, 50, 50, 0, 1, images_customtile21_3959_0_0, 1};
static Animation anim_customtile21_3959_0 = {&direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, NULL, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0, &direction_customtile21_3959_0_0};
static Animation * anim_array_customtile21_3959[1] = {&anim_customtile21_3959_0};
static Animations anim_customtile21_3959 = {1, &anim_array_customtile21_3959[0]};
static bool anim_customtile21_3959_initialized;
class CustomTile21_3959 : public Active
{
public:
    CustomTile21_3959(int x, int y) : Active(x, y, CustomTile21_3959_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile21", 12);
#endif
        this->animations = &anim_customtile21_3959;
        if (!anim_customtile21_3959_initialized) {
            anim_customtile21_3959_initialized = true;
            images_customtile21_3959_0_0[0] = get_internal_image(3691);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 21);
    }
};
FrameObject * create_customtile21_3959(int x, int y)
{
    return new (Active::pool.create()) CustomTile21_3959(x, y);
}
static Image* images_customtile22_3960_0_0[1];
static Direction direction_customtile22_3960_0_0 = {0, 50, 50, 0, 1, images_customtile22_3960_0_0, 1};
static Animation anim_customtile22_3960_0 = {&direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, NULL, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0, &direction_customtile22_3960_0_0};
static Animation * anim_array_customtile22_3960[1] = {&anim_customtile22_3960_0};
static Animations anim_customtile22_3960 = {1, &anim_array_customtile22_3960[0]};
static bool anim_customtile22_3960_initialized;
class CustomTile22_3960 : public Active
{
public:
    CustomTile22_3960(int x, int y) : Active(x, y, CustomTile22_3960_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile22", 12);
#endif
        this->animations = &anim_customtile22_3960;
        if (!anim_customtile22_3960_initialized) {
            anim_customtile22_3960_initialized = true;
            images_customtile22_3960_0_0[0] = get_internal_image(3853);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 22);
    }
};
FrameObject * create_customtile22_3960(int x, int y)
{
    return new (Active::pool.create()) CustomTile22_3960(x, y);
}
static Image* images_customtile23_3961_0_0[1];
static Direction direction_customtile23_3961_0_0 = {0, 50, 50, 0, 1, images_customtile23_3961_0_0, 1};
static Animation anim_customtile23_3961_0 = {&direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, NULL, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0, &direction_customtile23_3961_0_0};
static Animation * anim_array_customtile23_3961[1] = {&anim_customtile23_3961_0};
static Animations anim_customtile23_3961 = {1, &anim_array_customtile23_3961[0]};
static bool anim_customtile23_3961_initialized;
class CustomTile23_3961 : public Active
{
public:
    CustomTile23_3961(int x, int y) : Active(x, y, CustomTile23_3961_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile23", 12);
#endif
        this->animations = &anim_customtile23_3961;
        if (!anim_customtile23_3961_initialized) {
            anim_customtile23_3961_initialized = true;
            images_customtile23_3961_0_0[0] = get_internal_image(3693);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 23);
    }
};
FrameObject * create_customtile23_3961(int x, int y)
{
    return new (Active::pool.create()) CustomTile23_3961(x, y);
}
static Image* images_customtile24_3962_0_0[1];
static Direction direction_customtile24_3962_0_0 = {0, 50, 50, 0, 1, images_customtile24_3962_0_0, 1};
static Animation anim_customtile24_3962_0 = {&direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, NULL, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0, &direction_customtile24_3962_0_0};
static Animation * anim_array_customtile24_3962[1] = {&anim_customtile24_3962_0};
static Animations anim_customtile24_3962 = {1, &anim_array_customtile24_3962[0]};
static bool anim_customtile24_3962_initialized;
class CustomTile24_3962 : public Active
{
public:
    CustomTile24_3962(int x, int y) : Active(x, y, CustomTile24_3962_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile24", 12);
#endif
        this->animations = &anim_customtile24_3962;
        if (!anim_customtile24_3962_initialized) {
            anim_customtile24_3962_initialized = true;
            images_customtile24_3962_0_0[0] = get_internal_image(4384);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 24);
    }
};
FrameObject * create_customtile24_3962(int x, int y)
{
    return new (Active::pool.create()) CustomTile24_3962(x, y);
}
static Image* images_customtile25_3963_0_0[1];
static Direction direction_customtile25_3963_0_0 = {0, 50, 50, 0, 1, images_customtile25_3963_0_0, 1};
static Animation anim_customtile25_3963_0 = {&direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, NULL, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0, &direction_customtile25_3963_0_0};
static Animation * anim_array_customtile25_3963[1] = {&anim_customtile25_3963_0};
static Animations anim_customtile25_3963 = {1, &anim_array_customtile25_3963[0]};
static bool anim_customtile25_3963_initialized;
class CustomTile25_3963 : public Active
{
public:
    CustomTile25_3963(int x, int y) : Active(x, y, CustomTile25_3963_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile25", 12);
#endif
        this->animations = &anim_customtile25_3963;
        if (!anim_customtile25_3963_initialized) {
            anim_customtile25_3963_initialized = true;
            images_customtile25_3963_0_0[0] = get_internal_image(4385);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 25);
    }
};
FrameObject * create_customtile25_3963(int x, int y)
{
    return new (Active::pool.create()) CustomTile25_3963(x, y);
}
static Image* images_customtile26_3964_0_0[1];
static Direction direction_customtile26_3964_0_0 = {0, 50, 50, 0, 1, images_customtile26_3964_0_0, 1};
static Animation anim_customtile26_3964_0 = {&direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, NULL, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0, &direction_customtile26_3964_0_0};
static Animation * anim_array_customtile26_3964[1] = {&anim_customtile26_3964_0};
static Animations anim_customtile26_3964 = {1, &anim_array_customtile26_3964[0]};
static bool anim_customtile26_3964_initialized;
class CustomTile26_3964 : public Active
{
public:
    CustomTile26_3964(int x, int y) : Active(x, y, CustomTile26_3964_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile26", 12);
#endif
        this->animations = &anim_customtile26_3964;
        if (!anim_customtile26_3964_initialized) {
            anim_customtile26_3964_initialized = true;
            images_customtile26_3964_0_0[0] = get_internal_image(4448);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 26);
    }
};
FrameObject * create_customtile26_3964(int x, int y)
{
    return new (Active::pool.create()) CustomTile26_3964(x, y);
}
static Image* images_customtile27_3965_0_0[1];
static Direction direction_customtile27_3965_0_0 = {0, 50, 50, 0, 1, images_customtile27_3965_0_0, 1};
static Animation anim_customtile27_3965_0 = {&direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, NULL, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0, &direction_customtile27_3965_0_0};
static Animation * anim_array_customtile27_3965[1] = {&anim_customtile27_3965_0};
static Animations anim_customtile27_3965 = {1, &anim_array_customtile27_3965[0]};
static bool anim_customtile27_3965_initialized;
class CustomTile27_3965 : public Active
{
public:
    CustomTile27_3965(int x, int y) : Active(x, y, CustomTile27_3965_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile27", 12);
#endif
        this->animations = &anim_customtile27_3965;
        if (!anim_customtile27_3965_initialized) {
            anim_customtile27_3965_initialized = true;
            images_customtile27_3965_0_0[0] = get_internal_image(4446);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 27);
    }
};
FrameObject * create_customtile27_3965(int x, int y)
{
    return new (Active::pool.create()) CustomTile27_3965(x, y);
}
static Image* images_customtile28_3966_0_0[1];
static Direction direction_customtile28_3966_0_0 = {0, 50, 50, 0, 1, images_customtile28_3966_0_0, 1};
static Animation anim_customtile28_3966_0 = {&direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, NULL, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0, &direction_customtile28_3966_0_0};
static Animation * anim_array_customtile28_3966[1] = {&anim_customtile28_3966_0};
static Animations anim_customtile28_3966 = {1, &anim_array_customtile28_3966[0]};
static bool anim_customtile28_3966_initialized;
class CustomTile28_3966 : public Active
{
public:
    CustomTile28_3966(int x, int y) : Active(x, y, CustomTile28_3966_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("CustomTile28", 12);
#endif
        this->animations = &anim_customtile28_3966;
        if (!anim_customtile28_3966_initialized) {
            anim_customtile28_3966_initialized = true;
            images_customtile28_3966_0_0[0] = get_internal_image(1723);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 28);
    }
};
FrameObject * create_customtile28_3966(int x, int y)
{
    return new (Active::pool.create()) CustomTile28_3966(x, y);
}
static Image* images_gimmickhangingidlebar_3967_0_0[1];
static Direction direction_gimmickhangingidlebar_3967_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingidlebar_3967_0_0, 1};
static Animation anim_gimmickhangingidlebar_3967_0 = {&direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, NULL, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0, &direction_gimmickhangingidlebar_3967_0_0};
static Animation * anim_array_gimmickhangingidlebar_3967[1] = {&anim_gimmickhangingidlebar_3967_0};
static Animations anim_gimmickhangingidlebar_3967 = {1, &anim_array_gimmickhangingidlebar_3967[0]};
static bool anim_gimmickhangingidlebar_3967_initialized;
class GimmickHangingIdleBar_3967 : public Active
{
public:
    GimmickHangingIdleBar_3967(int x, int y) : Active(x, y, GimmickHangingIdleBar_3967_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Gimmick_HangingIdle_Bar", 23);
#endif
        this->animations = &anim_gimmickhangingidlebar_3967;
        if (!anim_gimmickhangingidlebar_3967_initialized) {
            anim_gimmickhangingidlebar_3967_initialized = true;
            images_gimmickhangingidlebar_3967_0_0[0] = get_internal_image(4001);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 123);
    }
};
FrameObject * create_gimmickhangingidlebar_3967(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingIdleBar_3967(x, y);
}
static Image* images_laddermaker_3968_0_0[1];
static Direction direction_laddermaker_3968_0_0 = {0, 50, 50, 0, 1, images_laddermaker_3968_0_0, 1};
static Animation anim_laddermaker_3968_0 = {&direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, NULL, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0, &direction_laddermaker_3968_0_0};
static Animation * anim_array_laddermaker_3968[1] = {&anim_laddermaker_3968_0};
static Animations anim_laddermaker_3968 = {1, &anim_array_laddermaker_3968[0]};
static bool anim_laddermaker_3968_initialized;
class LadderMaker_3968 : public Active
{
public:
    LadderMaker_3968(int x, int y) : Active(x, y, LadderMaker_3968_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Ladder_maker", 12);
#endif
        this->animations = &anim_laddermaker_3968;
        if (!anim_laddermaker_3968_initialized) {
            anim_laddermaker_3968_initialized = true;
            images_laddermaker_3968_0_0[0] = get_internal_image(1727);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 118);
    }
};
FrameObject * create_laddermaker_3968(int x, int y)
{
    return new (Active::pool.create()) LadderMaker_3968(x, y);
}
static Image* images_objecttargetmaker_3969_0_0[1];
static Direction direction_objecttargetmaker_3969_0_0 = {0, 50, 50, 0, 1, images_objecttargetmaker_3969_0_0, 1};
static Animation anim_objecttargetmaker_3969_0 = {&direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, NULL, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0, &direction_objecttargetmaker_3969_0_0};
static Animation * anim_array_objecttargetmaker_3969[1] = {&anim_objecttargetmaker_3969_0};
static Animations anim_objecttargetmaker_3969 = {1, &anim_array_objecttargetmaker_3969[0]};
static bool anim_objecttargetmaker_3969_initialized;
class ObjectTargetMaker_3969 : public Active
{
public:
    ObjectTargetMaker_3969(int x, int y) : Active(x, y, ObjectTargetMaker_3969_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Object_TargetMaker", 18);
#endif
        this->animations = &anim_objecttargetmaker_3969;
        if (!anim_objecttargetmaker_3969_initialized) {
            anim_objecttargetmaker_3969_initialized = true;
            images_objecttargetmaker_3969_0_0[0] = get_internal_image(4453);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 201);
    }
};
FrameObject * create_objecttargetmaker_3969(int x, int y)
{
    return new (Active::pool.create()) ObjectTargetMaker_3969(x, y);
}
static Image* images_startlocationmaker_3970_0_0[1];
static Direction direction_startlocationmaker_3970_0_0 = {0, 50, 50, 0, 1, images_startlocationmaker_3970_0_0, 1};
static Animation anim_startlocationmaker_3970_0 = {&direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, NULL, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0, &direction_startlocationmaker_3970_0_0};
static Animation * anim_array_startlocationmaker_3970[1] = {&anim_startlocationmaker_3970_0};
static Animations anim_startlocationmaker_3970 = {1, &anim_array_startlocationmaker_3970[0]};
static bool anim_startlocationmaker_3970_initialized;
class StartLocationMaker_3970 : public Active
{
public:
    StartLocationMaker_3970(int x, int y) : Active(x, y, StartLocationMaker_3970_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("StartLocation_Maker", 19);
#endif
        this->animations = &anim_startlocationmaker_3970;
        if (!anim_startlocationmaker_3970_initialized) {
            anim_startlocationmaker_3970_initialized = true;
            images_startlocationmaker_3970_0_0[0] = get_internal_image(1948);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 200);
    }
};
FrameObject * create_startlocationmaker_3970(int x, int y)
{
    return new (Active::pool.create()) StartLocationMaker_3970(x, y);
}
static Image* images_objectmonitormaker_3971_0_0[1];
static Direction direction_objectmonitormaker_3971_0_0 = {0, 50, 50, 0, 1, images_objectmonitormaker_3971_0_0, 1};
static Animation anim_objectmonitormaker_3971_0 = {&direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, NULL, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0, &direction_objectmonitormaker_3971_0_0};
static Animation * anim_array_objectmonitormaker_3971[1] = {&anim_objectmonitormaker_3971_0};
static Animations anim_objectmonitormaker_3971 = {1, &anim_array_objectmonitormaker_3971[0]};
static bool anim_objectmonitormaker_3971_initialized;
class ObjectMonitorMaker_3971 : public Active
{
public:
    ObjectMonitorMaker_3971(int x, int y) : Active(x, y, ObjectMonitorMaker_3971_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Object_MonitorMaker", 19);
#endif
        this->animations = &anim_objectmonitormaker_3971;
        if (!anim_objectmonitormaker_3971_initialized) {
            anim_objectmonitormaker_3971_initialized = true;
            images_objectmonitormaker_3971_0_0[0] = get_internal_image(4461);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 202);
    }
};
FrameObject * create_objectmonitormaker_3971(int x, int y)
{
    return new (Active::pool.create()) ObjectMonitorMaker_3971(x, y);
}
static Image* images_objectbombmaker_3972_0_0[1];
static Direction direction_objectbombmaker_3972_0_0 = {0, 50, 50, 0, 1, images_objectbombmaker_3972_0_0, 1};
static Animation anim_objectbombmaker_3972_0 = {&direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, NULL, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0, &direction_objectbombmaker_3972_0_0};
static Animation * anim_array_objectbombmaker_3972[1] = {&anim_objectbombmaker_3972_0};
static Animations anim_objectbombmaker_3972 = {1, &anim_array_objectbombmaker_3972[0]};
static bool anim_objectbombmaker_3972_initialized;
class ObjectBombMaker_3972 : public Active
{
public:
    ObjectBombMaker_3972(int x, int y) : Active(x, y, ObjectBombMaker_3972_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Object_BombMaker", 16);
#endif
        this->animations = &anim_objectbombmaker_3972;
        if (!anim_objectbombmaker_3972_initialized) {
            anim_objectbombmaker_3972_initialized = true;
            images_objectbombmaker_3972_0_0[0] = get_internal_image(4470);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 203);
    }
};
FrameObject * create_objectbombmaker_3972(int x, int y)
{
    return new (Active::pool.create()) ObjectBombMaker_3972(x, y);
}
static Image* images_objecttarget_3973_0_0[10];
static Direction direction_objecttarget_3973_0_0 = {0, 14, 14, 0, -1, images_objecttarget_3973_0_0, 10};
static Animation anim_objecttarget_3973_0 = {&direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, NULL, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0, &direction_objecttarget_3973_0_0};
static Image* images_objecttarget_3973_7_0[7];
static Direction direction_objecttarget_3973_7_0 = {0, 50, 50, 0, -1, images_objecttarget_3973_7_0, 7};
static Animation anim_objecttarget_3973_7 = {&direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, NULL, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0, &direction_objecttarget_3973_7_0};
static Animation * anim_array_objecttarget_3973[8] = {&anim_objecttarget_3973_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_objecttarget_3973_7};
static Animations anim_objecttarget_3973 = {8, &anim_array_objecttarget_3973[0]};
static bool anim_objecttarget_3973_initialized;
class ObjectTarget_3973 : public Active
{
public:
    ObjectTarget_3973(int x, int y) : Active(x, y, ObjectTarget_3973_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Object_Target", 13);
#endif
        this->animations = &anim_objecttarget_3973;
        if (!anim_objecttarget_3973_initialized) {
            anim_objecttarget_3973_initialized = true;
            images_objecttarget_3973_0_0[0] = get_internal_image(564);
            images_objecttarget_3973_0_0[1] = get_internal_image(1121);
            images_objecttarget_3973_0_0[2] = get_internal_image(2607);
            images_objecttarget_3973_0_0[3] = get_internal_image(3095);
            images_objecttarget_3973_0_0[4] = get_internal_image(3166);
            images_objecttarget_3973_0_0[5] = get_internal_image(3232);
            images_objecttarget_3973_0_0[6] = get_internal_image(3400);
            images_objecttarget_3973_0_0[7] = get_internal_image(3505);
            images_objecttarget_3973_0_0[8] = get_internal_image(3506);
            images_objecttarget_3973_0_0[9] = get_internal_image(3507);
            images_objecttarget_3973_7_0[0] = get_internal_image(564);
            images_objecttarget_3973_7_0[1] = get_internal_image(3528);
            images_objecttarget_3973_7_0[2] = get_internal_image(3532);
            images_objecttarget_3973_7_0[3] = get_internal_image(3536);
            images_objecttarget_3973_7_0[4] = get_internal_image(3532);
            images_objecttarget_3973_7_0[5] = get_internal_image(3535);
            images_objecttarget_3973_7_0[6] = get_internal_image(3506);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_objecttarget_3973(int x, int y)
{
    return new (Active::pool.create()) ObjectTarget_3973(x, y);
}
static Image* images_gimmickhangingidlesensor_3974_0_0[1];
static Direction direction_gimmickhangingidlesensor_3974_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingidlesensor_3974_0_0, 1};
static Animation anim_gimmickhangingidlesensor_3974_0 = {&direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, NULL, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0, &direction_gimmickhangingidlesensor_3974_0_0};
static Animation * anim_array_gimmickhangingidlesensor_3974[1] = {&anim_gimmickhangingidlesensor_3974_0};
static Animations anim_gimmickhangingidlesensor_3974 = {1, &anim_array_gimmickhangingidlesensor_3974[0]};
static bool anim_gimmickhangingidlesensor_3974_initialized;
class GimmickHangingIdleSensor_3974 : public Active
{
public:
    GimmickHangingIdleSensor_3974(int x, int y) : Active(x, y, GimmickHangingIdleSensor_3974_type)
    {
        // qualifiers: 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingIdle_Sensor", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingidlesensor_3974;
        if (!anim_gimmickhangingidlesensor_3974_initialized) {
            anim_gimmickhangingidlesensor_3974_initialized = true;
            images_gimmickhangingidlesensor_3974_0_0[0] = get_internal_image(38);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingidlesensor_3974(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingIdleSensor_3974(x, y);
}
static Image* images_objectspiketrap_3975_0_0[1];
static Direction direction_objectspiketrap_3975_0_0 = {0, 25, 25, 0, -1, images_objectspiketrap_3975_0_0, 1};
static Animation anim_objectspiketrap_3975_0 = {&direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, NULL, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0, &direction_objectspiketrap_3975_0_0};
static Animation * anim_array_objectspiketrap_3975[1] = {&anim_objectspiketrap_3975_0};
static Animations anim_objectspiketrap_3975 = {1, &anim_array_objectspiketrap_3975[0]};
static bool anim_objectspiketrap_3975_initialized;
class ObjectSpikeTrap_3975 : public Active
{
public:
    ObjectSpikeTrap_3975(int x, int y) : Active(x, y, ObjectSpikeTrap_3975_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Object_SpikeTrap", 16);
#endif
        set_visible(false);
        this->animations = &anim_objectspiketrap_3975;
        if (!anim_objectspiketrap_3975_initialized) {
            anim_objectspiketrap_3975_initialized = true;
            images_objectspiketrap_3975_0_0[0] = get_internal_image(337);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectspiketrap_3975(int x, int y)
{
    return new (Active::pool.create()) ObjectSpikeTrap_3975(x, y);
}
static Image* images_objectspiketrapmask_3976_0_0[9];
static Direction direction_objectspiketrapmask_3976_0_0 = {0, 0, 0, 0, -1, images_objectspiketrapmask_3976_0_0, 9};
static Animation anim_objectspiketrapmask_3976_0 = {&direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, NULL, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0, &direction_objectspiketrapmask_3976_0_0};
static Animation * anim_array_objectspiketrapmask_3976[1] = {&anim_objectspiketrapmask_3976_0};
static Animations anim_objectspiketrapmask_3976 = {1, &anim_array_objectspiketrapmask_3976[0]};
static bool anim_objectspiketrapmask_3976_initialized;
class ObjectSpikeTrapMask_3976 : public Active
{
public:
    ObjectSpikeTrapMask_3976(int x, int y) : Active(x, y, ObjectSpikeTrapMask_3976_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Object_SpikeTrapMask", 20);
#endif
        this->animations = &anim_objectspiketrapmask_3976;
        if (!anim_objectspiketrapmask_3976_initialized) {
            anim_objectspiketrapmask_3976_initialized = true;
            images_objectspiketrapmask_3976_0_0[0] = get_internal_image(11769);
            images_objectspiketrapmask_3976_0_0[1] = get_internal_image(11770);
            images_objectspiketrapmask_3976_0_0[2] = get_internal_image(11771);
            images_objectspiketrapmask_3976_0_0[3] = get_internal_image(11772);
            images_objectspiketrapmask_3976_0_0[4] = get_internal_image(11773);
            images_objectspiketrapmask_3976_0_0[5] = get_internal_image(11774);
            images_objectspiketrapmask_3976_0_0[6] = get_internal_image(11775);
            images_objectspiketrapmask_3976_0_0[7] = get_internal_image(11776);
            images_objectspiketrapmask_3976_0_0[8] = get_internal_image(11799);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 119);
    }
};
FrameObject * create_objectspiketrapmask_3976(int x, int y)
{
    return new (Active::pool.create()) ObjectSpikeTrapMask_3976(x, y);
}
static Image* images_customtile29_3977_0_0[1];
static Direction direction_customtile29_3977_0_0 = {0, 50, 50, 0, 1, images_customtile29_3977_0_0, 1};
static Animation anim_customtile29_3977_0 = {&direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, NULL, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0, &direction_customtile29_3977_0_0};
static Animation * anim_array_customtile29_3977[1] = {&anim_customtile29_3977_0};
static Animations anim_customtile29_3977 = {1, &anim_array_customtile29_3977[0]};
static bool anim_customtile29_3977_initialized;
class CustomTile29_3977 : public Active
{
public:
    CustomTile29_3977(int x, int y) : Active(x, y, CustomTile29_3977_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("CustomTile29", 12);
#endif
        this->animations = &anim_customtile29_3977;
        if (!anim_customtile29_3977_initialized) {
            anim_customtile29_3977_initialized = true;
            images_customtile29_3977_0_0[0] = get_internal_image(9358);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 29);
    }
};
FrameObject * create_customtile29_3977(int x, int y)
{
    return new (Active::pool.create()) CustomTile29_3977(x, y);
}
static Image* images_objectplatformmaker1_3978_0_0[1];
static Direction direction_objectplatformmaker1_3978_0_0 = {0, 50, 50, 0, 1, images_objectplatformmaker1_3978_0_0, 1};
static Animation anim_objectplatformmaker1_3978_0 = {&direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, NULL, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0, &direction_objectplatformmaker1_3978_0_0};
static Animation * anim_array_objectplatformmaker1_3978[1] = {&anim_objectplatformmaker1_3978_0};
static Animations anim_objectplatformmaker1_3978 = {1, &anim_array_objectplatformmaker1_3978[0]};
static bool anim_objectplatformmaker1_3978_initialized;
class ObjectPlatformMaker1_3978 : public Active
{
public:
    ObjectPlatformMaker1_3978(int x, int y) : Active(x, y, ObjectPlatformMaker1_3978_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Object_PlatformMaker 1", 22);
#endif
        this->animations = &anim_objectplatformmaker1_3978;
        if (!anim_objectplatformmaker1_3978_initialized) {
            anim_objectplatformmaker1_3978_initialized = true;
            images_objectplatformmaker1_3978_0_0[0] = get_internal_image(1083);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 120);
    }
};
FrameObject * create_objectplatformmaker1_3978(int x, int y)
{
    return new (Active::pool.create()) ObjectPlatformMaker1_3978(x, y);
}
static Image* images_objectplatformmaker2_3979_0_0[1];
static Direction direction_objectplatformmaker2_3979_0_0 = {0, 50, 50, 0, 1, images_objectplatformmaker2_3979_0_0, 1};
static Animation anim_objectplatformmaker2_3979_0 = {&direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, NULL, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0, &direction_objectplatformmaker2_3979_0_0};
static Animation * anim_array_objectplatformmaker2_3979[1] = {&anim_objectplatformmaker2_3979_0};
static Animations anim_objectplatformmaker2_3979 = {1, &anim_array_objectplatformmaker2_3979[0]};
static bool anim_objectplatformmaker2_3979_initialized;
class ObjectPlatformMaker2_3979 : public Active
{
public:
    ObjectPlatformMaker2_3979(int x, int y) : Active(x, y, ObjectPlatformMaker2_3979_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Object_PlatformMaker 2", 22);
#endif
        this->animations = &anim_objectplatformmaker2_3979;
        if (!anim_objectplatformmaker2_3979_initialized) {
            anim_objectplatformmaker2_3979_initialized = true;
            images_objectplatformmaker2_3979_0_0[0] = get_internal_image(1016);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 121);
    }
};
FrameObject * create_objectplatformmaker2_3979(int x, int y)
{
    return new (Active::pool.create()) ObjectPlatformMaker2_3979(x, y);
}
static Image* images_levelmovingplatform1_3980_0_0[1];
static Direction direction_levelmovingplatform1_3980_0_0 = {0, 50, 50, 0, 1, images_levelmovingplatform1_3980_0_0, 1};
static Animation anim_levelmovingplatform1_3980_0 = {&direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, NULL, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0, &direction_levelmovingplatform1_3980_0_0};
static Animation * anim_array_levelmovingplatform1_3980[1] = {&anim_levelmovingplatform1_3980_0};
static Animations anim_levelmovingplatform1_3980 = {1, &anim_array_levelmovingplatform1_3980[0]};
static bool anim_levelmovingplatform1_3980_initialized;
class LevelMovingPlatform1_3980 : public Active
{
public:
    LevelMovingPlatform1_3980(int x, int y) : Active(x, y, LevelMovingPlatform1_3980_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_MovingPlatform 1", 22);
#endif
        this->animations = &anim_levelmovingplatform1_3980;
        if (!anim_levelmovingplatform1_3980_initialized) {
            anim_levelmovingplatform1_3980_initialized = true;
            images_levelmovingplatform1_3980_0_0[0] = get_internal_image(1053);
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
FrameObject * create_levelmovingplatform1_3980(int x, int y)
{
    return new (Active::pool.create()) LevelMovingPlatform1_3980(x, y);
}
static Image* images_levelmovingplatform2_3981_0_0[1];
static Direction direction_levelmovingplatform2_3981_0_0 = {0, 50, 50, 0, 1, images_levelmovingplatform2_3981_0_0, 1};
static Animation anim_levelmovingplatform2_3981_0 = {&direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, NULL, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0, &direction_levelmovingplatform2_3981_0_0};
static Animation * anim_array_levelmovingplatform2_3981[1] = {&anim_levelmovingplatform2_3981_0};
static Animations anim_levelmovingplatform2_3981 = {1, &anim_array_levelmovingplatform2_3981[0]};
static bool anim_levelmovingplatform2_3981_initialized;
class LevelMovingPlatform2_3981 : public Active
{
public:
    LevelMovingPlatform2_3981(int x, int y) : Active(x, y, LevelMovingPlatform2_3981_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_MovingPlatform 2", 22);
#endif
        this->animations = &anim_levelmovingplatform2_3981;
        if (!anim_levelmovingplatform2_3981_initialized) {
            anim_levelmovingplatform2_3981_initialized = true;
            images_levelmovingplatform2_3981_0_0[0] = get_internal_image(1053);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(4, 180);
        alterables->values.set(5, 2);
        alterables->values.set(6, 80);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelmovingplatform2_3981(int x, int y)
{
    return new (Active::pool.create()) LevelMovingPlatform2_3981(x, y);
}
static Image* images_laddertopmaker_3982_0_0[1];
static Direction direction_laddertopmaker_3982_0_0 = {0, 50, 50, 0, 1, images_laddertopmaker_3982_0_0, 1};
static Animation anim_laddertopmaker_3982_0 = {&direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, NULL, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0, &direction_laddertopmaker_3982_0_0};
static Animation * anim_array_laddertopmaker_3982[1] = {&anim_laddertopmaker_3982_0};
static Animations anim_laddertopmaker_3982 = {1, &anim_array_laddertopmaker_3982[0]};
static bool anim_laddertopmaker_3982_initialized;
class LadderTopMaker_3982 : public Active
{
public:
    LadderTopMaker_3982(int x, int y) : Active(x, y, LadderTopMaker_3982_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Ladder_top_maker", 16);
#endif
        this->animations = &anim_laddertopmaker_3982;
        if (!anim_laddertopmaker_3982_initialized) {
            anim_laddertopmaker_3982_initialized = true;
            images_laddertopmaker_3982_0_0[0] = get_internal_image(1726);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 117);
    }
};
FrameObject * create_laddertopmaker_3982(int x, int y)
{
    return new (Active::pool.create()) LadderTopMaker_3982(x, y);
}
static Image* images_gimmickspikechainmaker_3983_0_0[1];
static Direction direction_gimmickspikechainmaker_3983_0_0 = {0, 0, 0, 0, -1, images_gimmickspikechainmaker_3983_0_0, 1};
static Animation anim_gimmickspikechainmaker_3983_0 = {&direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, NULL, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0, &direction_gimmickspikechainmaker_3983_0_0};
static Animation * anim_array_gimmickspikechainmaker_3983[1] = {&anim_gimmickspikechainmaker_3983_0};
static Animations anim_gimmickspikechainmaker_3983 = {1, &anim_array_gimmickspikechainmaker_3983[0]};
static bool anim_gimmickspikechainmaker_3983_initialized;
class GimmickSpikechainMaker_3983 : public Active
{
public:
    GimmickSpikechainMaker_3983(int x, int y) : Active(x, y, GimmickSpikechainMaker_3983_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Gimmick_SpikechainMaker", 23);
#endif
        this->animations = &anim_gimmickspikechainmaker_3983;
        if (!anim_gimmickspikechainmaker_3983_initialized) {
            anim_gimmickspikechainmaker_3983_initialized = true;
            images_gimmickspikechainmaker_3983_0_0[0] = get_internal_image(3938);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 122);
    }
};
FrameObject * create_gimmickspikechainmaker_3983(int x, int y)
{
    return new (Active::pool.create()) GimmickSpikechainMaker_3983(x, y);
}
static Image* images_gimmickspikechain1_3984_0_0[1];
static Direction direction_gimmickspikechain1_3984_0_0 = {0, 0, 0, 0, -1, images_gimmickspikechain1_3984_0_0, 1};
static Animation anim_gimmickspikechain1_3984_0 = {&direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, NULL, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0, &direction_gimmickspikechain1_3984_0_0};
static Animation * anim_array_gimmickspikechain1_3984[1] = {&anim_gimmickspikechain1_3984_0};
static Animations anim_gimmickspikechain1_3984 = {1, &anim_array_gimmickspikechain1_3984[0]};
static bool anim_gimmickspikechain1_3984_initialized;
class GimmickSpikechain1_3984 : public Active
{
public:
    GimmickSpikechain1_3984(int x, int y) : Active(x, y, GimmickSpikechain1_3984_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Gimmick_Spikechain 1", 20);
#endif
        this->animations = &anim_gimmickspikechain1_3984;
        if (!anim_gimmickspikechain1_3984_initialized) {
            anim_gimmickspikechain1_3984_initialized = true;
            images_gimmickspikechain1_3984_0_0[0] = get_internal_image(9406);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 99);
        alterables->values.set(1, 10);
    }
};
FrameObject * create_gimmickspikechain1_3984(int x, int y)
{
    return new (Active::pool.create()) GimmickSpikechain1_3984(x, y);
}
class HouseFloor_3985 : public Backdrop
{
public:
    HouseFloor_3985(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Floor", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_FLOOR
        manager.frame->back_instances[BACK_ID_HOUSE_FLOOR].push_back(this);
#endif
        image = get_internal_image(722);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_housefloor_3985(int x, int y)
{
    return new (Backdrop::pool.create()) HouseFloor_3985(x, y);
}
class HouseFloor2_3986 : public Backdrop
{
public:
    HouseFloor2_3986(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Floor 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_FLOOR_2
        manager.frame->back_instances[BACK_ID_HOUSE_FLOOR_2].push_back(this);
#endif
        image = get_internal_image(540);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_housefloor2_3986(int x, int y)
{
    return new (Backdrop::pool.create()) HouseFloor2_3986(x, y);
}
class HouseFloor3_3987 : public Backdrop
{
public:
    HouseFloor3_3987(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Floor 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_FLOOR_3
        manager.frame->back_instances[BACK_ID_HOUSE_FLOOR_3].push_back(this);
#endif
        image = get_internal_image(3651);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_housefloor3_3987(int x, int y)
{
    return new (Backdrop::pool.create()) HouseFloor3_3987(x, y);
}
static Image* images_objectchair_3988_0_0[1];
static Direction direction_objectchair_3988_0_0 = {0, 50, 50, 0, 1, images_objectchair_3988_0_0, 1};
static Animation anim_objectchair_3988_0 = {&direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, NULL, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0, &direction_objectchair_3988_0_0};
static Animation * anim_array_objectchair_3988[1] = {&anim_objectchair_3988_0};
static Animations anim_objectchair_3988 = {1, &anim_array_objectchair_3988[0]};
static bool anim_objectchair_3988_initialized;
class ObjectChair_3988 : public Active
{
public:
    ObjectChair_3988(int x, int y) : Active(x, y, ObjectChair_3988_type)
    {
        // qualifiers: 88
#ifndef NDEBUG
        name = std::string("Object_Chair", 12);
#endif
        this->animations = &anim_objectchair_3988;
        if (!anim_objectchair_3988_initialized) {
            anim_objectchair_3988_initialized = true;
            images_objectchair_3988_0_0[0] = get_internal_image(351);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectchair_3988(int x, int y)
{
    return new (Active::pool.create()) ObjectChair_3988(x, y);
}
static Image* images_basketballhoop1_3989_0_0[1];
static Direction direction_basketballhoop1_3989_0_0 = {0, 50, 50, 0, 1, images_basketballhoop1_3989_0_0, 1};
static Animation anim_basketballhoop1_3989_0 = {&direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, NULL, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0, &direction_basketballhoop1_3989_0_0};
static Animation * anim_array_basketballhoop1_3989[1] = {&anim_basketballhoop1_3989_0};
static Animations anim_basketballhoop1_3989 = {1, &anim_array_basketballhoop1_3989[0]};
static bool anim_basketballhoop1_3989_initialized;
class BasketballHoop1_3989 : public Active
{
public:
    BasketballHoop1_3989(int x, int y) : Active(x, y, BasketballHoop1_3989_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Basketball_Hoop 1", 17);
#endif
        this->animations = &anim_basketballhoop1_3989;
        if (!anim_basketballhoop1_3989_initialized) {
            anim_basketballhoop1_3989_initialized = true;
            images_basketballhoop1_3989_0_0[0] = get_internal_image(9389);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 28);
    }
};
FrameObject * create_basketballhoop1_3989(int x, int y)
{
    return new (Active::pool.create()) BasketballHoop1_3989(x, y);
}
static Image* images_basketballhoop2_3990_0_0[1];
static Direction direction_basketballhoop2_3990_0_0 = {0, 50, 50, 0, 1, images_basketballhoop2_3990_0_0, 1};
static Animation anim_basketballhoop2_3990_0 = {&direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, NULL, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0, &direction_basketballhoop2_3990_0_0};
static Animation * anim_array_basketballhoop2_3990[1] = {&anim_basketballhoop2_3990_0};
static Animations anim_basketballhoop2_3990 = {1, &anim_array_basketballhoop2_3990[0]};
static bool anim_basketballhoop2_3990_initialized;
class BasketballHoop2_3990 : public Active
{
public:
    BasketballHoop2_3990(int x, int y) : Active(x, y, BasketballHoop2_3990_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Basketball_Hoop 2", 17);
#endif
        this->animations = &anim_basketballhoop2_3990;
        if (!anim_basketballhoop2_3990_initialized) {
            anim_basketballhoop2_3990_initialized = true;
            images_basketballhoop2_3990_0_0[0] = get_internal_image(9390);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 28);
    }
};
FrameObject * create_basketballhoop2_3990(int x, int y)
{
    return new (Active::pool.create()) BasketballHoop2_3990(x, y);
}
static Image* images_basketballhoop_3991_0_0[1];
static Direction direction_basketballhoop_3991_0_0 = {0, 50, 50, 0, 1, images_basketballhoop_3991_0_0, 1};
static Animation anim_basketballhoop_3991_0 = {&direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, NULL, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0, &direction_basketballhoop_3991_0_0};
static Animation * anim_array_basketballhoop_3991[1] = {&anim_basketballhoop_3991_0};
static Animations anim_basketballhoop_3991 = {1, &anim_array_basketballhoop_3991[0]};
static bool anim_basketballhoop_3991_initialized;
class BasketballHoop_3991 : public Active
{
public:
    BasketballHoop_3991(int x, int y) : Active(x, y, BasketballHoop_3991_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Basketball_Hoop", 15);
#endif
        this->animations = &anim_basketballhoop_3991;
        if (!anim_basketballhoop_3991_initialized) {
            anim_basketballhoop_3991_initialized = true;
            images_basketballhoop_3991_0_0[0] = get_internal_image(340);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 28);
    }
};
FrameObject * create_basketballhoop_3991(int x, int y)
{
    return new (Active::pool.create()) BasketballHoop_3991(x, y);
}
static Image* images_highlighter_3992_0_0[1];
static Direction direction_highlighter_3992_0_0 = {0, 50, 50, 0, 1, images_highlighter_3992_0_0, 1};
static Image* images_highlighter_3992_0_1[1];
static Direction direction_highlighter_3992_0_1 = {1, 50, 50, 0, 1, images_highlighter_3992_0_1, 1};
static Animation anim_highlighter_3992_0 = {&direction_highlighter_3992_0_0, &direction_highlighter_3992_0_1, &direction_highlighter_3992_0_1, &direction_highlighter_3992_0_1, &direction_highlighter_3992_0_1, &direction_highlighter_3992_0_1, &direction_highlighter_3992_0_1, &direction_highlighter_3992_0_1, &direction_highlighter_3992_0_1, &direction_highlighter_3992_0_1, &direction_highlighter_3992_0_1, &direction_highlighter_3992_0_1, &direction_highlighter_3992_0_1, &direction_highlighter_3992_0_1, &direction_highlighter_3992_0_1, &direction_highlighter_3992_0_1, &direction_highlighter_3992_0_1, &direction_highlighter_3992_0_0, &direction_highlighter_3992_0_0, &direction_highlighter_3992_0_0, &direction_highlighter_3992_0_0, &direction_highlighter_3992_0_0, &direction_highlighter_3992_0_0, &direction_highlighter_3992_0_0, &direction_highlighter_3992_0_0, &direction_highlighter_3992_0_0, &direction_highlighter_3992_0_0, &direction_highlighter_3992_0_0, &direction_highlighter_3992_0_0, &direction_highlighter_3992_0_0, &direction_highlighter_3992_0_0, &direction_highlighter_3992_0_0};
static Animation * anim_array_highlighter_3992[1] = {&anim_highlighter_3992_0};
static Animations anim_highlighter_3992 = {1, &anim_array_highlighter_3992[0]};
static bool anim_highlighter_3992_initialized;
class Highlighter_3992 : public Active
{
public:
    Highlighter_3992(int x, int y) : Active(x, y, Highlighter_3992_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Highlighter", 11);
#endif
        this->animations = &anim_highlighter_3992;
        if (!anim_highlighter_3992_initialized) {
            anim_highlighter_3992_initialized = true;
            images_highlighter_3992_0_0[0] = get_internal_image(4345);
            images_highlighter_3992_0_1[0] = get_internal_image(4449);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 127);
        create_alterables();
    }
};
FrameObject * create_highlighter_3992(int x, int y)
{
    return new (Active::pool.create()) Highlighter_3992(x, y);
}
static Image* images_hand_3993_0_0[6];
static Direction direction_hand_3993_0_0 = {0, 14, 14, 0, -1, images_hand_3993_0_0, 6};
static Image* images_hand_3993_0_2[6];
static Direction direction_hand_3993_0_2 = {2, 14, 14, 0, -1, images_hand_3993_0_2, 6};
static Image* images_hand_3993_0_8[6];
static Direction direction_hand_3993_0_8 = {8, 50, 50, 0, 1, images_hand_3993_0_8, 6};
static Animation anim_hand_3993_0 = {&direction_hand_3993_0_0, NULL, &direction_hand_3993_0_2, &direction_hand_3993_0_2, &direction_hand_3993_0_2, NULL, &direction_hand_3993_0_8, &direction_hand_3993_0_8, &direction_hand_3993_0_8, &direction_hand_3993_0_8, &direction_hand_3993_0_8, &direction_hand_3993_0_8, &direction_hand_3993_0_8, &direction_hand_3993_0_8, &direction_hand_3993_0_8, &direction_hand_3993_0_8, &direction_hand_3993_0_8, &direction_hand_3993_0_8, &direction_hand_3993_0_8, &direction_hand_3993_0_8, NULL, &direction_hand_3993_0_0, &direction_hand_3993_0_0, &direction_hand_3993_0_0, &direction_hand_3993_0_0, &direction_hand_3993_0_0, &direction_hand_3993_0_0, &direction_hand_3993_0_0, &direction_hand_3993_0_0, &direction_hand_3993_0_0, &direction_hand_3993_0_0, &direction_hand_3993_0_0};
static Animation * anim_array_hand_3993[1] = {&anim_hand_3993_0};
static Animations anim_hand_3993 = {1, &anim_array_hand_3993[0]};
static bool anim_hand_3993_initialized;
class Hand_3993 : public Active
{
public:
    Hand_3993(int x, int y) : Active(x, y, Hand_3993_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hand", 4);
#endif
        set_visible(false);
        this->animations = &anim_hand_3993;
        if (!anim_hand_3993_initialized) {
            anim_hand_3993_initialized = true;
            images_hand_3993_0_0[0] = get_internal_image(1438);
            images_hand_3993_0_0[1] = get_internal_image(1438);
            images_hand_3993_0_0[2] = get_internal_image(1453);
            images_hand_3993_0_0[3] = get_internal_image(1452);
            images_hand_3993_0_0[4] = get_internal_image(1452);
            images_hand_3993_0_0[5] = get_internal_image(1453);
            images_hand_3993_0_2[0] = get_internal_image(1477);
            images_hand_3993_0_2[1] = get_internal_image(1477);
            images_hand_3993_0_2[2] = get_internal_image(5319);
            images_hand_3993_0_2[3] = get_internal_image(5320);
            images_hand_3993_0_2[4] = get_internal_image(5320);
            images_hand_3993_0_2[5] = get_internal_image(5319);
            images_hand_3993_0_8[0] = get_internal_image(128);
            images_hand_3993_0_8[1] = get_internal_image(128);
            images_hand_3993_0_8[2] = get_internal_image(128);
            images_hand_3993_0_8[3] = get_internal_image(128);
            images_hand_3993_0_8[4] = get_internal_image(128);
            images_hand_3993_0_8[5] = get_internal_image(128);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(1, 4);
        alterables->values.set(3, 1);
    }
};
FrameObject * create_hand_3993(int x, int y)
{
    return new (Active::pool.create()) Hand_3993(x, y);
}
static Image* images_objectinfo_3994_0_0[1];
static Direction direction_objectinfo_3994_0_0 = {0, 50, 50, 0, 1, images_objectinfo_3994_0_0, 1};
static Image* images_objectinfo_3994_0_1[1];
static Direction direction_objectinfo_3994_0_1 = {1, 50, 50, 0, 1, images_objectinfo_3994_0_1, 1};
static Image* images_objectinfo_3994_0_2[1];
static Direction direction_objectinfo_3994_0_2 = {2, 50, 50, 0, 1, images_objectinfo_3994_0_2, 1};
static Image* images_objectinfo_3994_0_31[1];
static Direction direction_objectinfo_3994_0_31 = {31, 50, 50, 0, 1, images_objectinfo_3994_0_31, 1};
static Animation anim_objectinfo_3994_0 = {&direction_objectinfo_3994_0_0, &direction_objectinfo_3994_0_1, &direction_objectinfo_3994_0_2, &direction_objectinfo_3994_0_2, &direction_objectinfo_3994_0_2, &direction_objectinfo_3994_0_2, &direction_objectinfo_3994_0_2, &direction_objectinfo_3994_0_2, &direction_objectinfo_3994_0_2, &direction_objectinfo_3994_0_2, &direction_objectinfo_3994_0_2, &direction_objectinfo_3994_0_2, &direction_objectinfo_3994_0_2, &direction_objectinfo_3994_0_2, &direction_objectinfo_3994_0_2, &direction_objectinfo_3994_0_2, &direction_objectinfo_3994_0_2, &direction_objectinfo_3994_0_31, &direction_objectinfo_3994_0_31, &direction_objectinfo_3994_0_31, &direction_objectinfo_3994_0_31, &direction_objectinfo_3994_0_31, &direction_objectinfo_3994_0_31, &direction_objectinfo_3994_0_31, &direction_objectinfo_3994_0_31, &direction_objectinfo_3994_0_31, &direction_objectinfo_3994_0_31, &direction_objectinfo_3994_0_31, &direction_objectinfo_3994_0_31, &direction_objectinfo_3994_0_31, &direction_objectinfo_3994_0_31, &direction_objectinfo_3994_0_31};
static Animation * anim_array_objectinfo_3994[1] = {&anim_objectinfo_3994_0};
static Animations anim_objectinfo_3994 = {1, &anim_array_objectinfo_3994[0]};
static bool anim_objectinfo_3994_initialized;
class ObjectInfo_3994 : public Active
{
public:
    ObjectInfo_3994(int x, int y) : Active(x, y, ObjectInfo_3994_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Info", 11);
#endif
        this->animations = &anim_objectinfo_3994;
        if (!anim_objectinfo_3994_initialized) {
            anim_objectinfo_3994_initialized = true;
            images_objectinfo_3994_0_0[0] = get_internal_image(4382);
            images_objectinfo_3994_0_1[0] = get_internal_image(4386);
            images_objectinfo_3994_0_2[0] = get_internal_image(4381);
            images_objectinfo_3994_0_31[0] = get_internal_image(3656);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectinfo_3994(int x, int y)
{
    return new (Active::pool.create()) ObjectInfo_3994(x, y);
}
class Ini_3995 : public INI
{
public:
    Ini_3995(int x, int y) : INI(x, y, Ini_3995_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Ini", 3);
#endif
        auto_save = true;
        is_global = false;
        data = new SectionMap();
    }
};
FrameObject * create_ini_3995(int x, int y)
{
    return new (INI::pool.create()) Ini_3995(x, y);
}
static Image* images_objectbasketball_3996_0_0[1];
static Direction direction_objectbasketball_3996_0_0 = {0, 50, 50, 0, 1, images_objectbasketball_3996_0_0, 1};
static Animation anim_objectbasketball_3996_0 = {&direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, NULL, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0, &direction_objectbasketball_3996_0_0};
static Image* images_objectbasketball_3996_7_0[6];
static Direction direction_objectbasketball_3996_7_0 = {0, 100, 100, 0, 1, images_objectbasketball_3996_7_0, 6};
static Animation anim_objectbasketball_3996_7 = {&direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, NULL, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0, &direction_objectbasketball_3996_7_0};
static Animation * anim_array_objectbasketball_3996[8] = {&anim_objectbasketball_3996_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_objectbasketball_3996_7};
static Animations anim_objectbasketball_3996 = {8, &anim_array_objectbasketball_3996[0]};
static bool anim_objectbasketball_3996_initialized;
class ObjectBasketball_3996 : public Active
{
public:
    ObjectBasketball_3996(int x, int y) : Active(x, y, ObjectBasketball_3996_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Basketball", 17);
#endif
        this->animations = &anim_objectbasketball_3996;
        if (!anim_objectbasketball_3996_initialized) {
            anim_objectbasketball_3996_initialized = true;
            images_objectbasketball_3996_0_0[0] = get_internal_image(8885);
            images_objectbasketball_3996_7_0[0] = get_internal_image(5437);
            images_objectbasketball_3996_7_0[1] = get_internal_image(5441);
            images_objectbasketball_3996_7_0[2] = get_internal_image(5444);
            images_objectbasketball_3996_7_0[3] = get_internal_image(5437);
            images_objectbasketball_3996_7_0[4] = get_internal_image(5443);
            images_objectbasketball_3996_7_0[5] = get_internal_image(5440);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, -5);
    }
};
FrameObject * create_objectbasketball_3996(int x, int y)
{
    return new (Active::pool.create()) ObjectBasketball_3996(x, y);
}
static Image* images_levelcardselect_3997_0_0[1];
static Direction direction_levelcardselect_3997_0_0 = {0, 50, 50, 0, 1, images_levelcardselect_3997_0_0, 1};
static Image* images_levelcardselect_3997_0_8[1];
static Direction direction_levelcardselect_3997_0_8 = {8, 50, 50, 0, 1, images_levelcardselect_3997_0_8, 1};
static Image* images_levelcardselect_3997_0_16[1];
static Direction direction_levelcardselect_3997_0_16 = {16, 50, 50, 0, 1, images_levelcardselect_3997_0_16, 1};
static Image* images_levelcardselect_3997_0_24[1];
static Direction direction_levelcardselect_3997_0_24 = {24, 50, 50, 0, 1, images_levelcardselect_3997_0_24, 1};
static Animation anim_levelcardselect_3997_0 = {&direction_levelcardselect_3997_0_0, &direction_levelcardselect_3997_0_0, &direction_levelcardselect_3997_0_0, &direction_levelcardselect_3997_0_0, NULL, &direction_levelcardselect_3997_0_8, &direction_levelcardselect_3997_0_8, &direction_levelcardselect_3997_0_8, &direction_levelcardselect_3997_0_8, &direction_levelcardselect_3997_0_8, &direction_levelcardselect_3997_0_8, &direction_levelcardselect_3997_0_8, NULL, &direction_levelcardselect_3997_0_16, &direction_levelcardselect_3997_0_16, &direction_levelcardselect_3997_0_16, &direction_levelcardselect_3997_0_16, &direction_levelcardselect_3997_0_16, &direction_levelcardselect_3997_0_16, &direction_levelcardselect_3997_0_16, NULL, &direction_levelcardselect_3997_0_24, &direction_levelcardselect_3997_0_24, &direction_levelcardselect_3997_0_24, &direction_levelcardselect_3997_0_24, &direction_levelcardselect_3997_0_24, &direction_levelcardselect_3997_0_24, &direction_levelcardselect_3997_0_24, NULL, &direction_levelcardselect_3997_0_0, &direction_levelcardselect_3997_0_0, &direction_levelcardselect_3997_0_0};
static Animation * anim_array_levelcardselect_3997[1] = {&anim_levelcardselect_3997_0};
static Animations anim_levelcardselect_3997 = {1, &anim_array_levelcardselect_3997[0]};
static bool anim_levelcardselect_3997_initialized;
class LevelCardSelect_3997 : public Active
{
public:
    LevelCardSelect_3997(int x, int y) : Active(x, y, LevelCardSelect_3997_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_Select", 16);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levelcardselect_3997;
        if (!anim_levelcardselect_3997_initialized) {
            anim_levelcardselect_3997_initialized = true;
            images_levelcardselect_3997_0_0[0] = get_internal_image(4629);
            images_levelcardselect_3997_0_8[0] = get_internal_image(3342);
            images_levelcardselect_3997_0_16[0] = get_internal_image(3654);
            images_levelcardselect_3997_0_24[0] = get_internal_image(3695);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelcardselect_3997(int x, int y)
{
    return new (Active::pool.create()) LevelCardSelect_3997(x, y);
}
static Image* images_inventory_3998_0_0[29];
static Direction direction_inventory_3998_0_0 = {0, 0, 0, 0, 1, images_inventory_3998_0_0, 29};
static Image* images_inventory_3998_0_1[23];
static Direction direction_inventory_3998_0_1 = {1, 0, 0, 0, 1, images_inventory_3998_0_1, 23};
static Image* images_inventory_3998_0_2[4];
static Direction direction_inventory_3998_0_2 = {2, 0, 0, 0, 1, images_inventory_3998_0_2, 4};
static Animation anim_inventory_3998_0 = {&direction_inventory_3998_0_0, &direction_inventory_3998_0_1, &direction_inventory_3998_0_2, &direction_inventory_3998_0_2, &direction_inventory_3998_0_2, &direction_inventory_3998_0_2, &direction_inventory_3998_0_2, &direction_inventory_3998_0_2, &direction_inventory_3998_0_2, &direction_inventory_3998_0_2, &direction_inventory_3998_0_2, &direction_inventory_3998_0_2, &direction_inventory_3998_0_2, &direction_inventory_3998_0_2, &direction_inventory_3998_0_2, &direction_inventory_3998_0_2, &direction_inventory_3998_0_2, NULL, &direction_inventory_3998_0_0, &direction_inventory_3998_0_0, &direction_inventory_3998_0_0, &direction_inventory_3998_0_0, &direction_inventory_3998_0_0, &direction_inventory_3998_0_0, &direction_inventory_3998_0_0, &direction_inventory_3998_0_0, &direction_inventory_3998_0_0, &direction_inventory_3998_0_0, &direction_inventory_3998_0_0, &direction_inventory_3998_0_0, &direction_inventory_3998_0_0, &direction_inventory_3998_0_0};
static Animation * anim_array_inventory_3998[1] = {&anim_inventory_3998_0};
static Animations anim_inventory_3998 = {1, &anim_array_inventory_3998[0]};
static bool anim_inventory_3998_initialized;
class Inventory_3998 : public Active
{
public:
    Inventory_3998(int x, int y) : Active(x, y, Inventory_3998_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Inventory", 9);
#endif
        set_visible(false);
        this->animations = &anim_inventory_3998;
        if (!anim_inventory_3998_initialized) {
            anim_inventory_3998_initialized = true;
            images_inventory_3998_0_0[0] = get_internal_image(4455);
            images_inventory_3998_0_0[1] = get_internal_image(4452);
            images_inventory_3998_0_0[2] = get_internal_image(4459);
            images_inventory_3998_0_0[3] = get_internal_image(4463);
            images_inventory_3998_0_0[4] = get_internal_image(4456);
            images_inventory_3998_0_0[5] = get_internal_image(4457);
            images_inventory_3998_0_0[6] = get_internal_image(4458);
            images_inventory_3998_0_0[7] = get_internal_image(4454);
            images_inventory_3998_0_0[8] = get_internal_image(4460);
            images_inventory_3998_0_0[9] = get_internal_image(3882);
            images_inventory_3998_0_0[10] = get_internal_image(3913);
            images_inventory_3998_0_0[11] = get_internal_image(1207);
            images_inventory_3998_0_0[12] = get_internal_image(1230);
            images_inventory_3998_0_0[13] = get_internal_image(1235);
            images_inventory_3998_0_0[14] = get_internal_image(4574);
            images_inventory_3998_0_0[15] = get_internal_image(3658);
            images_inventory_3998_0_0[16] = get_internal_image(3631);
            images_inventory_3998_0_0[17] = get_internal_image(3688);
            images_inventory_3998_0_0[18] = get_internal_image(3878);
            images_inventory_3998_0_0[19] = get_internal_image(4510);
            images_inventory_3998_0_0[20] = get_internal_image(4512);
            images_inventory_3998_0_0[21] = get_internal_image(4527);
            images_inventory_3998_0_0[22] = get_internal_image(4513);
            images_inventory_3998_0_0[23] = get_internal_image(4511);
            images_inventory_3998_0_0[24] = get_internal_image(4509);
            images_inventory_3998_0_0[25] = get_internal_image(4529);
            images_inventory_3998_0_0[26] = get_internal_image(4528);
            images_inventory_3998_0_0[27] = get_internal_image(3940);
            images_inventory_3998_0_0[28] = get_internal_image(3619);
            images_inventory_3998_0_1[0] = get_internal_image(4112);
            images_inventory_3998_0_1[1] = get_internal_image(4111);
            images_inventory_3998_0_1[2] = get_internal_image(4108);
            images_inventory_3998_0_1[3] = get_internal_image(4109);
            images_inventory_3998_0_1[4] = get_internal_image(4107);
            images_inventory_3998_0_1[5] = get_internal_image(4106);
            images_inventory_3998_0_1[6] = get_internal_image(4105);
            images_inventory_3998_0_1[7] = get_internal_image(4079);
            images_inventory_3998_0_1[8] = get_internal_image(4069);
            images_inventory_3998_0_1[9] = get_internal_image(4071);
            images_inventory_3998_0_1[10] = get_internal_image(4056);
            images_inventory_3998_0_1[11] = get_internal_image(3949);
            images_inventory_3998_0_1[12] = get_internal_image(9382);
            images_inventory_3998_0_1[13] = get_internal_image(9383);
            images_inventory_3998_0_1[14] = get_internal_image(9380);
            images_inventory_3998_0_1[15] = get_internal_image(9381);
            images_inventory_3998_0_1[16] = get_internal_image(1730);
            images_inventory_3998_0_1[17] = get_internal_image(1729);
            images_inventory_3998_0_1[18] = get_internal_image(4591);
            images_inventory_3998_0_1[19] = get_internal_image(1973);
            images_inventory_3998_0_1[20] = get_internal_image(3614);
            images_inventory_3998_0_1[21] = get_internal_image(1354);
            images_inventory_3998_0_1[22] = get_internal_image(3944);
            images_inventory_3998_0_2[0] = get_internal_image(3662);
            images_inventory_3998_0_2[1] = get_internal_image(4113);
            images_inventory_3998_0_2[2] = get_internal_image(3689);
            images_inventory_3998_0_2[3] = get_internal_image(3690);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_inventory_3998(int x, int y)
{
    return new (Active::pool.create()) Inventory_3998(x, y);
}
static Image* images_levelcardready_3999_0_0[1];
static Direction direction_levelcardready_3999_0_0 = {0, 50, 50, 0, 1, images_levelcardready_3999_0_0, 1};
static Image* images_levelcardready_3999_0_1[1];
static Direction direction_levelcardready_3999_0_1 = {1, 50, 50, 0, 1, images_levelcardready_3999_0_1, 1};
static Image* images_levelcardready_3999_0_2[1];
static Direction direction_levelcardready_3999_0_2 = {2, 50, 50, 0, 1, images_levelcardready_3999_0_2, 1};
static Animation anim_levelcardready_3999_0 = {&direction_levelcardready_3999_0_0, &direction_levelcardready_3999_0_1, &direction_levelcardready_3999_0_2, &direction_levelcardready_3999_0_2, &direction_levelcardready_3999_0_2, &direction_levelcardready_3999_0_2, &direction_levelcardready_3999_0_2, &direction_levelcardready_3999_0_2, &direction_levelcardready_3999_0_2, &direction_levelcardready_3999_0_2, &direction_levelcardready_3999_0_2, &direction_levelcardready_3999_0_2, &direction_levelcardready_3999_0_2, &direction_levelcardready_3999_0_2, &direction_levelcardready_3999_0_2, &direction_levelcardready_3999_0_2, &direction_levelcardready_3999_0_2, NULL, &direction_levelcardready_3999_0_0, &direction_levelcardready_3999_0_0, &direction_levelcardready_3999_0_0, &direction_levelcardready_3999_0_0, &direction_levelcardready_3999_0_0, &direction_levelcardready_3999_0_0, &direction_levelcardready_3999_0_0, &direction_levelcardready_3999_0_0, &direction_levelcardready_3999_0_0, &direction_levelcardready_3999_0_0, &direction_levelcardready_3999_0_0, &direction_levelcardready_3999_0_0, &direction_levelcardready_3999_0_0, &direction_levelcardready_3999_0_0};
static Animation * anim_array_levelcardready_3999[1] = {&anim_levelcardready_3999_0};
static Animations anim_levelcardready_3999 = {1, &anim_array_levelcardready_3999[0]};
static bool anim_levelcardready_3999_initialized;
class LevelCardReady_3999 : public Active
{
public:
    LevelCardReady_3999(int x, int y) : Active(x, y, LevelCardReady_3999_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("LevelCard_Ready", 15);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levelcardready_3999;
        if (!anim_levelcardready_3999_initialized) {
            anim_levelcardready_3999_initialized = true;
            images_levelcardready_3999_0_0[0] = get_internal_image(3664);
            images_levelcardready_3999_0_1[0] = get_internal_image(3665);
            images_levelcardready_3999_0_2[0] = get_internal_image(994);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelcardready_3999(int x, int y)
{
    return new (Active::pool.create()) LevelCardReady_3999(x, y);
}
static Image* images_levelcardready2_4000_0_0[1];
static Direction direction_levelcardready2_4000_0_0 = {0, 50, 50, 0, 1, images_levelcardready2_4000_0_0, 1};
static Animation anim_levelcardready2_4000_0 = {&direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, NULL, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0, &direction_levelcardready2_4000_0_0};
static Animation * anim_array_levelcardready2_4000[1] = {&anim_levelcardready2_4000_0};
static Animations anim_levelcardready2_4000 = {1, &anim_array_levelcardready2_4000[0]};
static bool anim_levelcardready2_4000_initialized;
class LevelCardReady2_4000 : public Active
{
public:
    LevelCardReady2_4000(int x, int y) : Active(x, y, LevelCardReady2_4000_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_Ready 2", 17);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levelcardready2_4000;
        if (!anim_levelcardready2_4000_initialized) {
            anim_levelcardready2_4000_initialized = true;
            images_levelcardready2_4000_0_0[0] = get_internal_image(3675);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelcardready2_4000(int x, int y)
{
    return new (Active::pool.create()) LevelCardReady2_4000(x, y);
}
class TargetsLeft_4001 : public Counter
{
public:
    TargetsLeft_4001(int x, int y) : Counter(x, y, TargetsLeft_4001_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Targets_Left", 12);
#endif
        set_visible(false);
        width = 96;
        height = 32;
        type = ANIMATION_COUNTER;
        static Image * counter_images[17];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(4570);
            counter_images[1] = get_internal_image(4569);
            counter_images[2] = get_internal_image(4568);
            counter_images[3] = get_internal_image(4567);
            counter_images[4] = get_internal_image(4566);
            counter_images[5] = get_internal_image(4565);
            counter_images[6] = get_internal_image(4563);
            counter_images[7] = get_internal_image(4561);
            counter_images[8] = get_internal_image(4560);
            counter_images[9] = get_internal_image(4545);
            counter_images[10] = get_internal_image(4544);
            counter_images[11] = get_internal_image(4543);
            counter_images[12] = get_internal_image(4530);
            counter_images[13] = get_internal_image(4471);
            counter_images[14] = get_internal_image(4451);
            counter_images[15] = get_internal_image(4450);
            counter_images[16] = get_internal_image(3687);
        }
        images = (Image**)&counter_images;
        image_count = 17;
        minimum = 0;
        maximum = 16;
        set(0);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_targetsleft_4001(int x, int y)
{
    return new (Counter::pool.create()) TargetsLeft_4001(x, y);
}
class MapToLoad_4002 : public Counter
{
public:
    MapToLoad_4002(int x, int y) : Counter(x, y, MapToLoad_4002_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Map To Load", 11);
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
            counter_images[3] = get_internal_image(2797);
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
        maximum = 99;
        set(0);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_maptoload_4002(int x, int y)
{
    return new (Counter::pool.create()) MapToLoad_4002(x, y);
}
class MapSelect_4003 : public Counter
{
public:
    MapSelect_4003(int x, int y) : Counter(x, y, MapSelect_4003_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Map_select", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        zero_pad = 2;
        type = IMAGE_COUNTER;
        static Image * counter_images[14];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(2793);
            counter_images[1] = get_internal_image(2795);
            counter_images[2] = get_internal_image(2796);
            counter_images[3] = get_internal_image(2797);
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
        minimum = -99;
        maximum = 99;
        set(1);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_mapselect_4003(int x, int y)
{
    return new (Counter::pool.create()) MapSelect_4003(x, y);
}
static Image* images_newrecord_4004_0_0[1];
static Direction direction_newrecord_4004_0_0 = {0, 50, 50, 0, 1, images_newrecord_4004_0_0, 1};
static Animation anim_newrecord_4004_0 = {&direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, NULL, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0, &direction_newrecord_4004_0_0};
static Animation * anim_array_newrecord_4004[1] = {&anim_newrecord_4004_0};
static Animations anim_newrecord_4004 = {1, &anim_array_newrecord_4004[0]};
static bool anim_newrecord_4004_initialized;
class NewRecord_4004 : public Active
{
public:
    NewRecord_4004(int x, int y) : Active(x, y, NewRecord_4004_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("New Record", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_newrecord_4004;
        if (!anim_newrecord_4004_initialized) {
            anim_newrecord_4004_initialized = true;
            images_newrecord_4004_0_0[0] = get_internal_image(2175);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_newrecord_4004(int x, int y)
{
    return new (Active::pool.create()) NewRecord_4004(x, y);
}
static Image* images_return_4005_0_0[1];
static Direction direction_return_4005_0_0 = {0, 50, 50, 0, 1, images_return_4005_0_0, 1};
static Image* images_return_4005_0_8[1];
static Direction direction_return_4005_0_8 = {8, 50, 50, 0, 1, images_return_4005_0_8, 1};
static Animation anim_return_4005_0 = {&direction_return_4005_0_0, &direction_return_4005_0_0, &direction_return_4005_0_0, &direction_return_4005_0_0, NULL, &direction_return_4005_0_8, &direction_return_4005_0_8, &direction_return_4005_0_8, &direction_return_4005_0_8, &direction_return_4005_0_8, &direction_return_4005_0_8, &direction_return_4005_0_8, &direction_return_4005_0_8, &direction_return_4005_0_8, &direction_return_4005_0_8, &direction_return_4005_0_8, &direction_return_4005_0_8, &direction_return_4005_0_8, &direction_return_4005_0_8, &direction_return_4005_0_8, NULL, &direction_return_4005_0_0, &direction_return_4005_0_0, &direction_return_4005_0_0, &direction_return_4005_0_0, &direction_return_4005_0_0, &direction_return_4005_0_0, &direction_return_4005_0_0, &direction_return_4005_0_0, &direction_return_4005_0_0, &direction_return_4005_0_0, &direction_return_4005_0_0};
static Animation * anim_array_return_4005[1] = {&anim_return_4005_0};
static Animations anim_return_4005 = {1, &anim_array_return_4005[0]};
static bool anim_return_4005_initialized;
class Return_4005 : public Active
{
public:
    Return_4005(int x, int y) : Active(x, y, Return_4005_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Return", 6);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_return_4005;
        if (!anim_return_4005_initialized) {
            anim_return_4005_initialized = true;
            images_return_4005_0_0[0] = get_internal_image(2389);
            images_return_4005_0_8[0] = get_internal_image(2391);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_return_4005(int x, int y)
{
    return new (Active::pool.create()) Return_4005(x, y);
}
static Image* images_mapicon_4006_0_0[19];
static Direction direction_mapicon_4006_0_0 = {0, 0, 0, 0, 1, images_mapicon_4006_0_0, 19};
static Image* images_mapicon_4006_0_1[19];
static Direction direction_mapicon_4006_0_1 = {1, 0, 0, 0, 1, images_mapicon_4006_0_1, 19};
static Image* images_mapicon_4006_0_2[1];
static Direction direction_mapicon_4006_0_2 = {2, 0, 0, 0, 1, images_mapicon_4006_0_2, 1};
static Animation anim_mapicon_4006_0 = {&direction_mapicon_4006_0_0, &direction_mapicon_4006_0_1, &direction_mapicon_4006_0_2, &direction_mapicon_4006_0_2, &direction_mapicon_4006_0_2, &direction_mapicon_4006_0_2, &direction_mapicon_4006_0_2, &direction_mapicon_4006_0_2, &direction_mapicon_4006_0_2, &direction_mapicon_4006_0_2, &direction_mapicon_4006_0_2, &direction_mapicon_4006_0_2, &direction_mapicon_4006_0_2, &direction_mapicon_4006_0_2, &direction_mapicon_4006_0_2, &direction_mapicon_4006_0_2, &direction_mapicon_4006_0_2, NULL, &direction_mapicon_4006_0_0, &direction_mapicon_4006_0_0, &direction_mapicon_4006_0_0, &direction_mapicon_4006_0_0, &direction_mapicon_4006_0_0, &direction_mapicon_4006_0_0, &direction_mapicon_4006_0_0, &direction_mapicon_4006_0_0, &direction_mapicon_4006_0_0, &direction_mapicon_4006_0_0, &direction_mapicon_4006_0_0, &direction_mapicon_4006_0_0, &direction_mapicon_4006_0_0, &direction_mapicon_4006_0_0};
static Animation * anim_array_mapicon_4006[1] = {&anim_mapicon_4006_0};
static Animations anim_mapicon_4006 = {1, &anim_array_mapicon_4006[0]};
static bool anim_mapicon_4006_initialized;
class MapIcon_4006 : public Active
{
public:
    MapIcon_4006(int x, int y) : Active(x, y, MapIcon_4006_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Map icon", 8);
#endif
        set_visible(false);
        this->animations = &anim_mapicon_4006;
        if (!anim_mapicon_4006_initialized) {
            anim_mapicon_4006_initialized = true;
            images_mapicon_4006_0_0[0] = get_internal_image(140);
            images_mapicon_4006_0_0[1] = get_internal_image(4598);
            images_mapicon_4006_0_0[2] = get_internal_image(4599);
            images_mapicon_4006_0_0[3] = get_internal_image(4600);
            images_mapicon_4006_0_0[4] = get_internal_image(4601);
            images_mapicon_4006_0_0[5] = get_internal_image(4623);
            images_mapicon_4006_0_0[6] = get_internal_image(4604);
            images_mapicon_4006_0_0[7] = get_internal_image(4605);
            images_mapicon_4006_0_0[8] = get_internal_image(4606);
            images_mapicon_4006_0_0[9] = get_internal_image(4607);
            images_mapicon_4006_0_0[10] = get_internal_image(4608);
            images_mapicon_4006_0_0[11] = get_internal_image(4602);
            images_mapicon_4006_0_0[12] = get_internal_image(4624);
            images_mapicon_4006_0_0[13] = get_internal_image(4609);
            images_mapicon_4006_0_0[14] = get_internal_image(4620);
            images_mapicon_4006_0_0[15] = get_internal_image(4621);
            images_mapicon_4006_0_0[16] = get_internal_image(404);
            images_mapicon_4006_0_0[17] = get_internal_image(4843);
            images_mapicon_4006_0_0[18] = get_internal_image(433);
            images_mapicon_4006_0_1[0] = get_internal_image(2302);
            images_mapicon_4006_0_1[1] = get_internal_image(1359);
            images_mapicon_4006_0_1[2] = get_internal_image(1355);
            images_mapicon_4006_0_1[3] = get_internal_image(1463);
            images_mapicon_4006_0_1[4] = get_internal_image(1532);
            images_mapicon_4006_0_1[5] = get_internal_image(4622);
            images_mapicon_4006_0_1[6] = get_internal_image(1541);
            images_mapicon_4006_0_1[7] = get_internal_image(4577);
            images_mapicon_4006_0_1[8] = get_internal_image(4473);
            images_mapicon_4006_0_1[9] = get_internal_image(4597);
            images_mapicon_4006_0_1[10] = get_internal_image(4593);
            images_mapicon_4006_0_1[11] = get_internal_image(4625);
            images_mapicon_4006_0_1[12] = get_internal_image(4626);
            images_mapicon_4006_0_1[13] = get_internal_image(4595);
            images_mapicon_4006_0_1[14] = get_internal_image(4592);
            images_mapicon_4006_0_1[15] = get_internal_image(4594);
            images_mapicon_4006_0_1[16] = get_internal_image(403);
            images_mapicon_4006_0_1[17] = get_internal_image(4839);
            images_mapicon_4006_0_1[18] = get_internal_image(2511);
            images_mapicon_4006_0_2[0] = get_internal_image(140);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_mapicon_4006(int x, int y)
{
    return new (Active::pool.create()) MapIcon_4006(x, y);
}
class LevelParallaxPiece0_4008 : public SystemBox
{
public:
    LevelParallaxPiece0_4008(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_4008_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 300;
        height = 480;
        image = get_internal_image(14135);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_4008(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_4008(x, y);
}
class LevelParallaxPiece3_4009 : public SystemBox
{
public:
    LevelParallaxPiece3_4009(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_4009_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 240;
        height = 240;
        image = get_internal_image(13638);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_4009(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_4009(x, y);
}
class LevelParallaxPiece1_4010 : public SystemBox
{
public:
    LevelParallaxPiece1_4010(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_4010_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 64;
        image = get_internal_image(13642);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_4010(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_4010(x, y);
}
class DojoTorchTop_4011 : public Backdrop
{
public:
    DojoTorchTop_4011(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dojo_TorchTop", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DOJO_TORCHTOP
        manager.frame->back_instances[BACK_ID_DOJO_TORCHTOP].push_back(this);
#endif
        image = get_internal_image(13996);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dojotorchtop_4011(int x, int y)
{
    return new (Backdrop::pool.create()) DojoTorchTop_4011(x, y);
}
class DojoTorchMid_4012 : public Backdrop
{
public:
    DojoTorchMid_4012(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dojo_TorchMid", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DOJO_TORCHMID
        manager.frame->back_instances[BACK_ID_DOJO_TORCHMID].push_back(this);
#endif
        image = get_internal_image(14134);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dojotorchmid_4012(int x, int y)
{
    return new (Backdrop::pool.create()) DojoTorchMid_4012(x, y);
}
static Image* images_levelcardselect_4013_0_0[1];
static Direction direction_levelcardselect_4013_0_0 = {0, 50, 50, 0, 1, images_levelcardselect_4013_0_0, 1};
static Animation anim_levelcardselect_4013_0 = {&direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, NULL, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0, &direction_levelcardselect_4013_0_0};
static Animation * anim_array_levelcardselect_4013[1] = {&anim_levelcardselect_4013_0};
static Animations anim_levelcardselect_4013 = {1, &anim_array_levelcardselect_4013[0]};
static bool anim_levelcardselect_4013_initialized;
class LevelCardSelect_4013 : public Active
{
public:
    LevelCardSelect_4013(int x, int y) : Active(x, y, LevelCardSelect_4013_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_Select", 16);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levelcardselect_4013;
        if (!anim_levelcardselect_4013_initialized) {
            anim_levelcardselect_4013_initialized = true;
            images_levelcardselect_4013_0_0[0] = get_internal_image(14021);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 159);
        create_alterables();
    }
};
FrameObject * create_levelcardselect_4013(int x, int y)
{
    return new (Active::pool.create()) LevelCardSelect_4013(x, y);
}
static Image* images_crystal_4014_0_0[7];
static Direction direction_crystal_4014_0_0 = {0, 18, 18, 0, -1, images_crystal_4014_0_0, 7};
static Image* images_crystal_4014_0_8[7];
static Direction direction_crystal_4014_0_8 = {8, 18, 18, 0, -1, images_crystal_4014_0_8, 7};
static Animation anim_crystal_4014_0 = {&direction_crystal_4014_0_0, &direction_crystal_4014_0_0, &direction_crystal_4014_0_0, &direction_crystal_4014_0_0, NULL, &direction_crystal_4014_0_8, &direction_crystal_4014_0_8, &direction_crystal_4014_0_8, &direction_crystal_4014_0_8, &direction_crystal_4014_0_8, &direction_crystal_4014_0_8, &direction_crystal_4014_0_8, &direction_crystal_4014_0_8, &direction_crystal_4014_0_8, &direction_crystal_4014_0_8, &direction_crystal_4014_0_8, &direction_crystal_4014_0_8, &direction_crystal_4014_0_8, &direction_crystal_4014_0_8, &direction_crystal_4014_0_8, NULL, &direction_crystal_4014_0_0, &direction_crystal_4014_0_0, &direction_crystal_4014_0_0, &direction_crystal_4014_0_0, &direction_crystal_4014_0_0, &direction_crystal_4014_0_0, &direction_crystal_4014_0_0, &direction_crystal_4014_0_0, &direction_crystal_4014_0_0, &direction_crystal_4014_0_0, &direction_crystal_4014_0_0};
static Animation * anim_array_crystal_4014[1] = {&anim_crystal_4014_0};
static Animations anim_crystal_4014 = {1, &anim_array_crystal_4014[0]};
static bool anim_crystal_4014_initialized;
class Crystal_4014 : public Active
{
public:
    Crystal_4014(int x, int y) : Active(x, y, Crystal_4014_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Crystal", 7);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_crystal_4014;
        if (!anim_crystal_4014_initialized) {
            anim_crystal_4014_initialized = true;
            images_crystal_4014_0_0[0] = get_internal_image(5296);
            images_crystal_4014_0_0[1] = get_internal_image(5982);
            images_crystal_4014_0_0[2] = get_internal_image(6088);
            images_crystal_4014_0_0[3] = get_internal_image(6083);
            images_crystal_4014_0_0[4] = get_internal_image(6084);
            images_crystal_4014_0_0[5] = get_internal_image(6085);
            images_crystal_4014_0_0[6] = get_internal_image(6086);
            images_crystal_4014_0_8[0] = get_internal_image(11978);
            images_crystal_4014_0_8[1] = get_internal_image(11979);
            images_crystal_4014_0_8[2] = get_internal_image(6090);
            images_crystal_4014_0_8[3] = get_internal_image(6223);
            images_crystal_4014_0_8[4] = get_internal_image(9316);
            images_crystal_4014_0_8[5] = get_internal_image(11976);
            images_crystal_4014_0_8[6] = get_internal_image(11977);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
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
FrameObject * create_crystal_4014(int x, int y)
{
    return new (Active::pool.create()) Crystal_4014(x, y);
}
static Image* images_levelmovingplatform1_4015_0_0[1];
static Direction direction_levelmovingplatform1_4015_0_0 = {0, 50, 50, 0, 1, images_levelmovingplatform1_4015_0_0, 1};
static Animation anim_levelmovingplatform1_4015_0 = {&direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, NULL, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0, &direction_levelmovingplatform1_4015_0_0};
static Animation * anim_array_levelmovingplatform1_4015[1] = {&anim_levelmovingplatform1_4015_0};
static Animations anim_levelmovingplatform1_4015 = {1, &anim_array_levelmovingplatform1_4015[0]};
static bool anim_levelmovingplatform1_4015_initialized;
class LevelMovingPlatform1_4015 : public Active
{
public:
    LevelMovingPlatform1_4015(int x, int y) : Active(x, y, LevelMovingPlatform1_4015_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_MovingPlatform 1", 22);
#endif
        this->animations = &anim_levelmovingplatform1_4015;
        if (!anim_levelmovingplatform1_4015_initialized) {
            anim_levelmovingplatform1_4015_initialized = true;
            images_levelmovingplatform1_4015_0_0[0] = get_internal_image(1053);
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
FrameObject * create_levelmovingplatform1_4015(int x, int y)
{
    return new (Active::pool.create()) LevelMovingPlatform1_4015(x, y);
}
static Image* images_mapicon_4016_0_0[1];
static Direction direction_mapicon_4016_0_0 = {0, 0, 0, 0, -1, images_mapicon_4016_0_0, 1};
static Image* images_mapicon_4016_0_1[1];
static Direction direction_mapicon_4016_0_1 = {1, 0, 0, 0, -1, images_mapicon_4016_0_1, 1};
static Image* images_mapicon_4016_0_2[10];
static Direction direction_mapicon_4016_0_2 = {2, 50, 50, 0, -1, images_mapicon_4016_0_2, 10};
static Animation anim_mapicon_4016_0 = {&direction_mapicon_4016_0_0, &direction_mapicon_4016_0_1, &direction_mapicon_4016_0_2, &direction_mapicon_4016_0_2, &direction_mapicon_4016_0_2, &direction_mapicon_4016_0_2, &direction_mapicon_4016_0_2, &direction_mapicon_4016_0_2, &direction_mapicon_4016_0_2, &direction_mapicon_4016_0_2, &direction_mapicon_4016_0_2, &direction_mapicon_4016_0_2, &direction_mapicon_4016_0_2, &direction_mapicon_4016_0_2, &direction_mapicon_4016_0_2, &direction_mapicon_4016_0_2, &direction_mapicon_4016_0_2, NULL, &direction_mapicon_4016_0_0, &direction_mapicon_4016_0_0, &direction_mapicon_4016_0_0, &direction_mapicon_4016_0_0, &direction_mapicon_4016_0_0, &direction_mapicon_4016_0_0, &direction_mapicon_4016_0_0, &direction_mapicon_4016_0_0, &direction_mapicon_4016_0_0, &direction_mapicon_4016_0_0, &direction_mapicon_4016_0_0, &direction_mapicon_4016_0_0, &direction_mapicon_4016_0_0, &direction_mapicon_4016_0_0};
static Animation * anim_array_mapicon_4016[1] = {&anim_mapicon_4016_0};
static Animations anim_mapicon_4016 = {1, &anim_array_mapicon_4016[0]};
static bool anim_mapicon_4016_initialized;
class MapIcon_4016 : public Active
{
public:
    MapIcon_4016(int x, int y) : Active(x, y, MapIcon_4016_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Map icon", 8);
#endif
        set_visible(false);
        this->animations = &anim_mapicon_4016;
        if (!anim_mapicon_4016_initialized) {
            anim_mapicon_4016_initialized = true;
            images_mapicon_4016_0_0[0] = get_internal_image(14020);
            images_mapicon_4016_0_1[0] = get_internal_image(11494);
            images_mapicon_4016_0_2[0] = get_internal_image(11494);
            images_mapicon_4016_0_2[1] = get_internal_image(11495);
            images_mapicon_4016_0_2[2] = get_internal_image(11496);
            images_mapicon_4016_0_2[3] = get_internal_image(11497);
            images_mapicon_4016_0_2[4] = get_internal_image(11498);
            images_mapicon_4016_0_2[5] = get_internal_image(11499);
            images_mapicon_4016_0_2[6] = get_internal_image(11500);
            images_mapicon_4016_0_2[7] = get_internal_image(11501);
            images_mapicon_4016_0_2[8] = get_internal_image(11502);
            images_mapicon_4016_0_2[9] = get_internal_image(11503);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_mapicon_4016(int x, int y)
{
    return new (Active::pool.create()) MapIcon_4016(x, y);
}
class EnemyInfo_4017 : public TextBlitter
{
public:
    EnemyInfo_4017(int x, int y) : TextBlitter(x, y, EnemyInfo_4017_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy Info", 10);
#endif
        width = 120;
        height = 20;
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
        set_text(std::string("NAME", 4));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_enemyinfo_4017(int x, int y)
{
    return new (TextBlitter::pool.create()) EnemyInfo_4017(x, y);
}
class EnemyProfiles_4018 : public Text
{
public:
    EnemyProfiles_4018(int x, int y) : Text(x, y, EnemyProfiles_4018_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy Profiles", 14);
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
        add_line(std::string("0Turretus", 9));
        add_line(std::string("0Dragonfly", 10));
        add_line(std::string("0Ganseki Jr.", 12));
        add_line(std::string("0Cacteon", 8));
        add_line(std::string("1Spore Pod", 10));
        add_line(std::string("0Star Flounder", 14));
        add_line(std::string("0Hunter Snake", 13));
        add_line(std::string("0Mad Hunter Snake", 17));
        add_line(std::string());
        add_line(std::string());
        add_line(std::string("1Hopper", 7));
        add_line(std::string("1Slug", 5));
        add_line(std::string("0Iris", 5));
        add_line(std::string("1Extractor", 10));
        add_line(std::string("0Golem", 6));
        add_line(std::string("1Fire Spitter", 13));
        add_line(std::string("0Claw", 5));
        add_line(std::string("1Sentinel", 9));
        add_line(std::string("1Ganseki", 8));
        add_line(std::string("0Bone Golem", 11));
        add_line(std::string("0Firefly", 8));
        add_line(std::string("0Slime", 6));
        add_line(std::string("0Iron Worm", 10));
        add_line(std::string("0Chomper", 8));
        add_line(std::string("0Big Chomper", 12));
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string("1Mantalith", 10));
        add_line(std::string("0Coil", 5));
        add_line(std::string("0Trafficle", 10));
        add_line(std::string("2Super Turretus", 15));
        add_line(std::string("1Flare Cannon", 13));
        add_line(std::string("2Roller", 7));
        add_line(std::string("0Duster", 7));
        add_line(std::string("1Ghetto Shell", 13));
        add_line(std::string("1S.A.M.U.", 9));
        add_line(std::string("1Serpentine", 11));
        add_line(std::string("3Robopanther", 12));
        add_line(std::string("2Drone", 6));
        add_line(std::string("1Axle Turret", 12));
        add_line(std::string("1Rotorblade", 11));
        add_line(std::string("1Hopper mkII", 12));
        add_line(std::string("0Magmeon", 8));
        add_line(std::string("3DNA Cannon", 11));
        add_line(std::string("1Pelletizer", 11));
        add_line(std::string());
        add_line(std::string());
        add_line(std::string("2Kujacker", 9));
        add_line(std::string("1Meteor Roller", 14));
        add_line(std::string("0Bamboo Turretus", 16));
        add_line(std::string("1Bullfrag", 9));
        add_line(std::string("0BuoyBuoy", 9));
        add_line(std::string("0Torpedo Shark", 14));
        add_line(std::string("1Bubblorbiter", 13));
        add_line(std::string("3Neera Li", 9));
        add_line(std::string());
        add_line(std::string());
        add_line(std::string("3Robogunship", 12));
        add_line(std::string("3Shade Trooper", 14));
        add_line(std::string("0Seeker", 7));
        add_line(std::string("1Pushup", 7));
        add_line(std::string("2Roboshrimp", 11));
        add_line(std::string("1Lava Squid", 11));
        add_line(std::string("1Keymaster Squid", 16));
        add_line(std::string("1Saucer", 7));
        add_line(std::string("1Tankbot", 8));
        add_line(std::string("1Syntax (Spider Armor)", 22));
        add_line(std::string("1Laser Iris", 11));
        add_line(std::string("0Metal Pup", 10));
        add_line(std::string("1Blade Orbiter", 14));
        add_line(std::string("0Shock Puppet", 13));
        add_line(std::string("3Rocket Puncher", 15));
        add_line(std::string("1Crystal Basher", 15));
        add_line(std::string("2Biker Ninja", 12));
        add_line(std::string("3Spade", 6));
        add_line(std::string());
        add_line(std::string());
        add_line(std::string("1Sunflora", 9));
        add_line(std::string("0Stinger", 8));
        add_line(std::string("1Stinger Nest", 13));
        add_line(std::string("4Terreon", 8));
        add_line(std::string("0Obelisk", 8));
        add_line(std::string("3Holodragon", 11));
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string("1Syntax (Flame Armor)", 21));
        add_line(std::string("2Sattelite", 10));
        add_line(std::string("2Grappler", 9));
        add_line(std::string("2Chopper", 8));
        add_line(std::string("0Drillsat", 9));
        add_line(std::string("3Treadnought", 12));
        add_line(std::string("3Absolution", 11));
        add_line(std::string("3Sparky", 7));
        add_line(std::string());
        create_alterables();
    }
};
FrameObject * create_enemyprofiles_4018(int x, int y)
{
    return new (Text::pool.create()) EnemyProfiles_4018(x, y);
}
static Image* images_guidifficulty_4019_0_0[5];
static Direction direction_guidifficulty_4019_0_0 = {0, 0, 0, 0, 1, images_guidifficulty_4019_0_0, 5};
static Animation anim_guidifficulty_4019_0 = {&direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, NULL, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0, &direction_guidifficulty_4019_0_0};
static Animation * anim_array_guidifficulty_4019[1] = {&anim_guidifficulty_4019_0};
static Animations anim_guidifficulty_4019 = {1, &anim_array_guidifficulty_4019[0]};
static bool anim_guidifficulty_4019_initialized;
class GUIDifficulty_4019 : public Active
{
public:
    GUIDifficulty_4019(int x, int y) : Active(x, y, GUIDifficulty_4019_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Difficulty", 14);
#endif
        set_visible(false);
        this->animations = &anim_guidifficulty_4019;
        if (!anim_guidifficulty_4019_initialized) {
            anim_guidifficulty_4019_initialized = true;
            images_guidifficulty_4019_0_0[0] = get_internal_image(13915);
            images_guidifficulty_4019_0_0[1] = get_internal_image(13917);
            images_guidifficulty_4019_0_0[2] = get_internal_image(13918);
            images_guidifficulty_4019_0_0[3] = get_internal_image(13677);
            images_guidifficulty_4019_0_0[4] = get_internal_image(14016);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_guidifficulty_4019(int x, int y)
{
    return new (Active::pool.create()) GUIDifficulty_4019(x, y);
}
static Image* images_active_4020_0_0[1];
static Direction direction_active_4020_0_0 = {0, 20, 20, 0, -1, images_active_4020_0_0, 1};
static Image* images_active_4020_0_1[8];
static Direction direction_active_4020_0_1 = {1, 20, 20, 0, -1, images_active_4020_0_1, 8};
static Image* images_active_4020_0_2[15];
static Direction direction_active_4020_0_2 = {2, 50, 50, 0, -1, images_active_4020_0_2, 15};
static Image* images_active_4020_0_3[7];
static Direction direction_active_4020_0_3 = {3, 25, 25, 6, 6, images_active_4020_0_3, 7};
static Image* images_active_4020_0_4[6];
static Direction direction_active_4020_0_4 = {4, 25, 25, 0, -1, images_active_4020_0_4, 6};
static Image* images_active_4020_0_5[4];
static Direction direction_active_4020_0_5 = {5, 50, 50, 0, -1, images_active_4020_0_5, 4};
static Image* images_active_4020_0_6[24];
static Direction direction_active_4020_0_6 = {6, 100, 100, 0, -1, images_active_4020_0_6, 24};
static Image* images_active_4020_0_11[13];
static Direction direction_active_4020_0_11 = {11, 20, 20, 8, -1, images_active_4020_0_11, 13};
static Image* images_active_4020_0_12[7];
static Direction direction_active_4020_0_12 = {12, 18, 18, 0, -1, images_active_4020_0_12, 7};
static Image* images_active_4020_0_13[8];
static Direction direction_active_4020_0_13 = {13, 35, 35, 0, -1, images_active_4020_0_13, 8};
static Image* images_active_4020_0_14[12];
static Direction direction_active_4020_0_14 = {14, 25, 25, 0, -1, images_active_4020_0_14, 12};
static Image* images_active_4020_0_15[4];
static Direction direction_active_4020_0_15 = {15, 50, 50, 0, 2, images_active_4020_0_15, 4};
static Image* images_active_4020_0_16[4];
static Direction direction_active_4020_0_16 = {16, 100, 100, 0, -1, images_active_4020_0_16, 4};
static Image* images_active_4020_0_17[1];
static Direction direction_active_4020_0_17 = {17, 50, 50, 0, 1, images_active_4020_0_17, 1};
static Image* images_active_4020_0_18[8];
static Direction direction_active_4020_0_18 = {18, 20, 20, 0, -1, images_active_4020_0_18, 8};
static Image* images_active_4020_0_19[3];
static Direction direction_active_4020_0_19 = {19, 50, 50, 0, -1, images_active_4020_0_19, 3};
static Image* images_active_4020_0_20[1];
static Direction direction_active_4020_0_20 = {20, 7, 7, 0, -1, images_active_4020_0_20, 1};
static Image* images_active_4020_0_21[3];
static Direction direction_active_4020_0_21 = {21, 100, 100, 0, -1, images_active_4020_0_21, 3};
static Image* images_active_4020_0_22[10];
static Direction direction_active_4020_0_22 = {22, 50, 50, 0, -1, images_active_4020_0_22, 10};
static Image* images_active_4020_0_23[1];
static Direction direction_active_4020_0_23 = {23, 50, 50, 0, 1, images_active_4020_0_23, 1};
static Image* images_active_4020_0_24[1];
static Direction direction_active_4020_0_24 = {24, 50, 50, 0, 1, images_active_4020_0_24, 1};
static Animation anim_active_4020_0 = {&direction_active_4020_0_0, &direction_active_4020_0_1, &direction_active_4020_0_2, &direction_active_4020_0_3, &direction_active_4020_0_4, &direction_active_4020_0_5, &direction_active_4020_0_6, &direction_active_4020_0_6, &direction_active_4020_0_6, &direction_active_4020_0_11, &direction_active_4020_0_11, &direction_active_4020_0_11, &direction_active_4020_0_12, &direction_active_4020_0_13, &direction_active_4020_0_14, &direction_active_4020_0_15, &direction_active_4020_0_16, &direction_active_4020_0_17, &direction_active_4020_0_18, &direction_active_4020_0_19, &direction_active_4020_0_20, &direction_active_4020_0_21, &direction_active_4020_0_22, &direction_active_4020_0_23, &direction_active_4020_0_24, &direction_active_4020_0_24, &direction_active_4020_0_24, &direction_active_4020_0_24, NULL, &direction_active_4020_0_0, &direction_active_4020_0_0, &direction_active_4020_0_0};
static Animation * anim_array_active_4020[1] = {&anim_active_4020_0};
static Animations anim_active_4020 = {1, &anim_array_active_4020[0]};
static bool anim_active_4020_initialized;
class Active_4020 : public Active
{
public:
    Active_4020(int x, int y) : Active(x, y, Active_4020_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        set_visible(false);
        this->animations = &anim_active_4020;
        if (!anim_active_4020_initialized) {
            anim_active_4020_initialized = true;
            images_active_4020_0_0[0] = get_internal_image(14098);
            images_active_4020_0_1[0] = get_internal_image(1530);
            images_active_4020_0_1[1] = get_internal_image(1531);
            images_active_4020_0_1[2] = get_internal_image(1549);
            images_active_4020_0_1[3] = get_internal_image(1562);
            images_active_4020_0_1[4] = get_internal_image(1570);
            images_active_4020_0_1[5] = get_internal_image(1562);
            images_active_4020_0_1[6] = get_internal_image(1549);
            images_active_4020_0_1[7] = get_internal_image(1531);
            images_active_4020_0_2[0] = get_internal_image(951);
            images_active_4020_0_2[1] = get_internal_image(948);
            images_active_4020_0_2[2] = get_internal_image(968);
            images_active_4020_0_2[3] = get_internal_image(1117);
            images_active_4020_0_2[4] = get_internal_image(1145);
            images_active_4020_0_2[5] = get_internal_image(991);
            images_active_4020_0_2[6] = get_internal_image(1126);
            images_active_4020_0_2[7] = get_internal_image(1118);
            images_active_4020_0_2[8] = get_internal_image(1119);
            images_active_4020_0_2[9] = get_internal_image(1135);
            images_active_4020_0_2[10] = get_internal_image(1131);
            images_active_4020_0_2[11] = get_internal_image(1136);
            images_active_4020_0_2[12] = get_internal_image(1141);
            images_active_4020_0_2[13] = get_internal_image(1140);
            images_active_4020_0_2[14] = get_internal_image(1143);
            images_active_4020_0_3[0] = get_internal_image(4998);
            images_active_4020_0_3[1] = get_internal_image(5007);
            images_active_4020_0_3[2] = get_internal_image(4998);
            images_active_4020_0_3[3] = get_internal_image(5007);
            images_active_4020_0_3[4] = get_internal_image(5005);
            images_active_4020_0_3[5] = get_internal_image(5009);
            images_active_4020_0_3[6] = get_internal_image(5003);
            images_active_4020_0_4[0] = get_internal_image(1763);
            images_active_4020_0_4[1] = get_internal_image(1765);
            images_active_4020_0_4[2] = get_internal_image(1766);
            images_active_4020_0_4[3] = get_internal_image(1825);
            images_active_4020_0_4[4] = get_internal_image(1844);
            images_active_4020_0_4[5] = get_internal_image(1815);
            images_active_4020_0_5[0] = get_internal_image(1746);
            images_active_4020_0_5[1] = get_internal_image(1756);
            images_active_4020_0_5[2] = get_internal_image(1745);
            images_active_4020_0_5[3] = get_internal_image(1753);
            images_active_4020_0_6[0] = get_internal_image(706);
            images_active_4020_0_6[1] = get_internal_image(1779);
            images_active_4020_0_6[2] = get_internal_image(1944);
            images_active_4020_0_6[3] = get_internal_image(1946);
            images_active_4020_0_6[4] = get_internal_image(1978);
            images_active_4020_0_6[5] = get_internal_image(1979);
            images_active_4020_0_6[6] = get_internal_image(1561);
            images_active_4020_0_6[7] = get_internal_image(2015);
            images_active_4020_0_6[8] = get_internal_image(2017);
            images_active_4020_0_6[9] = get_internal_image(2018);
            images_active_4020_0_6[10] = get_internal_image(2016);
            images_active_4020_0_6[11] = get_internal_image(2019);
            images_active_4020_0_6[12] = get_internal_image(706);
            images_active_4020_0_6[13] = get_internal_image(1779);
            images_active_4020_0_6[14] = get_internal_image(1944);
            images_active_4020_0_6[15] = get_internal_image(1946);
            images_active_4020_0_6[16] = get_internal_image(1978);
            images_active_4020_0_6[17] = get_internal_image(1979);
            images_active_4020_0_6[18] = get_internal_image(2020);
            images_active_4020_0_6[19] = get_internal_image(2022);
            images_active_4020_0_6[20] = get_internal_image(2023);
            images_active_4020_0_6[21] = get_internal_image(2024);
            images_active_4020_0_6[22] = get_internal_image(2021);
            images_active_4020_0_6[23] = get_internal_image(2025);
            images_active_4020_0_11[0] = get_internal_image(893);
            images_active_4020_0_11[1] = get_internal_image(6057);
            images_active_4020_0_11[2] = get_internal_image(6136);
            images_active_4020_0_11[3] = get_internal_image(6135);
            images_active_4020_0_11[4] = get_internal_image(6048);
            images_active_4020_0_11[5] = get_internal_image(6042);
            images_active_4020_0_11[6] = get_internal_image(6049);
            images_active_4020_0_11[7] = get_internal_image(168);
            images_active_4020_0_11[8] = get_internal_image(6180);
            images_active_4020_0_11[9] = get_internal_image(6041);
            images_active_4020_0_11[10] = get_internal_image(893);
            images_active_4020_0_11[11] = get_internal_image(886);
            images_active_4020_0_11[12] = get_internal_image(896);
            images_active_4020_0_12[0] = get_internal_image(2224);
            images_active_4020_0_12[1] = get_internal_image(2444);
            images_active_4020_0_12[2] = get_internal_image(2475);
            images_active_4020_0_12[3] = get_internal_image(2476);
            images_active_4020_0_12[4] = get_internal_image(2477);
            images_active_4020_0_12[5] = get_internal_image(2478);
            images_active_4020_0_12[6] = get_internal_image(2479);
            images_active_4020_0_13[0] = get_internal_image(2804);
            images_active_4020_0_13[1] = get_internal_image(2802);
            images_active_4020_0_13[2] = get_internal_image(2803);
            images_active_4020_0_13[3] = get_internal_image(2805);
            images_active_4020_0_13[4] = get_internal_image(2803);
            images_active_4020_0_13[5] = get_internal_image(2802);
            images_active_4020_0_13[6] = get_internal_image(2804);
            images_active_4020_0_13[7] = get_internal_image(2806);
            images_active_4020_0_14[0] = get_internal_image(6032);
            images_active_4020_0_14[1] = get_internal_image(2234);
            images_active_4020_0_14[2] = get_internal_image(2218);
            images_active_4020_0_14[3] = get_internal_image(2214);
            images_active_4020_0_14[4] = get_internal_image(6032);
            images_active_4020_0_14[5] = get_internal_image(2233);
            images_active_4020_0_14[6] = get_internal_image(2227);
            images_active_4020_0_14[7] = get_internal_image(2228);
            images_active_4020_0_14[8] = get_internal_image(2226);
            images_active_4020_0_14[9] = get_internal_image(2229);
            images_active_4020_0_14[10] = get_internal_image(2230);
            images_active_4020_0_14[11] = get_internal_image(2232);
            images_active_4020_0_15[0] = get_internal_image(3246);
            images_active_4020_0_15[1] = get_internal_image(9566);
            images_active_4020_0_15[2] = get_internal_image(9601);
            images_active_4020_0_15[3] = get_internal_image(3279);
            images_active_4020_0_16[0] = get_internal_image(13082);
            images_active_4020_0_16[1] = get_internal_image(13081);
            images_active_4020_0_16[2] = get_internal_image(13083);
            images_active_4020_0_16[3] = get_internal_image(13084);
            images_active_4020_0_17[0] = get_internal_image(3352);
            images_active_4020_0_18[0] = get_internal_image(13182);
            images_active_4020_0_18[1] = get_internal_image(13183);
            images_active_4020_0_18[2] = get_internal_image(13184);
            images_active_4020_0_18[3] = get_internal_image(13185);
            images_active_4020_0_18[4] = get_internal_image(13186);
            images_active_4020_0_18[5] = get_internal_image(13187);
            images_active_4020_0_18[6] = get_internal_image(13188);
            images_active_4020_0_18[7] = get_internal_image(13189);
            images_active_4020_0_19[0] = get_internal_image(13108);
            images_active_4020_0_19[1] = get_internal_image(13109);
            images_active_4020_0_19[2] = get_internal_image(13110);
            images_active_4020_0_20[0] = get_internal_image(13168);
            images_active_4020_0_21[0] = get_internal_image(8594);
            images_active_4020_0_21[1] = get_internal_image(8596);
            images_active_4020_0_21[2] = get_internal_image(8597);
            images_active_4020_0_22[0] = get_internal_image(8449);
            images_active_4020_0_22[1] = get_internal_image(8473);
            images_active_4020_0_22[2] = get_internal_image(8474);
            images_active_4020_0_22[3] = get_internal_image(8475);
            images_active_4020_0_22[4] = get_internal_image(8476);
            images_active_4020_0_22[5] = get_internal_image(8477);
            images_active_4020_0_22[6] = get_internal_image(8478);
            images_active_4020_0_22[7] = get_internal_image(8479);
            images_active_4020_0_22[8] = get_internal_image(8480);
            images_active_4020_0_22[9] = get_internal_image(8481);
            images_active_4020_0_23[0] = get_internal_image(8639);
            images_active_4020_0_24[0] = get_internal_image(14068);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active_4020(int x, int y)
{
    return new (Active::pool.create()) Active_4020(x, y);
}
class Backdrop_4021 : public Backdrop
{
public:
    Backdrop_4021(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(451);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_4021(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_4021(x, y);
}
static Image* images_fallencharacter_4022_0_0[20];
static Direction direction_fallencharacter_4022_0_0 = {0, 12, 12, 0, -1, images_fallencharacter_4022_0_0, 20};
static Image* images_fallencharacter_4022_0_1[13];
static Direction direction_fallencharacter_4022_0_1 = {1, 12, 12, 0, -1, images_fallencharacter_4022_0_1, 13};
static Image* images_fallencharacter_4022_0_2[23];
static Direction direction_fallencharacter_4022_0_2 = {2, 20, 20, 0, -1, images_fallencharacter_4022_0_2, 23};
static Image* images_fallencharacter_4022_0_4[5];
static Direction direction_fallencharacter_4022_0_4 = {4, 80, 80, 0, -1, images_fallencharacter_4022_0_4, 5};
static Image* images_fallencharacter_4022_0_8[1];
static Direction direction_fallencharacter_4022_0_8 = {8, 50, 50, 0, 1, images_fallencharacter_4022_0_8, 1};
static Animation anim_fallencharacter_4022_0 = {&direction_fallencharacter_4022_0_0, &direction_fallencharacter_4022_0_1, &direction_fallencharacter_4022_0_2, NULL, &direction_fallencharacter_4022_0_4, &direction_fallencharacter_4022_0_4, NULL, &direction_fallencharacter_4022_0_8, &direction_fallencharacter_4022_0_8, &direction_fallencharacter_4022_0_8, &direction_fallencharacter_4022_0_8, &direction_fallencharacter_4022_0_8, &direction_fallencharacter_4022_0_8, &direction_fallencharacter_4022_0_8, &direction_fallencharacter_4022_0_8, &direction_fallencharacter_4022_0_8, &direction_fallencharacter_4022_0_8, &direction_fallencharacter_4022_0_8, &direction_fallencharacter_4022_0_8, &direction_fallencharacter_4022_0_8, NULL, &direction_fallencharacter_4022_0_0, &direction_fallencharacter_4022_0_0, &direction_fallencharacter_4022_0_0, &direction_fallencharacter_4022_0_0, &direction_fallencharacter_4022_0_0, &direction_fallencharacter_4022_0_0, &direction_fallencharacter_4022_0_0, &direction_fallencharacter_4022_0_0, &direction_fallencharacter_4022_0_0, &direction_fallencharacter_4022_0_0, &direction_fallencharacter_4022_0_0};
static Image* images_fallencharacter_4022_8_0[7];
static Direction direction_fallencharacter_4022_8_0 = {0, 14, 14, 6, -1, images_fallencharacter_4022_8_0, 7};
static Image* images_fallencharacter_4022_8_1[6];
static Direction direction_fallencharacter_4022_8_1 = {1, 20, 20, 5, -1, images_fallencharacter_4022_8_1, 6};
static Image* images_fallencharacter_4022_8_2[6];
static Direction direction_fallencharacter_4022_8_2 = {2, 14, 14, 5, -1, images_fallencharacter_4022_8_2, 6};
static Image* images_fallencharacter_4022_8_4[3];
static Direction direction_fallencharacter_4022_8_4 = {4, 1, 14, 2, -1, images_fallencharacter_4022_8_4, 3};
static Animation anim_fallencharacter_4022_8 = {&direction_fallencharacter_4022_8_0, &direction_fallencharacter_4022_8_1, &direction_fallencharacter_4022_8_2, NULL, &direction_fallencharacter_4022_8_4, &direction_fallencharacter_4022_8_4, &direction_fallencharacter_4022_8_4, &direction_fallencharacter_4022_8_4, &direction_fallencharacter_4022_8_4, &direction_fallencharacter_4022_8_4, &direction_fallencharacter_4022_8_4, &direction_fallencharacter_4022_8_4, &direction_fallencharacter_4022_8_4, &direction_fallencharacter_4022_8_4, &direction_fallencharacter_4022_8_4, &direction_fallencharacter_4022_8_4, &direction_fallencharacter_4022_8_4, &direction_fallencharacter_4022_8_4, NULL, &direction_fallencharacter_4022_8_0, &direction_fallencharacter_4022_8_0, &direction_fallencharacter_4022_8_0, &direction_fallencharacter_4022_8_0, &direction_fallencharacter_4022_8_0, &direction_fallencharacter_4022_8_0, &direction_fallencharacter_4022_8_0, &direction_fallencharacter_4022_8_0, &direction_fallencharacter_4022_8_0, &direction_fallencharacter_4022_8_0, &direction_fallencharacter_4022_8_0, &direction_fallencharacter_4022_8_0, &direction_fallencharacter_4022_8_0};
static Image* images_fallencharacter_4022_11_0[10];
static Direction direction_fallencharacter_4022_11_0 = {0, 25, 25, 9, 5, images_fallencharacter_4022_11_0, 10};
static Image* images_fallencharacter_4022_11_1[17];
static Direction direction_fallencharacter_4022_11_1 = {1, 20, 20, 0, 1, images_fallencharacter_4022_11_1, 17};
static Image* images_fallencharacter_4022_11_2[13];
static Direction direction_fallencharacter_4022_11_2 = {2, 25, 25, 12, 2, images_fallencharacter_4022_11_2, 13};
static Image* images_fallencharacter_4022_11_4[9];
static Direction direction_fallencharacter_4022_11_4 = {4, 15, 15, 0, 1, images_fallencharacter_4022_11_4, 9};
static Animation anim_fallencharacter_4022_11 = {&direction_fallencharacter_4022_11_0, &direction_fallencharacter_4022_11_1, &direction_fallencharacter_4022_11_2, NULL, &direction_fallencharacter_4022_11_4, &direction_fallencharacter_4022_11_4, &direction_fallencharacter_4022_11_4, &direction_fallencharacter_4022_11_4, &direction_fallencharacter_4022_11_4, &direction_fallencharacter_4022_11_4, &direction_fallencharacter_4022_11_4, &direction_fallencharacter_4022_11_4, &direction_fallencharacter_4022_11_4, &direction_fallencharacter_4022_11_4, &direction_fallencharacter_4022_11_4, &direction_fallencharacter_4022_11_4, &direction_fallencharacter_4022_11_4, &direction_fallencharacter_4022_11_4, NULL, &direction_fallencharacter_4022_11_0, &direction_fallencharacter_4022_11_0, &direction_fallencharacter_4022_11_0, &direction_fallencharacter_4022_11_0, &direction_fallencharacter_4022_11_0, &direction_fallencharacter_4022_11_0, &direction_fallencharacter_4022_11_0, &direction_fallencharacter_4022_11_0, &direction_fallencharacter_4022_11_0, &direction_fallencharacter_4022_11_0, &direction_fallencharacter_4022_11_0, &direction_fallencharacter_4022_11_0, &direction_fallencharacter_4022_11_0};
static Animation * anim_array_fallencharacter_4022[12] = {&anim_fallencharacter_4022_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_fallencharacter_4022_8, NULL, NULL, &anim_fallencharacter_4022_11};
static Animations anim_fallencharacter_4022 = {12, &anim_array_fallencharacter_4022[0]};
static bool anim_fallencharacter_4022_initialized;
class FallenCharacter_4022 : public Active
{
public:
    FallenCharacter_4022(int x, int y) : Active(x, y, FallenCharacter_4022_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Fallen character", 16);
#endif
        this->animations = &anim_fallencharacter_4022;
        if (!anim_fallencharacter_4022_initialized) {
            anim_fallencharacter_4022_initialized = true;
            images_fallencharacter_4022_0_0[0] = get_internal_image(10206);
            images_fallencharacter_4022_0_0[1] = get_internal_image(10210);
            images_fallencharacter_4022_0_0[2] = get_internal_image(10213);
            images_fallencharacter_4022_0_0[3] = get_internal_image(10214);
            images_fallencharacter_4022_0_0[4] = get_internal_image(10215);
            images_fallencharacter_4022_0_0[5] = get_internal_image(10202);
            images_fallencharacter_4022_0_0[6] = get_internal_image(10206);
            images_fallencharacter_4022_0_0[7] = get_internal_image(10206);
            images_fallencharacter_4022_0_0[8] = get_internal_image(10206);
            images_fallencharacter_4022_0_0[9] = get_internal_image(10202);
            images_fallencharacter_4022_0_0[10] = get_internal_image(10206);
            images_fallencharacter_4022_0_0[11] = get_internal_image(10202);
            images_fallencharacter_4022_0_0[12] = get_internal_image(10206);
            images_fallencharacter_4022_0_0[13] = get_internal_image(10206);
            images_fallencharacter_4022_0_0[14] = get_internal_image(10206);
            images_fallencharacter_4022_0_0[15] = get_internal_image(10206);
            images_fallencharacter_4022_0_0[16] = get_internal_image(10206);
            images_fallencharacter_4022_0_0[17] = get_internal_image(10206);
            images_fallencharacter_4022_0_0[18] = get_internal_image(10206);
            images_fallencharacter_4022_0_0[19] = get_internal_image(10206);
            images_fallencharacter_4022_0_1[0] = get_internal_image(5773);
            images_fallencharacter_4022_0_1[1] = get_internal_image(5772);
            images_fallencharacter_4022_0_1[2] = get_internal_image(5772);
            images_fallencharacter_4022_0_1[3] = get_internal_image(5772);
            images_fallencharacter_4022_0_1[4] = get_internal_image(5772);
            images_fallencharacter_4022_0_1[5] = get_internal_image(5772);
            images_fallencharacter_4022_0_1[6] = get_internal_image(5772);
            images_fallencharacter_4022_0_1[7] = get_internal_image(5774);
            images_fallencharacter_4022_0_1[8] = get_internal_image(5775);
            images_fallencharacter_4022_0_1[9] = get_internal_image(5776);
            images_fallencharacter_4022_0_1[10] = get_internal_image(5777);
            images_fallencharacter_4022_0_1[11] = get_internal_image(5778);
            images_fallencharacter_4022_0_1[12] = get_internal_image(5779);
            images_fallencharacter_4022_0_2[0] = get_internal_image(10091);
            images_fallencharacter_4022_0_2[1] = get_internal_image(10090);
            images_fallencharacter_4022_0_2[2] = get_internal_image(10091);
            images_fallencharacter_4022_0_2[3] = get_internal_image(10090);
            images_fallencharacter_4022_0_2[4] = get_internal_image(10091);
            images_fallencharacter_4022_0_2[5] = get_internal_image(10090);
            images_fallencharacter_4022_0_2[6] = get_internal_image(10092);
            images_fallencharacter_4022_0_2[7] = get_internal_image(10093);
            images_fallencharacter_4022_0_2[8] = get_internal_image(10094);
            images_fallencharacter_4022_0_2[9] = get_internal_image(10095);
            images_fallencharacter_4022_0_2[10] = get_internal_image(10096);
            images_fallencharacter_4022_0_2[11] = get_internal_image(10097);
            images_fallencharacter_4022_0_2[12] = get_internal_image(10098);
            images_fallencharacter_4022_0_2[13] = get_internal_image(10099);
            images_fallencharacter_4022_0_2[14] = get_internal_image(10100);
            images_fallencharacter_4022_0_2[15] = get_internal_image(10101);
            images_fallencharacter_4022_0_2[16] = get_internal_image(10102);
            images_fallencharacter_4022_0_2[17] = get_internal_image(10103);
            images_fallencharacter_4022_0_2[18] = get_internal_image(10093);
            images_fallencharacter_4022_0_2[19] = get_internal_image(10093);
            images_fallencharacter_4022_0_2[20] = get_internal_image(10093);
            images_fallencharacter_4022_0_2[21] = get_internal_image(10093);
            images_fallencharacter_4022_0_2[22] = get_internal_image(10092);
            images_fallencharacter_4022_0_4[0] = get_internal_image(1161);
            images_fallencharacter_4022_0_4[1] = get_internal_image(12035);
            images_fallencharacter_4022_0_4[2] = get_internal_image(3040);
            images_fallencharacter_4022_0_4[3] = get_internal_image(12033);
            images_fallencharacter_4022_0_4[4] = get_internal_image(1829);
            images_fallencharacter_4022_0_8[0] = get_internal_image(1336);
            images_fallencharacter_4022_8_0[0] = get_internal_image(10184);
            images_fallencharacter_4022_8_0[1] = get_internal_image(10207);
            images_fallencharacter_4022_8_0[2] = get_internal_image(10209);
            images_fallencharacter_4022_8_0[3] = get_internal_image(10208);
            images_fallencharacter_4022_8_0[4] = get_internal_image(9561);
            images_fallencharacter_4022_8_0[5] = get_internal_image(9562);
            images_fallencharacter_4022_8_0[6] = get_internal_image(10211);
            images_fallencharacter_4022_8_1[0] = get_internal_image(5773);
            images_fallencharacter_4022_8_1[1] = get_internal_image(888);
            images_fallencharacter_4022_8_1[2] = get_internal_image(492);
            images_fallencharacter_4022_8_1[3] = get_internal_image(325);
            images_fallencharacter_4022_8_1[4] = get_internal_image(664);
            images_fallencharacter_4022_8_1[5] = get_internal_image(665);
            images_fallencharacter_4022_8_2[0] = get_internal_image(10091);
            images_fallencharacter_4022_8_2[1] = get_internal_image(10109);
            images_fallencharacter_4022_8_2[2] = get_internal_image(10105);
            images_fallencharacter_4022_8_2[3] = get_internal_image(10107);
            images_fallencharacter_4022_8_2[4] = get_internal_image(10104);
            images_fallencharacter_4022_8_2[5] = get_internal_image(10108);
            images_fallencharacter_4022_8_4[0] = get_internal_image(1161);
            images_fallencharacter_4022_8_4[1] = get_internal_image(8142);
            images_fallencharacter_4022_8_4[2] = get_internal_image(5212);
            images_fallencharacter_4022_11_0[0] = get_internal_image(10202);
            images_fallencharacter_4022_11_0[1] = get_internal_image(10184);
            images_fallencharacter_4022_11_0[2] = get_internal_image(10202);
            images_fallencharacter_4022_11_0[3] = get_internal_image(10202);
            images_fallencharacter_4022_11_0[4] = get_internal_image(10202);
            images_fallencharacter_4022_11_0[5] = get_internal_image(10197);
            images_fallencharacter_4022_11_0[6] = get_internal_image(10198);
            images_fallencharacter_4022_11_0[7] = get_internal_image(10199);
            images_fallencharacter_4022_11_0[8] = get_internal_image(10200);
            images_fallencharacter_4022_11_0[9] = get_internal_image(10180);
            images_fallencharacter_4022_11_1[0] = get_internal_image(5773);
            images_fallencharacter_4022_11_1[1] = get_internal_image(5772);
            images_fallencharacter_4022_11_1[2] = get_internal_image(5773);
            images_fallencharacter_4022_11_1[3] = get_internal_image(5772);
            images_fallencharacter_4022_11_1[4] = get_internal_image(5785);
            images_fallencharacter_4022_11_1[5] = get_internal_image(5767);
            images_fallencharacter_4022_11_1[6] = get_internal_image(5770);
            images_fallencharacter_4022_11_1[7] = get_internal_image(5771);
            images_fallencharacter_4022_11_1[8] = get_internal_image(5784);
            images_fallencharacter_4022_11_1[9] = get_internal_image(5786);
            images_fallencharacter_4022_11_1[10] = get_internal_image(5781);
            images_fallencharacter_4022_11_1[11] = get_internal_image(5783);
            images_fallencharacter_4022_11_1[12] = get_internal_image(5786);
            images_fallencharacter_4022_11_1[13] = get_internal_image(5781);
            images_fallencharacter_4022_11_1[14] = get_internal_image(5782);
            images_fallencharacter_4022_11_1[15] = get_internal_image(5780);
            images_fallencharacter_4022_11_1[16] = get_internal_image(5022);
            images_fallencharacter_4022_11_2[0] = get_internal_image(10053);
            images_fallencharacter_4022_11_2[1] = get_internal_image(10054);
            images_fallencharacter_4022_11_2[2] = get_internal_image(10052);
            images_fallencharacter_4022_11_2[3] = get_internal_image(10056);
            images_fallencharacter_4022_11_2[4] = get_internal_image(10057);
            images_fallencharacter_4022_11_2[5] = get_internal_image(10055);
            images_fallencharacter_4022_11_2[6] = get_internal_image(10059);
            images_fallencharacter_4022_11_2[7] = get_internal_image(10060);
            images_fallencharacter_4022_11_2[8] = get_internal_image(10061);
            images_fallencharacter_4022_11_2[9] = get_internal_image(10062);
            images_fallencharacter_4022_11_2[10] = get_internal_image(10058);
            images_fallencharacter_4022_11_2[11] = get_internal_image(10064);
            images_fallencharacter_4022_11_2[12] = get_internal_image(10065);
            images_fallencharacter_4022_11_4[0] = get_internal_image(691);
            images_fallencharacter_4022_11_4[1] = get_internal_image(588);
            images_fallencharacter_4022_11_4[2] = get_internal_image(691);
            images_fallencharacter_4022_11_4[3] = get_internal_image(8085);
            images_fallencharacter_4022_11_4[4] = get_internal_image(3462);
            images_fallencharacter_4022_11_4[5] = get_internal_image(4067);
            images_fallencharacter_4022_11_4[6] = get_internal_image(4103);
            images_fallencharacter_4022_11_4[7] = get_internal_image(587);
            images_fallencharacter_4022_11_4[8] = get_internal_image(10720);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fallencharacter_4022(int x, int y)
{
    return new (Active::pool.create()) FallenCharacter_4022(x, y);
}
static Image* images_floorlight_4023_0_0[1];
static Direction direction_floorlight_4023_0_0 = {0, 50, 50, 0, 1, images_floorlight_4023_0_0, 1};
static Animation anim_floorlight_4023_0 = {&direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, NULL, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0, &direction_floorlight_4023_0_0};
static Animation * anim_array_floorlight_4023[1] = {&anim_floorlight_4023_0};
static Animations anim_floorlight_4023 = {1, &anim_array_floorlight_4023[0]};
static bool anim_floorlight_4023_initialized;
class FloorLight_4023 : public Active
{
public:
    FloorLight_4023(int x, int y) : Active(x, y, FloorLight_4023_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Floor light", 11);
#endif
        this->animations = &anim_floorlight_4023;
        if (!anim_floorlight_4023_initialized) {
            anim_floorlight_4023_initialized = true;
            images_floorlight_4023_0_0[0] = get_internal_image(2624);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_floorlight_4023(int x, int y)
{
    return new (Active::pool.create()) FloorLight_4023(x, y);
}
static Image* images_countdowncrystal_4024_0_24[7];
static Direction direction_countdowncrystal_4024_0_24 = {24, 15, 15, 0, -1, images_countdowncrystal_4024_0_24, 7};
static Animation anim_countdowncrystal_4024_0 = {&direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, NULL, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24, &direction_countdowncrystal_4024_0_24};
static Animation * anim_array_countdowncrystal_4024[1] = {&anim_countdowncrystal_4024_0};
static Animations anim_countdowncrystal_4024 = {1, &anim_array_countdowncrystal_4024[0]};
static bool anim_countdowncrystal_4024_initialized;
class CountdownCrystal_4024 : public Active
{
public:
    CountdownCrystal_4024(int x, int y) : Active(x, y, CountdownCrystal_4024_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Countdown Crystal", 17);
#endif
        this->animations = &anim_countdowncrystal_4024;
        if (!anim_countdowncrystal_4024_initialized) {
            anim_countdowncrystal_4024_initialized = true;
            images_countdowncrystal_4024_0_24[0] = get_internal_image(1833);
            images_countdowncrystal_4024_0_24[1] = get_internal_image(1835);
            images_countdowncrystal_4024_0_24[2] = get_internal_image(1875);
            images_countdowncrystal_4024_0_24[3] = get_internal_image(1450);
            images_countdowncrystal_4024_0_24[4] = get_internal_image(2125);
            images_countdowncrystal_4024_0_24[5] = get_internal_image(2508);
            images_countdowncrystal_4024_0_24[6] = get_internal_image(2509);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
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
        alterables->values.set(1, 128);
    }
};
FrameObject * create_countdowncrystal_4024(int x, int y)
{
    return new (Active::pool.create()) CountdownCrystal_4024(x, y);
}
static Image* images_marker_4025_0_0[1];
static Direction direction_marker_4025_0_0 = {0, 50, 50, 0, 1, images_marker_4025_0_0, 1};
static Animation anim_marker_4025_0 = {&direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, NULL, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0, &direction_marker_4025_0_0};
static Animation * anim_array_marker_4025[1] = {&anim_marker_4025_0};
static Animations anim_marker_4025 = {1, &anim_array_marker_4025[0]};
static bool anim_marker_4025_initialized;
class Marker_4025 : public Active
{
public:
    Marker_4025(int x, int y) : Active(x, y, Marker_4025_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Marker", 6);
#endif
        set_visible(false);
        this->animations = &anim_marker_4025;
        if (!anim_marker_4025_initialized) {
            anim_marker_4025_initialized = true;
            images_marker_4025_0_0[0] = get_internal_image(2538);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 240);
    }
};
FrameObject * create_marker_4025(int x, int y)
{
    return new (Active::pool.create()) Marker_4025(x, y);
}
static Image* images_thrusterflame_4027_0_0[5];
static Direction direction_thrusterflame_4027_0_0 = {0, 50, 50, 0, -1, images_thrusterflame_4027_0_0, 5};
static Image* images_thrusterflame_4027_0_16[5];
static Direction direction_thrusterflame_4027_0_16 = {16, 50, 50, 0, -1, images_thrusterflame_4027_0_16, 5};
static Animation anim_thrusterflame_4027_0 = {&direction_thrusterflame_4027_0_0, &direction_thrusterflame_4027_0_0, &direction_thrusterflame_4027_0_0, &direction_thrusterflame_4027_0_0, &direction_thrusterflame_4027_0_0, &direction_thrusterflame_4027_0_0, &direction_thrusterflame_4027_0_0, &direction_thrusterflame_4027_0_0, NULL, &direction_thrusterflame_4027_0_16, &direction_thrusterflame_4027_0_16, &direction_thrusterflame_4027_0_16, &direction_thrusterflame_4027_0_16, &direction_thrusterflame_4027_0_16, &direction_thrusterflame_4027_0_16, &direction_thrusterflame_4027_0_16, &direction_thrusterflame_4027_0_16, &direction_thrusterflame_4027_0_16, &direction_thrusterflame_4027_0_16, &direction_thrusterflame_4027_0_16, &direction_thrusterflame_4027_0_16, &direction_thrusterflame_4027_0_16, &direction_thrusterflame_4027_0_16, &direction_thrusterflame_4027_0_16, NULL, &direction_thrusterflame_4027_0_0, &direction_thrusterflame_4027_0_0, &direction_thrusterflame_4027_0_0, &direction_thrusterflame_4027_0_0, &direction_thrusterflame_4027_0_0, &direction_thrusterflame_4027_0_0, &direction_thrusterflame_4027_0_0};
static Animation * anim_array_thrusterflame_4027[1] = {&anim_thrusterflame_4027_0};
static Animations anim_thrusterflame_4027 = {1, &anim_array_thrusterflame_4027[0]};
static bool anim_thrusterflame_4027_initialized;
class ThrusterFlame_4027 : public Active
{
public:
    ThrusterFlame_4027(int x, int y) : Active(x, y, ThrusterFlame_4027_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Thruster_Flame", 14);
#endif
        this->animations = &anim_thrusterflame_4027;
        if (!anim_thrusterflame_4027_initialized) {
            anim_thrusterflame_4027_initialized = true;
            images_thrusterflame_4027_0_0[0] = get_internal_image(11434);
            images_thrusterflame_4027_0_0[1] = get_internal_image(11435);
            images_thrusterflame_4027_0_0[2] = get_internal_image(11436);
            images_thrusterflame_4027_0_0[3] = get_internal_image(11437);
            images_thrusterflame_4027_0_0[4] = get_internal_image(11438);
            images_thrusterflame_4027_0_16[0] = get_internal_image(2921);
            images_thrusterflame_4027_0_16[1] = get_internal_image(2934);
            images_thrusterflame_4027_0_16[2] = get_internal_image(2951);
            images_thrusterflame_4027_0_16[3] = get_internal_image(2953);
            images_thrusterflame_4027_0_16[4] = get_internal_image(2954);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_thrusterflame_4027(int x, int y)
{
    return new (Active::pool.create()) ThrusterFlame_4027(x, y);
}
static Image* images_levelbackgroundplane2_4028_0_0[4];
static Direction direction_levelbackgroundplane2_4028_0_0 = {0, 100, 100, 0, -1, images_levelbackgroundplane2_4028_0_0, 4};
static Image* images_levelbackgroundplane2_4028_0_1[4];
static Direction direction_levelbackgroundplane2_4028_0_1 = {1, 100, 100, 0, -1, images_levelbackgroundplane2_4028_0_1, 4};
static Image* images_levelbackgroundplane2_4028_0_2[4];
static Direction direction_levelbackgroundplane2_4028_0_2 = {2, 100, 100, 0, -1, images_levelbackgroundplane2_4028_0_2, 4};
static Animation anim_levelbackgroundplane2_4028_0 = {&direction_levelbackgroundplane2_4028_0_0, &direction_levelbackgroundplane2_4028_0_1, &direction_levelbackgroundplane2_4028_0_2, &direction_levelbackgroundplane2_4028_0_2, &direction_levelbackgroundplane2_4028_0_2, &direction_levelbackgroundplane2_4028_0_2, &direction_levelbackgroundplane2_4028_0_2, &direction_levelbackgroundplane2_4028_0_2, &direction_levelbackgroundplane2_4028_0_2, &direction_levelbackgroundplane2_4028_0_2, &direction_levelbackgroundplane2_4028_0_2, &direction_levelbackgroundplane2_4028_0_2, &direction_levelbackgroundplane2_4028_0_2, &direction_levelbackgroundplane2_4028_0_2, &direction_levelbackgroundplane2_4028_0_2, &direction_levelbackgroundplane2_4028_0_2, &direction_levelbackgroundplane2_4028_0_2, NULL, &direction_levelbackgroundplane2_4028_0_0, &direction_levelbackgroundplane2_4028_0_0, &direction_levelbackgroundplane2_4028_0_0, &direction_levelbackgroundplane2_4028_0_0, &direction_levelbackgroundplane2_4028_0_0, &direction_levelbackgroundplane2_4028_0_0, &direction_levelbackgroundplane2_4028_0_0, &direction_levelbackgroundplane2_4028_0_0, &direction_levelbackgroundplane2_4028_0_0, &direction_levelbackgroundplane2_4028_0_0, &direction_levelbackgroundplane2_4028_0_0, &direction_levelbackgroundplane2_4028_0_0, &direction_levelbackgroundplane2_4028_0_0, &direction_levelbackgroundplane2_4028_0_0};
static Animation * anim_array_levelbackgroundplane2_4028[1] = {&anim_levelbackgroundplane2_4028_0};
static Animations anim_levelbackgroundplane2_4028 = {1, &anim_array_levelbackgroundplane2_4028[0]};
static bool anim_levelbackgroundplane2_4028_initialized;
class LevelBackgroundPlane2_4028 : public Active
{
public:
    LevelBackgroundPlane2_4028(int x, int y) : Active(x, y, LevelBackgroundPlane2_4028_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_BackgroundPlane 2", 23);
#endif
        this->animations = &anim_levelbackgroundplane2_4028;
        if (!anim_levelbackgroundplane2_4028_initialized) {
            anim_levelbackgroundplane2_4028_initialized = true;
            images_levelbackgroundplane2_4028_0_0[0] = get_internal_image(10668);
            images_levelbackgroundplane2_4028_0_0[1] = get_internal_image(10670);
            images_levelbackgroundplane2_4028_0_0[2] = get_internal_image(10657);
            images_levelbackgroundplane2_4028_0_0[3] = get_internal_image(10667);
            images_levelbackgroundplane2_4028_0_1[0] = get_internal_image(10669);
            images_levelbackgroundplane2_4028_0_1[1] = get_internal_image(10672);
            images_levelbackgroundplane2_4028_0_1[2] = get_internal_image(10673);
            images_levelbackgroundplane2_4028_0_1[3] = get_internal_image(10678);
            images_levelbackgroundplane2_4028_0_2[0] = get_internal_image(10679);
            images_levelbackgroundplane2_4028_0_2[1] = get_internal_image(10681);
            images_levelbackgroundplane2_4028_0_2[2] = get_internal_image(10687);
            images_levelbackgroundplane2_4028_0_2[3] = get_internal_image(10671);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_levelbackgroundplane2_4028(int x, int y)
{
    return new (Active::pool.create()) LevelBackgroundPlane2_4028(x, y);
}
static Image* images_torqueship_4029_0_0[8];
static Direction direction_torqueship_4029_0_0 = {0, 40, 40, 0, -1, images_torqueship_4029_0_0, 8};
static Image* images_torqueship_4029_0_1[1];
static Direction direction_torqueship_4029_0_1 = {1, 50, 50, 0, 1, images_torqueship_4029_0_1, 1};
static Image* images_torqueship_4029_0_16[8];
static Direction direction_torqueship_4029_0_16 = {16, 12, 12, 0, -1, images_torqueship_4029_0_16, 8};
static Animation anim_torqueship_4029_0 = {&direction_torqueship_4029_0_0, &direction_torqueship_4029_0_1, &direction_torqueship_4029_0_1, &direction_torqueship_4029_0_1, &direction_torqueship_4029_0_1, &direction_torqueship_4029_0_1, &direction_torqueship_4029_0_1, &direction_torqueship_4029_0_1, &direction_torqueship_4029_0_1, &direction_torqueship_4029_0_16, &direction_torqueship_4029_0_16, &direction_torqueship_4029_0_16, &direction_torqueship_4029_0_16, &direction_torqueship_4029_0_16, &direction_torqueship_4029_0_16, &direction_torqueship_4029_0_16, &direction_torqueship_4029_0_16, &direction_torqueship_4029_0_16, &direction_torqueship_4029_0_16, &direction_torqueship_4029_0_16, &direction_torqueship_4029_0_16, &direction_torqueship_4029_0_16, &direction_torqueship_4029_0_16, &direction_torqueship_4029_0_16, NULL, &direction_torqueship_4029_0_0, &direction_torqueship_4029_0_0, &direction_torqueship_4029_0_0, &direction_torqueship_4029_0_0, &direction_torqueship_4029_0_0, &direction_torqueship_4029_0_0, &direction_torqueship_4029_0_0};
static Animation * anim_array_torqueship_4029[1] = {&anim_torqueship_4029_0};
static Animations anim_torqueship_4029 = {1, &anim_array_torqueship_4029[0]};
static bool anim_torqueship_4029_initialized;
class TorqueShip_4029 : public Active
{
public:
    TorqueShip_4029(int x, int y) : Active(x, y, TorqueShip_4029_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TorqueShip", 10);
#endif
        this->animations = &anim_torqueship_4029;
        if (!anim_torqueship_4029_initialized) {
            anim_torqueship_4029_initialized = true;
            images_torqueship_4029_0_0[0] = get_internal_image(2434);
            images_torqueship_4029_0_0[1] = get_internal_image(2858);
            images_torqueship_4029_0_0[2] = get_internal_image(2889);
            images_torqueship_4029_0_0[3] = get_internal_image(2858);
            images_torqueship_4029_0_0[4] = get_internal_image(2434);
            images_torqueship_4029_0_0[5] = get_internal_image(2956);
            images_torqueship_4029_0_0[6] = get_internal_image(3134);
            images_torqueship_4029_0_0[7] = get_internal_image(2956);
            images_torqueship_4029_0_1[0] = get_internal_image(2566);
            images_torqueship_4029_0_16[0] = get_internal_image(984);
            images_torqueship_4029_0_16[1] = get_internal_image(1501);
            images_torqueship_4029_0_16[2] = get_internal_image(1502);
            images_torqueship_4029_0_16[3] = get_internal_image(1501);
            images_torqueship_4029_0_16[4] = get_internal_image(984);
            images_torqueship_4029_0_16[5] = get_internal_image(2902);
            images_torqueship_4029_0_16[6] = get_internal_image(2920);
            images_torqueship_4029_0_16[7] = get_internal_image(2902);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_torqueship_4029(int x, int y)
{
    return new (Active::pool.create()) TorqueShip_4029(x, y);
}
static Image* images_torqueshiptail_4030_0_0[1];
static Direction direction_torqueshiptail_4030_0_0 = {0, 100, 100, 0, -1, images_torqueshiptail_4030_0_0, 1};
static Animation anim_torqueshiptail_4030_0 = {&direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, NULL, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0, &direction_torqueshiptail_4030_0_0};
static Animation * anim_array_torqueshiptail_4030[1] = {&anim_torqueshiptail_4030_0};
static Animations anim_torqueshiptail_4030 = {1, &anim_array_torqueshiptail_4030[0]};
static bool anim_torqueshiptail_4030_initialized;
class TorqueShipTail_4030 : public Active
{
public:
    TorqueShipTail_4030(int x, int y) : Active(x, y, TorqueShipTail_4030_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TorqueShip_Tail", 15);
#endif
        set_visible(false);
        this->animations = &anim_torqueshiptail_4030;
        if (!anim_torqueshiptail_4030_initialized) {
            anim_torqueshiptail_4030_initialized = true;
            images_torqueshiptail_4030_0_0[0] = get_internal_image(3341);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_torqueshiptail_4030(int x, int y)
{
    return new (Active::pool.create()) TorqueShipTail_4030(x, y);
}
class DVWall5_4031 : public Backdrop
{
public:
    DVWall5_4031(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Wall5", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALL5
        manager.frame->back_instances[BACK_ID_DV_WALL5].push_back(this);
#endif
        image = get_internal_image(73);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvwall5_4031(int x, int y)
{
    return new (Backdrop::pool.create()) DVWall5_4031(x, y);
}
static Image* images_placeholdercharactertail_4032_0_0[12];
static Direction direction_placeholdercharactertail_4032_0_0 = {0, 18, 18, 0, -1, images_placeholdercharactertail_4032_0_0, 12};
static Image* images_placeholdercharactertail_4032_0_1[1];
static Direction direction_placeholdercharactertail_4032_0_1 = {1, 50, 50, 0, -1, images_placeholdercharactertail_4032_0_1, 1};
static Image* images_placeholdercharactertail_4032_0_17[1];
static Direction direction_placeholdercharactertail_4032_0_17 = {17, 50, 50, 0, -1, images_placeholdercharactertail_4032_0_17, 1};
static Animation anim_placeholdercharactertail_4032_0 = {&direction_placeholdercharactertail_4032_0_0, &direction_placeholdercharactertail_4032_0_1, &direction_placeholdercharactertail_4032_0_1, &direction_placeholdercharactertail_4032_0_1, &direction_placeholdercharactertail_4032_0_1, &direction_placeholdercharactertail_4032_0_1, &direction_placeholdercharactertail_4032_0_1, &direction_placeholdercharactertail_4032_0_1, &direction_placeholdercharactertail_4032_0_1, NULL, &direction_placeholdercharactertail_4032_0_17, &direction_placeholdercharactertail_4032_0_17, &direction_placeholdercharactertail_4032_0_17, &direction_placeholdercharactertail_4032_0_17, &direction_placeholdercharactertail_4032_0_17, &direction_placeholdercharactertail_4032_0_17, &direction_placeholdercharactertail_4032_0_17, &direction_placeholdercharactertail_4032_0_17, &direction_placeholdercharactertail_4032_0_17, &direction_placeholdercharactertail_4032_0_17, &direction_placeholdercharactertail_4032_0_17, &direction_placeholdercharactertail_4032_0_17, &direction_placeholdercharactertail_4032_0_17, &direction_placeholdercharactertail_4032_0_17, &direction_placeholdercharactertail_4032_0_17, &direction_placeholdercharactertail_4032_0_0, &direction_placeholdercharactertail_4032_0_0, &direction_placeholdercharactertail_4032_0_0, &direction_placeholdercharactertail_4032_0_0, &direction_placeholdercharactertail_4032_0_0, &direction_placeholdercharactertail_4032_0_0, &direction_placeholdercharactertail_4032_0_0};
static Animation * anim_array_placeholdercharactertail_4032[1] = {&anim_placeholdercharactertail_4032_0};
static Animations anim_placeholdercharactertail_4032 = {1, &anim_array_placeholdercharactertail_4032[0]};
static bool anim_placeholdercharactertail_4032_initialized;
class PlaceholderCharacterTail_4032 : public Active
{
public:
    PlaceholderCharacterTail_4032(int x, int y) : Active(x, y, PlaceholderCharacterTail_4032_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("PlaceholderCharacter_Tail", 25);
#endif
        this->animations = &anim_placeholdercharactertail_4032;
        if (!anim_placeholdercharactertail_4032_initialized) {
            anim_placeholdercharactertail_4032_initialized = true;
            images_placeholdercharactertail_4032_0_0[0] = get_internal_image(1724);
            images_placeholdercharactertail_4032_0_0[1] = get_internal_image(1725);
            images_placeholdercharactertail_4032_0_0[2] = get_internal_image(1728);
            images_placeholdercharactertail_4032_0_0[3] = get_internal_image(1732);
            images_placeholdercharactertail_4032_0_0[4] = get_internal_image(1733);
            images_placeholdercharactertail_4032_0_0[5] = get_internal_image(1735);
            images_placeholdercharactertail_4032_0_0[6] = get_internal_image(1736);
            images_placeholdercharactertail_4032_0_0[7] = get_internal_image(1903);
            images_placeholdercharactertail_4032_0_0[8] = get_internal_image(2539);
            images_placeholdercharactertail_4032_0_0[9] = get_internal_image(2550);
            images_placeholdercharactertail_4032_0_0[10] = get_internal_image(2551);
            images_placeholdercharactertail_4032_0_0[11] = get_internal_image(2553);
            images_placeholdercharactertail_4032_0_1[0] = get_internal_image(10253);
            images_placeholdercharactertail_4032_0_17[0] = get_internal_image(10222);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_placeholdercharactertail_4032(int x, int y)
{
    return new (Active::pool.create()) PlaceholderCharacterTail_4032(x, y);
}
static Image* images_placeholdercharacter_4033_0_0[1];
static Direction direction_placeholdercharacter_4033_0_0 = {0, 0, 0, 0, 1, images_placeholdercharacter_4033_0_0, 1};
static Image* images_placeholdercharacter_4033_0_1[1];
static Direction direction_placeholdercharacter_4033_0_1 = {1, 50, 50, 0, 1, images_placeholdercharacter_4033_0_1, 1};
static Image* images_placeholdercharacter_4033_0_17[1];
static Direction direction_placeholdercharacter_4033_0_17 = {17, 50, 50, 0, 1, images_placeholdercharacter_4033_0_17, 1};
static Animation anim_placeholdercharacter_4033_0 = {&direction_placeholdercharacter_4033_0_0, &direction_placeholdercharacter_4033_0_1, &direction_placeholdercharacter_4033_0_1, &direction_placeholdercharacter_4033_0_1, &direction_placeholdercharacter_4033_0_1, &direction_placeholdercharacter_4033_0_1, &direction_placeholdercharacter_4033_0_1, &direction_placeholdercharacter_4033_0_1, &direction_placeholdercharacter_4033_0_1, NULL, &direction_placeholdercharacter_4033_0_17, &direction_placeholdercharacter_4033_0_17, &direction_placeholdercharacter_4033_0_17, &direction_placeholdercharacter_4033_0_17, &direction_placeholdercharacter_4033_0_17, &direction_placeholdercharacter_4033_0_17, &direction_placeholdercharacter_4033_0_17, &direction_placeholdercharacter_4033_0_17, &direction_placeholdercharacter_4033_0_17, &direction_placeholdercharacter_4033_0_17, &direction_placeholdercharacter_4033_0_17, &direction_placeholdercharacter_4033_0_17, &direction_placeholdercharacter_4033_0_17, &direction_placeholdercharacter_4033_0_17, &direction_placeholdercharacter_4033_0_17, &direction_placeholdercharacter_4033_0_0, &direction_placeholdercharacter_4033_0_0, &direction_placeholdercharacter_4033_0_0, &direction_placeholdercharacter_4033_0_0, &direction_placeholdercharacter_4033_0_0, &direction_placeholdercharacter_4033_0_0, &direction_placeholdercharacter_4033_0_0};
static Animation * anim_array_placeholdercharacter_4033[1] = {&anim_placeholdercharacter_4033_0};
static Animations anim_placeholdercharacter_4033 = {1, &anim_array_placeholdercharacter_4033[0]};
static bool anim_placeholdercharacter_4033_initialized;
class PlaceholderCharacter_4033 : public Active
{
public:
    PlaceholderCharacter_4033(int x, int y) : Active(x, y, PlaceholderCharacter_4033_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("PlaceholderCharacter", 20);
#endif
        this->animations = &anim_placeholdercharacter_4033;
        if (!anim_placeholdercharacter_4033_initialized) {
            anim_placeholdercharacter_4033_initialized = true;
            images_placeholdercharacter_4033_0_0[0] = get_internal_image(5097);
            images_placeholdercharacter_4033_0_1[0] = get_internal_image(5914);
            images_placeholdercharacter_4033_0_17[0] = get_internal_image(5925);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_placeholdercharacter_4033(int x, int y)
{
    return new (Active::pool.create()) PlaceholderCharacter_4033(x, y);
}
static Image* images_active_4034_0_0[1];
static Direction direction_active_4034_0_0 = {0, 50, 50, 0, 1, images_active_4034_0_0, 1};
static Animation anim_active_4034_0 = {&direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, NULL, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0, &direction_active_4034_0_0};
static Animation * anim_array_active_4034[1] = {&anim_active_4034_0};
static Animations anim_active_4034 = {1, &anim_array_active_4034[0]};
static bool anim_active_4034_initialized;
class Active_4034 : public Active
{
public:
    Active_4034(int x, int y) : Active(x, y, Active_4034_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        this->animations = &anim_active_4034;
        if (!anim_active_4034_initialized) {
            anim_active_4034_initialized = true;
            images_active_4034_0_0[0] = get_internal_image(3218);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 159);
        create_alterables();
    }
};
FrameObject * create_active_4034(int x, int y)
{
    return new (Active::pool.create()) Active_4034(x, y);
}
static Image* images_generaledge01_4035_0_0[1];
static Direction direction_generaledge01_4035_0_0 = {0, 50, 50, 0, 1, images_generaledge01_4035_0_0, 1};
static Animation anim_generaledge01_4035_0 = {&direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, NULL, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0, &direction_generaledge01_4035_0_0};
static Animation * anim_array_generaledge01_4035[1] = {&anim_generaledge01_4035_0};
static Animations anim_generaledge01_4035 = {1, &anim_array_generaledge01_4035[0]};
static bool anim_generaledge01_4035_initialized;
class GeneralEdge01_4035 : public Active
{
public:
    GeneralEdge01_4035(int x, int y) : Active(x, y, GeneralEdge01_4035_type)
    {
        // qualifiers: 16
#ifndef NDEBUG
        name = std::string("General_Edge01", 14);
#endif
        set_visible(false);
        this->animations = &anim_generaledge01_4035;
        if (!anim_generaledge01_4035_initialized) {
            anim_generaledge01_4035_initialized = true;
            images_generaledge01_4035_0_0[0] = get_internal_image(8);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_generaledge01_4035(int x, int y)
{
    return new (Active::pool.create()) GeneralEdge01_4035(x, y);
}
static Image* images_generaledge02_4036_0_0[1];
static Direction direction_generaledge02_4036_0_0 = {0, 50, 50, 0, 1, images_generaledge02_4036_0_0, 1};
static Animation anim_generaledge02_4036_0 = {&direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, NULL, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0, &direction_generaledge02_4036_0_0};
static Animation * anim_array_generaledge02_4036[1] = {&anim_generaledge02_4036_0};
static Animations anim_generaledge02_4036 = {1, &anim_array_generaledge02_4036[0]};
static bool anim_generaledge02_4036_initialized;
class GeneralEdge02_4036 : public Active
{
public:
    GeneralEdge02_4036(int x, int y) : Active(x, y, GeneralEdge02_4036_type)
    {
        // qualifiers: 16
#ifndef NDEBUG
        name = std::string("General_Edge02", 14);
#endif
        set_visible(false);
        this->animations = &anim_generaledge02_4036;
        if (!anim_generaledge02_4036_initialized) {
            anim_generaledge02_4036_initialized = true;
            images_generaledge02_4036_0_0[0] = get_internal_image(31);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_generaledge02_4036(int x, int y)
{
    return new (Active::pool.create()) GeneralEdge02_4036(x, y);
}
static Image* images_generaledge03_4037_0_0[1];
static Direction direction_generaledge03_4037_0_0 = {0, 50, 50, 0, 1, images_generaledge03_4037_0_0, 1};
static Animation anim_generaledge03_4037_0 = {&direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, NULL, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0, &direction_generaledge03_4037_0_0};
static Animation * anim_array_generaledge03_4037[1] = {&anim_generaledge03_4037_0};
static Animations anim_generaledge03_4037 = {1, &anim_array_generaledge03_4037[0]};
static bool anim_generaledge03_4037_initialized;
class GeneralEdge03_4037 : public Active
{
public:
    GeneralEdge03_4037(int x, int y) : Active(x, y, GeneralEdge03_4037_type)
    {
        // qualifiers: 16
#ifndef NDEBUG
        name = std::string("General_Edge03", 14);
#endif
        set_visible(false);
        this->animations = &anim_generaledge03_4037;
        if (!anim_generaledge03_4037_initialized) {
            anim_generaledge03_4037_initialized = true;
            images_generaledge03_4037_0_0[0] = get_internal_image(35);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_generaledge03_4037(int x, int y)
{
    return new (Active::pool.create()) GeneralEdge03_4037(x, y);
}
static Image* images_generaledge04_4038_0_0[1];
static Direction direction_generaledge04_4038_0_0 = {0, 50, 50, 0, 1, images_generaledge04_4038_0_0, 1};
static Animation anim_generaledge04_4038_0 = {&direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, NULL, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0, &direction_generaledge04_4038_0_0};
static Animation * anim_array_generaledge04_4038[1] = {&anim_generaledge04_4038_0};
static Animations anim_generaledge04_4038 = {1, &anim_array_generaledge04_4038[0]};
static bool anim_generaledge04_4038_initialized;
class GeneralEdge04_4038 : public Active
{
public:
    GeneralEdge04_4038(int x, int y) : Active(x, y, GeneralEdge04_4038_type)
    {
        // qualifiers: 16
#ifndef NDEBUG
        name = std::string("General_Edge04", 14);
#endif
        set_visible(false);
        this->animations = &anim_generaledge04_4038;
        if (!anim_generaledge04_4038_initialized) {
            anim_generaledge04_4038_initialized = true;
            images_generaledge04_4038_0_0[0] = get_internal_image(39);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_generaledge04_4038(int x, int y)
{
    return new (Active::pool.create()) GeneralEdge04_4038(x, y);
}
static Image* images_generaledge05_4039_0_0[1];
static Direction direction_generaledge05_4039_0_0 = {0, 50, 50, 0, 1, images_generaledge05_4039_0_0, 1};
static Animation anim_generaledge05_4039_0 = {&direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, NULL, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0, &direction_generaledge05_4039_0_0};
static Animation * anim_array_generaledge05_4039[1] = {&anim_generaledge05_4039_0};
static Animations anim_generaledge05_4039 = {1, &anim_array_generaledge05_4039[0]};
static bool anim_generaledge05_4039_initialized;
class GeneralEdge05_4039 : public Active
{
public:
    GeneralEdge05_4039(int x, int y) : Active(x, y, GeneralEdge05_4039_type)
    {
        // qualifiers: 16
#ifndef NDEBUG
        name = std::string("General_Edge05", 14);
#endif
        set_visible(false);
        this->animations = &anim_generaledge05_4039;
        if (!anim_generaledge05_4039_initialized) {
            anim_generaledge05_4039_initialized = true;
            images_generaledge05_4039_0_0[0] = get_internal_image(43);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_generaledge05_4039(int x, int y)
{
    return new (Active::pool.create()) GeneralEdge05_4039(x, y);
}
static Image* images_generalanglechanger165_4040_0_0[1];
static Direction direction_generalanglechanger165_4040_0_0 = {0, 50, 50, 0, 1, images_generalanglechanger165_4040_0_0, 1};
static Animation anim_generalanglechanger165_4040_0 = {&direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, NULL, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0, &direction_generalanglechanger165_4040_0_0};
static Animation * anim_array_generalanglechanger165_4040[1] = {&anim_generalanglechanger165_4040_0};
static Animations anim_generalanglechanger165_4040 = {1, &anim_array_generalanglechanger165_4040[0]};
static bool anim_generalanglechanger165_4040_initialized;
class GeneralAngleChanger165_4040 : public Active
{
public:
    GeneralAngleChanger165_4040(int x, int y) : Active(x, y, GeneralAngleChanger165_4040_type)
    {
        // qualifiers: 10
#ifndef NDEBUG
        name = std::string("General_AngleChanger_165", 24);
#endif
        set_visible(false);
        this->animations = &anim_generalanglechanger165_4040;
        if (!anim_generalanglechanger165_4040_initialized) {
            anim_generalanglechanger165_4040_initialized = true;
            images_generalanglechanger165_4040_0_0[0] = get_internal_image(129);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 150);
        alterables->values.set(1, 180);
        alterables->values.set(2, 165);
    }
};
FrameObject * create_generalanglechanger165_4040(int x, int y)
{
    return new (Active::pool.create()) GeneralAngleChanger165_4040(x, y);
}
static Image* images_generalanglechanger255_4041_0_0[1];
static Direction direction_generalanglechanger255_4041_0_0 = {0, 50, 50, 0, 1, images_generalanglechanger255_4041_0_0, 1};
static Animation anim_generalanglechanger255_4041_0 = {&direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, NULL, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0, &direction_generalanglechanger255_4041_0_0};
static Animation * anim_array_generalanglechanger255_4041[1] = {&anim_generalanglechanger255_4041_0};
static Animations anim_generalanglechanger255_4041 = {1, &anim_array_generalanglechanger255_4041[0]};
static bool anim_generalanglechanger255_4041_initialized;
class GeneralAngleChanger255_4041 : public Active
{
public:
    GeneralAngleChanger255_4041(int x, int y) : Active(x, y, GeneralAngleChanger255_4041_type)
    {
        // qualifiers: 10
#ifndef NDEBUG
        name = std::string("General_AngleChanger_255", 24);
#endif
        set_visible(false);
        this->animations = &anim_generalanglechanger255_4041;
        if (!anim_generalanglechanger255_4041_initialized) {
            anim_generalanglechanger255_4041_initialized = true;
            images_generalanglechanger255_4041_0_0[0] = get_internal_image(248);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 240);
        alterables->values.set(1, 270);
        alterables->values.set(2, 255);
    }
};
FrameObject * create_generalanglechanger255_4041(int x, int y)
{
    return new (Active::pool.create()) GeneralAngleChanger255_4041(x, y);
}
static Image* images_generalanglechanger285_4042_0_0[1];
static Direction direction_generalanglechanger285_4042_0_0 = {0, 50, 50, 0, 1, images_generalanglechanger285_4042_0_0, 1};
static Animation anim_generalanglechanger285_4042_0 = {&direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, NULL, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0, &direction_generalanglechanger285_4042_0_0};
static Animation * anim_array_generalanglechanger285_4042[1] = {&anim_generalanglechanger285_4042_0};
static Animations anim_generalanglechanger285_4042 = {1, &anim_array_generalanglechanger285_4042[0]};
static bool anim_generalanglechanger285_4042_initialized;
class GeneralAngleChanger285_4042 : public Active
{
public:
    GeneralAngleChanger285_4042(int x, int y) : Active(x, y, GeneralAngleChanger285_4042_type)
    {
        // qualifiers: 10
#ifndef NDEBUG
        name = std::string("General_AngleChanger_285", 24);
#endif
        set_visible(false);
        this->animations = &anim_generalanglechanger285_4042;
        if (!anim_generalanglechanger285_4042_initialized) {
            anim_generalanglechanger285_4042_initialized = true;
            images_generalanglechanger285_4042_0_0[0] = get_internal_image(29);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 270);
        alterables->values.set(1, 300);
        alterables->values.set(2, 285);
    }
};
FrameObject * create_generalanglechanger285_4042(int x, int y)
{
    return new (Active::pool.create()) GeneralAngleChanger285_4042(x, y);
}
class DialogData_4043 : public Text
{
public:
    DialogData_4043(int x, int y) : Text(x, y, DialogData_4043_type)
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
        add_line(std::string("02 00 ca_01_01 Try and catch me this time!", 42));
        add_line(std::string("01 00 li_01_01 Way ahead of you!", 32));
        add_line(std::string("02 09 ca_01_02 I can't wait! This is gonna be the best Charge-Up ever!", 70));
        add_line(std::string("01 06 li_01_02 Just take from the rich, okay\?", 45));
        add_line(std::string("02 00 ca_01_03 Got it!", 22));
        add_line(std::string("01 06 li_01_03 You swear\?", 25));
        add_line(std::string("02 12 ca_01_04 Pinky swear!", 27));
        add_line(std::string("02 03 ca_01_06 Where are you going\?", 35));
        add_line(std::string("01 15 li_01_04 I have to make sure they're okay!", 48));
        add_line(std::string("02 06 ca_01_07 Can't you be Little Miss Heropants some other time\?", 66));
        add_line(std::string("01 12 li_01_05 Not a chance!", 28));
        add_line(std::string("02 00 ca_01_08 Fine, I'll go by myself. Yipee... woohoo...", 58));
        add_line(std::string("02 03 ca_01_09 Eek! I better help!", 34));
        add_line(std::string("06 06 se_01_01 How many Chasers are left\? Tell me!", 50));
        add_line(std::string("05 03 to_01_01 You didn't say Please.", 37));
        add_line(std::string("06 09 se_01_02 Don't play games with me, duckling! Tell me!", 59));
        add_line(std::string("05 03 to_01_02 Fine, be that way.", 33));
        add_line(std::string("06 15 se_01_03 TSSSHAH! Where's that blasted snake mount\?!", 58));
        add_line(std::string("06 15 se_01_04 I guess we'll have to do this the hard way!", 58));
        add_line(std::string("06 15 se_01_05 I can do this all day!", 37));
        add_line(std::string("06 12 se_01_06 What is this hideous creature\?", 45));
        add_line(std::string("01 24 li_02_01 Stay back!", 25));
        add_line(std::string("06 09 se_01_07 Oohh, no! The duck man comes with me!", 52));
        add_line(std::string("01 12 li_02_02 I'm not gonna let you eat him!", 45));
        add_line(std::string("06 03 se_01_08 What\?", 20));
        add_line(std::string("06 03 se_01_09 Tchyaa hahahahaha! Too easy!", 43));
        add_line(std::string("05 00 to_01_03 That was a close one.", 36));
        add_line(std::string("05 00 to_01_04 Thank you, Miss...\?", 34));
        add_line(std::string("01 00 li_02_03 Lilac.", 21));
        add_line(std::string("05 06 to_01_05 Miss Lilac.", 26));
        add_line(std::string("02 00 ca_02_01 Aw crap! Hold on Lilac, your buddy's comin' to save you!", 71));
        add_line(std::string("02 03 ca_02_02 Are you okay\?! I saw a huge explosion back there!", 64));
        add_line(std::string("01 27 li_02_04 You've been following me this whole time, haven't you\?", 69));
        add_line(std::string("02 15 ca_02_03 Duh\?", 19));
        add_line(std::string("05 00 to_01_06 I take it you know this guy\?", 43));
        add_line(std::string("02 15 ca_02_04 Girl.", 20));
        add_line(std::string("05 09 to_01_07 This girl\?", 25));
        add_line(std::string("01 00 li_02_05 She's like my tail! Always right behind me.", 58));
        add_line(std::string("02 00 ca_02_05 Carol the Wildcat, at your service! AaaandthisisLilac.", 69));
        add_line(std::string("05 00 to_01_08 Well I'm Torque. I'm a, uh, shell-duck.", 54));
        add_line(std::string("01 33 li_02_06 Shellduck\?", 25));
        add_line(std::string("05 12 to_01_09 It's more of a nickname. I'm not exactly from around here.", 73));
        add_line(std::string("01 12 li_01b05 CAROL YOU STUPID FURBALL GO TAKE YOUR FLEABATH SOME OTHER TIME I GOTTA GO CHECK ON THOSE CIVILIANS", 113));
        add_line(std::string("01 54 xx_xx_xx CAUSE WE WON'T BE ABLE TO GET THROUGH THE PLOT IF I DON'T!", 73));
        create_alterables();
    }
};
FrameObject * create_dialogdata_4043(int x, int y)
{
    return new (Text::pool.create()) DialogData_4043(x, y);
}
class LipSynchingData_4044 : public Text
{
public:
    LipSynchingData_4044(int x, int y) : Text(x, y, LipSynchingData_4044_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Lip Synching Data", 17);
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
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string("01 12 li_02_02 I'm not gonna let you eat him!", 45));
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        create_alterables();
    }
};
FrameObject * create_lipsynchingdata_4044(int x, int y)
{
    return new (Text::pool.create()) LipSynchingData_4044(x, y);
}
static Image* images_breakableruinspiece_4045_0_0[5];
static Direction direction_breakableruinspiece_4045_0_0 = {0, 0, 0, 0, 1, images_breakableruinspiece_4045_0_0, 5};
static Animation anim_breakableruinspiece_4045_0 = {&direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, NULL, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0, &direction_breakableruinspiece_4045_0_0};
static Animation * anim_array_breakableruinspiece_4045[1] = {&anim_breakableruinspiece_4045_0};
static Animations anim_breakableruinspiece_4045 = {1, &anim_array_breakableruinspiece_4045[0]};
static bool anim_breakableruinspiece_4045_initialized;
class BreakableRuinsPiece_4045 : public Active
{
public:
    BreakableRuinsPiece_4045(int x, int y) : Active(x, y, BreakableRuinsPiece_4045_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableRuins_piece", 20);
#endif
        this->animations = &anim_breakableruinspiece_4045;
        if (!anim_breakableruinspiece_4045_initialized) {
            anim_breakableruinspiece_4045_initialized = true;
            images_breakableruinspiece_4045_0_0[0] = get_internal_image(2753);
            images_breakableruinspiece_4045_0_0[1] = get_internal_image(2753);
            images_breakableruinspiece_4045_0_0[2] = get_internal_image(2753);
            images_breakableruinspiece_4045_0_0[3] = get_internal_image(6282);
            images_breakableruinspiece_4045_0_0[4] = get_internal_image(13202);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakableruinspiece_4045(int x, int y)
{
    return new (Active::pool.create()) BreakableRuinsPiece_4045(x, y);
}
static Image* images_breakableruinspiece2_4046_0_0[1];
static Direction direction_breakableruinspiece2_4046_0_0 = {0, 50, 50, 0, 1, images_breakableruinspiece2_4046_0_0, 1};
static Animation anim_breakableruinspiece2_4046_0 = {&direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, NULL, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0, &direction_breakableruinspiece2_4046_0_0};
static Animation * anim_array_breakableruinspiece2_4046[1] = {&anim_breakableruinspiece2_4046_0};
static Animations anim_breakableruinspiece2_4046 = {1, &anim_array_breakableruinspiece2_4046[0]};
static bool anim_breakableruinspiece2_4046_initialized;
class BreakableRuinsPiece2_4046 : public Active
{
public:
    BreakableRuinsPiece2_4046(int x, int y) : Active(x, y, BreakableRuinsPiece2_4046_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableRuins_piece 2", 22);
#endif
        this->animations = &anim_breakableruinspiece2_4046;
        if (!anim_breakableruinspiece2_4046_initialized) {
            anim_breakableruinspiece2_4046_initialized = true;
            images_breakableruinspiece2_4046_0_0[0] = get_internal_image(3288);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakableruinspiece2_4046(int x, int y)
{
    return new (Active::pool.create()) BreakableRuinsPiece2_4046(x, y);
}
