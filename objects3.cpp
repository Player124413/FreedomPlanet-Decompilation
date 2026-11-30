#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class QuickBackdrop_210 : public QuickBackdrop
{
public:
    QuickBackdrop_210(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 208;
        height = 128;
        color = Color(0, 0, 0);
        gradient_type = NONE_GRADIENT;
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_210(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_210(x, y);
}
class CheckerPattern_211 : public SystemBox
{
public:
    CheckerPattern_211(int x, int y) : SystemBox(x, y, CheckerPattern_211_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Checker pattern", 15);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 320;
        image = get_internal_image(907);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_checkerpattern_211(int x, int y)
{
    return new (SystemBox::pool.create()) CheckerPattern_211(x, y);
}
static Image* images_recordback_212_0_0[1];
static Direction direction_recordback_212_0_0 = {0, 50, 50, 0, 1, images_recordback_212_0_0, 1};
static Animation anim_recordback_212_0 = {&direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, NULL, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0, &direction_recordback_212_0_0};
static Animation * anim_array_recordback_212[1] = {&anim_recordback_212_0};
static Animations anim_recordback_212 = {1, &anim_array_recordback_212[0]};
static bool anim_recordback_212_initialized;
class RecordBack_212 : public Active
{
public:
    RecordBack_212(int x, int y) : Active(x, y, RecordBack_212_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Record Back", 11);
#endif
        set_visible(false);
        this->animations = &anim_recordback_212;
        if (!anim_recordback_212_initialized) {
            anim_recordback_212_initialized = true;
            images_recordback_212_0_0[0] = get_internal_image(3832);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_recordback_212(int x, int y)
{
    return new (Active::pool.create()) RecordBack_212(x, y);
}
static Image* images_sweep_213_0_0[1];
static Direction direction_sweep_213_0_0 = {0, 50, 50, 0, 1, images_sweep_213_0_0, 1};
static Animation anim_sweep_213_0 = {&direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, NULL, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0, &direction_sweep_213_0_0};
static Animation * anim_array_sweep_213[1] = {&anim_sweep_213_0};
static Animations anim_sweep_213 = {1, &anim_array_sweep_213[0]};
static bool anim_sweep_213_initialized;
class Sweep_213 : public Active
{
public:
    Sweep_213(int x, int y) : Active(x, y, Sweep_213_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Sweep", 5);
#endif
        this->animations = &anim_sweep_213;
        if (!anim_sweep_213_initialized) {
            anim_sweep_213_initialized = true;
            images_sweep_213_0_0[0] = get_internal_image(1272);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_sweep_213(int x, int y)
{
    return new (Active::pool.create()) Sweep_213(x, y);
}
static Image* images_mahjong_215_0_0[1];
static Direction direction_mahjong_215_0_0 = {0, 50, 50, 0, 1, images_mahjong_215_0_0, 1};
static Animation anim_mahjong_215_0 = {&direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, NULL, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0, &direction_mahjong_215_0_0};
static Animation * anim_array_mahjong_215[1] = {&anim_mahjong_215_0};
static Animations anim_mahjong_215 = {1, &anim_array_mahjong_215[0]};
static bool anim_mahjong_215_initialized;
class Mahjong_215 : public Active
{
public:
    Mahjong_215(int x, int y) : Active(x, y, Mahjong_215_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Mahjong", 7);
#endif
        set_visible(false);
        this->animations = &anim_mahjong_215;
        if (!anim_mahjong_215_initialized) {
            anim_mahjong_215_initialized = true;
            images_mahjong_215_0_0[0] = get_internal_image(5330);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_mahjong_215(int x, int y)
{
    return new (Active::pool.create()) Mahjong_215(x, y);
}
static Image* images_start_216_0_0[1];
static Direction direction_start_216_0_0 = {0, 50, 50, 0, 1, images_start_216_0_0, 1};
static Animation anim_start_216_0 = {&direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, NULL, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0, &direction_start_216_0_0};
static Animation * anim_array_start_216[1] = {&anim_start_216_0};
static Animations anim_start_216 = {1, &anim_array_start_216[0]};
static bool anim_start_216_initialized;
class Start_216 : public Active
{
public:
    Start_216(int x, int y) : Active(x, y, Start_216_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Start\?", 6);
#endif
        this->animations = &anim_start_216;
        if (!anim_start_216_initialized) {
            anim_start_216_initialized = true;
            images_start_216_0_0[0] = get_internal_image(3412);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_start_216(int x, int y)
{
    return new (Active::pool.create()) Start_216(x, y);
}
static Image* images_recordcolon2_217_0_0[1];
static Direction direction_recordcolon2_217_0_0 = {0, 50, 50, 0, 1, images_recordcolon2_217_0_0, 1};
static Animation anim_recordcolon2_217_0 = {&direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, NULL, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0, &direction_recordcolon2_217_0_0};
static Animation * anim_array_recordcolon2_217[1] = {&anim_recordcolon2_217_0};
static Animations anim_recordcolon2_217 = {1, &anim_array_recordcolon2_217[0]};
static bool anim_recordcolon2_217_initialized;
class RecordColon2_217 : public Active
{
public:
    RecordColon2_217(int x, int y) : Active(x, y, RecordColon2_217_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Record_Colon 2", 14);
#endif
        this->animations = &anim_recordcolon2_217;
        if (!anim_recordcolon2_217_initialized) {
            anim_recordcolon2_217_initialized = true;
            images_recordcolon2_217_0_0[0] = get_internal_image(8267);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_recordcolon2_217(int x, int y)
{
    return new (Active::pool.create()) RecordColon2_217(x, y);
}
static Image* images_recordlabel_218_0_0[1];
static Direction direction_recordlabel_218_0_0 = {0, 50, 50, 0, 1, images_recordlabel_218_0_0, 1};
static Image* images_recordlabel_218_0_8[1];
static Direction direction_recordlabel_218_0_8 = {8, 50, 50, 0, 1, images_recordlabel_218_0_8, 1};
static Animation anim_recordlabel_218_0 = {&direction_recordlabel_218_0_0, &direction_recordlabel_218_0_0, &direction_recordlabel_218_0_0, &direction_recordlabel_218_0_0, NULL, &direction_recordlabel_218_0_8, &direction_recordlabel_218_0_8, &direction_recordlabel_218_0_8, &direction_recordlabel_218_0_8, &direction_recordlabel_218_0_8, &direction_recordlabel_218_0_8, &direction_recordlabel_218_0_8, &direction_recordlabel_218_0_8, &direction_recordlabel_218_0_8, &direction_recordlabel_218_0_8, &direction_recordlabel_218_0_8, &direction_recordlabel_218_0_8, &direction_recordlabel_218_0_8, &direction_recordlabel_218_0_8, &direction_recordlabel_218_0_8, NULL, &direction_recordlabel_218_0_0, &direction_recordlabel_218_0_0, &direction_recordlabel_218_0_0, &direction_recordlabel_218_0_0, &direction_recordlabel_218_0_0, &direction_recordlabel_218_0_0, &direction_recordlabel_218_0_0, &direction_recordlabel_218_0_0, &direction_recordlabel_218_0_0, &direction_recordlabel_218_0_0, &direction_recordlabel_218_0_0};
static Animation * anim_array_recordlabel_218[1] = {&anim_recordlabel_218_0};
static Animations anim_recordlabel_218 = {1, &anim_array_recordlabel_218[0]};
static bool anim_recordlabel_218_initialized;
class RecordLabel_218 : public Active
{
public:
    RecordLabel_218(int x, int y) : Active(x, y, RecordLabel_218_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Record Label", 12);
#endif
        this->animations = &anim_recordlabel_218;
        if (!anim_recordlabel_218_initialized) {
            anim_recordlabel_218_initialized = true;
            images_recordlabel_218_0_0[0] = get_internal_image(10579);
            images_recordlabel_218_0_8[0] = get_internal_image(10609);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_recordlabel_218(int x, int y)
{
    return new (Active::pool.create()) RecordLabel_218(x, y);
}
static Image* images_active11_219_0_0[1];
static Direction direction_active11_219_0_0 = {0, 50, 50, 0, 1, images_active11_219_0_0, 1};
static Animation anim_active11_219_0 = {&direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, NULL, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0, &direction_active11_219_0_0};
static Animation * anim_array_active11_219[1] = {&anim_active11_219_0};
static Animations anim_active11_219 = {1, &anim_array_active11_219[0]};
static bool anim_active11_219_initialized;
class Active11_219 : public Active
{
public:
    Active11_219(int x, int y) : Active(x, y, Active11_219_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 11", 9);
#endif
        this->animations = &anim_active11_219;
        if (!anim_active11_219_initialized) {
            anim_active11_219_initialized = true;
            images_active11_219_0_0[0] = get_internal_image(1179);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active11_219(int x, int y)
{
    return new (Active::pool.create()) Active11_219(x, y);
}
static Image* images_stageicon1_224_0_0[16];
static Direction direction_stageicon1_224_0_0 = {0, 50, 50, 0, 1, images_stageicon1_224_0_0, 16};
static Image* images_stageicon1_224_0_31[16];
static Direction direction_stageicon1_224_0_31 = {31, 0, 0, 0, 1, images_stageicon1_224_0_31, 16};
static Animation anim_stageicon1_224_0 = {&direction_stageicon1_224_0_0, &direction_stageicon1_224_0_0, &direction_stageicon1_224_0_0, &direction_stageicon1_224_0_0, &direction_stageicon1_224_0_0, &direction_stageicon1_224_0_0, &direction_stageicon1_224_0_0, &direction_stageicon1_224_0_0, &direction_stageicon1_224_0_0, &direction_stageicon1_224_0_0, &direction_stageicon1_224_0_0, &direction_stageicon1_224_0_0, &direction_stageicon1_224_0_0, &direction_stageicon1_224_0_0, &direction_stageicon1_224_0_0, &direction_stageicon1_224_0_0, &direction_stageicon1_224_0_31, &direction_stageicon1_224_0_31, &direction_stageicon1_224_0_31, &direction_stageicon1_224_0_31, &direction_stageicon1_224_0_31, &direction_stageicon1_224_0_31, &direction_stageicon1_224_0_31, &direction_stageicon1_224_0_31, &direction_stageicon1_224_0_31, &direction_stageicon1_224_0_31, &direction_stageicon1_224_0_31, &direction_stageicon1_224_0_31, &direction_stageicon1_224_0_31, &direction_stageicon1_224_0_31, &direction_stageicon1_224_0_31, &direction_stageicon1_224_0_31};
static Animation * anim_array_stageicon1_224[1] = {&anim_stageicon1_224_0};
static Animations anim_stageicon1_224 = {1, &anim_array_stageicon1_224[0]};
static bool anim_stageicon1_224_initialized;
class StageIcon1_224 : public Active
{
public:
    StageIcon1_224(int x, int y) : Active(x, y, StageIcon1_224_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Stage icon 1", 12);
#endif
        this->animations = &anim_stageicon1_224;
        if (!anim_stageicon1_224_initialized) {
            anim_stageicon1_224_initialized = true;
            images_stageicon1_224_0_0[0] = get_internal_image(2586);
            images_stageicon1_224_0_0[1] = get_internal_image(1721);
            images_stageicon1_224_0_0[2] = get_internal_image(4649);
            images_stageicon1_224_0_0[3] = get_internal_image(4674);
            images_stageicon1_224_0_0[4] = get_internal_image(1494);
            images_stageicon1_224_0_0[5] = get_internal_image(7291);
            images_stageicon1_224_0_0[6] = get_internal_image(11737);
            images_stageicon1_224_0_0[7] = get_internal_image(13017);
            images_stageicon1_224_0_0[8] = get_internal_image(666);
            images_stageicon1_224_0_0[9] = get_internal_image(10085);
            images_stageicon1_224_0_0[10] = get_internal_image(5863);
            images_stageicon1_224_0_0[11] = get_internal_image(5865);
            images_stageicon1_224_0_0[12] = get_internal_image(15102);
            images_stageicon1_224_0_0[13] = get_internal_image(15106);
            images_stageicon1_224_0_0[14] = get_internal_image(3837);
            images_stageicon1_224_0_0[15] = get_internal_image(2302);
            images_stageicon1_224_0_31[0] = get_internal_image(3580);
            images_stageicon1_224_0_31[1] = get_internal_image(1358);
            images_stageicon1_224_0_31[2] = get_internal_image(341);
            images_stageicon1_224_0_31[3] = get_internal_image(4676);
            images_stageicon1_224_0_31[4] = get_internal_image(2172);
            images_stageicon1_224_0_31[5] = get_internal_image(662);
            images_stageicon1_224_0_31[6] = get_internal_image(11735);
            images_stageicon1_224_0_31[7] = get_internal_image(13018);
            images_stageicon1_224_0_31[8] = get_internal_image(667);
            images_stageicon1_224_0_31[9] = get_internal_image(10086);
            images_stageicon1_224_0_31[10] = get_internal_image(5862);
            images_stageicon1_224_0_31[11] = get_internal_image(5864);
            images_stageicon1_224_0_31[12] = get_internal_image(15103);
            images_stageicon1_224_0_31[13] = get_internal_image(15110);
            images_stageicon1_224_0_31[14] = get_internal_image(3872);
            images_stageicon1_224_0_31[15] = get_internal_image(140);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 1);
    }
};
FrameObject * create_stageicon1_224(int x, int y)
{
    return new (Active::pool.create()) StageIcon1_224(x, y);
}
static Image* images_stagename_225_0_0[17];
static Direction direction_stagename_225_0_0 = {0, 0, 0, 0, 1, images_stagename_225_0_0, 17};
static Image* images_stagename_225_0_1[1];
static Direction direction_stagename_225_0_1 = {1, 50, 50, 0, 1, images_stagename_225_0_1, 1};
static Animation anim_stagename_225_0 = {&direction_stagename_225_0_0, &direction_stagename_225_0_1, &direction_stagename_225_0_1, &direction_stagename_225_0_1, &direction_stagename_225_0_1, &direction_stagename_225_0_1, &direction_stagename_225_0_1, &direction_stagename_225_0_1, &direction_stagename_225_0_1, &direction_stagename_225_0_1, &direction_stagename_225_0_1, &direction_stagename_225_0_1, &direction_stagename_225_0_1, &direction_stagename_225_0_1, &direction_stagename_225_0_1, &direction_stagename_225_0_1, &direction_stagename_225_0_1, &direction_stagename_225_0_0, &direction_stagename_225_0_0, &direction_stagename_225_0_0, &direction_stagename_225_0_0, &direction_stagename_225_0_0, &direction_stagename_225_0_0, &direction_stagename_225_0_0, &direction_stagename_225_0_0, &direction_stagename_225_0_0, &direction_stagename_225_0_0, &direction_stagename_225_0_0, &direction_stagename_225_0_0, &direction_stagename_225_0_0, &direction_stagename_225_0_0, &direction_stagename_225_0_0};
static Animation * anim_array_stagename_225[1] = {&anim_stagename_225_0};
static Animations anim_stagename_225 = {1, &anim_array_stagename_225[0]};
static bool anim_stagename_225_initialized;
class StageName_225 : public Active
{
public:
    StageName_225(int x, int y) : Active(x, y, StageName_225_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Stage name", 10);
#endif
        this->animations = &anim_stagename_225;
        if (!anim_stagename_225_initialized) {
            anim_stagename_225_initialized = true;
            images_stagename_225_0_0[0] = get_internal_image(1547);
            images_stagename_225_0_0[1] = get_internal_image(3407);
            images_stagename_225_0_0[2] = get_internal_image(6703);
            images_stagename_225_0_0[3] = get_internal_image(4677);
            images_stagename_225_0_0[4] = get_internal_image(2171);
            images_stagename_225_0_0[5] = get_internal_image(3143);
            images_stagename_225_0_0[6] = get_internal_image(11738);
            images_stagename_225_0_0[7] = get_internal_image(12576);
            images_stagename_225_0_0[8] = get_internal_image(12578);
            images_stagename_225_0_0[9] = get_internal_image(12577);
            images_stagename_225_0_0[10] = get_internal_image(6118);
            images_stagename_225_0_0[11] = get_internal_image(5905);
            images_stagename_225_0_0[12] = get_internal_image(5906);
            images_stagename_225_0_0[13] = get_internal_image(6167);
            images_stagename_225_0_0[14] = get_internal_image(3874);
            images_stagename_225_0_0[15] = get_internal_image(3404);
            images_stagename_225_0_0[16] = get_internal_image(3404);
            images_stagename_225_0_1[0] = get_internal_image(3404);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_stagename_225(int x, int y)
{
    return new (Active::pool.create()) StageName_225(x, y);
}
static Image* images_crystalcursor_226_0_0[7];
static Direction direction_crystalcursor_226_0_0 = {0, 18, 18, 0, -1, images_crystalcursor_226_0_0, 7};
static Image* images_crystalcursor_226_0_8[7];
static Direction direction_crystalcursor_226_0_8 = {8, 18, 18, 0, -1, images_crystalcursor_226_0_8, 7};
static Animation anim_crystalcursor_226_0 = {&direction_crystalcursor_226_0_0, &direction_crystalcursor_226_0_0, &direction_crystalcursor_226_0_0, &direction_crystalcursor_226_0_0, NULL, &direction_crystalcursor_226_0_8, &direction_crystalcursor_226_0_8, &direction_crystalcursor_226_0_8, &direction_crystalcursor_226_0_8, &direction_crystalcursor_226_0_8, &direction_crystalcursor_226_0_8, &direction_crystalcursor_226_0_8, &direction_crystalcursor_226_0_8, &direction_crystalcursor_226_0_8, &direction_crystalcursor_226_0_8, &direction_crystalcursor_226_0_8, &direction_crystalcursor_226_0_8, &direction_crystalcursor_226_0_8, &direction_crystalcursor_226_0_8, &direction_crystalcursor_226_0_8, NULL, &direction_crystalcursor_226_0_0, &direction_crystalcursor_226_0_0, &direction_crystalcursor_226_0_0, &direction_crystalcursor_226_0_0, &direction_crystalcursor_226_0_0, &direction_crystalcursor_226_0_0, &direction_crystalcursor_226_0_0, &direction_crystalcursor_226_0_0, &direction_crystalcursor_226_0_0, &direction_crystalcursor_226_0_0, &direction_crystalcursor_226_0_0};
static Animation * anim_array_crystalcursor_226[1] = {&anim_crystalcursor_226_0};
static Animations anim_crystalcursor_226 = {1, &anim_array_crystalcursor_226[0]};
static bool anim_crystalcursor_226_initialized;
class CrystalCursor_226 : public Active
{
public:
    CrystalCursor_226(int x, int y) : Active(x, y, CrystalCursor_226_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Crystal cursor", 14);
#endif
        this->animations = &anim_crystalcursor_226;
        if (!anim_crystalcursor_226_initialized) {
            anim_crystalcursor_226_initialized = true;
            images_crystalcursor_226_0_0[0] = get_internal_image(5296);
            images_crystalcursor_226_0_0[1] = get_internal_image(5982);
            images_crystalcursor_226_0_0[2] = get_internal_image(6088);
            images_crystalcursor_226_0_0[3] = get_internal_image(6083);
            images_crystalcursor_226_0_0[4] = get_internal_image(6084);
            images_crystalcursor_226_0_0[5] = get_internal_image(6085);
            images_crystalcursor_226_0_0[6] = get_internal_image(6086);
            images_crystalcursor_226_0_8[0] = get_internal_image(11978);
            images_crystalcursor_226_0_8[1] = get_internal_image(11979);
            images_crystalcursor_226_0_8[2] = get_internal_image(6090);
            images_crystalcursor_226_0_8[3] = get_internal_image(6223);
            images_crystalcursor_226_0_8[4] = get_internal_image(9316);
            images_crystalcursor_226_0_8[5] = get_internal_image(11976);
            images_crystalcursor_226_0_8[6] = get_internal_image(11977);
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
FrameObject * create_crystalcursor_226(int x, int y)
{
    return new (Active::pool.create()) CrystalCursor_226(x, y);
}
static Image* images_stageselect_227_0_0[1];
static Direction direction_stageselect_227_0_0 = {0, 50, 50, 0, 1, images_stageselect_227_0_0, 1};
static Image* images_stageselect_227_0_8[1];
static Direction direction_stageselect_227_0_8 = {8, 50, 50, 0, 1, images_stageselect_227_0_8, 1};
static Animation anim_stageselect_227_0 = {&direction_stageselect_227_0_0, &direction_stageselect_227_0_0, &direction_stageselect_227_0_0, &direction_stageselect_227_0_0, NULL, &direction_stageselect_227_0_8, &direction_stageselect_227_0_8, &direction_stageselect_227_0_8, &direction_stageselect_227_0_8, &direction_stageselect_227_0_8, &direction_stageselect_227_0_8, &direction_stageselect_227_0_8, &direction_stageselect_227_0_8, &direction_stageselect_227_0_8, &direction_stageselect_227_0_8, &direction_stageselect_227_0_8, &direction_stageselect_227_0_8, &direction_stageselect_227_0_8, &direction_stageselect_227_0_8, &direction_stageselect_227_0_8, NULL, &direction_stageselect_227_0_0, &direction_stageselect_227_0_0, &direction_stageselect_227_0_0, &direction_stageselect_227_0_0, &direction_stageselect_227_0_0, &direction_stageselect_227_0_0, &direction_stageselect_227_0_0, &direction_stageselect_227_0_0, &direction_stageselect_227_0_0, &direction_stageselect_227_0_0, &direction_stageselect_227_0_0};
static Animation * anim_array_stageselect_227[1] = {&anim_stageselect_227_0};
static Animations anim_stageselect_227 = {1, &anim_array_stageselect_227[0]};
static bool anim_stageselect_227_initialized;
class StageSelect_227 : public Active
{
public:
    StageSelect_227(int x, int y) : Active(x, y, StageSelect_227_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Stage Select", 12);
#endif
        this->animations = &anim_stageselect_227;
        if (!anim_stageselect_227_initialized) {
            anim_stageselect_227_initialized = true;
            images_stageselect_227_0_0[0] = get_internal_image(224);
            images_stageselect_227_0_8[0] = get_internal_image(322);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_stageselect_227(int x, int y)
{
    return new (Active::pool.create()) StageSelect_227(x, y);
}
class TimeRecordMil_228 : public Counter
{
public:
    TimeRecordMil_228(int x, int y) : Counter(x, y, TimeRecordMil_228_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TimeRecord_Mil", 14);
#endif
        width = 96;
        height = 32;
        zero_pad = 2;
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
            counter_images[10] = get_internal_image(3578);
            counter_images[11] = get_internal_image(1548);
            counter_images[12] = get_internal_image(3951);
            counter_images[13] = get_internal_image(210);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 99;
        set(0);
    }
};
FrameObject * create_timerecordmil_228(int x, int y)
{
    return new (Counter::pool.create()) TimeRecordMil_228(x, y);
}
class CrystalRecord_229 : public Counter
{
public:
    CrystalRecord_229(int x, int y) : Counter(x, y, CrystalRecord_229_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("CrystalRecord", 13);
#endif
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
            counter_images[10] = get_internal_image(3578);
            counter_images[11] = get_internal_image(1548);
            counter_images[12] = get_internal_image(3951);
            counter_images[13] = get_internal_image(210);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 9999;
        set(0);
    }
};
FrameObject * create_crystalrecord_229(int x, int y)
{
    return new (Counter::pool.create()) CrystalRecord_229(x, y);
}
class TimeRecordSec_230 : public Counter
{
public:
    TimeRecordSec_230(int x, int y) : Counter(x, y, TimeRecordSec_230_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TimeRecord_Sec", 14);
#endif
        width = 96;
        height = 32;
        zero_pad = 2;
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
            counter_images[10] = get_internal_image(3578);
            counter_images[11] = get_internal_image(1548);
            counter_images[12] = get_internal_image(3951);
            counter_images[13] = get_internal_image(210);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 99;
        set(0);
    }
};
FrameObject * create_timerecordsec_230(int x, int y)
{
    return new (Counter::pool.create()) TimeRecordSec_230(x, y);
}
class TimeRecordMin_231 : public Counter
{
public:
    TimeRecordMin_231(int x, int y) : Counter(x, y, TimeRecordMin_231_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TimeRecord_Min", 14);
#endif
        width = 96;
        height = 32;
        zero_pad = 2;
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
            counter_images[10] = get_internal_image(3578);
            counter_images[11] = get_internal_image(1548);
            counter_images[12] = get_internal_image(3951);
            counter_images[13] = get_internal_image(210);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 99;
        set(0);
    }
};
FrameObject * create_timerecordmin_231(int x, int y)
{
    return new (Counter::pool.create()) TimeRecordMin_231(x, y);
}
class BackgroundSystemBox2_232 : public SystemBox
{
public:
    BackgroundSystemBox2_232(int x, int y) : SystemBox(x, y, BackgroundSystemBox2_232_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Background System Box 2", 23);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 240;
        image = get_internal_image(2409);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_backgroundsystembox2_232(int x, int y)
{
    return new (SystemBox::pool.create()) BackgroundSystemBox2_232(x, y);
}
class HelpMessage_233 : public TextBlitter
{
public:
    HelpMessage_233(int x, int y) : TextBlitter(x, y, HelpMessage_233_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Help Message", 12);
#endif
        width = 426;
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
        set_text(std::string(" A: Select                                B: Return", 51));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_helpmessage_233(int x, int y)
{
    return new (TextBlitter::pool.create()) HelpMessage_233(x, y);
}
static Image* images_characterslot_234_0_0[2];
static Direction direction_characterslot_234_0_0 = {0, 50, 50, 0, 1, images_characterslot_234_0_0, 2};
static Image* images_characterslot_234_0_1[2];
static Direction direction_characterslot_234_0_1 = {1, 50, 50, 0, -1, images_characterslot_234_0_1, 2};
static Animation anim_characterslot_234_0 = {&direction_characterslot_234_0_0, &direction_characterslot_234_0_1, &direction_characterslot_234_0_1, &direction_characterslot_234_0_1, &direction_characterslot_234_0_1, &direction_characterslot_234_0_1, &direction_characterslot_234_0_1, &direction_characterslot_234_0_1, &direction_characterslot_234_0_1, &direction_characterslot_234_0_1, &direction_characterslot_234_0_1, &direction_characterslot_234_0_1, &direction_characterslot_234_0_1, &direction_characterslot_234_0_1, &direction_characterslot_234_0_1, &direction_characterslot_234_0_1, &direction_characterslot_234_0_1, &direction_characterslot_234_0_0, &direction_characterslot_234_0_0, &direction_characterslot_234_0_0, &direction_characterslot_234_0_0, &direction_characterslot_234_0_0, &direction_characterslot_234_0_0, &direction_characterslot_234_0_0, &direction_characterslot_234_0_0, &direction_characterslot_234_0_0, &direction_characterslot_234_0_0, &direction_characterslot_234_0_0, &direction_characterslot_234_0_0, &direction_characterslot_234_0_0, &direction_characterslot_234_0_0, &direction_characterslot_234_0_0};
static Image* images_characterslot_234_10_0[2];
static Direction direction_characterslot_234_10_0 = {0, 50, 50, 0, -1, images_characterslot_234_10_0, 2};
static Image* images_characterslot_234_10_1[2];
static Direction direction_characterslot_234_10_1 = {1, 50, 50, 0, -1, images_characterslot_234_10_1, 2};
static Animation anim_characterslot_234_10 = {&direction_characterslot_234_10_0, &direction_characterslot_234_10_1, &direction_characterslot_234_10_1, &direction_characterslot_234_10_1, &direction_characterslot_234_10_1, &direction_characterslot_234_10_1, &direction_characterslot_234_10_1, &direction_characterslot_234_10_1, &direction_characterslot_234_10_1, &direction_characterslot_234_10_1, &direction_characterslot_234_10_1, &direction_characterslot_234_10_1, &direction_characterslot_234_10_1, &direction_characterslot_234_10_1, &direction_characterslot_234_10_1, &direction_characterslot_234_10_1, &direction_characterslot_234_10_1, &direction_characterslot_234_10_0, &direction_characterslot_234_10_0, &direction_characterslot_234_10_0, &direction_characterslot_234_10_0, &direction_characterslot_234_10_0, &direction_characterslot_234_10_0, &direction_characterslot_234_10_0, &direction_characterslot_234_10_0, &direction_characterslot_234_10_0, &direction_characterslot_234_10_0, &direction_characterslot_234_10_0, &direction_characterslot_234_10_0, &direction_characterslot_234_10_0, &direction_characterslot_234_10_0, &direction_characterslot_234_10_0};
static Animation * anim_array_characterslot_234[11] = {&anim_characterslot_234_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_characterslot_234_10};
static Animations anim_characterslot_234 = {11, &anim_array_characterslot_234[0]};
static bool anim_characterslot_234_initialized;
class CharacterSlot_234 : public Active
{
public:
    CharacterSlot_234(int x, int y) : Active(x, y, CharacterSlot_234_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Character slot", 14);
#endif
        this->animations = &anim_characterslot_234;
        if (!anim_characterslot_234_initialized) {
            anim_characterslot_234_initialized = true;
            images_characterslot_234_0_0[0] = get_internal_image(10561);
            images_characterslot_234_0_0[1] = get_internal_image(10561);
            images_characterslot_234_0_1[0] = get_internal_image(10565);
            images_characterslot_234_0_1[1] = get_internal_image(10558);
            images_characterslot_234_10_0[0] = get_internal_image(708);
            images_characterslot_234_10_0[1] = get_internal_image(708);
            images_characterslot_234_10_1[0] = get_internal_image(953);
            images_characterslot_234_10_1[1] = get_internal_image(668);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_characterslot_234(int x, int y)
{
    return new (Active::pool.create()) CharacterSlot_234(x, y);
}
static Image* images_character1_235_0_0[1];
static Direction direction_character1_235_0_0 = {0, 50, 50, 0, 1, images_character1_235_0_0, 1};
static Image* images_character1_235_0_8[1];
static Direction direction_character1_235_0_8 = {8, 50, 50, 0, 1, images_character1_235_0_8, 1};
static Animation anim_character1_235_0 = {&direction_character1_235_0_0, &direction_character1_235_0_0, &direction_character1_235_0_0, &direction_character1_235_0_0, NULL, &direction_character1_235_0_8, &direction_character1_235_0_8, &direction_character1_235_0_8, &direction_character1_235_0_8, &direction_character1_235_0_8, &direction_character1_235_0_8, &direction_character1_235_0_8, &direction_character1_235_0_8, &direction_character1_235_0_8, &direction_character1_235_0_8, &direction_character1_235_0_8, &direction_character1_235_0_8, &direction_character1_235_0_8, &direction_character1_235_0_8, &direction_character1_235_0_8, NULL, &direction_character1_235_0_0, &direction_character1_235_0_0, &direction_character1_235_0_0, &direction_character1_235_0_0, &direction_character1_235_0_0, &direction_character1_235_0_0, &direction_character1_235_0_0, &direction_character1_235_0_0, &direction_character1_235_0_0, &direction_character1_235_0_0, &direction_character1_235_0_0};
static Image* images_character1_235_7_0[5];
static Direction direction_character1_235_7_0 = {0, 40, 40, 4, -1, images_character1_235_7_0, 5};
static Animation anim_character1_235_7 = {&direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, NULL, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0, &direction_character1_235_7_0};
static Animation * anim_array_character1_235[8] = {&anim_character1_235_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_character1_235_7};
static Animations anim_character1_235 = {8, &anim_array_character1_235[0]};
static bool anim_character1_235_initialized;
class Character1_235 : public Active
{
public:
    Character1_235(int x, int y) : Active(x, y, Character1_235_type)
    {
        // qualifiers: 0
#ifndef NDEBUG
        name = std::string("Character 1", 11);
#endif
        this->animations = &anim_character1_235;
        if (!anim_character1_235_initialized) {
            anim_character1_235_initialized = true;
            images_character1_235_0_0[0] = get_internal_image(6140);
            images_character1_235_0_8[0] = get_internal_image(6174);
            images_character1_235_7_0[0] = get_internal_image(6140);
            images_character1_235_7_0[1] = get_internal_image(6175);
            images_character1_235_7_0[2] = get_internal_image(4867);
            images_character1_235_7_0[3] = get_internal_image(6176);
            images_character1_235_7_0[4] = get_internal_image(6178);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_character1_235(int x, int y)
{
    return new (Active::pool.create()) Character1_235(x, y);
}
static Image* images_character2_236_0_0[1];
static Direction direction_character2_236_0_0 = {0, 50, 50, 0, 1, images_character2_236_0_0, 1};
static Image* images_character2_236_0_8[1];
static Direction direction_character2_236_0_8 = {8, 50, 50, 0, 1, images_character2_236_0_8, 1};
static Animation anim_character2_236_0 = {&direction_character2_236_0_0, &direction_character2_236_0_0, &direction_character2_236_0_0, &direction_character2_236_0_0, NULL, &direction_character2_236_0_8, &direction_character2_236_0_8, &direction_character2_236_0_8, &direction_character2_236_0_8, &direction_character2_236_0_8, &direction_character2_236_0_8, &direction_character2_236_0_8, &direction_character2_236_0_8, &direction_character2_236_0_8, &direction_character2_236_0_8, &direction_character2_236_0_8, &direction_character2_236_0_8, &direction_character2_236_0_8, &direction_character2_236_0_8, &direction_character2_236_0_8, NULL, &direction_character2_236_0_0, &direction_character2_236_0_0, &direction_character2_236_0_0, &direction_character2_236_0_0, &direction_character2_236_0_0, &direction_character2_236_0_0, &direction_character2_236_0_0, &direction_character2_236_0_0, &direction_character2_236_0_0, &direction_character2_236_0_0, &direction_character2_236_0_0};
static Image* images_character2_236_7_0[4];
static Direction direction_character2_236_7_0 = {0, 40, 40, 3, -1, images_character2_236_7_0, 4};
static Animation anim_character2_236_7 = {&direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, NULL, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0, &direction_character2_236_7_0};
static Animation * anim_array_character2_236[8] = {&anim_character2_236_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_character2_236_7};
static Animations anim_character2_236 = {8, &anim_array_character2_236[0]};
static bool anim_character2_236_initialized;
class Character2_236 : public Active
{
public:
    Character2_236(int x, int y) : Active(x, y, Character2_236_type)
    {
        // qualifiers: 0
#ifndef NDEBUG
        name = std::string("Character 2", 11);
#endif
        this->animations = &anim_character2_236;
        if (!anim_character2_236_initialized) {
            anim_character2_236_initialized = true;
            images_character2_236_0_0[0] = get_internal_image(5693);
            images_character2_236_0_8[0] = get_internal_image(5727);
            images_character2_236_7_0[0] = get_internal_image(5693);
            images_character2_236_7_0[1] = get_internal_image(5808);
            images_character2_236_7_0[2] = get_internal_image(5877);
            images_character2_236_7_0[3] = get_internal_image(6139);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 2);
    }
};
FrameObject * create_character2_236(int x, int y)
{
    return new (Active::pool.create()) Character2_236(x, y);
}
static Image* images_character3_237_0_0[1];
static Direction direction_character3_237_0_0 = {0, 50, 50, 0, 1, images_character3_237_0_0, 1};
static Image* images_character3_237_0_8[1];
static Direction direction_character3_237_0_8 = {8, 50, 50, 0, 1, images_character3_237_0_8, 1};
static Animation anim_character3_237_0 = {&direction_character3_237_0_0, &direction_character3_237_0_0, &direction_character3_237_0_0, &direction_character3_237_0_0, NULL, &direction_character3_237_0_8, &direction_character3_237_0_8, &direction_character3_237_0_8, &direction_character3_237_0_8, &direction_character3_237_0_8, &direction_character3_237_0_8, &direction_character3_237_0_8, &direction_character3_237_0_8, &direction_character3_237_0_8, &direction_character3_237_0_8, &direction_character3_237_0_8, &direction_character3_237_0_8, &direction_character3_237_0_8, &direction_character3_237_0_8, &direction_character3_237_0_8, NULL, &direction_character3_237_0_0, &direction_character3_237_0_0, &direction_character3_237_0_0, &direction_character3_237_0_0, &direction_character3_237_0_0, &direction_character3_237_0_0, &direction_character3_237_0_0, &direction_character3_237_0_0, &direction_character3_237_0_0, &direction_character3_237_0_0, &direction_character3_237_0_0};
static Image* images_character3_237_7_0[5];
static Direction direction_character3_237_7_0 = {0, 40, 40, 4, -1, images_character3_237_7_0, 5};
static Animation anim_character3_237_7 = {&direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, NULL, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0, &direction_character3_237_7_0};
static Animation * anim_array_character3_237[8] = {&anim_character3_237_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_character3_237_7};
static Animations anim_character3_237 = {8, &anim_array_character3_237[0]};
static bool anim_character3_237_initialized;
class Character3_237 : public Active
{
public:
    Character3_237(int x, int y) : Active(x, y, Character3_237_type)
    {
        // qualifiers: 0
#ifndef NDEBUG
        name = std::string("Character 3", 11);
#endif
        this->animations = &anim_character3_237;
        if (!anim_character3_237_initialized) {
            anim_character3_237_initialized = true;
            images_character3_237_0_0[0] = get_internal_image(6958);
            images_character3_237_0_8[0] = get_internal_image(6971);
            images_character3_237_7_0[0] = get_internal_image(6972);
            images_character3_237_7_0[1] = get_internal_image(6177);
            images_character3_237_7_0[2] = get_internal_image(7053);
            images_character3_237_7_0[3] = get_internal_image(7970);
            images_character3_237_7_0[4] = get_internal_image(7983);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 3);
    }
};
FrameObject * create_character3_237(int x, int y)
{
    return new (Active::pool.create()) Character3_237(x, y);
}
static Image* images_charname1_238_0_0[1];
static Direction direction_charname1_238_0_0 = {0, 0, 0, 0, 1, images_charname1_238_0_0, 1};
static Animation anim_charname1_238_0 = {&direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, NULL, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0, &direction_charname1_238_0_0};
static Animation * anim_array_charname1_238[1] = {&anim_charname1_238_0};
static Animations anim_charname1_238 = {1, &anim_array_charname1_238[0]};
static bool anim_charname1_238_initialized;
class CharName1_238 : public Active
{
public:
    CharName1_238(int x, int y) : Active(x, y, CharName1_238_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Char name 1", 11);
#endif
        this->animations = &anim_charname1_238;
        if (!anim_charname1_238_initialized) {
            anim_charname1_238_initialized = true;
            images_charname1_238_0_0[0] = get_internal_image(4949);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_charname1_238(int x, int y)
{
    return new (Active::pool.create()) CharName1_238(x, y);
}
static Image* images_charname2_239_0_0[1];
static Direction direction_charname2_239_0_0 = {0, 50, 50, 0, 1, images_charname2_239_0_0, 1};
static Image* images_charname2_239_0_1[1];
static Direction direction_charname2_239_0_1 = {1, 0, 0, 0, 1, images_charname2_239_0_1, 1};
static Animation anim_charname2_239_0 = {&direction_charname2_239_0_0, &direction_charname2_239_0_1, &direction_charname2_239_0_1, &direction_charname2_239_0_1, &direction_charname2_239_0_1, &direction_charname2_239_0_1, &direction_charname2_239_0_1, &direction_charname2_239_0_1, &direction_charname2_239_0_1, &direction_charname2_239_0_1, &direction_charname2_239_0_1, &direction_charname2_239_0_1, &direction_charname2_239_0_1, &direction_charname2_239_0_1, &direction_charname2_239_0_1, &direction_charname2_239_0_1, &direction_charname2_239_0_1, &direction_charname2_239_0_0, &direction_charname2_239_0_0, &direction_charname2_239_0_0, &direction_charname2_239_0_0, &direction_charname2_239_0_0, &direction_charname2_239_0_0, &direction_charname2_239_0_0, &direction_charname2_239_0_0, &direction_charname2_239_0_0, &direction_charname2_239_0_0, &direction_charname2_239_0_0, &direction_charname2_239_0_0, &direction_charname2_239_0_0, &direction_charname2_239_0_0, &direction_charname2_239_0_0};
static Animation * anim_array_charname2_239[1] = {&anim_charname2_239_0};
static Animations anim_charname2_239 = {1, &anim_array_charname2_239[0]};
static bool anim_charname2_239_initialized;
class CharName2_239 : public Active
{
public:
    CharName2_239(int x, int y) : Active(x, y, CharName2_239_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Char name 2", 11);
#endif
        this->animations = &anim_charname2_239;
        if (!anim_charname2_239_initialized) {
            anim_charname2_239_initialized = true;
            images_charname2_239_0_0[0] = get_internal_image(4941);
            images_charname2_239_0_1[0] = get_internal_image(511);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_charname2_239(int x, int y)
{
    return new (Active::pool.create()) CharName2_239(x, y);
}
static Image* images_charname3_240_0_0[1];
static Direction direction_charname3_240_0_0 = {0, 50, 50, 0, 1, images_charname3_240_0_0, 1};
static Image* images_charname3_240_0_1[1];
static Direction direction_charname3_240_0_1 = {1, 0, 0, 0, 1, images_charname3_240_0_1, 1};
static Animation anim_charname3_240_0 = {&direction_charname3_240_0_0, &direction_charname3_240_0_1, &direction_charname3_240_0_1, &direction_charname3_240_0_1, &direction_charname3_240_0_1, &direction_charname3_240_0_1, &direction_charname3_240_0_1, &direction_charname3_240_0_1, &direction_charname3_240_0_1, &direction_charname3_240_0_1, &direction_charname3_240_0_1, &direction_charname3_240_0_1, &direction_charname3_240_0_1, &direction_charname3_240_0_1, &direction_charname3_240_0_1, &direction_charname3_240_0_1, &direction_charname3_240_0_1, &direction_charname3_240_0_0, &direction_charname3_240_0_0, &direction_charname3_240_0_0, &direction_charname3_240_0_0, &direction_charname3_240_0_0, &direction_charname3_240_0_0, &direction_charname3_240_0_0, &direction_charname3_240_0_0, &direction_charname3_240_0_0, &direction_charname3_240_0_0, &direction_charname3_240_0_0, &direction_charname3_240_0_0, &direction_charname3_240_0_0, &direction_charname3_240_0_0, &direction_charname3_240_0_0};
static Animation * anim_array_charname3_240[1] = {&anim_charname3_240_0};
static Animations anim_charname3_240 = {1, &anim_array_charname3_240[0]};
static bool anim_charname3_240_initialized;
class CharName3_240 : public Active
{
public:
    CharName3_240(int x, int y) : Active(x, y, CharName3_240_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Char name 3", 11);
#endif
        this->animations = &anim_charname3_240;
        if (!anim_charname3_240_initialized) {
            anim_charname3_240_initialized = true;
            images_charname3_240_0_0[0] = get_internal_image(8287);
            images_charname3_240_0_1[0] = get_internal_image(511);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_charname3_240(int x, int y)
{
    return new (Active::pool.create()) CharName3_240(x, y);
}
class RecordData_241 : public ArrayObject
{
public:
    RecordData_241(int x, int y) : ArrayObject(x, y, RecordData_241_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("RecordData", 10);
#endif
        global_data = &global_data_4_recorddata;
        if (!global_data_4_recorddata.init) {
            global_data_4_recorddata.init = true;
            initialize(true, 1, 20, 99, 1);
        } else {
            data = global_data_4_recorddata.value;
        }
    }
};
FrameObject * create_recorddata_241(int x, int y)
{
    return new (ArrayObject::pool.create()) RecordData_241(x, y);
}
static Image* images_characterselect_242_0_0[1];
static Direction direction_characterselect_242_0_0 = {0, 50, 50, 0, 1, images_characterselect_242_0_0, 1};
static Image* images_characterselect_242_0_8[1];
static Direction direction_characterselect_242_0_8 = {8, 50, 50, 0, 1, images_characterselect_242_0_8, 1};
static Animation anim_characterselect_242_0 = {&direction_characterselect_242_0_0, &direction_characterselect_242_0_0, &direction_characterselect_242_0_0, &direction_characterselect_242_0_0, NULL, &direction_characterselect_242_0_8, &direction_characterselect_242_0_8, &direction_characterselect_242_0_8, &direction_characterselect_242_0_8, &direction_characterselect_242_0_8, &direction_characterselect_242_0_8, &direction_characterselect_242_0_8, &direction_characterselect_242_0_8, &direction_characterselect_242_0_8, &direction_characterselect_242_0_8, &direction_characterselect_242_0_8, &direction_characterselect_242_0_8, &direction_characterselect_242_0_8, &direction_characterselect_242_0_8, &direction_characterselect_242_0_8, NULL, &direction_characterselect_242_0_0, &direction_characterselect_242_0_0, &direction_characterselect_242_0_0, &direction_characterselect_242_0_0, &direction_characterselect_242_0_0, &direction_characterselect_242_0_0, &direction_characterselect_242_0_0, &direction_characterselect_242_0_0, &direction_characterselect_242_0_0, &direction_characterselect_242_0_0, &direction_characterselect_242_0_0};
static Animation * anim_array_characterselect_242[1] = {&anim_characterselect_242_0};
static Animations anim_characterselect_242 = {1, &anim_array_characterselect_242[0]};
static bool anim_characterselect_242_initialized;
class CharacterSelect_242 : public Active
{
public:
    CharacterSelect_242(int x, int y) : Active(x, y, CharacterSelect_242_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("CharacterSelect", 15);
#endif
        this->animations = &anim_characterselect_242;
        if (!anim_characterselect_242_initialized) {
            anim_characterselect_242_initialized = true;
            images_characterselect_242_0_0[0] = get_internal_image(4946);
            images_characterselect_242_0_8[0] = get_internal_image(322);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_characterselect_242(int x, int y)
{
    return new (Active::pool.create()) CharacterSelect_242(x, y);
}
class FunctionMusic_243 : public ArrayObject
{
public:
    FunctionMusic_243(int x, int y) : ArrayObject(x, y, FunctionMusic_243_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Function.Music", 14);
#endif
        global_data = &global_data_13_function_music;
        if (!global_data_13_function_music.init) {
            global_data_13_function_music.init = true;
            initialize(false, 0, 1, 1, 1);
        } else {
            data = global_data_13_function_music.value;
        }
    }
};
FrameObject * create_functionmusic_243(int x, int y)
{
    return new (ArrayObject::pool.create()) FunctionMusic_243(x, y);
}
class QueueMusic_244 : public ArrayObject
{
public:
    QueueMusic_244(int x, int y) : ArrayObject(x, y, QueueMusic_244_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Queue.Music", 11);
#endif
        global_data = &global_data_14_queue_music;
        if (!global_data_14_queue_music.init) {
            global_data_14_queue_music.init = true;
            initialize(true, 0, 1, 3, 1);
        } else {
            data = global_data_14_queue_music.value;
        }
    }
};
FrameObject * create_queuemusic_244(int x, int y)
{
    return new (ArrayObject::pool.create()) QueueMusic_244(x, y);
}
class QuickBackdrop3_245 : public QuickBackdrop
{
public:
    QuickBackdrop3_245(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 320;
        height = 56;
        color = Color(75, 0, 130);
        gradient_type = VERTICAL_GRADIENT;
        color2 = Color(150, 128, 255);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop3_245(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop3_245(x, y);
}
class QuickBackdrop_246 : public QuickBackdrop
{
public:
    QuickBackdrop_246(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 320;
        height = 56;
        color = Color(102, 70, 255);
        gradient_type = VERTICAL_GRADIENT;
        color2 = Color(75, 0, 130);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_246(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_246(x, y);
}
class Backdrop3_247 : public Backdrop
{
public:
    Backdrop3_247(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_3
        manager.frame->back_instances[BACK_ID_BACKDROP_3].push_back(this);
#endif
        image = get_internal_image(700);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop3_247(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop3_247(x, y);
}
class CheckerPattern_248 : public SystemBox
{
public:
    CheckerPattern_248(int x, int y) : SystemBox(x, y, CheckerPattern_248_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Checker pattern", 15);
#endif
        flags |= BACKGROUND;
        width = 704;
        height = 256;
        image = get_internal_image(1266);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_checkerpattern_248(int x, int y)
{
    return new (SystemBox::pool.create()) CheckerPattern_248(x, y);
}
static Image* images_results_249_0_0[1];
static Direction direction_results_249_0_0 = {0, 50, 50, 0, 1, images_results_249_0_0, 1};
static Animation anim_results_249_0 = {&direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, NULL, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0, &direction_results_249_0_0};
static Animation * anim_array_results_249[1] = {&anim_results_249_0};
static Animations anim_results_249 = {1, &anim_array_results_249[0]};
static bool anim_results_249_initialized;
class Results_249 : public Active
{
public:
    Results_249(int x, int y) : Active(x, y, Results_249_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Results", 7);
#endif
        this->animations = &anim_results_249;
        if (!anim_results_249_initialized) {
            anim_results_249_initialized = true;
            images_results_249_0_0[0] = get_internal_image(954);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_results_249(int x, int y)
{
    return new (Active::pool.create()) Results_249(x, y);
}
static Image* images_active5_250_0_0[1];
static Direction direction_active5_250_0_0 = {0, 50, 50, 0, 1, images_active5_250_0_0, 1};
static Animation anim_active5_250_0 = {&direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, NULL, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0, &direction_active5_250_0_0};
static Animation * anim_array_active5_250[1] = {&anim_active5_250_0};
static Animations anim_active5_250 = {1, &anim_array_active5_250[0]};
static bool anim_active5_250_initialized;
class Active5_250 : public Active
{
public:
    Active5_250(int x, int y) : Active(x, y, Active5_250_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 5", 8);
#endif
        set_visible(false);
        this->animations = &anim_active5_250;
        if (!anim_active5_250_initialized) {
            anim_active5_250_initialized = true;
            images_active5_250_0_0[0] = get_internal_image(2785);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active5_250(int x, int y)
{
    return new (Active::pool.create()) Active5_250(x, y);
}
class Act2RecordMin_251 : public Counter
{
public:
    Act2RecordMin_251(int x, int y) : Counter(x, y, Act2RecordMin_251_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Act2Record_Min", 14);
#endif
        set_visible(false);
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
            counter_images[4] = get_internal_image(2798);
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
FrameObject * create_act2recordmin_251(int x, int y)
{
    return new (Counter::pool.create()) Act2RecordMin_251(x, y);
}
class Act2RecordSec_252 : public Counter
{
public:
    Act2RecordSec_252(int x, int y) : Counter(x, y, Act2RecordSec_252_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Act2Record_Sec", 14);
#endif
        set_visible(false);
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
            counter_images[4] = get_internal_image(2798);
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
FrameObject * create_act2recordsec_252(int x, int y)
{
    return new (Counter::pool.create()) Act2RecordSec_252(x, y);
}
class Act2RecordMil_253 : public Counter
{
public:
    Act2RecordMil_253(int x, int y) : Counter(x, y, Act2RecordMil_253_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Act2Record_Mil", 14);
#endif
        set_visible(false);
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
            counter_images[4] = get_internal_image(2798);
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
FrameObject * create_act2recordmil_253(int x, int y)
{
    return new (Counter::pool.create()) Act2RecordMil_253(x, y);
}
class Act2RecordCrystals2_254 : public Counter
{
public:
    Act2RecordCrystals2_254(int x, int y) : Counter(x, y, Act2RecordCrystals2_254_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Act2Record_Crystals 2", 21);
#endif
        set_visible(false);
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
            counter_images[4] = get_internal_image(2798);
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
        maximum = 9999;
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
FrameObject * create_act2recordcrystals2_254(int x, int y)
{
    return new (Counter::pool.create()) Act2RecordCrystals2_254(x, y);
}
static Image* images_recordcolon_255_0_0[1];
static Direction direction_recordcolon_255_0_0 = {0, 50, 50, 0, 1, images_recordcolon_255_0_0, 1};
static Animation anim_recordcolon_255_0 = {&direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, NULL, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0, &direction_recordcolon_255_0_0};
static Animation * anim_array_recordcolon_255[1] = {&anim_recordcolon_255_0};
static Animations anim_recordcolon_255 = {1, &anim_array_recordcolon_255[0]};
static bool anim_recordcolon_255_initialized;
class RecordColon_255 : public Active
{
public:
    RecordColon_255(int x, int y) : Active(x, y, RecordColon_255_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Record_Colon", 12);
#endif
        this->animations = &anim_recordcolon_255;
        if (!anim_recordcolon_255_initialized) {
            anim_recordcolon_255_initialized = true;
            images_recordcolon_255_0_0[0] = get_internal_image(2818);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_recordcolon_255(int x, int y)
{
    return new (Active::pool.create()) RecordColon_255(x, y);
}
static Image* images_menusequence_256_0_0[1];
static Direction direction_menusequence_256_0_0 = {0, 50, 50, 0, 1, images_menusequence_256_0_0, 1};
static Animation anim_menusequence_256_0 = {&direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, NULL, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0, &direction_menusequence_256_0_0};
static Animation * anim_array_menusequence_256[1] = {&anim_menusequence_256_0};
static Animations anim_menusequence_256 = {1, &anim_array_menusequence_256[0]};
static bool anim_menusequence_256_initialized;
class MenuSequence_256 : public Active
{
public:
    MenuSequence_256(int x, int y) : Active(x, y, MenuSequence_256_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Menu sequence", 13);
#endif
        this->animations = &anim_menusequence_256;
        if (!anim_menusequence_256_initialized) {
            anim_menusequence_256_initialized = true;
            images_menusequence_256_0_0[0] = get_internal_image(2301);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(7, 1);
        alterables->values.set(8, 1);
    }
};
FrameObject * create_menusequence_256(int x, int y)
{
    return new (Active::pool.create()) MenuSequence_256(x, y);
}
static Image* images_playermovementvalues_257_0_0[1];
static Direction direction_playermovementvalues_257_0_0 = {0, 50, 50, 0, 1, images_playermovementvalues_257_0_0, 1};
static Animation anim_playermovementvalues_257_0 = {&direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, NULL, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0, &direction_playermovementvalues_257_0_0};
static Animation * anim_array_playermovementvalues_257[1] = {&anim_playermovementvalues_257_0};
static Animations anim_playermovementvalues_257 = {1, &anim_array_playermovementvalues_257[0]};
static bool anim_playermovementvalues_257_initialized;
class PlayerMovementValues_257 : public Active
{
public:
    PlayerMovementValues_257(int x, int y) : Active(x, y, PlayerMovementValues_257_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_MovementValues", 21);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_playermovementvalues_257;
        if (!anim_playermovementvalues_257_initialized) {
            anim_playermovementvalues_257_initialized = true;
            images_playermovementvalues_257_0_0[0] = get_internal_image(194);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(18, 1);
        alterables->values.set(19, 1);
        alterables->values.set(20, 1);
        alterables->values.set(21, 1);
    }
};
FrameObject * create_playermovementvalues_257(int x, int y)
{
    return new (Active::pool.create()) PlayerMovementValues_257(x, y);
}
static Image* images_active_258_0_0[1];
static Direction direction_active_258_0_0 = {0, 50, 50, 0, 1, images_active_258_0_0, 1};
static Animation anim_active_258_0 = {&direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, NULL, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0, &direction_active_258_0_0};
static Animation * anim_array_active_258[1] = {&anim_active_258_0};
static Animations anim_active_258 = {1, &anim_array_active_258[0]};
static bool anim_active_258_initialized;
class Active_258 : public Active
{
public:
    Active_258(int x, int y) : Active(x, y, Active_258_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        set_visible(false);
        this->animations = &anim_active_258;
        if (!anim_active_258_initialized) {
            anim_active_258_initialized = true;
            images_active_258_0_0[0] = get_internal_image(656);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active_258(int x, int y)
{
    return new (Active::pool.create()) Active_258(x, y);
}
static Image* images_active2_259_0_0[1];
static Direction direction_active2_259_0_0 = {0, 50, 50, 0, 1, images_active2_259_0_0, 1};
static Animation anim_active2_259_0 = {&direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, NULL, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0, &direction_active2_259_0_0};
static Animation * anim_array_active2_259[1] = {&anim_active2_259_0};
static Animations anim_active2_259 = {1, &anim_array_active2_259[0]};
static bool anim_active2_259_initialized;
class Active2_259 : public Active
{
public:
    Active2_259(int x, int y) : Active(x, y, Active2_259_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Active 2", 8);
#endif
        set_visible(false);
        this->animations = &anim_active2_259;
        if (!anim_active2_259_initialized) {
            anim_active2_259_initialized = true;
            images_active2_259_0_0[0] = get_internal_image(1116);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active2_259(int x, int y)
{
    return new (Active::pool.create()) Active2_259(x, y);
}
static Image* images_bordertop_260_0_0[1];
static Direction direction_bordertop_260_0_0 = {0, 50, 50, 0, 1, images_bordertop_260_0_0, 1};
static Animation anim_bordertop_260_0 = {&direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, NULL, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0, &direction_bordertop_260_0_0};
static Animation * anim_array_bordertop_260[1] = {&anim_bordertop_260_0};
static Animations anim_bordertop_260 = {1, &anim_array_bordertop_260[0]};
static bool anim_bordertop_260_initialized;
class BorderTop_260 : public Active
{
public:
    BorderTop_260(int x, int y) : Active(x, y, BorderTop_260_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Border top", 10);
#endif
        this->animations = &anim_bordertop_260;
        if (!anim_bordertop_260_initialized) {
            anim_bordertop_260_initialized = true;
            images_bordertop_260_0_0[0] = get_internal_image(639);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bordertop_260(int x, int y)
{
    return new (Active::pool.create()) BorderTop_260(x, y);
}
static Image* images_borderbottom_261_0_0[1];
static Direction direction_borderbottom_261_0_0 = {0, 50, 50, 0, 1, images_borderbottom_261_0_0, 1};
static Animation anim_borderbottom_261_0 = {&direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, NULL, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0, &direction_borderbottom_261_0_0};
static Animation * anim_array_borderbottom_261[1] = {&anim_borderbottom_261_0};
static Animations anim_borderbottom_261 = {1, &anim_array_borderbottom_261[0]};
static bool anim_borderbottom_261_initialized;
class BorderBottom_261 : public Active
{
public:
    BorderBottom_261(int x, int y) : Active(x, y, BorderBottom_261_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Border bottom", 13);
#endif
        this->animations = &anim_borderbottom_261;
        if (!anim_borderbottom_261_initialized) {
            anim_borderbottom_261_initialized = true;
            images_borderbottom_261_0_0[0] = get_internal_image(637);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_borderbottom_261(int x, int y)
{
    return new (Active::pool.create()) BorderBottom_261(x, y);
}
static Image* images_card_262_0_0[1];
static Direction direction_card_262_0_0 = {0, 17, 17, 0, -1, images_card_262_0_0, 1};
static Image* images_card_262_0_8[10];
static Direction direction_card_262_0_8 = {8, 17, 17, 0, -1, images_card_262_0_8, 10};
static Animation anim_card_262_0 = {&direction_card_262_0_0, &direction_card_262_0_0, &direction_card_262_0_0, &direction_card_262_0_0, NULL, &direction_card_262_0_8, &direction_card_262_0_8, &direction_card_262_0_8, &direction_card_262_0_8, &direction_card_262_0_8, &direction_card_262_0_8, &direction_card_262_0_8, &direction_card_262_0_8, &direction_card_262_0_8, &direction_card_262_0_8, &direction_card_262_0_8, &direction_card_262_0_8, &direction_card_262_0_8, &direction_card_262_0_8, &direction_card_262_0_8, NULL, &direction_card_262_0_0, &direction_card_262_0_0, &direction_card_262_0_0, &direction_card_262_0_0, &direction_card_262_0_0, &direction_card_262_0_0, &direction_card_262_0_0, &direction_card_262_0_0, &direction_card_262_0_0, &direction_card_262_0_0, &direction_card_262_0_0};
static Animation * anim_array_card_262[1] = {&anim_card_262_0};
static Animations anim_card_262 = {1, &anim_array_card_262[0]};
static bool anim_card_262_initialized;
class Card_262 : public Active
{
public:
    Card_262(int x, int y) : Active(x, y, Card_262_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Card", 4);
#endif
        set_visible(false);
        this->animations = &anim_card_262;
        if (!anim_card_262_initialized) {
            anim_card_262_initialized = true;
            images_card_262_0_0[0] = get_internal_image(1271);
            images_card_262_0_8[0] = get_internal_image(267);
            images_card_262_0_8[1] = get_internal_image(266);
            images_card_262_0_8[2] = get_internal_image(1029);
            images_card_262_0_8[3] = get_internal_image(1030);
            images_card_262_0_8[4] = get_internal_image(978);
            images_card_262_0_8[5] = get_internal_image(1028);
            images_card_262_0_8[6] = get_internal_image(272);
            images_card_262_0_8[7] = get_internal_image(1006);
            images_card_262_0_8[8] = get_internal_image(1007);
            images_card_262_0_8[9] = get_internal_image(1009);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(24);
        create_alterables();
    }
};
FrameObject * create_card_262(int x, int y)
{
    return new (Active::pool.create()) Card_262(x, y);
}
static Image* images_crystalcursor_263_0_0[7];
static Direction direction_crystalcursor_263_0_0 = {0, 18, 18, 0, -1, images_crystalcursor_263_0_0, 7};
static Animation anim_crystalcursor_263_0 = {&direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, NULL, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0, &direction_crystalcursor_263_0_0};
static Animation * anim_array_crystalcursor_263[1] = {&anim_crystalcursor_263_0};
static Animations anim_crystalcursor_263 = {1, &anim_array_crystalcursor_263[0]};
static bool anim_crystalcursor_263_initialized;
class CrystalCursor_263 : public Active
{
public:
    CrystalCursor_263(int x, int y) : Active(x, y, CrystalCursor_263_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Crystal cursor", 14);
#endif
        set_visible(false);
        this->animations = &anim_crystalcursor_263;
        if (!anim_crystalcursor_263_initialized) {
            anim_crystalcursor_263_initialized = true;
            images_crystalcursor_263_0_0[0] = get_internal_image(2537);
            images_crystalcursor_263_0_0[1] = get_internal_image(2516);
            images_crystalcursor_263_0_0[2] = get_internal_image(2555);
            images_crystalcursor_263_0_0[3] = get_internal_image(2556);
            images_crystalcursor_263_0_0[4] = get_internal_image(2557);
            images_crystalcursor_263_0_0[5] = get_internal_image(2558);
            images_crystalcursor_263_0_0[6] = get_internal_image(2559);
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
        alterables->values.set(0, 1);
        alterables->values.set(1, 128);
    }
};
FrameObject * create_crystalcursor_263(int x, int y)
{
    return new (Active::pool.create()) CrystalCursor_263(x, y);
}
static Image* images_continue_264_0_0[1];
static Direction direction_continue_264_0_0 = {0, 50, 50, 0, 1, images_continue_264_0_0, 1};
static Animation anim_continue_264_0 = {&direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, NULL, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0, &direction_continue_264_0_0};
static Animation * anim_array_continue_264[1] = {&anim_continue_264_0};
static Animations anim_continue_264 = {1, &anim_array_continue_264[0]};
static bool anim_continue_264_initialized;
class Continue_264 : public Active
{
public:
    Continue_264(int x, int y) : Active(x, y, Continue_264_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Continue", 8);
#endif
        set_visible(false);
        this->animations = &anim_continue_264;
        if (!anim_continue_264_initialized) {
            anim_continue_264_initialized = true;
            images_continue_264_0_0[0] = get_internal_image(2392);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_continue_264(int x, int y)
{
    return new (Active::pool.create()) Continue_264(x, y);
}
static Image* images_newrecord_265_0_0[1];
static Direction direction_newrecord_265_0_0 = {0, 50, 50, 0, 1, images_newrecord_265_0_0, 1};
static Image* images_newrecord_265_0_16[1];
static Direction direction_newrecord_265_0_16 = {16, 50, 50, 0, 1, images_newrecord_265_0_16, 1};
static Image* images_newrecord_265_0_24[1];
static Direction direction_newrecord_265_0_24 = {24, 50, 50, 0, 1, images_newrecord_265_0_24, 1};
static Animation anim_newrecord_265_0 = {&direction_newrecord_265_0_0, &direction_newrecord_265_0_0, &direction_newrecord_265_0_0, &direction_newrecord_265_0_0, &direction_newrecord_265_0_0, &direction_newrecord_265_0_0, &direction_newrecord_265_0_0, &direction_newrecord_265_0_0, NULL, &direction_newrecord_265_0_16, &direction_newrecord_265_0_16, &direction_newrecord_265_0_16, &direction_newrecord_265_0_16, &direction_newrecord_265_0_16, &direction_newrecord_265_0_16, &direction_newrecord_265_0_16, &direction_newrecord_265_0_16, &direction_newrecord_265_0_16, &direction_newrecord_265_0_16, &direction_newrecord_265_0_16, NULL, &direction_newrecord_265_0_24, &direction_newrecord_265_0_24, &direction_newrecord_265_0_24, &direction_newrecord_265_0_24, &direction_newrecord_265_0_24, &direction_newrecord_265_0_24, &direction_newrecord_265_0_24, NULL, &direction_newrecord_265_0_0, &direction_newrecord_265_0_0, &direction_newrecord_265_0_0};
static Animation * anim_array_newrecord_265[1] = {&anim_newrecord_265_0};
static Animations anim_newrecord_265 = {1, &anim_array_newrecord_265[0]};
static bool anim_newrecord_265_initialized;
class NewRecord_265 : public Active
{
public:
    NewRecord_265(int x, int y) : Active(x, y, NewRecord_265_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("New Record", 10);
#endif
        set_visible(false);
        this->animations = &anim_newrecord_265;
        if (!anim_newrecord_265_initialized) {
            anim_newrecord_265_initialized = true;
            images_newrecord_265_0_0[0] = get_internal_image(432);
            images_newrecord_265_0_16[0] = get_internal_image(2507);
            images_newrecord_265_0_24[0] = get_internal_image(2496);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_newrecord_265(int x, int y)
{
    return new (Active::pool.create()) NewRecord_265(x, y);
}
static Image* images_unlocked_266_0_0[1];
static Direction direction_unlocked_266_0_0 = {0, 50, 50, 0, 1, images_unlocked_266_0_0, 1};
static Animation anim_unlocked_266_0 = {&direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, NULL, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0, &direction_unlocked_266_0_0};
static Animation * anim_array_unlocked_266[1] = {&anim_unlocked_266_0};
static Animations anim_unlocked_266 = {1, &anim_array_unlocked_266[0]};
static bool anim_unlocked_266_initialized;
class Unlocked_266 : public Active
{
public:
    Unlocked_266(int x, int y) : Active(x, y, Unlocked_266_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Unlocked!", 9);
#endif
        this->animations = &anim_unlocked_266;
        if (!anim_unlocked_266_initialized) {
            anim_unlocked_266_initialized = true;
            images_unlocked_266_0_0[0] = get_internal_image(2177);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_unlocked_266(int x, int y)
{
    return new (Active::pool.create()) Unlocked_266(x, y);
}
static Image* images_menusequence_267_0_0[1];
static Direction direction_menusequence_267_0_0 = {0, 50, 50, 0, 1, images_menusequence_267_0_0, 1};
static Animation anim_menusequence_267_0 = {&direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, NULL, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0, &direction_menusequence_267_0_0};
static Animation * anim_array_menusequence_267[1] = {&anim_menusequence_267_0};
static Animations anim_menusequence_267 = {1, &anim_array_menusequence_267[0]};
static bool anim_menusequence_267_initialized;
class MenuSequence_267 : public Active
{
public:
    MenuSequence_267(int x, int y) : Active(x, y, MenuSequence_267_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Menu sequence", 13);
#endif
        set_visible(false);
        this->animations = &anim_menusequence_267;
        if (!anim_menusequence_267_initialized) {
            anim_menusequence_267_initialized = true;
            images_menusequence_267_0_0[0] = get_internal_image(2301);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_menusequence_267(int x, int y)
{
    return new (Active::pool.create()) MenuSequence_267(x, y);
}
static Image* images_shine_268_4_0[14];
static Direction direction_shine_268_4_0 = {0, 50, 50, 0, 1, images_shine_268_4_0, 14};
static Animation anim_shine_268_4 = {&direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, NULL, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0, &direction_shine_268_4_0};
static Animation * anim_array_shine_268[5] = {NULL, NULL, NULL, NULL, &anim_shine_268_4};
static Animations anim_shine_268 = {5, &anim_array_shine_268[0]};
static bool anim_shine_268_initialized;
class Shine_268 : public Active
{
public:
    Shine_268(int x, int y) : Active(x, y, Shine_268_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Shine", 5);
#endif
        this->animations = &anim_shine_268;
        if (!anim_shine_268_initialized) {
            anim_shine_268_initialized = true;
            images_shine_268_4_0[0] = get_internal_image(7838);
            images_shine_268_4_0[1] = get_internal_image(2179);
            images_shine_268_4_0[2] = get_internal_image(7838);
            images_shine_268_4_0[3] = get_internal_image(2179);
            images_shine_268_4_0[4] = get_internal_image(7838);
            images_shine_268_4_0[5] = get_internal_image(7839);
            images_shine_268_4_0[6] = get_internal_image(7840);
            images_shine_268_4_0[7] = get_internal_image(7841);
            images_shine_268_4_0[8] = get_internal_image(7842);
            images_shine_268_4_0[9] = get_internal_image(7843);
            images_shine_268_4_0[10] = get_internal_image(7844);
            images_shine_268_4_0[11] = get_internal_image(7845);
            images_shine_268_4_0[12] = get_internal_image(7847);
            images_shine_268_4_0[13] = get_internal_image(7849);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_shine_268(int x, int y)
{
    return new (Active::pool.create()) Shine_268(x, y);
}
static Image* images_achievement_269_0_0[57];
static Direction direction_achievement_269_0_0 = {0, 50, 50, 0, 1, images_achievement_269_0_0, 57};
static Image* images_achievement_269_0_1[1];
static Direction direction_achievement_269_0_1 = {1, 50, 50, 0, 1, images_achievement_269_0_1, 1};
static Animation anim_achievement_269_0 = {&direction_achievement_269_0_0, &direction_achievement_269_0_1, &direction_achievement_269_0_1, &direction_achievement_269_0_1, &direction_achievement_269_0_1, &direction_achievement_269_0_1, &direction_achievement_269_0_1, &direction_achievement_269_0_1, &direction_achievement_269_0_1, &direction_achievement_269_0_1, &direction_achievement_269_0_1, &direction_achievement_269_0_1, &direction_achievement_269_0_1, &direction_achievement_269_0_1, &direction_achievement_269_0_1, &direction_achievement_269_0_1, &direction_achievement_269_0_1, &direction_achievement_269_0_0, &direction_achievement_269_0_0, &direction_achievement_269_0_0, &direction_achievement_269_0_0, &direction_achievement_269_0_0, &direction_achievement_269_0_0, &direction_achievement_269_0_0, &direction_achievement_269_0_0, &direction_achievement_269_0_0, &direction_achievement_269_0_0, &direction_achievement_269_0_0, &direction_achievement_269_0_0, &direction_achievement_269_0_0, &direction_achievement_269_0_0, &direction_achievement_269_0_0};
static Animation * anim_array_achievement_269[1] = {&anim_achievement_269_0};
static Animations anim_achievement_269 = {1, &anim_array_achievement_269[0]};
static bool anim_achievement_269_initialized;
class Achievement_269 : public Active
{
public:
    Achievement_269(int x, int y) : Active(x, y, Achievement_269_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Achievement", 11);
#endif
        set_visible(false);
        this->animations = &anim_achievement_269;
        if (!anim_achievement_269_initialized) {
            anim_achievement_269_initialized = true;
            images_achievement_269_0_0[0] = get_internal_image(2192);
            images_achievement_269_0_0[1] = get_internal_image(2180);
            images_achievement_269_0_0[2] = get_internal_image(2181);
            images_achievement_269_0_0[3] = get_internal_image(2182);
            images_achievement_269_0_0[4] = get_internal_image(2191);
            images_achievement_269_0_0[5] = get_internal_image(7550);
            images_achievement_269_0_0[6] = get_internal_image(32);
            images_achievement_269_0_0[7] = get_internal_image(153);
            images_achievement_269_0_0[8] = get_internal_image(153);
            images_achievement_269_0_0[9] = get_internal_image(153);
            images_achievement_269_0_0[10] = get_internal_image(2198);
            images_achievement_269_0_0[11] = get_internal_image(2200);
            images_achievement_269_0_0[12] = get_internal_image(2201);
            images_achievement_269_0_0[13] = get_internal_image(4387);
            images_achievement_269_0_0[14] = get_internal_image(2203);
            images_achievement_269_0_0[15] = get_internal_image(2204);
            images_achievement_269_0_0[16] = get_internal_image(142);
            images_achievement_269_0_0[17] = get_internal_image(179);
            images_achievement_269_0_0[18] = get_internal_image(242);
            images_achievement_269_0_0[19] = get_internal_image(2163);
            images_achievement_269_0_0[20] = get_internal_image(398);
            images_achievement_269_0_0[21] = get_internal_image(2882);
            images_achievement_269_0_0[22] = get_internal_image(2904);
            images_achievement_269_0_0[23] = get_internal_image(310);
            images_achievement_269_0_0[24] = get_internal_image(310);
            images_achievement_269_0_0[25] = get_internal_image(310);
            images_achievement_269_0_0[26] = get_internal_image(310);
            images_achievement_269_0_0[27] = get_internal_image(310);
            images_achievement_269_0_0[28] = get_internal_image(310);
            images_achievement_269_0_0[29] = get_internal_image(310);
            images_achievement_269_0_0[30] = get_internal_image(310);
            images_achievement_269_0_0[31] = get_internal_image(310);
            images_achievement_269_0_0[32] = get_internal_image(310);
            images_achievement_269_0_0[33] = get_internal_image(6984);
            images_achievement_269_0_0[34] = get_internal_image(6985);
            images_achievement_269_0_0[35] = get_internal_image(6986);
            images_achievement_269_0_0[36] = get_internal_image(6983);
            images_achievement_269_0_0[37] = get_internal_image(6989);
            images_achievement_269_0_0[38] = get_internal_image(7033);
            images_achievement_269_0_0[39] = get_internal_image(7038);
            images_achievement_269_0_0[40] = get_internal_image(7050);
            images_achievement_269_0_0[41] = get_internal_image(7543);
            images_achievement_269_0_0[42] = get_internal_image(7546);
            images_achievement_269_0_0[43] = get_internal_image(2197);
            images_achievement_269_0_0[44] = get_internal_image(2197);
            images_achievement_269_0_0[45] = get_internal_image(2197);
            images_achievement_269_0_0[46] = get_internal_image(2197);
            images_achievement_269_0_0[47] = get_internal_image(2197);
            images_achievement_269_0_0[48] = get_internal_image(2197);
            images_achievement_269_0_0[49] = get_internal_image(2197);
            images_achievement_269_0_0[50] = get_internal_image(2197);
            images_achievement_269_0_0[51] = get_internal_image(2197);
            images_achievement_269_0_0[52] = get_internal_image(2197);
            images_achievement_269_0_0[53] = get_internal_image(2197);
            images_achievement_269_0_0[54] = get_internal_image(2197);
            images_achievement_269_0_0[55] = get_internal_image(2197);
            images_achievement_269_0_0[56] = get_internal_image(2197);
            images_achievement_269_0_1[0] = get_internal_image(11404);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_achievement_269(int x, int y)
{
    return new (Active::pool.create()) Achievement_269(x, y);
}
static Image* images_sweep_270_0_0[1];
static Direction direction_sweep_270_0_0 = {0, 50, 50, 0, 1, images_sweep_270_0_0, 1};
static Animation anim_sweep_270_0 = {&direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, NULL, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0, &direction_sweep_270_0_0};
static Animation * anim_array_sweep_270[1] = {&anim_sweep_270_0};
static Animations anim_sweep_270 = {1, &anim_array_sweep_270[0]};
static bool anim_sweep_270_initialized;
class Sweep_270 : public Active
{
public:
    Sweep_270(int x, int y) : Active(x, y, Sweep_270_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Sweep", 5);
#endif
        this->animations = &anim_sweep_270;
        if (!anim_sweep_270_initialized) {
            anim_sweep_270_initialized = true;
            images_sweep_270_0_0[0] = get_internal_image(7810);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_sweep_270(int x, int y)
{
    return new (Active::pool.create()) Sweep_270(x, y);
}
class ListNames_271 : public Text
{
public:
    ListNames_271(int x, int y) : Text(x, y, ListNames_271_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("List_Names", 10);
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
        add_line(std::string("Dragon Power", 12));
        add_line(std::string("Call of the Wildcat", 19));
        add_line(std::string("Spirit of the Hound", 19));
        add_line(std::string("No Death Clear", 14));
        add_line(std::string("Speedrunner Clear", 17));
        add_line(std::string("Gem Hoarder", 11));
        add_line(std::string("Target Master (Lilac)", 21));
        add_line(std::string("Target Master (Carol)", 21));
        add_line(std::string("Target Master (Milla)", 21));
        add_line(std::string("Rising Slash Finish", 19));
        add_line(std::string("Dragon Cyclone Finish", 21));
        add_line(std::string("Dragon Boost Finish", 19));
        add_line(std::string("Wild Claw Finish", 16));
        add_line(std::string("Wild Kick Finish", 16));
        add_line(std::string("Motorcycle Finish", 17));
        add_line(std::string("Phantom Block Finish", 20));
        add_line(std::string("Super Shield Burst Finish", 25));
        add_line(std::string("Lilac the Switch Skipper", 24));
        add_line(std::string("Claw Bypass", 11));
        add_line(std::string("Disco Fever", 11));
        add_line(std::string("CPU Finish", 10));
        add_line(std::string("Boost Perfectionist", 19));
        add_line(std::string("Card Collector\r\n(Dragon Valley)", 31));
        add_line(std::string("Card Collector\r\n(Relic Maze)", 28));
        add_line(std::string("Card Collector\r\n(Aqua Tunnel)", 29));
        add_line(std::string("Card Collector\r\n(Fortune Night)", 31));
        add_line(std::string("Card Collector\r\n(Sky Battalion)", 31));
        add_line(std::string("Card Collector\r\n(Jade Creek)", 28));
        add_line(std::string("Card Collector\r\n(Thermal Base)", 30));
        add_line(std::string("Card Collector\r\n(Trap Hideout)", 30));
        add_line(std::string("Card Collector\r\n(Pangu Lagoon)", 30));
        add_line(std::string("Card Collector\r\n(Battle Glacier)", 32));
        add_line(std::string("Rolling Stones", 14));
        add_line(std::string("Push Block KO", 13));
        add_line(std::string("All Bone, No Brain", 18));
        add_line(std::string("Preemptive Strike I", 19));
        add_line(std::string("Preemptive Strike II", 20));
        add_line(std::string("Treasure Hunter", 15));
        add_line(std::string("Ledge Taunt", 11));
        add_line(std::string("Freefaller", 10));
        add_line(std::string("Secret Melody", 13));
        add_line(std::string("Milla Unlocked!\r\n(Classic Mode)", 31));
        add_line(std::string("Dragon Valley Speedrunner", 25));
        add_line(std::string("Relic Maze Speedrunner", 22));
        add_line(std::string("Aqua Tunnel Speedrunner", 23));
        add_line(std::string("Fortune Night Speedrunner", 25));
        add_line(std::string("Sky Battalion Speedrunner", 25));
        add_line(std::string("Jade Creek Speedrunner", 22));
        add_line(std::string("Thermal Base Speedrunner", 24));
        add_line(std::string("Trap Hideout Speedrunner", 24));
        add_line(std::string("Pangu Lagoon Speedrunner", 24));
        add_line(std::string("Battle Glacier Speedrunner", 26));
        add_line(std::string("Final Dreadnought 1 Speedrunner", 31));
        add_line(std::string("Final Dreadnought 2 Speedrunner", 31));
        add_line(std::string("Final Dreadnought 3 Speedrunner", 31));
        add_line(std::string("Final Dreadnought 4 Speedrunner", 31));
        create_alterables();
    }
};
FrameObject * create_listnames_271(int x, int y)
{
    return new (Text::pool.create()) ListNames_271(x, y);
}
class AchievementName_272 : public TextBlitter
{
public:
    AchievementName_272(int x, int y) : TextBlitter(x, y, AchievementName_272_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("AchievementName", 15);
#endif
        width = 192;
        height = 40;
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
        set_text(std::string(" ", 1));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_achievementname_272(int x, int y)
{
    return new (TextBlitter::pool.create()) AchievementName_272(x, y);
}
class SaveData_273 : public ArrayObject
{
public:
    SaveData_273(int x, int y) : ArrayObject(x, y, SaveData_273_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SaveData", 8);
#endif
        initialize(true, 1, 3, 99, 1);
    }
};
FrameObject * create_savedata_273(int x, int y)
{
    return new (ArrayObject::pool.create()) SaveData_273(x, y);
}
class QuickBackdrop_274 : public QuickBackdrop
{
public:
    QuickBackdrop_274(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 644;
        height = 244;
        color = Color(0, 0, 0);
        gradient_type = NONE_GRADIENT;
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_274(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_274(x, y);
}
class CheckerPattern_275 : public SystemBox
{
public:
    CheckerPattern_275(int x, int y) : SystemBox(x, y, CheckerPattern_275_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Checker pattern", 15);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 320;
        image = get_internal_image(3094);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_checkerpattern_275(int x, int y)
{
    return new (SystemBox::pool.create()) CheckerPattern_275(x, y);
}
static Image* images_active2_276_0_0[1];
static Direction direction_active2_276_0_0 = {0, 50, 50, 0, 1, images_active2_276_0_0, 1};
static Image* images_active2_276_0_8[1];
static Direction direction_active2_276_0_8 = {8, 50, 50, 0, 1, images_active2_276_0_8, 1};
static Animation anim_active2_276_0 = {&direction_active2_276_0_0, &direction_active2_276_0_0, &direction_active2_276_0_0, &direction_active2_276_0_0, NULL, &direction_active2_276_0_8, &direction_active2_276_0_8, &direction_active2_276_0_8, &direction_active2_276_0_8, &direction_active2_276_0_8, &direction_active2_276_0_8, &direction_active2_276_0_8, &direction_active2_276_0_8, &direction_active2_276_0_8, &direction_active2_276_0_8, &direction_active2_276_0_8, &direction_active2_276_0_8, &direction_active2_276_0_8, &direction_active2_276_0_8, &direction_active2_276_0_8, NULL, &direction_active2_276_0_0, &direction_active2_276_0_0, &direction_active2_276_0_0, &direction_active2_276_0_0, &direction_active2_276_0_0, &direction_active2_276_0_0, &direction_active2_276_0_0, &direction_active2_276_0_0, &direction_active2_276_0_0, &direction_active2_276_0_0, &direction_active2_276_0_0};
static Animation * anim_array_active2_276[1] = {&anim_active2_276_0};
static Animations anim_active2_276 = {1, &anim_array_active2_276[0]};
static bool anim_active2_276_initialized;
class Active2_276 : public Active
{
public:
    Active2_276(int x, int y) : Active(x, y, Active2_276_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 2", 8);
#endif
        this->animations = &anim_active2_276;
        if (!anim_active2_276_initialized) {
            anim_active2_276_initialized = true;
            images_active2_276_0_0[0] = get_internal_image(4651);
            images_active2_276_0_8[0] = get_internal_image(4981);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active2_276(int x, int y)
{
    return new (Active::pool.create()) Active2_276(x, y);
}
static Image* images_mapicon_277_0_0[1];
static Direction direction_mapicon_277_0_0 = {0, 0, 0, 0, -1, images_mapicon_277_0_0, 1};
static Image* images_mapicon_277_0_1[11];
static Direction direction_mapicon_277_0_1 = {1, 50, 50, 0, -1, images_mapicon_277_0_1, 11};
static Animation anim_mapicon_277_0 = {&direction_mapicon_277_0_0, &direction_mapicon_277_0_1, &direction_mapicon_277_0_1, &direction_mapicon_277_0_1, &direction_mapicon_277_0_1, &direction_mapicon_277_0_1, &direction_mapicon_277_0_1, &direction_mapicon_277_0_1, &direction_mapicon_277_0_1, &direction_mapicon_277_0_1, &direction_mapicon_277_0_1, &direction_mapicon_277_0_1, &direction_mapicon_277_0_1, &direction_mapicon_277_0_1, &direction_mapicon_277_0_1, &direction_mapicon_277_0_1, &direction_mapicon_277_0_1, &direction_mapicon_277_0_0, &direction_mapicon_277_0_0, &direction_mapicon_277_0_0, &direction_mapicon_277_0_0, &direction_mapicon_277_0_0, &direction_mapicon_277_0_0, &direction_mapicon_277_0_0, &direction_mapicon_277_0_0, &direction_mapicon_277_0_0, &direction_mapicon_277_0_0, &direction_mapicon_277_0_0, &direction_mapicon_277_0_0, &direction_mapicon_277_0_0, &direction_mapicon_277_0_0, &direction_mapicon_277_0_0};
static Animation * anim_array_mapicon_277[1] = {&anim_mapicon_277_0};
static Animations anim_mapicon_277 = {1, &anim_array_mapicon_277[0]};
static bool anim_mapicon_277_initialized;
class MapIcon_277 : public Active
{
public:
    MapIcon_277(int x, int y) : Active(x, y, MapIcon_277_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Map icon", 8);
#endif
        this->animations = &anim_mapicon_277;
        if (!anim_mapicon_277_initialized) {
            anim_mapicon_277_initialized = true;
            images_mapicon_277_0_0[0] = get_internal_image(1012);
            images_mapicon_277_0_1[0] = get_internal_image(11494);
            images_mapicon_277_0_1[1] = get_internal_image(11495);
            images_mapicon_277_0_1[2] = get_internal_image(11496);
            images_mapicon_277_0_1[3] = get_internal_image(11497);
            images_mapicon_277_0_1[4] = get_internal_image(11498);
            images_mapicon_277_0_1[5] = get_internal_image(11499);
            images_mapicon_277_0_1[6] = get_internal_image(11500);
            images_mapicon_277_0_1[7] = get_internal_image(11501);
            images_mapicon_277_0_1[8] = get_internal_image(11502);
            images_mapicon_277_0_1[9] = get_internal_image(11503);
            images_mapicon_277_0_1[10] = get_internal_image(11494);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_mapicon_277(int x, int y)
{
    return new (Active::pool.create()) MapIcon_277(x, y);
}
static Image* images_header_278_0_0[3];
static Direction direction_header_278_0_0 = {0, 0, 0, 0, 1, images_header_278_0_0, 3};
static Animation anim_header_278_0 = {&direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, NULL, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0, &direction_header_278_0_0};
static Animation * anim_array_header_278[1] = {&anim_header_278_0};
static Animations anim_header_278 = {1, &anim_array_header_278[0]};
static bool anim_header_278_initialized;
class Header_278 : public Active
{
public:
    Header_278(int x, int y) : Active(x, y, Header_278_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Header", 6);
#endif
        this->animations = &anim_header_278;
        if (!anim_header_278_initialized) {
            anim_header_278_initialized = true;
            images_header_278_0_0[0] = get_internal_image(4419);
            images_header_278_0_0[1] = get_internal_image(4350);
            images_header_278_0_0[2] = get_internal_image(865);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_header_278(int x, int y)
{
    return new (Active::pool.create()) Header_278(x, y);
}
class ListNames_279 : public Text
{
public:
    ListNames_279(int x, int y) : Text(x, y, ListNames_279_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("List_Names", 10);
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
        add_line(std::string("Dragon Power", 12));
        add_line(std::string("Call of the Wildcat", 19));
        add_line(std::string("Spirit of the Hound", 19));
        add_line(std::string("No Death Clear", 14));
        add_line(std::string("Speedrunner Clear", 17));
        add_line(std::string("Gem Hoarder", 11));
        add_line(std::string("Target Master (Lilac)", 21));
        add_line(std::string("Target Master (Carol)", 21));
        add_line(std::string("Target Master (Milla)", 21));
        add_line(std::string("Rising Slash Finish", 19));
        add_line(std::string("Dragon Cyclone Finish", 21));
        add_line(std::string("Dragon Boost Finish", 19));
        add_line(std::string("Wild Claw Finish", 16));
        add_line(std::string("Wild Kick Finish", 16));
        add_line(std::string("Motorcycle Finish", 17));
        add_line(std::string("Phantom Block Finish", 20));
        add_line(std::string("Super Shield Burst Finish", 25));
        add_line(std::string("Lilac the Switch Skipper", 24));
        add_line(std::string("Claw Bypass", 11));
        add_line(std::string("Disco Fever", 11));
        add_line(std::string("CPU Finish", 10));
        add_line(std::string("Boost Perfectionist", 19));
        add_line(std::string("Card Collector (Dragon Valley)", 30));
        add_line(std::string("Card Collector (Relic Maze)", 27));
        add_line(std::string("Card Collector (Aqua Tunnel)", 28));
        add_line(std::string("Card Collector (Fortune Night)", 30));
        add_line(std::string("Card Collector (Sky Battalion)", 30));
        add_line(std::string("Card Collector (Jade Creek)", 27));
        add_line(std::string("Card Collector (Thermal Base)", 29));
        add_line(std::string("Card Collector (Trap Hideout)", 29));
        add_line(std::string("Card Collector (Pangu Lagoon)", 29));
        add_line(std::string("Card Collector (Battle Glacier)", 31));
        add_line(std::string("Rolling Stones", 14));
        add_line(std::string("Push Block KO", 13));
        add_line(std::string("All Bone, No Brain", 18));
        add_line(std::string("Preemptive Strike I", 19));
        add_line(std::string("Preemptive Strike II", 20));
        add_line(std::string("Treasure Hunter", 15));
        add_line(std::string("Ledge Taunt", 11));
        add_line(std::string("Freefaller", 10));
        add_line(std::string("Secret Melody", 13));
        add_line(std::string("Milla Unlocked! (Classic Mode)", 30));
        add_line(std::string("Dragon Valley Speedrunner", 25));
        add_line(std::string("Relic Maze Speedrunner", 22));
        add_line(std::string("Aqua Tunnel Speedrunner", 23));
        add_line(std::string("Fortune Night Speedrunner", 25));
        add_line(std::string("Sky Battalion Speedrunner", 25));
        add_line(std::string("Jade Creek Speedrunner", 22));
        add_line(std::string("Thermal Base Speedrunner", 24));
        add_line(std::string("Trap Hideout Speedrunner", 24));
        add_line(std::string("Pangu Lagoon Speedrunner", 24));
        add_line(std::string("Battle Glacier Speedrunner", 26));
        add_line(std::string("Final Dreadnought 1 Speedrunner", 31));
        add_line(std::string("Final Dreadnought 2 Speedrunner", 31));
        add_line(std::string("Final Dreadnought 3 Speedrunner", 31));
        add_line(std::string("Final Dreadnought 4 Speedrunner", 31));
        create_alterables();
    }
};
FrameObject * create_listnames_279(int x, int y)
{
    return new (Text::pool.create()) ListNames_279(x, y);
}
class ListDescriptions_280 : public Text
{
public:
    ListDescriptions_280(int x, int y) : Text(x, y, ListDescriptions_280_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("List_Descriptions", 17);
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
        add_line(std::string("Clear all Lilac stages", 22));
        add_line(std::string("Clear all Carol stages", 22));
        add_line(std::string("Clear all Milla stages", 22));
        add_line(std::string("Clear the game without losing any lives", 39));
        add_line(std::string("Clear the game in less than 90 minutes", 38));
        add_line(std::string("Clear Adventure Mode with over 7000 crystal shards", 50));
        add_line(std::string("Clear all target rooms in Shang Mu Academy as Lilac", 51));
        add_line(std::string("Clear all target rooms in Shang Mu Academy as Carol", 51));
        add_line(std::string("Clear all target rooms in Shang Mu Academy as Milla", 51));
        add_line(std::string("Defeat an end boss with Lilac's Rising Slash", 44));
        add_line(std::string("Defeat an end boss with Lilac's Dragon Cyclone", 46));
        add_line(std::string("Defeat an end boss with Lilac's Dragon Boost", 44));
        add_line(std::string("Defeat an end boss with Carol's Wild Claw", 41));
        add_line(std::string("Defeat an end boss with Carol's Wild Kick", 41));
        add_line(std::string("Defeat an end boss while riding Carol's motorcycle", 50));
        add_line(std::string("Defeat an end boss with Milla's phantom blocks", 46));
        add_line(std::string("Defeat an end boss with Milla's Super Shield Burst", 50));
        add_line(std::string("Skip the switch door in Dragon Valley as Lilac", 46));
        add_line(std::string("Skip the Claw boss in Relic Maze", 32));
        add_line(std::string("Bust some dance moves in Fortune Night", 38));
        add_line(std::string("Let one of your teammates finish off Robopanther", 48));
        add_line(std::string("Destroy a Chopper with a single Dragon Boost as Lilac", 53));
        add_line(std::string("Collect all 10 cards in Dragon Valley", 37));
        add_line(std::string("Collect all 10 cards in Relic Maze", 34));
        add_line(std::string("Collect all 10 cards in Aqua Tunnel", 35));
        add_line(std::string("Collect all 10 cards in Fortune Night", 37));
        add_line(std::string("Collect all 10 cards in Sky Battalion", 37));
        add_line(std::string("Collect all 10 cards in Jade Creek", 34));
        add_line(std::string("Collect all 10 cards in Thermal Base", 36));
        add_line(std::string("Collect all 10 cards in Trap Hideout", 36));
        add_line(std::string("Collect all 10 cards in Pangu Lagoon", 36));
        add_line(std::string("Collect all 10 cards in Battle Glacier", 38));
        add_line(std::string("Get a boulder to wrap around the screen", 39));
        add_line(std::string("Destroy the Eye Golem in Relic Maze with a push block", 53));
        add_line(std::string("Trick the Bone Golem in Relic Maze into destroying itself", 57));
        add_line(std::string("Destroy both of the Mantalith's arms before the fight begins", 60));
        add_line(std::string("Destroy Prince Dail's shield before he finishes his monologue", 61));
        add_line(std::string("Dig into a treasure spot as Milla", 33));
        add_line(std::string("Rest on the ledge during Lilac's fight with Spade", 49));
        add_line(std::string("Clear Sky Battalion without using Torque's plane", 48));
        add_line(std::string("Play the Secret Melody on a piano", 33));
        add_line(std::string("Clear Relic Maze as any character", 33));
        add_line(std::string("Clear Dragon Valley in 5 minutes", 32));
        add_line(std::string("Clear Relic Maze in 8 minutes", 29));
        add_line(std::string("Clear Aqua Tunnel in 5 minutes", 30));
        add_line(std::string("Clear Fortune Night in 8 minutes", 32));
        add_line(std::string("Clear Sky Battalion in 7 minutes", 32));
        add_line(std::string("Clear Jade Creek in 8 minutes", 29));
        add_line(std::string("Clear Thermal Base in 9 minutes", 31));
        add_line(std::string("Clear Trap Hideout in 6 minutes", 31));
        add_line(std::string("Clear Pangu Lagoon in 8 minutes", 31));
        add_line(std::string("Clear Battle Glacier in 12 minutes", 34));
        add_line(std::string("Clear Final Dreadnought 1 in 5 minutes", 38));
        add_line(std::string("Clear Final Dreadnought 2 in 9 minutes", 38));
        add_line(std::string("Clear Final Dreadnought 3 in 6 minutes", 38));
        add_line(std::string("Clear Final Dreadnought 4 in 8 minutes", 38));
        create_alterables();
    }
};
FrameObject * create_listdescriptions_280(int x, int y)
{
    return new (Text::pool.create()) ListDescriptions_280(x, y);
}
class ListWarnings_281 : public Text
{
public:
    ListWarnings_281(int x, int y) : Text(x, y, ListWarnings_281_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("List_Warnings", 13);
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
        add_line(std::string("Time records will be deleted when you leave the Gallery. Press A to cancel.", 75));
        add_line(std::string("Crystal records will be deleted when you leave the Gallery. Press A to cancel.", 78));
        add_line(std::string("Card data will be deleted when you leave the Gallery. Press A to cancel.", 72));
        add_line(std::string("Achievements will be deleted when you leave the Gallery. Press A to cancel.", 75));
        create_alterables();
    }
};
FrameObject * create_listwarnings_281(int x, int y)
{
    return new (Text::pool.create()) ListWarnings_281(x, y);
}
static Image* images_arrow1_282_0_0[1];
static Direction direction_arrow1_282_0_0 = {0, 50, 50, 0, 1, images_arrow1_282_0_0, 1};
static Animation anim_arrow1_282_0 = {&direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, NULL, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0, &direction_arrow1_282_0_0};
static Animation * anim_array_arrow1_282[1] = {&anim_arrow1_282_0};
static Animations anim_arrow1_282 = {1, &anim_array_arrow1_282[0]};
static bool anim_arrow1_282_initialized;
class Arrow1_282 : public Active
{
public:
    Arrow1_282(int x, int y) : Active(x, y, Arrow1_282_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Arrow 1", 7);
#endif
        this->animations = &anim_arrow1_282;
        if (!anim_arrow1_282_initialized) {
            anim_arrow1_282_initialized = true;
            images_arrow1_282_0_0[0] = get_internal_image(4157);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_arrow1_282(int x, int y)
{
    return new (Active::pool.create()) Arrow1_282(x, y);
}
static Image* images_arrow2_283_0_0[1];
static Direction direction_arrow2_283_0_0 = {0, 50, 50, 0, 1, images_arrow2_283_0_0, 1};
static Animation anim_arrow2_283_0 = {&direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, NULL, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0, &direction_arrow2_283_0_0};
static Animation * anim_array_arrow2_283[1] = {&anim_arrow2_283_0};
static Animations anim_arrow2_283 = {1, &anim_array_arrow2_283[0]};
static bool anim_arrow2_283_initialized;
class Arrow2_283 : public Active
{
public:
    Arrow2_283(int x, int y) : Active(x, y, Arrow2_283_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Arrow 2", 7);
#endif
        this->animations = &anim_arrow2_283;
        if (!anim_arrow2_283_initialized) {
            anim_arrow2_283_initialized = true;
            images_arrow2_283_0_0[0] = get_internal_image(4344);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_arrow2_283(int x, int y)
{
    return new (Active::pool.create()) Arrow2_283(x, y);
}
static Image* images_blackborder_284_0_0[1];
static Direction direction_blackborder_284_0_0 = {0, 50, 50, 0, 1, images_blackborder_284_0_0, 1};
static Animation anim_blackborder_284_0 = {&direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, NULL, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0, &direction_blackborder_284_0_0};
static Animation * anim_array_blackborder_284[1] = {&anim_blackborder_284_0};
static Animations anim_blackborder_284 = {1, &anim_array_blackborder_284[0]};
static bool anim_blackborder_284_initialized;
class BlackBorder_284 : public Active
{
public:
    BlackBorder_284(int x, int y) : Active(x, y, BlackBorder_284_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BlackBorder", 11);
#endif
        set_visible(false);
        this->animations = &anim_blackborder_284;
        if (!anim_blackborder_284_initialized) {
            anim_blackborder_284_initialized = true;
            images_blackborder_284_0_0[0] = get_internal_image(2427);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 127);
        create_alterables();
    }
};
FrameObject * create_blackborder_284(int x, int y)
{
    return new (Active::pool.create()) BlackBorder_284(x, y);
}
class AchievementDescription_285 : public TextBlitter
{
public:
    AchievementDescription_285(int x, int y) : TextBlitter(x, y, AchievementDescription_285_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("AchievementDescription", 22);
#endif
        width = 392;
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
        set_text(std::string(" ", 1));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_achievementdescription_285(int x, int y)
{
    return new (TextBlitter::pool.create()) AchievementDescription_285(x, y);
}
static Image* images_return2_286_0_0[2];
static Direction direction_return2_286_0_0 = {0, 0, 0, 0, 1, images_return2_286_0_0, 2};
static Image* images_return2_286_0_1[1];
static Direction direction_return2_286_0_1 = {1, 50, 50, 0, 1, images_return2_286_0_1, 1};
static Animation anim_return2_286_0 = {&direction_return2_286_0_0, &direction_return2_286_0_1, &direction_return2_286_0_1, &direction_return2_286_0_1, &direction_return2_286_0_1, &direction_return2_286_0_1, &direction_return2_286_0_1, &direction_return2_286_0_1, &direction_return2_286_0_1, &direction_return2_286_0_1, &direction_return2_286_0_1, &direction_return2_286_0_1, &direction_return2_286_0_1, &direction_return2_286_0_1, &direction_return2_286_0_1, &direction_return2_286_0_1, &direction_return2_286_0_1, &direction_return2_286_0_0, &direction_return2_286_0_0, &direction_return2_286_0_0, &direction_return2_286_0_0, &direction_return2_286_0_0, &direction_return2_286_0_0, &direction_return2_286_0_0, &direction_return2_286_0_0, &direction_return2_286_0_0, &direction_return2_286_0_0, &direction_return2_286_0_0, &direction_return2_286_0_0, &direction_return2_286_0_0, &direction_return2_286_0_0, &direction_return2_286_0_0};
static Animation * anim_array_return2_286[1] = {&anim_return2_286_0};
static Animations anim_return2_286 = {1, &anim_array_return2_286[0]};
static bool anim_return2_286_initialized;
class Return2_286 : public Active
{
public:
    Return2_286(int x, int y) : Active(x, y, Return2_286_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Return 2", 8);
#endif
        set_visible(false);
        this->animations = &anim_return2_286;
        if (!anim_return2_286_initialized) {
            anim_return2_286_initialized = true;
            images_return2_286_0_0[0] = get_internal_image(875);
            images_return2_286_0_0[1] = get_internal_image(4093);
            images_return2_286_0_1[0] = get_internal_image(868);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_return2_286(int x, int y)
{
    return new (Active::pool.create()) Return2_286(x, y);
}
static Image* images_return3_287_0_0[2];
static Direction direction_return3_287_0_0 = {0, 0, 0, 0, 1, images_return3_287_0_0, 2};
static Image* images_return3_287_0_1[1];
static Direction direction_return3_287_0_1 = {1, 50, 50, 0, 1, images_return3_287_0_1, 1};
static Animation anim_return3_287_0 = {&direction_return3_287_0_0, &direction_return3_287_0_1, &direction_return3_287_0_1, &direction_return3_287_0_1, &direction_return3_287_0_1, &direction_return3_287_0_1, &direction_return3_287_0_1, &direction_return3_287_0_1, &direction_return3_287_0_1, &direction_return3_287_0_1, &direction_return3_287_0_1, &direction_return3_287_0_1, &direction_return3_287_0_1, &direction_return3_287_0_1, &direction_return3_287_0_1, &direction_return3_287_0_1, &direction_return3_287_0_1, &direction_return3_287_0_0, &direction_return3_287_0_0, &direction_return3_287_0_0, &direction_return3_287_0_0, &direction_return3_287_0_0, &direction_return3_287_0_0, &direction_return3_287_0_0, &direction_return3_287_0_0, &direction_return3_287_0_0, &direction_return3_287_0_0, &direction_return3_287_0_0, &direction_return3_287_0_0, &direction_return3_287_0_0, &direction_return3_287_0_0, &direction_return3_287_0_0};
static Animation * anim_array_return3_287[1] = {&anim_return3_287_0};
static Animations anim_return3_287 = {1, &anim_array_return3_287[0]};
static bool anim_return3_287_initialized;
class Return3_287 : public Active
{
public:
    Return3_287(int x, int y) : Active(x, y, Return3_287_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Return 3", 8);
#endif
        set_visible(false);
        this->animations = &anim_return3_287;
        if (!anim_return3_287_initialized) {
            anim_return3_287_initialized = true;
            images_return3_287_0_0[0] = get_internal_image(878);
            images_return3_287_0_0[1] = get_internal_image(4097);
            images_return3_287_0_1[0] = get_internal_image(3410);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_return3_287(int x, int y)
{
    return new (Active::pool.create()) Return3_287(x, y);
}
static Image* images_return4_288_0_0[2];
static Direction direction_return4_288_0_0 = {0, 0, 0, 0, 1, images_return4_288_0_0, 2};
static Image* images_return4_288_0_1[1];
static Direction direction_return4_288_0_1 = {1, 50, 50, 0, 1, images_return4_288_0_1, 1};
static Animation anim_return4_288_0 = {&direction_return4_288_0_0, &direction_return4_288_0_1, &direction_return4_288_0_1, &direction_return4_288_0_1, &direction_return4_288_0_1, &direction_return4_288_0_1, &direction_return4_288_0_1, &direction_return4_288_0_1, &direction_return4_288_0_1, &direction_return4_288_0_1, &direction_return4_288_0_1, &direction_return4_288_0_1, &direction_return4_288_0_1, &direction_return4_288_0_1, &direction_return4_288_0_1, &direction_return4_288_0_1, &direction_return4_288_0_1, &direction_return4_288_0_0, &direction_return4_288_0_0, &direction_return4_288_0_0, &direction_return4_288_0_0, &direction_return4_288_0_0, &direction_return4_288_0_0, &direction_return4_288_0_0, &direction_return4_288_0_0, &direction_return4_288_0_0, &direction_return4_288_0_0, &direction_return4_288_0_0, &direction_return4_288_0_0, &direction_return4_288_0_0, &direction_return4_288_0_0, &direction_return4_288_0_0};
static Animation * anim_array_return4_288[1] = {&anim_return4_288_0};
static Animations anim_return4_288 = {1, &anim_array_return4_288[0]};
static bool anim_return4_288_initialized;
class Return4_288 : public Active
{
public:
    Return4_288(int x, int y) : Active(x, y, Return4_288_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Return 4", 8);
#endif
        set_visible(false);
        this->animations = &anim_return4_288;
        if (!anim_return4_288_initialized) {
            anim_return4_288_initialized = true;
            images_return4_288_0_0[0] = get_internal_image(1933);
            images_return4_288_0_0[1] = get_internal_image(3785);
            images_return4_288_0_1[0] = get_internal_image(2391);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_return4_288(int x, int y)
{
    return new (Active::pool.create()) Return4_288(x, y);
}
static Image* images_return5_289_0_0[2];
static Direction direction_return5_289_0_0 = {0, 0, 0, 0, 1, images_return5_289_0_0, 2};
static Image* images_return5_289_0_1[1];
static Direction direction_return5_289_0_1 = {1, 50, 50, 0, 1, images_return5_289_0_1, 1};
static Animation anim_return5_289_0 = {&direction_return5_289_0_0, &direction_return5_289_0_1, &direction_return5_289_0_1, &direction_return5_289_0_1, &direction_return5_289_0_1, &direction_return5_289_0_1, &direction_return5_289_0_1, &direction_return5_289_0_1, &direction_return5_289_0_1, &direction_return5_289_0_1, &direction_return5_289_0_1, &direction_return5_289_0_1, &direction_return5_289_0_1, &direction_return5_289_0_1, &direction_return5_289_0_1, &direction_return5_289_0_1, &direction_return5_289_0_1, &direction_return5_289_0_0, &direction_return5_289_0_0, &direction_return5_289_0_0, &direction_return5_289_0_0, &direction_return5_289_0_0, &direction_return5_289_0_0, &direction_return5_289_0_0, &direction_return5_289_0_0, &direction_return5_289_0_0, &direction_return5_289_0_0, &direction_return5_289_0_0, &direction_return5_289_0_0, &direction_return5_289_0_0, &direction_return5_289_0_0, &direction_return5_289_0_0};
static Animation * anim_array_return5_289[1] = {&anim_return5_289_0};
static Animations anim_return5_289 = {1, &anim_array_return5_289[0]};
static bool anim_return5_289_initialized;
class Return5_289 : public Active
{
public:
    Return5_289(int x, int y) : Active(x, y, Return5_289_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Return 5", 8);
#endif
        set_visible(false);
        this->animations = &anim_return5_289;
        if (!anim_return5_289_initialized) {
            anim_return5_289_initialized = true;
            images_return5_289_0_0[0] = get_internal_image(1215);
            images_return5_289_0_0[1] = get_internal_image(4118);
            images_return5_289_0_1[0] = get_internal_image(869);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_return5_289(int x, int y)
{
    return new (Active::pool.create()) Return5_289(x, y);
}
class Backdrop_290 : public Backdrop
{
public:
    Backdrop_290(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(921);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_290(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_290(x, y);
}
class HelpMessage_291 : public TextBlitter
{
public:
    HelpMessage_291(int x, int y) : TextBlitter(x, y, HelpMessage_291_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Help Message", 12);
#endif
        width = 426;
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
        set_text(std::string(" UP/DOWN: Scroll                          B: Return", 51));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_helpmessage_291(int x, int y)
{
    return new (TextBlitter::pool.create()) HelpMessage_291(x, y);
}
class FileMessage_292 : public TextBlitter
{
public:
    FileMessage_292(int x, int y) : TextBlitter(x, y, FileMessage_292_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File Message", 12);
#endif
        width = 136;
        height = 32;
        char_width = 8;
        char_height = 20;
        x_spacing = 0;
        y_spacing = 0;
        char_offset = 0;
        x_off = 0;
        y_off = 0;
        image = get_internal_image(5259);
        image_width = 256;
        alignment = ALIGN_LEFT | ALIGN_VCENTER;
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
        set_text(std::string("DRAGON VALLEY", 13));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_filemessage_292(int x, int y)
{
    return new (TextBlitter::pool.create()) FileMessage_292(x, y);
}
class StageList_293 : public Text
{
public:
    StageList_293(int x, int y) : Text(x, y, StageList_293_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Stage List", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 372;
        height = 23;
        blend_color = Color(255, 255, 255);
        bold = false;
        italic = false;
        font_name = std::string("Arial", 5);
        font = get_font(10, 0);
        alignment = ALIGN_HCENTER | ALIGN_TOP;
        add_line(std::string("AQUA TUNNEL", 11));
        add_line(std::string("DRAGON VALLEY", 13));
        add_line(std::string("RELIC MAZE", 10));
        add_line(std::string("FORTUNE NIGHT", 13));
        add_line(std::string("SKY BATTALION", 13));
        add_line(std::string("JADE CREEK", 10));
        add_line(std::string("THERMAL BASE", 12));
        add_line(std::string("PANGU LAGOON", 12));
        add_line(std::string("TRAP HIDEOUT", 12));
        add_line(std::string("BATTLE GLACIER", 14));
        add_line(std::string("FINAL DREADNOUGHT 1", 19));
        add_line(std::string("FINAL DREADNOUGHT 2", 19));
        add_line(std::string("FINAL DREADNOUGHT 3", 19));
        add_line(std::string("FINAL DREADNOUGHT 4", 19));
        create_alterables();
    }
};
FrameObject * create_stagelist_293(int x, int y)
{
    return new (Text::pool.create()) StageList_293(x, y);
}
class Backdrop_294 : public Backdrop
{
public:
    Backdrop_294(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(1469);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_294(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_294(x, y);
}
class BackgroundSystemBox_295 : public SystemBox
{
public:
    BackgroundSystemBox_295(int x, int y) : SystemBox(x, y, BackgroundSystemBox_295_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Background System Box", 21);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 320;
        image = get_internal_image(5329);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_backgroundsystembox_295(int x, int y)
{
    return new (SystemBox::pool.create()) BackgroundSystemBox_295(x, y);
}
static Image* images_objectcrystal_296_0_0[6];
static Direction direction_objectcrystal_296_0_0 = {0, 14, 14, 0, -1, images_objectcrystal_296_0_0, 6};
static Animation anim_objectcrystal_296_0 = {&direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, NULL, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0};
static Animation * anim_array_objectcrystal_296[1] = {&anim_objectcrystal_296_0};
static Animations anim_objectcrystal_296 = {1, &anim_array_objectcrystal_296[0]};
static bool anim_objectcrystal_296_initialized;
class ObjectCrystal_296 : public Active
{
public:
    ObjectCrystal_296(int x, int y) : Active(x, y, ObjectCrystal_296_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Object_Crystal", 14);
#endif
        this->animations = &anim_objectcrystal_296;
        if (!anim_objectcrystal_296_initialized) {
            anim_objectcrystal_296_initialized = true;
            images_objectcrystal_296_0_0[0] = get_internal_image(4742);
            images_objectcrystal_296_0_0[1] = get_internal_image(4902);
            images_objectcrystal_296_0_0[2] = get_internal_image(4903);
            images_objectcrystal_296_0_0[3] = get_internal_image(4904);
            images_objectcrystal_296_0_0[4] = get_internal_image(4905);
            images_objectcrystal_296_0_0[5] = get_internal_image(4906);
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
FrameObject * create_objectcrystal_296(int x, int y)
{
    return new (Active::pool.create()) ObjectCrystal_296(x, y);
}
static Image* images_guilinkbonus_297_0_0[1];
static Direction direction_guilinkbonus_297_0_0 = {0, 50, 50, 0, 1, images_guilinkbonus_297_0_0, 1};
static Animation anim_guilinkbonus_297_0 = {&direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, NULL, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0};
static Image* images_guilinkbonus_297_7_0[6];
static Direction direction_guilinkbonus_297_7_0 = {0, 50, 50, 5, 9, images_guilinkbonus_297_7_0, 6};
static Animation anim_guilinkbonus_297_7 = {&direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, NULL, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0};
static Animation * anim_array_guilinkbonus_297[8] = {&anim_guilinkbonus_297_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_guilinkbonus_297_7};
static Animations anim_guilinkbonus_297 = {8, &anim_array_guilinkbonus_297[0]};
static bool anim_guilinkbonus_297_initialized;
class GUILinkBonus_297 : public Active
{
public:
    GUILinkBonus_297(int x, int y) : Active(x, y, GUILinkBonus_297_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_LinkBonus", 13);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_guilinkbonus_297;
        if (!anim_guilinkbonus_297_initialized) {
            anim_guilinkbonus_297_initialized = true;
            images_guilinkbonus_297_0_0[0] = get_internal_image(481);
            images_guilinkbonus_297_7_0[0] = get_internal_image(484);
            images_guilinkbonus_297_7_0[1] = get_internal_image(482);
            images_guilinkbonus_297_7_0[2] = get_internal_image(483);
            images_guilinkbonus_297_7_0[3] = get_internal_image(485);
            images_guilinkbonus_297_7_0[4] = get_internal_image(486);
            images_guilinkbonus_297_7_0[5] = get_internal_image(481);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_guilinkbonus_297(int x, int y)
{
    return new (Active::pool.create()) GUILinkBonus_297(x, y);
}
class MahjongBoard_298 : public ArrayObject
{
public:
    MahjongBoard_298(int x, int y) : ArrayObject(x, y, MahjongBoard_298_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("MahjongBoard", 12);
#endif
        initialize(true, 1, 8, 6, 3);
    }
};
FrameObject * create_mahjongboard_298(int x, int y)
{
    return new (ArrayObject::pool.create()) MahjongBoard_298(x, y);
}
class AddTile_299 : public ArrayObject
{
public:
    AddTile_299(int x, int y) : ArrayObject(x, y, AddTile_299_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("AddTile", 7);
#endif
        initialize(true, 1, 144, 1, 1);
    }
};
FrameObject * create_addtile_299(int x, int y)
{
    return new (ArrayObject::pool.create()) AddTile_299(x, y);
}
static Image* images_active5_300_0_0[1];
static Direction direction_active5_300_0_0 = {0, 50, 50, 0, 1, images_active5_300_0_0, 1};
static Image* images_active5_300_0_1[1];
static Direction direction_active5_300_0_1 = {1, 50, 50, 0, 1, images_active5_300_0_1, 1};
static Animation anim_active5_300_0 = {&direction_active5_300_0_0, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0};
static Animation * anim_array_active5_300[1] = {&anim_active5_300_0};
static Animations anim_active5_300 = {1, &anim_array_active5_300[0]};
static bool anim_active5_300_initialized;
class Active5_300 : public Active
{
public:
    Active5_300(int x, int y) : Active(x, y, Active5_300_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 5", 8);
#endif
        this->animations = &anim_active5_300;
        if (!anim_active5_300_initialized) {
            anim_active5_300_initialized = true;
            images_active5_300_0_0[0] = get_internal_image(5321);
            images_active5_300_0_1[0] = get_internal_image(5318);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_active5_300(int x, int y)
{
    return new (Active::pool.create()) Active5_300(x, y);
}
static Image* images_jukebox_301_0_0[2];
static Direction direction_jukebox_301_0_0 = {0, 0, 0, 0, -1, images_jukebox_301_0_0, 2};
static Image* images_jukebox_301_0_1[2];
static Direction direction_jukebox_301_0_1 = {1, 0, 0, 0, -1, images_jukebox_301_0_1, 2};
static Animation anim_jukebox_301_0 = {&direction_jukebox_301_0_0, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0};
static Animation * anim_array_jukebox_301[1] = {&anim_jukebox_301_0};
static Animations anim_jukebox_301 = {1, &anim_array_jukebox_301[0]};
static bool anim_jukebox_301_initialized;
class Jukebox_301 : public Active
{
public:
    Jukebox_301(int x, int y) : Active(x, y, Jukebox_301_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Jukebox", 7);
#endif
        this->animations = &anim_jukebox_301;
        if (!anim_jukebox_301_initialized) {
            anim_jukebox_301_initialized = true;
            images_jukebox_301_0_0[0] = get_internal_image(5316);
            images_jukebox_301_0_0[1] = get_internal_image(1471);
            images_jukebox_301_0_1[0] = get_internal_image(5317);
            images_jukebox_301_0_1[1] = get_internal_image(5324);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_jukebox_301(int x, int y)
{
    return new (Active::pool.create()) Jukebox_301(x, y);
}
static Image* images_tile_302_0_0[3];
static Direction direction_tile_302_0_0 = {0, 0, 0, 0, 1, images_tile_302_0_0, 3};
static Image* images_tile_302_0_1[3];
static Direction direction_tile_302_0_1 = {1, 0, 0, 0, 1, images_tile_302_0_1, 3};
static Image* images_tile_302_0_2[3];
static Direction direction_tile_302_0_2 = {2, 0, 0, 0, 1, images_tile_302_0_2, 3};
static Image* images_tile_302_0_3[3];
static Direction direction_tile_302_0_3 = {3, 0, 0, 0, 1, images_tile_302_0_3, 3};
static Image* images_tile_302_0_4[3];
static Direction direction_tile_302_0_4 = {4, 0, 0, 0, 1, images_tile_302_0_4, 3};
static Image* images_tile_302_0_5[3];
static Direction direction_tile_302_0_5 = {5, 0, 0, 0, 1, images_tile_302_0_5, 3};
static Image* images_tile_302_0_6[3];
static Direction direction_tile_302_0_6 = {6, 0, 0, 0, 1, images_tile_302_0_6, 3};
static Animation anim_tile_302_0 = {&direction_tile_302_0_0, &direction_tile_302_0_1, &direction_tile_302_0_2, &direction_tile_302_0_3, &direction_tile_302_0_4, &direction_tile_302_0_5, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, NULL, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0};
static Image* images_tile_302_7_0[3];
static Direction direction_tile_302_7_0 = {0, 0, 0, 0, 1, images_tile_302_7_0, 3};
static Image* images_tile_302_7_1[3];
static Direction direction_tile_302_7_1 = {1, 0, 0, 0, 1, images_tile_302_7_1, 3};
static Image* images_tile_302_7_2[3];
static Direction direction_tile_302_7_2 = {2, 0, 0, 0, 1, images_tile_302_7_2, 3};
static Image* images_tile_302_7_3[3];
static Direction direction_tile_302_7_3 = {3, 0, 0, 0, 1, images_tile_302_7_3, 3};
static Image* images_tile_302_7_4[3];
static Direction direction_tile_302_7_4 = {4, 0, 0, 0, 1, images_tile_302_7_4, 3};
static Image* images_tile_302_7_5[3];
static Direction direction_tile_302_7_5 = {5, 0, 0, 0, 1, images_tile_302_7_5, 3};
static Image* images_tile_302_7_6[3];
static Direction direction_tile_302_7_6 = {6, 0, 0, 0, 1, images_tile_302_7_6, 3};
static Animation anim_tile_302_7 = {&direction_tile_302_7_0, &direction_tile_302_7_1, &direction_tile_302_7_2, &direction_tile_302_7_3, &direction_tile_302_7_4, &direction_tile_302_7_5, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, NULL, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0};
static Animation * anim_array_tile_302[8] = {&anim_tile_302_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_tile_302_7};
static Animations anim_tile_302 = {8, &anim_array_tile_302[0]};
static bool anim_tile_302_initialized;
class Tile_302 : public Active
{
public:
    Tile_302(int x, int y) : Active(x, y, Tile_302_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Tile", 4);
#endif
        set_visible(false);
        this->animations = &anim_tile_302;
        if (!anim_tile_302_initialized) {
            anim_tile_302_initialized = true;
            images_tile_302_0_0[0] = get_internal_image(1816);
            images_tile_302_0_0[1] = get_internal_image(1332);
            images_tile_302_0_0[2] = get_internal_image(1478);
            images_tile_302_0_1[0] = get_internal_image(5309);
            images_tile_302_0_1[1] = get_internal_image(5308);
            images_tile_302_0_1[2] = get_internal_image(5310);
            images_tile_302_0_2[0] = get_internal_image(1945);
            images_tile_302_0_2[1] = get_internal_image(2286);
            images_tile_302_0_2[2] = get_internal_image(2347);
            images_tile_302_0_3[0] = get_internal_image(1942);
            images_tile_302_0_3[1] = get_internal_image(1941);
            images_tile_302_0_3[2] = get_internal_image(1943);
            images_tile_302_0_4[0] = get_internal_image(1888);
            images_tile_302_0_4[1] = get_internal_image(1886);
            images_tile_302_0_4[2] = get_internal_image(1889);
            images_tile_302_0_5[0] = get_internal_image(1897);
            images_tile_302_0_5[1] = get_internal_image(1891);
            images_tile_302_0_5[2] = get_internal_image(1898);
            images_tile_302_0_6[0] = get_internal_image(5311);
            images_tile_302_0_6[1] = get_internal_image(5312);
            images_tile_302_0_6[2] = get_internal_image(5314);
            images_tile_302_7_0[0] = get_internal_image(1378);
            images_tile_302_7_0[1] = get_internal_image(1474);
            images_tile_302_7_0[2] = get_internal_image(1584);
            images_tile_302_7_1[0] = get_internal_image(1883);
            images_tile_302_7_1[1] = get_internal_image(1884);
            images_tile_302_7_1[2] = get_internal_image(1885);
            images_tile_302_7_2[0] = get_internal_image(5350);
            images_tile_302_7_2[1] = get_internal_image(5351);
            images_tile_302_7_2[2] = get_internal_image(5352);
            images_tile_302_7_3[0] = get_internal_image(5353);
            images_tile_302_7_3[1] = get_internal_image(5354);
            images_tile_302_7_3[2] = get_internal_image(5355);
            images_tile_302_7_4[0] = get_internal_image(5356);
            images_tile_302_7_4[1] = get_internal_image(5357);
            images_tile_302_7_4[2] = get_internal_image(5358);
            images_tile_302_7_5[0] = get_internal_image(5360);
            images_tile_302_7_5[1] = get_internal_image(5361);
            images_tile_302_7_5[2] = get_internal_image(5362);
            images_tile_302_7_6[0] = get_internal_image(5359);
            images_tile_302_7_6[1] = get_internal_image(5363);
            images_tile_302_7_6[2] = get_internal_image(5364);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(pick_random(5, 1, 2, 3, 4, 5));
        create_alterables();
        alterables->values.set(1, 1);
    }
};
FrameObject * create_tile_302(int x, int y)
{
    return new (Active::pool.create()) Tile_302(x, y);
}
class TimeMin_303 : public Counter
{
public:
    TimeMin_303(int x, int y) : Counter(x, y, TimeMin_303_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Time_Min", 8);
#endif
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
            counter_images[4] = get_internal_image(2798);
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
FrameObject * create_timemin_303(int x, int y)
{
    return new (Counter::pool.create()) TimeMin_303(x, y);
}
class Countdown_304 : public Counter
{
public:
    Countdown_304(int x, int y) : Counter(x, y, Countdown_304_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Countdown", 9);
#endif
        set_visible(false);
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
            counter_images[4] = get_internal_image(2798);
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
        set(3);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_countdown_304(int x, int y)
{
    return new (Counter::pool.create()) Countdown_304(x, y);
}
class TimeSec_305 : public Counter
{
public:
    TimeSec_305(int x, int y) : Counter(x, y, TimeSec_305_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Time_Sec", 8);
#endif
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
            counter_images[4] = get_internal_image(2798);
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
FrameObject * create_timesec_305(int x, int y)
{
    return new (Counter::pool.create()) TimeSec_305(x, y);
}
static Image* images_timecolon_306_0_0[1];
static Direction direction_timecolon_306_0_0 = {0, 50, 50, 0, 1, images_timecolon_306_0_0, 1};
static Animation anim_timecolon_306_0 = {&direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, NULL, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0, &direction_timecolon_306_0_0};
static Animation * anim_array_timecolon_306[1] = {&anim_timecolon_306_0};
static Animations anim_timecolon_306 = {1, &anim_array_timecolon_306[0]};
static bool anim_timecolon_306_initialized;
class TimeColon_306 : public Active
{
public:
    TimeColon_306(int x, int y) : Active(x, y, TimeColon_306_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Time_Colon", 10);
#endif
        this->animations = &anim_timecolon_306;
        if (!anim_timecolon_306_initialized) {
            anim_timecolon_306_initialized = true;
            images_timecolon_306_0_0[0] = get_internal_image(2818);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_timecolon_306(int x, int y)
{
    return new (Active::pool.create()) TimeColon_306(x, y);
}
static Image* images_active_307_0_0[1];
static Direction direction_active_307_0_0 = {0, 50, 50, 0, 1, images_active_307_0_0, 1};
static Animation anim_active_307_0 = {&direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, NULL, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0, &direction_active_307_0_0};
static Animation * anim_array_active_307[1] = {&anim_active_307_0};
static Animations anim_active_307 = {1, &anim_array_active_307[0]};
static bool anim_active_307_initialized;
class Active_307 : public Active
{
public:
    Active_307(int x, int y) : Active(x, y, Active_307_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        this->animations = &anim_active_307;
        if (!anim_active_307_initialized) {
            anim_active_307_initialized = true;
            images_active_307_0_0[0] = get_internal_image(656);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active_307(int x, int y)
{
    return new (Active::pool.create()) Active_307(x, y);
}
static Image* images_handshadow_308_0_0[6];
static Direction direction_handshadow_308_0_0 = {0, 14, 14, 0, -1, images_handshadow_308_0_0, 6};
static Image* images_handshadow_308_0_2[6];
static Direction direction_handshadow_308_0_2 = {2, 14, 14, 0, -1, images_handshadow_308_0_2, 6};
static Animation anim_handshadow_308_0 = {&direction_handshadow_308_0_0, NULL, &direction_handshadow_308_0_2, &direction_handshadow_308_0_2, &direction_handshadow_308_0_2, &direction_handshadow_308_0_2, &direction_handshadow_308_0_2, &direction_handshadow_308_0_2, &direction_handshadow_308_0_2, &direction_handshadow_308_0_2, &direction_handshadow_308_0_2, &direction_handshadow_308_0_2, &direction_handshadow_308_0_2, &direction_handshadow_308_0_2, &direction_handshadow_308_0_2, &direction_handshadow_308_0_2, &direction_handshadow_308_0_2, NULL, &direction_handshadow_308_0_0, &direction_handshadow_308_0_0, &direction_handshadow_308_0_0, &direction_handshadow_308_0_0, &direction_handshadow_308_0_0, &direction_handshadow_308_0_0, &direction_handshadow_308_0_0, &direction_handshadow_308_0_0, &direction_handshadow_308_0_0, &direction_handshadow_308_0_0, &direction_handshadow_308_0_0, &direction_handshadow_308_0_0, &direction_handshadow_308_0_0, &direction_handshadow_308_0_0};
static Animation * anim_array_handshadow_308[1] = {&anim_handshadow_308_0};
static Animations anim_handshadow_308 = {1, &anim_array_handshadow_308[0]};
static bool anim_handshadow_308_initialized;
class HandShadow_308 : public Active
{
public:
    HandShadow_308(int x, int y) : Active(x, y, HandShadow_308_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hand_shadow", 11);
#endif
        set_visible(false);
        this->animations = &anim_handshadow_308;
        if (!anim_handshadow_308_initialized) {
            anim_handshadow_308_initialized = true;
            images_handshadow_308_0_0[0] = get_internal_image(2860);
            images_handshadow_308_0_0[1] = get_internal_image(2860);
            images_handshadow_308_0_0[2] = get_internal_image(4226);
            images_handshadow_308_0_0[3] = get_internal_image(5315);
            images_handshadow_308_0_0[4] = get_internal_image(5315);
            images_handshadow_308_0_0[5] = get_internal_image(4226);
            images_handshadow_308_0_2[0] = get_internal_image(5331);
            images_handshadow_308_0_2[1] = get_internal_image(5331);
            images_handshadow_308_0_2[2] = get_internal_image(5332);
            images_handshadow_308_0_2[3] = get_internal_image(5333);
            images_handshadow_308_0_2[4] = get_internal_image(5333);
            images_handshadow_308_0_2[5] = get_internal_image(5332);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::SUBTRACT);
        create_alterables();
    }
};
FrameObject * create_handshadow_308(int x, int y)
{
    return new (Active::pool.create()) HandShadow_308(x, y);
}
static Image* images_hand_309_0_0[6];
static Direction direction_hand_309_0_0 = {0, 14, 14, 0, -1, images_hand_309_0_0, 6};
static Image* images_hand_309_0_2[6];
static Direction direction_hand_309_0_2 = {2, 14, 14, 0, -1, images_hand_309_0_2, 6};
static Image* images_hand_309_0_3[6];
static Direction direction_hand_309_0_3 = {3, 14, 14, 0, -1, images_hand_309_0_3, 6};
static Image* images_hand_309_0_4[6];
static Direction direction_hand_309_0_4 = {4, 14, 14, 0, -1, images_hand_309_0_4, 6};
static Animation anim_hand_309_0 = {&direction_hand_309_0_0, NULL, &direction_hand_309_0_2, &direction_hand_309_0_3, &direction_hand_309_0_4, &direction_hand_309_0_4, &direction_hand_309_0_4, &direction_hand_309_0_4, &direction_hand_309_0_4, &direction_hand_309_0_4, &direction_hand_309_0_4, &direction_hand_309_0_4, &direction_hand_309_0_4, &direction_hand_309_0_4, &direction_hand_309_0_4, &direction_hand_309_0_4, &direction_hand_309_0_4, &direction_hand_309_0_4, NULL, &direction_hand_309_0_0, &direction_hand_309_0_0, &direction_hand_309_0_0, &direction_hand_309_0_0, &direction_hand_309_0_0, &direction_hand_309_0_0, &direction_hand_309_0_0, &direction_hand_309_0_0, &direction_hand_309_0_0, &direction_hand_309_0_0, &direction_hand_309_0_0, &direction_hand_309_0_0, &direction_hand_309_0_0};
static Animation * anim_array_hand_309[1] = {&anim_hand_309_0};
static Animations anim_hand_309 = {1, &anim_array_hand_309[0]};
static bool anim_hand_309_initialized;
class Hand_309 : public Active
{
public:
    Hand_309(int x, int y) : Active(x, y, Hand_309_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hand", 4);
#endif
        set_visible(false);
        this->animations = &anim_hand_309;
        if (!anim_hand_309_initialized) {
            anim_hand_309_initialized = true;
            images_hand_309_0_0[0] = get_internal_image(1438);
            images_hand_309_0_0[1] = get_internal_image(1438);
            images_hand_309_0_0[2] = get_internal_image(1453);
            images_hand_309_0_0[3] = get_internal_image(1452);
            images_hand_309_0_0[4] = get_internal_image(1452);
            images_hand_309_0_0[5] = get_internal_image(1453);
            images_hand_309_0_2[0] = get_internal_image(1477);
            images_hand_309_0_2[1] = get_internal_image(1477);
            images_hand_309_0_2[2] = get_internal_image(5319);
            images_hand_309_0_2[3] = get_internal_image(5320);
            images_hand_309_0_2[4] = get_internal_image(5320);
            images_hand_309_0_2[5] = get_internal_image(5319);
            images_hand_309_0_3[0] = get_internal_image(1477);
            images_hand_309_0_3[1] = get_internal_image(1477);
            images_hand_309_0_3[2] = get_internal_image(5319);
            images_hand_309_0_3[3] = get_internal_image(5320);
            images_hand_309_0_3[4] = get_internal_image(5320);
            images_hand_309_0_3[5] = get_internal_image(5319);
            images_hand_309_0_4[0] = get_internal_image(864);
            images_hand_309_0_4[1] = get_internal_image(864);
            images_hand_309_0_4[2] = get_internal_image(863);
            images_hand_309_0_4[3] = get_internal_image(866);
            images_hand_309_0_4[4] = get_internal_image(866);
            images_hand_309_0_4[5] = get_internal_image(863);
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
FrameObject * create_hand_309(int x, int y)
{
    return new (Active::pool.create()) Hand_309(x, y);
}
static Image* images_discardpile_310_0_0[1];
static Direction direction_discardpile_310_0_0 = {0, 50, 50, 0, 1, images_discardpile_310_0_0, 1};
static Animation anim_discardpile_310_0 = {&direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, NULL, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0, &direction_discardpile_310_0_0};
static Animation * anim_array_discardpile_310[1] = {&anim_discardpile_310_0};
static Animations anim_discardpile_310 = {1, &anim_array_discardpile_310[0]};
static bool anim_discardpile_310_initialized;
class DiscardPile_310 : public Active
{
public:
    DiscardPile_310(int x, int y) : Active(x, y, DiscardPile_310_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Discard_Pile", 12);
#endif
        this->animations = &anim_discardpile_310;
        if (!anim_discardpile_310_initialized) {
            anim_discardpile_310_initialized = true;
            images_discardpile_310_0_0[0] = get_internal_image(1470);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
        alterables->values.set(1, 10);
        alterables->values.set(2, 10);
        alterables->values.set(3, 10);
        alterables->values.set(4, 10);
        alterables->values.set(5, 10);
        alterables->values.set(6, -1);
    }
};
FrameObject * create_discardpile_310(int x, int y)
{
    return new (Active::pool.create()) DiscardPile_310(x, y);
}
static Image* images_active6_311_0_0[1];
static Direction direction_active6_311_0_0 = {0, 50, 50, 0, 1, images_active6_311_0_0, 1};
static Animation anim_active6_311_0 = {&direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, NULL, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0, &direction_active6_311_0_0};
static Animation * anim_array_active6_311[1] = {&anim_active6_311_0};
static Animations anim_active6_311 = {1, &anim_array_active6_311[0]};
static bool anim_active6_311_initialized;
class Active6_311 : public Active
{
public:
    Active6_311(int x, int y) : Active(x, y, Active6_311_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 6", 8);
#endif
        this->animations = &anim_active6_311;
        if (!anim_active6_311_initialized) {
            anim_active6_311_initialized = true;
            images_active6_311_0_0[0] = get_internal_image(2785);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active6_311(int x, int y)
{
    return new (Active::pool.create()) Active6_311(x, y);
}
static Image* images_active7_312_0_0[1];
static Direction direction_active7_312_0_0 = {0, 50, 50, 0, 1, images_active7_312_0_0, 1};
static Image* images_active7_312_0_8[1];
static Direction direction_active7_312_0_8 = {8, 50, 50, 0, 1, images_active7_312_0_8, 1};
static Image* images_active7_312_0_24[1];
static Direction direction_active7_312_0_24 = {24, 50, 50, 0, 1, images_active7_312_0_24, 1};
static Animation anim_active7_312_0 = {&direction_active7_312_0_0, &direction_active7_312_0_0, &direction_active7_312_0_0, &direction_active7_312_0_0, NULL, &direction_active7_312_0_8, &direction_active7_312_0_8, &direction_active7_312_0_8, &direction_active7_312_0_8, &direction_active7_312_0_8, &direction_active7_312_0_8, &direction_active7_312_0_8, &direction_active7_312_0_8, &direction_active7_312_0_8, &direction_active7_312_0_8, &direction_active7_312_0_8, NULL, &direction_active7_312_0_24, &direction_active7_312_0_24, &direction_active7_312_0_24, &direction_active7_312_0_24, &direction_active7_312_0_24, &direction_active7_312_0_24, &direction_active7_312_0_24, &direction_active7_312_0_24, &direction_active7_312_0_24, &direction_active7_312_0_24, &direction_active7_312_0_24, NULL, &direction_active7_312_0_0, &direction_active7_312_0_0, &direction_active7_312_0_0};
static Animation * anim_array_active7_312[1] = {&anim_active7_312_0};
static Animations anim_active7_312 = {1, &anim_array_active7_312[0]};
static bool anim_active7_312_initialized;
class Active7_312 : public Active
{
public:
    Active7_312(int x, int y) : Active(x, y, Active7_312_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 7", 8);
#endif
        this->animations = &anim_active7_312;
        if (!anim_active7_312_initialized) {
            anim_active7_312_initialized = true;
            images_active7_312_0_0[0] = get_internal_image(5325);
            images_active7_312_0_8[0] = get_internal_image(1377);
            images_active7_312_0_24[0] = get_internal_image(5328);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(30);
        ((BallMovement*)movement)->set_deceleration(20);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_active7_312(int x, int y)
{
    return new (Active::pool.create()) Active7_312(x, y);
}
static Image* images_crystalcursor_313_0_0[7];
static Direction direction_crystalcursor_313_0_0 = {0, 18, 18, 0, -1, images_crystalcursor_313_0_0, 7};
static Animation anim_crystalcursor_313_0 = {&direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, NULL, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0, &direction_crystalcursor_313_0_0};
static Animation * anim_array_crystalcursor_313[1] = {&anim_crystalcursor_313_0};
static Animations anim_crystalcursor_313 = {1, &anim_array_crystalcursor_313[0]};
static bool anim_crystalcursor_313_initialized;
class CrystalCursor_313 : public Active
{
public:
    CrystalCursor_313(int x, int y) : Active(x, y, CrystalCursor_313_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Crystal cursor", 14);
#endif
        this->animations = &anim_crystalcursor_313;
        if (!anim_crystalcursor_313_initialized) {
            anim_crystalcursor_313_initialized = true;
            images_crystalcursor_313_0_0[0] = get_internal_image(2537);
            images_crystalcursor_313_0_0[1] = get_internal_image(2516);
            images_crystalcursor_313_0_0[2] = get_internal_image(2555);
            images_crystalcursor_313_0_0[3] = get_internal_image(2556);
            images_crystalcursor_313_0_0[4] = get_internal_image(2557);
            images_crystalcursor_313_0_0[5] = get_internal_image(2558);
            images_crystalcursor_313_0_0[6] = get_internal_image(2559);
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
FrameObject * create_crystalcursor_313(int x, int y)
{
    return new (Active::pool.create()) CrystalCursor_313(x, y);
}
static Image* images_option1_314_0_0[1];
static Direction direction_option1_314_0_0 = {0, 50, 50, 0, 1, images_option1_314_0_0, 1};
static Animation anim_option1_314_0 = {&direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, NULL, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0, &direction_option1_314_0_0};
static Animation * anim_array_option1_314[1] = {&anim_option1_314_0};
static Animations anim_option1_314 = {1, &anim_array_option1_314[0]};
static bool anim_option1_314_initialized;
class Option1_314 : public Active
{
public:
    Option1_314(int x, int y) : Active(x, y, Option1_314_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Option 1", 8);
#endif
        this->animations = &anim_option1_314;
        if (!anim_option1_314_initialized) {
            anim_option1_314_initialized = true;
            images_option1_314_0_0[0] = get_internal_image(5327);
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
FrameObject * create_option1_314(int x, int y)
{
    return new (Active::pool.create()) Option1_314(x, y);
}
