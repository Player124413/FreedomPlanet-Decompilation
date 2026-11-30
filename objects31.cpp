#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_effectrebound2_3129_0_0[1];
static Direction direction_effectrebound2_3129_0_0 = {0, 50, 50, 0, 1, images_effectrebound2_3129_0_0, 1};
static Animation anim_effectrebound2_3129_0 = {&direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, NULL, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0, &direction_effectrebound2_3129_0_0};
static Animation * anim_array_effectrebound2_3129[1] = {&anim_effectrebound2_3129_0};
static Animations anim_effectrebound2_3129 = {1, &anim_array_effectrebound2_3129[0]};
static bool anim_effectrebound2_3129_initialized;
class EffectRebound2_3129 : public Active
{
public:
    EffectRebound2_3129(int x, int y) : Active(x, y, EffectRebound2_3129_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_Rebound 2", 16);
#endif
        this->animations = &anim_effectrebound2_3129;
        if (!anim_effectrebound2_3129_initialized) {
            anim_effectrebound2_3129_initialized = true;
            images_effectrebound2_3129_0_0[0] = get_internal_image(12871);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_effectrebound2_3129(int x, int y)
{
    return new (Active::pool.create()) EffectRebound2_3129(x, y);
}
static Image* images_enemywallstingerspawn_3130_0_0[1];
static Direction direction_enemywallstingerspawn_3130_0_0 = {0, 50, 50, 0, 1, images_enemywallstingerspawn_3130_0_0, 1};
static Animation anim_enemywallstingerspawn_3130_0 = {&direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, NULL, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0, &direction_enemywallstingerspawn_3130_0_0};
static Animation * anim_array_enemywallstingerspawn_3130[1] = {&anim_enemywallstingerspawn_3130_0};
static Animations anim_enemywallstingerspawn_3130 = {1, &anim_array_enemywallstingerspawn_3130[0]};
static bool anim_enemywallstingerspawn_3130_initialized;
class EnemyWallStingerSpawn_3130 : public Active
{
public:
    EnemyWallStingerSpawn_3130(int x, int y) : Active(x, y, EnemyWallStingerSpawn_3130_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_WallStingerSpawn", 22);
#endif
        set_visible(false);
        this->animations = &anim_enemywallstingerspawn_3130;
        if (!anim_enemywallstingerspawn_3130_initialized) {
            anim_enemywallstingerspawn_3130_initialized = true;
            images_enemywallstingerspawn_3130_0_0[0] = get_internal_image(12916);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemywallstingerspawn_3130(int x, int y)
{
    return new (Active::pool.create()) EnemyWallStingerSpawn_3130(x, y);
}
static Image* images_enemywallstinger_3131_0_0[4];
static Direction direction_enemywallstinger_3131_0_0 = {0, 50, 50, 0, -1, images_enemywallstinger_3131_0_0, 4};
static Animation anim_enemywallstinger_3131_0 = {&direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, NULL, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0, &direction_enemywallstinger_3131_0_0};
static Animation * anim_array_enemywallstinger_3131[1] = {&anim_enemywallstinger_3131_0};
static Animations anim_enemywallstinger_3131 = {1, &anim_array_enemywallstinger_3131[0]};
static bool anim_enemywallstinger_3131_initialized;
class EnemyWallStinger_3131 : public Active
{
public:
    EnemyWallStinger_3131(int x, int y) : Active(x, y, EnemyWallStinger_3131_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_WallStinger", 17);
#endif
        this->animations = &anim_enemywallstinger_3131;
        if (!anim_enemywallstinger_3131_initialized) {
            anim_enemywallstinger_3131_initialized = true;
            images_enemywallstinger_3131_0_0[0] = get_internal_image(285);
            images_enemywallstinger_3131_0_0[1] = get_internal_image(12878);
            images_enemywallstinger_3131_0_0[2] = get_internal_image(12879);
            images_enemywallstinger_3131_0_0[3] = get_internal_image(12880);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(4, 2);
    }
};
FrameObject * create_enemywallstinger_3131(int x, int y)
{
    return new (Active::pool.create()) EnemyWallStinger_3131(x, y);
}
class QuickBackdrop_3132 : public QuickBackdrop
{
public:
    QuickBackdrop_3132(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 9184;
        height = 368;
        image = get_internal_image(12938);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_3132(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_3132(x, y);
}
class QuickBackdrop2_3133 : public QuickBackdrop
{
public:
    QuickBackdrop2_3133(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 9184;
        height = 184;
        image = get_internal_image(12895);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop2_3133(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop2_3133(x, y);
}
static Image* images_enemywallstingerback_3134_0_0[4];
static Direction direction_enemywallstingerback_3134_0_0 = {0, 50, 50, 0, -1, images_enemywallstingerback_3134_0_0, 4};
static Image* images_enemywallstingerback_3134_0_16[4];
static Direction direction_enemywallstingerback_3134_0_16 = {16, 50, 50, 0, -1, images_enemywallstingerback_3134_0_16, 4};
static Animation anim_enemywallstingerback_3134_0 = {&direction_enemywallstingerback_3134_0_0, &direction_enemywallstingerback_3134_0_0, &direction_enemywallstingerback_3134_0_0, &direction_enemywallstingerback_3134_0_0, &direction_enemywallstingerback_3134_0_0, &direction_enemywallstingerback_3134_0_0, &direction_enemywallstingerback_3134_0_0, &direction_enemywallstingerback_3134_0_0, NULL, &direction_enemywallstingerback_3134_0_16, &direction_enemywallstingerback_3134_0_16, &direction_enemywallstingerback_3134_0_16, &direction_enemywallstingerback_3134_0_16, &direction_enemywallstingerback_3134_0_16, &direction_enemywallstingerback_3134_0_16, &direction_enemywallstingerback_3134_0_16, &direction_enemywallstingerback_3134_0_16, &direction_enemywallstingerback_3134_0_16, &direction_enemywallstingerback_3134_0_16, &direction_enemywallstingerback_3134_0_16, &direction_enemywallstingerback_3134_0_16, &direction_enemywallstingerback_3134_0_16, &direction_enemywallstingerback_3134_0_16, &direction_enemywallstingerback_3134_0_16, NULL, &direction_enemywallstingerback_3134_0_0, &direction_enemywallstingerback_3134_0_0, &direction_enemywallstingerback_3134_0_0, &direction_enemywallstingerback_3134_0_0, &direction_enemywallstingerback_3134_0_0, &direction_enemywallstingerback_3134_0_0, &direction_enemywallstingerback_3134_0_0};
static Animation * anim_array_enemywallstingerback_3134[1] = {&anim_enemywallstingerback_3134_0};
static Animations anim_enemywallstingerback_3134 = {1, &anim_array_enemywallstingerback_3134[0]};
static bool anim_enemywallstingerback_3134_initialized;
class EnemyWallStingerBack_3134 : public Active
{
public:
    EnemyWallStingerBack_3134(int x, int y) : Active(x, y, EnemyWallStingerBack_3134_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_WallStingerBack", 21);
#endif
        this->animations = &anim_enemywallstingerback_3134;
        if (!anim_enemywallstingerback_3134_initialized) {
            anim_enemywallstingerback_3134_initialized = true;
            images_enemywallstingerback_3134_0_0[0] = get_internal_image(12917);
            images_enemywallstingerback_3134_0_0[1] = get_internal_image(12918);
            images_enemywallstingerback_3134_0_0[2] = get_internal_image(12927);
            images_enemywallstingerback_3134_0_0[3] = get_internal_image(12928);
            images_enemywallstingerback_3134_0_16[0] = get_internal_image(12919);
            images_enemywallstingerback_3134_0_16[1] = get_internal_image(12920);
            images_enemywallstingerback_3134_0_16[2] = get_internal_image(12921);
            images_enemywallstingerback_3134_0_16[3] = get_internal_image(12922);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(4, 2);
    }
};
FrameObject * create_enemywallstingerback_3134(int x, int y)
{
    return new (Active::pool.create()) EnemyWallStingerBack_3134(x, y);
}
static Image* images_wallstingerlimittop_3135_0_0[1];
static Direction direction_wallstingerlimittop_3135_0_0 = {0, 50, 50, 0, 1, images_wallstingerlimittop_3135_0_0, 1};
static Animation anim_wallstingerlimittop_3135_0 = {&direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, NULL, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0, &direction_wallstingerlimittop_3135_0_0};
static Animation * anim_array_wallstingerlimittop_3135[1] = {&anim_wallstingerlimittop_3135_0};
static Animations anim_wallstingerlimittop_3135 = {1, &anim_array_wallstingerlimittop_3135[0]};
static bool anim_wallstingerlimittop_3135_initialized;
class WallStingerLimitTop_3135 : public Active
{
public:
    WallStingerLimitTop_3135(int x, int y) : Active(x, y, WallStingerLimitTop_3135_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WallStingerLimit_Top", 20);
#endif
        this->animations = &anim_wallstingerlimittop_3135;
        if (!anim_wallstingerlimittop_3135_initialized) {
            anim_wallstingerlimittop_3135_initialized = true;
            images_wallstingerlimittop_3135_0_0[0] = get_internal_image(12893);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_wallstingerlimittop_3135(int x, int y)
{
    return new (Active::pool.create()) WallStingerLimitTop_3135(x, y);
}
static Image* images_wallstingerlimitbottom_3136_0_0[1];
static Direction direction_wallstingerlimitbottom_3136_0_0 = {0, 50, 50, 0, 1, images_wallstingerlimitbottom_3136_0_0, 1};
static Animation anim_wallstingerlimitbottom_3136_0 = {&direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, NULL, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0, &direction_wallstingerlimitbottom_3136_0_0};
static Animation * anim_array_wallstingerlimitbottom_3136[1] = {&anim_wallstingerlimitbottom_3136_0};
static Animations anim_wallstingerlimitbottom_3136 = {1, &anim_array_wallstingerlimitbottom_3136[0]};
static bool anim_wallstingerlimitbottom_3136_initialized;
class WallStingerLimitBottom_3136 : public Active
{
public:
    WallStingerLimitBottom_3136(int x, int y) : Active(x, y, WallStingerLimitBottom_3136_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WallStingerLimit_Bottom", 23);
#endif
        this->animations = &anim_wallstingerlimitbottom_3136;
        if (!anim_wallstingerlimitbottom_3136_initialized) {
            anim_wallstingerlimitbottom_3136_initialized = true;
            images_wallstingerlimitbottom_3136_0_0[0] = get_internal_image(12911);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_wallstingerlimitbottom_3136(int x, int y)
{
    return new (Active::pool.create()) WallStingerLimitBottom_3136(x, y);
}
class PLIndoorRuins1_3137 : public Backdrop
{
public:
    PLIndoorRuins1_3137(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_IndoorRuins 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_INDOORRUINS_1
        manager.frame->back_instances[BACK_ID_PL_INDOORRUINS_1].push_back(this);
#endif
        image = get_internal_image(12830);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plindoorruins1_3137(int x, int y)
{
    return new (Backdrop::pool.create()) PLIndoorRuins1_3137(x, y);
}
class PLCaveBack2_3138 : public Backdrop
{
public:
    PLCaveBack2_3138(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBack 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBACK_2
        manager.frame->back_instances[BACK_ID_PL_CAVEBACK_2].push_back(this);
#endif
        image = get_internal_image(12836);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plcaveback2_3138(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBack2_3138(x, y);
}
class PLCaveBack1_3139 : public Backdrop
{
public:
    PLCaveBack1_3139(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBack 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBACK_1
        manager.frame->back_instances[BACK_ID_PL_CAVEBACK_1].push_back(this);
#endif
        image = get_internal_image(12734);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plcaveback1_3139(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBack1_3139(x, y);
}
class PLIndoorRuins2_3140 : public Backdrop
{
public:
    PLIndoorRuins2_3140(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_IndoorRuins 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_INDOORRUINS_2
        manager.frame->back_instances[BACK_ID_PL_INDOORRUINS_2].push_back(this);
#endif
        image = get_internal_image(12838);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plindoorruins2_3140(int x, int y)
{
    return new (Backdrop::pool.create()) PLIndoorRuins2_3140(x, y);
}
class PLIndoorRuins3_3141 : public Backdrop
{
public:
    PLIndoorRuins3_3141(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_IndoorRuins 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_INDOORRUINS_3
        manager.frame->back_instances[BACK_ID_PL_INDOORRUINS_3].push_back(this);
#endif
        image = get_internal_image(12839);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plindoorruins3_3141(int x, int y)
{
    return new (Backdrop::pool.create()) PLIndoorRuins3_3141(x, y);
}
class PLCaveBrick5_3142 : public Backdrop
{
public:
    PLCaveBrick5_3142(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_5
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_5].push_back(this);
#endif
        image = get_internal_image(12832);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plcavebrick5_3142(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick5_3142(x, y);
}
class PLCaveBrick3_3143 : public Backdrop
{
public:
    PLCaveBrick3_3143(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_3
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_3].push_back(this);
#endif
        image = get_internal_image(12816);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plcavebrick3_3143(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick3_3143(x, y);
}
class PLCaveBrick2_3144 : public Backdrop
{
public:
    PLCaveBrick2_3144(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_2
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_2].push_back(this);
#endif
        image = get_internal_image(12815);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plcavebrick2_3144(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick2_3144(x, y);
}
class PLCaveBrick1_3145 : public Backdrop
{
public:
    PLCaveBrick1_3145(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_1
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_1].push_back(this);
#endif
        image = get_internal_image(12820);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plcavebrick1_3145(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick1_3145(x, y);
}
class PLCaveBrick7_3146 : public Backdrop
{
public:
    PLCaveBrick7_3146(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 7", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_7
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_7].push_back(this);
#endif
        image = get_internal_image(12896);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plcavebrick7_3146(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick7_3146(x, y);
}
class PLCaveBrick6_3147 : public Backdrop
{
public:
    PLCaveBrick6_3147(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 6", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_6
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_6].push_back(this);
#endif
        image = get_internal_image(12821);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plcavebrick6_3147(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick6_3147(x, y);
}
class PLCaveBrick4_3148 : public Backdrop
{
public:
    PLCaveBrick4_3148(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_4
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_4].push_back(this);
#endif
        image = get_internal_image(12817);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plcavebrick4_3148(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick4_3148(x, y);
}
class PLCaveBrick8_3149 : public Backdrop
{
public:
    PLCaveBrick8_3149(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 8", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_8
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_8].push_back(this);
#endif
        image = get_internal_image(12923);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plcavebrick8_3149(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick8_3149(x, y);
}
class PLCaveBrick11_3150 : public Backdrop
{
public:
    PLCaveBrick11_3150(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 11", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_11
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_11].push_back(this);
#endif
        image = get_internal_image(12931);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plcavebrick11_3150(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick11_3150(x, y);
}
class PLCaveBrick12_3151 : public Backdrop
{
public:
    PLCaveBrick12_3151(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 12", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_12
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_12].push_back(this);
#endif
        image = get_internal_image(12932);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plcavebrick12_3151(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick12_3151(x, y);
}
class PLSpinballChain_3152 : public Backdrop
{
public:
    PLSpinballChain_3152(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_SpinballChain", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_SPINBALLCHAIN
        manager.frame->back_instances[BACK_ID_PL_SPINBALLCHAIN].push_back(this);
#endif
        image = get_internal_image(12840);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plspinballchain_3152(int x, int y)
{
    return new (Backdrop::pool.create()) PLSpinballChain_3152(x, y);
}
class PLCaveBrick9_3153 : public Backdrop
{
public:
    PLCaveBrick9_3153(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 9", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_9
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_9].push_back(this);
#endif
        image = get_internal_image(12913);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plcavebrick9_3153(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick9_3153(x, y);
}
class PLCaveBrick10_3154 : public Backdrop
{
public:
    PLCaveBrick10_3154(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 10", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_10
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_10].push_back(this);
#endif
        image = get_internal_image(12912);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plcavebrick10_3154(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick10_3154(x, y);
}
static Image* images_gimmickspinballchain_3155_0_0[1];
static Direction direction_gimmickspinballchain_3155_0_0 = {0, 50, 50, 0, 1, images_gimmickspinballchain_3155_0_0, 1};
static Animation anim_gimmickspinballchain_3155_0 = {&direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, NULL, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0, &direction_gimmickspinballchain_3155_0_0};
static Animation * anim_array_gimmickspinballchain_3155[1] = {&anim_gimmickspinballchain_3155_0};
static Animations anim_gimmickspinballchain_3155 = {1, &anim_array_gimmickspinballchain_3155[0]};
static bool anim_gimmickspinballchain_3155_initialized;
class GimmickSpinballChain_3155 : public Active
{
public:
    GimmickSpinballChain_3155(int x, int y) : Active(x, y, GimmickSpinballChain_3155_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpinballChain", 21);
#endif
        this->animations = &anim_gimmickspinballchain_3155;
        if (!anim_gimmickspinballchain_3155_initialized) {
            anim_gimmickspinballchain_3155_initialized = true;
            images_gimmickspinballchain_3155_0_0[0] = get_internal_image(12847);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 24);
    }
};
FrameObject * create_gimmickspinballchain_3155(int x, int y)
{
    return new (Active::pool.create()) GimmickSpinballChain_3155(x, y);
}
static Image* images_gimmickspinballchain2_3156_0_0[1];
static Direction direction_gimmickspinballchain2_3156_0_0 = {0, 50, 50, 0, 1, images_gimmickspinballchain2_3156_0_0, 1};
static Animation anim_gimmickspinballchain2_3156_0 = {&direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, NULL, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0, &direction_gimmickspinballchain2_3156_0_0};
static Animation * anim_array_gimmickspinballchain2_3156[1] = {&anim_gimmickspinballchain2_3156_0};
static Animations anim_gimmickspinballchain2_3156 = {1, &anim_array_gimmickspinballchain2_3156[0]};
static bool anim_gimmickspinballchain2_3156_initialized;
class GimmickSpinballChain2_3156 : public Active
{
public:
    GimmickSpinballChain2_3156(int x, int y) : Active(x, y, GimmickSpinballChain2_3156_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpinballChain 2", 23);
#endif
        this->animations = &anim_gimmickspinballchain2_3156;
        if (!anim_gimmickspinballchain2_3156_initialized) {
            anim_gimmickspinballchain2_3156_initialized = true;
            images_gimmickspinballchain2_3156_0_0[0] = get_internal_image(12847);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 48);
    }
};
FrameObject * create_gimmickspinballchain2_3156(int x, int y)
{
    return new (Active::pool.create()) GimmickSpinballChain2_3156(x, y);
}
static Image* images_gimmickspinballchain3_3157_0_0[1];
static Direction direction_gimmickspinballchain3_3157_0_0 = {0, 50, 50, 0, 1, images_gimmickspinballchain3_3157_0_0, 1};
static Animation anim_gimmickspinballchain3_3157_0 = {&direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, NULL, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0, &direction_gimmickspinballchain3_3157_0_0};
static Animation * anim_array_gimmickspinballchain3_3157[1] = {&anim_gimmickspinballchain3_3157_0};
static Animations anim_gimmickspinballchain3_3157 = {1, &anim_array_gimmickspinballchain3_3157[0]};
static bool anim_gimmickspinballchain3_3157_initialized;
class GimmickSpinballChain3_3157 : public Active
{
public:
    GimmickSpinballChain3_3157(int x, int y) : Active(x, y, GimmickSpinballChain3_3157_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpinballChain 3", 23);
#endif
        this->animations = &anim_gimmickspinballchain3_3157;
        if (!anim_gimmickspinballchain3_3157_initialized) {
            anim_gimmickspinballchain3_3157_initialized = true;
            images_gimmickspinballchain3_3157_0_0[0] = get_internal_image(12847);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 72);
    }
};
FrameObject * create_gimmickspinballchain3_3157(int x, int y)
{
    return new (Active::pool.create()) GimmickSpinballChain3_3157(x, y);
}
static Image* images_gimmickspinballchain4_3158_0_0[1];
static Direction direction_gimmickspinballchain4_3158_0_0 = {0, 50, 50, 0, 1, images_gimmickspinballchain4_3158_0_0, 1};
static Animation anim_gimmickspinballchain4_3158_0 = {&direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, NULL, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0, &direction_gimmickspinballchain4_3158_0_0};
static Animation * anim_array_gimmickspinballchain4_3158[1] = {&anim_gimmickspinballchain4_3158_0};
static Animations anim_gimmickspinballchain4_3158 = {1, &anim_array_gimmickspinballchain4_3158[0]};
static bool anim_gimmickspinballchain4_3158_initialized;
class GimmickSpinballChain4_3158 : public Active
{
public:
    GimmickSpinballChain4_3158(int x, int y) : Active(x, y, GimmickSpinballChain4_3158_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpinballChain 4", 23);
#endif
        this->animations = &anim_gimmickspinballchain4_3158;
        if (!anim_gimmickspinballchain4_3158_initialized) {
            anim_gimmickspinballchain4_3158_initialized = true;
            images_gimmickspinballchain4_3158_0_0[0] = get_internal_image(12847);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 96);
    }
};
FrameObject * create_gimmickspinballchain4_3158(int x, int y)
{
    return new (Active::pool.create()) GimmickSpinballChain4_3158(x, y);
}
static Image* images_objectvanishingblock_3159_0_0[14];
static Direction direction_objectvanishingblock_3159_0_0 = {0, 0, 0, 0, -1, images_objectvanishingblock_3159_0_0, 14};
static Animation anim_objectvanishingblock_3159_0 = {&direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, NULL, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0, &direction_objectvanishingblock_3159_0_0};
static Animation * anim_array_objectvanishingblock_3159[1] = {&anim_objectvanishingblock_3159_0};
static Animations anim_objectvanishingblock_3159 = {1, &anim_array_objectvanishingblock_3159[0]};
static bool anim_objectvanishingblock_3159_initialized;
class ObjectVanishingBlock_3159 : public Active
{
public:
    ObjectVanishingBlock_3159(int x, int y) : Active(x, y, ObjectVanishingBlock_3159_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Object_VanishingBlock", 21);
#endif
        this->animations = &anim_objectvanishingblock_3159;
        if (!anim_objectvanishingblock_3159_initialized) {
            anim_objectvanishingblock_3159_initialized = true;
            images_objectvanishingblock_3159_0_0[0] = get_internal_image(12827);
            images_objectvanishingblock_3159_0_0[1] = get_internal_image(12846);
            images_objectvanishingblock_3159_0_0[2] = get_internal_image(12845);
            images_objectvanishingblock_3159_0_0[3] = get_internal_image(12844);
            images_objectvanishingblock_3159_0_0[4] = get_internal_image(12843);
            images_objectvanishingblock_3159_0_0[5] = get_internal_image(12842);
            images_objectvanishingblock_3159_0_0[6] = get_internal_image(12841);
            images_objectvanishingblock_3159_0_0[7] = get_internal_image(12837);
            images_objectvanishingblock_3159_0_0[8] = get_internal_image(12828);
            images_objectvanishingblock_3159_0_0[9] = get_internal_image(12827);
            images_objectvanishingblock_3159_0_0[10] = get_internal_image(12829);
            images_objectvanishingblock_3159_0_0[11] = get_internal_image(12826);
            images_objectvanishingblock_3159_0_0[12] = get_internal_image(12825);
            images_objectvanishingblock_3159_0_0[13] = get_internal_image(12812);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 14);
    }
};
FrameObject * create_objectvanishingblock_3159(int x, int y)
{
    return new (Active::pool.create()) ObjectVanishingBlock_3159(x, y);
}
static Image* images_enemyobelisk_3160_0_0[1];
static Direction direction_enemyobelisk_3160_0_0 = {0, 50, 50, 0, 1, images_enemyobelisk_3160_0_0, 1};
static Image* images_enemyobelisk_3160_0_16[1];
static Direction direction_enemyobelisk_3160_0_16 = {16, 50, 50, 0, 1, images_enemyobelisk_3160_0_16, 1};
static Animation anim_enemyobelisk_3160_0 = {&direction_enemyobelisk_3160_0_0, &direction_enemyobelisk_3160_0_0, &direction_enemyobelisk_3160_0_0, &direction_enemyobelisk_3160_0_0, &direction_enemyobelisk_3160_0_0, &direction_enemyobelisk_3160_0_0, &direction_enemyobelisk_3160_0_0, &direction_enemyobelisk_3160_0_0, NULL, &direction_enemyobelisk_3160_0_16, &direction_enemyobelisk_3160_0_16, &direction_enemyobelisk_3160_0_16, &direction_enemyobelisk_3160_0_16, &direction_enemyobelisk_3160_0_16, &direction_enemyobelisk_3160_0_16, &direction_enemyobelisk_3160_0_16, &direction_enemyobelisk_3160_0_16, &direction_enemyobelisk_3160_0_16, &direction_enemyobelisk_3160_0_16, &direction_enemyobelisk_3160_0_16, &direction_enemyobelisk_3160_0_16, &direction_enemyobelisk_3160_0_16, &direction_enemyobelisk_3160_0_16, &direction_enemyobelisk_3160_0_16, NULL, &direction_enemyobelisk_3160_0_0, &direction_enemyobelisk_3160_0_0, &direction_enemyobelisk_3160_0_0, &direction_enemyobelisk_3160_0_0, &direction_enemyobelisk_3160_0_0, &direction_enemyobelisk_3160_0_0, &direction_enemyobelisk_3160_0_0};
static Image* images_enemyobelisk_3160_7_0[2];
static Direction direction_enemyobelisk_3160_7_0 = {0, 50, 50, 0, -1, images_enemyobelisk_3160_7_0, 2};
static Image* images_enemyobelisk_3160_7_16[2];
static Direction direction_enemyobelisk_3160_7_16 = {16, 50, 50, 0, -1, images_enemyobelisk_3160_7_16, 2};
static Animation anim_enemyobelisk_3160_7 = {&direction_enemyobelisk_3160_7_0, &direction_enemyobelisk_3160_7_0, &direction_enemyobelisk_3160_7_0, &direction_enemyobelisk_3160_7_0, &direction_enemyobelisk_3160_7_0, &direction_enemyobelisk_3160_7_0, &direction_enemyobelisk_3160_7_0, &direction_enemyobelisk_3160_7_0, NULL, &direction_enemyobelisk_3160_7_16, &direction_enemyobelisk_3160_7_16, &direction_enemyobelisk_3160_7_16, &direction_enemyobelisk_3160_7_16, &direction_enemyobelisk_3160_7_16, &direction_enemyobelisk_3160_7_16, &direction_enemyobelisk_3160_7_16, &direction_enemyobelisk_3160_7_16, &direction_enemyobelisk_3160_7_16, &direction_enemyobelisk_3160_7_16, &direction_enemyobelisk_3160_7_16, &direction_enemyobelisk_3160_7_16, &direction_enemyobelisk_3160_7_16, &direction_enemyobelisk_3160_7_16, &direction_enemyobelisk_3160_7_16, NULL, &direction_enemyobelisk_3160_7_0, &direction_enemyobelisk_3160_7_0, &direction_enemyobelisk_3160_7_0, &direction_enemyobelisk_3160_7_0, &direction_enemyobelisk_3160_7_0, &direction_enemyobelisk_3160_7_0, &direction_enemyobelisk_3160_7_0};
static Image* images_enemyobelisk_3160_8_0[1];
static Direction direction_enemyobelisk_3160_8_0 = {0, 50, 50, 0, -1, images_enemyobelisk_3160_8_0, 1};
static Image* images_enemyobelisk_3160_8_16[1];
static Direction direction_enemyobelisk_3160_8_16 = {16, 50, 50, 0, -1, images_enemyobelisk_3160_8_16, 1};
static Animation anim_enemyobelisk_3160_8 = {&direction_enemyobelisk_3160_8_0, &direction_enemyobelisk_3160_8_0, &direction_enemyobelisk_3160_8_0, &direction_enemyobelisk_3160_8_0, &direction_enemyobelisk_3160_8_0, &direction_enemyobelisk_3160_8_0, &direction_enemyobelisk_3160_8_0, &direction_enemyobelisk_3160_8_0, NULL, &direction_enemyobelisk_3160_8_16, &direction_enemyobelisk_3160_8_16, &direction_enemyobelisk_3160_8_16, &direction_enemyobelisk_3160_8_16, &direction_enemyobelisk_3160_8_16, &direction_enemyobelisk_3160_8_16, &direction_enemyobelisk_3160_8_16, &direction_enemyobelisk_3160_8_16, &direction_enemyobelisk_3160_8_16, &direction_enemyobelisk_3160_8_16, &direction_enemyobelisk_3160_8_16, &direction_enemyobelisk_3160_8_16, &direction_enemyobelisk_3160_8_16, &direction_enemyobelisk_3160_8_16, &direction_enemyobelisk_3160_8_16, NULL, &direction_enemyobelisk_3160_8_0, &direction_enemyobelisk_3160_8_0, &direction_enemyobelisk_3160_8_0, &direction_enemyobelisk_3160_8_0, &direction_enemyobelisk_3160_8_0, &direction_enemyobelisk_3160_8_0, &direction_enemyobelisk_3160_8_0};
static Image* images_enemyobelisk_3160_10_0[3];
static Direction direction_enemyobelisk_3160_10_0 = {0, 14, 14, 0, 1, images_enemyobelisk_3160_10_0, 3};
static Image* images_enemyobelisk_3160_10_16[3];
static Direction direction_enemyobelisk_3160_10_16 = {16, 14, 14, 0, 1, images_enemyobelisk_3160_10_16, 3};
static Animation anim_enemyobelisk_3160_10 = {&direction_enemyobelisk_3160_10_0, &direction_enemyobelisk_3160_10_0, &direction_enemyobelisk_3160_10_0, &direction_enemyobelisk_3160_10_0, &direction_enemyobelisk_3160_10_0, &direction_enemyobelisk_3160_10_0, &direction_enemyobelisk_3160_10_0, &direction_enemyobelisk_3160_10_0, NULL, &direction_enemyobelisk_3160_10_16, &direction_enemyobelisk_3160_10_16, &direction_enemyobelisk_3160_10_16, &direction_enemyobelisk_3160_10_16, &direction_enemyobelisk_3160_10_16, &direction_enemyobelisk_3160_10_16, &direction_enemyobelisk_3160_10_16, &direction_enemyobelisk_3160_10_16, &direction_enemyobelisk_3160_10_16, &direction_enemyobelisk_3160_10_16, &direction_enemyobelisk_3160_10_16, &direction_enemyobelisk_3160_10_16, &direction_enemyobelisk_3160_10_16, &direction_enemyobelisk_3160_10_16, &direction_enemyobelisk_3160_10_16, NULL, &direction_enemyobelisk_3160_10_0, &direction_enemyobelisk_3160_10_0, &direction_enemyobelisk_3160_10_0, &direction_enemyobelisk_3160_10_0, &direction_enemyobelisk_3160_10_0, &direction_enemyobelisk_3160_10_0, &direction_enemyobelisk_3160_10_0};
static Image* images_enemyobelisk_3160_11_0[3];
static Direction direction_enemyobelisk_3160_11_0 = {0, 14, 14, 0, 1, images_enemyobelisk_3160_11_0, 3};
static Image* images_enemyobelisk_3160_11_16[3];
static Direction direction_enemyobelisk_3160_11_16 = {16, 14, 14, 0, 1, images_enemyobelisk_3160_11_16, 3};
static Animation anim_enemyobelisk_3160_11 = {&direction_enemyobelisk_3160_11_0, &direction_enemyobelisk_3160_11_0, &direction_enemyobelisk_3160_11_0, &direction_enemyobelisk_3160_11_0, &direction_enemyobelisk_3160_11_0, &direction_enemyobelisk_3160_11_0, &direction_enemyobelisk_3160_11_0, &direction_enemyobelisk_3160_11_0, NULL, &direction_enemyobelisk_3160_11_16, &direction_enemyobelisk_3160_11_16, &direction_enemyobelisk_3160_11_16, &direction_enemyobelisk_3160_11_16, &direction_enemyobelisk_3160_11_16, &direction_enemyobelisk_3160_11_16, &direction_enemyobelisk_3160_11_16, &direction_enemyobelisk_3160_11_16, &direction_enemyobelisk_3160_11_16, &direction_enemyobelisk_3160_11_16, &direction_enemyobelisk_3160_11_16, &direction_enemyobelisk_3160_11_16, &direction_enemyobelisk_3160_11_16, &direction_enemyobelisk_3160_11_16, &direction_enemyobelisk_3160_11_16, NULL, &direction_enemyobelisk_3160_11_0, &direction_enemyobelisk_3160_11_0, &direction_enemyobelisk_3160_11_0, &direction_enemyobelisk_3160_11_0, &direction_enemyobelisk_3160_11_0, &direction_enemyobelisk_3160_11_0, &direction_enemyobelisk_3160_11_0};
static Animation * anim_array_enemyobelisk_3160[12] = {&anim_enemyobelisk_3160_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyobelisk_3160_7, &anim_enemyobelisk_3160_8, NULL, &anim_enemyobelisk_3160_10, &anim_enemyobelisk_3160_11};
static Animations anim_enemyobelisk_3160 = {12, &anim_array_enemyobelisk_3160[0]};
static bool anim_enemyobelisk_3160_initialized;
class EnemyObelisk_3160 : public Active
{
public:
    EnemyObelisk_3160(int x, int y) : Active(x, y, EnemyObelisk_3160_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Obelisk", 13);
#endif
        this->animations = &anim_enemyobelisk_3160;
        if (!anim_enemyobelisk_3160_initialized) {
            anim_enemyobelisk_3160_initialized = true;
            images_enemyobelisk_3160_0_0[0] = get_internal_image(12824);
            images_enemyobelisk_3160_0_16[0] = get_internal_image(12930);
            images_enemyobelisk_3160_7_0[0] = get_internal_image(12939);
            images_enemyobelisk_3160_7_0[1] = get_internal_image(12937);
            images_enemyobelisk_3160_7_16[0] = get_internal_image(12940);
            images_enemyobelisk_3160_7_16[1] = get_internal_image(12941);
            images_enemyobelisk_3160_8_0[0] = get_internal_image(12934);
            images_enemyobelisk_3160_8_16[0] = get_internal_image(12933);
            images_enemyobelisk_3160_10_0[0] = get_internal_image(12924);
            images_enemyobelisk_3160_10_0[1] = get_internal_image(12935);
            images_enemyobelisk_3160_10_0[2] = get_internal_image(12824);
            images_enemyobelisk_3160_10_16[0] = get_internal_image(12925);
            images_enemyobelisk_3160_10_16[1] = get_internal_image(12936);
            images_enemyobelisk_3160_10_16[2] = get_internal_image(12930);
            images_enemyobelisk_3160_11_0[0] = get_internal_image(12824);
            images_enemyobelisk_3160_11_0[1] = get_internal_image(12935);
            images_enemyobelisk_3160_11_0[2] = get_internal_image(12924);
            images_enemyobelisk_3160_11_16[0] = get_internal_image(12930);
            images_enemyobelisk_3160_11_16[1] = get_internal_image(12936);
            images_enemyobelisk_3160_11_16[2] = get_internal_image(12925);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
        alterables->values.set(5, -1);
    }
};
FrameObject * create_enemyobelisk_3160(int x, int y)
{
    return new (Active::pool.create()) EnemyObelisk_3160(x, y);
}
static Image* images_gimmickbreakoutwallright_3161_0_0[1];
static Direction direction_gimmickbreakoutwallright_3161_0_0 = {0, 50, 50, 0, 1, images_gimmickbreakoutwallright_3161_0_0, 1};
static Animation anim_gimmickbreakoutwallright_3161_0 = {&direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, NULL, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0, &direction_gimmickbreakoutwallright_3161_0_0};
static Animation * anim_array_gimmickbreakoutwallright_3161[1] = {&anim_gimmickbreakoutwallright_3161_0};
static Animations anim_gimmickbreakoutwallright_3161 = {1, &anim_array_gimmickbreakoutwallright_3161[0]};
static bool anim_gimmickbreakoutwallright_3161_initialized;
class GimmickBreakoutWallRight_3161 : public Active
{
public:
    GimmickBreakoutWallRight_3161(int x, int y) : Active(x, y, GimmickBreakoutWallRight_3161_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BreakoutWallRight", 25);
#endif
        set_visible(false);
        this->animations = &anim_gimmickbreakoutwallright_3161;
        if (!anim_gimmickbreakoutwallright_3161_initialized) {
            anim_gimmickbreakoutwallright_3161_initialized = true;
            images_gimmickbreakoutwallright_3161_0_0[0] = get_internal_image(3240);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickbreakoutwallright_3161(int x, int y)
{
    return new (Active::pool.create()) GimmickBreakoutWallRight_3161(x, y);
}
static Image* images_gimmickbreakoutplatform_3162_0_0[1];
static Direction direction_gimmickbreakoutplatform_3162_0_0 = {0, 50, 50, 0, 1, images_gimmickbreakoutplatform_3162_0_0, 1};
static Animation anim_gimmickbreakoutplatform_3162_0 = {&direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, NULL, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0, &direction_gimmickbreakoutplatform_3162_0_0};
static Image* images_gimmickbreakoutplatform_3162_7_0[7];
static Direction direction_gimmickbreakoutplatform_3162_7_0 = {0, 25, 25, 0, 1, images_gimmickbreakoutplatform_3162_7_0, 7};
static Animation anim_gimmickbreakoutplatform_3162_7 = {&direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, NULL, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0, &direction_gimmickbreakoutplatform_3162_7_0};
static Animation * anim_array_gimmickbreakoutplatform_3162[8] = {&anim_gimmickbreakoutplatform_3162_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_gimmickbreakoutplatform_3162_7};
static Animations anim_gimmickbreakoutplatform_3162 = {8, &anim_array_gimmickbreakoutplatform_3162[0]};
static bool anim_gimmickbreakoutplatform_3162_initialized;
class GimmickBreakoutPlatform_3162 : public Active
{
public:
    GimmickBreakoutPlatform_3162(int x, int y) : Active(x, y, GimmickBreakoutPlatform_3162_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_BreakoutPlatform", 24);
#endif
        this->animations = &anim_gimmickbreakoutplatform_3162;
        if (!anim_gimmickbreakoutplatform_3162_initialized) {
            anim_gimmickbreakoutplatform_3162_initialized = true;
            images_gimmickbreakoutplatform_3162_0_0[0] = get_internal_image(12811);
            images_gimmickbreakoutplatform_3162_7_0[0] = get_internal_image(12866);
            images_gimmickbreakoutplatform_3162_7_0[1] = get_internal_image(12866);
            images_gimmickbreakoutplatform_3162_7_0[2] = get_internal_image(12870);
            images_gimmickbreakoutplatform_3162_7_0[3] = get_internal_image(12869);
            images_gimmickbreakoutplatform_3162_7_0[4] = get_internal_image(12868);
            images_gimmickbreakoutplatform_3162_7_0[5] = get_internal_image(12867);
            images_gimmickbreakoutplatform_3162_7_0[6] = get_internal_image(12811);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickbreakoutplatform_3162(int x, int y)
{
    return new (Active::pool.create()) GimmickBreakoutPlatform_3162(x, y);
}
static Image* images_gimmickbreakoutplatformmask_3163_0_0[1];
static Direction direction_gimmickbreakoutplatformmask_3163_0_0 = {0, 50, 50, 0, 1, images_gimmickbreakoutplatformmask_3163_0_0, 1};
static Animation anim_gimmickbreakoutplatformmask_3163_0 = {&direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, NULL, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0, &direction_gimmickbreakoutplatformmask_3163_0_0};
static Animation * anim_array_gimmickbreakoutplatformmask_3163[1] = {&anim_gimmickbreakoutplatformmask_3163_0};
static Animations anim_gimmickbreakoutplatformmask_3163 = {1, &anim_array_gimmickbreakoutplatformmask_3163[0]};
static bool anim_gimmickbreakoutplatformmask_3163_initialized;
class GimmickBreakoutPlatformMask_3163 : public Active
{
public:
    GimmickBreakoutPlatformMask_3163(int x, int y) : Active(x, y, GimmickBreakoutPlatformMask_3163_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BreakoutPlatformMask", 28);
#endif
        this->animations = &anim_gimmickbreakoutplatformmask_3163;
        if (!anim_gimmickbreakoutplatformmask_3163_initialized) {
            anim_gimmickbreakoutplatformmask_3163_initialized = true;
            images_gimmickbreakoutplatformmask_3163_0_0[0] = get_internal_image(12854);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickbreakoutplatformmask_3163(int x, int y)
{
    return new (Active::pool.create()) GimmickBreakoutPlatformMask_3163(x, y);
}
static Image* images_gimmickbreakoutball_3164_0_0[1];
static Direction direction_gimmickbreakoutball_3164_0_0 = {0, 50, 50, 0, 1, images_gimmickbreakoutball_3164_0_0, 1};
static Image* images_gimmickbreakoutball_3164_0_1[1];
static Direction direction_gimmickbreakoutball_3164_0_1 = {1, 50, 50, 0, 1, images_gimmickbreakoutball_3164_0_1, 1};
static Image* images_gimmickbreakoutball_3164_0_2[1];
static Direction direction_gimmickbreakoutball_3164_0_2 = {2, 50, 50, 0, 1, images_gimmickbreakoutball_3164_0_2, 1};
static Animation anim_gimmickbreakoutball_3164_0 = {&direction_gimmickbreakoutball_3164_0_0, &direction_gimmickbreakoutball_3164_0_1, &direction_gimmickbreakoutball_3164_0_2, &direction_gimmickbreakoutball_3164_0_2, &direction_gimmickbreakoutball_3164_0_2, &direction_gimmickbreakoutball_3164_0_2, &direction_gimmickbreakoutball_3164_0_2, &direction_gimmickbreakoutball_3164_0_2, &direction_gimmickbreakoutball_3164_0_2, &direction_gimmickbreakoutball_3164_0_2, &direction_gimmickbreakoutball_3164_0_2, &direction_gimmickbreakoutball_3164_0_2, &direction_gimmickbreakoutball_3164_0_2, &direction_gimmickbreakoutball_3164_0_2, &direction_gimmickbreakoutball_3164_0_2, &direction_gimmickbreakoutball_3164_0_2, &direction_gimmickbreakoutball_3164_0_2, NULL, &direction_gimmickbreakoutball_3164_0_0, &direction_gimmickbreakoutball_3164_0_0, &direction_gimmickbreakoutball_3164_0_0, &direction_gimmickbreakoutball_3164_0_0, &direction_gimmickbreakoutball_3164_0_0, &direction_gimmickbreakoutball_3164_0_0, &direction_gimmickbreakoutball_3164_0_0, &direction_gimmickbreakoutball_3164_0_0, &direction_gimmickbreakoutball_3164_0_0, &direction_gimmickbreakoutball_3164_0_0, &direction_gimmickbreakoutball_3164_0_0, &direction_gimmickbreakoutball_3164_0_0, &direction_gimmickbreakoutball_3164_0_0, &direction_gimmickbreakoutball_3164_0_0};
static Image* images_gimmickbreakoutball_3164_7_0[7];
static Direction direction_gimmickbreakoutball_3164_7_0 = {0, 25, 25, 0, 1, images_gimmickbreakoutball_3164_7_0, 7};
static Animation anim_gimmickbreakoutball_3164_7 = {&direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, NULL, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0, &direction_gimmickbreakoutball_3164_7_0};
static Animation * anim_array_gimmickbreakoutball_3164[8] = {&anim_gimmickbreakoutball_3164_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_gimmickbreakoutball_3164_7};
static Animations anim_gimmickbreakoutball_3164 = {8, &anim_array_gimmickbreakoutball_3164[0]};
static bool anim_gimmickbreakoutball_3164_initialized;
class GimmickBreakoutBall_3164 : public Active
{
public:
    GimmickBreakoutBall_3164(int x, int y) : Active(x, y, GimmickBreakoutBall_3164_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BreakoutBall", 20);
#endif
        this->animations = &anim_gimmickbreakoutball_3164;
        if (!anim_gimmickbreakoutball_3164_initialized) {
            anim_gimmickbreakoutball_3164_initialized = true;
            images_gimmickbreakoutball_3164_0_0[0] = get_internal_image(12857);
            images_gimmickbreakoutball_3164_0_1[0] = get_internal_image(12849);
            images_gimmickbreakoutball_3164_0_2[0] = get_internal_image(12915);
            images_gimmickbreakoutball_3164_7_0[0] = get_internal_image(12873);
            images_gimmickbreakoutball_3164_7_0[1] = get_internal_image(12873);
            images_gimmickbreakoutball_3164_7_0[2] = get_internal_image(12877);
            images_gimmickbreakoutball_3164_7_0[3] = get_internal_image(12876);
            images_gimmickbreakoutball_3164_7_0[4] = get_internal_image(12875);
            images_gimmickbreakoutball_3164_7_0[5] = get_internal_image(12874);
            images_gimmickbreakoutball_3164_7_0[6] = get_internal_image(12857);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, -2);
        alterables->values.set(1, 2);
    }
};
FrameObject * create_gimmickbreakoutball_3164(int x, int y)
{
    return new (Active::pool.create()) GimmickBreakoutBall_3164(x, y);
}
static Image* images_gimmickbreakoutwallleft_3165_0_0[1];
static Direction direction_gimmickbreakoutwallleft_3165_0_0 = {0, 50, 50, 0, 1, images_gimmickbreakoutwallleft_3165_0_0, 1};
static Animation anim_gimmickbreakoutwallleft_3165_0 = {&direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, NULL, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0, &direction_gimmickbreakoutwallleft_3165_0_0};
static Animation * anim_array_gimmickbreakoutwallleft_3165[1] = {&anim_gimmickbreakoutwallleft_3165_0};
static Animations anim_gimmickbreakoutwallleft_3165 = {1, &anim_array_gimmickbreakoutwallleft_3165[0]};
static bool anim_gimmickbreakoutwallleft_3165_initialized;
class GimmickBreakoutWallLeft_3165 : public Active
{
public:
    GimmickBreakoutWallLeft_3165(int x, int y) : Active(x, y, GimmickBreakoutWallLeft_3165_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BreakoutWallLeft", 24);
#endif
        set_visible(false);
        this->animations = &anim_gimmickbreakoutwallleft_3165;
        if (!anim_gimmickbreakoutwallleft_3165_initialized) {
            anim_gimmickbreakoutwallleft_3165_initialized = true;
            images_gimmickbreakoutwallleft_3165_0_0[0] = get_internal_image(12865);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickbreakoutwallleft_3165(int x, int y)
{
    return new (Active::pool.create()) GimmickBreakoutWallLeft_3165(x, y);
}
static Image* images_hazardgiantswordmask_3166_0_0[1];
static Direction direction_hazardgiantswordmask_3166_0_0 = {0, 50, 50, 0, 1, images_hazardgiantswordmask_3166_0_0, 1};
static Animation anim_hazardgiantswordmask_3166_0 = {&direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, NULL, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0, &direction_hazardgiantswordmask_3166_0_0};
static Image* images_hazardgiantswordmask_3166_7_0[9];
static Direction direction_hazardgiantswordmask_3166_7_0 = {0, 50, 50, 7, -1, images_hazardgiantswordmask_3166_7_0, 9};
static Animation anim_hazardgiantswordmask_3166_7 = {&direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, NULL, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0, &direction_hazardgiantswordmask_3166_7_0};
static Animation * anim_array_hazardgiantswordmask_3166[8] = {&anim_hazardgiantswordmask_3166_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_hazardgiantswordmask_3166_7};
static Animations anim_hazardgiantswordmask_3166 = {8, &anim_array_hazardgiantswordmask_3166[0]};
static bool anim_hazardgiantswordmask_3166_initialized;
class HazardGiantSwordMask_3166 : public Active
{
public:
    HazardGiantSwordMask_3166(int x, int y) : Active(x, y, HazardGiantSwordMask_3166_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_GiantSwordMask", 21);
#endif
        this->animations = &anim_hazardgiantswordmask_3166;
        if (!anim_hazardgiantswordmask_3166_initialized) {
            anim_hazardgiantswordmask_3166_initialized = true;
            images_hazardgiantswordmask_3166_0_0[0] = get_internal_image(12831);
            images_hazardgiantswordmask_3166_7_0[0] = get_internal_image(12929);
            images_hazardgiantswordmask_3166_7_0[1] = get_internal_image(12884);
            images_hazardgiantswordmask_3166_7_0[2] = get_internal_image(12885);
            images_hazardgiantswordmask_3166_7_0[3] = get_internal_image(12887);
            images_hazardgiantswordmask_3166_7_0[4] = get_internal_image(12888);
            images_hazardgiantswordmask_3166_7_0[5] = get_internal_image(12889);
            images_hazardgiantswordmask_3166_7_0[6] = get_internal_image(12890);
            images_hazardgiantswordmask_3166_7_0[7] = get_internal_image(12891);
            images_hazardgiantswordmask_3166_7_0[8] = get_internal_image(12926);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hazardgiantswordmask_3166(int x, int y)
{
    return new (Active::pool.create()) HazardGiantSwordMask_3166(x, y);
}
class PLCaveBrick13_3167 : public Backdrop
{
public:
    PLCaveBrick13_3167(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 13", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_13
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_13].push_back(this);
#endif
        image = get_internal_image(12651);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plcavebrick13_3167(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick13_3167(x, y);
}
static Image* images_hazardgiantsword_3168_0_0[1];
static Direction direction_hazardgiantsword_3168_0_0 = {0, 50, 50, 0, 1, images_hazardgiantsword_3168_0_0, 1};
static Animation anim_hazardgiantsword_3168_0 = {&direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, NULL, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0, &direction_hazardgiantsword_3168_0_0};
static Animation * anim_array_hazardgiantsword_3168[1] = {&anim_hazardgiantsword_3168_0};
static Animations anim_hazardgiantsword_3168 = {1, &anim_array_hazardgiantsword_3168[0]};
static bool anim_hazardgiantsword_3168_initialized;
class HazardGiantSword_3168 : public Active
{
public:
    HazardGiantSword_3168(int x, int y) : Active(x, y, HazardGiantSword_3168_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Hazard_GiantSword", 17);
#endif
        set_visible(false);
        this->animations = &anim_hazardgiantsword_3168;
        if (!anim_hazardgiantsword_3168_initialized) {
            anim_hazardgiantsword_3168_initialized = true;
            images_hazardgiantsword_3168_0_0[0] = get_internal_image(12658);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 99);
    }
};
FrameObject * create_hazardgiantsword_3168(int x, int y)
{
    return new (Active::pool.create()) HazardGiantSword_3168(x, y);
}
class LevelParallaxPiece0_3169 : public SystemBox
{
public:
    LevelParallaxPiece0_3169(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3169_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 320;
        image = get_internal_image(12965);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3169(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3169(x, y);
}
static Image* images_bossholodragonlaser_3170_0_0[1];
static Direction direction_bossholodragonlaser_3170_0_0 = {0, 50, 50, 0, 1, images_bossholodragonlaser_3170_0_0, 1};
static Image* images_bossholodragonlaser_3170_0_1[1];
static Direction direction_bossholodragonlaser_3170_0_1 = {1, 50, 50, 0, 1, images_bossholodragonlaser_3170_0_1, 1};
static Animation anim_bossholodragonlaser_3170_0 = {&direction_bossholodragonlaser_3170_0_0, &direction_bossholodragonlaser_3170_0_1, &direction_bossholodragonlaser_3170_0_1, &direction_bossholodragonlaser_3170_0_1, &direction_bossholodragonlaser_3170_0_1, &direction_bossholodragonlaser_3170_0_1, &direction_bossholodragonlaser_3170_0_1, &direction_bossholodragonlaser_3170_0_1, &direction_bossholodragonlaser_3170_0_1, &direction_bossholodragonlaser_3170_0_1, &direction_bossholodragonlaser_3170_0_1, &direction_bossholodragonlaser_3170_0_1, &direction_bossholodragonlaser_3170_0_1, &direction_bossholodragonlaser_3170_0_1, &direction_bossholodragonlaser_3170_0_1, &direction_bossholodragonlaser_3170_0_1, &direction_bossholodragonlaser_3170_0_1, &direction_bossholodragonlaser_3170_0_0, &direction_bossholodragonlaser_3170_0_0, &direction_bossholodragonlaser_3170_0_0, &direction_bossholodragonlaser_3170_0_0, &direction_bossholodragonlaser_3170_0_0, &direction_bossholodragonlaser_3170_0_0, &direction_bossholodragonlaser_3170_0_0, &direction_bossholodragonlaser_3170_0_0, &direction_bossholodragonlaser_3170_0_0, &direction_bossholodragonlaser_3170_0_0, &direction_bossholodragonlaser_3170_0_0, &direction_bossholodragonlaser_3170_0_0, &direction_bossholodragonlaser_3170_0_0, &direction_bossholodragonlaser_3170_0_0, &direction_bossholodragonlaser_3170_0_0};
static Image* images_bossholodragonlaser_3170_7_8[2];
static Direction direction_bossholodragonlaser_3170_7_8 = {8, 100, 100, 0, -1, images_bossholodragonlaser_3170_7_8, 2};
static Animation anim_bossholodragonlaser_3170_7 = {&direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, NULL, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8, &direction_bossholodragonlaser_3170_7_8};
static Animation * anim_array_bossholodragonlaser_3170[8] = {&anim_bossholodragonlaser_3170_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossholodragonlaser_3170_7};
static Animations anim_bossholodragonlaser_3170 = {8, &anim_array_bossholodragonlaser_3170[0]};
static bool anim_bossholodragonlaser_3170_initialized;
class BossHolodragonLaser_3170 : public Active
{
public:
    BossHolodragonLaser_3170(int x, int y) : Active(x, y, BossHolodragonLaser_3170_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HolodragonLaser", 20);
#endif
        this->animations = &anim_bossholodragonlaser_3170;
        if (!anim_bossholodragonlaser_3170_initialized) {
            anim_bossholodragonlaser_3170_initialized = true;
            images_bossholodragonlaser_3170_0_0[0] = get_internal_image(13002);
            images_bossholodragonlaser_3170_0_1[0] = get_internal_image(13001);
            images_bossholodragonlaser_3170_7_8[0] = get_internal_image(12946);
            images_bossholodragonlaser_3170_7_8[1] = get_internal_image(12947);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_bossholodragonlaser_3170(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonLaser_3170(x, y);
}
static Image* images_bossholodragonflame_3171_0_0[8];
static Direction direction_bossholodragonflame_3171_0_0 = {0, 40, 40, 0, -1, images_bossholodragonflame_3171_0_0, 8};
static Animation anim_bossholodragonflame_3171_0 = {&direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, NULL, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0, &direction_bossholodragonflame_3171_0_0};
static Image* images_bossholodragonflame_3171_5_0[8];
static Direction direction_bossholodragonflame_3171_5_0 = {0, 25, 25, 0, -1, images_bossholodragonflame_3171_5_0, 8};
static Animation anim_bossholodragonflame_3171_5 = {&direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, NULL, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0, &direction_bossholodragonflame_3171_5_0};
static Animation * anim_array_bossholodragonflame_3171[6] = {&anim_bossholodragonflame_3171_0, NULL, NULL, NULL, NULL, &anim_bossholodragonflame_3171_5};
static Animations anim_bossholodragonflame_3171 = {6, &anim_array_bossholodragonflame_3171[0]};
static bool anim_bossholodragonflame_3171_initialized;
class BossHolodragonFlame_3171 : public Active
{
public:
    BossHolodragonFlame_3171(int x, int y) : Active(x, y, BossHolodragonFlame_3171_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HolodragonFlame", 20);
#endif
        this->animations = &anim_bossholodragonflame_3171;
        if (!anim_bossholodragonflame_3171_initialized) {
            anim_bossholodragonflame_3171_initialized = true;
            images_bossholodragonflame_3171_0_0[0] = get_internal_image(12834);
            images_bossholodragonflame_3171_0_0[1] = get_internal_image(12966);
            images_bossholodragonflame_3171_0_0[2] = get_internal_image(12995);
            images_bossholodragonflame_3171_0_0[3] = get_internal_image(12996);
            images_bossholodragonflame_3171_0_0[4] = get_internal_image(12997);
            images_bossholodragonflame_3171_0_0[5] = get_internal_image(12998);
            images_bossholodragonflame_3171_0_0[6] = get_internal_image(12999);
            images_bossholodragonflame_3171_0_0[7] = get_internal_image(13000);
            images_bossholodragonflame_3171_5_0[0] = get_internal_image(12984);
            images_bossholodragonflame_3171_5_0[1] = get_internal_image(12985);
            images_bossholodragonflame_3171_5_0[2] = get_internal_image(12986);
            images_bossholodragonflame_3171_5_0[3] = get_internal_image(12987);
            images_bossholodragonflame_3171_5_0[4] = get_internal_image(12988);
            images_bossholodragonflame_3171_5_0[5] = get_internal_image(12989);
            images_bossholodragonflame_3171_5_0[6] = get_internal_image(12990);
            images_bossholodragonflame_3171_5_0[7] = get_internal_image(12991);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
        alterables->values.set(3, 255);
    }
};
FrameObject * create_bossholodragonflame_3171(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonFlame_3171(x, y);
}
static Image* images_effectplasmaburst_3172_4_0[13];
static Direction direction_effectplasmaburst_3172_4_0 = {0, 40, 40, 0, 1, images_effectplasmaburst_3172_4_0, 13};
static Animation anim_effectplasmaburst_3172_4 = {&direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, NULL, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0, &direction_effectplasmaburst_3172_4_0};
static Animation * anim_array_effectplasmaburst_3172[5] = {NULL, NULL, NULL, NULL, &anim_effectplasmaburst_3172_4};
static Animations anim_effectplasmaburst_3172 = {5, &anim_array_effectplasmaburst_3172[0]};
static bool anim_effectplasmaburst_3172_initialized;
class EffectPlasmaBurst_3172 : public Active
{
public:
    EffectPlasmaBurst_3172(int x, int y) : Active(x, y, EffectPlasmaBurst_3172_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_PlasmaBurst", 18);
#endif
        this->animations = &anim_effectplasmaburst_3172;
        if (!anim_effectplasmaburst_3172_initialized) {
            anim_effectplasmaburst_3172_initialized = true;
            images_effectplasmaburst_3172_4_0[0] = get_internal_image(12973);
            images_effectplasmaburst_3172_4_0[1] = get_internal_image(12973);
            images_effectplasmaburst_3172_4_0[2] = get_internal_image(12974);
            images_effectplasmaburst_3172_4_0[3] = get_internal_image(12975);
            images_effectplasmaburst_3172_4_0[4] = get_internal_image(12976);
            images_effectplasmaburst_3172_4_0[5] = get_internal_image(12977);
            images_effectplasmaburst_3172_4_0[6] = get_internal_image(12978);
            images_effectplasmaburst_3172_4_0[7] = get_internal_image(12979);
            images_effectplasmaburst_3172_4_0[8] = get_internal_image(12980);
            images_effectplasmaburst_3172_4_0[9] = get_internal_image(12981);
            images_effectplasmaburst_3172_4_0[10] = get_internal_image(12982);
            images_effectplasmaburst_3172_4_0[11] = get_internal_image(12983);
            images_effectplasmaburst_3172_4_0[12] = get_internal_image(12983);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_effectplasmaburst_3172(int x, int y)
{
    return new (Active::pool.create()) EffectPlasmaBurst_3172(x, y);
}
static Image* images_bossholodragonbreath_3173_0_0[5];
static Direction direction_bossholodragonbreath_3173_0_0 = {0, 50, 50, 0, -1, images_bossholodragonbreath_3173_0_0, 5};
static Image* images_bossholodragonbreath_3173_0_1[5];
static Direction direction_bossholodragonbreath_3173_0_1 = {1, 50, 50, 0, -1, images_bossholodragonbreath_3173_0_1, 5};
static Animation anim_bossholodragonbreath_3173_0 = {&direction_bossholodragonbreath_3173_0_0, &direction_bossholodragonbreath_3173_0_1, &direction_bossholodragonbreath_3173_0_1, &direction_bossholodragonbreath_3173_0_1, &direction_bossholodragonbreath_3173_0_1, &direction_bossholodragonbreath_3173_0_1, &direction_bossholodragonbreath_3173_0_1, &direction_bossholodragonbreath_3173_0_1, &direction_bossholodragonbreath_3173_0_1, &direction_bossholodragonbreath_3173_0_1, &direction_bossholodragonbreath_3173_0_1, &direction_bossholodragonbreath_3173_0_1, &direction_bossholodragonbreath_3173_0_1, &direction_bossholodragonbreath_3173_0_1, &direction_bossholodragonbreath_3173_0_1, &direction_bossholodragonbreath_3173_0_1, &direction_bossholodragonbreath_3173_0_1, &direction_bossholodragonbreath_3173_0_0, &direction_bossholodragonbreath_3173_0_0, &direction_bossholodragonbreath_3173_0_0, &direction_bossholodragonbreath_3173_0_0, &direction_bossholodragonbreath_3173_0_0, &direction_bossholodragonbreath_3173_0_0, &direction_bossholodragonbreath_3173_0_0, &direction_bossholodragonbreath_3173_0_0, &direction_bossholodragonbreath_3173_0_0, &direction_bossholodragonbreath_3173_0_0, &direction_bossholodragonbreath_3173_0_0, &direction_bossholodragonbreath_3173_0_0, &direction_bossholodragonbreath_3173_0_0, &direction_bossholodragonbreath_3173_0_0, &direction_bossholodragonbreath_3173_0_0};
static Animation * anim_array_bossholodragonbreath_3173[1] = {&anim_bossholodragonbreath_3173_0};
static Animations anim_bossholodragonbreath_3173 = {1, &anim_array_bossholodragonbreath_3173[0]};
static bool anim_bossholodragonbreath_3173_initialized;
class BossHolodragonBreath_3173 : public Active
{
public:
    BossHolodragonBreath_3173(int x, int y) : Active(x, y, BossHolodragonBreath_3173_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonBreath", 21);
#endif
        set_visible(false);
        this->animations = &anim_bossholodragonbreath_3173;
        if (!anim_bossholodragonbreath_3173_initialized) {
            anim_bossholodragonbreath_3173_initialized = true;
            images_bossholodragonbreath_3173_0_0[0] = get_internal_image(12858);
            images_bossholodragonbreath_3173_0_0[1] = get_internal_image(12859);
            images_bossholodragonbreath_3173_0_0[2] = get_internal_image(12860);
            images_bossholodragonbreath_3173_0_0[3] = get_internal_image(12859);
            images_bossholodragonbreath_3173_0_0[4] = get_internal_image(12881);
            images_bossholodragonbreath_3173_0_1[0] = get_internal_image(12942);
            images_bossholodragonbreath_3173_0_1[1] = get_internal_image(12943);
            images_bossholodragonbreath_3173_0_1[2] = get_internal_image(12944);
            images_bossholodragonbreath_3173_0_1[3] = get_internal_image(12943);
            images_bossholodragonbreath_3173_0_1[4] = get_internal_image(12945);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragonbreath_3173(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonBreath_3173(x, y);
}
static Image* images_bossholodragontoptooth_3174_0_0[1];
static Direction direction_bossholodragontoptooth_3174_0_0 = {0, 50, 50, 0, 1, images_bossholodragontoptooth_3174_0_0, 1};
static Image* images_bossholodragontoptooth_3174_0_1[1];
static Direction direction_bossholodragontoptooth_3174_0_1 = {1, 50, 50, 0, 1, images_bossholodragontoptooth_3174_0_1, 1};
static Animation anim_bossholodragontoptooth_3174_0 = {&direction_bossholodragontoptooth_3174_0_0, &direction_bossholodragontoptooth_3174_0_1, &direction_bossholodragontoptooth_3174_0_1, &direction_bossholodragontoptooth_3174_0_1, &direction_bossholodragontoptooth_3174_0_1, &direction_bossholodragontoptooth_3174_0_1, &direction_bossholodragontoptooth_3174_0_1, &direction_bossholodragontoptooth_3174_0_1, &direction_bossholodragontoptooth_3174_0_1, &direction_bossholodragontoptooth_3174_0_1, &direction_bossholodragontoptooth_3174_0_1, &direction_bossholodragontoptooth_3174_0_1, &direction_bossholodragontoptooth_3174_0_1, &direction_bossholodragontoptooth_3174_0_1, &direction_bossholodragontoptooth_3174_0_1, &direction_bossholodragontoptooth_3174_0_1, &direction_bossholodragontoptooth_3174_0_1, &direction_bossholodragontoptooth_3174_0_0, &direction_bossholodragontoptooth_3174_0_0, &direction_bossholodragontoptooth_3174_0_0, &direction_bossholodragontoptooth_3174_0_0, &direction_bossholodragontoptooth_3174_0_0, &direction_bossholodragontoptooth_3174_0_0, &direction_bossholodragontoptooth_3174_0_0, &direction_bossholodragontoptooth_3174_0_0, &direction_bossholodragontoptooth_3174_0_0, &direction_bossholodragontoptooth_3174_0_0, &direction_bossholodragontoptooth_3174_0_0, &direction_bossholodragontoptooth_3174_0_0, &direction_bossholodragontoptooth_3174_0_0, &direction_bossholodragontoptooth_3174_0_0, &direction_bossholodragontoptooth_3174_0_0};
static Animation * anim_array_bossholodragontoptooth_3174[1] = {&anim_bossholodragontoptooth_3174_0};
static Animations anim_bossholodragontoptooth_3174 = {1, &anim_array_bossholodragontoptooth_3174[0]};
static bool anim_bossholodragontoptooth_3174_initialized;
class BossHolodragonTopTooth_3174 : public Active
{
public:
    BossHolodragonTopTooth_3174(int x, int y) : Active(x, y, BossHolodragonTopTooth_3174_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonTopTooth", 23);
#endif
        this->animations = &anim_bossholodragontoptooth_3174;
        if (!anim_bossholodragontoptooth_3174_initialized) {
            anim_bossholodragontoptooth_3174_initialized = true;
            images_bossholodragontoptooth_3174_0_0[0] = get_internal_image(12951);
            images_bossholodragontoptooth_3174_0_1[0] = get_internal_image(12952);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragontoptooth_3174(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonTopTooth_3174(x, y);
}
static Image* images_bossholodragonbottomtooth_3175_0_0[1];
static Direction direction_bossholodragonbottomtooth_3175_0_0 = {0, 50, 50, 0, 1, images_bossholodragonbottomtooth_3175_0_0, 1};
static Image* images_bossholodragonbottomtooth_3175_0_1[1];
static Direction direction_bossholodragonbottomtooth_3175_0_1 = {1, 50, 50, 0, 1, images_bossholodragonbottomtooth_3175_0_1, 1};
static Animation anim_bossholodragonbottomtooth_3175_0 = {&direction_bossholodragonbottomtooth_3175_0_0, &direction_bossholodragonbottomtooth_3175_0_1, &direction_bossholodragonbottomtooth_3175_0_1, &direction_bossholodragonbottomtooth_3175_0_1, &direction_bossholodragonbottomtooth_3175_0_1, &direction_bossholodragonbottomtooth_3175_0_1, &direction_bossholodragonbottomtooth_3175_0_1, &direction_bossholodragonbottomtooth_3175_0_1, &direction_bossholodragonbottomtooth_3175_0_1, &direction_bossholodragonbottomtooth_3175_0_1, &direction_bossholodragonbottomtooth_3175_0_1, &direction_bossholodragonbottomtooth_3175_0_1, &direction_bossholodragonbottomtooth_3175_0_1, &direction_bossholodragonbottomtooth_3175_0_1, &direction_bossholodragonbottomtooth_3175_0_1, &direction_bossholodragonbottomtooth_3175_0_1, &direction_bossholodragonbottomtooth_3175_0_1, &direction_bossholodragonbottomtooth_3175_0_0, &direction_bossholodragonbottomtooth_3175_0_0, &direction_bossholodragonbottomtooth_3175_0_0, &direction_bossholodragonbottomtooth_3175_0_0, &direction_bossholodragonbottomtooth_3175_0_0, &direction_bossholodragonbottomtooth_3175_0_0, &direction_bossholodragonbottomtooth_3175_0_0, &direction_bossholodragonbottomtooth_3175_0_0, &direction_bossholodragonbottomtooth_3175_0_0, &direction_bossholodragonbottomtooth_3175_0_0, &direction_bossholodragonbottomtooth_3175_0_0, &direction_bossholodragonbottomtooth_3175_0_0, &direction_bossholodragonbottomtooth_3175_0_0, &direction_bossholodragonbottomtooth_3175_0_0, &direction_bossholodragonbottomtooth_3175_0_0};
static Animation * anim_array_bossholodragonbottomtooth_3175[1] = {&anim_bossholodragonbottomtooth_3175_0};
static Animations anim_bossholodragonbottomtooth_3175 = {1, &anim_array_bossholodragonbottomtooth_3175[0]};
static bool anim_bossholodragonbottomtooth_3175_initialized;
class BossHolodragonBottomTooth_3175 : public Active
{
public:
    BossHolodragonBottomTooth_3175(int x, int y) : Active(x, y, BossHolodragonBottomTooth_3175_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonBottomTooth", 26);
#endif
        this->animations = &anim_bossholodragonbottomtooth_3175;
        if (!anim_bossholodragonbottomtooth_3175_initialized) {
            anim_bossholodragonbottomtooth_3175_initialized = true;
            images_bossholodragonbottomtooth_3175_0_0[0] = get_internal_image(12953);
            images_bossholodragonbottomtooth_3175_0_1[0] = get_internal_image(12954);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragonbottomtooth_3175(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonBottomTooth_3175(x, y);
}
static Image* images_bossholodragonscale_3176_0_0[1];
static Direction direction_bossholodragonscale_3176_0_0 = {0, 50, 50, 0, 1, images_bossholodragonscale_3176_0_0, 1};
static Image* images_bossholodragonscale_3176_0_1[1];
static Direction direction_bossholodragonscale_3176_0_1 = {1, 50, 50, 0, 1, images_bossholodragonscale_3176_0_1, 1};
static Animation anim_bossholodragonscale_3176_0 = {&direction_bossholodragonscale_3176_0_0, &direction_bossholodragonscale_3176_0_1, &direction_bossholodragonscale_3176_0_1, &direction_bossholodragonscale_3176_0_1, &direction_bossholodragonscale_3176_0_1, &direction_bossholodragonscale_3176_0_1, &direction_bossholodragonscale_3176_0_1, &direction_bossholodragonscale_3176_0_1, &direction_bossholodragonscale_3176_0_1, &direction_bossholodragonscale_3176_0_1, &direction_bossholodragonscale_3176_0_1, &direction_bossholodragonscale_3176_0_1, &direction_bossholodragonscale_3176_0_1, &direction_bossholodragonscale_3176_0_1, &direction_bossholodragonscale_3176_0_1, &direction_bossholodragonscale_3176_0_1, &direction_bossholodragonscale_3176_0_1, &direction_bossholodragonscale_3176_0_0, &direction_bossholodragonscale_3176_0_0, &direction_bossholodragonscale_3176_0_0, &direction_bossholodragonscale_3176_0_0, &direction_bossholodragonscale_3176_0_0, &direction_bossholodragonscale_3176_0_0, &direction_bossholodragonscale_3176_0_0, &direction_bossholodragonscale_3176_0_0, &direction_bossholodragonscale_3176_0_0, &direction_bossholodragonscale_3176_0_0, &direction_bossholodragonscale_3176_0_0, &direction_bossholodragonscale_3176_0_0, &direction_bossholodragonscale_3176_0_0, &direction_bossholodragonscale_3176_0_0, &direction_bossholodragonscale_3176_0_0};
static Animation * anim_array_bossholodragonscale_3176[1] = {&anim_bossholodragonscale_3176_0};
static Animations anim_bossholodragonscale_3176 = {1, &anim_array_bossholodragonscale_3176[0]};
static bool anim_bossholodragonscale_3176_initialized;
class BossHolodragonScale_3176 : public Active
{
public:
    BossHolodragonScale_3176(int x, int y) : Active(x, y, BossHolodragonScale_3176_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonScale", 20);
#endif
        this->animations = &anim_bossholodragonscale_3176;
        if (!anim_bossholodragonscale_3176_initialized) {
            anim_bossholodragonscale_3176_initialized = true;
            images_bossholodragonscale_3176_0_0[0] = get_internal_image(12955);
            images_bossholodragonscale_3176_0_1[0] = get_internal_image(12956);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragonscale_3176(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonScale_3176(x, y);
}
static Image* images_bossholodragonscale2_3177_0_0[1];
static Direction direction_bossholodragonscale2_3177_0_0 = {0, 50, 50, 0, 1, images_bossholodragonscale2_3177_0_0, 1};
static Image* images_bossholodragonscale2_3177_0_8[1];
static Direction direction_bossholodragonscale2_3177_0_8 = {8, 50, 50, 0, 1, images_bossholodragonscale2_3177_0_8, 1};
static Animation anim_bossholodragonscale2_3177_0 = {&direction_bossholodragonscale2_3177_0_0, &direction_bossholodragonscale2_3177_0_0, &direction_bossholodragonscale2_3177_0_0, &direction_bossholodragonscale2_3177_0_0, NULL, &direction_bossholodragonscale2_3177_0_8, &direction_bossholodragonscale2_3177_0_8, &direction_bossholodragonscale2_3177_0_8, &direction_bossholodragonscale2_3177_0_8, &direction_bossholodragonscale2_3177_0_8, &direction_bossholodragonscale2_3177_0_8, &direction_bossholodragonscale2_3177_0_8, &direction_bossholodragonscale2_3177_0_8, &direction_bossholodragonscale2_3177_0_8, &direction_bossholodragonscale2_3177_0_8, &direction_bossholodragonscale2_3177_0_8, &direction_bossholodragonscale2_3177_0_8, &direction_bossholodragonscale2_3177_0_8, &direction_bossholodragonscale2_3177_0_8, &direction_bossholodragonscale2_3177_0_8, NULL, &direction_bossholodragonscale2_3177_0_0, &direction_bossholodragonscale2_3177_0_0, &direction_bossholodragonscale2_3177_0_0, &direction_bossholodragonscale2_3177_0_0, &direction_bossholodragonscale2_3177_0_0, &direction_bossholodragonscale2_3177_0_0, &direction_bossholodragonscale2_3177_0_0, &direction_bossholodragonscale2_3177_0_0, &direction_bossholodragonscale2_3177_0_0, &direction_bossholodragonscale2_3177_0_0, &direction_bossholodragonscale2_3177_0_0};
static Animation * anim_array_bossholodragonscale2_3177[1] = {&anim_bossholodragonscale2_3177_0};
static Animations anim_bossholodragonscale2_3177 = {1, &anim_array_bossholodragonscale2_3177[0]};
static bool anim_bossholodragonscale2_3177_initialized;
class BossHolodragonScale2_3177 : public Active
{
public:
    BossHolodragonScale2_3177(int x, int y) : Active(x, y, BossHolodragonScale2_3177_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonScale 2", 22);
#endif
        this->animations = &anim_bossholodragonscale2_3177;
        if (!anim_bossholodragonscale2_3177_initialized) {
            anim_bossholodragonscale2_3177_initialized = true;
            images_bossholodragonscale2_3177_0_0[0] = get_internal_image(12957);
            images_bossholodragonscale2_3177_0_8[0] = get_internal_image(12958);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragonscale2_3177(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonScale2_3177(x, y);
}
static Image* images_bossholodragonscale3_3178_0_0[1];
static Direction direction_bossholodragonscale3_3178_0_0 = {0, 0, 0, 0, 1, images_bossholodragonscale3_3178_0_0, 1};
static Image* images_bossholodragonscale3_3178_0_8[1];
static Direction direction_bossholodragonscale3_3178_0_8 = {8, 50, 50, 0, 1, images_bossholodragonscale3_3178_0_8, 1};
static Animation anim_bossholodragonscale3_3178_0 = {&direction_bossholodragonscale3_3178_0_0, &direction_bossholodragonscale3_3178_0_0, &direction_bossholodragonscale3_3178_0_0, &direction_bossholodragonscale3_3178_0_0, NULL, &direction_bossholodragonscale3_3178_0_8, &direction_bossholodragonscale3_3178_0_8, &direction_bossholodragonscale3_3178_0_8, &direction_bossholodragonscale3_3178_0_8, &direction_bossholodragonscale3_3178_0_8, &direction_bossholodragonscale3_3178_0_8, &direction_bossholodragonscale3_3178_0_8, &direction_bossholodragonscale3_3178_0_8, &direction_bossholodragonscale3_3178_0_8, &direction_bossholodragonscale3_3178_0_8, &direction_bossholodragonscale3_3178_0_8, &direction_bossholodragonscale3_3178_0_8, &direction_bossholodragonscale3_3178_0_8, &direction_bossholodragonscale3_3178_0_8, &direction_bossholodragonscale3_3178_0_8, NULL, &direction_bossholodragonscale3_3178_0_0, &direction_bossholodragonscale3_3178_0_0, &direction_bossholodragonscale3_3178_0_0, &direction_bossholodragonscale3_3178_0_0, &direction_bossholodragonscale3_3178_0_0, &direction_bossholodragonscale3_3178_0_0, &direction_bossholodragonscale3_3178_0_0, &direction_bossholodragonscale3_3178_0_0, &direction_bossholodragonscale3_3178_0_0, &direction_bossholodragonscale3_3178_0_0, &direction_bossholodragonscale3_3178_0_0};
static Animation * anim_array_bossholodragonscale3_3178[1] = {&anim_bossholodragonscale3_3178_0};
static Animations anim_bossholodragonscale3_3178 = {1, &anim_array_bossholodragonscale3_3178[0]};
static bool anim_bossholodragonscale3_3178_initialized;
class BossHolodragonScale3_3178 : public Active
{
public:
    BossHolodragonScale3_3178(int x, int y) : Active(x, y, BossHolodragonScale3_3178_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonScale 3", 22);
#endif
        this->animations = &anim_bossholodragonscale3_3178;
        if (!anim_bossholodragonscale3_3178_initialized) {
            anim_bossholodragonscale3_3178_initialized = true;
            images_bossholodragonscale3_3178_0_0[0] = get_internal_image(12959);
            images_bossholodragonscale3_3178_0_8[0] = get_internal_image(12960);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragonscale3_3178(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonScale3_3178(x, y);
}
static Image* images_bossholodragonscale4_3179_0_0[1];
static Direction direction_bossholodragonscale4_3179_0_0 = {0, 0, 0, 0, -1, images_bossholodragonscale4_3179_0_0, 1};
static Image* images_bossholodragonscale4_3179_0_8[2];
static Direction direction_bossholodragonscale4_3179_0_8 = {8, 50, 50, 0, 1, images_bossholodragonscale4_3179_0_8, 2};
static Animation anim_bossholodragonscale4_3179_0 = {&direction_bossholodragonscale4_3179_0_0, &direction_bossholodragonscale4_3179_0_0, &direction_bossholodragonscale4_3179_0_0, &direction_bossholodragonscale4_3179_0_0, NULL, &direction_bossholodragonscale4_3179_0_8, &direction_bossholodragonscale4_3179_0_8, &direction_bossholodragonscale4_3179_0_8, &direction_bossholodragonscale4_3179_0_8, &direction_bossholodragonscale4_3179_0_8, &direction_bossholodragonscale4_3179_0_8, &direction_bossholodragonscale4_3179_0_8, &direction_bossholodragonscale4_3179_0_8, &direction_bossholodragonscale4_3179_0_8, &direction_bossholodragonscale4_3179_0_8, &direction_bossholodragonscale4_3179_0_8, &direction_bossholodragonscale4_3179_0_8, &direction_bossholodragonscale4_3179_0_8, &direction_bossholodragonscale4_3179_0_8, &direction_bossholodragonscale4_3179_0_8, NULL, &direction_bossholodragonscale4_3179_0_0, &direction_bossholodragonscale4_3179_0_0, &direction_bossholodragonscale4_3179_0_0, &direction_bossholodragonscale4_3179_0_0, &direction_bossholodragonscale4_3179_0_0, &direction_bossholodragonscale4_3179_0_0, &direction_bossholodragonscale4_3179_0_0, &direction_bossholodragonscale4_3179_0_0, &direction_bossholodragonscale4_3179_0_0, &direction_bossholodragonscale4_3179_0_0, &direction_bossholodragonscale4_3179_0_0};
static Animation * anim_array_bossholodragonscale4_3179[1] = {&anim_bossholodragonscale4_3179_0};
static Animations anim_bossholodragonscale4_3179 = {1, &anim_array_bossholodragonscale4_3179[0]};
static bool anim_bossholodragonscale4_3179_initialized;
class BossHolodragonScale4_3179 : public Active
{
public:
    BossHolodragonScale4_3179(int x, int y) : Active(x, y, BossHolodragonScale4_3179_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonScale 4", 22);
#endif
        this->animations = &anim_bossholodragonscale4_3179;
        if (!anim_bossholodragonscale4_3179_initialized) {
            anim_bossholodragonscale4_3179_initialized = true;
            images_bossholodragonscale4_3179_0_0[0] = get_internal_image(12961);
            images_bossholodragonscale4_3179_0_8[0] = get_internal_image(12962);
            images_bossholodragonscale4_3179_0_8[1] = get_internal_image(12963);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragonscale4_3179(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonScale4_3179(x, y);
}
static Image* images_bossholodragoneye_3180_0_0[1];
static Direction direction_bossholodragoneye_3180_0_0 = {0, 50, 50, 0, 1, images_bossholodragoneye_3180_0_0, 1};
static Image* images_bossholodragoneye_3180_0_1[1];
static Direction direction_bossholodragoneye_3180_0_1 = {1, 50, 50, 0, 1, images_bossholodragoneye_3180_0_1, 1};
static Animation anim_bossholodragoneye_3180_0 = {&direction_bossholodragoneye_3180_0_0, &direction_bossholodragoneye_3180_0_1, &direction_bossholodragoneye_3180_0_1, &direction_bossholodragoneye_3180_0_1, &direction_bossholodragoneye_3180_0_1, &direction_bossholodragoneye_3180_0_1, &direction_bossholodragoneye_3180_0_1, &direction_bossholodragoneye_3180_0_1, &direction_bossholodragoneye_3180_0_1, &direction_bossholodragoneye_3180_0_1, &direction_bossholodragoneye_3180_0_1, &direction_bossholodragoneye_3180_0_1, &direction_bossholodragoneye_3180_0_1, &direction_bossholodragoneye_3180_0_1, &direction_bossholodragoneye_3180_0_1, &direction_bossholodragoneye_3180_0_1, &direction_bossholodragoneye_3180_0_1, &direction_bossholodragoneye_3180_0_0, &direction_bossholodragoneye_3180_0_0, &direction_bossholodragoneye_3180_0_0, &direction_bossholodragoneye_3180_0_0, &direction_bossholodragoneye_3180_0_0, &direction_bossholodragoneye_3180_0_0, &direction_bossholodragoneye_3180_0_0, &direction_bossholodragoneye_3180_0_0, &direction_bossholodragoneye_3180_0_0, &direction_bossholodragoneye_3180_0_0, &direction_bossholodragoneye_3180_0_0, &direction_bossholodragoneye_3180_0_0, &direction_bossholodragoneye_3180_0_0, &direction_bossholodragoneye_3180_0_0, &direction_bossholodragoneye_3180_0_0};
static Animation * anim_array_bossholodragoneye_3180[1] = {&anim_bossholodragoneye_3180_0};
static Animations anim_bossholodragoneye_3180 = {1, &anim_array_bossholodragoneye_3180[0]};
static bool anim_bossholodragoneye_3180_initialized;
class BossHolodragonEye_3180 : public Active
{
public:
    BossHolodragonEye_3180(int x, int y) : Active(x, y, BossHolodragonEye_3180_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonEye", 18);
#endif
        this->animations = &anim_bossholodragoneye_3180;
        if (!anim_bossholodragoneye_3180_initialized) {
            anim_bossholodragoneye_3180_initialized = true;
            images_bossholodragoneye_3180_0_0[0] = get_internal_image(12967);
            images_bossholodragoneye_3180_0_1[0] = get_internal_image(12968);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragoneye_3180(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonEye_3180(x, y);
}
static Image* images_bossholodragonpupil_3181_0_0[1];
static Direction direction_bossholodragonpupil_3181_0_0 = {0, 50, 50, 0, 1, images_bossholodragonpupil_3181_0_0, 1};
static Image* images_bossholodragonpupil_3181_0_1[1];
static Direction direction_bossholodragonpupil_3181_0_1 = {1, 50, 50, 0, 1, images_bossholodragonpupil_3181_0_1, 1};
static Animation anim_bossholodragonpupil_3181_0 = {&direction_bossholodragonpupil_3181_0_0, &direction_bossholodragonpupil_3181_0_1, &direction_bossholodragonpupil_3181_0_1, &direction_bossholodragonpupil_3181_0_1, &direction_bossholodragonpupil_3181_0_1, &direction_bossholodragonpupil_3181_0_1, &direction_bossholodragonpupil_3181_0_1, &direction_bossholodragonpupil_3181_0_1, &direction_bossholodragonpupil_3181_0_1, &direction_bossholodragonpupil_3181_0_1, &direction_bossholodragonpupil_3181_0_1, &direction_bossholodragonpupil_3181_0_1, &direction_bossholodragonpupil_3181_0_1, &direction_bossholodragonpupil_3181_0_1, &direction_bossholodragonpupil_3181_0_1, &direction_bossholodragonpupil_3181_0_1, &direction_bossholodragonpupil_3181_0_1, &direction_bossholodragonpupil_3181_0_0, &direction_bossholodragonpupil_3181_0_0, &direction_bossholodragonpupil_3181_0_0, &direction_bossholodragonpupil_3181_0_0, &direction_bossholodragonpupil_3181_0_0, &direction_bossholodragonpupil_3181_0_0, &direction_bossholodragonpupil_3181_0_0, &direction_bossholodragonpupil_3181_0_0, &direction_bossholodragonpupil_3181_0_0, &direction_bossholodragonpupil_3181_0_0, &direction_bossholodragonpupil_3181_0_0, &direction_bossholodragonpupil_3181_0_0, &direction_bossholodragonpupil_3181_0_0, &direction_bossholodragonpupil_3181_0_0, &direction_bossholodragonpupil_3181_0_0};
static Animation * anim_array_bossholodragonpupil_3181[1] = {&anim_bossholodragonpupil_3181_0};
static Animations anim_bossholodragonpupil_3181 = {1, &anim_array_bossholodragonpupil_3181[0]};
static bool anim_bossholodragonpupil_3181_initialized;
class BossHolodragonPupil_3181 : public Active
{
public:
    BossHolodragonPupil_3181(int x, int y) : Active(x, y, BossHolodragonPupil_3181_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonPupil", 20);
#endif
        this->animations = &anim_bossholodragonpupil_3181;
        if (!anim_bossholodragonpupil_3181_initialized) {
            anim_bossholodragonpupil_3181_initialized = true;
            images_bossholodragonpupil_3181_0_0[0] = get_internal_image(226);
            images_bossholodragonpupil_3181_0_1[0] = get_internal_image(273);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossholodragonpupil_3181(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonPupil_3181(x, y);
}
static Image* images_bossholodragonneck_3182_0_0[1];
static Direction direction_bossholodragonneck_3182_0_0 = {0, 50, 50, 0, 1, images_bossholodragonneck_3182_0_0, 1};
static Animation anim_bossholodragonneck_3182_0 = {&direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, NULL, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0, &direction_bossholodragonneck_3182_0_0};
static Animation * anim_array_bossholodragonneck_3182[1] = {&anim_bossholodragonneck_3182_0};
static Animations anim_bossholodragonneck_3182 = {1, &anim_array_bossholodragonneck_3182[0]};
static bool anim_bossholodragonneck_3182_initialized;
class BossHolodragonNeck_3182 : public Active
{
public:
    BossHolodragonNeck_3182(int x, int y) : Active(x, y, BossHolodragonNeck_3182_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HolodragonNeck", 19);
#endif
        set_visible(false);
        this->animations = &anim_bossholodragonneck_3182;
        if (!anim_bossholodragonneck_3182_initialized) {
            anim_bossholodragonneck_3182_initialized = true;
            images_bossholodragonneck_3182_0_0[0] = get_internal_image(12964);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 20);
        alterables->values.set(6, 2);
        alterables->values.set(9, -1);
        alterables->values.set(10, -2);
        alterables->values.set(11, 255);
        alterables->values.set(12, -360);
        alterables->values.set(13, 1);
    }
};
FrameObject * create_bossholodragonneck_3182(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonNeck_3182(x, y);
}
static Image* images_bossholodragonear_3183_0_0[1];
static Direction direction_bossholodragonear_3183_0_0 = {0, 50, 50, 0, 1, images_bossholodragonear_3183_0_0, 1};
static Image* images_bossholodragonear_3183_0_1[1];
static Direction direction_bossholodragonear_3183_0_1 = {1, 50, 50, 0, 1, images_bossholodragonear_3183_0_1, 1};
static Animation anim_bossholodragonear_3183_0 = {&direction_bossholodragonear_3183_0_0, &direction_bossholodragonear_3183_0_1, &direction_bossholodragonear_3183_0_1, &direction_bossholodragonear_3183_0_1, &direction_bossholodragonear_3183_0_1, &direction_bossholodragonear_3183_0_1, &direction_bossholodragonear_3183_0_1, &direction_bossholodragonear_3183_0_1, &direction_bossholodragonear_3183_0_1, &direction_bossholodragonear_3183_0_1, &direction_bossholodragonear_3183_0_1, &direction_bossholodragonear_3183_0_1, &direction_bossholodragonear_3183_0_1, &direction_bossholodragonear_3183_0_1, &direction_bossholodragonear_3183_0_1, &direction_bossholodragonear_3183_0_1, &direction_bossholodragonear_3183_0_1, &direction_bossholodragonear_3183_0_0, &direction_bossholodragonear_3183_0_0, &direction_bossholodragonear_3183_0_0, &direction_bossholodragonear_3183_0_0, &direction_bossholodragonear_3183_0_0, &direction_bossholodragonear_3183_0_0, &direction_bossholodragonear_3183_0_0, &direction_bossholodragonear_3183_0_0, &direction_bossholodragonear_3183_0_0, &direction_bossholodragonear_3183_0_0, &direction_bossholodragonear_3183_0_0, &direction_bossholodragonear_3183_0_0, &direction_bossholodragonear_3183_0_0, &direction_bossholodragonear_3183_0_0, &direction_bossholodragonear_3183_0_0};
static Animation * anim_array_bossholodragonear_3183[1] = {&anim_bossholodragonear_3183_0};
static Animations anim_bossholodragonear_3183 = {1, &anim_array_bossholodragonear_3183[0]};
static bool anim_bossholodragonear_3183_initialized;
class BossHolodragonEar_3183 : public Active
{
public:
    BossHolodragonEar_3183(int x, int y) : Active(x, y, BossHolodragonEar_3183_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonEar", 18);
#endif
        this->animations = &anim_bossholodragonear_3183;
        if (!anim_bossholodragonear_3183_initialized) {
            anim_bossholodragonear_3183_initialized = true;
            images_bossholodragonear_3183_0_0[0] = get_internal_image(12993);
            images_bossholodragonear_3183_0_1[0] = get_internal_image(12994);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragonear_3183(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonEar_3183(x, y);
}
static Image* images_bossholodragonbrow_3184_0_0[1];
static Direction direction_bossholodragonbrow_3184_0_0 = {0, 50, 50, 0, 1, images_bossholodragonbrow_3184_0_0, 1};
static Image* images_bossholodragonbrow_3184_0_1[1];
static Direction direction_bossholodragonbrow_3184_0_1 = {1, 50, 50, 0, 1, images_bossholodragonbrow_3184_0_1, 1};
static Animation anim_bossholodragonbrow_3184_0 = {&direction_bossholodragonbrow_3184_0_0, &direction_bossholodragonbrow_3184_0_1, &direction_bossholodragonbrow_3184_0_1, &direction_bossholodragonbrow_3184_0_1, &direction_bossholodragonbrow_3184_0_1, &direction_bossholodragonbrow_3184_0_1, &direction_bossholodragonbrow_3184_0_1, &direction_bossholodragonbrow_3184_0_1, &direction_bossholodragonbrow_3184_0_1, &direction_bossholodragonbrow_3184_0_1, &direction_bossholodragonbrow_3184_0_1, &direction_bossholodragonbrow_3184_0_1, &direction_bossholodragonbrow_3184_0_1, &direction_bossholodragonbrow_3184_0_1, &direction_bossholodragonbrow_3184_0_1, &direction_bossholodragonbrow_3184_0_1, &direction_bossholodragonbrow_3184_0_1, &direction_bossholodragonbrow_3184_0_0, &direction_bossholodragonbrow_3184_0_0, &direction_bossholodragonbrow_3184_0_0, &direction_bossholodragonbrow_3184_0_0, &direction_bossholodragonbrow_3184_0_0, &direction_bossholodragonbrow_3184_0_0, &direction_bossholodragonbrow_3184_0_0, &direction_bossholodragonbrow_3184_0_0, &direction_bossholodragonbrow_3184_0_0, &direction_bossholodragonbrow_3184_0_0, &direction_bossholodragonbrow_3184_0_0, &direction_bossholodragonbrow_3184_0_0, &direction_bossholodragonbrow_3184_0_0, &direction_bossholodragonbrow_3184_0_0, &direction_bossholodragonbrow_3184_0_0};
static Animation * anim_array_bossholodragonbrow_3184[1] = {&anim_bossholodragonbrow_3184_0};
static Animations anim_bossholodragonbrow_3184 = {1, &anim_array_bossholodragonbrow_3184[0]};
static bool anim_bossholodragonbrow_3184_initialized;
class BossHolodragonBrow_3184 : public Active
{
public:
    BossHolodragonBrow_3184(int x, int y) : Active(x, y, BossHolodragonBrow_3184_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonBrow", 19);
#endif
        this->animations = &anim_bossholodragonbrow_3184;
        if (!anim_bossholodragonbrow_3184_initialized) {
            anim_bossholodragonbrow_3184_initialized = true;
            images_bossholodragonbrow_3184_0_0[0] = get_internal_image(12971);
            images_bossholodragonbrow_3184_0_1[0] = get_internal_image(12972);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragonbrow_3184(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonBrow_3184(x, y);
}
static Image* images_npchologram1_3185_0_0[1];
static Direction direction_npchologram1_3185_0_0 = {0, 50, 50, 0, 1, images_npchologram1_3185_0_0, 1};
static Image* images_npchologram1_3185_0_1[8];
static Direction direction_npchologram1_3185_0_1 = {1, 0, 0, 0, 1, images_npchologram1_3185_0_1, 8};
static Image* images_npchologram1_3185_0_2[1];
static Direction direction_npchologram1_3185_0_2 = {2, 50, 50, 0, 1, images_npchologram1_3185_0_2, 1};
static Image* images_npchologram1_3185_0_3[2];
static Direction direction_npchologram1_3185_0_3 = {3, 50, 50, 0, 1, images_npchologram1_3185_0_3, 2};
static Image* images_npchologram1_3185_0_4[2];
static Direction direction_npchologram1_3185_0_4 = {4, 50, 50, 0, -1, images_npchologram1_3185_0_4, 2};
static Image* images_npchologram1_3185_0_5[2];
static Direction direction_npchologram1_3185_0_5 = {5, 50, 50, 0, -1, images_npchologram1_3185_0_5, 2};
static Image* images_npchologram1_3185_0_6[2];
static Direction direction_npchologram1_3185_0_6 = {6, 50, 50, 0, -1, images_npchologram1_3185_0_6, 2};
static Animation anim_npchologram1_3185_0 = {&direction_npchologram1_3185_0_0, &direction_npchologram1_3185_0_1, &direction_npchologram1_3185_0_2, &direction_npchologram1_3185_0_3, &direction_npchologram1_3185_0_4, &direction_npchologram1_3185_0_5, &direction_npchologram1_3185_0_6, &direction_npchologram1_3185_0_6, &direction_npchologram1_3185_0_6, &direction_npchologram1_3185_0_6, &direction_npchologram1_3185_0_6, &direction_npchologram1_3185_0_6, &direction_npchologram1_3185_0_6, &direction_npchologram1_3185_0_6, &direction_npchologram1_3185_0_6, &direction_npchologram1_3185_0_6, &direction_npchologram1_3185_0_6, &direction_npchologram1_3185_0_6, &direction_npchologram1_3185_0_6, NULL, &direction_npchologram1_3185_0_0, &direction_npchologram1_3185_0_0, &direction_npchologram1_3185_0_0, &direction_npchologram1_3185_0_0, &direction_npchologram1_3185_0_0, &direction_npchologram1_3185_0_0, &direction_npchologram1_3185_0_0, &direction_npchologram1_3185_0_0, &direction_npchologram1_3185_0_0, &direction_npchologram1_3185_0_0, &direction_npchologram1_3185_0_0, &direction_npchologram1_3185_0_0};
static Animation * anim_array_npchologram1_3185[1] = {&anim_npchologram1_3185_0};
static Animations anim_npchologram1_3185 = {1, &anim_array_npchologram1_3185[0]};
static bool anim_npchologram1_3185_initialized;
class NPCHologram1_3185 : public Active
{
public:
    NPCHologram1_3185(int x, int y) : Active(x, y, NPCHologram1_3185_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Hologram 1", 14);
#endif
        this->animations = &anim_npchologram1_3185;
        if (!anim_npchologram1_3185_initialized) {
            anim_npchologram1_3185_initialized = true;
            images_npchologram1_3185_0_0[0] = get_internal_image(13023);
            images_npchologram1_3185_0_1[0] = get_internal_image(12767);
            images_npchologram1_3185_0_1[1] = get_internal_image(8742);
            images_npchologram1_3185_0_1[2] = get_internal_image(8741);
            images_npchologram1_3185_0_1[3] = get_internal_image(11397);
            images_npchologram1_3185_0_1[4] = get_internal_image(11399);
            images_npchologram1_3185_0_1[5] = get_internal_image(11432);
            images_npchologram1_3185_0_1[6] = get_internal_image(12591);
            images_npchologram1_3185_0_1[7] = get_internal_image(12733);
            images_npchologram1_3185_0_2[0] = get_internal_image(4011);
            images_npchologram1_3185_0_3[0] = get_internal_image(11398);
            images_npchologram1_3185_0_3[1] = get_internal_image(11443);
            images_npchologram1_3185_0_4[0] = get_internal_image(12767);
            images_npchologram1_3185_0_4[1] = get_internal_image(3371);
            images_npchologram1_3185_0_5[0] = get_internal_image(3371);
            images_npchologram1_3185_0_5[1] = get_internal_image(14519);
            images_npchologram1_3185_0_6[0] = get_internal_image(14519);
            images_npchologram1_3185_0_6[1] = get_internal_image(12767);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npchologram1_3185(int x, int y)
{
    return new (Active::pool.create()) NPCHologram1_3185(x, y);
}
class PLFadeBrick4_3186 : public Backdrop
{
public:
    PLFadeBrick4_3186(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_FadeBrick 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_FADEBRICK_4
        manager.frame->back_instances[BACK_ID_PL_FADEBRICK_4].push_back(this);
#endif
        image = get_internal_image(12833);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plfadebrick4_3186(int x, int y)
{
    return new (Backdrop::pool.create()) PLFadeBrick4_3186(x, y);
}
class PLFadeBrick1_3187 : public Backdrop
{
public:
    PLFadeBrick1_3187(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_FadeBrick 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_FADEBRICK_1
        manager.frame->back_instances[BACK_ID_PL_FADEBRICK_1].push_back(this);
#endif
        image = get_internal_image(12822);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plfadebrick1_3187(int x, int y)
{
    return new (Backdrop::pool.create()) PLFadeBrick1_3187(x, y);
}
class PLFadeBrick2_3188 : public Backdrop
{
public:
    PLFadeBrick2_3188(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_FadeBrick 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_FADEBRICK_2
        manager.frame->back_instances[BACK_ID_PL_FADEBRICK_2].push_back(this);
#endif
        image = get_internal_image(12814);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plfadebrick2_3188(int x, int y)
{
    return new (Backdrop::pool.create()) PLFadeBrick2_3188(x, y);
}
class PLFadeBrick3_3189 : public Backdrop
{
public:
    PLFadeBrick3_3189(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_FadeBrick 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_FADEBRICK_3
        manager.frame->back_instances[BACK_ID_PL_FADEBRICK_3].push_back(this);
#endif
        image = get_internal_image(12823);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plfadebrick3_3189(int x, int y)
{
    return new (Backdrop::pool.create()) PLFadeBrick3_3189(x, y);
}
class PLFadeBrick5_3190 : public Backdrop
{
public:
    PLFadeBrick5_3190(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_FadeBrick 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_FADEBRICK_5
        manager.frame->back_instances[BACK_ID_PL_FADEBRICK_5].push_back(this);
#endif
        image = get_internal_image(12835);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plfadebrick5_3190(int x, int y)
{
    return new (Backdrop::pool.create()) PLFadeBrick5_3190(x, y);
}
class PLCaveBrick13_3191 : public Backdrop
{
public:
    PLCaveBrick13_3191(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 13", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_13
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_13].push_back(this);
#endif
        image = get_internal_image(12850);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plcavebrick13_3191(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick13_3191(x, y);
}
class PLCaveBrick14_3192 : public Backdrop
{
public:
    PLCaveBrick14_3192(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 14", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_14
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_14].push_back(this);
#endif
        image = get_internal_image(12651);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plcavebrick14_3192(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick14_3192(x, y);
}
static Image* images_bossholodragonclaw_3193_0_0[1];
static Direction direction_bossholodragonclaw_3193_0_0 = {0, 50, 50, 0, 1, images_bossholodragonclaw_3193_0_0, 1};
static Animation anim_bossholodragonclaw_3193_0 = {&direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, NULL, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0, &direction_bossholodragonclaw_3193_0_0};
static Animation * anim_array_bossholodragonclaw_3193[1] = {&anim_bossholodragonclaw_3193_0};
static Animations anim_bossholodragonclaw_3193 = {1, &anim_array_bossholodragonclaw_3193[0]};
static bool anim_bossholodragonclaw_3193_initialized;
class BossHolodragonClaw_3193 : public Active
{
public:
    BossHolodragonClaw_3193(int x, int y) : Active(x, y, BossHolodragonClaw_3193_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_HolodragonClaw", 19);
#endif
        set_visible(false);
        this->animations = &anim_bossholodragonclaw_3193;
        if (!anim_bossholodragonclaw_3193_initialized) {
            anim_bossholodragonclaw_3193_initialized = true;
            images_bossholodragonclaw_3193_0_0[0] = get_internal_image(12992);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 999);
    }
};
FrameObject * create_bossholodragonclaw_3193(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonClaw_3193(x, y);
}
static Image* images_bossholodragonhitspot1_3194_0_0[1];
static Direction direction_bossholodragonhitspot1_3194_0_0 = {0, 50, 50, 0, 1, images_bossholodragonhitspot1_3194_0_0, 1};
static Animation anim_bossholodragonhitspot1_3194_0 = {&direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, NULL, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0, &direction_bossholodragonhitspot1_3194_0_0};
static Animation * anim_array_bossholodragonhitspot1_3194[1] = {&anim_bossholodragonhitspot1_3194_0};
static Animations anim_bossholodragonhitspot1_3194 = {1, &anim_array_bossholodragonhitspot1_3194[0]};
static bool anim_bossholodragonhitspot1_3194_initialized;
class BossHolodragonHitSpot1_3194 : public Active
{
public:
    BossHolodragonHitSpot1_3194(int x, int y) : Active(x, y, BossHolodragonHitSpot1_3194_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_HolodragonHitSpot 1", 24);
#endif
        this->animations = &anim_bossholodragonhitspot1_3194;
        if (!anim_bossholodragonhitspot1_3194_initialized) {
            anim_bossholodragonhitspot1_3194_initialized = true;
            images_bossholodragonhitspot1_3194_0_0[0] = get_internal_image(13004);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 3);
    }
};
FrameObject * create_bossholodragonhitspot1_3194(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonHitSpot1_3194(x, y);
}
static Image* images_bossholodragonhitspot2_3195_0_0[1];
static Direction direction_bossholodragonhitspot2_3195_0_0 = {0, 50, 50, 0, 1, images_bossholodragonhitspot2_3195_0_0, 1};
static Animation anim_bossholodragonhitspot2_3195_0 = {&direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, NULL, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0, &direction_bossholodragonhitspot2_3195_0_0};
static Animation * anim_array_bossholodragonhitspot2_3195[1] = {&anim_bossholodragonhitspot2_3195_0};
static Animations anim_bossholodragonhitspot2_3195 = {1, &anim_array_bossholodragonhitspot2_3195[0]};
static bool anim_bossholodragonhitspot2_3195_initialized;
class BossHolodragonHitSpot2_3195 : public Active
{
public:
    BossHolodragonHitSpot2_3195(int x, int y) : Active(x, y, BossHolodragonHitSpot2_3195_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_HolodragonHitSpot 2", 24);
#endif
        this->animations = &anim_bossholodragonhitspot2_3195;
        if (!anim_bossholodragonhitspot2_3195_initialized) {
            anim_bossholodragonhitspot2_3195_initialized = true;
            images_bossholodragonhitspot2_3195_0_0[0] = get_internal_image(13014);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 3);
    }
};
FrameObject * create_bossholodragonhitspot2_3195(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonHitSpot2_3195(x, y);
}
static Image* images_bossholodragonhitspot3_3196_0_0[1];
static Direction direction_bossholodragonhitspot3_3196_0_0 = {0, 50, 50, 0, 1, images_bossholodragonhitspot3_3196_0_0, 1};
static Animation anim_bossholodragonhitspot3_3196_0 = {&direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, NULL, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0, &direction_bossholodragonhitspot3_3196_0_0};
static Animation * anim_array_bossholodragonhitspot3_3196[1] = {&anim_bossholodragonhitspot3_3196_0};
static Animations anim_bossholodragonhitspot3_3196 = {1, &anim_array_bossholodragonhitspot3_3196[0]};
static bool anim_bossholodragonhitspot3_3196_initialized;
class BossHolodragonHitSpot3_3196 : public Active
{
public:
    BossHolodragonHitSpot3_3196(int x, int y) : Active(x, y, BossHolodragonHitSpot3_3196_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_HolodragonHitSpot 3", 24);
#endif
        this->animations = &anim_bossholodragonhitspot3_3196;
        if (!anim_bossholodragonhitspot3_3196_initialized) {
            anim_bossholodragonhitspot3_3196_initialized = true;
            images_bossholodragonhitspot3_3196_0_0[0] = get_internal_image(13015);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 3);
    }
};
FrameObject * create_bossholodragonhitspot3_3196(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonHitSpot3_3196(x, y);
}
static Image* images_bossholodragoneye2_3197_0_0[1];
static Direction direction_bossholodragoneye2_3197_0_0 = {0, 50, 50, 0, 1, images_bossholodragoneye2_3197_0_0, 1};
static Image* images_bossholodragoneye2_3197_0_1[1];
static Direction direction_bossholodragoneye2_3197_0_1 = {1, 50, 50, 0, 1, images_bossholodragoneye2_3197_0_1, 1};
static Animation anim_bossholodragoneye2_3197_0 = {&direction_bossholodragoneye2_3197_0_0, &direction_bossholodragoneye2_3197_0_1, &direction_bossholodragoneye2_3197_0_1, &direction_bossholodragoneye2_3197_0_1, &direction_bossholodragoneye2_3197_0_1, &direction_bossholodragoneye2_3197_0_1, &direction_bossholodragoneye2_3197_0_1, &direction_bossholodragoneye2_3197_0_1, &direction_bossholodragoneye2_3197_0_1, &direction_bossholodragoneye2_3197_0_1, &direction_bossholodragoneye2_3197_0_1, &direction_bossholodragoneye2_3197_0_1, &direction_bossholodragoneye2_3197_0_1, &direction_bossholodragoneye2_3197_0_1, &direction_bossholodragoneye2_3197_0_1, &direction_bossholodragoneye2_3197_0_1, &direction_bossholodragoneye2_3197_0_1, &direction_bossholodragoneye2_3197_0_0, &direction_bossholodragoneye2_3197_0_0, &direction_bossholodragoneye2_3197_0_0, &direction_bossholodragoneye2_3197_0_0, &direction_bossholodragoneye2_3197_0_0, &direction_bossholodragoneye2_3197_0_0, &direction_bossholodragoneye2_3197_0_0, &direction_bossholodragoneye2_3197_0_0, &direction_bossholodragoneye2_3197_0_0, &direction_bossholodragoneye2_3197_0_0, &direction_bossholodragoneye2_3197_0_0, &direction_bossholodragoneye2_3197_0_0, &direction_bossholodragoneye2_3197_0_0, &direction_bossholodragoneye2_3197_0_0, &direction_bossholodragoneye2_3197_0_0};
static Animation * anim_array_bossholodragoneye2_3197[1] = {&anim_bossholodragoneye2_3197_0};
static Animations anim_bossholodragoneye2_3197 = {1, &anim_array_bossholodragoneye2_3197[0]};
static bool anim_bossholodragoneye2_3197_initialized;
class BossHolodragonEye2_3197 : public Active
{
public:
    BossHolodragonEye2_3197(int x, int y) : Active(x, y, BossHolodragonEye2_3197_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_HolodragonEye 2", 20);
#endif
        set_visible(false);
        this->animations = &anim_bossholodragoneye2_3197;
        if (!anim_bossholodragoneye2_3197_initialized) {
            anim_bossholodragoneye2_3197_initialized = true;
            images_bossholodragoneye2_3197_0_0[0] = get_internal_image(12949);
            images_bossholodragoneye2_3197_0_1[0] = get_internal_image(13005);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 199);
        create_alterables();
        alterables->values.set(0, 20);
    }
};
FrameObject * create_bossholodragoneye2_3197(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonEye2_3197(x, y);
}
static Image* images_npcpangu_3198_0_0[2];
static Direction direction_npcpangu_3198_0_0 = {0, 10, 10, 0, -1, images_npcpangu_3198_0_0, 2};
static Image* images_npcpangu_3198_0_16[2];
static Direction direction_npcpangu_3198_0_16 = {16, 10, 10, 0, -1, images_npcpangu_3198_0_16, 2};
static Image* images_npcpangu_3198_0_24[2];
static Direction direction_npcpangu_3198_0_24 = {24, 40, 40, 0, -1, images_npcpangu_3198_0_24, 2};
static Animation anim_npcpangu_3198_0 = {&direction_npcpangu_3198_0_0, &direction_npcpangu_3198_0_0, &direction_npcpangu_3198_0_0, &direction_npcpangu_3198_0_0, &direction_npcpangu_3198_0_0, &direction_npcpangu_3198_0_0, &direction_npcpangu_3198_0_0, &direction_npcpangu_3198_0_0, NULL, &direction_npcpangu_3198_0_16, &direction_npcpangu_3198_0_16, &direction_npcpangu_3198_0_16, &direction_npcpangu_3198_0_16, &direction_npcpangu_3198_0_16, &direction_npcpangu_3198_0_16, &direction_npcpangu_3198_0_16, &direction_npcpangu_3198_0_16, &direction_npcpangu_3198_0_16, &direction_npcpangu_3198_0_16, &direction_npcpangu_3198_0_16, NULL, &direction_npcpangu_3198_0_24, &direction_npcpangu_3198_0_24, &direction_npcpangu_3198_0_24, &direction_npcpangu_3198_0_24, &direction_npcpangu_3198_0_24, &direction_npcpangu_3198_0_24, &direction_npcpangu_3198_0_24, NULL, &direction_npcpangu_3198_0_0, &direction_npcpangu_3198_0_0, &direction_npcpangu_3198_0_0};
static Animation * anim_array_npcpangu_3198[1] = {&anim_npcpangu_3198_0};
static Animations anim_npcpangu_3198 = {1, &anim_array_npcpangu_3198[0]};
static bool anim_npcpangu_3198_initialized;
class NPCPangu_3198 : public Active
{
public:
    NPCPangu_3198(int x, int y) : Active(x, y, NPCPangu_3198_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Pangu", 9);
#endif
        this->animations = &anim_npcpangu_3198;
        if (!anim_npcpangu_3198_initialized) {
            anim_npcpangu_3198_initialized = true;
            images_npcpangu_3198_0_0[0] = get_internal_image(13011);
            images_npcpangu_3198_0_0[1] = get_internal_image(13012);
            images_npcpangu_3198_0_16[0] = get_internal_image(13008);
            images_npcpangu_3198_0_16[1] = get_internal_image(13009);
            images_npcpangu_3198_0_24[0] = get_internal_image(754);
            images_npcpangu_3198_0_24[1] = get_internal_image(753);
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
        alterables->values.set(14, -1);
    }
};
FrameObject * create_npcpangu_3198(int x, int y)
{
    return new (Active::pool.create()) NPCPangu_3198(x, y);
}
static Image* images_npchologram2_3199_0_0[2];
static Direction direction_npchologram2_3199_0_0 = {0, 40, 40, 0, -1, images_npchologram2_3199_0_0, 2};
static Image* images_npchologram2_3199_0_1[1];
static Direction direction_npchologram2_3199_0_1 = {1, 50, 50, 0, 1, images_npchologram2_3199_0_1, 1};
static Image* images_npchologram2_3199_0_2[2];
static Direction direction_npchologram2_3199_0_2 = {2, 20, 20, 0, -1, images_npchologram2_3199_0_2, 2};
static Image* images_npchologram2_3199_0_3[2];
static Direction direction_npchologram2_3199_0_3 = {3, 40, 40, 0, -1, images_npchologram2_3199_0_3, 2};
static Image* images_npchologram2_3199_0_4[2];
static Direction direction_npchologram2_3199_0_4 = {4, 40, 40, 0, -1, images_npchologram2_3199_0_4, 2};
static Image* images_npchologram2_3199_0_5[2];
static Direction direction_npchologram2_3199_0_5 = {5, 40, 40, 0, -1, images_npchologram2_3199_0_5, 2};
static Animation anim_npchologram2_3199_0 = {&direction_npchologram2_3199_0_0, &direction_npchologram2_3199_0_1, &direction_npchologram2_3199_0_2, &direction_npchologram2_3199_0_3, &direction_npchologram2_3199_0_4, &direction_npchologram2_3199_0_5, &direction_npchologram2_3199_0_5, &direction_npchologram2_3199_0_5, &direction_npchologram2_3199_0_5, &direction_npchologram2_3199_0_5, &direction_npchologram2_3199_0_5, &direction_npchologram2_3199_0_5, &direction_npchologram2_3199_0_5, &direction_npchologram2_3199_0_5, &direction_npchologram2_3199_0_5, &direction_npchologram2_3199_0_5, &direction_npchologram2_3199_0_5, &direction_npchologram2_3199_0_5, &direction_npchologram2_3199_0_5, &direction_npchologram2_3199_0_0, &direction_npchologram2_3199_0_0, &direction_npchologram2_3199_0_0, &direction_npchologram2_3199_0_0, &direction_npchologram2_3199_0_0, &direction_npchologram2_3199_0_0, &direction_npchologram2_3199_0_0, &direction_npchologram2_3199_0_0, &direction_npchologram2_3199_0_0, &direction_npchologram2_3199_0_0, &direction_npchologram2_3199_0_0, &direction_npchologram2_3199_0_0, &direction_npchologram2_3199_0_0};
static Animation * anim_array_npchologram2_3199[1] = {&anim_npchologram2_3199_0};
static Animations anim_npchologram2_3199 = {1, &anim_array_npchologram2_3199[0]};
static bool anim_npchologram2_3199_initialized;
class NPCHologram2_3199 : public Active
{
public:
    NPCHologram2_3199(int x, int y) : Active(x, y, NPCHologram2_3199_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Hologram 2", 14);
#endif
        this->animations = &anim_npchologram2_3199;
        if (!anim_npchologram2_3199_initialized) {
            anim_npchologram2_3199_initialized = true;
            images_npchologram2_3199_0_0[0] = get_internal_image(13021);
            images_npchologram2_3199_0_0[1] = get_internal_image(13020);
            images_npchologram2_3199_0_1[0] = get_internal_image(1947);
            images_npchologram2_3199_0_2[0] = get_internal_image(5196);
            images_npchologram2_3199_0_2[1] = get_internal_image(4014);
            images_npchologram2_3199_0_3[0] = get_internal_image(12800);
            images_npchologram2_3199_0_3[1] = get_internal_image(11401);
            images_npchologram2_3199_0_4[0] = get_internal_image(11430);
            images_npchologram2_3199_0_4[1] = get_internal_image(12805);
            images_npchologram2_3199_0_5[0] = get_internal_image(12807);
            images_npchologram2_3199_0_5[1] = get_internal_image(13286);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_npchologram2_3199(int x, int y)
{
    return new (Active::pool.create()) NPCHologram2_3199(x, y);
}
static Image* images_npcpanguleftarm_3200_0_0[2];
static Direction direction_npcpanguleftarm_3200_0_0 = {0, 0, 0, 0, 1, images_npcpanguleftarm_3200_0_0, 2};
static Image* images_npcpanguleftarm_3200_0_16[2];
static Direction direction_npcpanguleftarm_3200_0_16 = {16, 0, 0, 0, 1, images_npcpanguleftarm_3200_0_16, 2};
static Animation anim_npcpanguleftarm_3200_0 = {&direction_npcpanguleftarm_3200_0_0, &direction_npcpanguleftarm_3200_0_0, &direction_npcpanguleftarm_3200_0_0, &direction_npcpanguleftarm_3200_0_0, &direction_npcpanguleftarm_3200_0_0, &direction_npcpanguleftarm_3200_0_0, &direction_npcpanguleftarm_3200_0_0, &direction_npcpanguleftarm_3200_0_0, NULL, &direction_npcpanguleftarm_3200_0_16, &direction_npcpanguleftarm_3200_0_16, &direction_npcpanguleftarm_3200_0_16, &direction_npcpanguleftarm_3200_0_16, &direction_npcpanguleftarm_3200_0_16, &direction_npcpanguleftarm_3200_0_16, &direction_npcpanguleftarm_3200_0_16, &direction_npcpanguleftarm_3200_0_16, &direction_npcpanguleftarm_3200_0_16, &direction_npcpanguleftarm_3200_0_16, &direction_npcpanguleftarm_3200_0_16, &direction_npcpanguleftarm_3200_0_16, &direction_npcpanguleftarm_3200_0_16, &direction_npcpanguleftarm_3200_0_16, &direction_npcpanguleftarm_3200_0_16, NULL, &direction_npcpanguleftarm_3200_0_0, &direction_npcpanguleftarm_3200_0_0, &direction_npcpanguleftarm_3200_0_0, &direction_npcpanguleftarm_3200_0_0, &direction_npcpanguleftarm_3200_0_0, &direction_npcpanguleftarm_3200_0_0, &direction_npcpanguleftarm_3200_0_0};
static Animation * anim_array_npcpanguleftarm_3200[1] = {&anim_npcpanguleftarm_3200_0};
static Animations anim_npcpanguleftarm_3200 = {1, &anim_array_npcpanguleftarm_3200[0]};
static bool anim_npcpanguleftarm_3200_initialized;
class NPCPanguLeftArm_3200 : public Active
{
public:
    NPCPanguLeftArm_3200(int x, int y) : Active(x, y, NPCPanguLeftArm_3200_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_PanguLeftArm", 16);
#endif
        this->animations = &anim_npcpanguleftarm_3200;
        if (!anim_npcpanguleftarm_3200_initialized) {
            anim_npcpanguleftarm_3200_initialized = true;
            images_npcpanguleftarm_3200_0_0[0] = get_internal_image(13025);
            images_npcpanguleftarm_3200_0_0[1] = get_internal_image(13024);
            images_npcpanguleftarm_3200_0_16[0] = get_internal_image(13026);
            images_npcpanguleftarm_3200_0_16[1] = get_internal_image(13024);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npcpanguleftarm_3200(int x, int y)
{
    return new (Active::pool.create()) NPCPanguLeftArm_3200(x, y);
}
static Image* images_npcpangurightarm_3201_0_0[2];
static Direction direction_npcpangurightarm_3201_0_0 = {0, 0, 0, 0, 1, images_npcpangurightarm_3201_0_0, 2};
static Image* images_npcpangurightarm_3201_0_16[2];
static Direction direction_npcpangurightarm_3201_0_16 = {16, 0, 0, 0, 1, images_npcpangurightarm_3201_0_16, 2};
static Animation anim_npcpangurightarm_3201_0 = {&direction_npcpangurightarm_3201_0_0, &direction_npcpangurightarm_3201_0_0, &direction_npcpangurightarm_3201_0_0, &direction_npcpangurightarm_3201_0_0, &direction_npcpangurightarm_3201_0_0, &direction_npcpangurightarm_3201_0_0, &direction_npcpangurightarm_3201_0_0, &direction_npcpangurightarm_3201_0_0, NULL, &direction_npcpangurightarm_3201_0_16, &direction_npcpangurightarm_3201_0_16, &direction_npcpangurightarm_3201_0_16, &direction_npcpangurightarm_3201_0_16, &direction_npcpangurightarm_3201_0_16, &direction_npcpangurightarm_3201_0_16, &direction_npcpangurightarm_3201_0_16, &direction_npcpangurightarm_3201_0_16, &direction_npcpangurightarm_3201_0_16, &direction_npcpangurightarm_3201_0_16, &direction_npcpangurightarm_3201_0_16, &direction_npcpangurightarm_3201_0_16, &direction_npcpangurightarm_3201_0_16, &direction_npcpangurightarm_3201_0_16, &direction_npcpangurightarm_3201_0_16, NULL, &direction_npcpangurightarm_3201_0_0, &direction_npcpangurightarm_3201_0_0, &direction_npcpangurightarm_3201_0_0, &direction_npcpangurightarm_3201_0_0, &direction_npcpangurightarm_3201_0_0, &direction_npcpangurightarm_3201_0_0, &direction_npcpangurightarm_3201_0_0};
static Animation * anim_array_npcpangurightarm_3201[1] = {&anim_npcpangurightarm_3201_0};
static Animations anim_npcpangurightarm_3201 = {1, &anim_array_npcpangurightarm_3201[0]};
static bool anim_npcpangurightarm_3201_initialized;
class NPCPanguRightArm_3201 : public Active
{
public:
    NPCPanguRightArm_3201(int x, int y) : Active(x, y, NPCPanguRightArm_3201_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_PanguRightArm", 17);
#endif
        this->animations = &anim_npcpangurightarm_3201;
        if (!anim_npcpangurightarm_3201_initialized) {
            anim_npcpangurightarm_3201_initialized = true;
            images_npcpangurightarm_3201_0_0[0] = get_internal_image(13026);
            images_npcpangurightarm_3201_0_0[1] = get_internal_image(13027);
            images_npcpangurightarm_3201_0_16[0] = get_internal_image(13025);
            images_npcpangurightarm_3201_0_16[1] = get_internal_image(13027);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npcpangurightarm_3201(int x, int y)
{
    return new (Active::pool.create()) NPCPanguRightArm_3201(x, y);
}
class RecordData_3202 : public ArrayObject
{
public:
    RecordData_3202(int x, int y) : ArrayObject(x, y, RecordData_3202_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("RecordData", 10);
#endif
        global_data = &global_data_4_recorddata;
        if (!global_data_4_recorddata.init) {
            global_data_4_recorddata.init = true;
            initialize(true, 1, 10, 100, 1);
        } else {
            data = global_data_4_recorddata.value;
        }
    }
};
FrameObject * create_recorddata_3202(int x, int y)
{
    return new (ArrayObject::pool.create()) RecordData_3202(x, y);
}
class DialogData_3203 : public Text
{
public:
    DialogData_3203(int x, int y) : Text(x, y, DialogData_3203_type)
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
        add_line(std::string("01 18 li_33_02 You're one of Brevon's robots!", 45));
        add_line(std::string("00 00 sx_06_01 BREVON... SEARCHING MEMORY BANKS.", 48));
        add_line(std::string("00 00 sx_06_02 THAT NAME DOES NOT EXIST IN OUR DATABASE.", 56));
        add_line(std::string("01 00 li_33_03 Then what are you\?", 33));
        add_line(std::string("00 00 sx_06_03 THIS IS THE PRIMARY SECURITY SYSTEM FOR OR OR OR orrrrrrrrrrrr", 77));
        add_line(std::string("00 00 sx_06_02 THAT NAME DOES NOT EXIST IN OUR DATABASE.", 56));
        add_line(std::string("01 24 li_33_04 What are you\? Where did you come from\?", 53));
        add_line(std::string("00 00 sx_06_04 APOLOGIES. THAT INFORMATION IS PASSWORD PROTECTED PASSWORD PROTECTED PASSWORD PROTECTEDPAaAa*-*-..*", 114));
        add_line(std::string("00 00 sx_06_05 PASSWORD ACCEPTED. FOLLOW ME.", 44));
        create_alterables();
    }
};
FrameObject * create_dialogdata_3203(int x, int y)
{
    return new (Text::pool.create()) DialogData_3203(x, y);
}
class LevelParallaxPiece0_3204 : public SystemBox
{
public:
    LevelParallaxPiece0_3204(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3204_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 863;
        image = get_internal_image(11027);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3204(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3204(x, y);
}
static Image* images_gimmickbarreldebris_3205_0_0[14];
static Direction direction_gimmickbarreldebris_3205_0_0 = {0, 0, 0, 0, 1, images_gimmickbarreldebris_3205_0_0, 14};
static Animation anim_gimmickbarreldebris_3205_0 = {&direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, NULL, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0, &direction_gimmickbarreldebris_3205_0_0};
static Animation * anim_array_gimmickbarreldebris_3205[1] = {&anim_gimmickbarreldebris_3205_0};
static Animations anim_gimmickbarreldebris_3205 = {1, &anim_array_gimmickbarreldebris_3205[0]};
static bool anim_gimmickbarreldebris_3205_initialized;
class GimmickBarrelDebris_3205 : public Active
{
public:
    GimmickBarrelDebris_3205(int x, int y) : Active(x, y, GimmickBarrelDebris_3205_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BarrelDebris", 20);
#endif
        this->animations = &anim_gimmickbarreldebris_3205;
        if (!anim_gimmickbarreldebris_3205_initialized) {
            anim_gimmickbarreldebris_3205_initialized = true;
            images_gimmickbarreldebris_3205_0_0[0] = get_internal_image(3566);
            images_gimmickbarreldebris_3205_0_0[1] = get_internal_image(1850);
            images_gimmickbarreldebris_3205_0_0[2] = get_internal_image(1861);
            images_gimmickbarreldebris_3205_0_0[3] = get_internal_image(3322);
            images_gimmickbarreldebris_3205_0_0[4] = get_internal_image(3364);
            images_gimmickbarreldebris_3205_0_0[5] = get_internal_image(2189);
            images_gimmickbarreldebris_3205_0_0[6] = get_internal_image(3366);
            images_gimmickbarreldebris_3205_0_0[7] = get_internal_image(3554);
            images_gimmickbarreldebris_3205_0_0[8] = get_internal_image(3556);
            images_gimmickbarreldebris_3205_0_0[9] = get_internal_image(3557);
            images_gimmickbarreldebris_3205_0_0[10] = get_internal_image(3560);
            images_gimmickbarreldebris_3205_0_0[11] = get_internal_image(3562);
            images_gimmickbarreldebris_3205_0_0[12] = get_internal_image(3561);
            images_gimmickbarreldebris_3205_0_0[13] = get_internal_image(3563);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
        set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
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
FrameObject * create_gimmickbarreldebris_3205(int x, int y)
{
    return new (Active::pool.create()) GimmickBarrelDebris_3205(x, y);
}
class THBack5_3206 : public Backdrop
{
public:
    THBack5_3206(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Back 5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BACK_5
        manager.frame->back_instances[BACK_ID_TH_BACK_5].push_back(this);
#endif
        image = get_internal_image(13032);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thback5_3206(int x, int y)
{
    return new (Backdrop::pool.create()) THBack5_3206(x, y);
}
class THSewerBack_3207 : public QuickBackdrop
{
public:
    THSewerBack_3207(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_SewerBack", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 4864;
        height = 320;
        image = get_internal_image(13033);
        outline = 0;
    }
};
FrameObject * create_thsewerback_3207(int x, int y)
{
    return new (QuickBackdrop::pool.create()) THSewerBack_3207(x, y);
}
static Image* images_thbacklight1_3208_0_0[6];
static Direction direction_thbacklight1_3208_0_0 = {0, 10, 10, 0, -1, images_thbacklight1_3208_0_0, 6};
static Animation anim_thbacklight1_3208_0 = {&direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, NULL, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0, &direction_thbacklight1_3208_0_0};
static Animation * anim_array_thbacklight1_3208[1] = {&anim_thbacklight1_3208_0};
static Animations anim_thbacklight1_3208 = {1, &anim_array_thbacklight1_3208[0]};
static bool anim_thbacklight1_3208_initialized;
class THBackLight1_3208 : public Active
{
public:
    THBackLight1_3208(int x, int y) : Active(x, y, THBackLight1_3208_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TH_BackLight 1", 14);
#endif
        this->animations = &anim_thbacklight1_3208;
        if (!anim_thbacklight1_3208_initialized) {
            anim_thbacklight1_3208_initialized = true;
            images_thbacklight1_3208_0_0[0] = get_internal_image(13059);
            images_thbacklight1_3208_0_0[1] = get_internal_image(13060);
            images_thbacklight1_3208_0_0[2] = get_internal_image(13061);
            images_thbacklight1_3208_0_0[3] = get_internal_image(13062);
            images_thbacklight1_3208_0_0[4] = get_internal_image(13061);
            images_thbacklight1_3208_0_0[5] = get_internal_image(13060);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_thbacklight1_3208(int x, int y)
{
    return new (Active::pool.create()) THBackLight1_3208(x, y);
}
class THDirtyPipe_3209 : public Backdrop
{
public:
    THDirtyPipe_3209(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_DirtyPipe", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_DIRTYPIPE
        manager.frame->back_instances[BACK_ID_TH_DIRTYPIPE].push_back(this);
#endif
        image = get_internal_image(1633);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thdirtypipe_3209(int x, int y)
{
    return new (Backdrop::pool.create()) THDirtyPipe_3209(x, y);
}
class THStone11_3210 : public Backdrop
{
public:
    THStone11_3210(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 11", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_11
        manager.frame->back_instances[BACK_ID_TH_STONE_11].push_back(this);
#endif
        image = get_internal_image(13073);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone11_3210(int x, int y)
{
    return new (Backdrop::pool.create()) THStone11_3210(x, y);
}
class THStone4_3211 : public Backdrop
{
public:
    THStone4_3211(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_4
        manager.frame->back_instances[BACK_ID_TH_STONE_4].push_back(this);
#endif
        image = get_internal_image(2328);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone4_3211(int x, int y)
{
    return new (Backdrop::pool.create()) THStone4_3211(x, y);
}
class THTotemBack_3212 : public Backdrop
{
public:
    THTotemBack_3212(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_TotemBack", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TOTEMBACK
        manager.frame->back_instances[BACK_ID_TH_TOTEMBACK].push_back(this);
#endif
        image = get_internal_image(11880);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thtotemback_3212(int x, int y)
{
    return new (Backdrop::pool.create()) THTotemBack_3212(x, y);
}
class RYDiagonalPipe1_3213 : public Backdrop
{
public:
    RYDiagonalPipe1_3213(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_DiagonalPipe 1", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_DIAGONALPIPE_1
        manager.frame->back_instances[BACK_ID_RY_DIAGONALPIPE_1].push_back(this);
#endif
        image = get_internal_image(490);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rydiagonalpipe1_3213(int x, int y)
{
    return new (Backdrop::pool.create()) RYDiagonalPipe1_3213(x, y);
}
class RYDiagonalPipe2_3214 : public Backdrop
{
public:
    RYDiagonalPipe2_3214(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_DiagonalPipe 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_DIAGONALPIPE_2
        manager.frame->back_instances[BACK_ID_RY_DIAGONALPIPE_2].push_back(this);
#endif
        image = get_internal_image(720);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rydiagonalpipe2_3214(int x, int y)
{
    return new (Backdrop::pool.create()) RYDiagonalPipe2_3214(x, y);
}
class THStone3_3215 : public Backdrop
{
public:
    THStone3_3215(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_3
        manager.frame->back_instances[BACK_ID_TH_STONE_3].push_back(this);
#endif
        image = get_internal_image(2754);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone3_3215(int x, int y)
{
    return new (Backdrop::pool.create()) THStone3_3215(x, y);
}
class THStone1_3216 : public Backdrop
{
public:
    THStone1_3216(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_1
        manager.frame->back_instances[BACK_ID_TH_STONE_1].push_back(this);
#endif
        image = get_internal_image(2756);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone1_3216(int x, int y)
{
    return new (Backdrop::pool.create()) THStone1_3216(x, y);
}
class THStone2_3217 : public Backdrop
{
public:
    THStone2_3217(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_2
        manager.frame->back_instances[BACK_ID_TH_STONE_2].push_back(this);
#endif
        image = get_internal_image(2755);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone2_3217(int x, int y)
{
    return new (Backdrop::pool.create()) THStone2_3217(x, y);
}
class THStone9_3218 : public Backdrop
{
public:
    THStone9_3218(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 9", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_9
        manager.frame->back_instances[BACK_ID_TH_STONE_9].push_back(this);
#endif
        image = get_internal_image(13031);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone9_3218(int x, int y)
{
    return new (Backdrop::pool.create()) THStone9_3218(x, y);
}
class THWood1_3219 : public Backdrop
{
public:
    THWood1_3219(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Wood 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_WOOD_1
        manager.frame->back_instances[BACK_ID_TH_WOOD_1].push_back(this);
#endif
        image = get_internal_image(1285);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thwood1_3219(int x, int y)
{
    return new (Backdrop::pool.create()) THWood1_3219(x, y);
}
class THStone6_3220 : public Backdrop
{
public:
    THStone6_3220(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_6
        manager.frame->back_instances[BACK_ID_TH_STONE_6].push_back(this);
#endif
        image = get_internal_image(3110);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone6_3220(int x, int y)
{
    return new (Backdrop::pool.create()) THStone6_3220(x, y);
}
class THStone5_3221 : public Backdrop
{
public:
    THStone5_3221(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_5
        manager.frame->back_instances[BACK_ID_TH_STONE_5].push_back(this);
#endif
        image = get_internal_image(3109);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone5_3221(int x, int y)
{
    return new (Backdrop::pool.create()) THStone5_3221(x, y);
}
class THStone7_3222 : public Backdrop
{
public:
    THStone7_3222(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_7
        manager.frame->back_instances[BACK_ID_TH_STONE_7].push_back(this);
#endif
        image = get_internal_image(2769);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone7_3222(int x, int y)
{
    return new (Backdrop::pool.create()) THStone7_3222(x, y);
}
class THStone8_3223 : public Backdrop
{
public:
    THStone8_3223(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_8
        manager.frame->back_instances[BACK_ID_TH_STONE_8].push_back(this);
#endif
        image = get_internal_image(2760);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone8_3223(int x, int y)
{
    return new (Backdrop::pool.create()) THStone8_3223(x, y);
}
static Image* images_bosslaseririswingleft_3224_0_0[1];
static Direction direction_bosslaseririswingleft_3224_0_0 = {0, 50, 50, 0, 1, images_bosslaseririswingleft_3224_0_0, 1};
static Image* images_bosslaseririswingleft_3224_0_16[2];
static Direction direction_bosslaseririswingleft_3224_0_16 = {16, 50, 50, 0, -1, images_bosslaseririswingleft_3224_0_16, 2};
static Animation anim_bosslaseririswingleft_3224_0 = {&direction_bosslaseririswingleft_3224_0_0, &direction_bosslaseririswingleft_3224_0_0, &direction_bosslaseririswingleft_3224_0_0, &direction_bosslaseririswingleft_3224_0_0, &direction_bosslaseririswingleft_3224_0_0, &direction_bosslaseririswingleft_3224_0_0, &direction_bosslaseririswingleft_3224_0_0, &direction_bosslaseririswingleft_3224_0_0, NULL, &direction_bosslaseririswingleft_3224_0_16, &direction_bosslaseririswingleft_3224_0_16, &direction_bosslaseririswingleft_3224_0_16, &direction_bosslaseririswingleft_3224_0_16, &direction_bosslaseririswingleft_3224_0_16, &direction_bosslaseririswingleft_3224_0_16, &direction_bosslaseririswingleft_3224_0_16, &direction_bosslaseririswingleft_3224_0_16, &direction_bosslaseririswingleft_3224_0_16, &direction_bosslaseririswingleft_3224_0_16, &direction_bosslaseririswingleft_3224_0_16, &direction_bosslaseririswingleft_3224_0_16, &direction_bosslaseririswingleft_3224_0_16, &direction_bosslaseririswingleft_3224_0_16, &direction_bosslaseririswingleft_3224_0_16, NULL, &direction_bosslaseririswingleft_3224_0_0, &direction_bosslaseririswingleft_3224_0_0, &direction_bosslaseririswingleft_3224_0_0, &direction_bosslaseririswingleft_3224_0_0, &direction_bosslaseririswingleft_3224_0_0, &direction_bosslaseririswingleft_3224_0_0, &direction_bosslaseririswingleft_3224_0_0};
static Animation * anim_array_bosslaseririswingleft_3224[1] = {&anim_bosslaseririswingleft_3224_0};
static Animations anim_bosslaseririswingleft_3224 = {1, &anim_array_bosslaseririswingleft_3224[0]};
static bool anim_bosslaseririswingleft_3224_initialized;
class BossLaserIrisWingLeft_3224 : public Active
{
public:
    BossLaserIrisWingLeft_3224(int x, int y) : Active(x, y, BossLaserIrisWingLeft_3224_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LaserIrisWingLeft", 22);
#endif
        this->animations = &anim_bosslaseririswingleft_3224;
        if (!anim_bosslaseririswingleft_3224_initialized) {
            anim_bosslaseririswingleft_3224_initialized = true;
            images_bosslaseririswingleft_3224_0_0[0] = get_internal_image(7030);
            images_bosslaseririswingleft_3224_0_16[0] = get_internal_image(7030);
            images_bosslaseririswingleft_3224_0_16[1] = get_internal_image(13036);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslaseririswingleft_3224(int x, int y)
{
    return new (Active::pool.create()) BossLaserIrisWingLeft_3224(x, y);
}
static Image* images_bosslaseririswingright_3225_0_0[1];
static Direction direction_bosslaseririswingright_3225_0_0 = {0, 50, 50, 0, 1, images_bosslaseririswingright_3225_0_0, 1};
static Image* images_bosslaseririswingright_3225_0_16[2];
static Direction direction_bosslaseririswingright_3225_0_16 = {16, 50, 50, 0, -1, images_bosslaseririswingright_3225_0_16, 2};
static Animation anim_bosslaseririswingright_3225_0 = {&direction_bosslaseririswingright_3225_0_0, &direction_bosslaseririswingright_3225_0_0, &direction_bosslaseririswingright_3225_0_0, &direction_bosslaseririswingright_3225_0_0, &direction_bosslaseririswingright_3225_0_0, &direction_bosslaseririswingright_3225_0_0, &direction_bosslaseririswingright_3225_0_0, &direction_bosslaseririswingright_3225_0_0, NULL, &direction_bosslaseririswingright_3225_0_16, &direction_bosslaseririswingright_3225_0_16, &direction_bosslaseririswingright_3225_0_16, &direction_bosslaseririswingright_3225_0_16, &direction_bosslaseririswingright_3225_0_16, &direction_bosslaseririswingright_3225_0_16, &direction_bosslaseririswingright_3225_0_16, &direction_bosslaseririswingright_3225_0_16, &direction_bosslaseririswingright_3225_0_16, &direction_bosslaseririswingright_3225_0_16, &direction_bosslaseririswingright_3225_0_16, &direction_bosslaseririswingright_3225_0_16, &direction_bosslaseririswingright_3225_0_16, &direction_bosslaseririswingright_3225_0_16, &direction_bosslaseririswingright_3225_0_16, NULL, &direction_bosslaseririswingright_3225_0_0, &direction_bosslaseririswingright_3225_0_0, &direction_bosslaseririswingright_3225_0_0, &direction_bosslaseririswingright_3225_0_0, &direction_bosslaseririswingright_3225_0_0, &direction_bosslaseririswingright_3225_0_0, &direction_bosslaseririswingright_3225_0_0};
static Animation * anim_array_bosslaseririswingright_3225[1] = {&anim_bosslaseririswingright_3225_0};
static Animations anim_bosslaseririswingright_3225 = {1, &anim_array_bosslaseririswingright_3225[0]};
static bool anim_bosslaseririswingright_3225_initialized;
class BossLaserIrisWingRight_3225 : public Active
{
public:
    BossLaserIrisWingRight_3225(int x, int y) : Active(x, y, BossLaserIrisWingRight_3225_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LaserIrisWingRight", 23);
#endif
        this->animations = &anim_bosslaseririswingright_3225;
        if (!anim_bosslaseririswingright_3225_initialized) {
            anim_bosslaseririswingright_3225_initialized = true;
            images_bosslaseririswingright_3225_0_0[0] = get_internal_image(7613);
            images_bosslaseririswingright_3225_0_16[0] = get_internal_image(7613);
            images_bosslaseririswingright_3225_0_16[1] = get_internal_image(13038);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslaseririswingright_3225(int x, int y)
{
    return new (Active::pool.create()) BossLaserIrisWingRight_3225(x, y);
}
static Image* images_bosslaseririscannon_3226_0_0[1];
static Direction direction_bosslaseririscannon_3226_0_0 = {0, 50, 50, 0, 1, images_bosslaseririscannon_3226_0_0, 1};
static Image* images_bosslaseririscannon_3226_0_16[2];
static Direction direction_bosslaseririscannon_3226_0_16 = {16, 50, 50, 0, -1, images_bosslaseririscannon_3226_0_16, 2};
static Animation anim_bosslaseririscannon_3226_0 = {&direction_bosslaseririscannon_3226_0_0, &direction_bosslaseririscannon_3226_0_0, &direction_bosslaseririscannon_3226_0_0, &direction_bosslaseririscannon_3226_0_0, &direction_bosslaseririscannon_3226_0_0, &direction_bosslaseririscannon_3226_0_0, &direction_bosslaseririscannon_3226_0_0, &direction_bosslaseririscannon_3226_0_0, NULL, &direction_bosslaseririscannon_3226_0_16, &direction_bosslaseririscannon_3226_0_16, &direction_bosslaseririscannon_3226_0_16, &direction_bosslaseririscannon_3226_0_16, &direction_bosslaseririscannon_3226_0_16, &direction_bosslaseririscannon_3226_0_16, &direction_bosslaseririscannon_3226_0_16, &direction_bosslaseririscannon_3226_0_16, &direction_bosslaseririscannon_3226_0_16, &direction_bosslaseririscannon_3226_0_16, &direction_bosslaseririscannon_3226_0_16, &direction_bosslaseririscannon_3226_0_16, &direction_bosslaseririscannon_3226_0_16, &direction_bosslaseririscannon_3226_0_16, &direction_bosslaseririscannon_3226_0_16, NULL, &direction_bosslaseririscannon_3226_0_0, &direction_bosslaseririscannon_3226_0_0, &direction_bosslaseririscannon_3226_0_0, &direction_bosslaseririscannon_3226_0_0, &direction_bosslaseririscannon_3226_0_0, &direction_bosslaseririscannon_3226_0_0, &direction_bosslaseririscannon_3226_0_0};
static Animation * anim_array_bosslaseririscannon_3226[1] = {&anim_bosslaseririscannon_3226_0};
static Animations anim_bosslaseririscannon_3226 = {1, &anim_array_bosslaseririscannon_3226[0]};
static bool anim_bosslaseririscannon_3226_initialized;
class BossLaserIrisCannon_3226 : public Active
{
public:
    BossLaserIrisCannon_3226(int x, int y) : Active(x, y, BossLaserIrisCannon_3226_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LaserIrisCannon", 20);
#endif
        this->animations = &anim_bosslaseririscannon_3226;
        if (!anim_bosslaseririscannon_3226_initialized) {
            anim_bosslaseririscannon_3226_initialized = true;
            images_bosslaseririscannon_3226_0_0[0] = get_internal_image(7614);
            images_bosslaseririscannon_3226_0_16[0] = get_internal_image(7614);
            images_bosslaseririscannon_3226_0_16[1] = get_internal_image(13029);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslaseririscannon_3226(int x, int y)
{
    return new (Active::pool.create()) BossLaserIrisCannon_3226(x, y);
}
static Image* images_bosslaseriris_3227_0_0[6];
static Direction direction_bosslaseriris_3227_0_0 = {0, 20, 20, 0, -1, images_bosslaseriris_3227_0_0, 6};
static Image* images_bosslaseriris_3227_0_8[1];
static Direction direction_bosslaseriris_3227_0_8 = {8, 50, 50, 0, 1, images_bosslaseriris_3227_0_8, 1};
static Image* images_bosslaseriris_3227_0_16[2];
static Direction direction_bosslaseriris_3227_0_16 = {16, 50, 50, 0, -1, images_bosslaseriris_3227_0_16, 2};
static Image* images_bosslaseriris_3227_0_24[1];
static Direction direction_bosslaseriris_3227_0_24 = {24, 50, 50, 0, 1, images_bosslaseriris_3227_0_24, 1};
static Animation anim_bosslaseriris_3227_0 = {&direction_bosslaseriris_3227_0_0, &direction_bosslaseriris_3227_0_0, &direction_bosslaseriris_3227_0_0, &direction_bosslaseriris_3227_0_0, NULL, &direction_bosslaseriris_3227_0_8, &direction_bosslaseriris_3227_0_8, &direction_bosslaseriris_3227_0_8, &direction_bosslaseriris_3227_0_8, &direction_bosslaseriris_3227_0_8, &direction_bosslaseriris_3227_0_8, &direction_bosslaseriris_3227_0_8, NULL, &direction_bosslaseriris_3227_0_16, &direction_bosslaseriris_3227_0_16, &direction_bosslaseriris_3227_0_16, &direction_bosslaseriris_3227_0_16, &direction_bosslaseriris_3227_0_16, &direction_bosslaseriris_3227_0_16, &direction_bosslaseriris_3227_0_16, NULL, &direction_bosslaseriris_3227_0_24, &direction_bosslaseriris_3227_0_24, &direction_bosslaseriris_3227_0_24, &direction_bosslaseriris_3227_0_24, &direction_bosslaseriris_3227_0_24, &direction_bosslaseriris_3227_0_24, &direction_bosslaseriris_3227_0_24, NULL, &direction_bosslaseriris_3227_0_0, &direction_bosslaseriris_3227_0_0, &direction_bosslaseriris_3227_0_0};
static Animation * anim_array_bosslaseriris_3227[1] = {&anim_bosslaseriris_3227_0};
static Animations anim_bosslaseriris_3227 = {1, &anim_array_bosslaseriris_3227[0]};
static bool anim_bosslaseriris_3227_initialized;
class BossLaserIris_3227 : public Active
{
public:
    BossLaserIris_3227(int x, int y) : Active(x, y, BossLaserIris_3227_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_LaserIris", 14);
#endif
        this->animations = &anim_bosslaseriris_3227;
        if (!anim_bosslaseriris_3227_initialized) {
            anim_bosslaseriris_3227_initialized = true;
            images_bosslaseriris_3227_0_0[0] = get_internal_image(8258);
            images_bosslaseriris_3227_0_0[1] = get_internal_image(11029);
            images_bosslaseriris_3227_0_0[2] = get_internal_image(11111);
            images_bosslaseriris_3227_0_0[3] = get_internal_image(12612);
            images_bosslaseriris_3227_0_0[4] = get_internal_image(11111);
            images_bosslaseriris_3227_0_0[5] = get_internal_image(11029);
            images_bosslaseriris_3227_0_8[0] = get_internal_image(12969);
            images_bosslaseriris_3227_0_16[0] = get_internal_image(12969);
            images_bosslaseriris_3227_0_16[1] = get_internal_image(13028);
            images_bosslaseriris_3227_0_24[0] = get_internal_image(12970);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(24);
        create_alterables();
        alterables->values.set(0, 60);
        alterables->values.set(3, 270);
    }
};
FrameObject * create_bosslaseriris_3227(int x, int y)
{
    return new (Active::pool.create()) BossLaserIris_3227(x, y);
}
static Image* images_enemytotematic_3228_0_0[9];
static Direction direction_enemytotematic_3228_0_0 = {0, 25, 25, 0, -1, images_enemytotematic_3228_0_0, 9};
static Animation anim_enemytotematic_3228_0 = {&direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, NULL, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0, &direction_enemytotematic_3228_0_0};
static Animation * anim_array_enemytotematic_3228[1] = {&anim_enemytotematic_3228_0};
static Animations anim_enemytotematic_3228 = {1, &anim_array_enemytotematic_3228[0]};
static bool anim_enemytotematic_3228_initialized;
class EnemyTotematic_3228 : public Active
{
public:
    EnemyTotematic_3228(int x, int y) : Active(x, y, EnemyTotematic_3228_type)
    {
        // qualifiers: 14, 97
#ifndef NDEBUG
        name = std::string("Enemy_Totematic", 15);
#endif
        this->animations = &anim_enemytotematic_3228;
        if (!anim_enemytotematic_3228_initialized) {
            anim_enemytotematic_3228_initialized = true;
            images_enemytotematic_3228_0_0[0] = get_internal_image(5381);
            images_enemytotematic_3228_0_0[1] = get_internal_image(5381);
            images_enemytotematic_3228_0_0[2] = get_internal_image(6033);
            images_enemytotematic_3228_0_0[3] = get_internal_image(6034);
            images_enemytotematic_3228_0_0[4] = get_internal_image(7715);
            images_enemytotematic_3228_0_0[5] = get_internal_image(7705);
            images_enemytotematic_3228_0_0[6] = get_internal_image(7715);
            images_enemytotematic_3228_0_0[7] = get_internal_image(6034);
            images_enemytotematic_3228_0_0[8] = get_internal_image(6033);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 1);
        alterables->values.set(18, 2);
    }
};
FrameObject * create_enemytotematic_3228(int x, int y)
{
    return new (Active::pool.create()) EnemyTotematic_3228(x, y);
}
