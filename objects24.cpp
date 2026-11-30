#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_breakablefloor2_2428_0_0[1];
static Direction direction_breakablefloor2_2428_0_0 = {0, 50, 50, 0, 1, images_breakablefloor2_2428_0_0, 1};
static Animation anim_breakablefloor2_2428_0 = {&direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, NULL, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0, &direction_breakablefloor2_2428_0_0};
static Animation * anim_array_breakablefloor2_2428[1] = {&anim_breakablefloor2_2428_0};
static Animations anim_breakablefloor2_2428 = {1, &anim_array_breakablefloor2_2428[0]};
static bool anim_breakablefloor2_2428_initialized;
class BreakableFloor2_2428 : public Active
{
public:
    BreakableFloor2_2428(int x, int y) : Active(x, y, BreakableFloor2_2428_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableFloor 2", 16);
#endif
        this->animations = &anim_breakablefloor2_2428;
        if (!anim_breakablefloor2_2428_initialized) {
            anim_breakablefloor2_2428_initialized = true;
            images_breakablefloor2_2428_0_0[0] = get_internal_image(4147);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablefloor2_2428(int x, int y)
{
    return new (Active::pool.create()) BreakableFloor2_2428(x, y);
}
static Image* images_enemypelletizer_2429_0_0[4];
static Direction direction_enemypelletizer_2429_0_0 = {0, 90, 90, 0, -1, images_enemypelletizer_2429_0_0, 4};
static Image* images_enemypelletizer_2429_0_1[4];
static Direction direction_enemypelletizer_2429_0_1 = {1, 90, 90, 0, -1, images_enemypelletizer_2429_0_1, 4};
static Image* images_enemypelletizer_2429_0_2[4];
static Direction direction_enemypelletizer_2429_0_2 = {2, 90, 90, 0, -1, images_enemypelletizer_2429_0_2, 4};
static Animation anim_enemypelletizer_2429_0 = {&direction_enemypelletizer_2429_0_0, &direction_enemypelletizer_2429_0_1, &direction_enemypelletizer_2429_0_2, &direction_enemypelletizer_2429_0_2, &direction_enemypelletizer_2429_0_2, &direction_enemypelletizer_2429_0_2, &direction_enemypelletizer_2429_0_2, &direction_enemypelletizer_2429_0_2, &direction_enemypelletizer_2429_0_2, &direction_enemypelletizer_2429_0_2, &direction_enemypelletizer_2429_0_2, &direction_enemypelletizer_2429_0_2, &direction_enemypelletizer_2429_0_2, &direction_enemypelletizer_2429_0_2, &direction_enemypelletizer_2429_0_2, &direction_enemypelletizer_2429_0_2, &direction_enemypelletizer_2429_0_2, NULL, &direction_enemypelletizer_2429_0_0, &direction_enemypelletizer_2429_0_0, &direction_enemypelletizer_2429_0_0, &direction_enemypelletizer_2429_0_0, &direction_enemypelletizer_2429_0_0, &direction_enemypelletizer_2429_0_0, &direction_enemypelletizer_2429_0_0, &direction_enemypelletizer_2429_0_0, &direction_enemypelletizer_2429_0_0, &direction_enemypelletizer_2429_0_0, &direction_enemypelletizer_2429_0_0, &direction_enemypelletizer_2429_0_0, &direction_enemypelletizer_2429_0_0, &direction_enemypelletizer_2429_0_0};
static Animation * anim_array_enemypelletizer_2429[1] = {&anim_enemypelletizer_2429_0};
static Animations anim_enemypelletizer_2429 = {1, &anim_array_enemypelletizer_2429[0]};
static bool anim_enemypelletizer_2429_initialized;
class EnemyPelletizer_2429 : public Active
{
public:
    EnemyPelletizer_2429(int x, int y) : Active(x, y, EnemyPelletizer_2429_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Pelletizer", 16);
#endif
        this->animations = &anim_enemypelletizer_2429;
        if (!anim_enemypelletizer_2429_initialized) {
            anim_enemypelletizer_2429_initialized = true;
            images_enemypelletizer_2429_0_0[0] = get_internal_image(5422);
            images_enemypelletizer_2429_0_0[1] = get_internal_image(5417);
            images_enemypelletizer_2429_0_0[2] = get_internal_image(5421);
            images_enemypelletizer_2429_0_0[3] = get_internal_image(5518);
            images_enemypelletizer_2429_0_1[0] = get_internal_image(5519);
            images_enemypelletizer_2429_0_1[1] = get_internal_image(5520);
            images_enemypelletizer_2429_0_1[2] = get_internal_image(5522);
            images_enemypelletizer_2429_0_1[3] = get_internal_image(5523);
            images_enemypelletizer_2429_0_2[0] = get_internal_image(3612);
            images_enemypelletizer_2429_0_2[1] = get_internal_image(5429);
            images_enemypelletizer_2429_0_2[2] = get_internal_image(5412);
            images_enemypelletizer_2429_0_2[3] = get_internal_image(5396);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_enemypelletizer_2429(int x, int y)
{
    return new (Active::pool.create()) EnemyPelletizer_2429(x, y);
}
static Image* images_gimmickchainwallmaskdown_2430_0_0[1];
static Direction direction_gimmickchainwallmaskdown_2430_0_0 = {0, 50, 50, 0, 1, images_gimmickchainwallmaskdown_2430_0_0, 1};
static Animation anim_gimmickchainwallmaskdown_2430_0 = {&direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, NULL, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0, &direction_gimmickchainwallmaskdown_2430_0_0};
static Animation * anim_array_gimmickchainwallmaskdown_2430[1] = {&anim_gimmickchainwallmaskdown_2430_0};
static Animations anim_gimmickchainwallmaskdown_2430 = {1, &anim_array_gimmickchainwallmaskdown_2430[0]};
static bool anim_gimmickchainwallmaskdown_2430_initialized;
class GimmickChainWallMaskDown_2430 : public Active
{
public:
    GimmickChainWallMaskDown_2430(int x, int y) : Active(x, y, GimmickChainWallMaskDown_2430_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_ChainWallMaskDown", 25);
#endif
        set_visible(false);
        this->animations = &anim_gimmickchainwallmaskdown_2430;
        if (!anim_gimmickchainwallmaskdown_2430_initialized) {
            anim_gimmickchainwallmaskdown_2430_initialized = true;
            images_gimmickchainwallmaskdown_2430_0_0[0] = get_internal_image(5024);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickchainwallmaskdown_2430(int x, int y)
{
    return new (Active::pool.create()) GimmickChainWallMaskDown_2430(x, y);
}
static Image* images_gimmickcrusherplatform_2431_0_0[8];
static Direction direction_gimmickcrusherplatform_2431_0_0 = {0, 0, 0, 0, -1, images_gimmickcrusherplatform_2431_0_0, 8};
static Animation anim_gimmickcrusherplatform_2431_0 = {&direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, NULL, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0, &direction_gimmickcrusherplatform_2431_0_0};
static Animation * anim_array_gimmickcrusherplatform_2431[1] = {&anim_gimmickcrusherplatform_2431_0};
static Animations anim_gimmickcrusherplatform_2431 = {1, &anim_array_gimmickcrusherplatform_2431[0]};
static bool anim_gimmickcrusherplatform_2431_initialized;
class GimmickCrusherPlatform_2431 : public Active
{
public:
    GimmickCrusherPlatform_2431(int x, int y) : Active(x, y, GimmickCrusherPlatform_2431_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_CrusherPlatform", 23);
#endif
        this->animations = &anim_gimmickcrusherplatform_2431;
        if (!anim_gimmickcrusherplatform_2431_initialized) {
            anim_gimmickcrusherplatform_2431_initialized = true;
            images_gimmickcrusherplatform_2431_0_0[0] = get_internal_image(5511);
            images_gimmickcrusherplatform_2431_0_0[1] = get_internal_image(5511);
            images_gimmickcrusherplatform_2431_0_0[2] = get_internal_image(5511);
            images_gimmickcrusherplatform_2431_0_0[3] = get_internal_image(5514);
            images_gimmickcrusherplatform_2431_0_0[4] = get_internal_image(5513);
            images_gimmickcrusherplatform_2431_0_0[5] = get_internal_image(5513);
            images_gimmickcrusherplatform_2431_0_0[6] = get_internal_image(5513);
            images_gimmickcrusherplatform_2431_0_0[7] = get_internal_image(5514);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickcrusherplatform_2431(int x, int y)
{
    return new (Active::pool.create()) GimmickCrusherPlatform_2431(x, y);
}
static Image* images_gimmickchainwallmaskup_2432_0_0[1];
static Direction direction_gimmickchainwallmaskup_2432_0_0 = {0, 50, 50, 0, 1, images_gimmickchainwallmaskup_2432_0_0, 1};
static Animation anim_gimmickchainwallmaskup_2432_0 = {&direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, NULL, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0, &direction_gimmickchainwallmaskup_2432_0_0};
static Animation * anim_array_gimmickchainwallmaskup_2432[1] = {&anim_gimmickchainwallmaskup_2432_0};
static Animations anim_gimmickchainwallmaskup_2432 = {1, &anim_array_gimmickchainwallmaskup_2432[0]};
static bool anim_gimmickchainwallmaskup_2432_initialized;
class GimmickChainWallMaskUp_2432 : public Active
{
public:
    GimmickChainWallMaskUp_2432(int x, int y) : Active(x, y, GimmickChainWallMaskUp_2432_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_ChainWallMaskUp", 23);
#endif
        set_visible(false);
        this->animations = &anim_gimmickchainwallmaskup_2432;
        if (!anim_gimmickchainwallmaskup_2432_initialized) {
            anim_gimmickchainwallmaskup_2432_initialized = true;
            images_gimmickchainwallmaskup_2432_0_0[0] = get_internal_image(5449);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickchainwallmaskup_2432(int x, int y)
{
    return new (Active::pool.create()) GimmickChainWallMaskUp_2432(x, y);
}
static Image* images_gimmicksbbar_2433_0_0[4];
static Direction direction_gimmicksbbar_2433_0_0 = {0, 50, 50, 0, -1, images_gimmicksbbar_2433_0_0, 4};
static Animation anim_gimmicksbbar_2433_0 = {&direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, NULL, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0, &direction_gimmicksbbar_2433_0_0};
static Animation * anim_array_gimmicksbbar_2433[1] = {&anim_gimmicksbbar_2433_0};
static Animations anim_gimmicksbbar_2433 = {1, &anim_array_gimmicksbbar_2433[0]};
static bool anim_gimmicksbbar_2433_initialized;
class GimmickSBBar_2433 : public Active
{
public:
    GimmickSBBar_2433(int x, int y) : Active(x, y, GimmickSBBar_2433_type)
    {
        // qualifiers: 20
#ifndef NDEBUG
        name = std::string("Gimmick_SB_Bar", 14);
#endif
        this->animations = &anim_gimmicksbbar_2433;
        if (!anim_gimmicksbbar_2433_initialized) {
            anim_gimmicksbbar_2433_initialized = true;
            images_gimmicksbbar_2433_0_0[0] = get_internal_image(13177);
            images_gimmicksbbar_2433_0_0[1] = get_internal_image(13178);
            images_gimmicksbbar_2433_0_0[2] = get_internal_image(13179);
            images_gimmicksbbar_2433_0_0[3] = get_internal_image(13180);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(5, 1);
        alterables->values.set(6, 168);
    }
};
FrameObject * create_gimmicksbbar_2433(int x, int y)
{
    return new (Active::pool.create()) GimmickSBBar_2433(x, y);
}
static Image* images_gimmicksbbarmask_2434_0_0[1];
static Direction direction_gimmicksbbarmask_2434_0_0 = {0, 50, 50, 0, 1, images_gimmicksbbarmask_2434_0_0, 1};
static Animation anim_gimmicksbbarmask_2434_0 = {&direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, NULL, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0, &direction_gimmicksbbarmask_2434_0_0};
static Animation * anim_array_gimmicksbbarmask_2434[1] = {&anim_gimmicksbbarmask_2434_0};
static Animations anim_gimmicksbbarmask_2434 = {1, &anim_array_gimmicksbbarmask_2434[0]};
static bool anim_gimmicksbbarmask_2434_initialized;
class GimmickSBBarMask_2434 : public Active
{
public:
    GimmickSBBarMask_2434(int x, int y) : Active(x, y, GimmickSBBarMask_2434_type)
    {
        // qualifiers: 20, 46
#ifndef NDEBUG
        name = std::string("Gimmick_SB_BarMask", 18);
#endif
        set_visible(false);
        this->animations = &anim_gimmicksbbarmask_2434;
        if (!anim_gimmicksbbarmask_2434_initialized) {
            anim_gimmicksbbarmask_2434_initialized = true;
            images_gimmicksbbarmask_2434_0_0[0] = get_internal_image(5883);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(5, 1);
        alterables->values.set(6, 168);
    }
};
FrameObject * create_gimmicksbbarmask_2434(int x, int y)
{
    return new (Active::pool.create()) GimmickSBBarMask_2434(x, y);
}
static Image* images_levelsbmovingblock1_2435_0_0[1];
static Direction direction_levelsbmovingblock1_2435_0_0 = {0, 50, 50, 0, 1, images_levelsbmovingblock1_2435_0_0, 1};
static Animation anim_levelsbmovingblock1_2435_0 = {&direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, NULL, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0, &direction_levelsbmovingblock1_2435_0_0};
static Animation * anim_array_levelsbmovingblock1_2435[1] = {&anim_levelsbmovingblock1_2435_0};
static Animations anim_levelsbmovingblock1_2435 = {1, &anim_array_levelsbmovingblock1_2435[0]};
static bool anim_levelsbmovingblock1_2435_initialized;
class LevelSBMovingBlock1_2435 : public Active
{
public:
    LevelSBMovingBlock1_2435(int x, int y) : Active(x, y, LevelSBMovingBlock1_2435_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_SBMovingBlock 1", 21);
#endif
        this->animations = &anim_levelsbmovingblock1_2435;
        if (!anim_levelsbmovingblock1_2435_initialized) {
            anim_levelsbmovingblock1_2435_initialized = true;
            images_levelsbmovingblock1_2435_0_0[0] = get_internal_image(11577);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelsbmovingblock1_2435(int x, int y)
{
    return new (Active::pool.create()) LevelSBMovingBlock1_2435(x, y);
}
static Image* images_gimmickswingspawner2_2436_0_0[1];
static Direction direction_gimmickswingspawner2_2436_0_0 = {0, 50, 50, 0, 1, images_gimmickswingspawner2_2436_0_0, 1};
static Animation anim_gimmickswingspawner2_2436_0 = {&direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, NULL, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0, &direction_gimmickswingspawner2_2436_0_0};
static Animation * anim_array_gimmickswingspawner2_2436[1] = {&anim_gimmickswingspawner2_2436_0};
static Animations anim_gimmickswingspawner2_2436 = {1, &anim_array_gimmickswingspawner2_2436[0]};
static bool anim_gimmickswingspawner2_2436_initialized;
class GimmickSwingSpawner2_2436 : public Active
{
public:
    GimmickSwingSpawner2_2436(int x, int y) : Active(x, y, GimmickSwingSpawner2_2436_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Spawner 2", 23);
#endif
        set_visible(false);
        this->animations = &anim_gimmickswingspawner2_2436;
        if (!anim_gimmickswingspawner2_2436_initialized) {
            anim_gimmickswingspawner2_2436_initialized = true;
            images_gimmickswingspawner2_2436_0_0[0] = get_internal_image(8013);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 8);
    }
};
FrameObject * create_gimmickswingspawner2_2436(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingSpawner2_2436(x, y);
}
static Image* images_bossgrapplerarmleft_2437_0_0[1];
static Direction direction_bossgrapplerarmleft_2437_0_0 = {0, 50, 50, 0, 1, images_bossgrapplerarmleft_2437_0_0, 1};
static Animation anim_bossgrapplerarmleft_2437_0 = {&direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, NULL, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0, &direction_bossgrapplerarmleft_2437_0_0};
static Image* images_bossgrapplerarmleft_2437_7_0[2];
static Direction direction_bossgrapplerarmleft_2437_7_0 = {0, 50, 50, 0, -1, images_bossgrapplerarmleft_2437_7_0, 2};
static Animation anim_bossgrapplerarmleft_2437_7 = {&direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, NULL, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0, &direction_bossgrapplerarmleft_2437_7_0};
static Animation * anim_array_bossgrapplerarmleft_2437[8] = {&anim_bossgrapplerarmleft_2437_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossgrapplerarmleft_2437_7};
static Animations anim_bossgrapplerarmleft_2437 = {8, &anim_array_bossgrapplerarmleft_2437[0]};
static bool anim_bossgrapplerarmleft_2437_initialized;
class BossGrapplerArmLeft_2437 : public Active
{
public:
    BossGrapplerArmLeft_2437(int x, int y) : Active(x, y, BossGrapplerArmLeft_2437_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GrapplerArmLeft", 20);
#endif
        this->animations = &anim_bossgrapplerarmleft_2437;
        if (!anim_bossgrapplerarmleft_2437_initialized) {
            anim_bossgrapplerarmleft_2437_initialized = true;
            images_bossgrapplerarmleft_2437_0_0[0] = get_internal_image(2266);
            images_bossgrapplerarmleft_2437_7_0[0] = get_internal_image(5949);
            images_bossgrapplerarmleft_2437_7_0[1] = get_internal_image(5947);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgrapplerarmleft_2437(int x, int y)
{
    return new (Active::pool.create()) BossGrapplerArmLeft_2437(x, y);
}
static Image* images_bossgrapplerarmright_2438_0_0[1];
static Direction direction_bossgrapplerarmright_2438_0_0 = {0, 50, 50, 0, 1, images_bossgrapplerarmright_2438_0_0, 1};
static Animation anim_bossgrapplerarmright_2438_0 = {&direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, NULL, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0, &direction_bossgrapplerarmright_2438_0_0};
static Image* images_bossgrapplerarmright_2438_7_0[2];
static Direction direction_bossgrapplerarmright_2438_7_0 = {0, 50, 50, 0, -1, images_bossgrapplerarmright_2438_7_0, 2};
static Animation anim_bossgrapplerarmright_2438_7 = {&direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, NULL, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0, &direction_bossgrapplerarmright_2438_7_0};
static Animation * anim_array_bossgrapplerarmright_2438[8] = {&anim_bossgrapplerarmright_2438_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossgrapplerarmright_2438_7};
static Animations anim_bossgrapplerarmright_2438 = {8, &anim_array_bossgrapplerarmright_2438[0]};
static bool anim_bossgrapplerarmright_2438_initialized;
class BossGrapplerArmRight_2438 : public Active
{
public:
    BossGrapplerArmRight_2438(int x, int y) : Active(x, y, BossGrapplerArmRight_2438_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GrapplerArmRight", 21);
#endif
        this->animations = &anim_bossgrapplerarmright_2438;
        if (!anim_bossgrapplerarmright_2438_initialized) {
            anim_bossgrapplerarmright_2438_initialized = true;
            images_bossgrapplerarmright_2438_0_0[0] = get_internal_image(2272);
            images_bossgrapplerarmright_2438_7_0[0] = get_internal_image(5981);
            images_bossgrapplerarmright_2438_7_0[1] = get_internal_image(5968);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgrapplerarmright_2438(int x, int y)
{
    return new (Active::pool.create()) BossGrapplerArmRight_2438(x, y);
}
static Image* images_bossgrapplerhandright_2439_0_0[1];
static Direction direction_bossgrapplerhandright_2439_0_0 = {0, 50, 50, 0, 1, images_bossgrapplerhandright_2439_0_0, 1};
static Animation anim_bossgrapplerhandright_2439_0 = {&direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, NULL, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0, &direction_bossgrapplerhandright_2439_0_0};
static Image* images_bossgrapplerhandright_2439_7_0[2];
static Direction direction_bossgrapplerhandright_2439_7_0 = {0, 50, 50, 0, -1, images_bossgrapplerhandright_2439_7_0, 2};
static Animation anim_bossgrapplerhandright_2439_7 = {&direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, NULL, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0, &direction_bossgrapplerhandright_2439_7_0};
static Animation * anim_array_bossgrapplerhandright_2439[8] = {&anim_bossgrapplerhandright_2439_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossgrapplerhandright_2439_7};
static Animations anim_bossgrapplerhandright_2439 = {8, &anim_array_bossgrapplerhandright_2439[0]};
static bool anim_bossgrapplerhandright_2439_initialized;
class BossGrapplerHandRight_2439 : public Active
{
public:
    BossGrapplerHandRight_2439(int x, int y) : Active(x, y, BossGrapplerHandRight_2439_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GrapplerHandRight", 22);
#endif
        this->animations = &anim_bossgrapplerhandright_2439;
        if (!anim_bossgrapplerhandright_2439_initialized) {
            anim_bossgrapplerhandright_2439_initialized = true;
            images_bossgrapplerhandright_2439_0_0[0] = get_internal_image(2398);
            images_bossgrapplerhandright_2439_7_0[0] = get_internal_image(2615);
            images_bossgrapplerhandright_2439_7_0[1] = get_internal_image(2398);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgrapplerhandright_2439(int x, int y)
{
    return new (Active::pool.create()) BossGrapplerHandRight_2439(x, y);
}
static Image* images_bossgrapplerhandleft_2440_0_0[1];
static Direction direction_bossgrapplerhandleft_2440_0_0 = {0, 50, 50, 0, 1, images_bossgrapplerhandleft_2440_0_0, 1};
static Animation anim_bossgrapplerhandleft_2440_0 = {&direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, NULL, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0, &direction_bossgrapplerhandleft_2440_0_0};
static Image* images_bossgrapplerhandleft_2440_7_0[2];
static Direction direction_bossgrapplerhandleft_2440_7_0 = {0, 50, 50, 0, -1, images_bossgrapplerhandleft_2440_7_0, 2};
static Animation anim_bossgrapplerhandleft_2440_7 = {&direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, NULL, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0, &direction_bossgrapplerhandleft_2440_7_0};
static Animation * anim_array_bossgrapplerhandleft_2440[8] = {&anim_bossgrapplerhandleft_2440_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossgrapplerhandleft_2440_7};
static Animations anim_bossgrapplerhandleft_2440 = {8, &anim_array_bossgrapplerhandleft_2440[0]};
static bool anim_bossgrapplerhandleft_2440_initialized;
class BossGrapplerHandLeft_2440 : public Active
{
public:
    BossGrapplerHandLeft_2440(int x, int y) : Active(x, y, BossGrapplerHandLeft_2440_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GrapplerHandLeft", 21);
#endif
        this->animations = &anim_bossgrapplerhandleft_2440;
        if (!anim_bossgrapplerhandleft_2440_initialized) {
            anim_bossgrapplerhandleft_2440_initialized = true;
            images_bossgrapplerhandleft_2440_0_0[0] = get_internal_image(2269);
            images_bossgrapplerhandleft_2440_7_0[0] = get_internal_image(2613);
            images_bossgrapplerhandleft_2440_7_0[1] = get_internal_image(2269);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgrapplerhandleft_2440(int x, int y)
{
    return new (Active::pool.create()) BossGrapplerHandLeft_2440(x, y);
}
static Image* images_bossgrappler_2441_0_0[1];
static Direction direction_bossgrappler_2441_0_0 = {0, 50, 50, 0, 1, images_bossgrappler_2441_0_0, 1};
static Image* images_bossgrappler_2441_0_1[2];
static Direction direction_bossgrappler_2441_0_1 = {1, 50, 50, 0, -1, images_bossgrappler_2441_0_1, 2};
static Image* images_bossgrappler_2441_0_2[1];
static Direction direction_bossgrappler_2441_0_2 = {2, 50, 50, 0, -1, images_bossgrappler_2441_0_2, 1};
static Animation anim_bossgrappler_2441_0 = {&direction_bossgrappler_2441_0_0, &direction_bossgrappler_2441_0_1, &direction_bossgrappler_2441_0_2, &direction_bossgrappler_2441_0_2, &direction_bossgrappler_2441_0_2, &direction_bossgrappler_2441_0_2, &direction_bossgrappler_2441_0_2, &direction_bossgrappler_2441_0_2, &direction_bossgrappler_2441_0_2, &direction_bossgrappler_2441_0_2, &direction_bossgrappler_2441_0_2, &direction_bossgrappler_2441_0_2, &direction_bossgrappler_2441_0_2, &direction_bossgrappler_2441_0_2, &direction_bossgrappler_2441_0_2, &direction_bossgrappler_2441_0_2, &direction_bossgrappler_2441_0_2, NULL, &direction_bossgrappler_2441_0_0, &direction_bossgrappler_2441_0_0, &direction_bossgrappler_2441_0_0, &direction_bossgrappler_2441_0_0, &direction_bossgrappler_2441_0_0, &direction_bossgrappler_2441_0_0, &direction_bossgrappler_2441_0_0, &direction_bossgrappler_2441_0_0, &direction_bossgrappler_2441_0_0, &direction_bossgrappler_2441_0_0, &direction_bossgrappler_2441_0_0, &direction_bossgrappler_2441_0_0, &direction_bossgrappler_2441_0_0, &direction_bossgrappler_2441_0_0};
static Image* images_bossgrappler_2441_7_0[2];
static Direction direction_bossgrappler_2441_7_0 = {0, 50, 50, 0, -1, images_bossgrappler_2441_7_0, 2};
static Image* images_bossgrappler_2441_7_1[2];
static Direction direction_bossgrappler_2441_7_1 = {1, 50, 50, 0, -1, images_bossgrappler_2441_7_1, 2};
static Image* images_bossgrappler_2441_7_2[2];
static Direction direction_bossgrappler_2441_7_2 = {2, 50, 50, 0, -1, images_bossgrappler_2441_7_2, 2};
static Animation anim_bossgrappler_2441_7 = {&direction_bossgrappler_2441_7_0, &direction_bossgrappler_2441_7_1, &direction_bossgrappler_2441_7_2, &direction_bossgrappler_2441_7_2, &direction_bossgrappler_2441_7_2, &direction_bossgrappler_2441_7_2, &direction_bossgrappler_2441_7_2, &direction_bossgrappler_2441_7_2, &direction_bossgrappler_2441_7_2, &direction_bossgrappler_2441_7_2, &direction_bossgrappler_2441_7_2, &direction_bossgrappler_2441_7_2, &direction_bossgrappler_2441_7_2, &direction_bossgrappler_2441_7_2, &direction_bossgrappler_2441_7_2, &direction_bossgrappler_2441_7_2, &direction_bossgrappler_2441_7_2, NULL, &direction_bossgrappler_2441_7_0, &direction_bossgrappler_2441_7_0, &direction_bossgrappler_2441_7_0, &direction_bossgrappler_2441_7_0, &direction_bossgrappler_2441_7_0, &direction_bossgrappler_2441_7_0, &direction_bossgrappler_2441_7_0, &direction_bossgrappler_2441_7_0, &direction_bossgrappler_2441_7_0, &direction_bossgrappler_2441_7_0, &direction_bossgrappler_2441_7_0, &direction_bossgrappler_2441_7_0, &direction_bossgrappler_2441_7_0, &direction_bossgrappler_2441_7_0};
static Image* images_bossgrappler_2441_8_0[2];
static Direction direction_bossgrappler_2441_8_0 = {0, 50, 50, 0, -1, images_bossgrappler_2441_8_0, 2};
static Animation anim_bossgrappler_2441_8 = {&direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, NULL, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0, &direction_bossgrappler_2441_8_0};
static Animation * anim_array_bossgrappler_2441[9] = {&anim_bossgrappler_2441_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossgrappler_2441_7, &anim_bossgrappler_2441_8};
static Animations anim_bossgrappler_2441 = {9, &anim_array_bossgrappler_2441[0]};
static bool anim_bossgrappler_2441_initialized;
class BossGrappler_2441 : public Active
{
public:
    BossGrappler_2441(int x, int y) : Active(x, y, BossGrappler_2441_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_Grappler", 13);
#endif
        this->animations = &anim_bossgrappler_2441;
        if (!anim_bossgrappler_2441_initialized) {
            anim_bossgrappler_2441_initialized = true;
            images_bossgrappler_2441_0_0[0] = get_internal_image(2436);
            images_bossgrappler_2441_0_1[0] = get_internal_image(2426);
            images_bossgrappler_2441_0_1[1] = get_internal_image(2436);
            images_bossgrappler_2441_0_2[0] = get_internal_image(2437);
            images_bossgrappler_2441_7_0[0] = get_internal_image(2447);
            images_bossgrappler_2441_7_0[1] = get_internal_image(2436);
            images_bossgrappler_2441_7_1[0] = get_internal_image(2447);
            images_bossgrappler_2441_7_1[1] = get_internal_image(2436);
            images_bossgrappler_2441_7_2[0] = get_internal_image(2456);
            images_bossgrappler_2441_7_2[1] = get_internal_image(2437);
            images_bossgrappler_2441_8_0[0] = get_internal_image(2441);
            images_bossgrappler_2441_8_0[1] = get_internal_image(2438);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_bossgrappler_2441(int x, int y)
{
    return new (Active::pool.create()) BossGrappler_2441(x, y);
}
static Image* images_crystalplatform_2442_0_0[1];
static Direction direction_crystalplatform_2442_0_0 = {0, 50, 50, 0, 1, images_crystalplatform_2442_0_0, 1};
static Animation anim_crystalplatform_2442_0 = {&direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, NULL, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0, &direction_crystalplatform_2442_0_0};
static Animation * anim_array_crystalplatform_2442[1] = {&anim_crystalplatform_2442_0};
static Animations anim_crystalplatform_2442 = {1, &anim_array_crystalplatform_2442[0]};
static bool anim_crystalplatform_2442_initialized;
class CrystalPlatform_2442 : public Active
{
public:
    CrystalPlatform_2442(int x, int y) : Active(x, y, CrystalPlatform_2442_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Crystal_Platform", 16);
#endif
        set_visible(false);
        this->animations = &anim_crystalplatform_2442;
        if (!anim_crystalplatform_2442_initialized) {
            anim_crystalplatform_2442_initialized = true;
            images_crystalplatform_2442_0_0[0] = get_internal_image(977);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_crystalplatform_2442(int x, int y)
{
    return new (Active::pool.create()) CrystalPlatform_2442(x, y);
}
class LevelParallaxPiece0_2443 : public SystemBox
{
public:
    LevelParallaxPiece0_2443(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_2443_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 768;
        height = 240;
        image = get_internal_image(16106);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_2443(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_2443(x, y);
}
class LevelParallaxPiece2_2444 : public SystemBox
{
public:
    LevelParallaxPiece2_2444(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_2444_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 160;
        image = get_internal_image(16094);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_2444(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_2444(x, y);
}
class LevelParallaxPiece5_2445 : public SystemBox
{
public:
    LevelParallaxPiece5_2445(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_2445_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 454;
        height = 270;
        image = get_internal_image(16074);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_2445(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_2445(x, y);
}
class JCOceanBottom_2446 : public QuickBackdrop
{
public:
    JCOceanBottom_2446(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_OceanBottom", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 13600;
        height = 727;
        color = Color(0, 4, 8, 255);
        gradient_type = NONE_GRADIENT;
        outline = 0;
    }
};
FrameObject * create_jcoceanbottom_2446(int x, int y)
{
    return new (QuickBackdrop::pool.create()) JCOceanBottom_2446(x, y);
}
class LevelParallaxPiece6_2447 : public SystemBox
{
public:
    LevelParallaxPiece6_2447(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_2447_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 320;
        image = get_internal_image(70);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_2447(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_2447(x, y);
}
static Image* images_effectfallingleaf_2448_0_0[1];
static Direction direction_effectfallingleaf_2448_0_0 = {0, 100, 100, 0, 1, images_effectfallingleaf_2448_0_0, 1};
static Animation anim_effectfallingleaf_2448_0 = {&direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, NULL, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0, &direction_effectfallingleaf_2448_0_0};
static Animation * anim_array_effectfallingleaf_2448[1] = {&anim_effectfallingleaf_2448_0};
static Animations anim_effectfallingleaf_2448 = {1, &anim_array_effectfallingleaf_2448[0]};
static bool anim_effectfallingleaf_2448_initialized;
class EffectFallingLeaf_2448 : public Active
{
public:
    EffectFallingLeaf_2448(int x, int y) : Active(x, y, EffectFallingLeaf_2448_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_FallingLeaf", 18);
#endif
        this->animations = &anim_effectfallingleaf_2448;
        if (!anim_effectfallingleaf_2448_initialized) {
            anim_effectfallingleaf_2448_initialized = true;
            images_effectfallingleaf_2448_0_0[0] = get_internal_image(8493);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(pick_random(7, 21, 22, 23, 24, 25, 26, 27));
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
FrameObject * create_effectfallingleaf_2448(int x, int y)
{
    return new (Active::pool.create()) EffectFallingLeaf_2448(x, y);
}
static Image* images_enemybullfragbubble_2449_0_0[1];
static Direction direction_enemybullfragbubble_2449_0_0 = {0, 50, 50, 0, 1, images_enemybullfragbubble_2449_0_0, 1};
static Animation anim_enemybullfragbubble_2449_0 = {&direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, NULL, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0, &direction_enemybullfragbubble_2449_0_0};
static Animation * anim_array_enemybullfragbubble_2449[1] = {&anim_enemybullfragbubble_2449_0};
static Animations anim_enemybullfragbubble_2449 = {1, &anim_array_enemybullfragbubble_2449[0]};
static bool anim_enemybullfragbubble_2449_initialized;
class EnemyBullfragBubble_2449 : public Active
{
public:
    EnemyBullfragBubble_2449(int x, int y) : Active(x, y, EnemyBullfragBubble_2449_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_BullfragBubble", 20);
#endif
        this->animations = &anim_enemybullfragbubble_2449;
        if (!anim_enemybullfragbubble_2449_initialized) {
            anim_enemybullfragbubble_2449_initialized = true;
            images_enemybullfragbubble_2449_0_0[0] = get_internal_image(2054);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 3);
    }
};
FrameObject * create_enemybullfragbubble_2449(int x, int y)
{
    return new (Active::pool.create()) EnemyBullfragBubble_2449(x, y);
}
static Image* images_enemybuoybullet_2450_0_0[5];
static Direction direction_enemybuoybullet_2450_0_0 = {0, 50, 50, 3, -1, images_enemybuoybullet_2450_0_0, 5};
static Image* images_enemybuoybullet_2450_0_16[5];
static Direction direction_enemybuoybullet_2450_0_16 = {16, 50, 50, 3, -1, images_enemybuoybullet_2450_0_16, 5};
static Animation anim_enemybuoybullet_2450_0 = {&direction_enemybuoybullet_2450_0_0, &direction_enemybuoybullet_2450_0_0, &direction_enemybuoybullet_2450_0_0, &direction_enemybuoybullet_2450_0_0, &direction_enemybuoybullet_2450_0_0, &direction_enemybuoybullet_2450_0_0, &direction_enemybuoybullet_2450_0_0, &direction_enemybuoybullet_2450_0_0, NULL, &direction_enemybuoybullet_2450_0_16, &direction_enemybuoybullet_2450_0_16, &direction_enemybuoybullet_2450_0_16, &direction_enemybuoybullet_2450_0_16, &direction_enemybuoybullet_2450_0_16, &direction_enemybuoybullet_2450_0_16, &direction_enemybuoybullet_2450_0_16, &direction_enemybuoybullet_2450_0_16, &direction_enemybuoybullet_2450_0_16, &direction_enemybuoybullet_2450_0_16, &direction_enemybuoybullet_2450_0_16, &direction_enemybuoybullet_2450_0_16, &direction_enemybuoybullet_2450_0_16, &direction_enemybuoybullet_2450_0_16, &direction_enemybuoybullet_2450_0_16, NULL, &direction_enemybuoybullet_2450_0_0, &direction_enemybuoybullet_2450_0_0, &direction_enemybuoybullet_2450_0_0, &direction_enemybuoybullet_2450_0_0, &direction_enemybuoybullet_2450_0_0, &direction_enemybuoybullet_2450_0_0, &direction_enemybuoybullet_2450_0_0};
static Image* images_enemybuoybullet_2450_4_0[5];
static Direction direction_enemybuoybullet_2450_4_0 = {0, 50, 50, 3, 1, images_enemybuoybullet_2450_4_0, 5};
static Image* images_enemybuoybullet_2450_4_16[5];
static Direction direction_enemybuoybullet_2450_4_16 = {16, 50, 50, 3, 1, images_enemybuoybullet_2450_4_16, 5};
static Animation anim_enemybuoybullet_2450_4 = {&direction_enemybuoybullet_2450_4_0, &direction_enemybuoybullet_2450_4_0, &direction_enemybuoybullet_2450_4_0, &direction_enemybuoybullet_2450_4_0, &direction_enemybuoybullet_2450_4_0, &direction_enemybuoybullet_2450_4_0, &direction_enemybuoybullet_2450_4_0, &direction_enemybuoybullet_2450_4_0, NULL, &direction_enemybuoybullet_2450_4_16, &direction_enemybuoybullet_2450_4_16, &direction_enemybuoybullet_2450_4_16, &direction_enemybuoybullet_2450_4_16, &direction_enemybuoybullet_2450_4_16, &direction_enemybuoybullet_2450_4_16, &direction_enemybuoybullet_2450_4_16, &direction_enemybuoybullet_2450_4_16, &direction_enemybuoybullet_2450_4_16, &direction_enemybuoybullet_2450_4_16, &direction_enemybuoybullet_2450_4_16, &direction_enemybuoybullet_2450_4_16, &direction_enemybuoybullet_2450_4_16, &direction_enemybuoybullet_2450_4_16, &direction_enemybuoybullet_2450_4_16, NULL, &direction_enemybuoybullet_2450_4_0, &direction_enemybuoybullet_2450_4_0, &direction_enemybuoybullet_2450_4_0, &direction_enemybuoybullet_2450_4_0, &direction_enemybuoybullet_2450_4_0, &direction_enemybuoybullet_2450_4_0, &direction_enemybuoybullet_2450_4_0};
static Animation * anim_array_enemybuoybullet_2450[5] = {&anim_enemybuoybullet_2450_0, NULL, NULL, NULL, &anim_enemybuoybullet_2450_4};
static Animations anim_enemybuoybullet_2450 = {5, &anim_array_enemybuoybullet_2450[0]};
static bool anim_enemybuoybullet_2450_initialized;
class EnemyBuoyBullet_2450 : public Active
{
public:
    EnemyBuoyBullet_2450(int x, int y) : Active(x, y, EnemyBuoyBullet_2450_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_BuoyBullet", 16);
#endif
        this->animations = &anim_enemybuoybullet_2450;
        if (!anim_enemybuoybullet_2450_initialized) {
            anim_enemybuoybullet_2450_initialized = true;
            images_enemybuoybullet_2450_0_0[0] = get_internal_image(8760);
            images_enemybuoybullet_2450_0_0[1] = get_internal_image(8758);
            images_enemybuoybullet_2450_0_0[2] = get_internal_image(8759);
            images_enemybuoybullet_2450_0_0[3] = get_internal_image(8886);
            images_enemybuoybullet_2450_0_0[4] = get_internal_image(8734);
            images_enemybuoybullet_2450_0_16[0] = get_internal_image(8732);
            images_enemybuoybullet_2450_0_16[1] = get_internal_image(8761);
            images_enemybuoybullet_2450_0_16[2] = get_internal_image(8762);
            images_enemybuoybullet_2450_0_16[3] = get_internal_image(8887);
            images_enemybuoybullet_2450_0_16[4] = get_internal_image(8883);
            images_enemybuoybullet_2450_4_0[0] = get_internal_image(8734);
            images_enemybuoybullet_2450_4_0[1] = get_internal_image(8733);
            images_enemybuoybullet_2450_4_0[2] = get_internal_image(8759);
            images_enemybuoybullet_2450_4_0[3] = get_internal_image(8758);
            images_enemybuoybullet_2450_4_0[4] = get_internal_image(8760);
            images_enemybuoybullet_2450_4_16[0] = get_internal_image(8883);
            images_enemybuoybullet_2450_4_16[1] = get_internal_image(8880);
            images_enemybuoybullet_2450_4_16[2] = get_internal_image(8762);
            images_enemybuoybullet_2450_4_16[3] = get_internal_image(8761);
            images_enemybuoybullet_2450_4_16[4] = get_internal_image(8732);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemybuoybullet_2450(int x, int y)
{
    return new (Active::pool.create()) EnemyBuoyBullet_2450(x, y);
}
static Image* images_enemybuoybullet2_2451_0_16[5];
static Direction direction_enemybuoybullet2_2451_0_16 = {16, 50, 50, 3, -1, images_enemybuoybullet2_2451_0_16, 5};
static Animation anim_enemybuoybullet2_2451_0 = {NULL, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16, &direction_enemybuoybullet2_2451_0_16};
static Image* images_enemybuoybullet2_2451_4_16[5];
static Direction direction_enemybuoybullet2_2451_4_16 = {16, 50, 50, 3, 1, images_enemybuoybullet2_2451_4_16, 5};
static Animation anim_enemybuoybullet2_2451_4 = {NULL, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16, &direction_enemybuoybullet2_2451_4_16};
static Animation * anim_array_enemybuoybullet2_2451[5] = {&anim_enemybuoybullet2_2451_0, NULL, NULL, NULL, &anim_enemybuoybullet2_2451_4};
static Animations anim_enemybuoybullet2_2451 = {5, &anim_array_enemybuoybullet2_2451[0]};
static bool anim_enemybuoybullet2_2451_initialized;
class EnemyBuoyBullet2_2451 : public Active
{
public:
    EnemyBuoyBullet2_2451(int x, int y) : Active(x, y, EnemyBuoyBullet2_2451_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_BuoyBullet 2", 18);
#endif
        this->animations = &anim_enemybuoybullet2_2451;
        if (!anim_enemybuoybullet2_2451_initialized) {
            anim_enemybuoybullet2_2451_initialized = true;
            images_enemybuoybullet2_2451_0_16[0] = get_internal_image(8732);
            images_enemybuoybullet2_2451_0_16[1] = get_internal_image(8761);
            images_enemybuoybullet2_2451_0_16[2] = get_internal_image(8762);
            images_enemybuoybullet2_2451_0_16[3] = get_internal_image(8887);
            images_enemybuoybullet2_2451_0_16[4] = get_internal_image(8883);
            images_enemybuoybullet2_2451_4_16[0] = get_internal_image(8883);
            images_enemybuoybullet2_2451_4_16[1] = get_internal_image(8880);
            images_enemybuoybullet2_2451_4_16[2] = get_internal_image(8762);
            images_enemybuoybullet2_2451_4_16[3] = get_internal_image(8761);
            images_enemybuoybullet2_2451_4_16[4] = get_internal_image(8732);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemybuoybullet2_2451(int x, int y)
{
    return new (Active::pool.create()) EnemyBuoyBullet2_2451(x, y);
}
static Image* images_gimmickflyingseed_2452_0_0[1];
static Direction direction_gimmickflyingseed_2452_0_0 = {0, 50, 50, 0, 1, images_gimmickflyingseed_2452_0_0, 1};
static Animation anim_gimmickflyingseed_2452_0 = {&direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, NULL, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0, &direction_gimmickflyingseed_2452_0_0};
static Animation * anim_array_gimmickflyingseed_2452[1] = {&anim_gimmickflyingseed_2452_0};
static Animations anim_gimmickflyingseed_2452 = {1, &anim_array_gimmickflyingseed_2452[0]};
static bool anim_gimmickflyingseed_2452_initialized;
class GimmickFlyingSeed_2452 : public Active
{
public:
    GimmickFlyingSeed_2452(int x, int y) : Active(x, y, GimmickFlyingSeed_2452_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_FlyingSeed", 18);
#endif
        this->animations = &anim_gimmickflyingseed_2452;
        if (!anim_gimmickflyingseed_2452_initialized) {
            anim_gimmickflyingseed_2452_initialized = true;
            images_gimmickflyingseed_2452_0_0[0] = get_internal_image(1658);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 3);
        alterables->values.set(3, -2);
        alterables->values.set(5, 2);
    }
};
FrameObject * create_gimmickflyingseed_2452(int x, int y)
{
    return new (Active::pool.create()) GimmickFlyingSeed_2452(x, y);
}
static Image* images_enemysharktorpedo2_2453_0_0[2];
static Direction direction_enemysharktorpedo2_2453_0_0 = {0, 20, 20, 0, -1, images_enemysharktorpedo2_2453_0_0, 2};
static Animation anim_enemysharktorpedo2_2453_0 = {&direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, NULL, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0, &direction_enemysharktorpedo2_2453_0_0};
static Animation * anim_array_enemysharktorpedo2_2453[1] = {&anim_enemysharktorpedo2_2453_0};
static Animations anim_enemysharktorpedo2_2453 = {1, &anim_array_enemysharktorpedo2_2453[0]};
static bool anim_enemysharktorpedo2_2453_initialized;
class EnemySharkTorpedo2_2453 : public Active
{
public:
    EnemySharkTorpedo2_2453(int x, int y) : Active(x, y, EnemySharkTorpedo2_2453_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_SharkTorpedo 2", 20);
#endif
        this->animations = &anim_enemysharktorpedo2_2453;
        if (!anim_enemysharktorpedo2_2453_initialized) {
            anim_enemysharktorpedo2_2453_initialized = true;
            images_enemysharktorpedo2_2453_0_0[0] = get_internal_image(46);
            images_enemysharktorpedo2_2453_0_0[1] = get_internal_image(10602);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, -4);
    }
};
FrameObject * create_enemysharktorpedo2_2453(int x, int y)
{
    return new (Active::pool.create()) EnemySharkTorpedo2_2453(x, y);
}
static Image* images_bosshovercopsiren4_2454_0_0[2];
static Direction direction_bosshovercopsiren4_2454_0_0 = {0, 50, 50, 0, -1, images_bosshovercopsiren4_2454_0_0, 2};
static Animation anim_bosshovercopsiren4_2454_0 = {&direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, NULL, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0, &direction_bosshovercopsiren4_2454_0_0};
static Animation * anim_array_bosshovercopsiren4_2454[1] = {&anim_bosshovercopsiren4_2454_0};
static Animations anim_bosshovercopsiren4_2454 = {1, &anim_array_bosshovercopsiren4_2454[0]};
static bool anim_bosshovercopsiren4_2454_initialized;
class BossHoverCopSiren4_2454 : public Active
{
public:
    BossHoverCopSiren4_2454(int x, int y) : Active(x, y, BossHoverCopSiren4_2454_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopSiren 4", 20);
#endif
        this->animations = &anim_bosshovercopsiren4_2454;
        if (!anim_bosshovercopsiren4_2454_initialized) {
            anim_bosshovercopsiren4_2454_initialized = true;
            images_bosshovercopsiren4_2454_0_0[0] = get_internal_image(516);
            images_bosshovercopsiren4_2454_0_0[1] = get_internal_image(2291);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosshovercopsiren4_2454(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopSiren4_2454(x, y);
}
static Image* images_bosshovercopsiren3_2455_0_0[2];
static Direction direction_bosshovercopsiren3_2455_0_0 = {0, 50, 50, 0, -1, images_bosshovercopsiren3_2455_0_0, 2};
static Animation anim_bosshovercopsiren3_2455_0 = {&direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, NULL, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0, &direction_bosshovercopsiren3_2455_0_0};
static Animation * anim_array_bosshovercopsiren3_2455[1] = {&anim_bosshovercopsiren3_2455_0};
static Animations anim_bosshovercopsiren3_2455 = {1, &anim_array_bosshovercopsiren3_2455[0]};
static bool anim_bosshovercopsiren3_2455_initialized;
class BossHoverCopSiren3_2455 : public Active
{
public:
    BossHoverCopSiren3_2455(int x, int y) : Active(x, y, BossHoverCopSiren3_2455_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopSiren 3", 20);
#endif
        set_visible(false);
        this->animations = &anim_bosshovercopsiren3_2455;
        if (!anim_bosshovercopsiren3_2455_initialized) {
            anim_bosshovercopsiren3_2455_initialized = true;
            images_bosshovercopsiren3_2455_0_0[0] = get_internal_image(2292);
            images_bosshovercopsiren3_2455_0_0[1] = get_internal_image(2524);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosshovercopsiren3_2455(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopSiren3_2455(x, y);
}
static Image* images_bosshovercopturbine2_2456_0_0[1];
static Direction direction_bosshovercopturbine2_2456_0_0 = {0, 50, 50, 0, 1, images_bosshovercopturbine2_2456_0_0, 1};
static Image* images_bosshovercopturbine2_2456_0_16[1];
static Direction direction_bosshovercopturbine2_2456_0_16 = {16, 50, 50, 0, 1, images_bosshovercopturbine2_2456_0_16, 1};
static Animation anim_bosshovercopturbine2_2456_0 = {&direction_bosshovercopturbine2_2456_0_0, &direction_bosshovercopturbine2_2456_0_0, &direction_bosshovercopturbine2_2456_0_0, &direction_bosshovercopturbine2_2456_0_0, &direction_bosshovercopturbine2_2456_0_0, &direction_bosshovercopturbine2_2456_0_0, &direction_bosshovercopturbine2_2456_0_0, &direction_bosshovercopturbine2_2456_0_0, NULL, &direction_bosshovercopturbine2_2456_0_16, &direction_bosshovercopturbine2_2456_0_16, &direction_bosshovercopturbine2_2456_0_16, &direction_bosshovercopturbine2_2456_0_16, &direction_bosshovercopturbine2_2456_0_16, &direction_bosshovercopturbine2_2456_0_16, &direction_bosshovercopturbine2_2456_0_16, &direction_bosshovercopturbine2_2456_0_16, &direction_bosshovercopturbine2_2456_0_16, &direction_bosshovercopturbine2_2456_0_16, &direction_bosshovercopturbine2_2456_0_16, &direction_bosshovercopturbine2_2456_0_16, &direction_bosshovercopturbine2_2456_0_16, &direction_bosshovercopturbine2_2456_0_16, &direction_bosshovercopturbine2_2456_0_16, NULL, &direction_bosshovercopturbine2_2456_0_0, &direction_bosshovercopturbine2_2456_0_0, &direction_bosshovercopturbine2_2456_0_0, &direction_bosshovercopturbine2_2456_0_0, &direction_bosshovercopturbine2_2456_0_0, &direction_bosshovercopturbine2_2456_0_0, &direction_bosshovercopturbine2_2456_0_0};
static Animation * anim_array_bosshovercopturbine2_2456[1] = {&anim_bosshovercopturbine2_2456_0};
static Animations anim_bosshovercopturbine2_2456 = {1, &anim_array_bosshovercopturbine2_2456[0]};
static bool anim_bosshovercopturbine2_2456_initialized;
class BossHoverCopTurbine2_2456 : public Active
{
public:
    BossHoverCopTurbine2_2456(int x, int y) : Active(x, y, BossHoverCopTurbine2_2456_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopTurbine 2", 22);
#endif
        this->animations = &anim_bosshovercopturbine2_2456;
        if (!anim_bosshovercopturbine2_2456_initialized) {
            anim_bosshovercopturbine2_2456_initialized = true;
            images_bosshovercopturbine2_2456_0_0[0] = get_internal_image(12268);
            images_bosshovercopturbine2_2456_0_16[0] = get_internal_image(12269);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
    }
};
FrameObject * create_bosshovercopturbine2_2456(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopTurbine2_2456(x, y);
}
static Image* images_bosshovercop_2457_0_0[4];
static Direction direction_bosshovercop_2457_0_0 = {0, 0, 0, 0, 1, images_bosshovercop_2457_0_0, 4};
static Image* images_bosshovercop_2457_0_16[1];
static Direction direction_bosshovercop_2457_0_16 = {16, 0, 0, 0, 1, images_bosshovercop_2457_0_16, 1};
static Animation anim_bosshovercop_2457_0 = {&direction_bosshovercop_2457_0_0, &direction_bosshovercop_2457_0_0, &direction_bosshovercop_2457_0_0, &direction_bosshovercop_2457_0_0, &direction_bosshovercop_2457_0_0, &direction_bosshovercop_2457_0_0, &direction_bosshovercop_2457_0_0, &direction_bosshovercop_2457_0_0, NULL, &direction_bosshovercop_2457_0_16, &direction_bosshovercop_2457_0_16, &direction_bosshovercop_2457_0_16, &direction_bosshovercop_2457_0_16, &direction_bosshovercop_2457_0_16, &direction_bosshovercop_2457_0_16, &direction_bosshovercop_2457_0_16, &direction_bosshovercop_2457_0_16, &direction_bosshovercop_2457_0_16, &direction_bosshovercop_2457_0_16, &direction_bosshovercop_2457_0_16, &direction_bosshovercop_2457_0_16, &direction_bosshovercop_2457_0_16, &direction_bosshovercop_2457_0_16, &direction_bosshovercop_2457_0_16, NULL, &direction_bosshovercop_2457_0_0, &direction_bosshovercop_2457_0_0, &direction_bosshovercop_2457_0_0, &direction_bosshovercop_2457_0_0, &direction_bosshovercop_2457_0_0, &direction_bosshovercop_2457_0_0, &direction_bosshovercop_2457_0_0};
static Image* images_bosshovercop_2457_7_0[2];
static Direction direction_bosshovercop_2457_7_0 = {0, 15, 15, 0, -1, images_bosshovercop_2457_7_0, 2};
static Image* images_bosshovercop_2457_7_8[2];
static Direction direction_bosshovercop_2457_7_8 = {8, 50, 50, 0, 1, images_bosshovercop_2457_7_8, 2};
static Image* images_bosshovercop_2457_7_16[2];
static Direction direction_bosshovercop_2457_7_16 = {16, 15, 15, 0, -1, images_bosshovercop_2457_7_16, 2};
static Animation anim_bosshovercop_2457_7 = {&direction_bosshovercop_2457_7_0, &direction_bosshovercop_2457_7_0, &direction_bosshovercop_2457_7_0, &direction_bosshovercop_2457_7_0, NULL, &direction_bosshovercop_2457_7_8, &direction_bosshovercop_2457_7_8, &direction_bosshovercop_2457_7_8, &direction_bosshovercop_2457_7_8, &direction_bosshovercop_2457_7_8, &direction_bosshovercop_2457_7_8, &direction_bosshovercop_2457_7_8, NULL, &direction_bosshovercop_2457_7_16, &direction_bosshovercop_2457_7_16, &direction_bosshovercop_2457_7_16, &direction_bosshovercop_2457_7_16, &direction_bosshovercop_2457_7_16, &direction_bosshovercop_2457_7_16, &direction_bosshovercop_2457_7_16, &direction_bosshovercop_2457_7_16, &direction_bosshovercop_2457_7_16, &direction_bosshovercop_2457_7_16, &direction_bosshovercop_2457_7_16, NULL, &direction_bosshovercop_2457_7_0, &direction_bosshovercop_2457_7_0, &direction_bosshovercop_2457_7_0, &direction_bosshovercop_2457_7_0, &direction_bosshovercop_2457_7_0, &direction_bosshovercop_2457_7_0, &direction_bosshovercop_2457_7_0};
static Animation * anim_array_bosshovercop_2457[8] = {&anim_bosshovercop_2457_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosshovercop_2457_7};
static Animations anim_bosshovercop_2457 = {8, &anim_array_bosshovercop_2457[0]};
static bool anim_bosshovercop_2457_initialized;
class BossHoverCop_2457 : public Active
{
public:
    BossHoverCop_2457(int x, int y) : Active(x, y, BossHoverCop_2457_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCop", 13);
#endif
        this->animations = &anim_bosshovercop_2457;
        if (!anim_bosshovercop_2457_initialized) {
            anim_bosshovercop_2457_initialized = true;
            images_bosshovercop_2457_0_0[0] = get_internal_image(12337);
            images_bosshovercop_2457_0_0[1] = get_internal_image(3149);
            images_bosshovercop_2457_0_0[2] = get_internal_image(12340);
            images_bosshovercop_2457_0_0[3] = get_internal_image(4098);
            images_bosshovercop_2457_0_16[0] = get_internal_image(12354);
            images_bosshovercop_2457_7_0[0] = get_internal_image(12355);
            images_bosshovercop_2457_7_0[1] = get_internal_image(12359);
            images_bosshovercop_2457_7_8[0] = get_internal_image(12356);
            images_bosshovercop_2457_7_8[1] = get_internal_image(12357);
            images_bosshovercop_2457_7_16[0] = get_internal_image(12358);
            images_bosshovercop_2457_7_16[1] = get_internal_image(12360);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 1);
        alterables->values.set(7, 4);
        alterables->values.set(9, -56);
    }
};
FrameObject * create_bosshovercop_2457(int x, int y)
{
    return new (Active::pool.create()) BossHoverCop_2457(x, y);
}
static Image* images_bosshovercopturbine1_2458_0_0[1];
static Direction direction_bosshovercopturbine1_2458_0_0 = {0, 50, 50, 0, 1, images_bosshovercopturbine1_2458_0_0, 1};
static Image* images_bosshovercopturbine1_2458_0_16[1];
static Direction direction_bosshovercopturbine1_2458_0_16 = {16, 50, 50, 0, 1, images_bosshovercopturbine1_2458_0_16, 1};
static Animation anim_bosshovercopturbine1_2458_0 = {&direction_bosshovercopturbine1_2458_0_0, &direction_bosshovercopturbine1_2458_0_0, &direction_bosshovercopturbine1_2458_0_0, &direction_bosshovercopturbine1_2458_0_0, &direction_bosshovercopturbine1_2458_0_0, &direction_bosshovercopturbine1_2458_0_0, &direction_bosshovercopturbine1_2458_0_0, &direction_bosshovercopturbine1_2458_0_0, NULL, &direction_bosshovercopturbine1_2458_0_16, &direction_bosshovercopturbine1_2458_0_16, &direction_bosshovercopturbine1_2458_0_16, &direction_bosshovercopturbine1_2458_0_16, &direction_bosshovercopturbine1_2458_0_16, &direction_bosshovercopturbine1_2458_0_16, &direction_bosshovercopturbine1_2458_0_16, &direction_bosshovercopturbine1_2458_0_16, &direction_bosshovercopturbine1_2458_0_16, &direction_bosshovercopturbine1_2458_0_16, &direction_bosshovercopturbine1_2458_0_16, &direction_bosshovercopturbine1_2458_0_16, &direction_bosshovercopturbine1_2458_0_16, &direction_bosshovercopturbine1_2458_0_16, &direction_bosshovercopturbine1_2458_0_16, NULL, &direction_bosshovercopturbine1_2458_0_0, &direction_bosshovercopturbine1_2458_0_0, &direction_bosshovercopturbine1_2458_0_0, &direction_bosshovercopturbine1_2458_0_0, &direction_bosshovercopturbine1_2458_0_0, &direction_bosshovercopturbine1_2458_0_0, &direction_bosshovercopturbine1_2458_0_0};
static Animation * anim_array_bosshovercopturbine1_2458[1] = {&anim_bosshovercopturbine1_2458_0};
static Animations anim_bosshovercopturbine1_2458 = {1, &anim_array_bosshovercopturbine1_2458[0]};
static bool anim_bosshovercopturbine1_2458_initialized;
class BossHoverCopTurbine1_2458 : public Active
{
public:
    BossHoverCopTurbine1_2458(int x, int y) : Active(x, y, BossHoverCopTurbine1_2458_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopTurbine 1", 22);
#endif
        this->animations = &anim_bosshovercopturbine1_2458;
        if (!anim_bosshovercopturbine1_2458_initialized) {
            anim_bosshovercopturbine1_2458_initialized = true;
            images_bosshovercopturbine1_2458_0_0[0] = get_internal_image(12266);
            images_bosshovercopturbine1_2458_0_16[0] = get_internal_image(12267);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
    }
};
FrameObject * create_bosshovercopturbine1_2458(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopTurbine1_2458(x, y);
}
static Image* images_bosshovercoppropellor_2459_0_0[1];
static Direction direction_bosshovercoppropellor_2459_0_0 = {0, 50, 50, 0, 1, images_bosshovercoppropellor_2459_0_0, 1};
static Animation anim_bosshovercoppropellor_2459_0 = {&direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, NULL, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0, &direction_bosshovercoppropellor_2459_0_0};
static Animation * anim_array_bosshovercoppropellor_2459[1] = {&anim_bosshovercoppropellor_2459_0};
static Animations anim_bosshovercoppropellor_2459 = {1, &anim_array_bosshovercoppropellor_2459[0]};
static bool anim_bosshovercoppropellor_2459_initialized;
class BossHoverCopPropellor_2459 : public Active
{
public:
    BossHoverCopPropellor_2459(int x, int y) : Active(x, y, BossHoverCopPropellor_2459_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopPropellor", 22);
#endif
        this->animations = &anim_bosshovercoppropellor_2459;
        if (!anim_bosshovercoppropellor_2459_initialized) {
            anim_bosshovercoppropellor_2459_initialized = true;
            images_bosshovercoppropellor_2459_0_0[0] = get_internal_image(4400);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosshovercoppropellor_2459(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopPropellor_2459(x, y);
}
static Image* images_bosshovercoppropellor2_2460_0_0[1];
static Direction direction_bosshovercoppropellor2_2460_0_0 = {0, 50, 50, 0, 1, images_bosshovercoppropellor2_2460_0_0, 1};
static Animation anim_bosshovercoppropellor2_2460_0 = {&direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, NULL, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0, &direction_bosshovercoppropellor2_2460_0_0};
static Animation * anim_array_bosshovercoppropellor2_2460[1] = {&anim_bosshovercoppropellor2_2460_0};
static Animations anim_bosshovercoppropellor2_2460 = {1, &anim_array_bosshovercoppropellor2_2460[0]};
static bool anim_bosshovercoppropellor2_2460_initialized;
class BossHoverCopPropellor2_2460 : public Active
{
public:
    BossHoverCopPropellor2_2460(int x, int y) : Active(x, y, BossHoverCopPropellor2_2460_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopPropellor 2", 24);
#endif
        this->animations = &anim_bosshovercoppropellor2_2460;
        if (!anim_bosshovercoppropellor2_2460_initialized) {
            anim_bosshovercoppropellor2_2460_initialized = true;
            images_bosshovercoppropellor2_2460_0_0[0] = get_internal_image(4400);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosshovercoppropellor2_2460(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopPropellor2_2460(x, y);
}
static Image* images_bosshovercopsiren1_2461_0_0[2];
static Direction direction_bosshovercopsiren1_2461_0_0 = {0, 50, 50, 0, -1, images_bosshovercopsiren1_2461_0_0, 2};
static Animation anim_bosshovercopsiren1_2461_0 = {&direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, NULL, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0, &direction_bosshovercopsiren1_2461_0_0};
static Animation * anim_array_bosshovercopsiren1_2461[1] = {&anim_bosshovercopsiren1_2461_0};
static Animations anim_bosshovercopsiren1_2461 = {1, &anim_array_bosshovercopsiren1_2461[0]};
static bool anim_bosshovercopsiren1_2461_initialized;
class BossHoverCopSiren1_2461 : public Active
{
public:
    BossHoverCopSiren1_2461(int x, int y) : Active(x, y, BossHoverCopSiren1_2461_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopSiren 1", 20);
#endif
        this->animations = &anim_bosshovercopsiren1_2461;
        if (!anim_bosshovercopsiren1_2461_initialized) {
            anim_bosshovercopsiren1_2461_initialized = true;
            images_bosshovercopsiren1_2461_0_0[0] = get_internal_image(2292);
            images_bosshovercopsiren1_2461_0_0[1] = get_internal_image(2524);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosshovercopsiren1_2461(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopSiren1_2461(x, y);
}
static Image* images_bosshovercopsiren2_2462_0_0[2];
static Direction direction_bosshovercopsiren2_2462_0_0 = {0, 50, 50, 0, -1, images_bosshovercopsiren2_2462_0_0, 2};
static Animation anim_bosshovercopsiren2_2462_0 = {&direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, NULL, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0, &direction_bosshovercopsiren2_2462_0_0};
static Animation * anim_array_bosshovercopsiren2_2462[1] = {&anim_bosshovercopsiren2_2462_0};
static Animations anim_bosshovercopsiren2_2462 = {1, &anim_array_bosshovercopsiren2_2462[0]};
static bool anim_bosshovercopsiren2_2462_initialized;
class BossHoverCopSiren2_2462 : public Active
{
public:
    BossHoverCopSiren2_2462(int x, int y) : Active(x, y, BossHoverCopSiren2_2462_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopSiren 2", 20);
#endif
        set_visible(false);
        this->animations = &anim_bosshovercopsiren2_2462;
        if (!anim_bosshovercopsiren2_2462_initialized) {
            anim_bosshovercopsiren2_2462_initialized = true;
            images_bosshovercopsiren2_2462_0_0[0] = get_internal_image(516);
            images_bosshovercopsiren2_2462_0_0[1] = get_internal_image(2291);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosshovercopsiren2_2462(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopSiren2_2462(x, y);
}
static Image* images_bossmeteor_2463_0_0[2];
static Direction direction_bossmeteor_2463_0_0 = {0, 50, 50, 0, -1, images_bossmeteor_2463_0_0, 2};
static Animation anim_bossmeteor_2463_0 = {&direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, NULL, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0, &direction_bossmeteor_2463_0_0};
static Animation * anim_array_bossmeteor_2463[1] = {&anim_bossmeteor_2463_0};
static Animations anim_bossmeteor_2463 = {1, &anim_array_bossmeteor_2463[0]};
static bool anim_bossmeteor_2463_initialized;
class BossMeteor_2463 : public Active
{
public:
    BossMeteor_2463(int x, int y) : Active(x, y, BossMeteor_2463_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Meteor", 11);
#endif
        this->animations = &anim_bossmeteor_2463;
        if (!anim_bossmeteor_2463_initialized) {
            anim_bossmeteor_2463_initialized = true;
            images_bossmeteor_2463_0_0[0] = get_internal_image(4402);
            images_bossmeteor_2463_0_0[1] = get_internal_image(4415);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmeteor_2463(int x, int y)
{
    return new (Active::pool.create()) BossMeteor_2463(x, y);
}
static Image* images_gimmickbridgelog_2464_0_0[1];
static Direction direction_gimmickbridgelog_2464_0_0 = {0, 50, 50, 0, 1, images_gimmickbridgelog_2464_0_0, 1};
static Animation anim_gimmickbridgelog_2464_0 = {&direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, NULL, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0, &direction_gimmickbridgelog_2464_0_0};
static Animation * anim_array_gimmickbridgelog_2464[1] = {&anim_gimmickbridgelog_2464_0};
static Animations anim_gimmickbridgelog_2464 = {1, &anim_array_gimmickbridgelog_2464[0]};
static bool anim_gimmickbridgelog_2464_initialized;
class GimmickBridgeLog_2464 : public Active
{
public:
    GimmickBridgeLog_2464(int x, int y) : Active(x, y, GimmickBridgeLog_2464_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_Bridge_Log", 18);
#endif
        this->animations = &anim_gimmickbridgelog_2464;
        if (!anim_gimmickbridgelog_2464_initialized) {
            anim_gimmickbridgelog_2464_initialized = true;
            images_gimmickbridgelog_2464_0_0[0] = get_internal_image(11576);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickbridgelog_2464(int x, int y)
{
    return new (Active::pool.create()) GimmickBridgeLog_2464(x, y);
}
class JCBamboo3_2465 : public Backdrop
{
public:
    JCBamboo3_2465(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Bamboo3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BAMBOO3
        manager.frame->back_instances[BACK_ID_JC_BAMBOO3].push_back(this);
#endif
        image = get_internal_image(14356);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcbamboo3_2465(int x, int y)
{
    return new (Backdrop::pool.create()) JCBamboo3_2465(x, y);
}
class JCBamboo3_2466 : public Backdrop
{
public:
    JCBamboo3_2466(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Bamboo 3", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BAMBOO_3
        manager.frame->back_instances[BACK_ID_JC_BAMBOO_3].push_back(this);
#endif
        image = get_internal_image(14357);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcbamboo3_2466(int x, int y)
{
    return new (Backdrop::pool.create()) JCBamboo3_2466(x, y);
}
class JCBamboo4_2467 : public Backdrop
{
public:
    JCBamboo4_2467(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Bamboo4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BAMBOO4
        manager.frame->back_instances[BACK_ID_JC_BAMBOO4].push_back(this);
#endif
        image = get_internal_image(14355);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcbamboo4_2467(int x, int y)
{
    return new (Backdrop::pool.create()) JCBamboo4_2467(x, y);
}
class JCTreeTrunk_2468 : public Backdrop
{
public:
    JCTreeTrunk_2468(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_TreeTrunk", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_TREETRUNK
        manager.frame->back_instances[BACK_ID_JC_TREETRUNK].push_back(this);
#endif
        image = get_internal_image(16107);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jctreetrunk_2468(int x, int y)
{
    return new (Backdrop::pool.create()) JCTreeTrunk_2468(x, y);
}
class JCRockPillar1_2469 : public Backdrop
{
public:
    JCRockPillar1_2469(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_RockPillar 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_ROCKPILLAR_1
        manager.frame->back_instances[BACK_ID_JC_ROCKPILLAR_1].push_back(this);
#endif
        image = get_internal_image(16104);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcrockpillar1_2469(int x, int y)
{
    return new (Backdrop::pool.create()) JCRockPillar1_2469(x, y);
}
class JCRock1_2470 : public Backdrop
{
public:
    JCRock1_2470(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Rock 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_ROCK_1
        manager.frame->back_instances[BACK_ID_JC_ROCK_1].push_back(this);
#endif
        image = get_internal_image(5957);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcrock1_2470(int x, int y)
{
    return new (Backdrop::pool.create()) JCRock1_2470(x, y);
}
class JCRock2_2471 : public Backdrop
{
public:
    JCRock2_2471(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Rock 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_ROCK_2
        manager.frame->back_instances[BACK_ID_JC_ROCK_2].push_back(this);
#endif
        image = get_internal_image(6005);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcrock2_2471(int x, int y)
{
    return new (Backdrop::pool.create()) JCRock2_2471(x, y);
}
class JCBamboo1_2472 : public Backdrop
{
public:
    JCBamboo1_2472(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Bamboo1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BAMBOO1
        manager.frame->back_instances[BACK_ID_JC_BAMBOO1].push_back(this);
#endif
        image = get_internal_image(14352);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcbamboo1_2472(int x, int y)
{
    return new (Backdrop::pool.create()) JCBamboo1_2472(x, y);
}
class JCBamboo2_2473 : public Backdrop
{
public:
    JCBamboo2_2473(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Bamboo 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BAMBOO_2
        manager.frame->back_instances[BACK_ID_JC_BAMBOO_2].push_back(this);
#endif
        image = get_internal_image(14353);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcbamboo2_2473(int x, int y)
{
    return new (Backdrop::pool.create()) JCBamboo2_2473(x, y);
}
class JCPlant1_2474 : public Backdrop
{
public:
    JCPlant1_2474(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Plant 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_PLANT_1
        manager.frame->back_instances[BACK_ID_JC_PLANT_1].push_back(this);
#endif
        image = get_internal_image(16096);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcplant1_2474(int x, int y)
{
    return new (Backdrop::pool.create()) JCPlant1_2474(x, y);
}
class JCBamboo2_2475 : public Backdrop
{
public:
    JCBamboo2_2475(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Bamboo2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BAMBOO2
        manager.frame->back_instances[BACK_ID_JC_BAMBOO2].push_back(this);
#endif
        image = get_internal_image(14354);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcbamboo2_2475(int x, int y)
{
    return new (Backdrop::pool.create()) JCBamboo2_2475(x, y);
}
class JCPlanet4_2476 : public Backdrop
{
public:
    JCPlanet4_2476(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Planet 4", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_PLANET_4
        manager.frame->back_instances[BACK_ID_JC_PLANET_4].push_back(this);
#endif
        image = get_internal_image(16101);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcplanet4_2476(int x, int y)
{
    return new (Backdrop::pool.create()) JCPlanet4_2476(x, y);
}
class JCCoral1_2477 : public Backdrop
{
public:
    JCCoral1_2477(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Coral 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_CORAL_1
        manager.frame->back_instances[BACK_ID_JC_CORAL_1].push_back(this);
#endif
        image = get_internal_image(1659);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jccoral1_2477(int x, int y)
{
    return new (Backdrop::pool.create()) JCCoral1_2477(x, y);
}
class JCCoral2_2478 : public Backdrop
{
public:
    JCCoral2_2478(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Coral 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_CORAL_2
        manager.frame->back_instances[BACK_ID_JC_CORAL_2].push_back(this);
#endif
        image = get_internal_image(2378);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jccoral2_2478(int x, int y)
{
    return new (Backdrop::pool.create()) JCCoral2_2478(x, y);
}
class JCPlant3_2479 : public Backdrop
{
public:
    JCPlant3_2479(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Plant 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_PLANT_3
        manager.frame->back_instances[BACK_ID_JC_PLANT_3].push_back(this);
#endif
        image = get_internal_image(16098);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcplant3_2479(int x, int y)
{
    return new (Backdrop::pool.create()) JCPlant3_2479(x, y);
}
class JCPlant4_2480 : public Backdrop
{
public:
    JCPlant4_2480(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Plant 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_PLANT_4
        manager.frame->back_instances[BACK_ID_JC_PLANT_4].push_back(this);
#endif
        image = get_internal_image(16099);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcplant4_2480(int x, int y)
{
    return new (Backdrop::pool.create()) JCPlant4_2480(x, y);
}
class JCPlanet3_2481 : public Backdrop
{
public:
    JCPlanet3_2481(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Planet 3", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_PLANET_3
        manager.frame->back_instances[BACK_ID_JC_PLANET_3].push_back(this);
#endif
        image = get_internal_image(16100);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcplanet3_2481(int x, int y)
{
    return new (Backdrop::pool.create()) JCPlanet3_2481(x, y);
}
class JCRockPillar2_2482 : public Backdrop
{
public:
    JCRockPillar2_2482(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_RockPillar 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_ROCKPILLAR_2
        manager.frame->back_instances[BACK_ID_JC_ROCKPILLAR_2].push_back(this);
#endif
        image = get_internal_image(16105);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcrockpillar2_2482(int x, int y)
{
    return new (Backdrop::pool.create()) JCRockPillar2_2482(x, y);
}
static Image* images_gimmickleafplatformback_2483_0_0[1];
static Direction direction_gimmickleafplatformback_2483_0_0 = {0, 50, 50, 0, 1, images_gimmickleafplatformback_2483_0_0, 1};
static Animation anim_gimmickleafplatformback_2483_0 = {&direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, NULL, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0, &direction_gimmickleafplatformback_2483_0_0};
static Animation * anim_array_gimmickleafplatformback_2483[1] = {&anim_gimmickleafplatformback_2483_0};
static Animations anim_gimmickleafplatformback_2483 = {1, &anim_array_gimmickleafplatformback_2483[0]};
static bool anim_gimmickleafplatformback_2483_initialized;
class GimmickLeafPlatformBack_2483 : public Active
{
public:
    GimmickLeafPlatformBack_2483(int x, int y) : Active(x, y, GimmickLeafPlatformBack_2483_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_LeafPlatformBack", 24);
#endif
        this->animations = &anim_gimmickleafplatformback_2483;
        if (!anim_gimmickleafplatformback_2483_initialized) {
            anim_gimmickleafplatformback_2483_initialized = true;
            images_gimmickleafplatformback_2483_0_0[0] = get_internal_image(16077);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 90);
    }
};
FrameObject * create_gimmickleafplatformback_2483(int x, int y)
{
    return new (Active::pool.create()) GimmickLeafPlatformBack_2483(x, y);
}
static Image* images_gimmickleafplatform1_2484_0_0[1];
static Direction direction_gimmickleafplatform1_2484_0_0 = {0, 50, 50, 0, 1, images_gimmickleafplatform1_2484_0_0, 1};
static Animation anim_gimmickleafplatform1_2484_0 = {&direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, NULL, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0, &direction_gimmickleafplatform1_2484_0_0};
static Animation * anim_array_gimmickleafplatform1_2484[1] = {&anim_gimmickleafplatform1_2484_0};
static Animations anim_gimmickleafplatform1_2484 = {1, &anim_array_gimmickleafplatform1_2484[0]};
static bool anim_gimmickleafplatform1_2484_initialized;
class GimmickLeafPlatform1_2484 : public Active
{
public:
    GimmickLeafPlatform1_2484(int x, int y) : Active(x, y, GimmickLeafPlatform1_2484_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_LeafPlatform 1", 22);
#endif
        this->animations = &anim_gimmickleafplatform1_2484;
        if (!anim_gimmickleafplatform1_2484_initialized) {
            anim_gimmickleafplatform1_2484_initialized = true;
            images_gimmickleafplatform1_2484_0_0[0] = get_internal_image(16079);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickleafplatform1_2484(int x, int y)
{
    return new (Active::pool.create()) GimmickLeafPlatform1_2484(x, y);
}
static Image* images_gimmickleafplatform2_2485_0_0[1];
static Direction direction_gimmickleafplatform2_2485_0_0 = {0, 50, 50, 0, 1, images_gimmickleafplatform2_2485_0_0, 1};
static Animation anim_gimmickleafplatform2_2485_0 = {&direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, NULL, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0, &direction_gimmickleafplatform2_2485_0_0};
static Animation * anim_array_gimmickleafplatform2_2485[1] = {&anim_gimmickleafplatform2_2485_0};
static Animations anim_gimmickleafplatform2_2485 = {1, &anim_array_gimmickleafplatform2_2485[0]};
static bool anim_gimmickleafplatform2_2485_initialized;
class GimmickLeafPlatform2_2485 : public Active
{
public:
    GimmickLeafPlatform2_2485(int x, int y) : Active(x, y, GimmickLeafPlatform2_2485_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_LeafPlatform 2", 22);
#endif
        this->animations = &anim_gimmickleafplatform2_2485;
        if (!anim_gimmickleafplatform2_2485_initialized) {
            anim_gimmickleafplatform2_2485_initialized = true;
            images_gimmickleafplatform2_2485_0_0[0] = get_internal_image(16080);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickleafplatform2_2485(int x, int y)
{
    return new (Active::pool.create()) GimmickLeafPlatform2_2485(x, y);
}
static Image* images_jcwaterstream8_2486_0_0[6];
static Direction direction_jcwaterstream8_2486_0_0 = {0, 50, 50, 0, -1, images_jcwaterstream8_2486_0_0, 6};
static Animation anim_jcwaterstream8_2486_0 = {&direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, NULL, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0, &direction_jcwaterstream8_2486_0_0};
static Animation * anim_array_jcwaterstream8_2486[1] = {&anim_jcwaterstream8_2486_0};
static Animations anim_jcwaterstream8_2486 = {1, &anim_array_jcwaterstream8_2486[0]};
static bool anim_jcwaterstream8_2486_initialized;
class JCWaterStream8_2486 : public Active
{
public:
    JCWaterStream8_2486(int x, int y) : Active(x, y, JCWaterStream8_2486_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("JC_WaterStream 8", 16);
#endif
        this->animations = &anim_jcwaterstream8_2486;
        if (!anim_jcwaterstream8_2486_initialized) {
            anim_jcwaterstream8_2486_initialized = true;
            images_jcwaterstream8_2486_0_0[0] = get_internal_image(7455);
            images_jcwaterstream8_2486_0_0[1] = get_internal_image(22);
            images_jcwaterstream8_2486_0_0[2] = get_internal_image(7458);
            images_jcwaterstream8_2486_0_0[3] = get_internal_image(89);
            images_jcwaterstream8_2486_0_0[4] = get_internal_image(7862);
            images_jcwaterstream8_2486_0_0[5] = get_internal_image(2132);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_jcwaterstream8_2486(int x, int y)
{
    return new (Active::pool.create()) JCWaterStream8_2486(x, y);
}
static Image* images_jcwaterstream7_2487_0_0[6];
static Direction direction_jcwaterstream7_2487_0_0 = {0, 50, 50, 0, -1, images_jcwaterstream7_2487_0_0, 6};
static Animation anim_jcwaterstream7_2487_0 = {&direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, NULL, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0, &direction_jcwaterstream7_2487_0_0};
static Animation * anim_array_jcwaterstream7_2487[1] = {&anim_jcwaterstream7_2487_0};
static Animations anim_jcwaterstream7_2487 = {1, &anim_array_jcwaterstream7_2487[0]};
static bool anim_jcwaterstream7_2487_initialized;
class JCWaterStream7_2487 : public Active
{
public:
    JCWaterStream7_2487(int x, int y) : Active(x, y, JCWaterStream7_2487_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("JC_WaterStream 7", 16);
#endif
        this->animations = &anim_jcwaterstream7_2487;
        if (!anim_jcwaterstream7_2487_initialized) {
            anim_jcwaterstream7_2487_initialized = true;
            images_jcwaterstream7_2487_0_0[0] = get_internal_image(7966);
            images_jcwaterstream7_2487_0_0[1] = get_internal_image(2133);
            images_jcwaterstream7_2487_0_0[2] = get_internal_image(7965);
            images_jcwaterstream7_2487_0_0[3] = get_internal_image(2545);
            images_jcwaterstream7_2487_0_0[4] = get_internal_image(7967);
            images_jcwaterstream7_2487_0_0[5] = get_internal_image(2843);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_jcwaterstream7_2487(int x, int y)
{
    return new (Active::pool.create()) JCWaterStream7_2487(x, y);
}
static Image* images_jcslidingplatformmask_2488_0_0[1];
static Direction direction_jcslidingplatformmask_2488_0_0 = {0, 100, 100, 0, 1, images_jcslidingplatformmask_2488_0_0, 1};
static Animation anim_jcslidingplatformmask_2488_0 = {&direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, NULL, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0, &direction_jcslidingplatformmask_2488_0_0};
static Animation * anim_array_jcslidingplatformmask_2488[1] = {&anim_jcslidingplatformmask_2488_0};
static Animations anim_jcslidingplatformmask_2488 = {1, &anim_array_jcslidingplatformmask_2488[0]};
static bool anim_jcslidingplatformmask_2488_initialized;
class JCSlidingPlatformMask_2488 : public Active
{
public:
    JCSlidingPlatformMask_2488(int x, int y) : Active(x, y, JCSlidingPlatformMask_2488_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("JC_SlidingPlatformMask", 22);
#endif
        this->animations = &anim_jcslidingplatformmask_2488;
        if (!anim_jcslidingplatformmask_2488_initialized) {
            anim_jcslidingplatformmask_2488_initialized = true;
            images_jcslidingplatformmask_2488_0_0[0] = get_internal_image(14718);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jcslidingplatformmask_2488(int x, int y)
{
    return new (Active::pool.create()) JCSlidingPlatformMask_2488(x, y);
}
static Image* images_enemyplantturretusstalk_2489_0_0[1];
static Direction direction_enemyplantturretusstalk_2489_0_0 = {0, 50, 50, 0, 1, images_enemyplantturretusstalk_2489_0_0, 1};
static Animation anim_enemyplantturretusstalk_2489_0 = {&direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, NULL, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0, &direction_enemyplantturretusstalk_2489_0_0};
static Animation * anim_array_enemyplantturretusstalk_2489[1] = {&anim_enemyplantturretusstalk_2489_0};
static Animations anim_enemyplantturretusstalk_2489 = {1, &anim_array_enemyplantturretusstalk_2489[0]};
static bool anim_enemyplantturretusstalk_2489_initialized;
class EnemyPlantTurretusStalk_2489 : public Active
{
public:
    EnemyPlantTurretusStalk_2489(int x, int y) : Active(x, y, EnemyPlantTurretusStalk_2489_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_PlantTurretusStalk", 24);
#endif
        this->animations = &anim_enemyplantturretusstalk_2489;
        if (!anim_enemyplantturretusstalk_2489_initialized) {
            anim_enemyplantturretusstalk_2489_initialized = true;
            images_enemyplantturretusstalk_2489_0_0[0] = get_internal_image(8499);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemyplantturretusstalk_2489(int x, int y)
{
    return new (Active::pool.create()) EnemyPlantTurretusStalk_2489(x, y);
}
static Image* images_enemyplantturretus_2490_0_0[1];
static Direction direction_enemyplantturretus_2490_0_0 = {0, 25, 25, 0, -1, images_enemyplantturretus_2490_0_0, 1};
static Image* images_enemyplantturretus_2490_0_16[1];
static Direction direction_enemyplantturretus_2490_0_16 = {16, 25, 25, 0, -1, images_enemyplantturretus_2490_0_16, 1};
static Animation anim_enemyplantturretus_2490_0 = {&direction_enemyplantturretus_2490_0_0, &direction_enemyplantturretus_2490_0_0, &direction_enemyplantturretus_2490_0_0, &direction_enemyplantturretus_2490_0_0, &direction_enemyplantturretus_2490_0_0, &direction_enemyplantturretus_2490_0_0, &direction_enemyplantturretus_2490_0_0, &direction_enemyplantturretus_2490_0_0, NULL, &direction_enemyplantturretus_2490_0_16, &direction_enemyplantturretus_2490_0_16, &direction_enemyplantturretus_2490_0_16, &direction_enemyplantturretus_2490_0_16, &direction_enemyplantturretus_2490_0_16, &direction_enemyplantturretus_2490_0_16, &direction_enemyplantturretus_2490_0_16, &direction_enemyplantturretus_2490_0_16, &direction_enemyplantturretus_2490_0_16, &direction_enemyplantturretus_2490_0_16, &direction_enemyplantturretus_2490_0_16, &direction_enemyplantturretus_2490_0_16, &direction_enemyplantturretus_2490_0_16, &direction_enemyplantturretus_2490_0_16, &direction_enemyplantturretus_2490_0_16, NULL, &direction_enemyplantturretus_2490_0_0, &direction_enemyplantturretus_2490_0_0, &direction_enemyplantturretus_2490_0_0, &direction_enemyplantturretus_2490_0_0, &direction_enemyplantturretus_2490_0_0, &direction_enemyplantturretus_2490_0_0, &direction_enemyplantturretus_2490_0_0};
static Image* images_enemyplantturretus_2490_7_0[10];
static Direction direction_enemyplantturretus_2490_7_0 = {0, 35, 35, 0, 1, images_enemyplantturretus_2490_7_0, 10};
static Image* images_enemyplantturretus_2490_7_16[10];
static Direction direction_enemyplantturretus_2490_7_16 = {16, 35, 35, 0, 1, images_enemyplantturretus_2490_7_16, 10};
static Animation anim_enemyplantturretus_2490_7 = {&direction_enemyplantturretus_2490_7_0, &direction_enemyplantturretus_2490_7_0, &direction_enemyplantturretus_2490_7_0, &direction_enemyplantturretus_2490_7_0, &direction_enemyplantturretus_2490_7_0, &direction_enemyplantturretus_2490_7_0, &direction_enemyplantturretus_2490_7_0, &direction_enemyplantturretus_2490_7_0, NULL, &direction_enemyplantturretus_2490_7_16, &direction_enemyplantturretus_2490_7_16, &direction_enemyplantturretus_2490_7_16, &direction_enemyplantturretus_2490_7_16, &direction_enemyplantturretus_2490_7_16, &direction_enemyplantturretus_2490_7_16, &direction_enemyplantturretus_2490_7_16, &direction_enemyplantturretus_2490_7_16, &direction_enemyplantturretus_2490_7_16, &direction_enemyplantturretus_2490_7_16, &direction_enemyplantturretus_2490_7_16, &direction_enemyplantturretus_2490_7_16, &direction_enemyplantturretus_2490_7_16, &direction_enemyplantturretus_2490_7_16, &direction_enemyplantturretus_2490_7_16, NULL, &direction_enemyplantturretus_2490_7_0, &direction_enemyplantturretus_2490_7_0, &direction_enemyplantturretus_2490_7_0, &direction_enemyplantturretus_2490_7_0, &direction_enemyplantturretus_2490_7_0, &direction_enemyplantturretus_2490_7_0, &direction_enemyplantturretus_2490_7_0};
static Animation * anim_array_enemyplantturretus_2490[8] = {&anim_enemyplantturretus_2490_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyplantturretus_2490_7};
static Animations anim_enemyplantturretus_2490 = {8, &anim_array_enemyplantturretus_2490[0]};
static bool anim_enemyplantturretus_2490_initialized;
class EnemyPlantTurretus_2490 : public Active
{
public:
    EnemyPlantTurretus_2490(int x, int y) : Active(x, y, EnemyPlantTurretus_2490_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_PlantTurretus", 19);
#endif
        this->animations = &anim_enemyplantturretus_2490;
        if (!anim_enemyplantturretus_2490_initialized) {
            anim_enemyplantturretus_2490_initialized = true;
            images_enemyplantturretus_2490_0_0[0] = get_internal_image(3153);
            images_enemyplantturretus_2490_0_16[0] = get_internal_image(12199);
            images_enemyplantturretus_2490_7_0[0] = get_internal_image(3153);
            images_enemyplantturretus_2490_7_0[1] = get_internal_image(8956);
            images_enemyplantturretus_2490_7_0[2] = get_internal_image(10509);
            images_enemyplantturretus_2490_7_0[3] = get_internal_image(10510);
            images_enemyplantturretus_2490_7_0[4] = get_internal_image(10509);
            images_enemyplantturretus_2490_7_0[5] = get_internal_image(10510);
            images_enemyplantturretus_2490_7_0[6] = get_internal_image(10512);
            images_enemyplantturretus_2490_7_0[7] = get_internal_image(10514);
            images_enemyplantturretus_2490_7_0[8] = get_internal_image(12197);
            images_enemyplantturretus_2490_7_0[9] = get_internal_image(3153);
            images_enemyplantturretus_2490_7_16[0] = get_internal_image(12199);
            images_enemyplantturretus_2490_7_16[1] = get_internal_image(12200);
            images_enemyplantturretus_2490_7_16[2] = get_internal_image(12201);
            images_enemyplantturretus_2490_7_16[3] = get_internal_image(12202);
            images_enemyplantturretus_2490_7_16[4] = get_internal_image(12201);
            images_enemyplantturretus_2490_7_16[5] = get_internal_image(12202);
            images_enemyplantturretus_2490_7_16[6] = get_internal_image(12206);
            images_enemyplantturretus_2490_7_16[7] = get_internal_image(12207);
            images_enemyplantturretus_2490_7_16[8] = get_internal_image(12208);
            images_enemyplantturretus_2490_7_16[9] = get_internal_image(12199);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(3, -1);
        alterables->values.set(7, 80);
    }
};
FrameObject * create_enemyplantturretus_2490(int x, int y)
{
    return new (Active::pool.create()) EnemyPlantTurretus_2490(x, y);
}
static Image* images_enemyplantturretushat_2491_0_0[1];
static Direction direction_enemyplantturretushat_2491_0_0 = {0, 50, 50, 0, 1, images_enemyplantturretushat_2491_0_0, 1};
static Image* images_enemyplantturretushat_2491_0_16[1];
static Direction direction_enemyplantturretushat_2491_0_16 = {16, 50, 50, 0, 1, images_enemyplantturretushat_2491_0_16, 1};
static Animation anim_enemyplantturretushat_2491_0 = {&direction_enemyplantturretushat_2491_0_0, &direction_enemyplantturretushat_2491_0_0, &direction_enemyplantturretushat_2491_0_0, &direction_enemyplantturretushat_2491_0_0, &direction_enemyplantturretushat_2491_0_0, &direction_enemyplantturretushat_2491_0_0, &direction_enemyplantturretushat_2491_0_0, &direction_enemyplantturretushat_2491_0_0, NULL, &direction_enemyplantturretushat_2491_0_16, &direction_enemyplantturretushat_2491_0_16, &direction_enemyplantturretushat_2491_0_16, &direction_enemyplantturretushat_2491_0_16, &direction_enemyplantturretushat_2491_0_16, &direction_enemyplantturretushat_2491_0_16, &direction_enemyplantturretushat_2491_0_16, &direction_enemyplantturretushat_2491_0_16, &direction_enemyplantturretushat_2491_0_16, &direction_enemyplantturretushat_2491_0_16, &direction_enemyplantturretushat_2491_0_16, &direction_enemyplantturretushat_2491_0_16, &direction_enemyplantturretushat_2491_0_16, &direction_enemyplantturretushat_2491_0_16, &direction_enemyplantturretushat_2491_0_16, NULL, &direction_enemyplantturretushat_2491_0_0, &direction_enemyplantturretushat_2491_0_0, &direction_enemyplantturretushat_2491_0_0, &direction_enemyplantturretushat_2491_0_0, &direction_enemyplantturretushat_2491_0_0, &direction_enemyplantturretushat_2491_0_0, &direction_enemyplantturretushat_2491_0_0};
static Animation * anim_array_enemyplantturretushat_2491[1] = {&anim_enemyplantturretushat_2491_0};
static Animations anim_enemyplantturretushat_2491 = {1, &anim_array_enemyplantturretushat_2491[0]};
static bool anim_enemyplantturretushat_2491_initialized;
class EnemyPlantTurretusHat_2491 : public Active
{
public:
    EnemyPlantTurretusHat_2491(int x, int y) : Active(x, y, EnemyPlantTurretusHat_2491_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_PlantTurretusHat", 22);
#endif
        this->animations = &anim_enemyplantturretushat_2491;
        if (!anim_enemyplantturretushat_2491_initialized) {
            anim_enemyplantturretushat_2491_initialized = true;
            images_enemyplantturretushat_2491_0_0[0] = get_internal_image(16102);
            images_enemyplantturretushat_2491_0_16[0] = get_internal_image(16103);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemyplantturretushat_2491(int x, int y)
{
    return new (Active::pool.create()) EnemyPlantTurretusHat_2491(x, y);
}
class JCBud1_2492 : public Backdrop
{
public:
    JCBud1_2492(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Bud 1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BUD_1
        manager.frame->back_instances[BACK_ID_JC_BUD_1].push_back(this);
#endif
        image = get_internal_image(16075);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcbud1_2492(int x, int y)
{
    return new (Backdrop::pool.create()) JCBud1_2492(x, y);
}
class JCBud2_2493 : public Backdrop
{
public:
    JCBud2_2493(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Bud 2", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BUD_2
        manager.frame->back_instances[BACK_ID_JC_BUD_2].push_back(this);
#endif
        image = get_internal_image(16076);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcbud2_2493(int x, int y)
{
    return new (Backdrop::pool.create()) JCBud2_2493(x, y);
}
class JCFlatGround7_2494 : public Backdrop
{
public:
    JCFlatGround7_2494(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_FlatGround 7", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_FLATGROUND_7
        manager.frame->back_instances[BACK_ID_JC_FLATGROUND_7].push_back(this);
#endif
        image = get_internal_image(14715);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcflatground7_2494(int x, int y)
{
    return new (Backdrop::pool.create()) JCFlatGround7_2494(x, y);
}
class JCFlatGround6_2495 : public Backdrop
{
public:
    JCFlatGround6_2495(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_FlatGround 6", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_FLATGROUND_6
        manager.frame->back_instances[BACK_ID_JC_FLATGROUND_6].push_back(this);
#endif
        image = get_internal_image(14714);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcflatground6_2495(int x, int y)
{
    return new (Backdrop::pool.create()) JCFlatGround6_2495(x, y);
}
class JCDirt7_2496 : public Backdrop
{
public:
    JCDirt7_2496(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 7", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_7
        manager.frame->back_instances[BACK_ID_JC_DIRT_7].push_back(this);
#endif
        image = get_internal_image(13314);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt7_2496(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt7_2496(x, y);
}
class JCBrokenSlope_2497 : public Backdrop
{
public:
    JCBrokenSlope_2497(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_BrokenSlope", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BROKENSLOPE
        manager.frame->back_instances[BACK_ID_JC_BROKENSLOPE].push_back(this);
#endif
        image = get_internal_image(2595);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcbrokenslope_2497(int x, int y)
{
    return new (Backdrop::pool.create()) JCBrokenSlope_2497(x, y);
}
class JCDirt18_2498 : public Backdrop
{
public:
    JCDirt18_2498(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 18", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_18
        manager.frame->back_instances[BACK_ID_JC_DIRT_18].push_back(this);
#endif
        image = get_internal_image(9027);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt18_2498(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt18_2498(x, y);
}
class JCDirt4_2499 : public Backdrop
{
public:
    JCDirt4_2499(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_4
        manager.frame->back_instances[BACK_ID_JC_DIRT_4].push_back(this);
#endif
        image = get_internal_image(9217);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcdirt4_2499(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt4_2499(x, y);
}
class JCFlatGround1_2500 : public Backdrop
{
public:
    JCFlatGround1_2500(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_FlatGround 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_FLATGROUND_1
        manager.frame->back_instances[BACK_ID_JC_FLATGROUND_1].push_back(this);
#endif
        image = get_internal_image(13324);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcflatground1_2500(int x, int y)
{
    return new (Backdrop::pool.create()) JCFlatGround1_2500(x, y);
}
class JCDirt16_2501 : public Backdrop
{
public:
    JCDirt16_2501(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 16", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_16
        manager.frame->back_instances[BACK_ID_JC_DIRT_16].push_back(this);
#endif
        image = get_internal_image(4007);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt16_2501(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt16_2501(x, y);
}
class JCDirt5_2502 : public Backdrop
{
public:
    JCDirt5_2502(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_5
        manager.frame->back_instances[BACK_ID_JC_DIRT_5].push_back(this);
#endif
        image = get_internal_image(9218);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcdirt5_2502(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt5_2502(x, y);
}
class JCDirt19_2503 : public Backdrop
{
public:
    JCDirt19_2503(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 19", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_19
        manager.frame->back_instances[BACK_ID_JC_DIRT_19].push_back(this);
#endif
        image = get_internal_image(4126);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt19_2503(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt19_2503(x, y);
}
class JCDirt2_2504 : public Backdrop
{
public:
    JCDirt2_2504(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_2
        manager.frame->back_instances[BACK_ID_JC_DIRT_2].push_back(this);
#endif
        image = get_internal_image(9028);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt2_2504(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt2_2504(x, y);
}
class JCDirt3_2505 : public Backdrop
{
public:
    JCDirt3_2505(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_3
        manager.frame->back_instances[BACK_ID_JC_DIRT_3].push_back(this);
#endif
        image = get_internal_image(9207);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt3_2505(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt3_2505(x, y);
}
class JCDirt17_2506 : public Backdrop
{
public:
    JCDirt17_2506(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 17", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_17
        manager.frame->back_instances[BACK_ID_JC_DIRT_17].push_back(this);
#endif
        image = get_internal_image(4138);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt17_2506(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt17_2506(x, y);
}
class JCDirt8_2507 : public Backdrop
{
public:
    JCDirt8_2507(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 8", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_8
        manager.frame->back_instances[BACK_ID_JC_DIRT_8].push_back(this);
#endif
        image = get_internal_image(13315);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt8_2507(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt8_2507(x, y);
}
class JCDirt14_2508 : public Backdrop
{
public:
    JCDirt14_2508(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 14", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_14
        manager.frame->back_instances[BACK_ID_JC_DIRT_14].push_back(this);
#endif
        image = get_internal_image(3726);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt14_2508(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt14_2508(x, y);
}
class JCDirt10_2509 : public Backdrop
{
public:
    JCDirt10_2509(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 10", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_10
        manager.frame->back_instances[BACK_ID_JC_DIRT_10].push_back(this);
#endif
        image = get_internal_image(2601);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt10_2509(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt10_2509(x, y);
}
class JCFlatGround5_2510 : public Backdrop
{
public:
    JCFlatGround5_2510(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_FlatGround 5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_FLATGROUND_5
        manager.frame->back_instances[BACK_ID_JC_FLATGROUND_5].push_back(this);
#endif
        image = get_internal_image(14713);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcflatground5_2510(int x, int y)
{
    return new (Backdrop::pool.create()) JCFlatGround5_2510(x, y);
}
class JCDirt15_2511 : public Backdrop
{
public:
    JCDirt15_2511(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 15", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_15
        manager.frame->back_instances[BACK_ID_JC_DIRT_15].push_back(this);
#endif
        image = get_internal_image(3738);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt15_2511(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt15_2511(x, y);
}
class JCDirt11_2512 : public Backdrop
{
public:
    JCDirt11_2512(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 11", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_11
        manager.frame->back_instances[BACK_ID_JC_DIRT_11].push_back(this);
#endif
        image = get_internal_image(3033);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt11_2512(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt11_2512(x, y);
}
class JCDirt12_2513 : public Backdrop
{
public:
    JCDirt12_2513(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 12", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_12
        manager.frame->back_instances[BACK_ID_JC_DIRT_12].push_back(this);
#endif
        image = get_internal_image(3508);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt12_2513(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt12_2513(x, y);
}
class JCDirt13_2514 : public Backdrop
{
public:
    JCDirt13_2514(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 13", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_13
        manager.frame->back_instances[BACK_ID_JC_DIRT_13].push_back(this);
#endif
        image = get_internal_image(3721);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt13_2514(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt13_2514(x, y);
}
class JCDirt9_2515 : public Backdrop
{
public:
    JCDirt9_2515(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 9", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_9
        manager.frame->back_instances[BACK_ID_JC_DIRT_9].push_back(this);
#endif
        image = get_internal_image(13316);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt9_2515(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt9_2515(x, y);
}
class JCPlant2_2516 : public Backdrop
{
public:
    JCPlant2_2516(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Plant 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_PLANT_2
        manager.frame->back_instances[BACK_ID_JC_PLANT_2].push_back(this);
#endif
        image = get_internal_image(16097);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcplant2_2516(int x, int y)
{
    return new (Backdrop::pool.create()) JCPlant2_2516(x, y);
}
class JCGrass1_2517 : public Backdrop
{
public:
    JCGrass1_2517(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_1
        manager.frame->back_instances[BACK_ID_JC_GRASS_1].push_back(this);
#endif
        image = get_internal_image(14717);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcgrass1_2517(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass1_2517(x, y);
}
class JCGrass2_2518 : public Backdrop
{
public:
    JCGrass2_2518(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_2
        manager.frame->back_instances[BACK_ID_JC_GRASS_2].push_back(this);
#endif
        image = get_internal_image(14720);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcgrass2_2518(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass2_2518(x, y);
}
class JCGrass6_2519 : public Backdrop
{
public:
    JCGrass6_2519(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_6
        manager.frame->back_instances[BACK_ID_JC_GRASS_6].push_back(this);
#endif
        image = get_internal_image(14724);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcgrass6_2519(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass6_2519(x, y);
}
class JCGrass3_2520 : public Backdrop
{
public:
    JCGrass3_2520(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_3
        manager.frame->back_instances[BACK_ID_JC_GRASS_3].push_back(this);
#endif
        image = get_internal_image(14721);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcgrass3_2520(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass3_2520(x, y);
}
class JCGrass4_2521 : public Backdrop
{
public:
    JCGrass4_2521(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_4
        manager.frame->back_instances[BACK_ID_JC_GRASS_4].push_back(this);
#endif
        image = get_internal_image(14722);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcgrass4_2521(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass4_2521(x, y);
}
class JCGrass5_2522 : public Backdrop
{
public:
    JCGrass5_2522(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_5
        manager.frame->back_instances[BACK_ID_JC_GRASS_5].push_back(this);
#endif
        image = get_internal_image(14723);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcgrass5_2522(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass5_2522(x, y);
}
class JCDirt6_2523 : public Backdrop
{
public:
    JCDirt6_2523(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_6
        manager.frame->back_instances[BACK_ID_JC_DIRT_6].push_back(this);
#endif
        image = get_internal_image(9223);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt6_2523(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt6_2523(x, y);
}
class JCFlatGround2_2524 : public Backdrop
{
public:
    JCFlatGround2_2524(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_FlatGround 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_FLATGROUND_2
        manager.frame->back_instances[BACK_ID_JC_FLATGROUND_2].push_back(this);
#endif
        image = get_internal_image(5023);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcflatground2_2524(int x, int y)
{
    return new (Backdrop::pool.create()) JCFlatGround2_2524(x, y);
}
class JCFlatGround3_2525 : public Backdrop
{
public:
    JCFlatGround3_2525(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_FlatGround 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_FLATGROUND_3
        manager.frame->back_instances[BACK_ID_JC_FLATGROUND_3].push_back(this);
#endif
        image = get_internal_image(13326);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcflatground3_2525(int x, int y)
{
    return new (Backdrop::pool.create()) JCFlatGround3_2525(x, y);
}
class JCFlatGround4_2526 : public Backdrop
{
public:
    JCFlatGround4_2526(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_FlatGround 4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_FLATGROUND_4
        manager.frame->back_instances[BACK_ID_JC_FLATGROUND_4].push_back(this);
#endif
        image = get_internal_image(14712);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcflatground4_2526(int x, int y)
{
    return new (Backdrop::pool.create()) JCFlatGround4_2526(x, y);
}
class JCGrass7_2527 : public Backdrop
{
public:
    JCGrass7_2527(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_7
        manager.frame->back_instances[BACK_ID_JC_GRASS_7].push_back(this);
#endif
        image = get_internal_image(14726);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcgrass7_2527(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass7_2527(x, y);
}
