#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_tbpipeloop2_2929_0_0[1];
static Direction direction_tbpipeloop2_2929_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop2_2929_0_0, 1};
static Animation anim_tbpipeloop2_2929_0 = {&direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, NULL, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0, &direction_tbpipeloop2_2929_0_0};
static Animation * anim_array_tbpipeloop2_2929[1] = {&anim_tbpipeloop2_2929_0};
static Animations anim_tbpipeloop2_2929 = {1, &anim_array_tbpipeloop2_2929[0]};
static bool anim_tbpipeloop2_2929_initialized;
class TBPipeLoop2_2929 : public Active
{
public:
    TBPipeLoop2_2929(int x, int y) : Active(x, y, TBPipeLoop2_2929_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 2", 13);
#endif
        this->animations = &anim_tbpipeloop2_2929;
        if (!anim_tbpipeloop2_2929_initialized) {
            anim_tbpipeloop2_2929_initialized = true;
            images_tbpipeloop2_2929_0_0[0] = get_internal_image(3815);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop2_2929(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop2_2929(x, y);
}
static Image* images_tbpipeloop5_2930_0_0[1];
static Direction direction_tbpipeloop5_2930_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop5_2930_0_0, 1};
static Animation anim_tbpipeloop5_2930_0 = {&direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, NULL, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0, &direction_tbpipeloop5_2930_0_0};
static Animation * anim_array_tbpipeloop5_2930[1] = {&anim_tbpipeloop5_2930_0};
static Animations anim_tbpipeloop5_2930 = {1, &anim_array_tbpipeloop5_2930[0]};
static bool anim_tbpipeloop5_2930_initialized;
class TBPipeLoop5_2930 : public Active
{
public:
    TBPipeLoop5_2930(int x, int y) : Active(x, y, TBPipeLoop5_2930_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 5", 13);
#endif
        this->animations = &anim_tbpipeloop5_2930;
        if (!anim_tbpipeloop5_2930_initialized) {
            anim_tbpipeloop5_2930_initialized = true;
            images_tbpipeloop5_2930_0_0[0] = get_internal_image(4202);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop5_2930(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop5_2930(x, y);
}
static Image* images_tbpipeloop7_2931_0_0[1];
static Direction direction_tbpipeloop7_2931_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop7_2931_0_0, 1};
static Animation anim_tbpipeloop7_2931_0 = {&direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, NULL, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0, &direction_tbpipeloop7_2931_0_0};
static Animation * anim_array_tbpipeloop7_2931[1] = {&anim_tbpipeloop7_2931_0};
static Animations anim_tbpipeloop7_2931 = {1, &anim_array_tbpipeloop7_2931[0]};
static bool anim_tbpipeloop7_2931_initialized;
class TBPipeLoop7_2931 : public Active
{
public:
    TBPipeLoop7_2931(int x, int y) : Active(x, y, TBPipeLoop7_2931_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 7", 13);
#endif
        this->animations = &anim_tbpipeloop7_2931;
        if (!anim_tbpipeloop7_2931_initialized) {
            anim_tbpipeloop7_2931_initialized = true;
            images_tbpipeloop7_2931_0_0[0] = get_internal_image(3491);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop7_2931(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop7_2931(x, y);
}
static Image* images_tbpipeloop3_2932_0_0[1];
static Direction direction_tbpipeloop3_2932_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop3_2932_0_0, 1};
static Animation anim_tbpipeloop3_2932_0 = {&direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, NULL, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0, &direction_tbpipeloop3_2932_0_0};
static Animation * anim_array_tbpipeloop3_2932[1] = {&anim_tbpipeloop3_2932_0};
static Animations anim_tbpipeloop3_2932 = {1, &anim_array_tbpipeloop3_2932[0]};
static bool anim_tbpipeloop3_2932_initialized;
class TBPipeLoop3_2932 : public Active
{
public:
    TBPipeLoop3_2932(int x, int y) : Active(x, y, TBPipeLoop3_2932_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 3", 13);
#endif
        this->animations = &anim_tbpipeloop3_2932;
        if (!anim_tbpipeloop3_2932_initialized) {
            anim_tbpipeloop3_2932_initialized = true;
            images_tbpipeloop3_2932_0_0[0] = get_internal_image(3514);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop3_2932(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop3_2932(x, y);
}
static Image* images_tbpipeloop4_2933_0_0[1];
static Direction direction_tbpipeloop4_2933_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop4_2933_0_0, 1};
static Animation anim_tbpipeloop4_2933_0 = {&direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, NULL, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0, &direction_tbpipeloop4_2933_0_0};
static Animation * anim_array_tbpipeloop4_2933[1] = {&anim_tbpipeloop4_2933_0};
static Animations anim_tbpipeloop4_2933 = {1, &anim_array_tbpipeloop4_2933[0]};
static bool anim_tbpipeloop4_2933_initialized;
class TBPipeLoop4_2933 : public Active
{
public:
    TBPipeLoop4_2933(int x, int y) : Active(x, y, TBPipeLoop4_2933_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 4", 13);
#endif
        this->animations = &anim_tbpipeloop4_2933;
        if (!anim_tbpipeloop4_2933_initialized) {
            anim_tbpipeloop4_2933_initialized = true;
            images_tbpipeloop4_2933_0_0[0] = get_internal_image(3815);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop4_2933(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop4_2933(x, y);
}
static Image* images_tbpipeloop6_2934_0_0[1];
static Direction direction_tbpipeloop6_2934_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop6_2934_0_0, 1};
static Animation anim_tbpipeloop6_2934_0 = {&direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, NULL, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0, &direction_tbpipeloop6_2934_0_0};
static Animation * anim_array_tbpipeloop6_2934[1] = {&anim_tbpipeloop6_2934_0};
static Animations anim_tbpipeloop6_2934 = {1, &anim_array_tbpipeloop6_2934[0]};
static bool anim_tbpipeloop6_2934_initialized;
class TBPipeLoop6_2934 : public Active
{
public:
    TBPipeLoop6_2934(int x, int y) : Active(x, y, TBPipeLoop6_2934_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 6", 13);
#endif
        this->animations = &anim_tbpipeloop6_2934;
        if (!anim_tbpipeloop6_2934_initialized) {
            anim_tbpipeloop6_2934_initialized = true;
            images_tbpipeloop6_2934_0_0[0] = get_internal_image(3044);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop6_2934(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop6_2934(x, y);
}
static Image* images_enemysaucerleg4_2935_0_0[1];
static Direction direction_enemysaucerleg4_2935_0_0 = {0, 50, 50, 0, 1, images_enemysaucerleg4_2935_0_0, 1};
static Animation anim_enemysaucerleg4_2935_0 = {&direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, NULL, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0, &direction_enemysaucerleg4_2935_0_0};
static Animation * anim_array_enemysaucerleg4_2935[1] = {&anim_enemysaucerleg4_2935_0};
static Animations anim_enemysaucerleg4_2935 = {1, &anim_array_enemysaucerleg4_2935[0]};
static bool anim_enemysaucerleg4_2935_initialized;
class EnemySaucerLeg4_2935 : public Active
{
public:
    EnemySaucerLeg4_2935(int x, int y) : Active(x, y, EnemySaucerLeg4_2935_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_SaucerLeg 4", 17);
#endif
        this->animations = &anim_enemysaucerleg4_2935;
        if (!anim_enemysaucerleg4_2935_initialized) {
            anim_enemysaucerleg4_2935_initialized = true;
            images_enemysaucerleg4_2935_0_0[0] = get_internal_image(833);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemysaucerleg4_2935(int x, int y)
{
    return new (Active::pool.create()) EnemySaucerLeg4_2935(x, y);
}
static Image* images_enemysaucerleg1_2936_0_0[1];
static Direction direction_enemysaucerleg1_2936_0_0 = {0, 50, 50, 0, 1, images_enemysaucerleg1_2936_0_0, 1};
static Animation anim_enemysaucerleg1_2936_0 = {&direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, NULL, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0, &direction_enemysaucerleg1_2936_0_0};
static Animation * anim_array_enemysaucerleg1_2936[1] = {&anim_enemysaucerleg1_2936_0};
static Animations anim_enemysaucerleg1_2936 = {1, &anim_array_enemysaucerleg1_2936[0]};
static bool anim_enemysaucerleg1_2936_initialized;
class EnemySaucerLeg1_2936 : public Active
{
public:
    EnemySaucerLeg1_2936(int x, int y) : Active(x, y, EnemySaucerLeg1_2936_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_SaucerLeg 1", 17);
#endif
        this->animations = &anim_enemysaucerleg1_2936;
        if (!anim_enemysaucerleg1_2936_initialized) {
            anim_enemysaucerleg1_2936_initialized = true;
            images_enemysaucerleg1_2936_0_0[0] = get_internal_image(833);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemysaucerleg1_2936(int x, int y)
{
    return new (Active::pool.create()) EnemySaucerLeg1_2936(x, y);
}
static Image* images_enemysaucer_2937_0_0[1];
static Direction direction_enemysaucer_2937_0_0 = {0, 50, 50, 0, 1, images_enemysaucer_2937_0_0, 1};
static Image* images_enemysaucer_2937_0_1[2];
static Direction direction_enemysaucer_2937_0_1 = {1, 50, 50, 0, -1, images_enemysaucer_2937_0_1, 2};
static Image* images_enemysaucer_2937_0_8[1];
static Direction direction_enemysaucer_2937_0_8 = {8, 50, 50, 0, 1, images_enemysaucer_2937_0_8, 1};
static Animation anim_enemysaucer_2937_0 = {&direction_enemysaucer_2937_0_0, &direction_enemysaucer_2937_0_1, &direction_enemysaucer_2937_0_1, &direction_enemysaucer_2937_0_1, &direction_enemysaucer_2937_0_1, &direction_enemysaucer_2937_0_8, &direction_enemysaucer_2937_0_8, &direction_enemysaucer_2937_0_8, &direction_enemysaucer_2937_0_8, &direction_enemysaucer_2937_0_8, &direction_enemysaucer_2937_0_8, &direction_enemysaucer_2937_0_8, &direction_enemysaucer_2937_0_8, &direction_enemysaucer_2937_0_8, &direction_enemysaucer_2937_0_8, &direction_enemysaucer_2937_0_8, &direction_enemysaucer_2937_0_8, &direction_enemysaucer_2937_0_8, &direction_enemysaucer_2937_0_8, &direction_enemysaucer_2937_0_8, NULL, &direction_enemysaucer_2937_0_0, &direction_enemysaucer_2937_0_0, &direction_enemysaucer_2937_0_0, &direction_enemysaucer_2937_0_0, &direction_enemysaucer_2937_0_0, &direction_enemysaucer_2937_0_0, &direction_enemysaucer_2937_0_0, &direction_enemysaucer_2937_0_0, &direction_enemysaucer_2937_0_0, &direction_enemysaucer_2937_0_0, &direction_enemysaucer_2937_0_0};
static Animation * anim_array_enemysaucer_2937[1] = {&anim_enemysaucer_2937_0};
static Animations anim_enemysaucer_2937 = {1, &anim_array_enemysaucer_2937[0]};
static bool anim_enemysaucer_2937_initialized;
class EnemySaucer_2937 : public Active
{
public:
    EnemySaucer_2937(int x, int y) : Active(x, y, EnemySaucer_2937_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Saucer", 12);
#endif
        this->animations = &anim_enemysaucer_2937;
        if (!anim_enemysaucer_2937_initialized) {
            anim_enemysaucer_2937_initialized = true;
            images_enemysaucer_2937_0_0[0] = get_internal_image(835);
            images_enemysaucer_2937_0_1[0] = get_internal_image(1250);
            images_enemysaucer_2937_0_1[1] = get_internal_image(835);
            images_enemysaucer_2937_0_8[0] = get_internal_image(2321);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 22);
        alterables->values.set(7, 32);
        alterables->values.set(8, 1);
        alterables->values.set(9, 180);
    }
};
FrameObject * create_enemysaucer_2937(int x, int y)
{
    return new (Active::pool.create()) EnemySaucer_2937(x, y);
}
static Image* images_enemysaucerleg2_2938_0_0[1];
static Direction direction_enemysaucerleg2_2938_0_0 = {0, 50, 50, 0, 1, images_enemysaucerleg2_2938_0_0, 1};
static Animation anim_enemysaucerleg2_2938_0 = {&direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, NULL, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0, &direction_enemysaucerleg2_2938_0_0};
static Animation * anim_array_enemysaucerleg2_2938[1] = {&anim_enemysaucerleg2_2938_0};
static Animations anim_enemysaucerleg2_2938 = {1, &anim_array_enemysaucerleg2_2938[0]};
static bool anim_enemysaucerleg2_2938_initialized;
class EnemySaucerLeg2_2938 : public Active
{
public:
    EnemySaucerLeg2_2938(int x, int y) : Active(x, y, EnemySaucerLeg2_2938_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_SaucerLeg 2", 17);
#endif
        this->animations = &anim_enemysaucerleg2_2938;
        if (!anim_enemysaucerleg2_2938_initialized) {
            anim_enemysaucerleg2_2938_initialized = true;
            images_enemysaucerleg2_2938_0_0[0] = get_internal_image(2510);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemysaucerleg2_2938(int x, int y)
{
    return new (Active::pool.create()) EnemySaucerLeg2_2938(x, y);
}
static Image* images_enemysaucerleg3_2939_0_0[1];
static Direction direction_enemysaucerleg3_2939_0_0 = {0, 50, 50, 0, 1, images_enemysaucerleg3_2939_0_0, 1};
static Animation anim_enemysaucerleg3_2939_0 = {&direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, NULL, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0, &direction_enemysaucerleg3_2939_0_0};
static Animation * anim_array_enemysaucerleg3_2939[1] = {&anim_enemysaucerleg3_2939_0};
static Animations anim_enemysaucerleg3_2939 = {1, &anim_array_enemysaucerleg3_2939[0]};
static bool anim_enemysaucerleg3_2939_initialized;
class EnemySaucerLeg3_2939 : public Active
{
public:
    EnemySaucerLeg3_2939(int x, int y) : Active(x, y, EnemySaucerLeg3_2939_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_SaucerLeg 3", 17);
#endif
        this->animations = &anim_enemysaucerleg3_2939;
        if (!anim_enemysaucerleg3_2939_initialized) {
            anim_enemysaucerleg3_2939_initialized = true;
            images_enemysaucerleg3_2939_0_0[0] = get_internal_image(2510);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemysaucerleg3_2939(int x, int y)
{
    return new (Active::pool.create()) EnemySaucerLeg3_2939(x, y);
}
static Image* images_enemysaucerlimiter_2940_0_0[1];
static Direction direction_enemysaucerlimiter_2940_0_0 = {0, 30, 30, 0, -1, images_enemysaucerlimiter_2940_0_0, 1};
static Animation anim_enemysaucerlimiter_2940_0 = {&direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, NULL, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0, &direction_enemysaucerlimiter_2940_0_0};
static Animation * anim_array_enemysaucerlimiter_2940[1] = {&anim_enemysaucerlimiter_2940_0};
static Animations anim_enemysaucerlimiter_2940 = {1, &anim_array_enemysaucerlimiter_2940[0]};
static bool anim_enemysaucerlimiter_2940_initialized;
class EnemySaucerLimiter_2940 : public Active
{
public:
    EnemySaucerLimiter_2940(int x, int y) : Active(x, y, EnemySaucerLimiter_2940_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_SaucerLimiter", 19);
#endif
        set_visible(false);
        this->animations = &anim_enemysaucerlimiter_2940;
        if (!anim_enemysaucerlimiter_2940_initialized) {
            anim_enemysaucerlimiter_2940_initialized = true;
            images_enemysaucerlimiter_2940_0_0[0] = get_internal_image(3017);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemysaucerlimiter_2940(int x, int y)
{
    return new (Active::pool.create()) EnemySaucerLimiter_2940(x, y);
}
static Image* images_gimmickbubblewavespawner_2941_0_0[1];
static Direction direction_gimmickbubblewavespawner_2941_0_0 = {0, 50, 50, 0, 1, images_gimmickbubblewavespawner_2941_0_0, 1};
static Animation anim_gimmickbubblewavespawner_2941_0 = {&direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, NULL, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0, &direction_gimmickbubblewavespawner_2941_0_0};
static Animation * anim_array_gimmickbubblewavespawner_2941[1] = {&anim_gimmickbubblewavespawner_2941_0};
static Animations anim_gimmickbubblewavespawner_2941 = {1, &anim_array_gimmickbubblewavespawner_2941[0]};
static bool anim_gimmickbubblewavespawner_2941_initialized;
class GimmickBubbleWaveSpawner_2941 : public Active
{
public:
    GimmickBubbleWaveSpawner_2941(int x, int y) : Active(x, y, GimmickBubbleWaveSpawner_2941_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BubbleWaveSpawner", 25);
#endif
        this->animations = &anim_gimmickbubblewavespawner_2941;
        if (!anim_gimmickbubblewavespawner_2941_initialized) {
            anim_gimmickbubblewavespawner_2941_initialized = true;
            images_gimmickbubblewavespawner_2941_0_0[0] = get_internal_image(3022);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickbubblewavespawner_2941(int x, int y)
{
    return new (Active::pool.create()) GimmickBubbleWaveSpawner_2941(x, y);
}
static Image* images_gimmickbubblewavespawner2_2942_0_0[1];
static Direction direction_gimmickbubblewavespawner2_2942_0_0 = {0, 50, 50, 0, 1, images_gimmickbubblewavespawner2_2942_0_0, 1};
static Animation anim_gimmickbubblewavespawner2_2942_0 = {&direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, NULL, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0, &direction_gimmickbubblewavespawner2_2942_0_0};
static Animation * anim_array_gimmickbubblewavespawner2_2942[1] = {&anim_gimmickbubblewavespawner2_2942_0};
static Animations anim_gimmickbubblewavespawner2_2942 = {1, &anim_array_gimmickbubblewavespawner2_2942[0]};
static bool anim_gimmickbubblewavespawner2_2942_initialized;
class GimmickBubbleWaveSpawner2_2942 : public Active
{
public:
    GimmickBubbleWaveSpawner2_2942(int x, int y) : Active(x, y, GimmickBubbleWaveSpawner2_2942_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BubbleWaveSpawner 2", 27);
#endif
        this->animations = &anim_gimmickbubblewavespawner2_2942;
        if (!anim_gimmickbubblewavespawner2_2942_initialized) {
            anim_gimmickbubblewavespawner2_2942_initialized = true;
            images_gimmickbubblewavespawner2_2942_0_0[0] = get_internal_image(2859);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickbubblewavespawner2_2942(int x, int y)
{
    return new (Active::pool.create()) GimmickBubbleWaveSpawner2_2942(x, y);
}
static Image* images_gimmickconveyorbeltright_2943_0_0[8];
static Direction direction_gimmickconveyorbeltright_2943_0_0 = {0, 20, 20, 0, -1, images_gimmickconveyorbeltright_2943_0_0, 8};
static Animation anim_gimmickconveyorbeltright_2943_0 = {&direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, NULL, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0, &direction_gimmickconveyorbeltright_2943_0_0};
static Animation * anim_array_gimmickconveyorbeltright_2943[1] = {&anim_gimmickconveyorbeltright_2943_0};
static Animations anim_gimmickconveyorbeltright_2943 = {1, &anim_array_gimmickconveyorbeltright_2943[0]};
static bool anim_gimmickconveyorbeltright_2943_initialized;
class GimmickConveyorBeltRight_2943 : public Active
{
public:
    GimmickConveyorBeltRight_2943(int x, int y) : Active(x, y, GimmickConveyorBeltRight_2943_type)
    {
        // qualifiers: 14, 47
#ifndef NDEBUG
        name = std::string("Gimmick_ConveyorBelt_Right", 26);
#endif
        this->animations = &anim_gimmickconveyorbeltright_2943;
        if (!anim_gimmickconveyorbeltright_2943_initialized) {
            anim_gimmickconveyorbeltright_2943_initialized = true;
            images_gimmickconveyorbeltright_2943_0_0[0] = get_internal_image(10580);
            images_gimmickconveyorbeltright_2943_0_0[1] = get_internal_image(10606);
            images_gimmickconveyorbeltright_2943_0_0[2] = get_internal_image(10605);
            images_gimmickconveyorbeltright_2943_0_0[3] = get_internal_image(10604);
            images_gimmickconveyorbeltright_2943_0_0[4] = get_internal_image(10603);
            images_gimmickconveyorbeltright_2943_0_0[5] = get_internal_image(10601);
            images_gimmickconveyorbeltright_2943_0_0[6] = get_internal_image(10569);
            images_gimmickconveyorbeltright_2943_0_0[7] = get_internal_image(10608);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 2);
    }
};
FrameObject * create_gimmickconveyorbeltright_2943(int x, int y)
{
    return new (Active::pool.create()) GimmickConveyorBeltRight_2943(x, y);
}
static Image* images_gimmickconveyorbeltright2_2944_0_0[8];
static Direction direction_gimmickconveyorbeltright2_2944_0_0 = {0, 20, 20, 0, -1, images_gimmickconveyorbeltright2_2944_0_0, 8};
static Animation anim_gimmickconveyorbeltright2_2944_0 = {&direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, NULL, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0, &direction_gimmickconveyorbeltright2_2944_0_0};
static Animation * anim_array_gimmickconveyorbeltright2_2944[1] = {&anim_gimmickconveyorbeltright2_2944_0};
static Animations anim_gimmickconveyorbeltright2_2944 = {1, &anim_array_gimmickconveyorbeltright2_2944[0]};
static bool anim_gimmickconveyorbeltright2_2944_initialized;
class GimmickConveyorBeltRight2_2944 : public Active
{
public:
    GimmickConveyorBeltRight2_2944(int x, int y) : Active(x, y, GimmickConveyorBeltRight2_2944_type)
    {
        // qualifiers: 14, 47
#ifndef NDEBUG
        name = std::string("Gimmick_ConveyorBelt_Right 2", 28);
#endif
        this->animations = &anim_gimmickconveyorbeltright2_2944;
        if (!anim_gimmickconveyorbeltright2_2944_initialized) {
            anim_gimmickconveyorbeltright2_2944_initialized = true;
            images_gimmickconveyorbeltright2_2944_0_0[0] = get_internal_image(10607);
            images_gimmickconveyorbeltright2_2944_0_0[1] = get_internal_image(10617);
            images_gimmickconveyorbeltright2_2944_0_0[2] = get_internal_image(10620);
            images_gimmickconveyorbeltright2_2944_0_0[3] = get_internal_image(10622);
            images_gimmickconveyorbeltright2_2944_0_0[4] = get_internal_image(10610);
            images_gimmickconveyorbeltright2_2944_0_0[5] = get_internal_image(10616);
            images_gimmickconveyorbeltright2_2944_0_0[6] = get_internal_image(10621);
            images_gimmickconveyorbeltright2_2944_0_0[7] = get_internal_image(10619);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 2);
    }
};
FrameObject * create_gimmickconveyorbeltright2_2944(int x, int y)
{
    return new (Active::pool.create()) GimmickConveyorBeltRight2_2944(x, y);
}
static Image* images_gimmickconveyorbeltright3_2945_0_0[8];
static Direction direction_gimmickconveyorbeltright3_2945_0_0 = {0, 20, 20, 0, -1, images_gimmickconveyorbeltright3_2945_0_0, 8};
static Animation anim_gimmickconveyorbeltright3_2945_0 = {&direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, NULL, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0, &direction_gimmickconveyorbeltright3_2945_0_0};
static Animation * anim_array_gimmickconveyorbeltright3_2945[1] = {&anim_gimmickconveyorbeltright3_2945_0};
static Animations anim_gimmickconveyorbeltright3_2945 = {1, &anim_array_gimmickconveyorbeltright3_2945[0]};
static bool anim_gimmickconveyorbeltright3_2945_initialized;
class GimmickConveyorBeltRight3_2945 : public Active
{
public:
    GimmickConveyorBeltRight3_2945(int x, int y) : Active(x, y, GimmickConveyorBeltRight3_2945_type)
    {
        // qualifiers: 14, 47
#ifndef NDEBUG
        name = std::string("Gimmick_ConveyorBelt_Right 3", 28);
#endif
        this->animations = &anim_gimmickconveyorbeltright3_2945;
        if (!anim_gimmickconveyorbeltright3_2945_initialized) {
            anim_gimmickconveyorbeltright3_2945_initialized = true;
            images_gimmickconveyorbeltright3_2945_0_0[0] = get_internal_image(10624);
            images_gimmickconveyorbeltright3_2945_0_0[1] = get_internal_image(10623);
            images_gimmickconveyorbeltright3_2945_0_0[2] = get_internal_image(11521);
            images_gimmickconveyorbeltright3_2945_0_0[3] = get_internal_image(10618);
            images_gimmickconveyorbeltright3_2945_0_0[4] = get_internal_image(10629);
            images_gimmickconveyorbeltright3_2945_0_0[5] = get_internal_image(10628);
            images_gimmickconveyorbeltright3_2945_0_0[6] = get_internal_image(10627);
            images_gimmickconveyorbeltright3_2945_0_0[7] = get_internal_image(10626);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 2);
    }
};
FrameObject * create_gimmickconveyorbeltright3_2945(int x, int y)
{
    return new (Active::pool.create()) GimmickConveyorBeltRight3_2945(x, y);
}
static Image* images_enemytankbot_2946_0_0[1];
static Direction direction_enemytankbot_2946_0_0 = {0, 20, 20, 0, -1, images_enemytankbot_2946_0_0, 1};
static Image* images_enemytankbot_2946_0_16[1];
static Direction direction_enemytankbot_2946_0_16 = {16, 20, 20, 0, -1, images_enemytankbot_2946_0_16, 1};
static Image* images_enemytankbot_2946_0_24[6];
static Direction direction_enemytankbot_2946_0_24 = {24, 50, 50, 0, 1, images_enemytankbot_2946_0_24, 6};
static Animation anim_enemytankbot_2946_0 = {&direction_enemytankbot_2946_0_0, &direction_enemytankbot_2946_0_0, &direction_enemytankbot_2946_0_0, &direction_enemytankbot_2946_0_0, &direction_enemytankbot_2946_0_0, &direction_enemytankbot_2946_0_0, &direction_enemytankbot_2946_0_0, &direction_enemytankbot_2946_0_0, NULL, &direction_enemytankbot_2946_0_16, &direction_enemytankbot_2946_0_16, &direction_enemytankbot_2946_0_16, &direction_enemytankbot_2946_0_16, &direction_enemytankbot_2946_0_16, &direction_enemytankbot_2946_0_16, &direction_enemytankbot_2946_0_16, &direction_enemytankbot_2946_0_16, &direction_enemytankbot_2946_0_16, &direction_enemytankbot_2946_0_16, &direction_enemytankbot_2946_0_16, NULL, &direction_enemytankbot_2946_0_24, &direction_enemytankbot_2946_0_24, &direction_enemytankbot_2946_0_24, &direction_enemytankbot_2946_0_24, &direction_enemytankbot_2946_0_24, &direction_enemytankbot_2946_0_24, &direction_enemytankbot_2946_0_24, NULL, &direction_enemytankbot_2946_0_0, &direction_enemytankbot_2946_0_0, &direction_enemytankbot_2946_0_0};
static Image* images_enemytankbot_2946_1_0[8];
static Direction direction_enemytankbot_2946_1_0 = {0, 100, 100, 0, -1, images_enemytankbot_2946_1_0, 8};
static Image* images_enemytankbot_2946_1_16[8];
static Direction direction_enemytankbot_2946_1_16 = {16, 100, 100, 0, -1, images_enemytankbot_2946_1_16, 8};
static Image* images_enemytankbot_2946_1_24[8];
static Direction direction_enemytankbot_2946_1_24 = {24, 100, 100, 0, -1, images_enemytankbot_2946_1_24, 8};
static Animation anim_enemytankbot_2946_1 = {&direction_enemytankbot_2946_1_0, &direction_enemytankbot_2946_1_0, &direction_enemytankbot_2946_1_0, &direction_enemytankbot_2946_1_0, &direction_enemytankbot_2946_1_0, &direction_enemytankbot_2946_1_0, &direction_enemytankbot_2946_1_0, &direction_enemytankbot_2946_1_0, NULL, &direction_enemytankbot_2946_1_16, &direction_enemytankbot_2946_1_16, &direction_enemytankbot_2946_1_16, &direction_enemytankbot_2946_1_16, &direction_enemytankbot_2946_1_16, &direction_enemytankbot_2946_1_16, &direction_enemytankbot_2946_1_16, &direction_enemytankbot_2946_1_16, &direction_enemytankbot_2946_1_16, &direction_enemytankbot_2946_1_16, &direction_enemytankbot_2946_1_16, NULL, &direction_enemytankbot_2946_1_24, &direction_enemytankbot_2946_1_24, &direction_enemytankbot_2946_1_24, &direction_enemytankbot_2946_1_24, &direction_enemytankbot_2946_1_24, &direction_enemytankbot_2946_1_24, &direction_enemytankbot_2946_1_24, NULL, &direction_enemytankbot_2946_1_0, &direction_enemytankbot_2946_1_0, &direction_enemytankbot_2946_1_0};
static Image* images_enemytankbot_2946_7_0[21];
static Direction direction_enemytankbot_2946_7_0 = {0, 40, 40, 0, 1, images_enemytankbot_2946_7_0, 21};
static Image* images_enemytankbot_2946_7_16[21];
static Direction direction_enemytankbot_2946_7_16 = {16, 40, 40, 0, 1, images_enemytankbot_2946_7_16, 21};
static Image* images_enemytankbot_2946_7_24[6];
static Direction direction_enemytankbot_2946_7_24 = {24, 50, 50, 0, 1, images_enemytankbot_2946_7_24, 6};
static Animation anim_enemytankbot_2946_7 = {&direction_enemytankbot_2946_7_0, &direction_enemytankbot_2946_7_0, &direction_enemytankbot_2946_7_0, &direction_enemytankbot_2946_7_0, &direction_enemytankbot_2946_7_0, &direction_enemytankbot_2946_7_0, &direction_enemytankbot_2946_7_0, &direction_enemytankbot_2946_7_0, NULL, &direction_enemytankbot_2946_7_16, &direction_enemytankbot_2946_7_16, &direction_enemytankbot_2946_7_16, &direction_enemytankbot_2946_7_16, &direction_enemytankbot_2946_7_16, &direction_enemytankbot_2946_7_16, &direction_enemytankbot_2946_7_16, &direction_enemytankbot_2946_7_16, &direction_enemytankbot_2946_7_16, &direction_enemytankbot_2946_7_16, &direction_enemytankbot_2946_7_16, NULL, &direction_enemytankbot_2946_7_24, &direction_enemytankbot_2946_7_24, &direction_enemytankbot_2946_7_24, &direction_enemytankbot_2946_7_24, &direction_enemytankbot_2946_7_24, &direction_enemytankbot_2946_7_24, &direction_enemytankbot_2946_7_24, NULL, &direction_enemytankbot_2946_7_0, &direction_enemytankbot_2946_7_0, &direction_enemytankbot_2946_7_0};
static Image* images_enemytankbot_2946_8_0[3];
static Direction direction_enemytankbot_2946_8_0 = {0, 40, 40, 0, -1, images_enemytankbot_2946_8_0, 3};
static Image* images_enemytankbot_2946_8_16[3];
static Direction direction_enemytankbot_2946_8_16 = {16, 40, 40, 0, -1, images_enemytankbot_2946_8_16, 3};
static Image* images_enemytankbot_2946_8_24[2];
static Direction direction_enemytankbot_2946_8_24 = {24, 50, 50, 0, 1, images_enemytankbot_2946_8_24, 2};
static Animation anim_enemytankbot_2946_8 = {&direction_enemytankbot_2946_8_0, &direction_enemytankbot_2946_8_0, &direction_enemytankbot_2946_8_0, &direction_enemytankbot_2946_8_0, &direction_enemytankbot_2946_8_0, &direction_enemytankbot_2946_8_0, &direction_enemytankbot_2946_8_0, &direction_enemytankbot_2946_8_0, NULL, &direction_enemytankbot_2946_8_16, &direction_enemytankbot_2946_8_16, &direction_enemytankbot_2946_8_16, &direction_enemytankbot_2946_8_16, &direction_enemytankbot_2946_8_16, &direction_enemytankbot_2946_8_16, &direction_enemytankbot_2946_8_16, &direction_enemytankbot_2946_8_16, &direction_enemytankbot_2946_8_16, &direction_enemytankbot_2946_8_16, &direction_enemytankbot_2946_8_16, NULL, &direction_enemytankbot_2946_8_24, &direction_enemytankbot_2946_8_24, &direction_enemytankbot_2946_8_24, &direction_enemytankbot_2946_8_24, &direction_enemytankbot_2946_8_24, &direction_enemytankbot_2946_8_24, &direction_enemytankbot_2946_8_24, NULL, &direction_enemytankbot_2946_8_0, &direction_enemytankbot_2946_8_0, &direction_enemytankbot_2946_8_0};
static Image* images_enemytankbot_2946_10_0[1];
static Direction direction_enemytankbot_2946_10_0 = {0, 50, 50, 0, -1, images_enemytankbot_2946_10_0, 1};
static Image* images_enemytankbot_2946_10_16[1];
static Direction direction_enemytankbot_2946_10_16 = {16, 50, 50, 0, -1, images_enemytankbot_2946_10_16, 1};
static Animation anim_enemytankbot_2946_10 = {&direction_enemytankbot_2946_10_0, &direction_enemytankbot_2946_10_0, &direction_enemytankbot_2946_10_0, &direction_enemytankbot_2946_10_0, &direction_enemytankbot_2946_10_0, &direction_enemytankbot_2946_10_0, &direction_enemytankbot_2946_10_0, &direction_enemytankbot_2946_10_0, NULL, &direction_enemytankbot_2946_10_16, &direction_enemytankbot_2946_10_16, &direction_enemytankbot_2946_10_16, &direction_enemytankbot_2946_10_16, &direction_enemytankbot_2946_10_16, &direction_enemytankbot_2946_10_16, &direction_enemytankbot_2946_10_16, &direction_enemytankbot_2946_10_16, &direction_enemytankbot_2946_10_16, &direction_enemytankbot_2946_10_16, &direction_enemytankbot_2946_10_16, &direction_enemytankbot_2946_10_16, &direction_enemytankbot_2946_10_16, &direction_enemytankbot_2946_10_16, &direction_enemytankbot_2946_10_16, NULL, &direction_enemytankbot_2946_10_0, &direction_enemytankbot_2946_10_0, &direction_enemytankbot_2946_10_0, &direction_enemytankbot_2946_10_0, &direction_enemytankbot_2946_10_0, &direction_enemytankbot_2946_10_0, &direction_enemytankbot_2946_10_0};
static Image* images_enemytankbot_2946_11_16[8];
static Direction direction_enemytankbot_2946_11_16 = {16, 20, 20, 0, 1, images_enemytankbot_2946_11_16, 8};
static Animation anim_enemytankbot_2946_11 = {NULL, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16, &direction_enemytankbot_2946_11_16};
static Animation * anim_array_enemytankbot_2946[12] = {&anim_enemytankbot_2946_0, &anim_enemytankbot_2946_1, NULL, NULL, NULL, NULL, NULL, &anim_enemytankbot_2946_7, &anim_enemytankbot_2946_8, NULL, &anim_enemytankbot_2946_10, &anim_enemytankbot_2946_11};
static Animations anim_enemytankbot_2946 = {12, &anim_array_enemytankbot_2946[0]};
static bool anim_enemytankbot_2946_initialized;
class EnemyTankbot_2946 : public Active
{
public:
    EnemyTankbot_2946(int x, int y) : Active(x, y, EnemyTankbot_2946_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Tankbot", 13);
#endif
        this->animations = &anim_enemytankbot_2946;
        if (!anim_enemytankbot_2946_initialized) {
            anim_enemytankbot_2946_initialized = true;
            images_enemytankbot_2946_0_0[0] = get_internal_image(12313);
            images_enemytankbot_2946_0_16[0] = get_internal_image(12327);
            images_enemytankbot_2946_0_24[0] = get_internal_image(5115);
            images_enemytankbot_2946_0_24[1] = get_internal_image(7221);
            images_enemytankbot_2946_0_24[2] = get_internal_image(10551);
            images_enemytankbot_2946_0_24[3] = get_internal_image(10548);
            images_enemytankbot_2946_0_24[4] = get_internal_image(10547);
            images_enemytankbot_2946_0_24[5] = get_internal_image(10559);
            images_enemytankbot_2946_1_0[0] = get_internal_image(12313);
            images_enemytankbot_2946_1_0[1] = get_internal_image(12322);
            images_enemytankbot_2946_1_0[2] = get_internal_image(12321);
            images_enemytankbot_2946_1_0[3] = get_internal_image(12314);
            images_enemytankbot_2946_1_0[4] = get_internal_image(12315);
            images_enemytankbot_2946_1_0[5] = get_internal_image(12316);
            images_enemytankbot_2946_1_0[6] = get_internal_image(12317);
            images_enemytankbot_2946_1_0[7] = get_internal_image(12318);
            images_enemytankbot_2946_1_16[0] = get_internal_image(12327);
            images_enemytankbot_2946_1_16[1] = get_internal_image(12328);
            images_enemytankbot_2946_1_16[2] = get_internal_image(12329);
            images_enemytankbot_2946_1_16[3] = get_internal_image(12330);
            images_enemytankbot_2946_1_16[4] = get_internal_image(12331);
            images_enemytankbot_2946_1_16[5] = get_internal_image(12332);
            images_enemytankbot_2946_1_16[6] = get_internal_image(12333);
            images_enemytankbot_2946_1_16[7] = get_internal_image(12334);
            images_enemytankbot_2946_1_24[0] = get_internal_image(9604);
            images_enemytankbot_2946_1_24[1] = get_internal_image(10550);
            images_enemytankbot_2946_1_24[2] = get_internal_image(10543);
            images_enemytankbot_2946_1_24[3] = get_internal_image(8568);
            images_enemytankbot_2946_1_24[4] = get_internal_image(7423);
            images_enemytankbot_2946_1_24[5] = get_internal_image(10563);
            images_enemytankbot_2946_1_24[6] = get_internal_image(10564);
            images_enemytankbot_2946_1_24[7] = get_internal_image(10570);
            images_enemytankbot_2946_7_0[0] = get_internal_image(12326);
            images_enemytankbot_2946_7_0[1] = get_internal_image(12300);
            images_enemytankbot_2946_7_0[2] = get_internal_image(12326);
            images_enemytankbot_2946_7_0[3] = get_internal_image(12300);
            images_enemytankbot_2946_7_0[4] = get_internal_image(12326);
            images_enemytankbot_2946_7_0[5] = get_internal_image(12326);
            images_enemytankbot_2946_7_0[6] = get_internal_image(12326);
            images_enemytankbot_2946_7_0[7] = get_internal_image(12319);
            images_enemytankbot_2946_7_0[8] = get_internal_image(12298);
            images_enemytankbot_2946_7_0[9] = get_internal_image(12298);
            images_enemytankbot_2946_7_0[10] = get_internal_image(12343);
            images_enemytankbot_2946_7_0[11] = get_internal_image(12344);
            images_enemytankbot_2946_7_0[12] = get_internal_image(12319);
            images_enemytankbot_2946_7_0[13] = get_internal_image(12323);
            images_enemytankbot_2946_7_0[14] = get_internal_image(12324);
            images_enemytankbot_2946_7_0[15] = get_internal_image(12301);
            images_enemytankbot_2946_7_0[16] = get_internal_image(12301);
            images_enemytankbot_2946_7_0[17] = get_internal_image(12345);
            images_enemytankbot_2946_7_0[18] = get_internal_image(12346);
            images_enemytankbot_2946_7_0[19] = get_internal_image(12324);
            images_enemytankbot_2946_7_0[20] = get_internal_image(12323);
            images_enemytankbot_2946_7_16[0] = get_internal_image(12335);
            images_enemytankbot_2946_7_16[1] = get_internal_image(12347);
            images_enemytankbot_2946_7_16[2] = get_internal_image(12335);
            images_enemytankbot_2946_7_16[3] = get_internal_image(12347);
            images_enemytankbot_2946_7_16[4] = get_internal_image(12335);
            images_enemytankbot_2946_7_16[5] = get_internal_image(12335);
            images_enemytankbot_2946_7_16[6] = get_internal_image(12335);
            images_enemytankbot_2946_7_16[7] = get_internal_image(12336);
            images_enemytankbot_2946_7_16[8] = get_internal_image(12348);
            images_enemytankbot_2946_7_16[9] = get_internal_image(12348);
            images_enemytankbot_2946_7_16[10] = get_internal_image(12349);
            images_enemytankbot_2946_7_16[11] = get_internal_image(12350);
            images_enemytankbot_2946_7_16[12] = get_internal_image(12336);
            images_enemytankbot_2946_7_16[13] = get_internal_image(12338);
            images_enemytankbot_2946_7_16[14] = get_internal_image(12339);
            images_enemytankbot_2946_7_16[15] = get_internal_image(12351);
            images_enemytankbot_2946_7_16[16] = get_internal_image(12351);
            images_enemytankbot_2946_7_16[17] = get_internal_image(12352);
            images_enemytankbot_2946_7_16[18] = get_internal_image(12353);
            images_enemytankbot_2946_7_16[19] = get_internal_image(12339);
            images_enemytankbot_2946_7_16[20] = get_internal_image(12338);
            images_enemytankbot_2946_7_24[0] = get_internal_image(9604);
            images_enemytankbot_2946_7_24[1] = get_internal_image(10615);
            images_enemytankbot_2946_7_24[2] = get_internal_image(10613);
            images_enemytankbot_2946_7_24[3] = get_internal_image(9604);
            images_enemytankbot_2946_7_24[4] = get_internal_image(11522);
            images_enemytankbot_2946_7_24[5] = get_internal_image(11523);
            images_enemytankbot_2946_8_0[0] = get_internal_image(12310);
            images_enemytankbot_2946_8_0[1] = get_internal_image(12311);
            images_enemytankbot_2946_8_0[2] = get_internal_image(12312);
            images_enemytankbot_2946_8_16[0] = get_internal_image(5149);
            images_enemytankbot_2946_8_16[1] = get_internal_image(5153);
            images_enemytankbot_2946_8_16[2] = get_internal_image(12305);
            images_enemytankbot_2946_8_24[0] = get_internal_image(12302);
            images_enemytankbot_2946_8_24[1] = get_internal_image(12299);
            images_enemytankbot_2946_10_0[0] = get_internal_image(12303);
            images_enemytankbot_2946_10_16[0] = get_internal_image(12304);
            images_enemytankbot_2946_11_16[0] = get_internal_image(5090);
            images_enemytankbot_2946_11_16[1] = get_internal_image(5093);
            images_enemytankbot_2946_11_16[2] = get_internal_image(5140);
            images_enemytankbot_2946_11_16[3] = get_internal_image(5093);
            images_enemytankbot_2946_11_16[4] = get_internal_image(5090);
            images_enemytankbot_2946_11_16[5] = get_internal_image(5141);
            images_enemytankbot_2946_11_16[6] = get_internal_image(5142);
            images_enemytankbot_2946_11_16[7] = get_internal_image(5141);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
        alterables->values.set(5, -1);
    }
};
FrameObject * create_enemytankbot_2946(int x, int y)
{
    return new (Active::pool.create()) EnemyTankbot_2946(x, y);
}
static Image* images_tbpipeloop8_2947_0_0[1];
static Direction direction_tbpipeloop8_2947_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop8_2947_0_0, 1};
static Animation anim_tbpipeloop8_2947_0 = {&direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, NULL, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0, &direction_tbpipeloop8_2947_0_0};
static Animation * anim_array_tbpipeloop8_2947[1] = {&anim_tbpipeloop8_2947_0};
static Animations anim_tbpipeloop8_2947 = {1, &anim_array_tbpipeloop8_2947[0]};
static bool anim_tbpipeloop8_2947_initialized;
class TBPipeLoop8_2947 : public Active
{
public:
    TBPipeLoop8_2947(int x, int y) : Active(x, y, TBPipeLoop8_2947_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 8", 13);
#endif
        this->animations = &anim_tbpipeloop8_2947;
        if (!anim_tbpipeloop8_2947_initialized) {
            anim_tbpipeloop8_2947_initialized = true;
            images_tbpipeloop8_2947_0_0[0] = get_internal_image(4210);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop8_2947(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop8_2947(x, y);
}
static Image* images_tbpipeloop9_2948_0_0[1];
static Direction direction_tbpipeloop9_2948_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop9_2948_0_0, 1};
static Animation anim_tbpipeloop9_2948_0 = {&direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, NULL, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0, &direction_tbpipeloop9_2948_0_0};
static Animation * anim_array_tbpipeloop9_2948[1] = {&anim_tbpipeloop9_2948_0};
static Animations anim_tbpipeloop9_2948 = {1, &anim_array_tbpipeloop9_2948[0]};
static bool anim_tbpipeloop9_2948_initialized;
class TBPipeLoop9_2948 : public Active
{
public:
    TBPipeLoop9_2948(int x, int y) : Active(x, y, TBPipeLoop9_2948_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 9", 13);
#endif
        this->animations = &anim_tbpipeloop9_2948;
        if (!anim_tbpipeloop9_2948_initialized) {
            anim_tbpipeloop9_2948_initialized = true;
            images_tbpipeloop9_2948_0_0[0] = get_internal_image(4205);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop9_2948(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop9_2948(x, y);
}
static Image* images_gimmickconveyorbeltleft_2949_0_0[8];
static Direction direction_gimmickconveyorbeltleft_2949_0_0 = {0, 20, 20, 0, -1, images_gimmickconveyorbeltleft_2949_0_0, 8};
static Animation anim_gimmickconveyorbeltleft_2949_0 = {&direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, NULL, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0, &direction_gimmickconveyorbeltleft_2949_0_0};
static Animation * anim_array_gimmickconveyorbeltleft_2949[1] = {&anim_gimmickconveyorbeltleft_2949_0};
static Animations anim_gimmickconveyorbeltleft_2949 = {1, &anim_array_gimmickconveyorbeltleft_2949[0]};
static bool anim_gimmickconveyorbeltleft_2949_initialized;
class GimmickConveyorBeltLeft_2949 : public Active
{
public:
    GimmickConveyorBeltLeft_2949(int x, int y) : Active(x, y, GimmickConveyorBeltLeft_2949_type)
    {
        // qualifiers: 14, 47
#ifndef NDEBUG
        name = std::string("Gimmick_ConveyorBelt_Left", 25);
#endif
        this->animations = &anim_gimmickconveyorbeltleft_2949;
        if (!anim_gimmickconveyorbeltleft_2949_initialized) {
            anim_gimmickconveyorbeltleft_2949_initialized = true;
            images_gimmickconveyorbeltleft_2949_0_0[0] = get_internal_image(10580);
            images_gimmickconveyorbeltleft_2949_0_0[1] = get_internal_image(10608);
            images_gimmickconveyorbeltleft_2949_0_0[2] = get_internal_image(10569);
            images_gimmickconveyorbeltleft_2949_0_0[3] = get_internal_image(10601);
            images_gimmickconveyorbeltleft_2949_0_0[4] = get_internal_image(10603);
            images_gimmickconveyorbeltleft_2949_0_0[5] = get_internal_image(10604);
            images_gimmickconveyorbeltleft_2949_0_0[6] = get_internal_image(10605);
            images_gimmickconveyorbeltleft_2949_0_0[7] = get_internal_image(10606);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, -2);
    }
};
FrameObject * create_gimmickconveyorbeltleft_2949(int x, int y)
{
    return new (Active::pool.create()) GimmickConveyorBeltLeft_2949(x, y);
}
static Image* images_gimmickconveyorbeltleft2_2950_0_0[8];
static Direction direction_gimmickconveyorbeltleft2_2950_0_0 = {0, 20, 20, 0, -1, images_gimmickconveyorbeltleft2_2950_0_0, 8};
static Animation anim_gimmickconveyorbeltleft2_2950_0 = {&direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, NULL, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0, &direction_gimmickconveyorbeltleft2_2950_0_0};
static Animation * anim_array_gimmickconveyorbeltleft2_2950[1] = {&anim_gimmickconveyorbeltleft2_2950_0};
static Animations anim_gimmickconveyorbeltleft2_2950 = {1, &anim_array_gimmickconveyorbeltleft2_2950[0]};
static bool anim_gimmickconveyorbeltleft2_2950_initialized;
class GimmickConveyorBeltLeft2_2950 : public Active
{
public:
    GimmickConveyorBeltLeft2_2950(int x, int y) : Active(x, y, GimmickConveyorBeltLeft2_2950_type)
    {
        // qualifiers: 14, 47
#ifndef NDEBUG
        name = std::string("Gimmick_ConveyorBelt_Left 2", 27);
#endif
        this->animations = &anim_gimmickconveyorbeltleft2_2950;
        if (!anim_gimmickconveyorbeltleft2_2950_initialized) {
            anim_gimmickconveyorbeltleft2_2950_initialized = true;
            images_gimmickconveyorbeltleft2_2950_0_0[0] = get_internal_image(10607);
            images_gimmickconveyorbeltleft2_2950_0_0[1] = get_internal_image(10619);
            images_gimmickconveyorbeltleft2_2950_0_0[2] = get_internal_image(10621);
            images_gimmickconveyorbeltleft2_2950_0_0[3] = get_internal_image(10616);
            images_gimmickconveyorbeltleft2_2950_0_0[4] = get_internal_image(10610);
            images_gimmickconveyorbeltleft2_2950_0_0[5] = get_internal_image(10622);
            images_gimmickconveyorbeltleft2_2950_0_0[6] = get_internal_image(10620);
            images_gimmickconveyorbeltleft2_2950_0_0[7] = get_internal_image(10617);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, -2);
    }
};
FrameObject * create_gimmickconveyorbeltleft2_2950(int x, int y)
{
    return new (Active::pool.create()) GimmickConveyorBeltLeft2_2950(x, y);
}
static Image* images_gimmickconveyorbeltleft3_2951_0_0[8];
static Direction direction_gimmickconveyorbeltleft3_2951_0_0 = {0, 20, 20, 0, -1, images_gimmickconveyorbeltleft3_2951_0_0, 8};
static Animation anim_gimmickconveyorbeltleft3_2951_0 = {&direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, NULL, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0, &direction_gimmickconveyorbeltleft3_2951_0_0};
static Animation * anim_array_gimmickconveyorbeltleft3_2951[1] = {&anim_gimmickconveyorbeltleft3_2951_0};
static Animations anim_gimmickconveyorbeltleft3_2951 = {1, &anim_array_gimmickconveyorbeltleft3_2951[0]};
static bool anim_gimmickconveyorbeltleft3_2951_initialized;
class GimmickConveyorBeltLeft3_2951 : public Active
{
public:
    GimmickConveyorBeltLeft3_2951(int x, int y) : Active(x, y, GimmickConveyorBeltLeft3_2951_type)
    {
        // qualifiers: 14, 47
#ifndef NDEBUG
        name = std::string("Gimmick_ConveyorBelt_Left 3", 27);
#endif
        this->animations = &anim_gimmickconveyorbeltleft3_2951;
        if (!anim_gimmickconveyorbeltleft3_2951_initialized) {
            anim_gimmickconveyorbeltleft3_2951_initialized = true;
            images_gimmickconveyorbeltleft3_2951_0_0[0] = get_internal_image(10624);
            images_gimmickconveyorbeltleft3_2951_0_0[1] = get_internal_image(10626);
            images_gimmickconveyorbeltleft3_2951_0_0[2] = get_internal_image(10627);
            images_gimmickconveyorbeltleft3_2951_0_0[3] = get_internal_image(10628);
            images_gimmickconveyorbeltleft3_2951_0_0[4] = get_internal_image(10629);
            images_gimmickconveyorbeltleft3_2951_0_0[5] = get_internal_image(10618);
            images_gimmickconveyorbeltleft3_2951_0_0[6] = get_internal_image(11521);
            images_gimmickconveyorbeltleft3_2951_0_0[7] = get_internal_image(10623);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, -2);
    }
};
FrameObject * create_gimmickconveyorbeltleft3_2951(int x, int y)
{
    return new (Active::pool.create()) GimmickConveyorBeltLeft3_2951(x, y);
}
class LevelParallaxPiece2_2952 : public SystemBox
{
public:
    LevelParallaxPiece2_2952(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_2952_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 1280;
        image = get_internal_image(3411);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_2952(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_2952(x, y);
}
class LevelParallaxPiece3_2953 : public SystemBox
{
public:
    LevelParallaxPiece3_2953(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_2953_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 1920;
        image = get_internal_image(5929);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_2953(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_2953(x, y);
}
static Image* images_gimmickwaterturbinebubble_2954_0_0[4];
static Direction direction_gimmickwaterturbinebubble_2954_0_0 = {0, 0, 0, 3, 1, images_gimmickwaterturbinebubble_2954_0_0, 4};
static Animation anim_gimmickwaterturbinebubble_2954_0 = {&direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, NULL, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0, &direction_gimmickwaterturbinebubble_2954_0_0};
static Animation * anim_array_gimmickwaterturbinebubble_2954[1] = {&anim_gimmickwaterturbinebubble_2954_0};
static Animations anim_gimmickwaterturbinebubble_2954 = {1, &anim_array_gimmickwaterturbinebubble_2954[0]};
static bool anim_gimmickwaterturbinebubble_2954_initialized;
class GimmickWaterTurbineBubble_2954 : public Active
{
public:
    GimmickWaterTurbineBubble_2954(int x, int y) : Active(x, y, GimmickWaterTurbineBubble_2954_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_WaterTurbineBubble", 26);
#endif
        this->animations = &anim_gimmickwaterturbinebubble_2954;
        if (!anim_gimmickwaterturbinebubble_2954_initialized) {
            anim_gimmickwaterturbinebubble_2954_initialized = true;
            images_gimmickwaterturbinebubble_2954_0_0[0] = get_internal_image(1537);
            images_gimmickwaterturbinebubble_2954_0_0[1] = get_internal_image(3642);
            images_gimmickwaterturbinebubble_2954_0_0[2] = get_internal_image(1790);
            images_gimmickwaterturbinebubble_2954_0_0[3] = get_internal_image(967);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(24);
        create_alterables();
        alterables->values.set(0, 1280);
        alterables->values.set(1, 10);
    }
};
FrameObject * create_gimmickwaterturbinebubble_2954(int x, int y)
{
    return new (Active::pool.create()) GimmickWaterTurbineBubble_2954(x, y);
}
class TBWaterSectionTop_2955 : public QuickBackdrop
{
public:
    TBWaterSectionTop_2955(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WaterSectionTop", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 11840;
        height = 64;
        image = get_internal_image(6026);
        outline = 0;
    }
};
FrameObject * create_tbwatersectiontop_2955(int x, int y)
{
    return new (QuickBackdrop::pool.create()) TBWaterSectionTop_2955(x, y);
}
class TBWaterSection_2956 : public QuickBackdrop
{
public:
    TBWaterSection_2956(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WaterSection", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 11840;
        height = 1088;
        image = get_internal_image(12451);
        outline = 0;
    }
};
FrameObject * create_tbwatersection_2956(int x, int y)
{
    return new (QuickBackdrop::pool.create()) TBWaterSection_2956(x, y);
}
class TBWaterSection2_2957 : public QuickBackdrop
{
public:
    TBWaterSection2_2957(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WaterSection 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1280;
        height = 3456;
        image = get_internal_image(12571);
        outline = 0;
    }
};
FrameObject * create_tbwatersection2_2957(int x, int y)
{
    return new (QuickBackdrop::pool.create()) TBWaterSection2_2957(x, y);
}
class TBWaterLightBack4_2958 : public Backdrop
{
public:
    TBWaterLightBack4_2958(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WaterLightBack 4", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WATERLIGHTBACK_4
        manager.frame->back_instances[BACK_ID_TB_WATERLIGHTBACK_4].push_back(this);
#endif
        image = get_internal_image(1350);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwaterlightback4_2958(int x, int y)
{
    return new (Backdrop::pool.create()) TBWaterLightBack4_2958(x, y);
}
class TBPresserTunnel_2959 : public Backdrop
{
public:
    TBPresserTunnel_2959(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_PresserTunnel", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_PRESSERTUNNEL
        manager.frame->back_instances[BACK_ID_TB_PRESSERTUNNEL].push_back(this);
#endif
        image = get_internal_image(7281);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbpressertunnel_2959(int x, int y)
{
    return new (Backdrop::pool.create()) TBPresserTunnel_2959(x, y);
}
static Image* images_gimmickgiantpressertube_2960_0_0[1];
static Direction direction_gimmickgiantpressertube_2960_0_0 = {0, 50, 50, 0, 1, images_gimmickgiantpressertube_2960_0_0, 1};
static Animation anim_gimmickgiantpressertube_2960_0 = {&direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, NULL, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0, &direction_gimmickgiantpressertube_2960_0_0};
static Animation * anim_array_gimmickgiantpressertube_2960[1] = {&anim_gimmickgiantpressertube_2960_0};
static Animations anim_gimmickgiantpressertube_2960 = {1, &anim_array_gimmickgiantpressertube_2960[0]};
static bool anim_gimmickgiantpressertube_2960_initialized;
class GimmickGiantPresserTube_2960 : public Active
{
public:
    GimmickGiantPresserTube_2960(int x, int y) : Active(x, y, GimmickGiantPresserTube_2960_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_GiantPresserTube", 24);
#endif
        this->animations = &anim_gimmickgiantpressertube_2960;
        if (!anim_gimmickgiantpressertube_2960_initialized) {
            anim_gimmickgiantpressertube_2960_initialized = true;
            images_gimmickgiantpressertube_2960_0_0[0] = get_internal_image(36);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 640);
    }
};
FrameObject * create_gimmickgiantpressertube_2960(int x, int y)
{
    return new (Active::pool.create()) GimmickGiantPresserTube_2960(x, y);
}
static Image* images_gimmckgiantpresser_2961_0_0[1];
static Direction direction_gimmckgiantpresser_2961_0_0 = {0, 50, 50, 0, 1, images_gimmckgiantpresser_2961_0_0, 1};
static Animation anim_gimmckgiantpresser_2961_0 = {&direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, NULL, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0, &direction_gimmckgiantpresser_2961_0_0};
static Animation * anim_array_gimmckgiantpresser_2961[1] = {&anim_gimmckgiantpresser_2961_0};
static Animations anim_gimmckgiantpresser_2961 = {1, &anim_array_gimmckgiantpresser_2961[0]};
static bool anim_gimmckgiantpresser_2961_initialized;
class GimmckGiantPresser_2961 : public Active
{
public:
    GimmckGiantPresser_2961(int x, int y) : Active(x, y, GimmckGiantPresser_2961_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmck_GiantPresser", 19);
#endif
        this->animations = &anim_gimmckgiantpresser_2961;
        if (!anim_gimmckgiantpresser_2961_initialized) {
            anim_gimmckgiantpresser_2961_initialized = true;
            images_gimmckgiantpresser_2961_0_0[0] = get_internal_image(2100);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 640);
    }
};
FrameObject * create_gimmckgiantpresser_2961(int x, int y)
{
    return new (Active::pool.create()) GimmckGiantPresser_2961(x, y);
}
static Image* images_gimmickwaterlever1_2962_0_0[2];
static Direction direction_gimmickwaterlever1_2962_0_0 = {0, 8, 8, 0, -1, images_gimmickwaterlever1_2962_0_0, 2};
static Animation anim_gimmickwaterlever1_2962_0 = {&direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, NULL, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0, &direction_gimmickwaterlever1_2962_0_0};
static Animation * anim_array_gimmickwaterlever1_2962[1] = {&anim_gimmickwaterlever1_2962_0};
static Animations anim_gimmickwaterlever1_2962 = {1, &anim_array_gimmickwaterlever1_2962[0]};
static bool anim_gimmickwaterlever1_2962_initialized;
class GimmickWaterLever1_2962 : public Active
{
public:
    GimmickWaterLever1_2962(int x, int y) : Active(x, y, GimmickWaterLever1_2962_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_WaterLever 1", 20);
#endif
        this->animations = &anim_gimmickwaterlever1_2962;
        if (!anim_gimmickwaterlever1_2962_initialized) {
            anim_gimmickwaterlever1_2962_initialized = true;
            images_gimmickwaterlever1_2962_0_0[0] = get_internal_image(1290);
            images_gimmickwaterlever1_2962_0_0[1] = get_internal_image(149);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickwaterlever1_2962(int x, int y)
{
    return new (Active::pool.create()) GimmickWaterLever1_2962(x, y);
}
static Image* images_gimmickwaterlever2_2963_0_0[2];
static Direction direction_gimmickwaterlever2_2963_0_0 = {0, 8, 8, 0, -1, images_gimmickwaterlever2_2963_0_0, 2};
static Animation anim_gimmickwaterlever2_2963_0 = {&direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, NULL, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0, &direction_gimmickwaterlever2_2963_0_0};
static Animation * anim_array_gimmickwaterlever2_2963[1] = {&anim_gimmickwaterlever2_2963_0};
static Animations anim_gimmickwaterlever2_2963 = {1, &anim_array_gimmickwaterlever2_2963[0]};
static bool anim_gimmickwaterlever2_2963_initialized;
class GimmickWaterLever2_2963 : public Active
{
public:
    GimmickWaterLever2_2963(int x, int y) : Active(x, y, GimmickWaterLever2_2963_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_WaterLever 2", 20);
#endif
        this->animations = &anim_gimmickwaterlever2_2963;
        if (!anim_gimmickwaterlever2_2963_initialized) {
            anim_gimmickwaterlever2_2963_initialized = true;
            images_gimmickwaterlever2_2963_0_0[0] = get_internal_image(1290);
            images_gimmickwaterlever2_2963_0_0[1] = get_internal_image(149);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickwaterlever2_2963(int x, int y)
{
    return new (Active::pool.create()) GimmickWaterLever2_2963(x, y);
}
static Image* images_underwaterbgturbine_2964_0_0[1];
static Direction direction_underwaterbgturbine_2964_0_0 = {0, 50, 50, 0, 1, images_underwaterbgturbine_2964_0_0, 1};
static Animation anim_underwaterbgturbine_2964_0 = {&direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, NULL, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0, &direction_underwaterbgturbine_2964_0_0};
static Animation * anim_array_underwaterbgturbine_2964[1] = {&anim_underwaterbgturbine_2964_0};
static Animations anim_underwaterbgturbine_2964 = {1, &anim_array_underwaterbgturbine_2964[0]};
static bool anim_underwaterbgturbine_2964_initialized;
class UnderwaterBGTurbine_2964 : public Active
{
public:
    UnderwaterBGTurbine_2964(int x, int y) : Active(x, y, UnderwaterBGTurbine_2964_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("UnderwaterBGTurbine", 19);
#endif
        this->animations = &anim_underwaterbgturbine_2964;
        if (!anim_underwaterbgturbine_2964_initialized) {
            anim_underwaterbgturbine_2964_initialized = true;
            images_underwaterbgturbine_2964_0_0[0] = get_internal_image(5994);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_underwaterbgturbine_2964(int x, int y)
{
    return new (Active::pool.create()) UnderwaterBGTurbine_2964(x, y);
}
class TBConcrete_2965 : public Backdrop
{
public:
    TBConcrete_2965(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Concrete", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_CONCRETE
        manager.frame->back_instances[BACK_ID_TB_CONCRETE].push_back(this);
#endif
        image = get_internal_image(1291);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbconcrete_2965(int x, int y)
{
    return new (Backdrop::pool.create()) TBConcrete_2965(x, y);
}
class TBBluePiping3_2966 : public Backdrop
{
public:
    TBBluePiping3_2966(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BluePiping 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEPIPING_3
        manager.frame->back_instances[BACK_ID_TB_BLUEPIPING_3].push_back(this);
#endif
        image = get_internal_image(12424);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluepiping3_2966(int x, int y)
{
    return new (Backdrop::pool.create()) TBBluePiping3_2966(x, y);
}
class TBBluePiping5_2967 : public Backdrop
{
public:
    TBBluePiping5_2967(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BluePiping 5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEPIPING_5
        manager.frame->back_instances[BACK_ID_TB_BLUEPIPING_5].push_back(this);
#endif
        image = get_internal_image(12427);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluepiping5_2967(int x, int y)
{
    return new (Backdrop::pool.create()) TBBluePiping5_2967(x, y);
}
class TBWaterLightBack2_2968 : public Backdrop
{
public:
    TBWaterLightBack2_2968(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WaterLightBack 2", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WATERLIGHTBACK_2
        manager.frame->back_instances[BACK_ID_TB_WATERLIGHTBACK_2].push_back(this);
#endif
        image = get_internal_image(12438);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwaterlightback2_2968(int x, int y)
{
    return new (Backdrop::pool.create()) TBWaterLightBack2_2968(x, y);
}
class TBWaterLightBack1_2969 : public Backdrop
{
public:
    TBWaterLightBack1_2969(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WaterLightBack 1", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WATERLIGHTBACK_1
        manager.frame->back_instances[BACK_ID_TB_WATERLIGHTBACK_1].push_back(this);
#endif
        image = get_internal_image(12422);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwaterlightback1_2969(int x, int y)
{
    return new (Backdrop::pool.create()) TBWaterLightBack1_2969(x, y);
}
class TBWaterLightBack3_2970 : public Backdrop
{
public:
    TBWaterLightBack3_2970(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WaterLightBack 3", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WATERLIGHTBACK_3
        manager.frame->back_instances[BACK_ID_TB_WATERLIGHTBACK_3].push_back(this);
#endif
        image = get_internal_image(12423);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwaterlightback3_2970(int x, int y)
{
    return new (Backdrop::pool.create()) TBWaterLightBack3_2970(x, y);
}
class GimmickWaterTurbineEnd_2971 : public Backdrop
{
public:
    GimmickWaterTurbineEnd_2971(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Gimmick_WaterTurbineEnd", 23);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GIMMICK_WATERTURBINEEND
        manager.frame->back_instances[BACK_ID_GIMMICK_WATERTURBINEEND].push_back(this);
#endif
        image = get_internal_image(756);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_gimmickwaterturbineend_2971(int x, int y)
{
    return new (Backdrop::pool.create()) GimmickWaterTurbineEnd_2971(x, y);
}
class BonusStageWallShadow_2972 : public Backdrop
{
public:
    BonusStageWallShadow_2972(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BonusStage_WallShadow", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BONUSSTAGE_WALLSHADOW
        manager.frame->back_instances[BACK_ID_BONUSSTAGE_WALLSHADOW].push_back(this);
#endif
        image = get_internal_image(12573);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bonusstagewallshadow_2972(int x, int y)
{
    return new (Backdrop::pool.create()) BonusStageWallShadow_2972(x, y);
}
static Image* images_tbwaterlight_2973_0_0[7];
static Direction direction_tbwaterlight_2973_0_0 = {0, 0, 0, 0, -1, images_tbwaterlight_2973_0_0, 7};
static Animation anim_tbwaterlight_2973_0 = {&direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, NULL, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0, &direction_tbwaterlight_2973_0_0};
static Animation * anim_array_tbwaterlight_2973[1] = {&anim_tbwaterlight_2973_0};
static Animations anim_tbwaterlight_2973 = {1, &anim_array_tbwaterlight_2973[0]};
static bool anim_tbwaterlight_2973_initialized;
class TBWaterLight_2973 : public Active
{
public:
    TBWaterLight_2973(int x, int y) : Active(x, y, TBWaterLight_2973_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TB_WaterLight", 13);
#endif
        this->animations = &anim_tbwaterlight_2973;
        if (!anim_tbwaterlight_2973_initialized) {
            anim_tbwaterlight_2973_initialized = true;
            images_tbwaterlight_2973_0_0[0] = get_internal_image(2373);
            images_tbwaterlight_2973_0_0[1] = get_internal_image(12439);
            images_tbwaterlight_2973_0_0[2] = get_internal_image(12440);
            images_tbwaterlight_2973_0_0[3] = get_internal_image(12441);
            images_tbwaterlight_2973_0_0[4] = get_internal_image(12442);
            images_tbwaterlight_2973_0_0[5] = get_internal_image(12443);
            images_tbwaterlight_2973_0_0[6] = get_internal_image(2373);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_tbwaterlight_2973(int x, int y)
{
    return new (Active::pool.create()) TBWaterLight_2973(x, y);
}
static Image* images_tbpipeloop10_2974_0_0[1];
static Direction direction_tbpipeloop10_2974_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop10_2974_0_0, 1};
static Animation anim_tbpipeloop10_2974_0 = {&direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, NULL, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0, &direction_tbpipeloop10_2974_0_0};
static Animation * anim_array_tbpipeloop10_2974[1] = {&anim_tbpipeloop10_2974_0};
static Animations anim_tbpipeloop10_2974 = {1, &anim_array_tbpipeloop10_2974[0]};
static bool anim_tbpipeloop10_2974_initialized;
class TBPipeLoop10_2974 : public Active
{
public:
    TBPipeLoop10_2974(int x, int y) : Active(x, y, TBPipeLoop10_2974_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 10", 14);
#endif
        this->animations = &anim_tbpipeloop10_2974;
        if (!anim_tbpipeloop10_2974_initialized) {
            anim_tbpipeloop10_2974_initialized = true;
            images_tbpipeloop10_2974_0_0[0] = get_internal_image(4206);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop10_2974(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop10_2974(x, y);
}
static Image* images_tbpipeloop11_2975_0_0[1];
static Direction direction_tbpipeloop11_2975_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop11_2975_0_0, 1};
static Animation anim_tbpipeloop11_2975_0 = {&direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, NULL, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0, &direction_tbpipeloop11_2975_0_0};
static Animation * anim_array_tbpipeloop11_2975[1] = {&anim_tbpipeloop11_2975_0};
static Animations anim_tbpipeloop11_2975 = {1, &anim_array_tbpipeloop11_2975[0]};
static bool anim_tbpipeloop11_2975_initialized;
class TBPipeLoop11_2975 : public Active
{
public:
    TBPipeLoop11_2975(int x, int y) : Active(x, y, TBPipeLoop11_2975_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 11", 14);
#endif
        this->animations = &anim_tbpipeloop11_2975;
        if (!anim_tbpipeloop11_2975_initialized) {
            anim_tbpipeloop11_2975_initialized = true;
            images_tbpipeloop11_2975_0_0[0] = get_internal_image(4205);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop11_2975(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop11_2975(x, y);
}
static Image* images_gimmickwaterturbine_2976_0_0[1];
static Direction direction_gimmickwaterturbine_2976_0_0 = {0, 50, 50, 0, 1, images_gimmickwaterturbine_2976_0_0, 1};
static Animation anim_gimmickwaterturbine_2976_0 = {&direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, NULL, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0, &direction_gimmickwaterturbine_2976_0_0};
static Animation * anim_array_gimmickwaterturbine_2976[1] = {&anim_gimmickwaterturbine_2976_0};
static Animations anim_gimmickwaterturbine_2976 = {1, &anim_array_gimmickwaterturbine_2976[0]};
static bool anim_gimmickwaterturbine_2976_initialized;
class GimmickWaterTurbine_2976 : public Active
{
public:
    GimmickWaterTurbine_2976(int x, int y) : Active(x, y, GimmickWaterTurbine_2976_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_WaterTurbine", 20);
#endif
        this->animations = &anim_gimmickwaterturbine_2976;
        if (!anim_gimmickwaterturbine_2976_initialized) {
            anim_gimmickwaterturbine_2976_initialized = true;
            images_gimmickwaterturbine_2976_0_0[0] = get_internal_image(569);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 1280);
    }
};
FrameObject * create_gimmickwaterturbine_2976(int x, int y)
{
    return new (Active::pool.create()) GimmickWaterTurbine_2976(x, y);
}
static Image* images_gimmickwaterlevelmask1_2977_0_0[1];
static Direction direction_gimmickwaterlevelmask1_2977_0_0 = {0, 50, 50, 0, 1, images_gimmickwaterlevelmask1_2977_0_0, 1};
static Animation anim_gimmickwaterlevelmask1_2977_0 = {&direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, NULL, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0, &direction_gimmickwaterlevelmask1_2977_0_0};
static Animation * anim_array_gimmickwaterlevelmask1_2977[1] = {&anim_gimmickwaterlevelmask1_2977_0};
static Animations anim_gimmickwaterlevelmask1_2977 = {1, &anim_array_gimmickwaterlevelmask1_2977[0]};
static bool anim_gimmickwaterlevelmask1_2977_initialized;
class GimmickWaterLevelMask1_2977 : public Active
{
public:
    GimmickWaterLevelMask1_2977(int x, int y) : Active(x, y, GimmickWaterLevelMask1_2977_type)
    {
        // qualifiers: 46
#ifndef NDEBUG
        name = std::string("Gimmick_WaterLevelMask 1", 24);
#endif
        set_visible(false);
        this->animations = &anim_gimmickwaterlevelmask1_2977;
        if (!anim_gimmickwaterlevelmask1_2977_initialized) {
            anim_gimmickwaterlevelmask1_2977_initialized = true;
            images_gimmickwaterlevelmask1_2977_0_0[0] = get_internal_image(553);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickwaterlevelmask1_2977(int x, int y)
{
    return new (Active::pool.create()) GimmickWaterLevelMask1_2977(x, y);
}
static Image* images_gimmickwaterlevelmask2_2978_0_0[1];
static Direction direction_gimmickwaterlevelmask2_2978_0_0 = {0, 50, 50, 0, 1, images_gimmickwaterlevelmask2_2978_0_0, 1};
static Animation anim_gimmickwaterlevelmask2_2978_0 = {&direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, NULL, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0, &direction_gimmickwaterlevelmask2_2978_0_0};
static Animation * anim_array_gimmickwaterlevelmask2_2978[1] = {&anim_gimmickwaterlevelmask2_2978_0};
static Animations anim_gimmickwaterlevelmask2_2978 = {1, &anim_array_gimmickwaterlevelmask2_2978[0]};
static bool anim_gimmickwaterlevelmask2_2978_initialized;
class GimmickWaterLevelMask2_2978 : public Active
{
public:
    GimmickWaterLevelMask2_2978(int x, int y) : Active(x, y, GimmickWaterLevelMask2_2978_type)
    {
        // qualifiers: 46
#ifndef NDEBUG
        name = std::string("Gimmick_WaterLevelMask 2", 24);
#endif
        set_visible(false);
        this->animations = &anim_gimmickwaterlevelmask2_2978;
        if (!anim_gimmickwaterlevelmask2_2978_initialized) {
            anim_gimmickwaterlevelmask2_2978_initialized = true;
            images_gimmickwaterlevelmask2_2978_0_0[0] = get_internal_image(553);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickwaterlevelmask2_2978(int x, int y)
{
    return new (Active::pool.create()) GimmickWaterLevelMask2_2978(x, y);
}
static Image* images_gimmckgiantpresserhitbox_2979_0_0[1];
static Direction direction_gimmckgiantpresserhitbox_2979_0_0 = {0, 50, 50, 0, 1, images_gimmckgiantpresserhitbox_2979_0_0, 1};
static Animation anim_gimmckgiantpresserhitbox_2979_0 = {&direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, NULL, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0, &direction_gimmckgiantpresserhitbox_2979_0_0};
static Animation * anim_array_gimmckgiantpresserhitbox_2979[1] = {&anim_gimmckgiantpresserhitbox_2979_0};
static Animations anim_gimmckgiantpresserhitbox_2979 = {1, &anim_array_gimmckgiantpresserhitbox_2979[0]};
static bool anim_gimmckgiantpresserhitbox_2979_initialized;
class GimmckGiantPresserHitbox_2979 : public Active
{
public:
    GimmckGiantPresserHitbox_2979(int x, int y) : Active(x, y, GimmckGiantPresserHitbox_2979_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmck_GiantPresserHitbox", 25);
#endif
        set_visible(false);
        this->animations = &anim_gimmckgiantpresserhitbox_2979;
        if (!anim_gimmckgiantpresserhitbox_2979_initialized) {
            anim_gimmckgiantpresserhitbox_2979_initialized = true;
            images_gimmckgiantpresserhitbox_2979_0_0[0] = get_internal_image(2099);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmckgiantpresserhitbox_2979(int x, int y)
{
    return new (Active::pool.create()) GimmckGiantPresserHitbox_2979(x, y);
}
static Image* images_hazardspikesleft_2980_0_0[1];
static Direction direction_hazardspikesleft_2980_0_0 = {0, 50, 50, 0, 1, images_hazardspikesleft_2980_0_0, 1};
static Animation anim_hazardspikesleft_2980_0 = {&direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, NULL, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0, &direction_hazardspikesleft_2980_0_0};
static Animation * anim_array_hazardspikesleft_2980[1] = {&anim_hazardspikesleft_2980_0};
static Animations anim_hazardspikesleft_2980 = {1, &anim_array_hazardspikesleft_2980[0]};
static bool anim_hazardspikesleft_2980_initialized;
class HazardSpikesLeft_2980 : public Active
{
public:
    HazardSpikesLeft_2980(int x, int y) : Active(x, y, HazardSpikesLeft_2980_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Left", 18);
#endif
        this->animations = &anim_hazardspikesleft_2980;
        if (!anim_hazardspikesleft_2980_initialized) {
            anim_hazardspikesleft_2980_initialized = true;
            images_hazardspikesleft_2980_0_0[0] = get_internal_image(159);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesleft_2980(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesLeft_2980(x, y);
}
static Image* images_hazardspikesright_2981_0_0[1];
static Direction direction_hazardspikesright_2981_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright_2981_0_0, 1};
static Animation anim_hazardspikesright_2981_0 = {&direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, NULL, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0, &direction_hazardspikesright_2981_0_0};
static Animation * anim_array_hazardspikesright_2981[1] = {&anim_hazardspikesright_2981_0};
static Animations anim_hazardspikesright_2981 = {1, &anim_array_hazardspikesright_2981[0]};
static bool anim_hazardspikesright_2981_initialized;
class HazardSpikesRight_2981 : public Active
{
public:
    HazardSpikesRight_2981(int x, int y) : Active(x, y, HazardSpikesRight_2981_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right", 19);
#endif
        this->animations = &anim_hazardspikesright_2981;
        if (!anim_hazardspikesright_2981_initialized) {
            anim_hazardspikesright_2981_initialized = true;
            images_hazardspikesright_2981_0_0[0] = get_internal_image(2080);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright_2981(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight_2981(x, y);
}
static Image* images_hazardspikesdown_2982_0_0[1];
static Direction direction_hazardspikesdown_2982_0_0 = {0, 50, 50, 0, 1, images_hazardspikesdown_2982_0_0, 1};
static Animation anim_hazardspikesdown_2982_0 = {&direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, NULL, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0, &direction_hazardspikesdown_2982_0_0};
static Animation * anim_array_hazardspikesdown_2982[1] = {&anim_hazardspikesdown_2982_0};
static Animations anim_hazardspikesdown_2982 = {1, &anim_array_hazardspikesdown_2982[0]};
static bool anim_hazardspikesdown_2982_initialized;
class HazardSpikesDown_2982 : public Active
{
public:
    HazardSpikesDown_2982(int x, int y) : Active(x, y, HazardSpikesDown_2982_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Down", 18);
#endif
        this->animations = &anim_hazardspikesdown_2982;
        if (!anim_hazardspikesdown_2982_initialized) {
            anim_hazardspikesdown_2982_initialized = true;
            images_hazardspikesdown_2982_0_0[0] = get_internal_image(15033);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesdown_2982(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesDown_2982(x, y);
}
class TBBluePiping4_2983 : public Backdrop
{
public:
    TBBluePiping4_2983(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BluePiping 4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEPIPING_4
        manager.frame->back_instances[BACK_ID_TB_BLUEPIPING_4].push_back(this);
#endif
        image = get_internal_image(3350);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluepiping4_2983(int x, int y)
{
    return new (Backdrop::pool.create()) TBBluePiping4_2983(x, y);
}
class TBBluePiping6_2984 : public Backdrop
{
public:
    TBBluePiping6_2984(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BluePiping 6", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEPIPING_6
        manager.frame->back_instances[BACK_ID_TB_BLUEPIPING_6].push_back(this);
#endif
        image = get_internal_image(3345);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluepiping6_2984(int x, int y)
{
    return new (Backdrop::pool.create()) TBBluePiping6_2984(x, y);
}
class LevelParallaxPiece2_2985 : public SystemBox
{
public:
    LevelParallaxPiece2_2985(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_2985_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 1280;
        image = get_internal_image(2317);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_2985(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_2985(x, y);
}
static Image* images_bosslavasplashmain_2986_4_0[9];
static Direction direction_bosslavasplashmain_2986_4_0 = {0, 25, 25, 0, 1, images_bosslavasplashmain_2986_4_0, 9};
static Image* images_bosslavasplashmain_2986_4_16[9];
static Direction direction_bosslavasplashmain_2986_4_16 = {16, 25, 25, 0, 1, images_bosslavasplashmain_2986_4_16, 9};
static Animation anim_bosslavasplashmain_2986_4 = {&direction_bosslavasplashmain_2986_4_0, &direction_bosslavasplashmain_2986_4_0, &direction_bosslavasplashmain_2986_4_0, &direction_bosslavasplashmain_2986_4_0, &direction_bosslavasplashmain_2986_4_0, &direction_bosslavasplashmain_2986_4_0, &direction_bosslavasplashmain_2986_4_0, &direction_bosslavasplashmain_2986_4_0, NULL, &direction_bosslavasplashmain_2986_4_16, &direction_bosslavasplashmain_2986_4_16, &direction_bosslavasplashmain_2986_4_16, &direction_bosslavasplashmain_2986_4_16, &direction_bosslavasplashmain_2986_4_16, &direction_bosslavasplashmain_2986_4_16, &direction_bosslavasplashmain_2986_4_16, &direction_bosslavasplashmain_2986_4_16, &direction_bosslavasplashmain_2986_4_16, &direction_bosslavasplashmain_2986_4_16, &direction_bosslavasplashmain_2986_4_16, &direction_bosslavasplashmain_2986_4_16, &direction_bosslavasplashmain_2986_4_16, &direction_bosslavasplashmain_2986_4_16, &direction_bosslavasplashmain_2986_4_16, NULL, &direction_bosslavasplashmain_2986_4_0, &direction_bosslavasplashmain_2986_4_0, &direction_bosslavasplashmain_2986_4_0, &direction_bosslavasplashmain_2986_4_0, &direction_bosslavasplashmain_2986_4_0, &direction_bosslavasplashmain_2986_4_0, &direction_bosslavasplashmain_2986_4_0};
static Animation * anim_array_bosslavasplashmain_2986[5] = {NULL, NULL, NULL, NULL, &anim_bosslavasplashmain_2986_4};
static Animations anim_bosslavasplashmain_2986 = {5, &anim_array_bosslavasplashmain_2986[0]};
static bool anim_bosslavasplashmain_2986_initialized;
class BossLavaSplashMain_2986 : public Active
{
public:
    BossLavaSplashMain_2986(int x, int y) : Active(x, y, BossLavaSplashMain_2986_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LavaSplashMain", 19);
#endif
        this->animations = &anim_bosslavasplashmain_2986;
        if (!anim_bosslavasplashmain_2986_initialized) {
            anim_bosslavasplashmain_2986_initialized = true;
            images_bosslavasplashmain_2986_4_0[0] = get_internal_image(12367);
            images_bosslavasplashmain_2986_4_0[1] = get_internal_image(12368);
            images_bosslavasplashmain_2986_4_0[2] = get_internal_image(12369);
            images_bosslavasplashmain_2986_4_0[3] = get_internal_image(12370);
            images_bosslavasplashmain_2986_4_0[4] = get_internal_image(12373);
            images_bosslavasplashmain_2986_4_0[5] = get_internal_image(12374);
            images_bosslavasplashmain_2986_4_0[6] = get_internal_image(12378);
            images_bosslavasplashmain_2986_4_0[7] = get_internal_image(12379);
            images_bosslavasplashmain_2986_4_0[8] = get_internal_image(12492);
            images_bosslavasplashmain_2986_4_16[0] = get_internal_image(12493);
            images_bosslavasplashmain_2986_4_16[1] = get_internal_image(12497);
            images_bosslavasplashmain_2986_4_16[2] = get_internal_image(12499);
            images_bosslavasplashmain_2986_4_16[3] = get_internal_image(12502);
            images_bosslavasplashmain_2986_4_16[4] = get_internal_image(12503);
            images_bosslavasplashmain_2986_4_16[5] = get_internal_image(12546);
            images_bosslavasplashmain_2986_4_16[6] = get_internal_image(12547);
            images_bosslavasplashmain_2986_4_16[7] = get_internal_image(12548);
            images_bosslavasplashmain_2986_4_16[8] = get_internal_image(12549);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        set_direction(pick_random(2, 0, 16));
        create_alterables();
    }
};
FrameObject * create_bosslavasplashmain_2986(int x, int y)
{
    return new (Active::pool.create()) BossLavaSplashMain_2986(x, y);
}
static Image* images_bosslavalaser_2987_0_0[1];
static Direction direction_bosslavalaser_2987_0_0 = {0, 50, 50, 0, 1, images_bosslavalaser_2987_0_0, 1};
static Animation anim_bosslavalaser_2987_0 = {&direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, NULL, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0, &direction_bosslavalaser_2987_0_0};
static Animation * anim_array_bosslavalaser_2987[1] = {&anim_bosslavalaser_2987_0};
static Animations anim_bosslavalaser_2987 = {1, &anim_array_bosslavalaser_2987[0]};
static bool anim_bosslavalaser_2987_initialized;
class BossLavaLaser_2987 : public Active
{
public:
    BossLavaLaser_2987(int x, int y) : Active(x, y, BossLavaLaser_2987_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LavaLaser", 14);
#endif
        this->animations = &anim_bosslavalaser_2987;
        if (!anim_bosslavalaser_2987_initialized) {
            anim_bosslavalaser_2987_initialized = true;
            images_bosslavalaser_2987_0_0[0] = get_internal_image(6004);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 12);
    }
};
FrameObject * create_bosslavalaser_2987(int x, int y)
{
    return new (Active::pool.create()) BossLavaLaser_2987(x, y);
}
static Image* images_bosssyntaxsquidback_2988_0_0[1];
static Direction direction_bosssyntaxsquidback_2988_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxsquidback_2988_0_0, 1};
static Animation anim_bosssyntaxsquidback_2988_0 = {&direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, NULL, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0, &direction_bosssyntaxsquidback_2988_0_0};
static Image* images_bosssyntaxsquidback_2988_8_0[2];
static Direction direction_bosssyntaxsquidback_2988_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidback_2988_8_0, 2};
static Animation anim_bosssyntaxsquidback_2988_8 = {&direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, NULL, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0, &direction_bosssyntaxsquidback_2988_8_0};
static Animation * anim_array_bosssyntaxsquidback_2988[9] = {&anim_bosssyntaxsquidback_2988_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxsquidback_2988_8};
static Animations anim_bosssyntaxsquidback_2988 = {9, &anim_array_bosssyntaxsquidback_2988[0]};
static bool anim_bosssyntaxsquidback_2988_initialized;
class BossSyntaxSquidBack_2988 : public Active
{
public:
    BossSyntaxSquidBack_2988(int x, int y) : Active(x, y, BossSyntaxSquidBack_2988_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidBack", 20);
#endif
        this->animations = &anim_bosssyntaxsquidback_2988;
        if (!anim_bosssyntaxsquidback_2988_initialized) {
            anim_bosssyntaxsquidback_2988_initialized = true;
            images_bosssyntaxsquidback_2988_0_0[0] = get_internal_image(189);
            images_bosssyntaxsquidback_2988_8_0[0] = get_internal_image(12562);
            images_bosssyntaxsquidback_2988_8_0[1] = get_internal_image(189);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxsquidback_2988(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidBack_2988(x, y);
}
static Image* images_bosssyntaxsquidshoulderright_2989_0_0[1];
static Direction direction_bosssyntaxsquidshoulderright_2989_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxsquidshoulderright_2989_0_0, 1};
static Image* images_bosssyntaxsquidshoulderright_2989_0_1[4];
static Direction direction_bosssyntaxsquidshoulderright_2989_0_1 = {1, 50, 50, 0, -1, images_bosssyntaxsquidshoulderright_2989_0_1, 4};
static Animation anim_bosssyntaxsquidshoulderright_2989_0 = {&direction_bosssyntaxsquidshoulderright_2989_0_0, &direction_bosssyntaxsquidshoulderright_2989_0_1, &direction_bosssyntaxsquidshoulderright_2989_0_1, &direction_bosssyntaxsquidshoulderright_2989_0_1, &direction_bosssyntaxsquidshoulderright_2989_0_1, &direction_bosssyntaxsquidshoulderright_2989_0_1, &direction_bosssyntaxsquidshoulderright_2989_0_1, &direction_bosssyntaxsquidshoulderright_2989_0_1, &direction_bosssyntaxsquidshoulderright_2989_0_1, &direction_bosssyntaxsquidshoulderright_2989_0_1, &direction_bosssyntaxsquidshoulderright_2989_0_1, &direction_bosssyntaxsquidshoulderright_2989_0_1, &direction_bosssyntaxsquidshoulderright_2989_0_1, &direction_bosssyntaxsquidshoulderright_2989_0_1, &direction_bosssyntaxsquidshoulderright_2989_0_1, &direction_bosssyntaxsquidshoulderright_2989_0_1, &direction_bosssyntaxsquidshoulderright_2989_0_1, &direction_bosssyntaxsquidshoulderright_2989_0_0, &direction_bosssyntaxsquidshoulderright_2989_0_0, &direction_bosssyntaxsquidshoulderright_2989_0_0, &direction_bosssyntaxsquidshoulderright_2989_0_0, &direction_bosssyntaxsquidshoulderright_2989_0_0, &direction_bosssyntaxsquidshoulderright_2989_0_0, &direction_bosssyntaxsquidshoulderright_2989_0_0, &direction_bosssyntaxsquidshoulderright_2989_0_0, &direction_bosssyntaxsquidshoulderright_2989_0_0, &direction_bosssyntaxsquidshoulderright_2989_0_0, &direction_bosssyntaxsquidshoulderright_2989_0_0, &direction_bosssyntaxsquidshoulderright_2989_0_0, &direction_bosssyntaxsquidshoulderright_2989_0_0, &direction_bosssyntaxsquidshoulderright_2989_0_0, &direction_bosssyntaxsquidshoulderright_2989_0_0};
static Image* images_bosssyntaxsquidshoulderright_2989_7_0[4];
static Direction direction_bosssyntaxsquidshoulderright_2989_7_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidshoulderright_2989_7_0, 4};
static Animation anim_bosssyntaxsquidshoulderright_2989_7 = {&direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, NULL, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0, &direction_bosssyntaxsquidshoulderright_2989_7_0};
static Image* images_bosssyntaxsquidshoulderright_2989_8_0[2];
static Direction direction_bosssyntaxsquidshoulderright_2989_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidshoulderright_2989_8_0, 2};
static Animation anim_bosssyntaxsquidshoulderright_2989_8 = {&direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, NULL, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0, &direction_bosssyntaxsquidshoulderright_2989_8_0};
static Animation * anim_array_bosssyntaxsquidshoulderright_2989[9] = {&anim_bosssyntaxsquidshoulderright_2989_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxsquidshoulderright_2989_7, &anim_bosssyntaxsquidshoulderright_2989_8};
static Animations anim_bosssyntaxsquidshoulderright_2989 = {9, &anim_array_bosssyntaxsquidshoulderright_2989[0]};
static bool anim_bosssyntaxsquidshoulderright_2989_initialized;
class BossSyntaxSquidShoulderRight_2989 : public Active
{
public:
    BossSyntaxSquidShoulderRight_2989(int x, int y) : Active(x, y, BossSyntaxSquidShoulderRight_2989_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidShoulderRight", 29);
#endif
        this->animations = &anim_bosssyntaxsquidshoulderright_2989;
        if (!anim_bosssyntaxsquidshoulderright_2989_initialized) {
            anim_bosssyntaxsquidshoulderright_2989_initialized = true;
            images_bosssyntaxsquidshoulderright_2989_0_0[0] = get_internal_image(599);
            images_bosssyntaxsquidshoulderright_2989_0_1[0] = get_internal_image(964);
            images_bosssyntaxsquidshoulderright_2989_0_1[1] = get_internal_image(599);
            images_bosssyntaxsquidshoulderright_2989_0_1[2] = get_internal_image(2246);
            images_bosssyntaxsquidshoulderright_2989_0_1[3] = get_internal_image(2247);
            images_bosssyntaxsquidshoulderright_2989_7_0[0] = get_internal_image(2406);
            images_bosssyntaxsquidshoulderright_2989_7_0[1] = get_internal_image(2408);
            images_bosssyntaxsquidshoulderright_2989_7_0[2] = get_internal_image(2626);
            images_bosssyntaxsquidshoulderright_2989_7_0[3] = get_internal_image(2741);
            images_bosssyntaxsquidshoulderright_2989_8_0[0] = get_internal_image(12561);
            images_bosssyntaxsquidshoulderright_2989_8_0[1] = get_internal_image(599);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxsquidshoulderright_2989(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidShoulderRight_2989(x, y);
}
static Image* images_bosssyntaxsquidshoulderleft_2990_0_0[1];
static Direction direction_bosssyntaxsquidshoulderleft_2990_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxsquidshoulderleft_2990_0_0, 1};
static Image* images_bosssyntaxsquidshoulderleft_2990_0_1[4];
static Direction direction_bosssyntaxsquidshoulderleft_2990_0_1 = {1, 50, 50, 0, -1, images_bosssyntaxsquidshoulderleft_2990_0_1, 4};
static Image* images_bosssyntaxsquidshoulderleft_2990_0_8[1];
static Direction direction_bosssyntaxsquidshoulderleft_2990_0_8 = {8, 50, 50, 0, 1, images_bosssyntaxsquidshoulderleft_2990_0_8, 1};
static Animation anim_bosssyntaxsquidshoulderleft_2990_0 = {&direction_bosssyntaxsquidshoulderleft_2990_0_0, &direction_bosssyntaxsquidshoulderleft_2990_0_1, &direction_bosssyntaxsquidshoulderleft_2990_0_1, &direction_bosssyntaxsquidshoulderleft_2990_0_1, &direction_bosssyntaxsquidshoulderleft_2990_0_1, &direction_bosssyntaxsquidshoulderleft_2990_0_8, &direction_bosssyntaxsquidshoulderleft_2990_0_8, &direction_bosssyntaxsquidshoulderleft_2990_0_8, &direction_bosssyntaxsquidshoulderleft_2990_0_8, &direction_bosssyntaxsquidshoulderleft_2990_0_8, &direction_bosssyntaxsquidshoulderleft_2990_0_8, &direction_bosssyntaxsquidshoulderleft_2990_0_8, &direction_bosssyntaxsquidshoulderleft_2990_0_8, &direction_bosssyntaxsquidshoulderleft_2990_0_8, &direction_bosssyntaxsquidshoulderleft_2990_0_8, &direction_bosssyntaxsquidshoulderleft_2990_0_8, &direction_bosssyntaxsquidshoulderleft_2990_0_8, &direction_bosssyntaxsquidshoulderleft_2990_0_8, &direction_bosssyntaxsquidshoulderleft_2990_0_8, &direction_bosssyntaxsquidshoulderleft_2990_0_8, NULL, &direction_bosssyntaxsquidshoulderleft_2990_0_0, &direction_bosssyntaxsquidshoulderleft_2990_0_0, &direction_bosssyntaxsquidshoulderleft_2990_0_0, &direction_bosssyntaxsquidshoulderleft_2990_0_0, &direction_bosssyntaxsquidshoulderleft_2990_0_0, &direction_bosssyntaxsquidshoulderleft_2990_0_0, &direction_bosssyntaxsquidshoulderleft_2990_0_0, &direction_bosssyntaxsquidshoulderleft_2990_0_0, &direction_bosssyntaxsquidshoulderleft_2990_0_0, &direction_bosssyntaxsquidshoulderleft_2990_0_0, &direction_bosssyntaxsquidshoulderleft_2990_0_0};
static Image* images_bosssyntaxsquidshoulderleft_2990_7_0[4];
static Direction direction_bosssyntaxsquidshoulderleft_2990_7_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidshoulderleft_2990_7_0, 4};
static Animation anim_bosssyntaxsquidshoulderleft_2990_7 = {&direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, NULL, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0, &direction_bosssyntaxsquidshoulderleft_2990_7_0};
static Image* images_bosssyntaxsquidshoulderleft_2990_8_0[2];
static Direction direction_bosssyntaxsquidshoulderleft_2990_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidshoulderleft_2990_8_0, 2};
static Animation anim_bosssyntaxsquidshoulderleft_2990_8 = {&direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, NULL, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0, &direction_bosssyntaxsquidshoulderleft_2990_8_0};
static Animation * anim_array_bosssyntaxsquidshoulderleft_2990[9] = {&anim_bosssyntaxsquidshoulderleft_2990_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxsquidshoulderleft_2990_7, &anim_bosssyntaxsquidshoulderleft_2990_8};
static Animations anim_bosssyntaxsquidshoulderleft_2990 = {9, &anim_array_bosssyntaxsquidshoulderleft_2990[0]};
static bool anim_bosssyntaxsquidshoulderleft_2990_initialized;
class BossSyntaxSquidShoulderLeft_2990 : public Active
{
public:
    BossSyntaxSquidShoulderLeft_2990(int x, int y) : Active(x, y, BossSyntaxSquidShoulderLeft_2990_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidShoulderLeft", 28);
#endif
        this->animations = &anim_bosssyntaxsquidshoulderleft_2990;
        if (!anim_bosssyntaxsquidshoulderleft_2990_initialized) {
            anim_bosssyntaxsquidshoulderleft_2990_initialized = true;
            images_bosssyntaxsquidshoulderleft_2990_0_0[0] = get_internal_image(2750);
            images_bosssyntaxsquidshoulderleft_2990_0_1[0] = get_internal_image(2878);
            images_bosssyntaxsquidshoulderleft_2990_0_1[1] = get_internal_image(2750);
            images_bosssyntaxsquidshoulderleft_2990_0_1[2] = get_internal_image(3160);
            images_bosssyntaxsquidshoulderleft_2990_0_1[3] = get_internal_image(3161);
            images_bosssyntaxsquidshoulderleft_2990_0_8[0] = get_internal_image(3179);
            images_bosssyntaxsquidshoulderleft_2990_7_0[0] = get_internal_image(3432);
            images_bosssyntaxsquidshoulderleft_2990_7_0[1] = get_internal_image(3461);
            images_bosssyntaxsquidshoulderleft_2990_7_0[2] = get_internal_image(3485);
            images_bosssyntaxsquidshoulderleft_2990_7_0[3] = get_internal_image(3544);
            images_bosssyntaxsquidshoulderleft_2990_8_0[0] = get_internal_image(12560);
            images_bosssyntaxsquidshoulderleft_2990_8_0[1] = get_internal_image(2750);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxsquidshoulderleft_2990(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidShoulderLeft_2990(x, y);
}
static Image* images_bosssyntaxsquidhead_2991_0_0[2];
static Direction direction_bosssyntaxsquidhead_2991_0_0 = {0, 40, 40, 0, -1, images_bosssyntaxsquidhead_2991_0_0, 2};
static Animation anim_bosssyntaxsquidhead_2991_0 = {&direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, NULL, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0, &direction_bosssyntaxsquidhead_2991_0_0};
static Image* images_bosssyntaxsquidhead_2991_8_0[2];
static Direction direction_bosssyntaxsquidhead_2991_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidhead_2991_8_0, 2};
static Animation anim_bosssyntaxsquidhead_2991_8 = {&direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, NULL, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0, &direction_bosssyntaxsquidhead_2991_8_0};
static Animation * anim_array_bosssyntaxsquidhead_2991[9] = {&anim_bosssyntaxsquidhead_2991_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxsquidhead_2991_8};
static Animations anim_bosssyntaxsquidhead_2991 = {9, &anim_array_bosssyntaxsquidhead_2991[0]};
static bool anim_bosssyntaxsquidhead_2991_initialized;
class BossSyntaxSquidHead_2991 : public Active
{
public:
    BossSyntaxSquidHead_2991(int x, int y) : Active(x, y, BossSyntaxSquidHead_2991_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidHead", 20);
#endif
        this->animations = &anim_bosssyntaxsquidhead_2991;
        if (!anim_bosssyntaxsquidhead_2991_initialized) {
            anim_bosssyntaxsquidhead_2991_initialized = true;
            images_bosssyntaxsquidhead_2991_0_0[0] = get_internal_image(3569);
            images_bosssyntaxsquidhead_2991_0_0[1] = get_internal_image(4086);
            images_bosssyntaxsquidhead_2991_8_0[0] = get_internal_image(12567);
            images_bosssyntaxsquidhead_2991_8_0[1] = get_internal_image(3569);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxsquidhead_2991(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidHead_2991(x, y);
}
static Image* images_bosssyntaxsquidarmleft_2992_0_0[1];
static Direction direction_bosssyntaxsquidarmleft_2992_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxsquidarmleft_2992_0_0, 1};
static Animation anim_bosssyntaxsquidarmleft_2992_0 = {&direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, NULL, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0, &direction_bosssyntaxsquidarmleft_2992_0_0};
static Image* images_bosssyntaxsquidarmleft_2992_8_0[2];
static Direction direction_bosssyntaxsquidarmleft_2992_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidarmleft_2992_8_0, 2};
static Animation anim_bosssyntaxsquidarmleft_2992_8 = {&direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, NULL, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0, &direction_bosssyntaxsquidarmleft_2992_8_0};
static Animation * anim_array_bosssyntaxsquidarmleft_2992[9] = {&anim_bosssyntaxsquidarmleft_2992_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxsquidarmleft_2992_8};
static Animations anim_bosssyntaxsquidarmleft_2992 = {9, &anim_array_bosssyntaxsquidarmleft_2992[0]};
static bool anim_bosssyntaxsquidarmleft_2992_initialized;
class BossSyntaxSquidArmLeft_2992 : public Active
{
public:
    BossSyntaxSquidArmLeft_2992(int x, int y) : Active(x, y, BossSyntaxSquidArmLeft_2992_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidArmLeft", 23);
#endif
        this->animations = &anim_bosssyntaxsquidarmleft_2992;
        if (!anim_bosssyntaxsquidarmleft_2992_initialized) {
            anim_bosssyntaxsquidarmleft_2992_initialized = true;
            images_bosssyntaxsquidarmleft_2992_0_0[0] = get_internal_image(5991);
            images_bosssyntaxsquidarmleft_2992_8_0[0] = get_internal_image(12564);
            images_bosssyntaxsquidarmleft_2992_8_0[1] = get_internal_image(5991);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxsquidarmleft_2992(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidArmLeft_2992(x, y);
}
static Image* images_bosssyntaxsquidarmright_2993_0_0[1];
static Direction direction_bosssyntaxsquidarmright_2993_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxsquidarmright_2993_0_0, 1};
static Animation anim_bosssyntaxsquidarmright_2993_0 = {&direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, NULL, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0, &direction_bosssyntaxsquidarmright_2993_0_0};
static Image* images_bosssyntaxsquidarmright_2993_8_0[2];
static Direction direction_bosssyntaxsquidarmright_2993_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidarmright_2993_8_0, 2};
static Animation anim_bosssyntaxsquidarmright_2993_8 = {&direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, NULL, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0, &direction_bosssyntaxsquidarmright_2993_8_0};
static Animation * anim_array_bosssyntaxsquidarmright_2993[9] = {&anim_bosssyntaxsquidarmright_2993_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxsquidarmright_2993_8};
static Animations anim_bosssyntaxsquidarmright_2993 = {9, &anim_array_bosssyntaxsquidarmright_2993[0]};
static bool anim_bosssyntaxsquidarmright_2993_initialized;
class BossSyntaxSquidArmRight_2993 : public Active
{
public:
    BossSyntaxSquidArmRight_2993(int x, int y) : Active(x, y, BossSyntaxSquidArmRight_2993_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidArmRight", 24);
#endif
        this->animations = &anim_bosssyntaxsquidarmright_2993;
        if (!anim_bosssyntaxsquidarmright_2993_initialized) {
            anim_bosssyntaxsquidarmright_2993_initialized = true;
            images_bosssyntaxsquidarmright_2993_0_0[0] = get_internal_image(5993);
            images_bosssyntaxsquidarmright_2993_8_0[0] = get_internal_image(12564);
            images_bosssyntaxsquidarmright_2993_8_0[1] = get_internal_image(5991);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxsquidarmright_2993(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidArmRight_2993(x, y);
}
static Image* images_bosssyntaxsquidbody_2994_0_0[1];
static Direction direction_bosssyntaxsquidbody_2994_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxsquidbody_2994_0_0, 1};
static Image* images_bosssyntaxsquidbody_2994_0_8[1];
static Direction direction_bosssyntaxsquidbody_2994_0_8 = {8, 50, 50, 0, 1, images_bosssyntaxsquidbody_2994_0_8, 1};
static Animation anim_bosssyntaxsquidbody_2994_0 = {&direction_bosssyntaxsquidbody_2994_0_0, &direction_bosssyntaxsquidbody_2994_0_0, &direction_bosssyntaxsquidbody_2994_0_0, &direction_bosssyntaxsquidbody_2994_0_0, NULL, &direction_bosssyntaxsquidbody_2994_0_8, &direction_bosssyntaxsquidbody_2994_0_8, &direction_bosssyntaxsquidbody_2994_0_8, &direction_bosssyntaxsquidbody_2994_0_8, &direction_bosssyntaxsquidbody_2994_0_8, &direction_bosssyntaxsquidbody_2994_0_8, &direction_bosssyntaxsquidbody_2994_0_8, &direction_bosssyntaxsquidbody_2994_0_8, &direction_bosssyntaxsquidbody_2994_0_8, &direction_bosssyntaxsquidbody_2994_0_8, &direction_bosssyntaxsquidbody_2994_0_8, &direction_bosssyntaxsquidbody_2994_0_8, &direction_bosssyntaxsquidbody_2994_0_8, &direction_bosssyntaxsquidbody_2994_0_8, &direction_bosssyntaxsquidbody_2994_0_8, NULL, &direction_bosssyntaxsquidbody_2994_0_0, &direction_bosssyntaxsquidbody_2994_0_0, &direction_bosssyntaxsquidbody_2994_0_0, &direction_bosssyntaxsquidbody_2994_0_0, &direction_bosssyntaxsquidbody_2994_0_0, &direction_bosssyntaxsquidbody_2994_0_0, &direction_bosssyntaxsquidbody_2994_0_0, &direction_bosssyntaxsquidbody_2994_0_0, &direction_bosssyntaxsquidbody_2994_0_0, &direction_bosssyntaxsquidbody_2994_0_0, &direction_bosssyntaxsquidbody_2994_0_0};
static Image* images_bosssyntaxsquidbody_2994_8_0[2];
static Direction direction_bosssyntaxsquidbody_2994_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidbody_2994_8_0, 2};
static Animation anim_bosssyntaxsquidbody_2994_8 = {&direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, NULL, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0, &direction_bosssyntaxsquidbody_2994_8_0};
static Animation * anim_array_bosssyntaxsquidbody_2994[9] = {&anim_bosssyntaxsquidbody_2994_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxsquidbody_2994_8};
static Animations anim_bosssyntaxsquidbody_2994 = {9, &anim_array_bosssyntaxsquidbody_2994[0]};
static bool anim_bosssyntaxsquidbody_2994_initialized;
class BossSyntaxSquidBody_2994 : public Active
{
public:
    BossSyntaxSquidBody_2994(int x, int y) : Active(x, y, BossSyntaxSquidBody_2994_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidBody", 20);
#endif
        this->animations = &anim_bosssyntaxsquidbody_2994;
        if (!anim_bosssyntaxsquidbody_2994_initialized) {
            anim_bosssyntaxsquidbody_2994_initialized = true;
            images_bosssyntaxsquidbody_2994_0_0[0] = get_internal_image(5999);
            images_bosssyntaxsquidbody_2994_0_8[0] = get_internal_image(6000);
            images_bosssyntaxsquidbody_2994_8_0[0] = get_internal_image(12563);
            images_bosssyntaxsquidbody_2994_8_0[1] = get_internal_image(5999);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(4, 30);
        alterables->values.set(5, 5);
        alterables->values.set(6, 15);
        alterables->values.set(7, 45);
        alterables->values.set(8, 135);
        alterables->values.set(9, 1);
        alterables->values.set(12, 20);
        alterables->values.set(13, -1);
        alterables->values.set(17, 1);
        alterables->values.set(18, -15);
    }
};
FrameObject * create_bosssyntaxsquidbody_2994(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidBody_2994(x, y);
}
static Image* images_bosssyntaxsquidclawright_2995_0_0[1];
static Direction direction_bosssyntaxsquidclawright_2995_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxsquidclawright_2995_0_0, 1};
static Animation anim_bosssyntaxsquidclawright_2995_0 = {&direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, NULL, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0, &direction_bosssyntaxsquidclawright_2995_0_0};
static Image* images_bosssyntaxsquidclawright_2995_8_0[2];
static Direction direction_bosssyntaxsquidclawright_2995_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidclawright_2995_8_0, 2};
static Animation anim_bosssyntaxsquidclawright_2995_8 = {&direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, NULL, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0, &direction_bosssyntaxsquidclawright_2995_8_0};
static Animation * anim_array_bosssyntaxsquidclawright_2995[9] = {&anim_bosssyntaxsquidclawright_2995_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxsquidclawright_2995_8};
static Animations anim_bosssyntaxsquidclawright_2995 = {9, &anim_array_bosssyntaxsquidclawright_2995[0]};
static bool anim_bosssyntaxsquidclawright_2995_initialized;
class BossSyntaxSquidClawRight_2995 : public Active
{
public:
    BossSyntaxSquidClawRight_2995(int x, int y) : Active(x, y, BossSyntaxSquidClawRight_2995_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidClawRight", 25);
#endif
        this->animations = &anim_bosssyntaxsquidclawright_2995;
        if (!anim_bosssyntaxsquidclawright_2995_initialized) {
            anim_bosssyntaxsquidclawright_2995_initialized = true;
            images_bosssyntaxsquidclawright_2995_0_0[0] = get_internal_image(6001);
            images_bosssyntaxsquidclawright_2995_8_0[0] = get_internal_image(12566);
            images_bosssyntaxsquidclawright_2995_8_0[1] = get_internal_image(6001);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxsquidclawright_2995(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidClawRight_2995(x, y);
}
static Image* images_bosssyntaxsquidclawleft_2996_0_0[1];
static Direction direction_bosssyntaxsquidclawleft_2996_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxsquidclawleft_2996_0_0, 1};
static Animation anim_bosssyntaxsquidclawleft_2996_0 = {&direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, NULL, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0, &direction_bosssyntaxsquidclawleft_2996_0_0};
static Image* images_bosssyntaxsquidclawleft_2996_8_0[2];
static Direction direction_bosssyntaxsquidclawleft_2996_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidclawleft_2996_8_0, 2};
static Animation anim_bosssyntaxsquidclawleft_2996_8 = {&direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, NULL, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0, &direction_bosssyntaxsquidclawleft_2996_8_0};
static Animation * anim_array_bosssyntaxsquidclawleft_2996[9] = {&anim_bosssyntaxsquidclawleft_2996_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxsquidclawleft_2996_8};
static Animations anim_bosssyntaxsquidclawleft_2996 = {9, &anim_array_bosssyntaxsquidclawleft_2996[0]};
static bool anim_bosssyntaxsquidclawleft_2996_initialized;
class BossSyntaxSquidClawLeft_2996 : public Active
{
public:
    BossSyntaxSquidClawLeft_2996(int x, int y) : Active(x, y, BossSyntaxSquidClawLeft_2996_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidClawLeft", 24);
#endif
        this->animations = &anim_bosssyntaxsquidclawleft_2996;
        if (!anim_bosssyntaxsquidclawleft_2996_initialized) {
            anim_bosssyntaxsquidclawleft_2996_initialized = true;
            images_bosssyntaxsquidclawleft_2996_0_0[0] = get_internal_image(6003);
            images_bosssyntaxsquidclawleft_2996_8_0[0] = get_internal_image(12565);
            images_bosssyntaxsquidclawleft_2996_8_0[1] = get_internal_image(6003);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxsquidclawleft_2996(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidClawLeft_2996(x, y);
}
class TBCornerCurve2_2997 : public Backdrop
{
public:
    TBCornerCurve2_2997(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_CornerCurve 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_CORNERCURVE_2
        manager.frame->back_instances[BACK_ID_TB_CORNERCURVE_2].push_back(this);
#endif
        image = get_internal_image(12559);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbcornercurve2_2997(int x, int y)
{
    return new (Backdrop::pool.create()) TBCornerCurve2_2997(x, y);
}
class EdgeOverlay_2998 : public Backdrop
{
public:
    EdgeOverlay_2998(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Edge_Overlay", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_EDGE_OVERLAY
        manager.frame->back_instances[BACK_ID_EDGE_OVERLAY].push_back(this);
#endif
        image = get_internal_image(1301);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_edgeoverlay_2998(int x, int y)
{
    return new (Backdrop::pool.create()) EdgeOverlay_2998(x, y);
}
static Image* images_bosstbplatform2_2999_0_0[7];
static Direction direction_bosstbplatform2_2999_0_0 = {0, 0, 0, 0, 1, images_bosstbplatform2_2999_0_0, 7};
static Animation anim_bosstbplatform2_2999_0 = {&direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, NULL, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0, &direction_bosstbplatform2_2999_0_0};
static Animation * anim_array_bosstbplatform2_2999[1] = {&anim_bosstbplatform2_2999_0};
static Animations anim_bosstbplatform2_2999 = {1, &anim_array_bosstbplatform2_2999[0]};
static bool anim_bosstbplatform2_2999_initialized;
class BossTBPlatform2_2999 : public Active
{
public:
    BossTBPlatform2_2999(int x, int y) : Active(x, y, BossTBPlatform2_2999_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_TBPlatform 2", 17);
#endif
        this->animations = &anim_bosstbplatform2_2999;
        if (!anim_bosstbplatform2_2999_initialized) {
            anim_bosstbplatform2_2999_initialized = true;
            images_bosstbplatform2_2999_0_0[0] = get_internal_image(207);
            images_bosstbplatform2_2999_0_0[1] = get_internal_image(335);
            images_bosstbplatform2_2999_0_0[2] = get_internal_image(448);
            images_bosstbplatform2_2999_0_0[3] = get_internal_image(1282);
            images_bosstbplatform2_2999_0_0[4] = get_internal_image(1361);
            images_bosstbplatform2_2999_0_0[5] = get_internal_image(1813);
            images_bosstbplatform2_2999_0_0[6] = get_internal_image(1828);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosstbplatform2_2999(int x, int y)
{
    return new (Active::pool.create()) BossTBPlatform2_2999(x, y);
}
static Image* images_bosswaypoint_3000_0_0[1];
static Direction direction_bosswaypoint_3000_0_0 = {0, 50, 50, 0, 1, images_bosswaypoint_3000_0_0, 1};
static Animation anim_bosswaypoint_3000_0 = {&direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, NULL, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0, &direction_bosswaypoint_3000_0_0};
static Animation * anim_array_bosswaypoint_3000[1] = {&anim_bosswaypoint_3000_0};
static Animations anim_bosswaypoint_3000 = {1, &anim_array_bosswaypoint_3000[0]};
static bool anim_bosswaypoint_3000_initialized;
class BossWaypoint_3000 : public Active
{
public:
    BossWaypoint_3000(int x, int y) : Active(x, y, BossWaypoint_3000_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Waypoint", 13);
#endif
        set_visible(false);
        this->animations = &anim_bosswaypoint_3000;
        if (!anim_bosswaypoint_3000_initialized) {
            anim_bosswaypoint_3000_initialized = true;
            images_bosswaypoint_3000_0_0[0] = get_internal_image(12558);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosswaypoint_3000(int x, int y)
{
    return new (Active::pool.create()) BossWaypoint_3000(x, y);
}
static Image* images_bossspikesphere_3001_0_0[1];
static Direction direction_bossspikesphere_3001_0_0 = {0, 50, 50, 0, 1, images_bossspikesphere_3001_0_0, 1};
static Animation anim_bossspikesphere_3001_0 = {&direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, NULL, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0, &direction_bossspikesphere_3001_0_0};
static Animation * anim_array_bossspikesphere_3001[1] = {&anim_bossspikesphere_3001_0};
static Animations anim_bossspikesphere_3001 = {1, &anim_array_bossspikesphere_3001[0]};
static bool anim_bossspikesphere_3001_initialized;
class BossSpikeSphere_3001 : public Active
{
public:
    BossSpikeSphere_3001(int x, int y) : Active(x, y, BossSpikeSphere_3001_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SpikeSphere", 16);
#endif
        this->animations = &anim_bossspikesphere_3001;
        if (!anim_bossspikesphere_3001_initialized) {
            anim_bossspikesphere_3001_initialized = true;
            images_bossspikesphere_3001_0_0[0] = get_internal_image(6006);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
    }
};
FrameObject * create_bossspikesphere_3001(int x, int y)
{
    return new (Active::pool.create()) BossSpikeSphere_3001(x, y);
}
static Image* images_bossspikesphere2_3002_0_0[2];
static Direction direction_bossspikesphere2_3002_0_0 = {0, 0, 0, 0, -1, images_bossspikesphere2_3002_0_0, 2};
static Animation anim_bossspikesphere2_3002_0 = {&direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, NULL, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0, &direction_bossspikesphere2_3002_0_0};
static Animation * anim_array_bossspikesphere2_3002[1] = {&anim_bossspikesphere2_3002_0};
static Animations anim_bossspikesphere2_3002 = {1, &anim_array_bossspikesphere2_3002[0]};
static bool anim_bossspikesphere2_3002_initialized;
class BossSpikeSphere2_3002 : public Active
{
public:
    BossSpikeSphere2_3002(int x, int y) : Active(x, y, BossSpikeSphere2_3002_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SpikeSphere 2", 18);
#endif
        this->animations = &anim_bossspikesphere2_3002;
        if (!anim_bossspikesphere2_3002_initialized) {
            anim_bossspikesphere2_3002_initialized = true;
            images_bossspikesphere2_3002_0_0[0] = get_internal_image(6008);
            images_bossspikesphere2_3002_0_0[1] = get_internal_image(12366);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossspikesphere2_3002(int x, int y)
{
    return new (Active::pool.create()) BossSpikeSphere2_3002(x, y);
}
static Image* images_bosstbplatform_3003_0_0[7];
static Direction direction_bosstbplatform_3003_0_0 = {0, 0, 0, 0, 1, images_bosstbplatform_3003_0_0, 7};
static Animation anim_bosstbplatform_3003_0 = {&direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, NULL, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0, &direction_bosstbplatform_3003_0_0};
static Animation * anim_array_bosstbplatform_3003[1] = {&anim_bosstbplatform_3003_0};
static Animations anim_bosstbplatform_3003 = {1, &anim_array_bosstbplatform_3003[0]};
static bool anim_bosstbplatform_3003_initialized;
class BossTBPlatform_3003 : public Active
{
public:
    BossTBPlatform_3003(int x, int y) : Active(x, y, BossTBPlatform_3003_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Boss_TBPlatform", 15);
#endif
        this->animations = &anim_bosstbplatform_3003;
        if (!anim_bosstbplatform_3003_initialized) {
            anim_bosstbplatform_3003_initialized = true;
            images_bosstbplatform_3003_0_0[0] = get_internal_image(207);
            images_bosstbplatform_3003_0_0[1] = get_internal_image(335);
            images_bosstbplatform_3003_0_0[2] = get_internal_image(448);
            images_bosstbplatform_3003_0_0[3] = get_internal_image(1282);
            images_bosstbplatform_3003_0_0[4] = get_internal_image(1361);
            images_bosstbplatform_3003_0_0[5] = get_internal_image(1813);
            images_bosstbplatform_3003_0_0[6] = get_internal_image(1828);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosstbplatform_3003(int x, int y)
{
    return new (Active::pool.create()) BossTBPlatform_3003(x, y);
}
static Image* images_bosslavasplashleft1_3004_0_0[6];
static Direction direction_bosslavasplashleft1_3004_0_0 = {0, 75, 75, 0, -1, images_bosslavasplashleft1_3004_0_0, 6};
static Animation anim_bosslavasplashleft1_3004_0 = {&direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, NULL, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0, &direction_bosslavasplashleft1_3004_0_0};
static Animation * anim_array_bosslavasplashleft1_3004[1] = {&anim_bosslavasplashleft1_3004_0};
static Animations anim_bosslavasplashleft1_3004 = {1, &anim_array_bosslavasplashleft1_3004[0]};
static bool anim_bosslavasplashleft1_3004_initialized;
class BossLavaSplashLeft1_3004 : public Active
{
public:
    BossLavaSplashLeft1_3004(int x, int y) : Active(x, y, BossLavaSplashLeft1_3004_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LavaSplashLeft 1", 21);
#endif
        set_visible(false);
        this->animations = &anim_bosslavasplashleft1_3004;
        if (!anim_bosslavasplashleft1_3004_initialized) {
            anim_bosslavasplashleft1_3004_initialized = true;
            images_bosslavasplashleft1_3004_0_0[0] = get_internal_image(12367);
            images_bosslavasplashleft1_3004_0_0[1] = get_internal_image(12368);
            images_bosslavasplashleft1_3004_0_0[2] = get_internal_image(12369);
            images_bosslavasplashleft1_3004_0_0[3] = get_internal_image(12370);
            images_bosslavasplashleft1_3004_0_0[4] = get_internal_image(12373);
            images_bosslavasplashleft1_3004_0_0[5] = get_internal_image(12374);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslavasplashleft1_3004(int x, int y)
{
    return new (Active::pool.create()) BossLavaSplashLeft1_3004(x, y);
}
static Image* images_bosslavasplashright1_3005_0_0[6];
static Direction direction_bosslavasplashright1_3005_0_0 = {0, 75, 75, 0, -1, images_bosslavasplashright1_3005_0_0, 6};
static Animation anim_bosslavasplashright1_3005_0 = {&direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, NULL, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0, &direction_bosslavasplashright1_3005_0_0};
static Animation * anim_array_bosslavasplashright1_3005[1] = {&anim_bosslavasplashright1_3005_0};
static Animations anim_bosslavasplashright1_3005 = {1, &anim_array_bosslavasplashright1_3005[0]};
static bool anim_bosslavasplashright1_3005_initialized;
class BossLavaSplashRight1_3005 : public Active
{
public:
    BossLavaSplashRight1_3005(int x, int y) : Active(x, y, BossLavaSplashRight1_3005_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LavaSplashRight 1", 22);
#endif
        set_visible(false);
        this->animations = &anim_bosslavasplashright1_3005;
        if (!anim_bosslavasplashright1_3005_initialized) {
            anim_bosslavasplashright1_3005_initialized = true;
            images_bosslavasplashright1_3005_0_0[0] = get_internal_image(12367);
            images_bosslavasplashright1_3005_0_0[1] = get_internal_image(12368);
            images_bosslavasplashright1_3005_0_0[2] = get_internal_image(12369);
            images_bosslavasplashright1_3005_0_0[3] = get_internal_image(12370);
            images_bosslavasplashright1_3005_0_0[4] = get_internal_image(12373);
            images_bosslavasplashright1_3005_0_0[5] = get_internal_image(12374);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslavasplashright1_3005(int x, int y)
{
    return new (Active::pool.create()) BossLavaSplashRight1_3005(x, y);
}
static Image* images_bosssyntaxsquidhitbox_3006_0_0[1];
static Direction direction_bosssyntaxsquidhitbox_3006_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxsquidhitbox_3006_0_0, 1};
static Image* images_bosssyntaxsquidhitbox_3006_0_8[1];
static Direction direction_bosssyntaxsquidhitbox_3006_0_8 = {8, 50, 50, 0, 1, images_bosssyntaxsquidhitbox_3006_0_8, 1};
static Animation anim_bosssyntaxsquidhitbox_3006_0 = {&direction_bosssyntaxsquidhitbox_3006_0_0, &direction_bosssyntaxsquidhitbox_3006_0_0, &direction_bosssyntaxsquidhitbox_3006_0_0, &direction_bosssyntaxsquidhitbox_3006_0_0, NULL, &direction_bosssyntaxsquidhitbox_3006_0_8, &direction_bosssyntaxsquidhitbox_3006_0_8, &direction_bosssyntaxsquidhitbox_3006_0_8, &direction_bosssyntaxsquidhitbox_3006_0_8, &direction_bosssyntaxsquidhitbox_3006_0_8, &direction_bosssyntaxsquidhitbox_3006_0_8, &direction_bosssyntaxsquidhitbox_3006_0_8, &direction_bosssyntaxsquidhitbox_3006_0_8, &direction_bosssyntaxsquidhitbox_3006_0_8, &direction_bosssyntaxsquidhitbox_3006_0_8, &direction_bosssyntaxsquidhitbox_3006_0_8, &direction_bosssyntaxsquidhitbox_3006_0_8, &direction_bosssyntaxsquidhitbox_3006_0_8, &direction_bosssyntaxsquidhitbox_3006_0_8, &direction_bosssyntaxsquidhitbox_3006_0_8, NULL, &direction_bosssyntaxsquidhitbox_3006_0_0, &direction_bosssyntaxsquidhitbox_3006_0_0, &direction_bosssyntaxsquidhitbox_3006_0_0, &direction_bosssyntaxsquidhitbox_3006_0_0, &direction_bosssyntaxsquidhitbox_3006_0_0, &direction_bosssyntaxsquidhitbox_3006_0_0, &direction_bosssyntaxsquidhitbox_3006_0_0, &direction_bosssyntaxsquidhitbox_3006_0_0, &direction_bosssyntaxsquidhitbox_3006_0_0, &direction_bosssyntaxsquidhitbox_3006_0_0, &direction_bosssyntaxsquidhitbox_3006_0_0};
static Animation * anim_array_bosssyntaxsquidhitbox_3006[1] = {&anim_bosssyntaxsquidhitbox_3006_0};
static Animations anim_bosssyntaxsquidhitbox_3006 = {1, &anim_array_bosssyntaxsquidhitbox_3006[0]};
static bool anim_bosssyntaxsquidhitbox_3006_initialized;
class BossSyntaxSquidHitbox_3006 : public Active
{
public:
    BossSyntaxSquidHitbox_3006(int x, int y) : Active(x, y, BossSyntaxSquidHitbox_3006_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidHitbox", 22);
#endif
        set_visible(false);
        this->animations = &anim_bosssyntaxsquidhitbox_3006;
        if (!anim_bosssyntaxsquidhitbox_3006_initialized) {
            anim_bosssyntaxsquidhitbox_3006_initialized = true;
            images_bosssyntaxsquidhitbox_3006_0_0[0] = get_internal_image(12550);
            images_bosssyntaxsquidhitbox_3006_0_8[0] = get_internal_image(6000);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
    }
};
FrameObject * create_bosssyntaxsquidhitbox_3006(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidHitbox_3006(x, y);
}
static Image* images_bosslavasplashleft2_3007_0_0[6];
static Direction direction_bosslavasplashleft2_3007_0_0 = {0, 75, 75, 0, -1, images_bosslavasplashleft2_3007_0_0, 6};
static Animation anim_bosslavasplashleft2_3007_0 = {&direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, NULL, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0, &direction_bosslavasplashleft2_3007_0_0};
static Animation * anim_array_bosslavasplashleft2_3007[1] = {&anim_bosslavasplashleft2_3007_0};
static Animations anim_bosslavasplashleft2_3007 = {1, &anim_array_bosslavasplashleft2_3007[0]};
static bool anim_bosslavasplashleft2_3007_initialized;
class BossLavaSplashLeft2_3007 : public Active
{
public:
    BossLavaSplashLeft2_3007(int x, int y) : Active(x, y, BossLavaSplashLeft2_3007_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LavaSplashLeft 2", 21);
#endif
        set_visible(false);
        this->animations = &anim_bosslavasplashleft2_3007;
        if (!anim_bosslavasplashleft2_3007_initialized) {
            anim_bosslavasplashleft2_3007_initialized = true;
            images_bosslavasplashleft2_3007_0_0[0] = get_internal_image(12552);
            images_bosslavasplashleft2_3007_0_0[1] = get_internal_image(12553);
            images_bosslavasplashleft2_3007_0_0[2] = get_internal_image(12554);
            images_bosslavasplashleft2_3007_0_0[3] = get_internal_image(12555);
            images_bosslavasplashleft2_3007_0_0[4] = get_internal_image(12556);
            images_bosslavasplashleft2_3007_0_0[5] = get_internal_image(12557);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslavasplashleft2_3007(int x, int y)
{
    return new (Active::pool.create()) BossLavaSplashLeft2_3007(x, y);
}
static Image* images_bosslavasplashright2_3008_0_0[6];
static Direction direction_bosslavasplashright2_3008_0_0 = {0, 75, 75, 0, -1, images_bosslavasplashright2_3008_0_0, 6};
static Animation anim_bosslavasplashright2_3008_0 = {&direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, NULL, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0, &direction_bosslavasplashright2_3008_0_0};
static Animation * anim_array_bosslavasplashright2_3008[1] = {&anim_bosslavasplashright2_3008_0};
static Animations anim_bosslavasplashright2_3008 = {1, &anim_array_bosslavasplashright2_3008[0]};
static bool anim_bosslavasplashright2_3008_initialized;
class BossLavaSplashRight2_3008 : public Active
{
public:
    BossLavaSplashRight2_3008(int x, int y) : Active(x, y, BossLavaSplashRight2_3008_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LavaSplashRight 2", 22);
#endif
        set_visible(false);
        this->animations = &anim_bosslavasplashright2_3008;
        if (!anim_bosslavasplashright2_3008_initialized) {
            anim_bosslavasplashright2_3008_initialized = true;
            images_bosslavasplashright2_3008_0_0[0] = get_internal_image(12552);
            images_bosslavasplashright2_3008_0_0[1] = get_internal_image(12553);
            images_bosslavasplashright2_3008_0_0[2] = get_internal_image(12554);
            images_bosslavasplashright2_3008_0_0[3] = get_internal_image(12555);
            images_bosslavasplashright2_3008_0_0[4] = get_internal_image(12556);
            images_bosslavasplashright2_3008_0_0[5] = get_internal_image(12557);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslavasplashright2_3008(int x, int y)
{
    return new (Active::pool.create()) BossLavaSplashRight2_3008(x, y);
}
class LevelParallaxPiece0_3009 : public SystemBox
{
public:
    LevelParallaxPiece0_3009(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3009_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 380;
        image = get_internal_image(462);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3009(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3009(x, y);
}
class LevelParallaxPiece1_3010 : public SystemBox
{
public:
    LevelParallaxPiece1_3010(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3010_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 80;
        image = get_internal_image(279);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3010(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3010(x, y);
}
class LevelParallaxPiece2_3011 : public SystemBox
{
public:
    LevelParallaxPiece2_3011(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_3011_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 180;
        image = get_internal_image(13605);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_3011(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_3011(x, y);
}
class LevelParallaxPiece5_3012 : public SystemBox
{
public:
    LevelParallaxPiece5_3012(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_3012_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 104;
        image = get_internal_image(5681);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_3012(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_3012(x, y);
}
class LevelParallaxPiece6_3013 : public SystemBox
{
public:
    LevelParallaxPiece6_3013(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_3013_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 128;
        image = get_internal_image(13606);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_3013(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_3013(x, y);
}
static Image* images_enemysleepgas_3014_0_0[4];
static Direction direction_enemysleepgas_3014_0_0 = {0, 15, 15, 0, -1, images_enemysleepgas_3014_0_0, 4};
static Animation anim_enemysleepgas_3014_0 = {&direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, NULL, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0, &direction_enemysleepgas_3014_0_0};
static Animation * anim_array_enemysleepgas_3014[1] = {&anim_enemysleepgas_3014_0};
static Animations anim_enemysleepgas_3014 = {1, &anim_array_enemysleepgas_3014[0]};
static bool anim_enemysleepgas_3014_initialized;
class EnemySleepGas_3014 : public Active
{
public:
    EnemySleepGas_3014(int x, int y) : Active(x, y, EnemySleepGas_3014_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_SleepGas", 14);
#endif
        this->animations = &anim_enemysleepgas_3014;
        if (!anim_enemysleepgas_3014_initialized) {
            anim_enemysleepgas_3014_initialized = true;
            images_enemysleepgas_3014_0_0[0] = get_internal_image(10614);
            images_enemysleepgas_3014_0_0[1] = get_internal_image(6652);
            images_enemysleepgas_3014_0_0[2] = get_internal_image(12587);
            images_enemysleepgas_3014_0_0[3] = get_internal_image(12589);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 159);
        create_alterables();
        alterables->values.set(1, 4);
    }
};
FrameObject * create_enemysleepgas_3014(int x, int y)
{
    return new (Active::pool.create()) EnemySleepGas_3014(x, y);
}
static Image* images_effectsconfetti_3015_0_0[12];
static Direction direction_effectsconfetti_3015_0_0 = {0, 50, 50, 0, -1, images_effectsconfetti_3015_0_0, 12};
static Animation anim_effectsconfetti_3015_0 = {&direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, NULL, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0, &direction_effectsconfetti_3015_0_0};
static Animation * anim_array_effectsconfetti_3015[1] = {&anim_effectsconfetti_3015_0};
static Animations anim_effectsconfetti_3015 = {1, &anim_array_effectsconfetti_3015[0]};
static bool anim_effectsconfetti_3015_initialized;
class EffectsConfetti_3015 : public Active
{
public:
    EffectsConfetti_3015(int x, int y) : Active(x, y, EffectsConfetti_3015_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_Confetti", 16);
#endif
        this->animations = &anim_effectsconfetti_3015;
        if (!anim_effectsconfetti_3015_initialized) {
            anim_effectsconfetti_3015_initialized = true;
            images_effectsconfetti_3015_0_0[0] = get_internal_image(4596);
            images_effectsconfetti_3015_0_0[1] = get_internal_image(4610);
            images_effectsconfetti_3015_0_0[2] = get_internal_image(4611);
            images_effectsconfetti_3015_0_0[3] = get_internal_image(4613);
            images_effectsconfetti_3015_0_0[4] = get_internal_image(4614);
            images_effectsconfetti_3015_0_0[5] = get_internal_image(4612);
            images_effectsconfetti_3015_0_0[6] = get_internal_image(4596);
            images_effectsconfetti_3015_0_0[7] = get_internal_image(4615);
            images_effectsconfetti_3015_0_0[8] = get_internal_image(4616);
            images_effectsconfetti_3015_0_0[9] = get_internal_image(4617);
            images_effectsconfetti_3015_0_0[10] = get_internal_image(4618);
            images_effectsconfetti_3015_0_0[11] = get_internal_image(4619);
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
FrameObject * create_effectsconfetti_3015(int x, int y)
{
    return new (Active::pool.create()) EffectsConfetti_3015(x, y);
}
static Image* images_enemystinger_3016_0_0[6];
static Direction direction_enemystinger_3016_0_0 = {0, 50, 50, 0, -1, images_enemystinger_3016_0_0, 6};
static Image* images_enemystinger_3016_0_8[9];
static Direction direction_enemystinger_3016_0_8 = {8, 90, 90, 0, -1, images_enemystinger_3016_0_8, 9};
static Image* images_enemystinger_3016_0_16[6];
static Direction direction_enemystinger_3016_0_16 = {16, 50, 50, 0, -1, images_enemystinger_3016_0_16, 6};
static Animation anim_enemystinger_3016_0 = {&direction_enemystinger_3016_0_0, &direction_enemystinger_3016_0_0, &direction_enemystinger_3016_0_0, &direction_enemystinger_3016_0_0, NULL, &direction_enemystinger_3016_0_8, &direction_enemystinger_3016_0_8, &direction_enemystinger_3016_0_8, &direction_enemystinger_3016_0_8, &direction_enemystinger_3016_0_8, &direction_enemystinger_3016_0_8, &direction_enemystinger_3016_0_8, NULL, &direction_enemystinger_3016_0_16, &direction_enemystinger_3016_0_16, &direction_enemystinger_3016_0_16, &direction_enemystinger_3016_0_16, &direction_enemystinger_3016_0_16, &direction_enemystinger_3016_0_16, &direction_enemystinger_3016_0_16, &direction_enemystinger_3016_0_16, &direction_enemystinger_3016_0_16, &direction_enemystinger_3016_0_16, &direction_enemystinger_3016_0_16, NULL, &direction_enemystinger_3016_0_0, &direction_enemystinger_3016_0_0, &direction_enemystinger_3016_0_0, &direction_enemystinger_3016_0_0, &direction_enemystinger_3016_0_0, &direction_enemystinger_3016_0_0, &direction_enemystinger_3016_0_0};
static Image* images_enemystinger_3016_1_0[3];
static Direction direction_enemystinger_3016_1_0 = {0, 90, 90, 0, -1, images_enemystinger_3016_1_0, 3};
static Image* images_enemystinger_3016_1_8[1];
static Direction direction_enemystinger_3016_1_8 = {8, 50, 50, 0, 1, images_enemystinger_3016_1_8, 1};
static Image* images_enemystinger_3016_1_16[3];
static Direction direction_enemystinger_3016_1_16 = {16, 90, 90, 0, -1, images_enemystinger_3016_1_16, 3};
static Animation anim_enemystinger_3016_1 = {&direction_enemystinger_3016_1_0, &direction_enemystinger_3016_1_0, &direction_enemystinger_3016_1_0, &direction_enemystinger_3016_1_0, NULL, &direction_enemystinger_3016_1_8, &direction_enemystinger_3016_1_8, &direction_enemystinger_3016_1_8, &direction_enemystinger_3016_1_8, &direction_enemystinger_3016_1_8, &direction_enemystinger_3016_1_8, &direction_enemystinger_3016_1_8, NULL, &direction_enemystinger_3016_1_16, &direction_enemystinger_3016_1_16, &direction_enemystinger_3016_1_16, &direction_enemystinger_3016_1_16, &direction_enemystinger_3016_1_16, &direction_enemystinger_3016_1_16, &direction_enemystinger_3016_1_16, &direction_enemystinger_3016_1_16, &direction_enemystinger_3016_1_16, &direction_enemystinger_3016_1_16, &direction_enemystinger_3016_1_16, NULL, &direction_enemystinger_3016_1_0, &direction_enemystinger_3016_1_0, &direction_enemystinger_3016_1_0, &direction_enemystinger_3016_1_0, &direction_enemystinger_3016_1_0, &direction_enemystinger_3016_1_0, &direction_enemystinger_3016_1_0};
static Image* images_enemystinger_3016_8_0[1];
static Direction direction_enemystinger_3016_8_0 = {0, 50, 50, 0, -1, images_enemystinger_3016_8_0, 1};
static Image* images_enemystinger_3016_8_16[1];
static Direction direction_enemystinger_3016_8_16 = {16, 50, 50, 0, -1, images_enemystinger_3016_8_16, 1};
static Animation anim_enemystinger_3016_8 = {&direction_enemystinger_3016_8_0, &direction_enemystinger_3016_8_0, &direction_enemystinger_3016_8_0, &direction_enemystinger_3016_8_0, &direction_enemystinger_3016_8_0, &direction_enemystinger_3016_8_0, &direction_enemystinger_3016_8_0, &direction_enemystinger_3016_8_0, NULL, &direction_enemystinger_3016_8_16, &direction_enemystinger_3016_8_16, &direction_enemystinger_3016_8_16, &direction_enemystinger_3016_8_16, &direction_enemystinger_3016_8_16, &direction_enemystinger_3016_8_16, &direction_enemystinger_3016_8_16, &direction_enemystinger_3016_8_16, &direction_enemystinger_3016_8_16, &direction_enemystinger_3016_8_16, &direction_enemystinger_3016_8_16, &direction_enemystinger_3016_8_16, &direction_enemystinger_3016_8_16, &direction_enemystinger_3016_8_16, &direction_enemystinger_3016_8_16, NULL, &direction_enemystinger_3016_8_0, &direction_enemystinger_3016_8_0, &direction_enemystinger_3016_8_0, &direction_enemystinger_3016_8_0, &direction_enemystinger_3016_8_0, &direction_enemystinger_3016_8_0, &direction_enemystinger_3016_8_0};
static Image* images_enemystinger_3016_9_0[2];
static Direction direction_enemystinger_3016_9_0 = {0, 50, 50, 1, -1, images_enemystinger_3016_9_0, 2};
static Image* images_enemystinger_3016_9_16[2];
static Direction direction_enemystinger_3016_9_16 = {16, 50, 50, 1, -1, images_enemystinger_3016_9_16, 2};
static Animation anim_enemystinger_3016_9 = {&direction_enemystinger_3016_9_0, &direction_enemystinger_3016_9_0, &direction_enemystinger_3016_9_0, &direction_enemystinger_3016_9_0, &direction_enemystinger_3016_9_0, &direction_enemystinger_3016_9_0, &direction_enemystinger_3016_9_0, &direction_enemystinger_3016_9_0, NULL, &direction_enemystinger_3016_9_16, &direction_enemystinger_3016_9_16, &direction_enemystinger_3016_9_16, &direction_enemystinger_3016_9_16, &direction_enemystinger_3016_9_16, &direction_enemystinger_3016_9_16, &direction_enemystinger_3016_9_16, &direction_enemystinger_3016_9_16, &direction_enemystinger_3016_9_16, &direction_enemystinger_3016_9_16, &direction_enemystinger_3016_9_16, &direction_enemystinger_3016_9_16, &direction_enemystinger_3016_9_16, &direction_enemystinger_3016_9_16, &direction_enemystinger_3016_9_16, NULL, &direction_enemystinger_3016_9_0, &direction_enemystinger_3016_9_0, &direction_enemystinger_3016_9_0, &direction_enemystinger_3016_9_0, &direction_enemystinger_3016_9_0, &direction_enemystinger_3016_9_0, &direction_enemystinger_3016_9_0};
static Image* images_enemystinger_3016_11_0[3];
static Direction direction_enemystinger_3016_11_0 = {0, 90, 90, 0, -1, images_enemystinger_3016_11_0, 3};
static Image* images_enemystinger_3016_11_8[1];
static Direction direction_enemystinger_3016_11_8 = {8, 50, 50, 0, 1, images_enemystinger_3016_11_8, 1};
static Image* images_enemystinger_3016_11_16[3];
static Direction direction_enemystinger_3016_11_16 = {16, 90, 90, 0, -1, images_enemystinger_3016_11_16, 3};
static Animation anim_enemystinger_3016_11 = {&direction_enemystinger_3016_11_0, &direction_enemystinger_3016_11_0, &direction_enemystinger_3016_11_0, &direction_enemystinger_3016_11_0, NULL, &direction_enemystinger_3016_11_8, &direction_enemystinger_3016_11_8, &direction_enemystinger_3016_11_8, &direction_enemystinger_3016_11_8, &direction_enemystinger_3016_11_8, &direction_enemystinger_3016_11_8, &direction_enemystinger_3016_11_8, NULL, &direction_enemystinger_3016_11_16, &direction_enemystinger_3016_11_16, &direction_enemystinger_3016_11_16, &direction_enemystinger_3016_11_16, &direction_enemystinger_3016_11_16, &direction_enemystinger_3016_11_16, &direction_enemystinger_3016_11_16, &direction_enemystinger_3016_11_16, &direction_enemystinger_3016_11_16, &direction_enemystinger_3016_11_16, &direction_enemystinger_3016_11_16, NULL, &direction_enemystinger_3016_11_0, &direction_enemystinger_3016_11_0, &direction_enemystinger_3016_11_0, &direction_enemystinger_3016_11_0, &direction_enemystinger_3016_11_0, &direction_enemystinger_3016_11_0, &direction_enemystinger_3016_11_0};
static Animation * anim_array_enemystinger_3016[12] = {&anim_enemystinger_3016_0, &anim_enemystinger_3016_1, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemystinger_3016_8, &anim_enemystinger_3016_9, NULL, &anim_enemystinger_3016_11};
static Animations anim_enemystinger_3016 = {12, &anim_array_enemystinger_3016[0]};
static bool anim_enemystinger_3016_initialized;
class EnemyStinger_3016 : public Active
{
public:
    EnemyStinger_3016(int x, int y) : Active(x, y, EnemyStinger_3016_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Stinger", 13);
#endif
        this->animations = &anim_enemystinger_3016;
        if (!anim_enemystinger_3016_initialized) {
            anim_enemystinger_3016_initialized = true;
            images_enemystinger_3016_0_0[0] = get_internal_image(6656);
            images_enemystinger_3016_0_0[1] = get_internal_image(12586);
            images_enemystinger_3016_0_0[2] = get_internal_image(12596);
            images_enemystinger_3016_0_0[3] = get_internal_image(12617);
            images_enemystinger_3016_0_0[4] = get_internal_image(12618);
            images_enemystinger_3016_0_0[5] = get_internal_image(12619);
            images_enemystinger_3016_0_8[0] = get_internal_image(12620);
            images_enemystinger_3016_0_8[1] = get_internal_image(12621);
            images_enemystinger_3016_0_8[2] = get_internal_image(12622);
            images_enemystinger_3016_0_8[3] = get_internal_image(12623);
            images_enemystinger_3016_0_8[4] = get_internal_image(12624);
            images_enemystinger_3016_0_8[5] = get_internal_image(12625);
            images_enemystinger_3016_0_8[6] = get_internal_image(12626);
            images_enemystinger_3016_0_8[7] = get_internal_image(12627);
            images_enemystinger_3016_0_8[8] = get_internal_image(12628);
            images_enemystinger_3016_0_16[0] = get_internal_image(12629);
            images_enemystinger_3016_0_16[1] = get_internal_image(12630);
            images_enemystinger_3016_0_16[2] = get_internal_image(12631);
            images_enemystinger_3016_0_16[3] = get_internal_image(12632);
            images_enemystinger_3016_0_16[4] = get_internal_image(12633);
            images_enemystinger_3016_0_16[5] = get_internal_image(12634);
            images_enemystinger_3016_1_0[0] = get_internal_image(12635);
            images_enemystinger_3016_1_0[1] = get_internal_image(12636);
            images_enemystinger_3016_1_0[2] = get_internal_image(12637);
            images_enemystinger_3016_1_8[0] = get_internal_image(12638);
            images_enemystinger_3016_1_16[0] = get_internal_image(12639);
            images_enemystinger_3016_1_16[1] = get_internal_image(12640);
            images_enemystinger_3016_1_16[2] = get_internal_image(12641);
            images_enemystinger_3016_8_0[0] = get_internal_image(12619);
            images_enemystinger_3016_8_16[0] = get_internal_image(12642);
            images_enemystinger_3016_9_0[0] = get_internal_image(12643);
            images_enemystinger_3016_9_0[1] = get_internal_image(12644);
            images_enemystinger_3016_9_16[0] = get_internal_image(12645);
            images_enemystinger_3016_9_16[1] = get_internal_image(12646);
            images_enemystinger_3016_11_0[0] = get_internal_image(12635);
            images_enemystinger_3016_11_0[1] = get_internal_image(12636);
            images_enemystinger_3016_11_0[2] = get_internal_image(12637);
            images_enemystinger_3016_11_8[0] = get_internal_image(12638);
            images_enemystinger_3016_11_16[0] = get_internal_image(12639);
            images_enemystinger_3016_11_16[1] = get_internal_image(12640);
            images_enemystinger_3016_11_16[2] = get_internal_image(12641);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(4, 4);
    }
};
FrameObject * create_enemystinger_3016(int x, int y)
{
    return new (Active::pool.create()) EnemyStinger_3016(x, y);
}
class PLBackwall7_3017 : public Backdrop
{
public:
    PLBackwall7_3017(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Backwall 7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BACKWALL_7
        manager.frame->back_instances[BACK_ID_PL_BACKWALL_7].push_back(this);
#endif
        image = get_internal_image(12735);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plbackwall7_3017(int x, int y)
{
    return new (Backdrop::pool.create()) PLBackwall7_3017(x, y);
}
class PLBackwall9_3018 : public Backdrop
{
public:
    PLBackwall9_3018(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Backwall 9", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BACKWALL_9
        manager.frame->back_instances[BACK_ID_PL_BACKWALL_9].push_back(this);
#endif
        image = get_internal_image(12737);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plbackwall9_3018(int x, int y)
{
    return new (Backdrop::pool.create()) PLBackwall9_3018(x, y);
}
class PLBackwall4_3019 : public Backdrop
{
public:
    PLBackwall4_3019(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Backwall 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BACKWALL_4
        manager.frame->back_instances[BACK_ID_PL_BACKWALL_4].push_back(this);
#endif
        image = get_internal_image(12309);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plbackwall4_3019(int x, int y)
{
    return new (Backdrop::pool.create()) PLBackwall4_3019(x, y);
}
class PLBackwall1_3020 : public Backdrop
{
public:
    PLBackwall1_3020(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Backwall 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BACKWALL_1
        manager.frame->back_instances[BACK_ID_PL_BACKWALL_1].push_back(this);
#endif
        image = get_internal_image(12703);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plbackwall1_3020(int x, int y)
{
    return new (Backdrop::pool.create()) PLBackwall1_3020(x, y);
}
class PLBackwall5_3021 : public Backdrop
{
public:
    PLBackwall5_3021(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Backwall 5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BACKWALL_5
        manager.frame->back_instances[BACK_ID_PL_BACKWALL_5].push_back(this);
#endif
        image = get_internal_image(12728);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plbackwall5_3021(int x, int y)
{
    return new (Backdrop::pool.create()) PLBackwall5_3021(x, y);
}
class PLBackwall6_3022 : public Backdrop
{
public:
    PLBackwall6_3022(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Backwall 6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BACKWALL_6
        manager.frame->back_instances[BACK_ID_PL_BACKWALL_6].push_back(this);
#endif
        image = get_internal_image(12729);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plbackwall6_3022(int x, int y)
{
    return new (Backdrop::pool.create()) PLBackwall6_3022(x, y);
}
class PLRuins5_3023 : public Backdrop
{
public:
    PLRuins5_3023(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ruins 5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUINS_5
        manager.frame->back_instances[BACK_ID_PL_RUINS_5].push_back(this);
#endif
        image = get_internal_image(12717);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plruins5_3023(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuins5_3023(x, y);
}
class PLPlant1_3024 : public Backdrop
{
public:
    PLPlant1_3024(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Plant 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_PLANT_1
        manager.frame->back_instances[BACK_ID_PL_PLANT_1].push_back(this);
#endif
        image = get_internal_image(13585);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plplant1_3024(int x, int y)
{
    return new (Backdrop::pool.create()) PLPlant1_3024(x, y);
}
class PLPlant2_3025 : public Backdrop
{
public:
    PLPlant2_3025(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Plant 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_PLANT_2
        manager.frame->back_instances[BACK_ID_PL_PLANT_2].push_back(this);
#endif
        image = get_internal_image(13583);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plplant2_3025(int x, int y)
{
    return new (Backdrop::pool.create()) PLPlant2_3025(x, y);
}
class PLSignUp3_3026 : public Backdrop
{
public:
    PLSignUp3_3026(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_SignUp 3", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_SIGNUP_3
        manager.frame->back_instances[BACK_ID_PL_SIGNUP_3].push_back(this);
#endif
        image = get_internal_image(12769);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plsignup3_3026(int x, int y)
{
    return new (Backdrop::pool.create()) PLSignUp3_3026(x, y);
}
class PLRuins3_3027 : public Backdrop
{
public:
    PLRuins3_3027(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ruins 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUINS_3
        manager.frame->back_instances[BACK_ID_PL_RUINS_3].push_back(this);
#endif
        image = get_internal_image(13586);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plruins3_3027(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuins3_3027(x, y);
}
class PLBackwall2_3028 : public Backdrop
{
public:
    PLBackwall2_3028(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Backwall 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BACKWALL_2
        manager.frame->back_instances[BACK_ID_PL_BACKWALL_2].push_back(this);
#endif
        image = get_internal_image(12711);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plbackwall2_3028(int x, int y)
{
    return new (Backdrop::pool.create()) PLBackwall2_3028(x, y);
}
