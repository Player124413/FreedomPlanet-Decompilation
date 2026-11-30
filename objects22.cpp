#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_levelshipname3_2228_0_0[1];
static Direction direction_levelshipname3_2228_0_0 = {0, 50, 50, 0, 1, images_levelshipname3_2228_0_0, 1};
static Animation anim_levelshipname3_2228_0 = {&direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, NULL, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0, &direction_levelshipname3_2228_0_0};
static Animation * anim_array_levelshipname3_2228[1] = {&anim_levelshipname3_2228_0};
static Animations anim_levelshipname3_2228 = {1, &anim_array_levelshipname3_2228[0]};
static bool anim_levelshipname3_2228_initialized;
class LevelShipName3_2228 : public Active
{
public:
    LevelShipName3_2228(int x, int y) : Active(x, y, LevelShipName3_2228_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ShipName 3", 16);
#endif
        this->animations = &anim_levelshipname3_2228;
        if (!anim_levelshipname3_2228_initialized) {
            anim_levelshipname3_2228_initialized = true;
            images_levelshipname3_2228_0_0[0] = get_internal_image(6031);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelshipname3_2228(int x, int y)
{
    return new (Active::pool.create()) LevelShipName3_2228(x, y);
}
static Image* images_bosskujackertail_2229_0_0[1];
static Direction direction_bosskujackertail_2229_0_0 = {0, 50, 50, 0, 1, images_bosskujackertail_2229_0_0, 1};
static Image* images_bosskujackertail_2229_0_1[8];
static Direction direction_bosskujackertail_2229_0_1 = {1, 25, 25, 0, -1, images_bosskujackertail_2229_0_1, 8};
static Image* images_bosskujackertail_2229_0_2[2];
static Direction direction_bosskujackertail_2229_0_2 = {2, 50, 50, 0, -1, images_bosskujackertail_2229_0_2, 2};
static Image* images_bosskujackertail_2229_0_3[4];
static Direction direction_bosskujackertail_2229_0_3 = {3, 25, 25, 0, -1, images_bosskujackertail_2229_0_3, 4};
static Image* images_bosskujackertail_2229_0_31[2];
static Direction direction_bosskujackertail_2229_0_31 = {31, 50, 50, 0, 1, images_bosskujackertail_2229_0_31, 2};
static Animation anim_bosskujackertail_2229_0 = {&direction_bosskujackertail_2229_0_0, &direction_bosskujackertail_2229_0_1, &direction_bosskujackertail_2229_0_2, &direction_bosskujackertail_2229_0_3, &direction_bosskujackertail_2229_0_3, &direction_bosskujackertail_2229_0_3, &direction_bosskujackertail_2229_0_3, &direction_bosskujackertail_2229_0_3, &direction_bosskujackertail_2229_0_3, &direction_bosskujackertail_2229_0_3, &direction_bosskujackertail_2229_0_3, &direction_bosskujackertail_2229_0_3, &direction_bosskujackertail_2229_0_3, &direction_bosskujackertail_2229_0_3, &direction_bosskujackertail_2229_0_3, &direction_bosskujackertail_2229_0_3, &direction_bosskujackertail_2229_0_3, NULL, &direction_bosskujackertail_2229_0_31, &direction_bosskujackertail_2229_0_31, &direction_bosskujackertail_2229_0_31, &direction_bosskujackertail_2229_0_31, &direction_bosskujackertail_2229_0_31, &direction_bosskujackertail_2229_0_31, &direction_bosskujackertail_2229_0_31, &direction_bosskujackertail_2229_0_31, &direction_bosskujackertail_2229_0_31, &direction_bosskujackertail_2229_0_31, &direction_bosskujackertail_2229_0_31, &direction_bosskujackertail_2229_0_31, &direction_bosskujackertail_2229_0_31, &direction_bosskujackertail_2229_0_31};
static Image* images_bosskujackertail_2229_10_0[1];
static Direction direction_bosskujackertail_2229_10_0 = {0, 50, 50, 0, -1, images_bosskujackertail_2229_10_0, 1};
static Animation anim_bosskujackertail_2229_10 = {&direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, NULL, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0, &direction_bosskujackertail_2229_10_0};
static Image* images_bosskujackertail_2229_11_0[5];
static Direction direction_bosskujackertail_2229_11_0 = {0, 50, 50, 0, -1, images_bosskujackertail_2229_11_0, 5};
static Image* images_bosskujackertail_2229_11_1[5];
static Direction direction_bosskujackertail_2229_11_1 = {1, 50, 50, 0, -1, images_bosskujackertail_2229_11_1, 5};
static Animation anim_bosskujackertail_2229_11 = {&direction_bosskujackertail_2229_11_0, &direction_bosskujackertail_2229_11_1, &direction_bosskujackertail_2229_11_1, &direction_bosskujackertail_2229_11_1, &direction_bosskujackertail_2229_11_1, &direction_bosskujackertail_2229_11_1, &direction_bosskujackertail_2229_11_1, &direction_bosskujackertail_2229_11_1, &direction_bosskujackertail_2229_11_1, &direction_bosskujackertail_2229_11_1, &direction_bosskujackertail_2229_11_1, &direction_bosskujackertail_2229_11_1, &direction_bosskujackertail_2229_11_1, &direction_bosskujackertail_2229_11_1, &direction_bosskujackertail_2229_11_1, &direction_bosskujackertail_2229_11_1, &direction_bosskujackertail_2229_11_1, &direction_bosskujackertail_2229_11_0, &direction_bosskujackertail_2229_11_0, &direction_bosskujackertail_2229_11_0, &direction_bosskujackertail_2229_11_0, &direction_bosskujackertail_2229_11_0, &direction_bosskujackertail_2229_11_0, &direction_bosskujackertail_2229_11_0, &direction_bosskujackertail_2229_11_0, &direction_bosskujackertail_2229_11_0, &direction_bosskujackertail_2229_11_0, &direction_bosskujackertail_2229_11_0, &direction_bosskujackertail_2229_11_0, &direction_bosskujackertail_2229_11_0, &direction_bosskujackertail_2229_11_0, &direction_bosskujackertail_2229_11_0};
static Animation * anim_array_bosskujackertail_2229[12] = {&anim_bosskujackertail_2229_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackertail_2229_10, &anim_bosskujackertail_2229_11};
static Animations anim_bosskujackertail_2229 = {12, &anim_array_bosskujackertail_2229[0]};
static bool anim_bosskujackertail_2229_initialized;
class BossKujackerTail_2229 : public Active
{
public:
    BossKujackerTail_2229(int x, int y) : Active(x, y, BossKujackerTail_2229_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_KujackerTail", 17);
#endif
        this->animations = &anim_bosskujackertail_2229;
        if (!anim_bosskujackertail_2229_initialized) {
            anim_bosskujackertail_2229_initialized = true;
            images_bosskujackertail_2229_0_0[0] = get_internal_image(11859);
            images_bosskujackertail_2229_0_1[0] = get_internal_image(11871);
            images_bosskujackertail_2229_0_1[1] = get_internal_image(11871);
            images_bosskujackertail_2229_0_1[2] = get_internal_image(11871);
            images_bosskujackertail_2229_0_1[3] = get_internal_image(11860);
            images_bosskujackertail_2229_0_1[4] = get_internal_image(11872);
            images_bosskujackertail_2229_0_1[5] = get_internal_image(11872);
            images_bosskujackertail_2229_0_1[6] = get_internal_image(11872);
            images_bosskujackertail_2229_0_1[7] = get_internal_image(11860);
            images_bosskujackertail_2229_0_2[0] = get_internal_image(11873);
            images_bosskujackertail_2229_0_2[1] = get_internal_image(11861);
            images_bosskujackertail_2229_0_3[0] = get_internal_image(11874);
            images_bosskujackertail_2229_0_3[1] = get_internal_image(11862);
            images_bosskujackertail_2229_0_3[2] = get_internal_image(11875);
            images_bosskujackertail_2229_0_3[3] = get_internal_image(11862);
            images_bosskujackertail_2229_0_31[0] = get_internal_image(11870);
            images_bosskujackertail_2229_0_31[1] = get_internal_image(11859);
            images_bosskujackertail_2229_10_0[0] = get_internal_image(11863);
            images_bosskujackertail_2229_11_0[0] = get_internal_image(11864);
            images_bosskujackertail_2229_11_0[1] = get_internal_image(11865);
            images_bosskujackertail_2229_11_0[2] = get_internal_image(11866);
            images_bosskujackertail_2229_11_0[3] = get_internal_image(11867);
            images_bosskujackertail_2229_11_0[4] = get_internal_image(11868);
            images_bosskujackertail_2229_11_1[0] = get_internal_image(11869);
            images_bosskujackertail_2229_11_1[1] = get_internal_image(11876);
            images_bosskujackertail_2229_11_1[2] = get_internal_image(11877);
            images_bosskujackertail_2229_11_1[3] = get_internal_image(11878);
            images_bosskujackertail_2229_11_1[4] = get_internal_image(11879);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(1);
        create_alterables();
    }
};
FrameObject * create_bosskujackertail_2229(int x, int y)
{
    return new (Active::pool.create()) BossKujackerTail_2229(x, y);
}
static Image* images_bosskujackerleg2_2230_0_0[2];
static Direction direction_bosskujackerleg2_2230_0_0 = {0, 50, 50, 0, 1, images_bosskujackerleg2_2230_0_0, 2};
static Image* images_bosskujackerleg2_2230_0_1[2];
static Direction direction_bosskujackerleg2_2230_0_1 = {1, 50, 50, 0, -1, images_bosskujackerleg2_2230_0_1, 2};
static Animation anim_bosskujackerleg2_2230_0 = {&direction_bosskujackerleg2_2230_0_0, &direction_bosskujackerleg2_2230_0_1, &direction_bosskujackerleg2_2230_0_1, &direction_bosskujackerleg2_2230_0_1, &direction_bosskujackerleg2_2230_0_1, &direction_bosskujackerleg2_2230_0_1, &direction_bosskujackerleg2_2230_0_1, &direction_bosskujackerleg2_2230_0_1, &direction_bosskujackerleg2_2230_0_1, &direction_bosskujackerleg2_2230_0_1, &direction_bosskujackerleg2_2230_0_1, &direction_bosskujackerleg2_2230_0_1, &direction_bosskujackerleg2_2230_0_1, &direction_bosskujackerleg2_2230_0_1, &direction_bosskujackerleg2_2230_0_1, &direction_bosskujackerleg2_2230_0_1, &direction_bosskujackerleg2_2230_0_1, &direction_bosskujackerleg2_2230_0_0, &direction_bosskujackerleg2_2230_0_0, &direction_bosskujackerleg2_2230_0_0, &direction_bosskujackerleg2_2230_0_0, &direction_bosskujackerleg2_2230_0_0, &direction_bosskujackerleg2_2230_0_0, &direction_bosskujackerleg2_2230_0_0, &direction_bosskujackerleg2_2230_0_0, &direction_bosskujackerleg2_2230_0_0, &direction_bosskujackerleg2_2230_0_0, &direction_bosskujackerleg2_2230_0_0, &direction_bosskujackerleg2_2230_0_0, &direction_bosskujackerleg2_2230_0_0, &direction_bosskujackerleg2_2230_0_0, &direction_bosskujackerleg2_2230_0_0};
static Image* images_bosskujackerleg2_2230_7_0[1];
static Direction direction_bosskujackerleg2_2230_7_0 = {0, 50, 50, 0, -1, images_bosskujackerleg2_2230_7_0, 1};
static Image* images_bosskujackerleg2_2230_7_16[1];
static Direction direction_bosskujackerleg2_2230_7_16 = {16, 50, 50, 0, -1, images_bosskujackerleg2_2230_7_16, 1};
static Animation anim_bosskujackerleg2_2230_7 = {&direction_bosskujackerleg2_2230_7_0, &direction_bosskujackerleg2_2230_7_0, &direction_bosskujackerleg2_2230_7_0, &direction_bosskujackerleg2_2230_7_0, &direction_bosskujackerleg2_2230_7_0, &direction_bosskujackerleg2_2230_7_0, &direction_bosskujackerleg2_2230_7_0, &direction_bosskujackerleg2_2230_7_0, NULL, &direction_bosskujackerleg2_2230_7_16, &direction_bosskujackerleg2_2230_7_16, &direction_bosskujackerleg2_2230_7_16, &direction_bosskujackerleg2_2230_7_16, &direction_bosskujackerleg2_2230_7_16, &direction_bosskujackerleg2_2230_7_16, &direction_bosskujackerleg2_2230_7_16, &direction_bosskujackerleg2_2230_7_16, &direction_bosskujackerleg2_2230_7_16, &direction_bosskujackerleg2_2230_7_16, &direction_bosskujackerleg2_2230_7_16, &direction_bosskujackerleg2_2230_7_16, &direction_bosskujackerleg2_2230_7_16, &direction_bosskujackerleg2_2230_7_16, &direction_bosskujackerleg2_2230_7_16, NULL, &direction_bosskujackerleg2_2230_7_0, &direction_bosskujackerleg2_2230_7_0, &direction_bosskujackerleg2_2230_7_0, &direction_bosskujackerleg2_2230_7_0, &direction_bosskujackerleg2_2230_7_0, &direction_bosskujackerleg2_2230_7_0, &direction_bosskujackerleg2_2230_7_0};
static Image* images_bosskujackerleg2_2230_11_0[1];
static Direction direction_bosskujackerleg2_2230_11_0 = {0, 50, 50, 0, -1, images_bosskujackerleg2_2230_11_0, 1};
static Animation anim_bosskujackerleg2_2230_11 = {&direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, NULL, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0, &direction_bosskujackerleg2_2230_11_0};
static Animation * anim_array_bosskujackerleg2_2230[12] = {&anim_bosskujackerleg2_2230_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackerleg2_2230_7, NULL, NULL, NULL, &anim_bosskujackerleg2_2230_11};
static Animations anim_bosskujackerleg2_2230 = {12, &anim_array_bosskujackerleg2_2230[0]};
static bool anim_bosskujackerleg2_2230_initialized;
class BossKujackerLeg2_2230 : public Active
{
public:
    BossKujackerLeg2_2230(int x, int y) : Active(x, y, BossKujackerLeg2_2230_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_KujackerLeg 2", 18);
#endif
        this->animations = &anim_bosskujackerleg2_2230;
        if (!anim_bosskujackerleg2_2230_initialized) {
            anim_bosskujackerleg2_2230_initialized = true;
            images_bosskujackerleg2_2230_0_0[0] = get_internal_image(11856);
            images_bosskujackerleg2_2230_0_0[1] = get_internal_image(11856);
            images_bosskujackerleg2_2230_0_1[0] = get_internal_image(11858);
            images_bosskujackerleg2_2230_0_1[1] = get_internal_image(11856);
            images_bosskujackerleg2_2230_7_0[0] = get_internal_image(11855);
            images_bosskujackerleg2_2230_7_16[0] = get_internal_image(11854);
            images_bosskujackerleg2_2230_11_0[0] = get_internal_image(6015);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosskujackerleg2_2230(int x, int y)
{
    return new (Active::pool.create()) BossKujackerLeg2_2230(x, y);
}
static Image* images_bosskujackerleg1_2231_0_0[2];
static Direction direction_bosskujackerleg1_2231_0_0 = {0, 50, 50, 0, 1, images_bosskujackerleg1_2231_0_0, 2};
static Image* images_bosskujackerleg1_2231_0_1[2];
static Direction direction_bosskujackerleg1_2231_0_1 = {1, 50, 50, 0, -1, images_bosskujackerleg1_2231_0_1, 2};
static Animation anim_bosskujackerleg1_2231_0 = {&direction_bosskujackerleg1_2231_0_0, &direction_bosskujackerleg1_2231_0_1, &direction_bosskujackerleg1_2231_0_1, &direction_bosskujackerleg1_2231_0_1, &direction_bosskujackerleg1_2231_0_1, &direction_bosskujackerleg1_2231_0_1, &direction_bosskujackerleg1_2231_0_1, &direction_bosskujackerleg1_2231_0_1, &direction_bosskujackerleg1_2231_0_1, &direction_bosskujackerleg1_2231_0_1, &direction_bosskujackerleg1_2231_0_1, &direction_bosskujackerleg1_2231_0_1, &direction_bosskujackerleg1_2231_0_1, &direction_bosskujackerleg1_2231_0_1, &direction_bosskujackerleg1_2231_0_1, &direction_bosskujackerleg1_2231_0_1, &direction_bosskujackerleg1_2231_0_1, &direction_bosskujackerleg1_2231_0_0, &direction_bosskujackerleg1_2231_0_0, &direction_bosskujackerleg1_2231_0_0, &direction_bosskujackerleg1_2231_0_0, &direction_bosskujackerleg1_2231_0_0, &direction_bosskujackerleg1_2231_0_0, &direction_bosskujackerleg1_2231_0_0, &direction_bosskujackerleg1_2231_0_0, &direction_bosskujackerleg1_2231_0_0, &direction_bosskujackerleg1_2231_0_0, &direction_bosskujackerleg1_2231_0_0, &direction_bosskujackerleg1_2231_0_0, &direction_bosskujackerleg1_2231_0_0, &direction_bosskujackerleg1_2231_0_0, &direction_bosskujackerleg1_2231_0_0};
static Image* images_bosskujackerleg1_2231_7_0[1];
static Direction direction_bosskujackerleg1_2231_7_0 = {0, 50, 50, 0, -1, images_bosskujackerleg1_2231_7_0, 1};
static Image* images_bosskujackerleg1_2231_7_16[1];
static Direction direction_bosskujackerleg1_2231_7_16 = {16, 50, 50, 0, -1, images_bosskujackerleg1_2231_7_16, 1};
static Animation anim_bosskujackerleg1_2231_7 = {&direction_bosskujackerleg1_2231_7_0, &direction_bosskujackerleg1_2231_7_0, &direction_bosskujackerleg1_2231_7_0, &direction_bosskujackerleg1_2231_7_0, &direction_bosskujackerleg1_2231_7_0, &direction_bosskujackerleg1_2231_7_0, &direction_bosskujackerleg1_2231_7_0, &direction_bosskujackerleg1_2231_7_0, NULL, &direction_bosskujackerleg1_2231_7_16, &direction_bosskujackerleg1_2231_7_16, &direction_bosskujackerleg1_2231_7_16, &direction_bosskujackerleg1_2231_7_16, &direction_bosskujackerleg1_2231_7_16, &direction_bosskujackerleg1_2231_7_16, &direction_bosskujackerleg1_2231_7_16, &direction_bosskujackerleg1_2231_7_16, &direction_bosskujackerleg1_2231_7_16, &direction_bosskujackerleg1_2231_7_16, &direction_bosskujackerleg1_2231_7_16, &direction_bosskujackerleg1_2231_7_16, &direction_bosskujackerleg1_2231_7_16, &direction_bosskujackerleg1_2231_7_16, &direction_bosskujackerleg1_2231_7_16, NULL, &direction_bosskujackerleg1_2231_7_0, &direction_bosskujackerleg1_2231_7_0, &direction_bosskujackerleg1_2231_7_0, &direction_bosskujackerleg1_2231_7_0, &direction_bosskujackerleg1_2231_7_0, &direction_bosskujackerleg1_2231_7_0, &direction_bosskujackerleg1_2231_7_0};
static Image* images_bosskujackerleg1_2231_11_0[1];
static Direction direction_bosskujackerleg1_2231_11_0 = {0, 50, 50, 0, -1, images_bosskujackerleg1_2231_11_0, 1};
static Animation anim_bosskujackerleg1_2231_11 = {&direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, NULL, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0, &direction_bosskujackerleg1_2231_11_0};
static Animation * anim_array_bosskujackerleg1_2231[12] = {&anim_bosskujackerleg1_2231_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackerleg1_2231_7, NULL, NULL, NULL, &anim_bosskujackerleg1_2231_11};
static Animations anim_bosskujackerleg1_2231 = {12, &anim_array_bosskujackerleg1_2231[0]};
static bool anim_bosskujackerleg1_2231_initialized;
class BossKujackerLeg1_2231 : public Active
{
public:
    BossKujackerLeg1_2231(int x, int y) : Active(x, y, BossKujackerLeg1_2231_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_KujackerLeg 1", 18);
#endif
        this->animations = &anim_bosskujackerleg1_2231;
        if (!anim_bosskujackerleg1_2231_initialized) {
            anim_bosskujackerleg1_2231_initialized = true;
            images_bosskujackerleg1_2231_0_0[0] = get_internal_image(11853);
            images_bosskujackerleg1_2231_0_0[1] = get_internal_image(11853);
            images_bosskujackerleg1_2231_0_1[0] = get_internal_image(11857);
            images_bosskujackerleg1_2231_0_1[1] = get_internal_image(11853);
            images_bosskujackerleg1_2231_7_0[0] = get_internal_image(11855);
            images_bosskujackerleg1_2231_7_16[0] = get_internal_image(11854);
            images_bosskujackerleg1_2231_11_0[0] = get_internal_image(6035);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosskujackerleg1_2231(int x, int y)
{
    return new (Active::pool.create()) BossKujackerLeg1_2231(x, y);
}
static Image* images_bosskujackerbase_2232_0_0[2];
static Direction direction_bosskujackerbase_2232_0_0 = {0, 50, 50, 0, 1, images_bosskujackerbase_2232_0_0, 2};
static Image* images_bosskujackerbase_2232_0_1[2];
static Direction direction_bosskujackerbase_2232_0_1 = {1, 50, 50, 0, -1, images_bosskujackerbase_2232_0_1, 2};
static Animation anim_bosskujackerbase_2232_0 = {&direction_bosskujackerbase_2232_0_0, &direction_bosskujackerbase_2232_0_1, &direction_bosskujackerbase_2232_0_1, &direction_bosskujackerbase_2232_0_1, &direction_bosskujackerbase_2232_0_1, &direction_bosskujackerbase_2232_0_1, &direction_bosskujackerbase_2232_0_1, &direction_bosskujackerbase_2232_0_1, &direction_bosskujackerbase_2232_0_1, &direction_bosskujackerbase_2232_0_1, &direction_bosskujackerbase_2232_0_1, &direction_bosskujackerbase_2232_0_1, &direction_bosskujackerbase_2232_0_1, &direction_bosskujackerbase_2232_0_1, &direction_bosskujackerbase_2232_0_1, &direction_bosskujackerbase_2232_0_1, &direction_bosskujackerbase_2232_0_1, &direction_bosskujackerbase_2232_0_0, &direction_bosskujackerbase_2232_0_0, &direction_bosskujackerbase_2232_0_0, &direction_bosskujackerbase_2232_0_0, &direction_bosskujackerbase_2232_0_0, &direction_bosskujackerbase_2232_0_0, &direction_bosskujackerbase_2232_0_0, &direction_bosskujackerbase_2232_0_0, &direction_bosskujackerbase_2232_0_0, &direction_bosskujackerbase_2232_0_0, &direction_bosskujackerbase_2232_0_0, &direction_bosskujackerbase_2232_0_0, &direction_bosskujackerbase_2232_0_0, &direction_bosskujackerbase_2232_0_0, &direction_bosskujackerbase_2232_0_0};
static Image* images_bosskujackerbase_2232_7_0[1];
static Direction direction_bosskujackerbase_2232_7_0 = {0, 50, 50, 0, -1, images_bosskujackerbase_2232_7_0, 1};
static Animation anim_bosskujackerbase_2232_7 = {&direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, NULL, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0, &direction_bosskujackerbase_2232_7_0};
static Image* images_bosskujackerbase_2232_11_0[5];
static Direction direction_bosskujackerbase_2232_11_0 = {0, 50, 50, 0, -1, images_bosskujackerbase_2232_11_0, 5};
static Animation anim_bosskujackerbase_2232_11 = {&direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, NULL, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0, &direction_bosskujackerbase_2232_11_0};
static Animation * anim_array_bosskujackerbase_2232[12] = {&anim_bosskujackerbase_2232_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackerbase_2232_7, NULL, NULL, NULL, &anim_bosskujackerbase_2232_11};
static Animations anim_bosskujackerbase_2232 = {12, &anim_array_bosskujackerbase_2232[0]};
static bool anim_bosskujackerbase_2232_initialized;
class BossKujackerBase_2232 : public Active
{
public:
    BossKujackerBase_2232(int x, int y) : Active(x, y, BossKujackerBase_2232_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_KujackerBase", 17);
#endif
        this->animations = &anim_bosskujackerbase_2232;
        if (!anim_bosskujackerbase_2232_initialized) {
            anim_bosskujackerbase_2232_initialized = true;
            images_bosskujackerbase_2232_0_0[0] = get_internal_image(12229);
            images_bosskujackerbase_2232_0_0[1] = get_internal_image(12229);
            images_bosskujackerbase_2232_0_1[0] = get_internal_image(12234);
            images_bosskujackerbase_2232_0_1[1] = get_internal_image(12229);
            images_bosskujackerbase_2232_7_0[0] = get_internal_image(12230);
            images_bosskujackerbase_2232_11_0[0] = get_internal_image(12232);
            images_bosskujackerbase_2232_11_0[1] = get_internal_image(12231);
            images_bosskujackerbase_2232_11_0[2] = get_internal_image(12229);
            images_bosskujackerbase_2232_11_0[3] = get_internal_image(12229);
            images_bosskujackerbase_2232_11_0[4] = get_internal_image(12231);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 60);
        alterables->values.set(9, 5);
        alterables->values.set(10, -1);
        alterables->values.set(11, 4);
    }
};
FrameObject * create_bosskujackerbase_2232(int x, int y)
{
    return new (Active::pool.create()) BossKujackerBase_2232(x, y);
}
static Image* images_bosskujackerhead2_2233_0_0[2];
static Direction direction_bosskujackerhead2_2233_0_0 = {0, 50, 50, 0, 1, images_bosskujackerhead2_2233_0_0, 2};
static Image* images_bosskujackerhead2_2233_0_1[2];
static Direction direction_bosskujackerhead2_2233_0_1 = {1, 50, 50, 0, -1, images_bosskujackerhead2_2233_0_1, 2};
static Animation anim_bosskujackerhead2_2233_0 = {&direction_bosskujackerhead2_2233_0_0, &direction_bosskujackerhead2_2233_0_1, &direction_bosskujackerhead2_2233_0_1, &direction_bosskujackerhead2_2233_0_1, &direction_bosskujackerhead2_2233_0_1, &direction_bosskujackerhead2_2233_0_1, &direction_bosskujackerhead2_2233_0_1, &direction_bosskujackerhead2_2233_0_1, &direction_bosskujackerhead2_2233_0_1, &direction_bosskujackerhead2_2233_0_1, &direction_bosskujackerhead2_2233_0_1, &direction_bosskujackerhead2_2233_0_1, &direction_bosskujackerhead2_2233_0_1, &direction_bosskujackerhead2_2233_0_1, &direction_bosskujackerhead2_2233_0_1, &direction_bosskujackerhead2_2233_0_1, &direction_bosskujackerhead2_2233_0_1, &direction_bosskujackerhead2_2233_0_0, &direction_bosskujackerhead2_2233_0_0, &direction_bosskujackerhead2_2233_0_0, &direction_bosskujackerhead2_2233_0_0, &direction_bosskujackerhead2_2233_0_0, &direction_bosskujackerhead2_2233_0_0, &direction_bosskujackerhead2_2233_0_0, &direction_bosskujackerhead2_2233_0_0, &direction_bosskujackerhead2_2233_0_0, &direction_bosskujackerhead2_2233_0_0, &direction_bosskujackerhead2_2233_0_0, &direction_bosskujackerhead2_2233_0_0, &direction_bosskujackerhead2_2233_0_0, &direction_bosskujackerhead2_2233_0_0, &direction_bosskujackerhead2_2233_0_0};
static Image* images_bosskujackerhead2_2233_11_0[3];
static Direction direction_bosskujackerhead2_2233_11_0 = {0, 50, 50, 0, -1, images_bosskujackerhead2_2233_11_0, 3};
static Animation anim_bosskujackerhead2_2233_11 = {&direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, NULL, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0, &direction_bosskujackerhead2_2233_11_0};
static Animation * anim_array_bosskujackerhead2_2233[12] = {&anim_bosskujackerhead2_2233_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackerhead2_2233_11};
static Animations anim_bosskujackerhead2_2233 = {12, &anim_array_bosskujackerhead2_2233[0]};
static bool anim_bosskujackerhead2_2233_initialized;
class BossKujackerHead2_2233 : public Active
{
public:
    BossKujackerHead2_2233(int x, int y) : Active(x, y, BossKujackerHead2_2233_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_KujackerHead 2", 19);
#endif
        this->animations = &anim_bosskujackerhead2_2233;
        if (!anim_bosskujackerhead2_2233_initialized) {
            anim_bosskujackerhead2_2233_initialized = true;
            images_bosskujackerhead2_2233_0_0[0] = get_internal_image(704);
            images_bosskujackerhead2_2233_0_0[1] = get_internal_image(704);
            images_bosskujackerhead2_2233_0_1[0] = get_internal_image(649);
            images_bosskujackerhead2_2233_0_1[1] = get_internal_image(704);
            images_bosskujackerhead2_2233_11_0[0] = get_internal_image(6043);
            images_bosskujackerhead2_2233_11_0[1] = get_internal_image(6044);
            images_bosskujackerhead2_2233_11_0[2] = get_internal_image(6045);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosskujackerhead2_2233(int x, int y)
{
    return new (Active::pool.create()) BossKujackerHead2_2233(x, y);
}
static Image* images_bosskujackertailtarget_2234_0_0[1];
static Direction direction_bosskujackertailtarget_2234_0_0 = {0, 50, 50, 0, 1, images_bosskujackertailtarget_2234_0_0, 1};
static Animation anim_bosskujackertailtarget_2234_0 = {&direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, NULL, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0, &direction_bosskujackertailtarget_2234_0_0};
static Image* images_bosskujackertailtarget_2234_11_0[3];
static Direction direction_bosskujackertailtarget_2234_11_0 = {0, 50, 50, 0, -1, images_bosskujackertailtarget_2234_11_0, 3};
static Animation anim_bosskujackertailtarget_2234_11 = {&direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, NULL, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0, &direction_bosskujackertailtarget_2234_11_0};
static Animation * anim_array_bosskujackertailtarget_2234[12] = {&anim_bosskujackertailtarget_2234_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackertailtarget_2234_11};
static Animations anim_bosskujackertailtarget_2234 = {12, &anim_array_bosskujackertailtarget_2234[0]};
static bool anim_bosskujackertailtarget_2234_initialized;
class BossKujackerTailTarget_2234 : public Active
{
public:
    BossKujackerTailTarget_2234(int x, int y) : Active(x, y, BossKujackerTailTarget_2234_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_KujackerTailTarget", 23);
#endif
        set_visible(false);
        this->animations = &anim_bosskujackertailtarget_2234;
        if (!anim_bosskujackertailtarget_2234_initialized) {
            anim_bosskujackertailtarget_2234_initialized = true;
            images_bosskujackertailtarget_2234_0_0[0] = get_internal_image(6046);
            images_bosskujackertailtarget_2234_11_0[0] = get_internal_image(6043);
            images_bosskujackertailtarget_2234_11_0[1] = get_internal_image(6044);
            images_bosskujackertailtarget_2234_11_0[2] = get_internal_image(6045);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(1);
        create_alterables();
        alterables->values.set(0, 3);
    }
};
FrameObject * create_bosskujackertailtarget_2234(int x, int y)
{
    return new (Active::pool.create()) BossKujackerTailTarget_2234(x, y);
}
static Image* images_bosskujackerwing1_2235_0_0[1];
static Direction direction_bosskujackerwing1_2235_0_0 = {0, 0, 0, 0, 1, images_bosskujackerwing1_2235_0_0, 1};
static Image* images_bosskujackerwing1_2235_0_1[2];
static Direction direction_bosskujackerwing1_2235_0_1 = {1, 50, 50, 0, -1, images_bosskujackerwing1_2235_0_1, 2};
static Animation anim_bosskujackerwing1_2235_0 = {&direction_bosskujackerwing1_2235_0_0, &direction_bosskujackerwing1_2235_0_1, &direction_bosskujackerwing1_2235_0_1, &direction_bosskujackerwing1_2235_0_1, &direction_bosskujackerwing1_2235_0_1, &direction_bosskujackerwing1_2235_0_1, &direction_bosskujackerwing1_2235_0_1, &direction_bosskujackerwing1_2235_0_1, &direction_bosskujackerwing1_2235_0_1, &direction_bosskujackerwing1_2235_0_1, &direction_bosskujackerwing1_2235_0_1, &direction_bosskujackerwing1_2235_0_1, &direction_bosskujackerwing1_2235_0_1, &direction_bosskujackerwing1_2235_0_1, &direction_bosskujackerwing1_2235_0_1, &direction_bosskujackerwing1_2235_0_1, &direction_bosskujackerwing1_2235_0_1, &direction_bosskujackerwing1_2235_0_0, &direction_bosskujackerwing1_2235_0_0, &direction_bosskujackerwing1_2235_0_0, &direction_bosskujackerwing1_2235_0_0, &direction_bosskujackerwing1_2235_0_0, &direction_bosskujackerwing1_2235_0_0, &direction_bosskujackerwing1_2235_0_0, &direction_bosskujackerwing1_2235_0_0, &direction_bosskujackerwing1_2235_0_0, &direction_bosskujackerwing1_2235_0_0, &direction_bosskujackerwing1_2235_0_0, &direction_bosskujackerwing1_2235_0_0, &direction_bosskujackerwing1_2235_0_0, &direction_bosskujackerwing1_2235_0_0, &direction_bosskujackerwing1_2235_0_0};
static Image* images_bosskujackerwing1_2235_11_0[5];
static Direction direction_bosskujackerwing1_2235_11_0 = {0, 50, 50, 0, -1, images_bosskujackerwing1_2235_11_0, 5};
static Animation anim_bosskujackerwing1_2235_11 = {&direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, NULL, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0, &direction_bosskujackerwing1_2235_11_0};
static Animation * anim_array_bosskujackerwing1_2235[12] = {&anim_bosskujackerwing1_2235_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackerwing1_2235_11};
static Animations anim_bosskujackerwing1_2235 = {12, &anim_array_bosskujackerwing1_2235[0]};
static bool anim_bosskujackerwing1_2235_initialized;
class BossKujackerWing1_2235 : public Active
{
public:
    BossKujackerWing1_2235(int x, int y) : Active(x, y, BossKujackerWing1_2235_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_KujackerWing 1", 19);
#endif
        this->animations = &anim_bosskujackerwing1_2235;
        if (!anim_bosskujackerwing1_2235_initialized) {
            anim_bosskujackerwing1_2235_initialized = true;
            images_bosskujackerwing1_2235_0_0[0] = get_internal_image(883);
            images_bosskujackerwing1_2235_0_1[0] = get_internal_image(897);
            images_bosskujackerwing1_2235_0_1[1] = get_internal_image(883);
            images_bosskujackerwing1_2235_11_0[0] = get_internal_image(6050);
            images_bosskujackerwing1_2235_11_0[1] = get_internal_image(6051);
            images_bosskujackerwing1_2235_11_0[2] = get_internal_image(6053);
            images_bosskujackerwing1_2235_11_0[3] = get_internal_image(6054);
            images_bosskujackerwing1_2235_11_0[4] = get_internal_image(6055);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosskujackerwing1_2235(int x, int y)
{
    return new (Active::pool.create()) BossKujackerWing1_2235(x, y);
}
static Image* images_bosskujackerwing2_2236_0_0[1];
static Direction direction_bosskujackerwing2_2236_0_0 = {0, 0, 0, 0, 1, images_bosskujackerwing2_2236_0_0, 1};
static Image* images_bosskujackerwing2_2236_0_1[2];
static Direction direction_bosskujackerwing2_2236_0_1 = {1, 50, 50, 0, -1, images_bosskujackerwing2_2236_0_1, 2};
static Animation anim_bosskujackerwing2_2236_0 = {&direction_bosskujackerwing2_2236_0_0, &direction_bosskujackerwing2_2236_0_1, &direction_bosskujackerwing2_2236_0_1, &direction_bosskujackerwing2_2236_0_1, &direction_bosskujackerwing2_2236_0_1, &direction_bosskujackerwing2_2236_0_1, &direction_bosskujackerwing2_2236_0_1, &direction_bosskujackerwing2_2236_0_1, &direction_bosskujackerwing2_2236_0_1, &direction_bosskujackerwing2_2236_0_1, &direction_bosskujackerwing2_2236_0_1, &direction_bosskujackerwing2_2236_0_1, &direction_bosskujackerwing2_2236_0_1, &direction_bosskujackerwing2_2236_0_1, &direction_bosskujackerwing2_2236_0_1, &direction_bosskujackerwing2_2236_0_1, &direction_bosskujackerwing2_2236_0_1, &direction_bosskujackerwing2_2236_0_0, &direction_bosskujackerwing2_2236_0_0, &direction_bosskujackerwing2_2236_0_0, &direction_bosskujackerwing2_2236_0_0, &direction_bosskujackerwing2_2236_0_0, &direction_bosskujackerwing2_2236_0_0, &direction_bosskujackerwing2_2236_0_0, &direction_bosskujackerwing2_2236_0_0, &direction_bosskujackerwing2_2236_0_0, &direction_bosskujackerwing2_2236_0_0, &direction_bosskujackerwing2_2236_0_0, &direction_bosskujackerwing2_2236_0_0, &direction_bosskujackerwing2_2236_0_0, &direction_bosskujackerwing2_2236_0_0, &direction_bosskujackerwing2_2236_0_0};
static Image* images_bosskujackerwing2_2236_11_0[5];
static Direction direction_bosskujackerwing2_2236_11_0 = {0, 50, 50, 0, -1, images_bosskujackerwing2_2236_11_0, 5};
static Animation anim_bosskujackerwing2_2236_11 = {&direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, NULL, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0, &direction_bosskujackerwing2_2236_11_0};
static Animation * anim_array_bosskujackerwing2_2236[12] = {&anim_bosskujackerwing2_2236_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackerwing2_2236_11};
static Animations anim_bosskujackerwing2_2236 = {12, &anim_array_bosskujackerwing2_2236[0]};
static bool anim_bosskujackerwing2_2236_initialized;
class BossKujackerWing2_2236 : public Active
{
public:
    BossKujackerWing2_2236(int x, int y) : Active(x, y, BossKujackerWing2_2236_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_KujackerWing 2", 19);
#endif
        this->animations = &anim_bosskujackerwing2_2236;
        if (!anim_bosskujackerwing2_2236_initialized) {
            anim_bosskujackerwing2_2236_initialized = true;
            images_bosskujackerwing2_2236_0_0[0] = get_internal_image(898);
            images_bosskujackerwing2_2236_0_1[0] = get_internal_image(5379);
            images_bosskujackerwing2_2236_0_1[1] = get_internal_image(898);
            images_bosskujackerwing2_2236_11_0[0] = get_internal_image(6058);
            images_bosskujackerwing2_2236_11_0[1] = get_internal_image(6059);
            images_bosskujackerwing2_2236_11_0[2] = get_internal_image(6060);
            images_bosskujackerwing2_2236_11_0[3] = get_internal_image(6061);
            images_bosskujackerwing2_2236_11_0[4] = get_internal_image(6062);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosskujackerwing2_2236(int x, int y)
{
    return new (Active::pool.create()) BossKujackerWing2_2236(x, y);
}
static Image* images_bosskujackerpilot_2237_0_0[1];
static Direction direction_bosskujackerpilot_2237_0_0 = {0, 0, 0, 0, 1, images_bosskujackerpilot_2237_0_0, 1};
static Animation anim_bosskujackerpilot_2237_0 = {&direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, NULL, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0, &direction_bosskujackerpilot_2237_0_0};
static Image* images_bosskujackerpilot_2237_7_0[1];
static Direction direction_bosskujackerpilot_2237_7_0 = {0, 50, 50, 0, -1, images_bosskujackerpilot_2237_7_0, 1};
static Image* images_bosskujackerpilot_2237_7_16[1];
static Direction direction_bosskujackerpilot_2237_7_16 = {16, 50, 50, 0, -1, images_bosskujackerpilot_2237_7_16, 1};
static Animation anim_bosskujackerpilot_2237_7 = {&direction_bosskujackerpilot_2237_7_0, &direction_bosskujackerpilot_2237_7_0, &direction_bosskujackerpilot_2237_7_0, &direction_bosskujackerpilot_2237_7_0, &direction_bosskujackerpilot_2237_7_0, &direction_bosskujackerpilot_2237_7_0, &direction_bosskujackerpilot_2237_7_0, &direction_bosskujackerpilot_2237_7_0, NULL, &direction_bosskujackerpilot_2237_7_16, &direction_bosskujackerpilot_2237_7_16, &direction_bosskujackerpilot_2237_7_16, &direction_bosskujackerpilot_2237_7_16, &direction_bosskujackerpilot_2237_7_16, &direction_bosskujackerpilot_2237_7_16, &direction_bosskujackerpilot_2237_7_16, &direction_bosskujackerpilot_2237_7_16, &direction_bosskujackerpilot_2237_7_16, &direction_bosskujackerpilot_2237_7_16, &direction_bosskujackerpilot_2237_7_16, &direction_bosskujackerpilot_2237_7_16, &direction_bosskujackerpilot_2237_7_16, &direction_bosskujackerpilot_2237_7_16, &direction_bosskujackerpilot_2237_7_16, NULL, &direction_bosskujackerpilot_2237_7_0, &direction_bosskujackerpilot_2237_7_0, &direction_bosskujackerpilot_2237_7_0, &direction_bosskujackerpilot_2237_7_0, &direction_bosskujackerpilot_2237_7_0, &direction_bosskujackerpilot_2237_7_0, &direction_bosskujackerpilot_2237_7_0};
static Animation * anim_array_bosskujackerpilot_2237[8] = {&anim_bosskujackerpilot_2237_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackerpilot_2237_7};
static Animations anim_bosskujackerpilot_2237 = {8, &anim_array_bosskujackerpilot_2237[0]};
static bool anim_bosskujackerpilot_2237_initialized;
class BossKujackerPilot_2237 : public Active
{
public:
    BossKujackerPilot_2237(int x, int y) : Active(x, y, BossKujackerPilot_2237_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_KujackerPilot", 18);
#endif
        this->animations = &anim_bosskujackerpilot_2237;
        if (!anim_bosskujackerpilot_2237_initialized) {
            anim_bosskujackerpilot_2237_initialized = true;
            images_bosskujackerpilot_2237_0_0[0] = get_internal_image(4973);
            images_bosskujackerpilot_2237_7_0[0] = get_internal_image(288);
            images_bosskujackerpilot_2237_7_16[0] = get_internal_image(861);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 60);
    }
};
FrameObject * create_bosskujackerpilot_2237(int x, int y)
{
    return new (Active::pool.create()) BossKujackerPilot_2237(x, y);
}
static Image* images_bosskujackerhead_2238_0_0[1];
static Direction direction_bosskujackerhead_2238_0_0 = {0, 50, 50, 0, 1, images_bosskujackerhead_2238_0_0, 1};
static Image* images_bosskujackerhead_2238_0_16[1];
static Direction direction_bosskujackerhead_2238_0_16 = {16, 50, 50, 0, 1, images_bosskujackerhead_2238_0_16, 1};
static Image* images_bosskujackerhead_2238_0_24[1];
static Direction direction_bosskujackerhead_2238_0_24 = {24, 50, 50, 0, 1, images_bosskujackerhead_2238_0_24, 1};
static Animation anim_bosskujackerhead_2238_0 = {&direction_bosskujackerhead_2238_0_0, &direction_bosskujackerhead_2238_0_0, &direction_bosskujackerhead_2238_0_0, &direction_bosskujackerhead_2238_0_0, &direction_bosskujackerhead_2238_0_0, &direction_bosskujackerhead_2238_0_0, &direction_bosskujackerhead_2238_0_0, &direction_bosskujackerhead_2238_0_0, NULL, &direction_bosskujackerhead_2238_0_16, &direction_bosskujackerhead_2238_0_16, &direction_bosskujackerhead_2238_0_16, &direction_bosskujackerhead_2238_0_16, &direction_bosskujackerhead_2238_0_16, &direction_bosskujackerhead_2238_0_16, &direction_bosskujackerhead_2238_0_16, &direction_bosskujackerhead_2238_0_16, &direction_bosskujackerhead_2238_0_16, &direction_bosskujackerhead_2238_0_16, &direction_bosskujackerhead_2238_0_16, NULL, &direction_bosskujackerhead_2238_0_24, &direction_bosskujackerhead_2238_0_24, &direction_bosskujackerhead_2238_0_24, &direction_bosskujackerhead_2238_0_24, &direction_bosskujackerhead_2238_0_24, &direction_bosskujackerhead_2238_0_24, &direction_bosskujackerhead_2238_0_24, NULL, &direction_bosskujackerhead_2238_0_0, &direction_bosskujackerhead_2238_0_0, &direction_bosskujackerhead_2238_0_0};
static Image* images_bosskujackerhead_2238_7_0[2];
static Direction direction_bosskujackerhead_2238_7_0 = {0, 50, 50, 1, -1, images_bosskujackerhead_2238_7_0, 2};
static Image* images_bosskujackerhead_2238_7_16[2];
static Direction direction_bosskujackerhead_2238_7_16 = {16, 50, 50, 1, -1, images_bosskujackerhead_2238_7_16, 2};
static Animation anim_bosskujackerhead_2238_7 = {&direction_bosskujackerhead_2238_7_0, &direction_bosskujackerhead_2238_7_0, &direction_bosskujackerhead_2238_7_0, &direction_bosskujackerhead_2238_7_0, &direction_bosskujackerhead_2238_7_0, &direction_bosskujackerhead_2238_7_0, &direction_bosskujackerhead_2238_7_0, &direction_bosskujackerhead_2238_7_0, NULL, &direction_bosskujackerhead_2238_7_16, &direction_bosskujackerhead_2238_7_16, &direction_bosskujackerhead_2238_7_16, &direction_bosskujackerhead_2238_7_16, &direction_bosskujackerhead_2238_7_16, &direction_bosskujackerhead_2238_7_16, &direction_bosskujackerhead_2238_7_16, &direction_bosskujackerhead_2238_7_16, &direction_bosskujackerhead_2238_7_16, &direction_bosskujackerhead_2238_7_16, &direction_bosskujackerhead_2238_7_16, &direction_bosskujackerhead_2238_7_16, &direction_bosskujackerhead_2238_7_16, &direction_bosskujackerhead_2238_7_16, &direction_bosskujackerhead_2238_7_16, NULL, &direction_bosskujackerhead_2238_7_0, &direction_bosskujackerhead_2238_7_0, &direction_bosskujackerhead_2238_7_0, &direction_bosskujackerhead_2238_7_0, &direction_bosskujackerhead_2238_7_0, &direction_bosskujackerhead_2238_7_0, &direction_bosskujackerhead_2238_7_0};
static Image* images_bosskujackerhead_2238_8_0[2];
static Direction direction_bosskujackerhead_2238_8_0 = {0, 50, 50, 0, -1, images_bosskujackerhead_2238_8_0, 2};
static Animation anim_bosskujackerhead_2238_8 = {&direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, NULL, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0, &direction_bosskujackerhead_2238_8_0};
static Image* images_bosskujackerhead_2238_9_0[1];
static Direction direction_bosskujackerhead_2238_9_0 = {0, 50, 50, 0, -1, images_bosskujackerhead_2238_9_0, 1};
static Animation anim_bosskujackerhead_2238_9 = {&direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, NULL, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0, &direction_bosskujackerhead_2238_9_0};
static Image* images_bosskujackerhead_2238_10_0[1];
static Direction direction_bosskujackerhead_2238_10_0 = {0, 50, 50, 0, -1, images_bosskujackerhead_2238_10_0, 1};
static Animation anim_bosskujackerhead_2238_10 = {&direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, NULL, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0, &direction_bosskujackerhead_2238_10_0};
static Image* images_bosskujackerhead_2238_11_24[4];
static Direction direction_bosskujackerhead_2238_11_24 = {24, 0, 0, 0, -1, images_bosskujackerhead_2238_11_24, 4};
static Animation anim_bosskujackerhead_2238_11 = {&direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, NULL, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24, &direction_bosskujackerhead_2238_11_24};
static Animation * anim_array_bosskujackerhead_2238[12] = {&anim_bosskujackerhead_2238_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackerhead_2238_7, &anim_bosskujackerhead_2238_8, &anim_bosskujackerhead_2238_9, &anim_bosskujackerhead_2238_10, &anim_bosskujackerhead_2238_11};
static Animations anim_bosskujackerhead_2238 = {12, &anim_array_bosskujackerhead_2238[0]};
static bool anim_bosskujackerhead_2238_initialized;
class BossKujackerHead_2238 : public Active
{
public:
    BossKujackerHead_2238(int x, int y) : Active(x, y, BossKujackerHead_2238_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_KujackerHead", 17);
#endif
        this->animations = &anim_bosskujackerhead_2238;
        if (!anim_bosskujackerhead_2238_initialized) {
            anim_bosskujackerhead_2238_initialized = true;
            images_bosskujackerhead_2238_0_0[0] = get_internal_image(12226);
            images_bosskujackerhead_2238_0_16[0] = get_internal_image(12225);
            images_bosskujackerhead_2238_0_24[0] = get_internal_image(11929);
            images_bosskujackerhead_2238_7_0[0] = get_internal_image(11930);
            images_bosskujackerhead_2238_7_0[1] = get_internal_image(11931);
            images_bosskujackerhead_2238_7_16[0] = get_internal_image(11919);
            images_bosskujackerhead_2238_7_16[1] = get_internal_image(11928);
            images_bosskujackerhead_2238_8_0[0] = get_internal_image(11959);
            images_bosskujackerhead_2238_8_0[1] = get_internal_image(11929);
            images_bosskujackerhead_2238_9_0[0] = get_internal_image(11935);
            images_bosskujackerhead_2238_10_0[0] = get_internal_image(12228);
            images_bosskujackerhead_2238_11_24[0] = get_internal_image(11929);
            images_bosskujackerhead_2238_11_24[1] = get_internal_image(11934);
            images_bosskujackerhead_2238_11_24[2] = get_internal_image(12227);
            images_bosskujackerhead_2238_11_24[3] = get_internal_image(12228);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(24);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_bosskujackerhead_2238(int x, int y)
{
    return new (Active::pool.create()) BossKujackerHead_2238(x, y);
}
static Image* images_bosstornado_2239_0_0[1];
static Direction direction_bosstornado_2239_0_0 = {0, 50, 50, 0, 1, images_bosstornado_2239_0_0, 1};
static Animation anim_bosstornado_2239_0 = {&direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, NULL, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0, &direction_bosstornado_2239_0_0};
static Animation * anim_array_bosstornado_2239[1] = {&anim_bosstornado_2239_0};
static Animations anim_bosstornado_2239 = {1, &anim_array_bosstornado_2239[0]};
static bool anim_bosstornado_2239_initialized;
class BossTornado_2239 : public Active
{
public:
    BossTornado_2239(int x, int y) : Active(x, y, BossTornado_2239_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Tornado", 12);
#endif
        set_visible(false);
        this->animations = &anim_bosstornado_2239;
        if (!anim_bosstornado_2239_initialized) {
            anim_bosstornado_2239_initialized = true;
            images_bosstornado_2239_0_0[0] = get_internal_image(6134);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 128);
    }
};
FrameObject * create_bosstornado_2239(int x, int y)
{
    return new (Active::pool.create()) BossTornado_2239(x, y);
}
static Image* images_themagister_2240_0_0[1];
static Direction direction_themagister_2240_0_0 = {0, 50, 50, 0, 1, images_themagister_2240_0_0, 1};
static Image* images_themagister_2240_0_16[1];
static Direction direction_themagister_2240_0_16 = {16, 50, 50, 0, 1, images_themagister_2240_0_16, 1};
static Animation anim_themagister_2240_0 = {&direction_themagister_2240_0_0, &direction_themagister_2240_0_0, &direction_themagister_2240_0_0, &direction_themagister_2240_0_0, &direction_themagister_2240_0_0, &direction_themagister_2240_0_0, &direction_themagister_2240_0_0, &direction_themagister_2240_0_0, NULL, &direction_themagister_2240_0_16, &direction_themagister_2240_0_16, &direction_themagister_2240_0_16, &direction_themagister_2240_0_16, &direction_themagister_2240_0_16, &direction_themagister_2240_0_16, &direction_themagister_2240_0_16, &direction_themagister_2240_0_16, &direction_themagister_2240_0_16, &direction_themagister_2240_0_16, &direction_themagister_2240_0_16, &direction_themagister_2240_0_16, &direction_themagister_2240_0_16, &direction_themagister_2240_0_16, &direction_themagister_2240_0_16, NULL, &direction_themagister_2240_0_0, &direction_themagister_2240_0_0, &direction_themagister_2240_0_0, &direction_themagister_2240_0_0, &direction_themagister_2240_0_0, &direction_themagister_2240_0_0, &direction_themagister_2240_0_0};
static Image* images_themagister_2240_5_0[8];
static Direction direction_themagister_2240_5_0 = {0, 0, 0, 0, 1, images_themagister_2240_5_0, 8};
static Image* images_themagister_2240_5_16[8];
static Direction direction_themagister_2240_5_16 = {16, 0, 0, 0, 1, images_themagister_2240_5_16, 8};
static Animation anim_themagister_2240_5 = {&direction_themagister_2240_5_0, &direction_themagister_2240_5_0, &direction_themagister_2240_5_0, &direction_themagister_2240_5_0, &direction_themagister_2240_5_0, &direction_themagister_2240_5_0, &direction_themagister_2240_5_0, &direction_themagister_2240_5_0, NULL, &direction_themagister_2240_5_16, &direction_themagister_2240_5_16, &direction_themagister_2240_5_16, &direction_themagister_2240_5_16, &direction_themagister_2240_5_16, &direction_themagister_2240_5_16, &direction_themagister_2240_5_16, &direction_themagister_2240_5_16, &direction_themagister_2240_5_16, &direction_themagister_2240_5_16, &direction_themagister_2240_5_16, &direction_themagister_2240_5_16, &direction_themagister_2240_5_16, &direction_themagister_2240_5_16, &direction_themagister_2240_5_16, NULL, &direction_themagister_2240_5_0, &direction_themagister_2240_5_0, &direction_themagister_2240_5_0, &direction_themagister_2240_5_0, &direction_themagister_2240_5_0, &direction_themagister_2240_5_0, &direction_themagister_2240_5_0};
static Animation * anim_array_themagister_2240[6] = {&anim_themagister_2240_0, NULL, NULL, NULL, NULL, &anim_themagister_2240_5};
static Animations anim_themagister_2240 = {6, &anim_array_themagister_2240[0]};
static bool anim_themagister_2240_initialized;
class TheMagister_2240 : public Active
{
public:
    TheMagister_2240(int x, int y) : Active(x, y, TheMagister_2240_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("The Magister", 12);
#endif
        this->animations = &anim_themagister_2240;
        if (!anim_themagister_2240_initialized) {
            anim_themagister_2240_initialized = true;
            images_themagister_2240_0_0[0] = get_internal_image(9297);
            images_themagister_2240_0_16[0] = get_internal_image(9299);
            images_themagister_2240_5_0[0] = get_internal_image(9297);
            images_themagister_2240_5_0[1] = get_internal_image(9291);
            images_themagister_2240_5_0[2] = get_internal_image(9301);
            images_themagister_2240_5_0[3] = get_internal_image(9302);
            images_themagister_2240_5_0[4] = get_internal_image(9303);
            images_themagister_2240_5_0[5] = get_internal_image(9300);
            images_themagister_2240_5_0[6] = get_internal_image(9033);
            images_themagister_2240_5_0[7] = get_internal_image(9034);
            images_themagister_2240_5_16[0] = get_internal_image(9299);
            images_themagister_2240_5_16[1] = get_internal_image(9298);
            images_themagister_2240_5_16[2] = get_internal_image(10773);
            images_themagister_2240_5_16[3] = get_internal_image(10774);
            images_themagister_2240_5_16[4] = get_internal_image(10775);
            images_themagister_2240_5_16[5] = get_internal_image(11634);
            images_themagister_2240_5_16[6] = get_internal_image(9030);
            images_themagister_2240_5_16[7] = get_internal_image(9288);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_themagister_2240(int x, int y)
{
    return new (Active::pool.create()) TheMagister_2240(x, y);
}
static Image* images_hazardspikesup_2241_0_0[1];
static Direction direction_hazardspikesup_2241_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup_2241_0_0, 1};
static Animation anim_hazardspikesup_2241_0 = {&direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, NULL, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0, &direction_hazardspikesup_2241_0_0};
static Animation * anim_array_hazardspikesup_2241[1] = {&anim_hazardspikesup_2241_0};
static Animations anim_hazardspikesup_2241 = {1, &anim_array_hazardspikesup_2241[0]};
static bool anim_hazardspikesup_2241_initialized;
class HazardSpikesUp_2241 : public Active
{
public:
    HazardSpikesUp_2241(int x, int y) : Active(x, y, HazardSpikesUp_2241_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up", 16);
#endif
        this->animations = &anim_hazardspikesup_2241;
        if (!anim_hazardspikesup_2241_initialized) {
            anim_hazardspikesup_2241_initialized = true;
            images_hazardspikesup_2241_0_0[0] = get_internal_image(10884);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup_2241(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp_2241(x, y);
}
static Image* images_hazardspikesdown_2242_0_0[1];
static Direction direction_hazardspikesdown_2242_0_0 = {0, 50, 50, 0, 1, images_hazardspikesdown_2242_0_0, 1};
static Animation anim_hazardspikesdown_2242_0 = {&direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, NULL, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0, &direction_hazardspikesdown_2242_0_0};
static Animation * anim_array_hazardspikesdown_2242[1] = {&anim_hazardspikesdown_2242_0};
static Animations anim_hazardspikesdown_2242 = {1, &anim_array_hazardspikesdown_2242[0]};
static bool anim_hazardspikesdown_2242_initialized;
class HazardSpikesDown_2242 : public Active
{
public:
    HazardSpikesDown_2242(int x, int y) : Active(x, y, HazardSpikesDown_2242_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Down", 18);
#endif
        this->animations = &anim_hazardspikesdown_2242;
        if (!anim_hazardspikesdown_2242_initialized) {
            anim_hazardspikesdown_2242_initialized = true;
            images_hazardspikesdown_2242_0_0[0] = get_internal_image(11180);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesdown_2242(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesDown_2242(x, y);
}
static Image* images_hazardspikesleft_2243_0_0[1];
static Direction direction_hazardspikesleft_2243_0_0 = {0, 50, 50, 0, 1, images_hazardspikesleft_2243_0_0, 1};
static Animation anim_hazardspikesleft_2243_0 = {&direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, NULL, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0, &direction_hazardspikesleft_2243_0_0};
static Animation * anim_array_hazardspikesleft_2243[1] = {&anim_hazardspikesleft_2243_0};
static Animations anim_hazardspikesleft_2243 = {1, &anim_array_hazardspikesleft_2243[0]};
static bool anim_hazardspikesleft_2243_initialized;
class HazardSpikesLeft_2243 : public Active
{
public:
    HazardSpikesLeft_2243(int x, int y) : Active(x, y, HazardSpikesLeft_2243_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Left", 18);
#endif
        this->animations = &anim_hazardspikesleft_2243;
        if (!anim_hazardspikesleft_2243_initialized) {
            anim_hazardspikesleft_2243_initialized = true;
            images_hazardspikesleft_2243_0_0[0] = get_internal_image(10890);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesleft_2243(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesLeft_2243(x, y);
}
static Image* images_hazardspikesright_2244_0_0[1];
static Direction direction_hazardspikesright_2244_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright_2244_0_0, 1};
static Animation anim_hazardspikesright_2244_0 = {&direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, NULL, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0, &direction_hazardspikesright_2244_0_0};
static Animation * anim_array_hazardspikesright_2244[1] = {&anim_hazardspikesright_2244_0};
static Animations anim_hazardspikesright_2244 = {1, &anim_array_hazardspikesright_2244[0]};
static bool anim_hazardspikesright_2244_initialized;
class HazardSpikesRight_2244 : public Active
{
public:
    HazardSpikesRight_2244(int x, int y) : Active(x, y, HazardSpikesRight_2244_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right", 19);
#endif
        this->animations = &anim_hazardspikesright_2244;
        if (!anim_hazardspikesright_2244_initialized) {
            anim_hazardspikesright_2244_initialized = true;
            images_hazardspikesright_2244_0_0[0] = get_internal_image(12477);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright_2244(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight_2244(x, y);
}
class DialogData_2245 : public Text
{
public:
    DialogData_2245(int x, int y) : Text(x, y, DialogData_2245_type)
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
        add_line(std::string("05 00 to_10_01 I gotta admit, your planet looks pretty cool.", 60));
        add_line(std::string("02 00 ca_15_01 Thanks, I guess.", 31));
        add_line(std::string("02 00 ca_15_02 What's your planet like\?", 39));
        add_line(std::string("05 00 to_10_02 Well, there's a lot of water. Over 80% of my world is covered in it.", 83));
        add_line(std::string("02 00 ca_15_03 Does it have sharks\?", 35));
        add_line(std::string("05 00 to_10_03 What\?", 20));
        add_line(std::string("02 00 ca_15_04 Y'know, sharks. Big fish with lots of teeth.", 59));
        add_line(std::string("05 00 to_10_04 Oh, yeah, quite a lot.", 37));
        add_line(std::string("02 00 ca_15_05 What about ninjas\?", 33));
        add_line(std::string("05 00 to_10_05 That's a weird name for a fish.", 46));
        add_line(std::string("02 00 ca_15_06 You got a lot to learn about this planet.", 56));
        add_line(std::string("01 69 li_15_01 Just imagine it, Carol. There are other worlds out there, just like ours...", 90));
        add_line(std::string("02 48 ca_15_07 We should go on a space adventure someday! Don't you think that'd be SO cool\?\?", 93));
        add_line(std::string("01 78 li_15_02 Are you kidding\? It'd be the coolest thing ever!", 63));
        add_line(std::string("05 00 to_10_06 I remember saying almost exactly the same thing.", 63));
        add_line(std::string("01 72 li_15_03 Did you have a change of heart\?", 46));
        add_line(std::string("05 00 to_10_07 Not really, no. I guess I just wasn't prepared for the sacrifices I had to make...", 97));
        add_line(std::string("05 09 to_10_08 Just gotta keep moving forward with the mission I guess. No point thinking about a past that can't be changed.", 125));
        add_line(std::string("01 60 li_15_04 You're right.", 28));
        add_line(std::string("05 00 to_10_09 How's the other girl doing\?", 42));
        add_line(std::string("01 60 li_15_05 Milla\? I'm not sure. Can you go check on her, Carol\?", 67));
        add_line(std::string("02 42 ca_15_08 Okie dokie.", 26));
        add_line(std::string("01 00 li_15_06 I'm gonna get some sleep.", 40));
        add_line(std::string("05 00 to_10_10 I'm fine. You go on ahead.", 41));
        add_line(std::string("02 00 ca_15_09 Hey there.", 25));
        add_line(std::string("03 00 mi_11_01 Hi...", 20));
        add_line(std::string("02 21 ca_15_10 How's it goin'\?", 30));
        add_line(std::string("03 00 mi_11_02 I'm... I'm making a wish.", 40));
        add_line(std::string("02 24 ca_15_11 Oh... What kind of wish\?", 39));
        add_line(std::string("03 24 mi_11_03 Well...... I really wanna see my mommy and daddy again!", 70));
        add_line(std::string("02 00 ca_15_13 Sounds like a good thing to wish for.", 52));
        add_line(std::string("02 00 ca_15_14 We're gonna be going inside soon. You wanna come\?", 64));
        add_line(std::string("03 03 mi_11_04 Okay!", 20));
        add_line(std::string("05 00 to_11_02 Shoot! We've gotta disable those ships or we're toast!", 69));
        add_line(std::string("01 00 li_16_01 Torque, are you thinking what I'm thinking\?", 58));
        add_line(std::string("05 00 to_11_03 I think it's crazy enough to work!", 49));
        add_line(std::string("01 00 li_16_02 Alright girls, here's the plan. We're gonna run to the other ships and kung-fu their cannons.", 108));
        add_line(std::string("02 00 ca_16_04 Let's do it!", 27));
        add_line(std::string("03 00 mi_12_02 It's time to be brave!", 37));
        create_alterables();
    }
};
FrameObject * create_dialogdata_2245(int x, int y)
{
    return new (Text::pool.create()) DialogData_2245(x, y);
}
class LevelParallaxZaoShip_2246 : public SystemBox
{
public:
    LevelParallaxZaoShip_2246(int x, int y) : SystemBox(x, y, LevelParallaxZaoShip_2246_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Parallax_ZaoShip", 22);
#endif
        flags |= BACKGROUND;
        width = 507;
        height = 323;
        image = get_internal_image(305);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxzaoship_2246(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxZaoShip_2246(x, y);
}
static Image* images_bossmissile_2247_0_0[4];
static Direction direction_bossmissile_2247_0_0 = {0, 50, 50, 0, -1, images_bossmissile_2247_0_0, 4};
static Image* images_bossmissile_2247_0_16[4];
static Direction direction_bossmissile_2247_0_16 = {16, 50, 50, 0, -1, images_bossmissile_2247_0_16, 4};
static Animation anim_bossmissile_2247_0 = {&direction_bossmissile_2247_0_0, &direction_bossmissile_2247_0_0, &direction_bossmissile_2247_0_0, &direction_bossmissile_2247_0_0, &direction_bossmissile_2247_0_0, &direction_bossmissile_2247_0_0, &direction_bossmissile_2247_0_0, &direction_bossmissile_2247_0_0, NULL, &direction_bossmissile_2247_0_16, &direction_bossmissile_2247_0_16, &direction_bossmissile_2247_0_16, &direction_bossmissile_2247_0_16, &direction_bossmissile_2247_0_16, &direction_bossmissile_2247_0_16, &direction_bossmissile_2247_0_16, &direction_bossmissile_2247_0_16, &direction_bossmissile_2247_0_16, &direction_bossmissile_2247_0_16, &direction_bossmissile_2247_0_16, &direction_bossmissile_2247_0_16, &direction_bossmissile_2247_0_16, &direction_bossmissile_2247_0_16, &direction_bossmissile_2247_0_16, NULL, &direction_bossmissile_2247_0_0, &direction_bossmissile_2247_0_0, &direction_bossmissile_2247_0_0, &direction_bossmissile_2247_0_0, &direction_bossmissile_2247_0_0, &direction_bossmissile_2247_0_0, &direction_bossmissile_2247_0_0};
static Image* images_bossmissile_2247_8_0[1];
static Direction direction_bossmissile_2247_8_0 = {0, 50, 50, 0, -1, images_bossmissile_2247_8_0, 1};
static Animation anim_bossmissile_2247_8 = {&direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, NULL, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0, &direction_bossmissile_2247_8_0};
static Animation * anim_array_bossmissile_2247[9] = {&anim_bossmissile_2247_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmissile_2247_8};
static Animations anim_bossmissile_2247 = {9, &anim_array_bossmissile_2247[0]};
static bool anim_bossmissile_2247_initialized;
class BossMissile_2247 : public Active
{
public:
    BossMissile_2247(int x, int y) : Active(x, y, BossMissile_2247_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Missile", 12);
#endif
        this->animations = &anim_bossmissile_2247;
        if (!anim_bossmissile_2247_initialized) {
            anim_bossmissile_2247_initialized = true;
            images_bossmissile_2247_0_0[0] = get_internal_image(7247);
            images_bossmissile_2247_0_0[1] = get_internal_image(7248);
            images_bossmissile_2247_0_0[2] = get_internal_image(7249);
            images_bossmissile_2247_0_0[3] = get_internal_image(7250);
            images_bossmissile_2247_0_16[0] = get_internal_image(7251);
            images_bossmissile_2247_0_16[1] = get_internal_image(7252);
            images_bossmissile_2247_0_16[2] = get_internal_image(7253);
            images_bossmissile_2247_0_16[3] = get_internal_image(7254);
            images_bossmissile_2247_8_0[0] = get_internal_image(3066);
        }
        active_flags |= AUTO_ROTATE;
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
        ((BallMovement*)movements[0])->set_max_speed(60);
        ((BallMovement*)movements[0])->set_deceleration(25);
        ((BallMovement*)movements[0])->randomizer = 20;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_bossmissile_2247(int x, int y)
{
    return new (Active::pool.create()) BossMissile_2247(x, y);
}
static Image* images_breakablespike2_2248_0_0[1];
static Direction direction_breakablespike2_2248_0_0 = {0, 100, 100, 0, 1, images_breakablespike2_2248_0_0, 1};
static Animation anim_breakablespike2_2248_0 = {&direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, NULL, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0, &direction_breakablespike2_2248_0_0};
static Animation * anim_array_breakablespike2_2248[1] = {&anim_breakablespike2_2248_0};
static Animations anim_breakablespike2_2248 = {1, &anim_array_breakablespike2_2248[0]};
static bool anim_breakablespike2_2248_initialized;
class BreakableSpike2_2248 : public Active
{
public:
    BreakableSpike2_2248(int x, int y) : Active(x, y, BreakableSpike2_2248_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableSpike 2", 16);
#endif
        this->animations = &anim_breakablespike2_2248;
        if (!anim_breakablespike2_2248_initialized) {
            anim_breakablespike2_2248_initialized = true;
            images_breakablespike2_2248_0_0[0] = get_internal_image(10889);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakablespike2_2248(int x, int y)
{
    return new (Active::pool.create()) BreakableSpike2_2248(x, y);
}
static Image* images_breakablefloorpiece2_2249_0_0[1];
static Direction direction_breakablefloorpiece2_2249_0_0 = {0, 50, 50, 0, 1, images_breakablefloorpiece2_2249_0_0, 1};
static Animation anim_breakablefloorpiece2_2249_0 = {&direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, NULL, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0, &direction_breakablefloorpiece2_2249_0_0};
static Animation * anim_array_breakablefloorpiece2_2249[1] = {&anim_breakablefloorpiece2_2249_0};
static Animations anim_breakablefloorpiece2_2249 = {1, &anim_array_breakablefloorpiece2_2249[0]};
static bool anim_breakablefloorpiece2_2249_initialized;
class BreakableFloorPiece2_2249 : public Active
{
public:
    BreakableFloorPiece2_2249(int x, int y) : Active(x, y, BreakableFloorPiece2_2249_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableFloor_piece 2", 22);
#endif
        this->animations = &anim_breakablefloorpiece2_2249;
        if (!anim_breakablefloorpiece2_2249_initialized) {
            anim_breakablefloorpiece2_2249_initialized = true;
            images_breakablefloorpiece2_2249_0_0[0] = get_internal_image(947);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakablefloorpiece2_2249(int x, int y)
{
    return new (Active::pool.create()) BreakableFloorPiece2_2249(x, y);
}
static Image* images_gimmickfandebris_2250_0_0[1];
static Direction direction_gimmickfandebris_2250_0_0 = {0, 50, 50, 0, 1, images_gimmickfandebris_2250_0_0, 1};
static Animation anim_gimmickfandebris_2250_0 = {&direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, NULL, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0, &direction_gimmickfandebris_2250_0_0};
static Animation * anim_array_gimmickfandebris_2250[1] = {&anim_gimmickfandebris_2250_0};
static Animations anim_gimmickfandebris_2250 = {1, &anim_array_gimmickfandebris_2250[0]};
static bool anim_gimmickfandebris_2250_initialized;
class GimmickFanDebris_2250 : public Active
{
public:
    GimmickFanDebris_2250(int x, int y) : Active(x, y, GimmickFanDebris_2250_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_FanDebris", 17);
#endif
        this->animations = &anim_gimmickfandebris_2250;
        if (!anim_gimmickfandebris_2250_initialized) {
            anim_gimmickfandebris_2250_initialized = true;
            images_gimmickfandebris_2250_0_0[0] = get_internal_image(957);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(8);
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(60);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_gimmickfandebris_2250(int x, int y)
{
    return new (Active::pool.create()) GimmickFanDebris_2250(x, y);
}
static Image* images_enemyrotorbladedeath_2251_0_0[1];
static Direction direction_enemyrotorbladedeath_2251_0_0 = {0, 30, 30, 0, -1, images_enemyrotorbladedeath_2251_0_0, 1};
static Animation anim_enemyrotorbladedeath_2251_0 = {&direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, NULL, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0, &direction_enemyrotorbladedeath_2251_0_0};
static Animation * anim_array_enemyrotorbladedeath_2251[1] = {&anim_enemyrotorbladedeath_2251_0};
static Animations anim_enemyrotorbladedeath_2251 = {1, &anim_array_enemyrotorbladedeath_2251[0]};
static bool anim_enemyrotorbladedeath_2251_initialized;
class EnemyRotorbladeDeath_2251 : public Active
{
public:
    EnemyRotorbladeDeath_2251(int x, int y) : Active(x, y, EnemyRotorbladeDeath_2251_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_RotorbladeDeath", 21);
#endif
        this->animations = &anim_enemyrotorbladedeath_2251;
        if (!anim_enemyrotorbladedeath_2251_initialized) {
            anim_enemyrotorbladedeath_2251_initialized = true;
            images_enemyrotorbladedeath_2251_0_0[0] = get_internal_image(5380);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemyrotorbladedeath_2251(int x, int y)
{
    return new (Active::pool.create()) EnemyRotorbladeDeath_2251(x, y);
}
static Image* images_enemydronelaser_2252_0_0[6];
static Direction direction_enemydronelaser_2252_0_0 = {0, 50, 50, 5, 10, images_enemydronelaser_2252_0_0, 6};
static Animation anim_enemydronelaser_2252_0 = {&direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, NULL, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0, &direction_enemydronelaser_2252_0_0};
static Image* images_enemydronelaser_2252_4_0[6];
static Direction direction_enemydronelaser_2252_4_0 = {0, 50, 50, 0, 1, images_enemydronelaser_2252_4_0, 6};
static Animation anim_enemydronelaser_2252_4 = {&direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, NULL, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0, &direction_enemydronelaser_2252_4_0};
static Animation * anim_array_enemydronelaser_2252[5] = {&anim_enemydronelaser_2252_0, NULL, NULL, NULL, &anim_enemydronelaser_2252_4};
static Animations anim_enemydronelaser_2252 = {5, &anim_array_enemydronelaser_2252[0]};
static bool anim_enemydronelaser_2252_initialized;
class EnemyDroneLaser_2252 : public Active
{
public:
    EnemyDroneLaser_2252(int x, int y) : Active(x, y, EnemyDroneLaser_2252_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_DroneLaser", 16);
#endif
        this->animations = &anim_enemydronelaser_2252;
        if (!anim_enemydronelaser_2252_initialized) {
            anim_enemydronelaser_2252_initialized = true;
            images_enemydronelaser_2252_0_0[0] = get_internal_image(5393);
            images_enemydronelaser_2252_0_0[1] = get_internal_image(5395);
            images_enemydronelaser_2252_0_0[2] = get_internal_image(5394);
            images_enemydronelaser_2252_0_0[3] = get_internal_image(5392);
            images_enemydronelaser_2252_0_0[4] = get_internal_image(5391);
            images_enemydronelaser_2252_0_0[5] = get_internal_image(3760);
            images_enemydronelaser_2252_4_0[0] = get_internal_image(3760);
            images_enemydronelaser_2252_4_0[1] = get_internal_image(5391);
            images_enemydronelaser_2252_4_0[2] = get_internal_image(5392);
            images_enemydronelaser_2252_4_0[3] = get_internal_image(5394);
            images_enemydronelaser_2252_4_0[4] = get_internal_image(5395);
            images_enemydronelaser_2252_4_0[5] = get_internal_image(5393);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemydronelaser_2252(int x, int y)
{
    return new (Active::pool.create()) EnemyDroneLaser_2252(x, y);
}
static Image* images_bossspadecard_2253_0_0[12];
static Direction direction_bossspadecard_2253_0_0 = {0, 100, 100, 1, -1, images_bossspadecard_2253_0_0, 12};
static Animation anim_bossspadecard_2253_0 = {&direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, NULL, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0, &direction_bossspadecard_2253_0_0};
static Image* images_bossspadecard_2253_7_0[1];
static Direction direction_bossspadecard_2253_7_0 = {0, 100, 100, 0, -1, images_bossspadecard_2253_7_0, 1};
static Animation anim_bossspadecard_2253_7 = {&direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, NULL, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0, &direction_bossspadecard_2253_7_0};
static Animation * anim_array_bossspadecard_2253[8] = {&anim_bossspadecard_2253_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossspadecard_2253_7};
static Animations anim_bossspadecard_2253 = {8, &anim_array_bossspadecard_2253[0]};
static bool anim_bossspadecard_2253_initialized;
class BossSpadeCard_2253 : public Active
{
public:
    BossSpadeCard_2253(int x, int y) : Active(x, y, BossSpadeCard_2253_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SpadeCard", 14);
#endif
        this->animations = &anim_bossspadecard_2253;
        if (!anim_bossspadecard_2253_initialized) {
            anim_bossspadecard_2253_initialized = true;
            images_bossspadecard_2253_0_0[0] = get_internal_image(1475);
            images_bossspadecard_2253_0_0[1] = get_internal_image(1488);
            images_bossspadecard_2253_0_0[2] = get_internal_image(1460);
            images_bossspadecard_2253_0_0[3] = get_internal_image(1791);
            images_bossspadecard_2253_0_0[4] = get_internal_image(1902);
            images_bossspadecard_2253_0_0[5] = get_internal_image(1900);
            images_bossspadecard_2253_0_0[6] = get_internal_image(1901);
            images_bossspadecard_2253_0_0[7] = get_internal_image(1905);
            images_bossspadecard_2253_0_0[8] = get_internal_image(1906);
            images_bossspadecard_2253_0_0[9] = get_internal_image(1907);
            images_bossspadecard_2253_0_0[10] = get_internal_image(1908);
            images_bossspadecard_2253_0_0[11] = get_internal_image(1909);
            images_bossspadecard_2253_7_0[0] = get_internal_image(5256);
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
FrameObject * create_bossspadecard_2253(int x, int y)
{
    return new (Active::pool.create()) BossSpadeCard_2253(x, y);
}
static Image* images_zaoshipfalling_2254_0_0[1];
static Direction direction_zaoshipfalling_2254_0_0 = {0, 50, 50, 0, 1, images_zaoshipfalling_2254_0_0, 1};
static Animation anim_zaoshipfalling_2254_0 = {&direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, NULL, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0, &direction_zaoshipfalling_2254_0_0};
static Animation * anim_array_zaoshipfalling_2254[1] = {&anim_zaoshipfalling_2254_0};
static Animations anim_zaoshipfalling_2254 = {1, &anim_array_zaoshipfalling_2254[0]};
static bool anim_zaoshipfalling_2254_initialized;
class ZaoShipFalling_2254 : public Active
{
public:
    ZaoShipFalling_2254(int x, int y) : Active(x, y, ZaoShipFalling_2254_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ZaoShip_Falling", 15);
#endif
        set_visible(false);
        this->animations = &anim_zaoshipfalling_2254;
        if (!anim_zaoshipfalling_2254_initialized) {
            anim_zaoshipfalling_2254_initialized = true;
            images_zaoshipfalling_2254_0_0[0] = get_internal_image(5399);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_zaoshipfalling_2254(int x, int y)
{
    return new (Active::pool.create()) ZaoShipFalling_2254(x, y);
}
class SBRedShipBG_2255 : public QuickBackdrop
{
public:
    SBRedShipBG_2255(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_RedShipBG", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1280;
        height = 800;
        image = get_internal_image(2414);
        outline = 0;
    }
};
FrameObject * create_sbredshipbg_2255(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBRedShipBG_2255(x, y);
}
class SBRedShipBG2_2256 : public QuickBackdrop
{
public:
    SBRedShipBG2_2256(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_RedShipBG 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 32;
        height = 800;
        image = get_internal_image(2418);
        outline = 0;
    }
};
FrameObject * create_sbredshipbg2_2256(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBRedShipBG2_2256(x, y);
}
class SBRedShipBG3_2257 : public QuickBackdrop
{
public:
    SBRedShipBG3_2257(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_RedShipBG 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 32;
        height = 800;
        image = get_internal_image(2417);
        outline = 0;
    }
};
FrameObject * create_sbredshipbg3_2257(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBRedShipBG3_2257(x, y);
}
static Image* images_levelfanblade_2258_0_0[1];
static Direction direction_levelfanblade_2258_0_0 = {0, 50, 50, 0, 1, images_levelfanblade_2258_0_0, 1};
static Animation anim_levelfanblade_2258_0 = {&direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, NULL, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0, &direction_levelfanblade_2258_0_0};
static Animation * anim_array_levelfanblade_2258[1] = {&anim_levelfanblade_2258_0};
static Animations anim_levelfanblade_2258 = {1, &anim_array_levelfanblade_2258[0]};
static bool anim_levelfanblade_2258_initialized;
class LevelFanBlade_2258 : public Active
{
public:
    LevelFanBlade_2258(int x, int y) : Active(x, y, LevelFanBlade_2258_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_FanBlade", 14);
#endif
        this->animations = &anim_levelfanblade_2258;
        if (!anim_levelfanblade_2258_initialized) {
            anim_levelfanblade_2258_initialized = true;
            images_levelfanblade_2258_0_0[0] = get_internal_image(11851);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelfanblade_2258(int x, int y)
{
    return new (Active::pool.create()) LevelFanBlade_2258(x, y);
}
static Image* images_levelsbbgplatform_2259_0_0[3];
static Direction direction_levelsbbgplatform_2259_0_0 = {0, 50, 50, 0, -1, images_levelsbbgplatform_2259_0_0, 3};
static Animation anim_levelsbbgplatform_2259_0 = {&direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, NULL, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0, &direction_levelsbbgplatform_2259_0_0};
static Animation * anim_array_levelsbbgplatform_2259[1] = {&anim_levelsbbgplatform_2259_0};
static Animations anim_levelsbbgplatform_2259 = {1, &anim_array_levelsbbgplatform_2259[0]};
static bool anim_levelsbbgplatform_2259_initialized;
class LevelSBBgplatform_2259 : public Active
{
public:
    LevelSBBgplatform_2259(int x, int y) : Active(x, y, LevelSBBgplatform_2259_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_SB_bgplatform", 19);
#endif
        set_visible(false);
        this->animations = &anim_levelsbbgplatform_2259;
        if (!anim_levelsbbgplatform_2259_initialized) {
            anim_levelsbbgplatform_2259_initialized = true;
            images_levelsbbgplatform_2259_0_0[0] = get_internal_image(5987);
            images_levelsbbgplatform_2259_0_0[1] = get_internal_image(3159);
            images_levelsbbgplatform_2259_0_0[2] = get_internal_image(6007);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelsbbgplatform_2259(int x, int y)
{
    return new (Active::pool.create()) LevelSBBgplatform_2259(x, y);
}
class BlimpCable2_2260 : public Backdrop
{
public:
    BlimpCable2_2260(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("blimp cable 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BLIMP_CABLE_2
        manager.frame->back_instances[BACK_ID_BLIMP_CABLE_2].push_back(this);
#endif
        image = get_internal_image(2156);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_blimpcable2_2260(int x, int y)
{
    return new (Backdrop::pool.create()) BlimpCable2_2260(x, y);
}
class SBInnerCurve5_2261 : public Backdrop
{
public:
    SBInnerCurve5_2261(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_InnerCurve 5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_INNERCURVE_5
        manager.frame->back_instances[BACK_ID_SB_INNERCURVE_5].push_back(this);
#endif
        image = get_internal_image(918);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbinnercurve5_2261(int x, int y)
{
    return new (Backdrop::pool.create()) SBInnerCurve5_2261(x, y);
}
class SBInnerCurve6_2262 : public Backdrop
{
public:
    SBInnerCurve6_2262(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_InnerCurve 6", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_INNERCURVE_6
        manager.frame->back_instances[BACK_ID_SB_INNERCURVE_6].push_back(this);
#endif
        image = get_internal_image(1128);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbinnercurve6_2262(int x, int y)
{
    return new (Backdrop::pool.create()) SBInnerCurve6_2262(x, y);
}
class SBIronWall_2263 : public QuickBackdrop
{
public:
    SBIronWall_2263(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_IronWall", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 256;
        height = 160;
        image = get_internal_image(5888);
        outline = 0;
    }
};
FrameObject * create_sbironwall_2263(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBIronWall_2263(x, y);
}
class SBRedSupportBeam2_2264 : public Backdrop
{
public:
    SBRedSupportBeam2_2264(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_RedSupportBeam 2", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_REDSUPPORTBEAM_2
        manager.frame->back_instances[BACK_ID_SB_REDSUPPORTBEAM_2].push_back(this);
#endif
        image = get_internal_image(12246);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbredsupportbeam2_2264(int x, int y)
{
    return new (Backdrop::pool.create()) SBRedSupportBeam2_2264(x, y);
}
class SBRedSupportBeam1_2265 : public Backdrop
{
public:
    SBRedSupportBeam1_2265(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_RedSupportBeam 1", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_REDSUPPORTBEAM_1
        manager.frame->back_instances[BACK_ID_SB_REDSUPPORTBEAM_1].push_back(this);
#endif
        image = get_internal_image(12245);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbredsupportbeam1_2265(int x, int y)
{
    return new (Backdrop::pool.create()) SBRedSupportBeam1_2265(x, y);
}
class SBChain_2266 : public Backdrop
{
public:
    SBChain_2266(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Chain", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_CHAIN
        manager.frame->back_instances[BACK_ID_SB_CHAIN].push_back(this);
#endif
        image = get_internal_image(5099);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbchain_2266(int x, int y)
{
    return new (Backdrop::pool.create()) SBChain_2266(x, y);
}
class SBWallShadow_2267 : public Backdrop
{
public:
    SBWallShadow_2267(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_WallShadow", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALLSHADOW
        manager.frame->back_instances[BACK_ID_SB_WALLSHADOW].push_back(this);
#endif
        image = get_internal_image(5889);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbwallshadow_2267(int x, int y)
{
    return new (Backdrop::pool.create()) SBWallShadow_2267(x, y);
}
class BlimpCable3_2268 : public Backdrop
{
public:
    BlimpCable3_2268(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("blimp cable 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BLIMP_CABLE_3
        manager.frame->back_instances[BACK_ID_BLIMP_CABLE_3].push_back(this);
#endif
        image = get_internal_image(11849);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_blimpcable3_2268(int x, int y)
{
    return new (Backdrop::pool.create()) BlimpCable3_2268(x, y);
}
class SBSmallWall_2269 : public Backdrop
{
public:
    SBSmallWall_2269(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_SmallWall", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_SMALLWALL
        manager.frame->back_instances[BACK_ID_SB_SMALLWALL].push_back(this);
#endif
        image = get_internal_image(439);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbsmallwall_2269(int x, int y)
{
    return new (Backdrop::pool.create()) SBSmallWall_2269(x, y);
}
class SBBigWall2_2270 : public Backdrop
{
public:
    SBBigWall2_2270(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BigWall 2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_BIGWALL_2
        manager.frame->back_instances[BACK_ID_SB_BIGWALL_2].push_back(this);
#endif
        image = get_internal_image(1392);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbbigwall2_2270(int x, int y)
{
    return new (Backdrop::pool.create()) SBBigWall2_2270(x, y);
}
class SBWall_2271 : public Backdrop
{
public:
    SBWall_2271(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Wall", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALL
        manager.frame->back_instances[BACK_ID_SB_WALL].push_back(this);
#endif
        image = get_internal_image(1391);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbwall_2271(int x, int y)
{
    return new (Backdrop::pool.create()) SBWall_2271(x, y);
}
class SBBigWall_2272 : public Backdrop
{
public:
    SBBigWall_2272(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BigWall", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_BIGWALL
        manager.frame->back_instances[BACK_ID_SB_BIGWALL].push_back(this);
#endif
        image = get_internal_image(6318);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbbigwall_2272(int x, int y)
{
    return new (Backdrop::pool.create()) SBBigWall_2272(x, y);
}
class SBDeck1_2273 : public Backdrop
{
public:
    SBDeck1_2273(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK1
        manager.frame->back_instances[BACK_ID_SB_DECK1].push_back(this);
#endif
        image = get_internal_image(5972);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbdeck1_2273(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck1_2273(x, y);
}
class SBCeiling2_2274 : public Backdrop
{
public:
    SBCeiling2_2274(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Ceiling2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_CEILING2
        manager.frame->back_instances[BACK_ID_SB_CEILING2].push_back(this);
#endif
        image = get_internal_image(1120);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbceiling2_2274(int x, int y)
{
    return new (Backdrop::pool.create()) SBCeiling2_2274(x, y);
}
class SBBrokenFloor_2275 : public Backdrop
{
public:
    SBBrokenFloor_2275(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BrokenFloor", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_BROKENFLOOR
        manager.frame->back_instances[BACK_ID_SB_BROKENFLOOR].push_back(this);
#endif
        image = get_internal_image(1490);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbbrokenfloor_2275(int x, int y)
{
    return new (Backdrop::pool.create()) SBBrokenFloor_2275(x, y);
}
class SBDeck6_2276 : public Backdrop
{
public:
    SBDeck6_2276(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck6", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK6
        manager.frame->back_instances[BACK_ID_SB_DECK6].push_back(this);
#endif
        image = get_internal_image(5950);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbdeck6_2276(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck6_2276(x, y);
}
class SBShipFront_2277 : public Backdrop
{
public:
    SBShipFront_2277(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_ShipFront", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_SHIPFRONT
        manager.frame->back_instances[BACK_ID_SB_SHIPFRONT].push_back(this);
#endif
        image = get_internal_image(2609);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbshipfront_2277(int x, int y)
{
    return new (Backdrop::pool.create()) SBShipFront_2277(x, y);
}
class Ship32_2278 : public Backdrop
{
public:
    Ship32_2278(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 32", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_32
        manager.frame->back_instances[BACK_ID_SHIP_32].push_back(this);
#endif
        image = get_internal_image(1177);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship32_2278(int x, int y)
{
    return new (Backdrop::pool.create()) Ship32_2278(x, y);
}
class Ship34_2279 : public Backdrop
{
public:
    Ship34_2279(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 34", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_34
        manager.frame->back_instances[BACK_ID_SHIP_34].push_back(this);
#endif
        image = get_internal_image(11844);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship34_2279(int x, int y)
{
    return new (Backdrop::pool.create()) Ship34_2279(x, y);
}
class Ship35_2280 : public Backdrop
{
public:
    Ship35_2280(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 35", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_35
        manager.frame->back_instances[BACK_ID_SHIP_35].push_back(this);
#endif
        image = get_internal_image(1132);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship35_2280(int x, int y)
{
    return new (Backdrop::pool.create()) Ship35_2280(x, y);
}
class Ship36_2281 : public Backdrop
{
public:
    Ship36_2281(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 36", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_36
        manager.frame->back_instances[BACK_ID_SHIP_36].push_back(this);
#endif
        image = get_internal_image(1134);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship36_2281(int x, int y)
{
    return new (Backdrop::pool.create()) Ship36_2281(x, y);
}
class Ship33_2282 : public Backdrop
{
public:
    Ship33_2282(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 33", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_33
        manager.frame->back_instances[BACK_ID_SHIP_33].push_back(this);
#endif
        image = get_internal_image(11843);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship33_2282(int x, int y)
{
    return new (Backdrop::pool.create()) Ship33_2282(x, y);
}
class Ship37_2283 : public Backdrop
{
public:
    Ship37_2283(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 37", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_37
        manager.frame->back_instances[BACK_ID_SHIP_37].push_back(this);
#endif
        image = get_internal_image(11845);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship37_2283(int x, int y)
{
    return new (Backdrop::pool.create()) Ship37_2283(x, y);
}
class QuickBackdrop7_2284 : public QuickBackdrop
{
public:
    QuickBackdrop7_2284(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 7", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 256;
        height = 160;
        image = get_internal_image(1122);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop7_2284(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop7_2284(x, y);
}
class QuickBackdrop8_2285 : public QuickBackdrop
{
public:
    QuickBackdrop8_2285(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 8", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 256;
        height = 160;
        image = get_internal_image(1127);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop8_2285(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop8_2285(x, y);
}
class SBDeck3_2286 : public Backdrop
{
public:
    SBDeck3_2286(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck3", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK3
        manager.frame->back_instances[BACK_ID_SB_DECK3].push_back(this);
#endif
        image = get_internal_image(5971);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbdeck3_2286(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck3_2286(x, y);
}
class SBDeck5_2287 : public Backdrop
{
public:
    SBDeck5_2287(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck5", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK5
        manager.frame->back_instances[BACK_ID_SB_DECK5].push_back(this);
#endif
        image = get_internal_image(5974);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbdeck5_2287(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck5_2287(x, y);
}
class SBDeck2_2288 : public Backdrop
{
public:
    SBDeck2_2288(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck2", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK2
        manager.frame->back_instances[BACK_ID_SB_DECK2].push_back(this);
#endif
        image = get_internal_image(5975);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbdeck2_2288(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck2_2288(x, y);
}
class SBWallSlope3_2289 : public Backdrop
{
public:
    SBWallSlope3_2289(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_WallSlope3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALLSLOPE3
        manager.frame->back_instances[BACK_ID_SB_WALLSLOPE3].push_back(this);
#endif
        image = get_internal_image(5241);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbwallslope3_2289(int x, int y)
{
    return new (Backdrop::pool.create()) SBWallSlope3_2289(x, y);
}
class SBWallSlope6_2290 : public Backdrop
{
public:
    SBWallSlope6_2290(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_WallSlope6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALLSLOPE6
        manager.frame->back_instances[BACK_ID_SB_WALLSLOPE6].push_back(this);
#endif
        image = get_internal_image(5006);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbwallslope6_2290(int x, int y)
{
    return new (Backdrop::pool.create()) SBWallSlope6_2290(x, y);
}
class SBWallSlope5_2291 : public Backdrop
{
public:
    SBWallSlope5_2291(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_WallSlope5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALLSLOPE5
        manager.frame->back_instances[BACK_ID_SB_WALLSLOPE5].push_back(this);
#endif
        image = get_internal_image(5388);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbwallslope5_2291(int x, int y)
{
    return new (Backdrop::pool.create()) SBWallSlope5_2291(x, y);
}
class SBDeck7walkthru_2292 : public Backdrop
{
public:
    SBDeck7walkthru_2292(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck7walkthru", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK7WALKTHRU
        manager.frame->back_instances[BACK_ID_SB_DECK7WALKTHRU].push_back(this);
#endif
        image = get_internal_image(5963);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbdeck7walkthru_2292(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck7walkthru_2292(x, y);
}
class SBDeck8walkthru_2293 : public Backdrop
{
public:
    SBDeck8walkthru_2293(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck8walkthru", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK8WALKTHRU
        manager.frame->back_instances[BACK_ID_SB_DECK8WALKTHRU].push_back(this);
#endif
        image = get_internal_image(5967);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbdeck8walkthru_2293(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck8walkthru_2293(x, y);
}
class SBWallRight_2294 : public Backdrop
{
public:
    SBWallRight_2294(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_WallRight", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALLRIGHT
        manager.frame->back_instances[BACK_ID_SB_WALLRIGHT].push_back(this);
#endif
        image = get_internal_image(1414);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbwallright_2294(int x, int y)
{
    return new (Backdrop::pool.create()) SBWallRight_2294(x, y);
}
class SBDeck1walkthru_2295 : public Backdrop
{
public:
    SBDeck1walkthru_2295(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck1walkthru", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK1WALKTHRU
        manager.frame->back_instances[BACK_ID_SB_DECK1WALKTHRU].push_back(this);
#endif
        image = get_internal_image(5972);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbdeck1walkthru_2295(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck1walkthru_2295(x, y);
}
class SBDeck8_2296 : public Backdrop
{
public:
    SBDeck8_2296(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck8", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK8
        manager.frame->back_instances[BACK_ID_SB_DECK8].push_back(this);
#endif
        image = get_internal_image(5967);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbdeck8_2296(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck8_2296(x, y);
}
class SBWallLeft_2297 : public Backdrop
{
public:
    SBWallLeft_2297(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_WallLeft", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALLLEFT
        manager.frame->back_instances[BACK_ID_SB_WALLLEFT].push_back(this);
#endif
        image = get_internal_image(1960);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbwallleft_2297(int x, int y)
{
    return new (Backdrop::pool.create()) SBWallLeft_2297(x, y);
}
class SBWallSlope1_2298 : public Backdrop
{
public:
    SBWallSlope1_2298(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_WallSlope1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALLSLOPE1
        manager.frame->back_instances[BACK_ID_SB_WALLSLOPE1].push_back(this);
#endif
        image = get_internal_image(5108);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbwallslope1_2298(int x, int y)
{
    return new (Backdrop::pool.create()) SBWallSlope1_2298(x, y);
}
class SBDeck9_2299 : public Backdrop
{
public:
    SBDeck9_2299(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck9", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK9
        manager.frame->back_instances[BACK_ID_SB_DECK9].push_back(this);
#endif
        image = get_internal_image(5977);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbdeck9_2299(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck9_2299(x, y);
}
class Ship23_2300 : public Backdrop
{
public:
    Ship23_2300(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 23", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_23
        manager.frame->back_instances[BACK_ID_SHIP_23].push_back(this);
#endif
        image = get_internal_image(718);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship23_2300(int x, int y)
{
    return new (Backdrop::pool.create()) Ship23_2300(x, y);
}
class SBDeck7_2301 : public Backdrop
{
public:
    SBDeck7_2301(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck7", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK7
        manager.frame->back_instances[BACK_ID_SB_DECK7].push_back(this);
#endif
        image = get_internal_image(5963);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbdeck7_2301(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck7_2301(x, y);
}
class SBLadder_2302 : public Backdrop
{
public:
    SBLadder_2302(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Ladder", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_LADDER
        manager.frame->back_instances[BACK_ID_SB_LADDER].push_back(this);
#endif
        image = get_internal_image(1727);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_sbladder_2302(int x, int y)
{
    return new (Backdrop::pool.create()) SBLadder_2302(x, y);
}
class SBRotorbladeTunnel_2303 : public Backdrop
{
public:
    SBRotorbladeTunnel_2303(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_RotorbladeTunnel", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_ROTORBLADETUNNEL
        manager.frame->back_instances[BACK_ID_SB_ROTORBLADETUNNEL].push_back(this);
#endif
        image = get_internal_image(13824);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbrotorbladetunnel_2303(int x, int y)
{
    return new (Backdrop::pool.create()) SBRotorbladeTunnel_2303(x, y);
}
class SBOuterCurve4_2304 : public Backdrop
{
public:
    SBOuterCurve4_2304(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_OuterCurve 4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_OUTERCURVE_4
        manager.frame->back_instances[BACK_ID_SB_OUTERCURVE_4].push_back(this);
#endif
        image = get_internal_image(4825);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sboutercurve4_2304(int x, int y)
{
    return new (Backdrop::pool.create()) SBOuterCurve4_2304(x, y);
}
class SBInnerCurve1_2305 : public Backdrop
{
public:
    SBInnerCurve1_2305(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_InnerCurve 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_INNERCURVE_1
        manager.frame->back_instances[BACK_ID_SB_INNERCURVE_1].push_back(this);
#endif
        image = get_internal_image(4874);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbinnercurve1_2305(int x, int y)
{
    return new (Backdrop::pool.create()) SBInnerCurve1_2305(x, y);
}
class SBCeiling1_2306 : public Backdrop
{
public:
    SBCeiling1_2306(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Ceiling1", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_CEILING1
        manager.frame->back_instances[BACK_ID_SB_CEILING1].push_back(this);
#endif
        image = get_internal_image(1123);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbceiling1_2306(int x, int y)
{
    return new (Backdrop::pool.create()) SBCeiling1_2306(x, y);
}
class SBWallSlope2_2307 : public Backdrop
{
public:
    SBWallSlope2_2307(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_WallSlope2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALLSLOPE2
        manager.frame->back_instances[BACK_ID_SB_WALLSLOPE2].push_back(this);
#endif
        image = get_internal_image(5107);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbwallslope2_2307(int x, int y)
{
    return new (Backdrop::pool.create()) SBWallSlope2_2307(x, y);
}
class SBDeck10_2308 : public Backdrop
{
public:
    SBDeck10_2308(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck10", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK10
        manager.frame->back_instances[BACK_ID_SB_DECK10].push_back(this);
#endif
        image = get_internal_image(5978);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbdeck10_2308(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck10_2308(x, y);
}
class SBInnerCurve4_2309 : public Backdrop
{
public:
    SBInnerCurve4_2309(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_InnerCurve 4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_INNERCURVE_4
        manager.frame->back_instances[BACK_ID_SB_INNERCURVE_4].push_back(this);
#endif
        image = get_internal_image(4875);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbinnercurve4_2309(int x, int y)
{
    return new (Backdrop::pool.create()) SBInnerCurve4_2309(x, y);
}
class SBDeck11_2310 : public Backdrop
{
public:
    SBDeck11_2310(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck11", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK11
        manager.frame->back_instances[BACK_ID_SB_DECK11].push_back(this);
#endif
        image = get_internal_image(5969);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbdeck11_2310(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck11_2310(x, y);
}
class SBSignUp_2311 : public Backdrop
{
public:
    SBSignUp_2311(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_SignUp", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_SIGNUP
        manager.frame->back_instances[BACK_ID_SB_SIGNUP].push_back(this);
#endif
        image = get_internal_image(77);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbsignup_2311(int x, int y)
{
    return new (Backdrop::pool.create()) SBSignUp_2311(x, y);
}
class SBWallSlope4_2312 : public Backdrop
{
public:
    SBWallSlope4_2312(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_WallSlope4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALLSLOPE4
        manager.frame->back_instances[BACK_ID_SB_WALLSLOPE4].push_back(this);
#endif
        image = get_internal_image(5004);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbwallslope4_2312(int x, int y)
{
    return new (Backdrop::pool.create()) SBWallSlope4_2312(x, y);
}
class SBDeck4_2313 : public Backdrop
{
public:
    SBDeck4_2313(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck4", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK4
        manager.frame->back_instances[BACK_ID_SB_DECK4].push_back(this);
#endif
        image = get_internal_image(5973);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbdeck4_2313(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck4_2313(x, y);
}
class SBInnerCurve3_2314 : public Backdrop
{
public:
    SBInnerCurve3_2314(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_InnerCurve 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_INNERCURVE_3
        manager.frame->back_instances[BACK_ID_SB_INNERCURVE_3].push_back(this);
#endif
        image = get_internal_image(4873);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbinnercurve3_2314(int x, int y)
{
    return new (Backdrop::pool.create()) SBInnerCurve3_2314(x, y);
}
class SBMetalTube1_2315 : public Backdrop
{
public:
    SBMetalTube1_2315(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_MetalTube 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_METALTUBE_1
        manager.frame->back_instances[BACK_ID_SB_METALTUBE_1].push_back(this);
#endif
        image = get_internal_image(6279);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbmetaltube1_2315(int x, int y)
{
    return new (Backdrop::pool.create()) SBMetalTube1_2315(x, y);
}
class SBMetalTube2_2316 : public Backdrop
{
public:
    SBMetalTube2_2316(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_MetalTube 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_METALTUBE_2
        manager.frame->back_instances[BACK_ID_SB_METALTUBE_2].push_back(this);
#endif
        image = get_internal_image(6270);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbmetaltube2_2316(int x, int y)
{
    return new (Backdrop::pool.create()) SBMetalTube2_2316(x, y);
}
class SBMetalTube3_2317 : public Backdrop
{
public:
    SBMetalTube3_2317(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_MetalTube 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_METALTUBE_3
        manager.frame->back_instances[BACK_ID_SB_METALTUBE_3].push_back(this);
#endif
        image = get_internal_image(6383);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbmetaltube3_2317(int x, int y)
{
    return new (Backdrop::pool.create()) SBMetalTube3_2317(x, y);
}
class SBMetalTube4_2318 : public Backdrop
{
public:
    SBMetalTube4_2318(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_MetalTube 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_METALTUBE_4
        manager.frame->back_instances[BACK_ID_SB_METALTUBE_4].push_back(this);
#endif
        image = get_internal_image(5102);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbmetaltube4_2318(int x, int y)
{
    return new (Backdrop::pool.create()) SBMetalTube4_2318(x, y);
}
static Image* images_bossspade_2319_0_0[12];
static Direction direction_bossspade_2319_0_0 = {0, 14, 14, 0, -1, images_bossspade_2319_0_0, 12};
static Image* images_bossspade_2319_0_16[12];
static Direction direction_bossspade_2319_0_16 = {16, 14, 14, 0, -1, images_bossspade_2319_0_16, 12};
static Animation anim_bossspade_2319_0 = {&direction_bossspade_2319_0_0, &direction_bossspade_2319_0_0, &direction_bossspade_2319_0_0, &direction_bossspade_2319_0_0, &direction_bossspade_2319_0_0, &direction_bossspade_2319_0_0, &direction_bossspade_2319_0_0, &direction_bossspade_2319_0_0, NULL, &direction_bossspade_2319_0_16, &direction_bossspade_2319_0_16, &direction_bossspade_2319_0_16, &direction_bossspade_2319_0_16, &direction_bossspade_2319_0_16, &direction_bossspade_2319_0_16, &direction_bossspade_2319_0_16, &direction_bossspade_2319_0_16, &direction_bossspade_2319_0_16, &direction_bossspade_2319_0_16, &direction_bossspade_2319_0_16, &direction_bossspade_2319_0_16, &direction_bossspade_2319_0_16, &direction_bossspade_2319_0_16, &direction_bossspade_2319_0_16, NULL, &direction_bossspade_2319_0_0, &direction_bossspade_2319_0_0, &direction_bossspade_2319_0_0, &direction_bossspade_2319_0_0, &direction_bossspade_2319_0_0, &direction_bossspade_2319_0_0, &direction_bossspade_2319_0_0};
static Image* images_bossspade_2319_1_0[12];
static Direction direction_bossspade_2319_1_0 = {0, 50, 50, 0, -1, images_bossspade_2319_1_0, 12};
static Image* images_bossspade_2319_1_16[12];
static Direction direction_bossspade_2319_1_16 = {16, 50, 50, 0, -1, images_bossspade_2319_1_16, 12};
static Animation anim_bossspade_2319_1 = {&direction_bossspade_2319_1_0, &direction_bossspade_2319_1_0, &direction_bossspade_2319_1_0, &direction_bossspade_2319_1_0, &direction_bossspade_2319_1_0, &direction_bossspade_2319_1_0, &direction_bossspade_2319_1_0, &direction_bossspade_2319_1_0, NULL, &direction_bossspade_2319_1_16, &direction_bossspade_2319_1_16, &direction_bossspade_2319_1_16, &direction_bossspade_2319_1_16, &direction_bossspade_2319_1_16, &direction_bossspade_2319_1_16, &direction_bossspade_2319_1_16, &direction_bossspade_2319_1_16, &direction_bossspade_2319_1_16, &direction_bossspade_2319_1_16, &direction_bossspade_2319_1_16, &direction_bossspade_2319_1_16, &direction_bossspade_2319_1_16, &direction_bossspade_2319_1_16, &direction_bossspade_2319_1_16, NULL, &direction_bossspade_2319_1_0, &direction_bossspade_2319_1_0, &direction_bossspade_2319_1_0, &direction_bossspade_2319_1_0, &direction_bossspade_2319_1_0, &direction_bossspade_2319_1_0, &direction_bossspade_2319_1_0};
static Image* images_bossspade_2319_2_0[10];
static Direction direction_bossspade_2319_2_0 = {0, 90, 90, 0, -1, images_bossspade_2319_2_0, 10};
static Image* images_bossspade_2319_2_16[10];
static Direction direction_bossspade_2319_2_16 = {16, 90, 90, 0, -1, images_bossspade_2319_2_16, 10};
static Animation anim_bossspade_2319_2 = {&direction_bossspade_2319_2_0, &direction_bossspade_2319_2_0, &direction_bossspade_2319_2_0, &direction_bossspade_2319_2_0, &direction_bossspade_2319_2_0, &direction_bossspade_2319_2_0, &direction_bossspade_2319_2_0, &direction_bossspade_2319_2_0, NULL, &direction_bossspade_2319_2_16, &direction_bossspade_2319_2_16, &direction_bossspade_2319_2_16, &direction_bossspade_2319_2_16, &direction_bossspade_2319_2_16, &direction_bossspade_2319_2_16, &direction_bossspade_2319_2_16, &direction_bossspade_2319_2_16, &direction_bossspade_2319_2_16, &direction_bossspade_2319_2_16, &direction_bossspade_2319_2_16, &direction_bossspade_2319_2_16, &direction_bossspade_2319_2_16, &direction_bossspade_2319_2_16, &direction_bossspade_2319_2_16, NULL, &direction_bossspade_2319_2_0, &direction_bossspade_2319_2_0, &direction_bossspade_2319_2_0, &direction_bossspade_2319_2_0, &direction_bossspade_2319_2_0, &direction_bossspade_2319_2_0, &direction_bossspade_2319_2_0};
static Image* images_bossspade_2319_7_0[8];
static Direction direction_bossspade_2319_7_0 = {0, 50, 50, 0, -1, images_bossspade_2319_7_0, 8};
static Image* images_bossspade_2319_7_16[8];
static Direction direction_bossspade_2319_7_16 = {16, 50, 50, 0, -1, images_bossspade_2319_7_16, 8};
static Animation anim_bossspade_2319_7 = {&direction_bossspade_2319_7_0, &direction_bossspade_2319_7_0, &direction_bossspade_2319_7_0, &direction_bossspade_2319_7_0, &direction_bossspade_2319_7_0, &direction_bossspade_2319_7_0, &direction_bossspade_2319_7_0, &direction_bossspade_2319_7_0, NULL, &direction_bossspade_2319_7_16, &direction_bossspade_2319_7_16, &direction_bossspade_2319_7_16, &direction_bossspade_2319_7_16, &direction_bossspade_2319_7_16, &direction_bossspade_2319_7_16, &direction_bossspade_2319_7_16, &direction_bossspade_2319_7_16, &direction_bossspade_2319_7_16, &direction_bossspade_2319_7_16, &direction_bossspade_2319_7_16, &direction_bossspade_2319_7_16, &direction_bossspade_2319_7_16, &direction_bossspade_2319_7_16, &direction_bossspade_2319_7_16, NULL, &direction_bossspade_2319_7_0, &direction_bossspade_2319_7_0, &direction_bossspade_2319_7_0, &direction_bossspade_2319_7_0, &direction_bossspade_2319_7_0, &direction_bossspade_2319_7_0, &direction_bossspade_2319_7_0};
static Image* images_bossspade_2319_8_0[9];
static Direction direction_bossspade_2319_8_0 = {0, 50, 50, 8, 3, images_bossspade_2319_8_0, 9};
static Image* images_bossspade_2319_8_16[9];
static Direction direction_bossspade_2319_8_16 = {16, 50, 50, 8, 3, images_bossspade_2319_8_16, 9};
static Animation anim_bossspade_2319_8 = {&direction_bossspade_2319_8_0, &direction_bossspade_2319_8_0, &direction_bossspade_2319_8_0, &direction_bossspade_2319_8_0, &direction_bossspade_2319_8_0, &direction_bossspade_2319_8_0, &direction_bossspade_2319_8_0, &direction_bossspade_2319_8_0, NULL, &direction_bossspade_2319_8_16, &direction_bossspade_2319_8_16, &direction_bossspade_2319_8_16, &direction_bossspade_2319_8_16, &direction_bossspade_2319_8_16, &direction_bossspade_2319_8_16, &direction_bossspade_2319_8_16, &direction_bossspade_2319_8_16, &direction_bossspade_2319_8_16, &direction_bossspade_2319_8_16, &direction_bossspade_2319_8_16, &direction_bossspade_2319_8_16, &direction_bossspade_2319_8_16, &direction_bossspade_2319_8_16, &direction_bossspade_2319_8_16, NULL, &direction_bossspade_2319_8_0, &direction_bossspade_2319_8_0, &direction_bossspade_2319_8_0, &direction_bossspade_2319_8_0, &direction_bossspade_2319_8_0, &direction_bossspade_2319_8_0, &direction_bossspade_2319_8_0};
static Image* images_bossspade_2319_10_0[2];
static Direction direction_bossspade_2319_10_0 = {0, 25, 25, 1, -1, images_bossspade_2319_10_0, 2};
static Image* images_bossspade_2319_10_16[2];
static Direction direction_bossspade_2319_10_16 = {16, 25, 25, 1, -1, images_bossspade_2319_10_16, 2};
static Animation anim_bossspade_2319_10 = {&direction_bossspade_2319_10_0, &direction_bossspade_2319_10_0, &direction_bossspade_2319_10_0, &direction_bossspade_2319_10_0, &direction_bossspade_2319_10_0, &direction_bossspade_2319_10_0, &direction_bossspade_2319_10_0, &direction_bossspade_2319_10_0, NULL, &direction_bossspade_2319_10_16, &direction_bossspade_2319_10_16, &direction_bossspade_2319_10_16, &direction_bossspade_2319_10_16, &direction_bossspade_2319_10_16, &direction_bossspade_2319_10_16, &direction_bossspade_2319_10_16, &direction_bossspade_2319_10_16, &direction_bossspade_2319_10_16, &direction_bossspade_2319_10_16, &direction_bossspade_2319_10_16, &direction_bossspade_2319_10_16, &direction_bossspade_2319_10_16, &direction_bossspade_2319_10_16, &direction_bossspade_2319_10_16, NULL, &direction_bossspade_2319_10_0, &direction_bossspade_2319_10_0, &direction_bossspade_2319_10_0, &direction_bossspade_2319_10_0, &direction_bossspade_2319_10_0, &direction_bossspade_2319_10_0, &direction_bossspade_2319_10_0};
static Image* images_bossspade_2319_14_0[7];
static Direction direction_bossspade_2319_14_0 = {0, 50, 50, 0, -1, images_bossspade_2319_14_0, 7};
static Animation anim_bossspade_2319_14 = {&direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, NULL, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0, &direction_bossspade_2319_14_0};
static Image* images_bossspade_2319_15_0[5];
static Direction direction_bossspade_2319_15_0 = {0, 12, 12, 0, -1, images_bossspade_2319_15_0, 5};
static Image* images_bossspade_2319_15_16[5];
static Direction direction_bossspade_2319_15_16 = {16, 12, 12, 0, -1, images_bossspade_2319_15_16, 5};
static Animation anim_bossspade_2319_15 = {&direction_bossspade_2319_15_0, &direction_bossspade_2319_15_0, &direction_bossspade_2319_15_0, &direction_bossspade_2319_15_0, &direction_bossspade_2319_15_0, &direction_bossspade_2319_15_0, &direction_bossspade_2319_15_0, &direction_bossspade_2319_15_0, NULL, &direction_bossspade_2319_15_16, &direction_bossspade_2319_15_16, &direction_bossspade_2319_15_16, &direction_bossspade_2319_15_16, &direction_bossspade_2319_15_16, &direction_bossspade_2319_15_16, &direction_bossspade_2319_15_16, &direction_bossspade_2319_15_16, &direction_bossspade_2319_15_16, &direction_bossspade_2319_15_16, &direction_bossspade_2319_15_16, &direction_bossspade_2319_15_16, &direction_bossspade_2319_15_16, &direction_bossspade_2319_15_16, &direction_bossspade_2319_15_16, NULL, &direction_bossspade_2319_15_0, &direction_bossspade_2319_15_0, &direction_bossspade_2319_15_0, &direction_bossspade_2319_15_0, &direction_bossspade_2319_15_0, &direction_bossspade_2319_15_0, &direction_bossspade_2319_15_0};
static Image* images_bossspade_2319_16_0[2];
static Direction direction_bossspade_2319_16_0 = {0, 14, 14, 0, -1, images_bossspade_2319_16_0, 2};
static Image* images_bossspade_2319_16_16[2];
static Direction direction_bossspade_2319_16_16 = {16, 14, 14, 0, -1, images_bossspade_2319_16_16, 2};
static Animation anim_bossspade_2319_16 = {&direction_bossspade_2319_16_0, &direction_bossspade_2319_16_0, &direction_bossspade_2319_16_0, &direction_bossspade_2319_16_0, &direction_bossspade_2319_16_0, &direction_bossspade_2319_16_0, &direction_bossspade_2319_16_0, &direction_bossspade_2319_16_0, NULL, &direction_bossspade_2319_16_16, &direction_bossspade_2319_16_16, &direction_bossspade_2319_16_16, &direction_bossspade_2319_16_16, &direction_bossspade_2319_16_16, &direction_bossspade_2319_16_16, &direction_bossspade_2319_16_16, &direction_bossspade_2319_16_16, &direction_bossspade_2319_16_16, &direction_bossspade_2319_16_16, &direction_bossspade_2319_16_16, &direction_bossspade_2319_16_16, &direction_bossspade_2319_16_16, &direction_bossspade_2319_16_16, &direction_bossspade_2319_16_16, NULL, &direction_bossspade_2319_16_0, &direction_bossspade_2319_16_0, &direction_bossspade_2319_16_0, &direction_bossspade_2319_16_0, &direction_bossspade_2319_16_0, &direction_bossspade_2319_16_0, &direction_bossspade_2319_16_0};
static Image* images_bossspade_2319_20_0[5];
static Direction direction_bossspade_2319_20_0 = {0, 20, 20, 4, 1, images_bossspade_2319_20_0, 5};
static Image* images_bossspade_2319_20_16[5];
static Direction direction_bossspade_2319_20_16 = {16, 20, 20, 4, 1, images_bossspade_2319_20_16, 5};
static Animation anim_bossspade_2319_20 = {&direction_bossspade_2319_20_0, &direction_bossspade_2319_20_0, &direction_bossspade_2319_20_0, &direction_bossspade_2319_20_0, &direction_bossspade_2319_20_0, &direction_bossspade_2319_20_0, &direction_bossspade_2319_20_0, &direction_bossspade_2319_20_0, NULL, &direction_bossspade_2319_20_16, &direction_bossspade_2319_20_16, &direction_bossspade_2319_20_16, &direction_bossspade_2319_20_16, &direction_bossspade_2319_20_16, &direction_bossspade_2319_20_16, &direction_bossspade_2319_20_16, &direction_bossspade_2319_20_16, &direction_bossspade_2319_20_16, &direction_bossspade_2319_20_16, &direction_bossspade_2319_20_16, &direction_bossspade_2319_20_16, &direction_bossspade_2319_20_16, &direction_bossspade_2319_20_16, &direction_bossspade_2319_20_16, NULL, &direction_bossspade_2319_20_0, &direction_bossspade_2319_20_0, &direction_bossspade_2319_20_0, &direction_bossspade_2319_20_0, &direction_bossspade_2319_20_0, &direction_bossspade_2319_20_0, &direction_bossspade_2319_20_0};
static Image* images_bossspade_2319_21_0[8];
static Direction direction_bossspade_2319_21_0 = {0, 50, 50, 0, -1, images_bossspade_2319_21_0, 8};
static Image* images_bossspade_2319_21_16[8];
static Direction direction_bossspade_2319_21_16 = {16, 50, 50, 0, -1, images_bossspade_2319_21_16, 8};
static Animation anim_bossspade_2319_21 = {&direction_bossspade_2319_21_0, &direction_bossspade_2319_21_0, &direction_bossspade_2319_21_0, &direction_bossspade_2319_21_0, &direction_bossspade_2319_21_0, &direction_bossspade_2319_21_0, &direction_bossspade_2319_21_0, &direction_bossspade_2319_21_0, NULL, &direction_bossspade_2319_21_16, &direction_bossspade_2319_21_16, &direction_bossspade_2319_21_16, &direction_bossspade_2319_21_16, &direction_bossspade_2319_21_16, &direction_bossspade_2319_21_16, &direction_bossspade_2319_21_16, &direction_bossspade_2319_21_16, &direction_bossspade_2319_21_16, &direction_bossspade_2319_21_16, &direction_bossspade_2319_21_16, &direction_bossspade_2319_21_16, &direction_bossspade_2319_21_16, &direction_bossspade_2319_21_16, &direction_bossspade_2319_21_16, NULL, &direction_bossspade_2319_21_0, &direction_bossspade_2319_21_0, &direction_bossspade_2319_21_0, &direction_bossspade_2319_21_0, &direction_bossspade_2319_21_0, &direction_bossspade_2319_21_0, &direction_bossspade_2319_21_0};
static Image* images_bossspade_2319_23_0[10];
static Direction direction_bossspade_2319_23_0 = {0, 100, 100, 0, -1, images_bossspade_2319_23_0, 10};
static Image* images_bossspade_2319_23_16[10];
static Direction direction_bossspade_2319_23_16 = {16, 100, 100, 0, -1, images_bossspade_2319_23_16, 10};
static Animation anim_bossspade_2319_23 = {&direction_bossspade_2319_23_0, &direction_bossspade_2319_23_0, &direction_bossspade_2319_23_0, &direction_bossspade_2319_23_0, &direction_bossspade_2319_23_0, &direction_bossspade_2319_23_0, &direction_bossspade_2319_23_0, &direction_bossspade_2319_23_0, NULL, &direction_bossspade_2319_23_16, &direction_bossspade_2319_23_16, &direction_bossspade_2319_23_16, &direction_bossspade_2319_23_16, &direction_bossspade_2319_23_16, &direction_bossspade_2319_23_16, &direction_bossspade_2319_23_16, &direction_bossspade_2319_23_16, &direction_bossspade_2319_23_16, &direction_bossspade_2319_23_16, &direction_bossspade_2319_23_16, &direction_bossspade_2319_23_16, &direction_bossspade_2319_23_16, &direction_bossspade_2319_23_16, &direction_bossspade_2319_23_16, NULL, &direction_bossspade_2319_23_0, &direction_bossspade_2319_23_0, &direction_bossspade_2319_23_0, &direction_bossspade_2319_23_0, &direction_bossspade_2319_23_0, &direction_bossspade_2319_23_0, &direction_bossspade_2319_23_0};
static Image* images_bossspade_2319_24_0[9];
static Direction direction_bossspade_2319_24_0 = {0, 20, 20, 8, -1, images_bossspade_2319_24_0, 9};
static Image* images_bossspade_2319_24_16[9];
static Direction direction_bossspade_2319_24_16 = {16, 20, 20, 8, -1, images_bossspade_2319_24_16, 9};
static Animation anim_bossspade_2319_24 = {&direction_bossspade_2319_24_0, &direction_bossspade_2319_24_0, &direction_bossspade_2319_24_0, &direction_bossspade_2319_24_0, &direction_bossspade_2319_24_0, &direction_bossspade_2319_24_0, &direction_bossspade_2319_24_0, &direction_bossspade_2319_24_0, NULL, &direction_bossspade_2319_24_16, &direction_bossspade_2319_24_16, &direction_bossspade_2319_24_16, &direction_bossspade_2319_24_16, &direction_bossspade_2319_24_16, &direction_bossspade_2319_24_16, &direction_bossspade_2319_24_16, &direction_bossspade_2319_24_16, &direction_bossspade_2319_24_16, &direction_bossspade_2319_24_16, &direction_bossspade_2319_24_16, &direction_bossspade_2319_24_16, &direction_bossspade_2319_24_16, &direction_bossspade_2319_24_16, &direction_bossspade_2319_24_16, NULL, &direction_bossspade_2319_24_0, &direction_bossspade_2319_24_0, &direction_bossspade_2319_24_0, &direction_bossspade_2319_24_0, &direction_bossspade_2319_24_0, &direction_bossspade_2319_24_0, &direction_bossspade_2319_24_0};
static Image* images_bossspade_2319_25_0[5];
static Direction direction_bossspade_2319_25_0 = {0, 50, 50, 4, 5, images_bossspade_2319_25_0, 5};
static Image* images_bossspade_2319_25_16[5];
static Direction direction_bossspade_2319_25_16 = {16, 50, 50, 4, 5, images_bossspade_2319_25_16, 5};
static Animation anim_bossspade_2319_25 = {&direction_bossspade_2319_25_0, &direction_bossspade_2319_25_0, &direction_bossspade_2319_25_0, &direction_bossspade_2319_25_0, &direction_bossspade_2319_25_0, &direction_bossspade_2319_25_0, &direction_bossspade_2319_25_0, &direction_bossspade_2319_25_0, NULL, &direction_bossspade_2319_25_16, &direction_bossspade_2319_25_16, &direction_bossspade_2319_25_16, &direction_bossspade_2319_25_16, &direction_bossspade_2319_25_16, &direction_bossspade_2319_25_16, &direction_bossspade_2319_25_16, &direction_bossspade_2319_25_16, &direction_bossspade_2319_25_16, &direction_bossspade_2319_25_16, &direction_bossspade_2319_25_16, &direction_bossspade_2319_25_16, &direction_bossspade_2319_25_16, &direction_bossspade_2319_25_16, &direction_bossspade_2319_25_16, NULL, &direction_bossspade_2319_25_0, &direction_bossspade_2319_25_0, &direction_bossspade_2319_25_0, &direction_bossspade_2319_25_0, &direction_bossspade_2319_25_0, &direction_bossspade_2319_25_0, &direction_bossspade_2319_25_0};
static Image* images_bossspade_2319_26_0[5];
static Direction direction_bossspade_2319_26_0 = {0, 50, 50, 4, 5, images_bossspade_2319_26_0, 5};
static Image* images_bossspade_2319_26_16[5];
static Direction direction_bossspade_2319_26_16 = {16, 50, 50, 4, 5, images_bossspade_2319_26_16, 5};
static Animation anim_bossspade_2319_26 = {&direction_bossspade_2319_26_0, &direction_bossspade_2319_26_0, &direction_bossspade_2319_26_0, &direction_bossspade_2319_26_0, &direction_bossspade_2319_26_0, &direction_bossspade_2319_26_0, &direction_bossspade_2319_26_0, &direction_bossspade_2319_26_0, NULL, &direction_bossspade_2319_26_16, &direction_bossspade_2319_26_16, &direction_bossspade_2319_26_16, &direction_bossspade_2319_26_16, &direction_bossspade_2319_26_16, &direction_bossspade_2319_26_16, &direction_bossspade_2319_26_16, &direction_bossspade_2319_26_16, &direction_bossspade_2319_26_16, &direction_bossspade_2319_26_16, &direction_bossspade_2319_26_16, &direction_bossspade_2319_26_16, &direction_bossspade_2319_26_16, &direction_bossspade_2319_26_16, &direction_bossspade_2319_26_16, NULL, &direction_bossspade_2319_26_0, &direction_bossspade_2319_26_0, &direction_bossspade_2319_26_0, &direction_bossspade_2319_26_0, &direction_bossspade_2319_26_0, &direction_bossspade_2319_26_0, &direction_bossspade_2319_26_0};
static Image* images_bossspade_2319_27_0[9];
static Direction direction_bossspade_2319_27_0 = {0, 50, 50, 8, 3, images_bossspade_2319_27_0, 9};
static Image* images_bossspade_2319_27_16[9];
static Direction direction_bossspade_2319_27_16 = {16, 50, 50, 8, 3, images_bossspade_2319_27_16, 9};
static Animation anim_bossspade_2319_27 = {&direction_bossspade_2319_27_0, &direction_bossspade_2319_27_0, &direction_bossspade_2319_27_0, &direction_bossspade_2319_27_0, &direction_bossspade_2319_27_0, &direction_bossspade_2319_27_0, &direction_bossspade_2319_27_0, &direction_bossspade_2319_27_0, NULL, &direction_bossspade_2319_27_16, &direction_bossspade_2319_27_16, &direction_bossspade_2319_27_16, &direction_bossspade_2319_27_16, &direction_bossspade_2319_27_16, &direction_bossspade_2319_27_16, &direction_bossspade_2319_27_16, &direction_bossspade_2319_27_16, &direction_bossspade_2319_27_16, &direction_bossspade_2319_27_16, &direction_bossspade_2319_27_16, &direction_bossspade_2319_27_16, &direction_bossspade_2319_27_16, &direction_bossspade_2319_27_16, &direction_bossspade_2319_27_16, NULL, &direction_bossspade_2319_27_0, &direction_bossspade_2319_27_0, &direction_bossspade_2319_27_0, &direction_bossspade_2319_27_0, &direction_bossspade_2319_27_0, &direction_bossspade_2319_27_0, &direction_bossspade_2319_27_0};
static Image* images_bossspade_2319_28_0[5];
static Direction direction_bossspade_2319_28_0 = {0, 40, 40, 4, 5, images_bossspade_2319_28_0, 5};
static Image* images_bossspade_2319_28_16[5];
static Direction direction_bossspade_2319_28_16 = {16, 40, 40, 4, 5, images_bossspade_2319_28_16, 5};
static Animation anim_bossspade_2319_28 = {&direction_bossspade_2319_28_0, &direction_bossspade_2319_28_0, &direction_bossspade_2319_28_0, &direction_bossspade_2319_28_0, &direction_bossspade_2319_28_0, &direction_bossspade_2319_28_0, &direction_bossspade_2319_28_0, &direction_bossspade_2319_28_0, NULL, &direction_bossspade_2319_28_16, &direction_bossspade_2319_28_16, &direction_bossspade_2319_28_16, &direction_bossspade_2319_28_16, &direction_bossspade_2319_28_16, &direction_bossspade_2319_28_16, &direction_bossspade_2319_28_16, &direction_bossspade_2319_28_16, &direction_bossspade_2319_28_16, &direction_bossspade_2319_28_16, &direction_bossspade_2319_28_16, &direction_bossspade_2319_28_16, &direction_bossspade_2319_28_16, &direction_bossspade_2319_28_16, &direction_bossspade_2319_28_16, NULL, &direction_bossspade_2319_28_0, &direction_bossspade_2319_28_0, &direction_bossspade_2319_28_0, &direction_bossspade_2319_28_0, &direction_bossspade_2319_28_0, &direction_bossspade_2319_28_0, &direction_bossspade_2319_28_0};
static Image* images_bossspade_2319_29_0[1];
static Direction direction_bossspade_2319_29_0 = {0, 50, 50, 0, -1, images_bossspade_2319_29_0, 1};
static Image* images_bossspade_2319_29_1[1];
static Direction direction_bossspade_2319_29_1 = {1, 50, 50, 0, -1, images_bossspade_2319_29_1, 1};
static Image* images_bossspade_2319_29_16[1];
static Direction direction_bossspade_2319_29_16 = {16, 50, 50, 0, -1, images_bossspade_2319_29_16, 1};
static Image* images_bossspade_2319_29_17[1];
static Direction direction_bossspade_2319_29_17 = {17, 50, 50, 0, -1, images_bossspade_2319_29_17, 1};
static Animation anim_bossspade_2319_29 = {&direction_bossspade_2319_29_0, &direction_bossspade_2319_29_1, &direction_bossspade_2319_29_1, &direction_bossspade_2319_29_1, &direction_bossspade_2319_29_1, &direction_bossspade_2319_29_1, &direction_bossspade_2319_29_1, &direction_bossspade_2319_29_1, &direction_bossspade_2319_29_1, &direction_bossspade_2319_29_16, &direction_bossspade_2319_29_16, &direction_bossspade_2319_29_16, &direction_bossspade_2319_29_16, &direction_bossspade_2319_29_16, &direction_bossspade_2319_29_16, &direction_bossspade_2319_29_16, &direction_bossspade_2319_29_16, &direction_bossspade_2319_29_17, &direction_bossspade_2319_29_17, &direction_bossspade_2319_29_17, &direction_bossspade_2319_29_17, &direction_bossspade_2319_29_17, &direction_bossspade_2319_29_17, &direction_bossspade_2319_29_17, &direction_bossspade_2319_29_17, &direction_bossspade_2319_29_0, &direction_bossspade_2319_29_0, &direction_bossspade_2319_29_0, &direction_bossspade_2319_29_0, &direction_bossspade_2319_29_0, &direction_bossspade_2319_29_0, &direction_bossspade_2319_29_0};
static Image* images_bossspade_2319_37_1[8];
static Direction direction_bossspade_2319_37_1 = {1, 20, 20, 7, -1, images_bossspade_2319_37_1, 8};
static Image* images_bossspade_2319_37_17[8];
static Direction direction_bossspade_2319_37_17 = {17, 20, 20, 7, -1, images_bossspade_2319_37_17, 8};
static Animation anim_bossspade_2319_37 = {&direction_bossspade_2319_37_1, &direction_bossspade_2319_37_1, &direction_bossspade_2319_37_1, &direction_bossspade_2319_37_1, &direction_bossspade_2319_37_1, &direction_bossspade_2319_37_1, &direction_bossspade_2319_37_1, &direction_bossspade_2319_37_1, &direction_bossspade_2319_37_1, NULL, &direction_bossspade_2319_37_17, &direction_bossspade_2319_37_17, &direction_bossspade_2319_37_17, &direction_bossspade_2319_37_17, &direction_bossspade_2319_37_17, &direction_bossspade_2319_37_17, &direction_bossspade_2319_37_17, &direction_bossspade_2319_37_17, &direction_bossspade_2319_37_17, &direction_bossspade_2319_37_17, &direction_bossspade_2319_37_17, &direction_bossspade_2319_37_17, &direction_bossspade_2319_37_17, &direction_bossspade_2319_37_17, &direction_bossspade_2319_37_17, NULL, &direction_bossspade_2319_37_1, &direction_bossspade_2319_37_1, &direction_bossspade_2319_37_1, &direction_bossspade_2319_37_1, &direction_bossspade_2319_37_1, &direction_bossspade_2319_37_1};
static Image* images_bossspade_2319_38_0[5];
static Direction direction_bossspade_2319_38_0 = {0, 20, 20, 0, 1, images_bossspade_2319_38_0, 5};
static Image* images_bossspade_2319_38_16[5];
static Direction direction_bossspade_2319_38_16 = {16, 20, 20, 0, 1, images_bossspade_2319_38_16, 5};
static Animation anim_bossspade_2319_38 = {&direction_bossspade_2319_38_0, &direction_bossspade_2319_38_0, &direction_bossspade_2319_38_0, &direction_bossspade_2319_38_0, &direction_bossspade_2319_38_0, &direction_bossspade_2319_38_0, &direction_bossspade_2319_38_0, &direction_bossspade_2319_38_0, NULL, &direction_bossspade_2319_38_16, &direction_bossspade_2319_38_16, &direction_bossspade_2319_38_16, &direction_bossspade_2319_38_16, &direction_bossspade_2319_38_16, &direction_bossspade_2319_38_16, &direction_bossspade_2319_38_16, &direction_bossspade_2319_38_16, &direction_bossspade_2319_38_16, &direction_bossspade_2319_38_16, &direction_bossspade_2319_38_16, &direction_bossspade_2319_38_16, &direction_bossspade_2319_38_16, &direction_bossspade_2319_38_16, &direction_bossspade_2319_38_16, NULL, &direction_bossspade_2319_38_0, &direction_bossspade_2319_38_0, &direction_bossspade_2319_38_0, &direction_bossspade_2319_38_0, &direction_bossspade_2319_38_0, &direction_bossspade_2319_38_0, &direction_bossspade_2319_38_0};
static Image* images_bossspade_2319_40_0[24];
static Direction direction_bossspade_2319_40_0 = {0, 50, 50, 0, -1, images_bossspade_2319_40_0, 24};
static Image* images_bossspade_2319_40_16[24];
static Direction direction_bossspade_2319_40_16 = {16, 50, 50, 0, -1, images_bossspade_2319_40_16, 24};
static Animation anim_bossspade_2319_40 = {&direction_bossspade_2319_40_0, &direction_bossspade_2319_40_0, &direction_bossspade_2319_40_0, &direction_bossspade_2319_40_0, &direction_bossspade_2319_40_0, &direction_bossspade_2319_40_0, &direction_bossspade_2319_40_0, &direction_bossspade_2319_40_0, NULL, &direction_bossspade_2319_40_16, &direction_bossspade_2319_40_16, &direction_bossspade_2319_40_16, &direction_bossspade_2319_40_16, &direction_bossspade_2319_40_16, &direction_bossspade_2319_40_16, &direction_bossspade_2319_40_16, &direction_bossspade_2319_40_16, &direction_bossspade_2319_40_16, &direction_bossspade_2319_40_16, &direction_bossspade_2319_40_16, &direction_bossspade_2319_40_16, &direction_bossspade_2319_40_16, &direction_bossspade_2319_40_16, &direction_bossspade_2319_40_16, NULL, &direction_bossspade_2319_40_0, &direction_bossspade_2319_40_0, &direction_bossspade_2319_40_0, &direction_bossspade_2319_40_0, &direction_bossspade_2319_40_0, &direction_bossspade_2319_40_0, &direction_bossspade_2319_40_0};
static Animation * anim_array_bossspade_2319[41] = {&anim_bossspade_2319_0, &anim_bossspade_2319_1, &anim_bossspade_2319_2, NULL, NULL, NULL, NULL, &anim_bossspade_2319_7, &anim_bossspade_2319_8, NULL, &anim_bossspade_2319_10, NULL, NULL, NULL, &anim_bossspade_2319_14, &anim_bossspade_2319_15, &anim_bossspade_2319_16, NULL, NULL, NULL, &anim_bossspade_2319_20, &anim_bossspade_2319_21, NULL, &anim_bossspade_2319_23, &anim_bossspade_2319_24, &anim_bossspade_2319_25, &anim_bossspade_2319_26, &anim_bossspade_2319_27, &anim_bossspade_2319_28, &anim_bossspade_2319_29, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossspade_2319_37, &anim_bossspade_2319_38, NULL, &anim_bossspade_2319_40};
static Animations anim_bossspade_2319 = {41, &anim_array_bossspade_2319[0]};
static bool anim_bossspade_2319_initialized;
class BossSpade_2319 : public Active
{
public:
    BossSpade_2319(int x, int y) : Active(x, y, BossSpade_2319_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Boss_Spade", 10);
#endif
        this->animations = &anim_bossspade_2319;
        if (!anim_bossspade_2319_initialized) {
            anim_bossspade_2319_initialized = true;
            images_bossspade_2319_0_0[0] = get_internal_image(15996);
            images_bossspade_2319_0_0[1] = get_internal_image(14241);
            images_bossspade_2319_0_0[2] = get_internal_image(14242);
            images_bossspade_2319_0_0[3] = get_internal_image(14244);
            images_bossspade_2319_0_0[4] = get_internal_image(16004);
            images_bossspade_2319_0_0[5] = get_internal_image(14218);
            images_bossspade_2319_0_0[6] = get_internal_image(15996);
            images_bossspade_2319_0_0[7] = get_internal_image(14241);
            images_bossspade_2319_0_0[8] = get_internal_image(14245);
            images_bossspade_2319_0_0[9] = get_internal_image(14247);
            images_bossspade_2319_0_0[10] = get_internal_image(16004);
            images_bossspade_2319_0_0[11] = get_internal_image(14218);
            images_bossspade_2319_0_16[0] = get_internal_image(16005);
            images_bossspade_2319_0_16[1] = get_internal_image(14208);
            images_bossspade_2319_0_16[2] = get_internal_image(14215);
            images_bossspade_2319_0_16[3] = get_internal_image(14216);
            images_bossspade_2319_0_16[4] = get_internal_image(16006);
            images_bossspade_2319_0_16[5] = get_internal_image(14221);
            images_bossspade_2319_0_16[6] = get_internal_image(16005);
            images_bossspade_2319_0_16[7] = get_internal_image(14208);
            images_bossspade_2319_0_16[8] = get_internal_image(14222);
            images_bossspade_2319_0_16[9] = get_internal_image(14235);
            images_bossspade_2319_0_16[10] = get_internal_image(16006);
            images_bossspade_2319_0_16[11] = get_internal_image(14221);
            images_bossspade_2319_1_0[0] = get_internal_image(3440);
            images_bossspade_2319_1_0[1] = get_internal_image(3538);
            images_bossspade_2319_1_0[2] = get_internal_image(5121);
            images_bossspade_2319_1_0[3] = get_internal_image(5998);
            images_bossspade_2319_1_0[4] = get_internal_image(6871);
            images_bossspade_2319_1_0[5] = get_internal_image(15931);
            images_bossspade_2319_1_0[6] = get_internal_image(15934);
            images_bossspade_2319_1_0[7] = get_internal_image(15932);
            images_bossspade_2319_1_0[8] = get_internal_image(15933);
            images_bossspade_2319_1_0[9] = get_internal_image(15935);
            images_bossspade_2319_1_0[10] = get_internal_image(15937);
            images_bossspade_2319_1_0[11] = get_internal_image(15936);
            images_bossspade_2319_1_16[0] = get_internal_image(14411);
            images_bossspade_2319_1_16[1] = get_internal_image(15938);
            images_bossspade_2319_1_16[2] = get_internal_image(15939);
            images_bossspade_2319_1_16[3] = get_internal_image(15940);
            images_bossspade_2319_1_16[4] = get_internal_image(15941);
            images_bossspade_2319_1_16[5] = get_internal_image(15942);
            images_bossspade_2319_1_16[6] = get_internal_image(15943);
            images_bossspade_2319_1_16[7] = get_internal_image(15944);
            images_bossspade_2319_1_16[8] = get_internal_image(15945);
            images_bossspade_2319_1_16[9] = get_internal_image(15946);
            images_bossspade_2319_1_16[10] = get_internal_image(15947);
            images_bossspade_2319_1_16[11] = get_internal_image(15948);
            images_bossspade_2319_2_0[0] = get_internal_image(14670);
            images_bossspade_2319_2_0[1] = get_internal_image(14673);
            images_bossspade_2319_2_0[2] = get_internal_image(14672);
            images_bossspade_2319_2_0[3] = get_internal_image(14676);
            images_bossspade_2319_2_0[4] = get_internal_image(14674);
            images_bossspade_2319_2_0[5] = get_internal_image(14675);
            images_bossspade_2319_2_0[6] = get_internal_image(14679);
            images_bossspade_2319_2_0[7] = get_internal_image(14677);
            images_bossspade_2319_2_0[8] = get_internal_image(14678);
            images_bossspade_2319_2_0[9] = get_internal_image(14680);
            images_bossspade_2319_2_16[0] = get_internal_image(14671);
            images_bossspade_2319_2_16[1] = get_internal_image(14681);
            images_bossspade_2319_2_16[2] = get_internal_image(14682);
            images_bossspade_2319_2_16[3] = get_internal_image(14683);
            images_bossspade_2319_2_16[4] = get_internal_image(14684);
            images_bossspade_2319_2_16[5] = get_internal_image(14685);
            images_bossspade_2319_2_16[6] = get_internal_image(14686);
            images_bossspade_2319_2_16[7] = get_internal_image(14687);
            images_bossspade_2319_2_16[8] = get_internal_image(14688);
            images_bossspade_2319_2_16[9] = get_internal_image(14689);
            images_bossspade_2319_7_0[0] = get_internal_image(9016);
            images_bossspade_2319_7_0[1] = get_internal_image(9023);
            images_bossspade_2319_7_0[2] = get_internal_image(9019);
            images_bossspade_2319_7_0[3] = get_internal_image(9026);
            images_bossspade_2319_7_0[4] = get_internal_image(9020);
            images_bossspade_2319_7_0[5] = get_internal_image(9022);
            images_bossspade_2319_7_0[6] = get_internal_image(9021);
            images_bossspade_2319_7_0[7] = get_internal_image(9024);
            images_bossspade_2319_7_16[0] = get_internal_image(5725);
            images_bossspade_2319_7_16[1] = get_internal_image(5737);
            images_bossspade_2319_7_16[2] = get_internal_image(5738);
            images_bossspade_2319_7_16[3] = get_internal_image(5797);
            images_bossspade_2319_7_16[4] = get_internal_image(5807);
            images_bossspade_2319_7_16[5] = get_internal_image(6020);
            images_bossspade_2319_7_16[6] = get_internal_image(6409);
            images_bossspade_2319_7_16[7] = get_internal_image(6548);
            images_bossspade_2319_8_0[0] = get_internal_image(5062);
            images_bossspade_2319_8_0[1] = get_internal_image(14710);
            images_bossspade_2319_8_0[2] = get_internal_image(5720);
            images_bossspade_2319_8_0[3] = get_internal_image(14690);
            images_bossspade_2319_8_0[4] = get_internal_image(7519);
            images_bossspade_2319_8_0[5] = get_internal_image(14690);
            images_bossspade_2319_8_0[6] = get_internal_image(7518);
            images_bossspade_2319_8_0[7] = get_internal_image(14690);
            images_bossspade_2319_8_0[8] = get_internal_image(14710);
            images_bossspade_2319_8_16[0] = get_internal_image(5057);
            images_bossspade_2319_8_16[1] = get_internal_image(14711);
            images_bossspade_2319_8_16[2] = get_internal_image(7552);
            images_bossspade_2319_8_16[3] = get_internal_image(14695);
            images_bossspade_2319_8_16[4] = get_internal_image(7553);
            images_bossspade_2319_8_16[5] = get_internal_image(14695);
            images_bossspade_2319_8_16[6] = get_internal_image(7554);
            images_bossspade_2319_8_16[7] = get_internal_image(14695);
            images_bossspade_2319_8_16[8] = get_internal_image(14711);
            images_bossspade_2319_10_0[0] = get_internal_image(14275);
            images_bossspade_2319_10_0[1] = get_internal_image(14277);
            images_bossspade_2319_10_16[0] = get_internal_image(14276);
            images_bossspade_2319_10_16[1] = get_internal_image(14278);
            images_bossspade_2319_14_0[0] = get_internal_image(9214);
            images_bossspade_2319_14_0[1] = get_internal_image(9212);
            images_bossspade_2319_14_0[2] = get_internal_image(9208);
            images_bossspade_2319_14_0[3] = get_internal_image(9213);
            images_bossspade_2319_14_0[4] = get_internal_image(9211);
            images_bossspade_2319_14_0[5] = get_internal_image(9209);
            images_bossspade_2319_14_0[6] = get_internal_image(9210);
            images_bossspade_2319_15_0[0] = get_internal_image(14701);
            images_bossspade_2319_15_0[1] = get_internal_image(14705);
            images_bossspade_2319_15_0[2] = get_internal_image(14700);
            images_bossspade_2319_15_0[3] = get_internal_image(14703);
            images_bossspade_2319_15_0[4] = get_internal_image(14704);
            images_bossspade_2319_15_16[0] = get_internal_image(14702);
            images_bossspade_2319_15_16[1] = get_internal_image(14706);
            images_bossspade_2319_15_16[2] = get_internal_image(14707);
            images_bossspade_2319_15_16[3] = get_internal_image(14708);
            images_bossspade_2319_15_16[4] = get_internal_image(14709);
            images_bossspade_2319_16_0[0] = get_internal_image(5756);
            images_bossspade_2319_16_0[1] = get_internal_image(5752);
            images_bossspade_2319_16_16[0] = get_internal_image(5755);
            images_bossspade_2319_16_16[1] = get_internal_image(5757);
            images_bossspade_2319_20_0[0] = get_internal_image(9258);
            images_bossspade_2319_20_0[1] = get_internal_image(9237);
            images_bossspade_2319_20_0[2] = get_internal_image(9236);
            images_bossspade_2319_20_0[3] = get_internal_image(9234);
            images_bossspade_2319_20_0[4] = get_internal_image(9235);
            images_bossspade_2319_20_16[0] = get_internal_image(9231);
            images_bossspade_2319_20_16[1] = get_internal_image(9238);
            images_bossspade_2319_20_16[2] = get_internal_image(9240);
            images_bossspade_2319_20_16[3] = get_internal_image(9241);
            images_bossspade_2319_20_16[4] = get_internal_image(9242);
            images_bossspade_2319_21_0[0] = get_internal_image(13633);
            images_bossspade_2319_21_0[1] = get_internal_image(13633);
            images_bossspade_2319_21_0[2] = get_internal_image(13644);
            images_bossspade_2319_21_0[3] = get_internal_image(14664);
            images_bossspade_2319_21_0[4] = get_internal_image(13728);
            images_bossspade_2319_21_0[5] = get_internal_image(13728);
            images_bossspade_2319_21_0[6] = get_internal_image(14641);
            images_bossspade_2319_21_0[7] = get_internal_image(14663);
            images_bossspade_2319_21_16[0] = get_internal_image(13632);
            images_bossspade_2319_21_16[1] = get_internal_image(13632);
            images_bossspade_2319_21_16[2] = get_internal_image(14665);
            images_bossspade_2319_21_16[3] = get_internal_image(14666);
            images_bossspade_2319_21_16[4] = get_internal_image(14667);
            images_bossspade_2319_21_16[5] = get_internal_image(14667);
            images_bossspade_2319_21_16[6] = get_internal_image(14668);
            images_bossspade_2319_21_16[7] = get_internal_image(14669);
            images_bossspade_2319_23_0[0] = get_internal_image(8573);
            images_bossspade_2319_23_0[1] = get_internal_image(9018);
            images_bossspade_2319_23_0[2] = get_internal_image(9017);
            images_bossspade_2319_23_0[3] = get_internal_image(8574);
            images_bossspade_2319_23_0[4] = get_internal_image(8572);
            images_bossspade_2319_23_0[5] = get_internal_image(9007);
            images_bossspade_2319_23_0[6] = get_internal_image(8882);
            images_bossspade_2319_23_0[7] = get_internal_image(9014);
            images_bossspade_2319_23_0[8] = get_internal_image(9013);
            images_bossspade_2319_23_0[9] = get_internal_image(9015);
            images_bossspade_2319_23_16[0] = get_internal_image(640);
            images_bossspade_2319_23_16[1] = get_internal_image(1204);
            images_bossspade_2319_23_16[2] = get_internal_image(2873);
            images_bossspade_2319_23_16[3] = get_internal_image(3833);
            images_bossspade_2319_23_16[4] = get_internal_image(3934);
            images_bossspade_2319_23_16[5] = get_internal_image(3969);
            images_bossspade_2319_23_16[6] = get_internal_image(3970);
            images_bossspade_2319_23_16[7] = get_internal_image(3971);
            images_bossspade_2319_23_16[8] = get_internal_image(3973);
            images_bossspade_2319_23_16[9] = get_internal_image(3974);
            images_bossspade_2319_24_0[0] = get_internal_image(14268);
            images_bossspade_2319_24_0[1] = get_internal_image(14268);
            images_bossspade_2319_24_0[2] = get_internal_image(14268);
            images_bossspade_2319_24_0[3] = get_internal_image(14268);
            images_bossspade_2319_24_0[4] = get_internal_image(14268);
            images_bossspade_2319_24_0[5] = get_internal_image(14267);
            images_bossspade_2319_24_0[6] = get_internal_image(14269);
            images_bossspade_2319_24_0[7] = get_internal_image(14270);
            images_bossspade_2319_24_0[8] = get_internal_image(14270);
            images_bossspade_2319_24_16[0] = get_internal_image(14271);
            images_bossspade_2319_24_16[1] = get_internal_image(14271);
            images_bossspade_2319_24_16[2] = get_internal_image(14271);
            images_bossspade_2319_24_16[3] = get_internal_image(14271);
            images_bossspade_2319_24_16[4] = get_internal_image(14271);
            images_bossspade_2319_24_16[5] = get_internal_image(14272);
            images_bossspade_2319_24_16[6] = get_internal_image(14273);
            images_bossspade_2319_24_16[7] = get_internal_image(14274);
            images_bossspade_2319_24_16[8] = get_internal_image(14274);
            images_bossspade_2319_25_0[0] = get_internal_image(15443);
            images_bossspade_2319_25_0[1] = get_internal_image(15443);
            images_bossspade_2319_25_0[2] = get_internal_image(15442);
            images_bossspade_2319_25_0[3] = get_internal_image(15445);
            images_bossspade_2319_25_0[4] = get_internal_image(15446);
            images_bossspade_2319_25_16[0] = get_internal_image(15444);
            images_bossspade_2319_25_16[1] = get_internal_image(15444);
            images_bossspade_2319_25_16[2] = get_internal_image(15447);
            images_bossspade_2319_25_16[3] = get_internal_image(15448);
            images_bossspade_2319_25_16[4] = get_internal_image(15449);
            images_bossspade_2319_26_0[0] = get_internal_image(15950);
            images_bossspade_2319_26_0[1] = get_internal_image(15950);
            images_bossspade_2319_26_0[2] = get_internal_image(15951);
            images_bossspade_2319_26_0[3] = get_internal_image(15953);
            images_bossspade_2319_26_0[4] = get_internal_image(15952);
            images_bossspade_2319_26_16[0] = get_internal_image(15949);
            images_bossspade_2319_26_16[1] = get_internal_image(15949);
            images_bossspade_2319_26_16[2] = get_internal_image(15954);
            images_bossspade_2319_26_16[3] = get_internal_image(15955);
            images_bossspade_2319_26_16[4] = get_internal_image(15956);
            images_bossspade_2319_27_0[0] = get_internal_image(14710);
            images_bossspade_2319_27_0[1] = get_internal_image(14710);
            images_bossspade_2319_27_0[2] = get_internal_image(14710);
            images_bossspade_2319_27_0[3] = get_internal_image(14690);
            images_bossspade_2319_27_0[4] = get_internal_image(14690);
            images_bossspade_2319_27_0[5] = get_internal_image(14690);
            images_bossspade_2319_27_0[6] = get_internal_image(14690);
            images_bossspade_2319_27_0[7] = get_internal_image(14690);
            images_bossspade_2319_27_0[8] = get_internal_image(14710);
            images_bossspade_2319_27_16[0] = get_internal_image(14711);
            images_bossspade_2319_27_16[1] = get_internal_image(14711);
            images_bossspade_2319_27_16[2] = get_internal_image(14711);
            images_bossspade_2319_27_16[3] = get_internal_image(14695);
            images_bossspade_2319_27_16[4] = get_internal_image(14695);
            images_bossspade_2319_27_16[5] = get_internal_image(14695);
            images_bossspade_2319_27_16[6] = get_internal_image(14695);
            images_bossspade_2319_27_16[7] = get_internal_image(14695);
            images_bossspade_2319_27_16[8] = get_internal_image(14711);
            images_bossspade_2319_28_0[0] = get_internal_image(9275);
            images_bossspade_2319_28_0[1] = get_internal_image(9275);
            images_bossspade_2319_28_0[2] = get_internal_image(9277);
            images_bossspade_2319_28_0[3] = get_internal_image(9276);
            images_bossspade_2319_28_0[4] = get_internal_image(9278);
            images_bossspade_2319_28_16[0] = get_internal_image(9279);
            images_bossspade_2319_28_16[1] = get_internal_image(9279);
            images_bossspade_2319_28_16[2] = get_internal_image(9280);
            images_bossspade_2319_28_16[3] = get_internal_image(9281);
            images_bossspade_2319_28_16[4] = get_internal_image(9282);
            images_bossspade_2319_29_0[0] = get_internal_image(9255);
            images_bossspade_2319_29_1[0] = get_internal_image(6716);
            images_bossspade_2319_29_16[0] = get_internal_image(9257);
            images_bossspade_2319_29_17[0] = get_internal_image(6712);
            images_bossspade_2319_37_1[0] = get_internal_image(5022);
            images_bossspade_2319_37_1[1] = get_internal_image(2050);
            images_bossspade_2319_37_1[2] = get_internal_image(2290);
            images_bossspade_2319_37_1[3] = get_internal_image(2525);
            images_bossspade_2319_37_1[4] = get_internal_image(2049);
            images_bossspade_2319_37_1[5] = get_internal_image(4277);
            images_bossspade_2319_37_1[6] = get_internal_image(4278);
            images_bossspade_2319_37_1[7] = get_internal_image(4430);
            images_bossspade_2319_37_17[0] = get_internal_image(5050);
            images_bossspade_2319_37_17[1] = get_internal_image(4435);
            images_bossspade_2319_37_17[2] = get_internal_image(4436);
            images_bossspade_2319_37_17[3] = get_internal_image(4780);
            images_bossspade_2319_37_17[4] = get_internal_image(5020);
            images_bossspade_2319_37_17[5] = get_internal_image(5025);
            images_bossspade_2319_37_17[6] = get_internal_image(5027);
            images_bossspade_2319_37_17[7] = get_internal_image(5028);
            images_bossspade_2319_38_0[0] = get_internal_image(14690);
            images_bossspade_2319_38_0[1] = get_internal_image(14691);
            images_bossspade_2319_38_0[2] = get_internal_image(14692);
            images_bossspade_2319_38_0[3] = get_internal_image(14693);
            images_bossspade_2319_38_0[4] = get_internal_image(14694);
            images_bossspade_2319_38_16[0] = get_internal_image(14695);
            images_bossspade_2319_38_16[1] = get_internal_image(14696);
            images_bossspade_2319_38_16[2] = get_internal_image(14697);
            images_bossspade_2319_38_16[3] = get_internal_image(14698);
            images_bossspade_2319_38_16[4] = get_internal_image(14699);
            images_bossspade_2319_40_0[0] = get_internal_image(14281);
            images_bossspade_2319_40_0[1] = get_internal_image(14282);
            images_bossspade_2319_40_0[2] = get_internal_image(14283);
            images_bossspade_2319_40_0[3] = get_internal_image(14284);
            images_bossspade_2319_40_0[4] = get_internal_image(14279);
            images_bossspade_2319_40_0[5] = get_internal_image(14289);
            images_bossspade_2319_40_0[6] = get_internal_image(14285);
            images_bossspade_2319_40_0[7] = get_internal_image(14286);
            images_bossspade_2319_40_0[8] = get_internal_image(14288);
            images_bossspade_2319_40_0[9] = get_internal_image(14290);
            images_bossspade_2319_40_0[10] = get_internal_image(14291);
            images_bossspade_2319_40_0[11] = get_internal_image(14294);
            images_bossspade_2319_40_0[12] = get_internal_image(14292);
            images_bossspade_2319_40_0[13] = get_internal_image(14293);
            images_bossspade_2319_40_0[14] = get_internal_image(14287);
            images_bossspade_2319_40_0[15] = get_internal_image(6265);
            images_bossspade_2319_40_0[16] = get_internal_image(6768);
            images_bossspade_2319_40_0[17] = get_internal_image(6769);
            images_bossspade_2319_40_0[18] = get_internal_image(7041);
            images_bossspade_2319_40_0[19] = get_internal_image(7351);
            images_bossspade_2319_40_0[20] = get_internal_image(8097);
            images_bossspade_2319_40_0[21] = get_internal_image(402);
            images_bossspade_2319_40_0[22] = get_internal_image(3439);
            images_bossspade_2319_40_0[23] = get_internal_image(3435);
            images_bossspade_2319_40_16[0] = get_internal_image(14280);
            images_bossspade_2319_40_16[1] = get_internal_image(14295);
            images_bossspade_2319_40_16[2] = get_internal_image(14296);
            images_bossspade_2319_40_16[3] = get_internal_image(14297);
            images_bossspade_2319_40_16[4] = get_internal_image(14298);
            images_bossspade_2319_40_16[5] = get_internal_image(14299);
            images_bossspade_2319_40_16[6] = get_internal_image(14300);
            images_bossspade_2319_40_16[7] = get_internal_image(14301);
            images_bossspade_2319_40_16[8] = get_internal_image(14302);
            images_bossspade_2319_40_16[9] = get_internal_image(14303);
            images_bossspade_2319_40_16[10] = get_internal_image(14304);
            images_bossspade_2319_40_16[11] = get_internal_image(14305);
            images_bossspade_2319_40_16[12] = get_internal_image(14306);
            images_bossspade_2319_40_16[13] = get_internal_image(14307);
            images_bossspade_2319_40_16[14] = get_internal_image(14308);
            images_bossspade_2319_40_16[15] = get_internal_image(5750);
            images_bossspade_2319_40_16[16] = get_internal_image(4665);
            images_bossspade_2319_40_16[17] = get_internal_image(5751);
            images_bossspade_2319_40_16[18] = get_internal_image(6735);
            images_bossspade_2319_40_16[19] = get_internal_image(5758);
            images_bossspade_2319_40_16[20] = get_internal_image(5759);
            images_bossspade_2319_40_16[21] = get_internal_image(1311);
            images_bossspade_2319_40_16[22] = get_internal_image(3442);
            images_bossspade_2319_40_16[23] = get_internal_image(3443);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 1);
    }
};
FrameObject * create_bossspade_2319(int x, int y)
{
    return new (Active::pool.create()) BossSpade_2319(x, y);
}
static Image* images_enemyspawntube_2320_0_0[1];
static Direction direction_enemyspawntube_2320_0_0 = {0, 50, 50, 0, 1, images_enemyspawntube_2320_0_0, 1};
static Animation anim_enemyspawntube_2320_0 = {&direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, NULL, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0, &direction_enemyspawntube_2320_0_0};
static Animation * anim_array_enemyspawntube_2320[1] = {&anim_enemyspawntube_2320_0};
static Animations anim_enemyspawntube_2320 = {1, &anim_array_enemyspawntube_2320[0]};
static bool anim_enemyspawntube_2320_initialized;
class EnemySpawntube_2320 : public Active
{
public:
    EnemySpawntube_2320(int x, int y) : Active(x, y, EnemySpawntube_2320_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Spawntube", 15);
#endif
        this->animations = &anim_enemyspawntube_2320;
        if (!anim_enemyspawntube_2320_initialized) {
            anim_enemyspawntube_2320_initialized = true;
            images_enemyspawntube_2320_0_0[0] = get_internal_image(13832);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemyspawntube_2320(int x, int y)
{
    return new (Active::pool.create()) EnemySpawntube_2320(x, y);
}
static Image* images_gimmickflamethrower_2321_0_0[4];
static Direction direction_gimmickflamethrower_2321_0_0 = {0, 25, 25, 0, -1, images_gimmickflamethrower_2321_0_0, 4};
static Animation anim_gimmickflamethrower_2321_0 = {&direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, NULL, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0, &direction_gimmickflamethrower_2321_0_0};
static Animation * anim_array_gimmickflamethrower_2321[1] = {&anim_gimmickflamethrower_2321_0};
static Animations anim_gimmickflamethrower_2321 = {1, &anim_array_gimmickflamethrower_2321[0]};
static bool anim_gimmickflamethrower_2321_initialized;
class GimmickFlamethrower_2321 : public Active
{
public:
    GimmickFlamethrower_2321(int x, int y) : Active(x, y, GimmickFlamethrower_2321_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Flamethrower", 20);
#endif
        this->animations = &anim_gimmickflamethrower_2321;
        if (!anim_gimmickflamethrower_2321_initialized) {
            anim_gimmickflamethrower_2321_initialized = true;
            images_gimmickflamethrower_2321_0_0[0] = get_internal_image(4988);
            images_gimmickflamethrower_2321_0_0[1] = get_internal_image(4990);
            images_gimmickflamethrower_2321_0_0[2] = get_internal_image(4989);
            images_gimmickflamethrower_2321_0_0[3] = get_internal_image(4990);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 90);
        alterables->values.set(3, 60);
        alterables->values.set(4, 2);
    }
};
FrameObject * create_gimmickflamethrower_2321(int x, int y)
{
    return new (Active::pool.create()) GimmickFlamethrower_2321(x, y);
}
static Image* images_levelsbplatform3_2322_0_0[8];
static Direction direction_levelsbplatform3_2322_0_0 = {0, 50, 50, 0, -1, images_levelsbplatform3_2322_0_0, 8};
static Animation anim_levelsbplatform3_2322_0 = {&direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, NULL, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0, &direction_levelsbplatform3_2322_0_0};
static Animation * anim_array_levelsbplatform3_2322[1] = {&anim_levelsbplatform3_2322_0};
static Animations anim_levelsbplatform3_2322 = {1, &anim_array_levelsbplatform3_2322[0]};
static bool anim_levelsbplatform3_2322_initialized;
class LevelSBPlatform3_2322 : public Active
{
public:
    LevelSBPlatform3_2322(int x, int y) : Active(x, y, LevelSBPlatform3_2322_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_SBPlatform3", 17);
#endif
        this->animations = &anim_levelsbplatform3_2322;
        if (!anim_levelsbplatform3_2322_initialized) {
            anim_levelsbplatform3_2322_initialized = true;
            images_levelsbplatform3_2322_0_0[0] = get_internal_image(12103);
            images_levelsbplatform3_2322_0_0[1] = get_internal_image(12105);
            images_levelsbplatform3_2322_0_0[2] = get_internal_image(12102);
            images_levelsbplatform3_2322_0_0[3] = get_internal_image(11534);
            images_levelsbplatform3_2322_0_0[4] = get_internal_image(12108);
            images_levelsbplatform3_2322_0_0[5] = get_internal_image(12104);
            images_levelsbplatform3_2322_0_0[6] = get_internal_image(12106);
            images_levelsbplatform3_2322_0_0[7] = get_internal_image(12070);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 2);
        alterables->values.set(2, 128);
    }
};
FrameObject * create_levelsbplatform3_2322(int x, int y)
{
    return new (Active::pool.create()) LevelSBPlatform3_2322(x, y);
}
static Image* images_gimmickcannonbase_2323_0_0[1];
static Direction direction_gimmickcannonbase_2323_0_0 = {0, 50, 50, 0, 1, images_gimmickcannonbase_2323_0_0, 1};
static Animation anim_gimmickcannonbase_2323_0 = {&direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, NULL, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0, &direction_gimmickcannonbase_2323_0_0};
static Image* images_gimmickcannonbase_2323_8_0[2];
static Direction direction_gimmickcannonbase_2323_8_0 = {0, 50, 50, 0, -1, images_gimmickcannonbase_2323_8_0, 2};
static Animation anim_gimmickcannonbase_2323_8 = {&direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, NULL, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0, &direction_gimmickcannonbase_2323_8_0};
static Animation * anim_array_gimmickcannonbase_2323[9] = {&anim_gimmickcannonbase_2323_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_gimmickcannonbase_2323_8};
static Animations anim_gimmickcannonbase_2323 = {9, &anim_array_gimmickcannonbase_2323[0]};
static bool anim_gimmickcannonbase_2323_initialized;
class GimmickCannonBase_2323 : public Active
{
public:
    GimmickCannonBase_2323(int x, int y) : Active(x, y, GimmickCannonBase_2323_type)
    {
        // qualifiers: 14, 97
#ifndef NDEBUG
        name = std::string("Gimmick_CannonBase", 18);
#endif
        this->animations = &anim_gimmickcannonbase_2323;
        if (!anim_gimmickcannonbase_2323_initialized) {
            anim_gimmickcannonbase_2323_initialized = true;
            images_gimmickcannonbase_2323_0_0[0] = get_internal_image(6874);
            images_gimmickcannonbase_2323_8_0[0] = get_internal_image(1489);
            images_gimmickcannonbase_2323_8_0[1] = get_internal_image(9317);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 15);
    }
};
FrameObject * create_gimmickcannonbase_2323(int x, int y)
{
    return new (Active::pool.create()) GimmickCannonBase_2323(x, y);
}
static Image* images_gimmickcannon_2324_0_0[1];
static Direction direction_gimmickcannon_2324_0_0 = {0, 50, 50, 0, 1, images_gimmickcannon_2324_0_0, 1};
static Animation anim_gimmickcannon_2324_0 = {&direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, NULL, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0, &direction_gimmickcannon_2324_0_0};
static Image* images_gimmickcannon_2324_7_0[7];
static Direction direction_gimmickcannon_2324_7_0 = {0, 50, 50, 0, 1, images_gimmickcannon_2324_7_0, 7};
static Animation anim_gimmickcannon_2324_7 = {&direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, NULL, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0, &direction_gimmickcannon_2324_7_0};
static Animation * anim_array_gimmickcannon_2324[8] = {&anim_gimmickcannon_2324_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_gimmickcannon_2324_7};
static Animations anim_gimmickcannon_2324 = {8, &anim_array_gimmickcannon_2324[0]};
static bool anim_gimmickcannon_2324_initialized;
class GimmickCannon_2324 : public Active
{
public:
    GimmickCannon_2324(int x, int y) : Active(x, y, GimmickCannon_2324_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Cannon", 14);
#endif
        this->animations = &anim_gimmickcannon_2324;
        if (!anim_gimmickcannon_2324_initialized) {
            anim_gimmickcannon_2324_initialized = true;
            images_gimmickcannon_2324_0_0[0] = get_internal_image(10916);
            images_gimmickcannon_2324_7_0[0] = get_internal_image(9312);
            images_gimmickcannon_2324_7_0[1] = get_internal_image(9323);
            images_gimmickcannon_2324_7_0[2] = get_internal_image(9324);
            images_gimmickcannon_2324_7_0[3] = get_internal_image(9318);
            images_gimmickcannon_2324_7_0[4] = get_internal_image(9319);
            images_gimmickcannon_2324_7_0[5] = get_internal_image(9320);
            images_gimmickcannon_2324_7_0[6] = get_internal_image(9321);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 30);
        alterables->values.set(1, 30);
        alterables->values.set(2, 20);
    }
};
FrameObject * create_gimmickcannon_2324(int x, int y)
{
    return new (Active::pool.create()) GimmickCannon_2324(x, y);
}
static Image* images_enemyhoppermkii_2325_0_0[1];
static Direction direction_enemyhoppermkii_2325_0_0 = {0, 50, 50, 0, 1, images_enemyhoppermkii_2325_0_0, 1};
static Image* images_enemyhoppermkii_2325_0_8[1];
static Direction direction_enemyhoppermkii_2325_0_8 = {8, 50, 50, 0, 1, images_enemyhoppermkii_2325_0_8, 1};
static Image* images_enemyhoppermkii_2325_0_16[1];
static Direction direction_enemyhoppermkii_2325_0_16 = {16, 50, 50, 0, 1, images_enemyhoppermkii_2325_0_16, 1};
static Animation anim_enemyhoppermkii_2325_0 = {&direction_enemyhoppermkii_2325_0_0, &direction_enemyhoppermkii_2325_0_0, &direction_enemyhoppermkii_2325_0_0, &direction_enemyhoppermkii_2325_0_0, NULL, &direction_enemyhoppermkii_2325_0_8, &direction_enemyhoppermkii_2325_0_8, &direction_enemyhoppermkii_2325_0_8, &direction_enemyhoppermkii_2325_0_8, &direction_enemyhoppermkii_2325_0_8, &direction_enemyhoppermkii_2325_0_8, &direction_enemyhoppermkii_2325_0_8, NULL, &direction_enemyhoppermkii_2325_0_16, &direction_enemyhoppermkii_2325_0_16, &direction_enemyhoppermkii_2325_0_16, &direction_enemyhoppermkii_2325_0_16, &direction_enemyhoppermkii_2325_0_16, &direction_enemyhoppermkii_2325_0_16, &direction_enemyhoppermkii_2325_0_16, &direction_enemyhoppermkii_2325_0_16, &direction_enemyhoppermkii_2325_0_16, &direction_enemyhoppermkii_2325_0_16, &direction_enemyhoppermkii_2325_0_16, NULL, &direction_enemyhoppermkii_2325_0_0, &direction_enemyhoppermkii_2325_0_0, &direction_enemyhoppermkii_2325_0_0, &direction_enemyhoppermkii_2325_0_0, &direction_enemyhoppermkii_2325_0_0, &direction_enemyhoppermkii_2325_0_0, &direction_enemyhoppermkii_2325_0_0};
static Image* images_enemyhoppermkii_2325_5_0[1];
static Direction direction_enemyhoppermkii_2325_5_0 = {0, 50, 50, 0, -1, images_enemyhoppermkii_2325_5_0, 1};
static Image* images_enemyhoppermkii_2325_5_16[1];
static Direction direction_enemyhoppermkii_2325_5_16 = {16, 50, 50, 0, -1, images_enemyhoppermkii_2325_5_16, 1};
static Animation anim_enemyhoppermkii_2325_5 = {&direction_enemyhoppermkii_2325_5_0, &direction_enemyhoppermkii_2325_5_0, &direction_enemyhoppermkii_2325_5_0, &direction_enemyhoppermkii_2325_5_0, &direction_enemyhoppermkii_2325_5_0, &direction_enemyhoppermkii_2325_5_0, &direction_enemyhoppermkii_2325_5_0, &direction_enemyhoppermkii_2325_5_0, NULL, &direction_enemyhoppermkii_2325_5_16, &direction_enemyhoppermkii_2325_5_16, &direction_enemyhoppermkii_2325_5_16, &direction_enemyhoppermkii_2325_5_16, &direction_enemyhoppermkii_2325_5_16, &direction_enemyhoppermkii_2325_5_16, &direction_enemyhoppermkii_2325_5_16, &direction_enemyhoppermkii_2325_5_16, &direction_enemyhoppermkii_2325_5_16, &direction_enemyhoppermkii_2325_5_16, &direction_enemyhoppermkii_2325_5_16, &direction_enemyhoppermkii_2325_5_16, &direction_enemyhoppermkii_2325_5_16, &direction_enemyhoppermkii_2325_5_16, &direction_enemyhoppermkii_2325_5_16, NULL, &direction_enemyhoppermkii_2325_5_0, &direction_enemyhoppermkii_2325_5_0, &direction_enemyhoppermkii_2325_5_0, &direction_enemyhoppermkii_2325_5_0, &direction_enemyhoppermkii_2325_5_0, &direction_enemyhoppermkii_2325_5_0, &direction_enemyhoppermkii_2325_5_0};
static Image* images_enemyhoppermkii_2325_7_0[7];
static Direction direction_enemyhoppermkii_2325_7_0 = {0, 30, 30, 6, -1, images_enemyhoppermkii_2325_7_0, 7};
static Image* images_enemyhoppermkii_2325_7_8[7];
static Direction direction_enemyhoppermkii_2325_7_8 = {8, 50, 50, 0, 1, images_enemyhoppermkii_2325_7_8, 7};
static Image* images_enemyhoppermkii_2325_7_16[7];
static Direction direction_enemyhoppermkii_2325_7_16 = {16, 30, 30, 6, -1, images_enemyhoppermkii_2325_7_16, 7};
static Animation anim_enemyhoppermkii_2325_7 = {&direction_enemyhoppermkii_2325_7_0, &direction_enemyhoppermkii_2325_7_0, &direction_enemyhoppermkii_2325_7_0, &direction_enemyhoppermkii_2325_7_0, NULL, &direction_enemyhoppermkii_2325_7_8, &direction_enemyhoppermkii_2325_7_8, &direction_enemyhoppermkii_2325_7_8, &direction_enemyhoppermkii_2325_7_8, &direction_enemyhoppermkii_2325_7_8, &direction_enemyhoppermkii_2325_7_8, &direction_enemyhoppermkii_2325_7_8, NULL, &direction_enemyhoppermkii_2325_7_16, &direction_enemyhoppermkii_2325_7_16, &direction_enemyhoppermkii_2325_7_16, &direction_enemyhoppermkii_2325_7_16, &direction_enemyhoppermkii_2325_7_16, &direction_enemyhoppermkii_2325_7_16, &direction_enemyhoppermkii_2325_7_16, &direction_enemyhoppermkii_2325_7_16, &direction_enemyhoppermkii_2325_7_16, &direction_enemyhoppermkii_2325_7_16, &direction_enemyhoppermkii_2325_7_16, NULL, &direction_enemyhoppermkii_2325_7_0, &direction_enemyhoppermkii_2325_7_0, &direction_enemyhoppermkii_2325_7_0, &direction_enemyhoppermkii_2325_7_0, &direction_enemyhoppermkii_2325_7_0, &direction_enemyhoppermkii_2325_7_0, &direction_enemyhoppermkii_2325_7_0};
static Image* images_enemyhoppermkii_2325_8_0[1];
static Direction direction_enemyhoppermkii_2325_8_0 = {0, 50, 50, 0, -1, images_enemyhoppermkii_2325_8_0, 1};
static Image* images_enemyhoppermkii_2325_8_16[1];
static Direction direction_enemyhoppermkii_2325_8_16 = {16, 50, 50, 0, -1, images_enemyhoppermkii_2325_8_16, 1};
static Animation anim_enemyhoppermkii_2325_8 = {&direction_enemyhoppermkii_2325_8_0, &direction_enemyhoppermkii_2325_8_0, &direction_enemyhoppermkii_2325_8_0, &direction_enemyhoppermkii_2325_8_0, &direction_enemyhoppermkii_2325_8_0, &direction_enemyhoppermkii_2325_8_0, &direction_enemyhoppermkii_2325_8_0, &direction_enemyhoppermkii_2325_8_0, NULL, &direction_enemyhoppermkii_2325_8_16, &direction_enemyhoppermkii_2325_8_16, &direction_enemyhoppermkii_2325_8_16, &direction_enemyhoppermkii_2325_8_16, &direction_enemyhoppermkii_2325_8_16, &direction_enemyhoppermkii_2325_8_16, &direction_enemyhoppermkii_2325_8_16, &direction_enemyhoppermkii_2325_8_16, &direction_enemyhoppermkii_2325_8_16, &direction_enemyhoppermkii_2325_8_16, &direction_enemyhoppermkii_2325_8_16, &direction_enemyhoppermkii_2325_8_16, &direction_enemyhoppermkii_2325_8_16, &direction_enemyhoppermkii_2325_8_16, &direction_enemyhoppermkii_2325_8_16, NULL, &direction_enemyhoppermkii_2325_8_0, &direction_enemyhoppermkii_2325_8_0, &direction_enemyhoppermkii_2325_8_0, &direction_enemyhoppermkii_2325_8_0, &direction_enemyhoppermkii_2325_8_0, &direction_enemyhoppermkii_2325_8_0, &direction_enemyhoppermkii_2325_8_0};
static Image* images_enemyhoppermkii_2325_10_0[19];
static Direction direction_enemyhoppermkii_2325_10_0 = {0, 40, 40, 5, 1, images_enemyhoppermkii_2325_10_0, 19};
static Image* images_enemyhoppermkii_2325_10_8[19];
static Direction direction_enemyhoppermkii_2325_10_8 = {8, 50, 50, 0, 1, images_enemyhoppermkii_2325_10_8, 19};
static Image* images_enemyhoppermkii_2325_10_16[19];
static Direction direction_enemyhoppermkii_2325_10_16 = {16, 40, 40, 5, 1, images_enemyhoppermkii_2325_10_16, 19};
static Animation anim_enemyhoppermkii_2325_10 = {&direction_enemyhoppermkii_2325_10_0, &direction_enemyhoppermkii_2325_10_0, &direction_enemyhoppermkii_2325_10_0, &direction_enemyhoppermkii_2325_10_0, NULL, &direction_enemyhoppermkii_2325_10_8, &direction_enemyhoppermkii_2325_10_8, &direction_enemyhoppermkii_2325_10_8, &direction_enemyhoppermkii_2325_10_8, &direction_enemyhoppermkii_2325_10_8, &direction_enemyhoppermkii_2325_10_8, &direction_enemyhoppermkii_2325_10_8, NULL, &direction_enemyhoppermkii_2325_10_16, &direction_enemyhoppermkii_2325_10_16, &direction_enemyhoppermkii_2325_10_16, &direction_enemyhoppermkii_2325_10_16, &direction_enemyhoppermkii_2325_10_16, &direction_enemyhoppermkii_2325_10_16, &direction_enemyhoppermkii_2325_10_16, &direction_enemyhoppermkii_2325_10_16, &direction_enemyhoppermkii_2325_10_16, &direction_enemyhoppermkii_2325_10_16, &direction_enemyhoppermkii_2325_10_16, NULL, &direction_enemyhoppermkii_2325_10_0, &direction_enemyhoppermkii_2325_10_0, &direction_enemyhoppermkii_2325_10_0, &direction_enemyhoppermkii_2325_10_0, &direction_enemyhoppermkii_2325_10_0, &direction_enemyhoppermkii_2325_10_0, &direction_enemyhoppermkii_2325_10_0};
static Image* images_enemyhoppermkii_2325_11_0[6];
static Direction direction_enemyhoppermkii_2325_11_0 = {0, 30, 30, 0, 1, images_enemyhoppermkii_2325_11_0, 6};
static Image* images_enemyhoppermkii_2325_11_8[6];
static Direction direction_enemyhoppermkii_2325_11_8 = {8, 50, 50, 0, 1, images_enemyhoppermkii_2325_11_8, 6};
static Image* images_enemyhoppermkii_2325_11_16[6];
static Direction direction_enemyhoppermkii_2325_11_16 = {16, 30, 30, 0, 1, images_enemyhoppermkii_2325_11_16, 6};
static Animation anim_enemyhoppermkii_2325_11 = {&direction_enemyhoppermkii_2325_11_0, &direction_enemyhoppermkii_2325_11_0, &direction_enemyhoppermkii_2325_11_0, &direction_enemyhoppermkii_2325_11_0, NULL, &direction_enemyhoppermkii_2325_11_8, &direction_enemyhoppermkii_2325_11_8, &direction_enemyhoppermkii_2325_11_8, &direction_enemyhoppermkii_2325_11_8, &direction_enemyhoppermkii_2325_11_8, &direction_enemyhoppermkii_2325_11_8, &direction_enemyhoppermkii_2325_11_8, NULL, &direction_enemyhoppermkii_2325_11_16, &direction_enemyhoppermkii_2325_11_16, &direction_enemyhoppermkii_2325_11_16, &direction_enemyhoppermkii_2325_11_16, &direction_enemyhoppermkii_2325_11_16, &direction_enemyhoppermkii_2325_11_16, &direction_enemyhoppermkii_2325_11_16, &direction_enemyhoppermkii_2325_11_16, &direction_enemyhoppermkii_2325_11_16, &direction_enemyhoppermkii_2325_11_16, &direction_enemyhoppermkii_2325_11_16, NULL, &direction_enemyhoppermkii_2325_11_0, &direction_enemyhoppermkii_2325_11_0, &direction_enemyhoppermkii_2325_11_0, &direction_enemyhoppermkii_2325_11_0, &direction_enemyhoppermkii_2325_11_0, &direction_enemyhoppermkii_2325_11_0, &direction_enemyhoppermkii_2325_11_0};
static Animation * anim_array_enemyhoppermkii_2325[12] = {&anim_enemyhoppermkii_2325_0, NULL, NULL, NULL, NULL, &anim_enemyhoppermkii_2325_5, NULL, &anim_enemyhoppermkii_2325_7, &anim_enemyhoppermkii_2325_8, NULL, &anim_enemyhoppermkii_2325_10, &anim_enemyhoppermkii_2325_11};
static Animations anim_enemyhoppermkii_2325 = {12, &anim_array_enemyhoppermkii_2325[0]};
static bool anim_enemyhoppermkii_2325_initialized;
class EnemyHopperMkII_2325 : public Active
{
public:
    EnemyHopperMkII_2325(int x, int y) : Active(x, y, EnemyHopperMkII_2325_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Hopper_mkII", 17);
#endif
        this->animations = &anim_enemyhoppermkii_2325;
        if (!anim_enemyhoppermkii_2325_initialized) {
            anim_enemyhoppermkii_2325_initialized = true;
            images_enemyhoppermkii_2325_0_0[0] = get_internal_image(7089);
            images_enemyhoppermkii_2325_0_8[0] = get_internal_image(180);
            images_enemyhoppermkii_2325_0_16[0] = get_internal_image(988);
            images_enemyhoppermkii_2325_5_0[0] = get_internal_image(726);
            images_enemyhoppermkii_2325_5_16[0] = get_internal_image(338);
            images_enemyhoppermkii_2325_7_0[0] = get_internal_image(7089);
            images_enemyhoppermkii_2325_7_0[1] = get_internal_image(7090);
            images_enemyhoppermkii_2325_7_0[2] = get_internal_image(7094);
            images_enemyhoppermkii_2325_7_0[3] = get_internal_image(7096);
            images_enemyhoppermkii_2325_7_0[4] = get_internal_image(7097);
            images_enemyhoppermkii_2325_7_0[5] = get_internal_image(7096);
            images_enemyhoppermkii_2325_7_0[6] = get_internal_image(7100);
            images_enemyhoppermkii_2325_7_8[0] = get_internal_image(180);
            images_enemyhoppermkii_2325_7_8[1] = get_internal_image(180);
            images_enemyhoppermkii_2325_7_8[2] = get_internal_image(180);
            images_enemyhoppermkii_2325_7_8[3] = get_internal_image(180);
            images_enemyhoppermkii_2325_7_8[4] = get_internal_image(180);
            images_enemyhoppermkii_2325_7_8[5] = get_internal_image(180);
            images_enemyhoppermkii_2325_7_8[6] = get_internal_image(180);
            images_enemyhoppermkii_2325_7_16[0] = get_internal_image(11571);
            images_enemyhoppermkii_2325_7_16[1] = get_internal_image(11572);
            images_enemyhoppermkii_2325_7_16[2] = get_internal_image(11574);
            images_enemyhoppermkii_2325_7_16[3] = get_internal_image(11575);
            images_enemyhoppermkii_2325_7_16[4] = get_internal_image(12181);
            images_enemyhoppermkii_2325_7_16[5] = get_internal_image(11575);
            images_enemyhoppermkii_2325_7_16[6] = get_internal_image(14918);
            images_enemyhoppermkii_2325_8_0[0] = get_internal_image(14920);
            images_enemyhoppermkii_2325_8_16[0] = get_internal_image(14919);
            images_enemyhoppermkii_2325_10_0[0] = get_internal_image(7089);
            images_enemyhoppermkii_2325_10_0[1] = get_internal_image(7090);
            images_enemyhoppermkii_2325_10_0[2] = get_internal_image(7094);
            images_enemyhoppermkii_2325_10_0[3] = get_internal_image(7096);
            images_enemyhoppermkii_2325_10_0[4] = get_internal_image(7097);
            images_enemyhoppermkii_2325_10_0[5] = get_internal_image(7096);
            images_enemyhoppermkii_2325_10_0[6] = get_internal_image(7101);
            images_enemyhoppermkii_2325_10_0[7] = get_internal_image(8498);
            images_enemyhoppermkii_2325_10_0[8] = get_internal_image(8997);
            images_enemyhoppermkii_2325_10_0[9] = get_internal_image(10568);
            images_enemyhoppermkii_2325_10_0[10] = get_internal_image(11551);
            images_enemyhoppermkii_2325_10_0[11] = get_internal_image(11550);
            images_enemyhoppermkii_2325_10_0[12] = get_internal_image(11550);
            images_enemyhoppermkii_2325_10_0[13] = get_internal_image(11552);
            images_enemyhoppermkii_2325_10_0[14] = get_internal_image(8498);
            images_enemyhoppermkii_2325_10_0[15] = get_internal_image(7101);
            images_enemyhoppermkii_2325_10_0[16] = get_internal_image(7094);
            images_enemyhoppermkii_2325_10_0[17] = get_internal_image(7090);
            images_enemyhoppermkii_2325_10_0[18] = get_internal_image(7089);
            images_enemyhoppermkii_2325_10_8[0] = get_internal_image(180);
            images_enemyhoppermkii_2325_10_8[1] = get_internal_image(180);
            images_enemyhoppermkii_2325_10_8[2] = get_internal_image(180);
            images_enemyhoppermkii_2325_10_8[3] = get_internal_image(180);
            images_enemyhoppermkii_2325_10_8[4] = get_internal_image(180);
            images_enemyhoppermkii_2325_10_8[5] = get_internal_image(180);
            images_enemyhoppermkii_2325_10_8[6] = get_internal_image(180);
            images_enemyhoppermkii_2325_10_8[7] = get_internal_image(180);
            images_enemyhoppermkii_2325_10_8[8] = get_internal_image(180);
            images_enemyhoppermkii_2325_10_8[9] = get_internal_image(180);
            images_enemyhoppermkii_2325_10_8[10] = get_internal_image(180);
            images_enemyhoppermkii_2325_10_8[11] = get_internal_image(180);
            images_enemyhoppermkii_2325_10_8[12] = get_internal_image(180);
            images_enemyhoppermkii_2325_10_8[13] = get_internal_image(180);
            images_enemyhoppermkii_2325_10_8[14] = get_internal_image(180);
            images_enemyhoppermkii_2325_10_8[15] = get_internal_image(180);
            images_enemyhoppermkii_2325_10_8[16] = get_internal_image(180);
            images_enemyhoppermkii_2325_10_8[17] = get_internal_image(180);
            images_enemyhoppermkii_2325_10_8[18] = get_internal_image(180);
            images_enemyhoppermkii_2325_10_16[0] = get_internal_image(11571);
            images_enemyhoppermkii_2325_10_16[1] = get_internal_image(11572);
            images_enemyhoppermkii_2325_10_16[2] = get_internal_image(11574);
            images_enemyhoppermkii_2325_10_16[3] = get_internal_image(11575);
            images_enemyhoppermkii_2325_10_16[4] = get_internal_image(12181);
            images_enemyhoppermkii_2325_10_16[5] = get_internal_image(11575);
            images_enemyhoppermkii_2325_10_16[6] = get_internal_image(14319);
            images_enemyhoppermkii_2325_10_16[7] = get_internal_image(14321);
            images_enemyhoppermkii_2325_10_16[8] = get_internal_image(14514);
            images_enemyhoppermkii_2325_10_16[9] = get_internal_image(14914);
            images_enemyhoppermkii_2325_10_16[10] = get_internal_image(14915);
            images_enemyhoppermkii_2325_10_16[11] = get_internal_image(14916);
            images_enemyhoppermkii_2325_10_16[12] = get_internal_image(14916);
            images_enemyhoppermkii_2325_10_16[13] = get_internal_image(14917);
            images_enemyhoppermkii_2325_10_16[14] = get_internal_image(14321);
            images_enemyhoppermkii_2325_10_16[15] = get_internal_image(14319);
            images_enemyhoppermkii_2325_10_16[16] = get_internal_image(11574);
            images_enemyhoppermkii_2325_10_16[17] = get_internal_image(11572);
            images_enemyhoppermkii_2325_10_16[18] = get_internal_image(11571);
            images_enemyhoppermkii_2325_11_0[0] = get_internal_image(7096);
            images_enemyhoppermkii_2325_11_0[1] = get_internal_image(7097);
            images_enemyhoppermkii_2325_11_0[2] = get_internal_image(7096);
            images_enemyhoppermkii_2325_11_0[3] = get_internal_image(7094);
            images_enemyhoppermkii_2325_11_0[4] = get_internal_image(7090);
            images_enemyhoppermkii_2325_11_0[5] = get_internal_image(7089);
            images_enemyhoppermkii_2325_11_8[0] = get_internal_image(180);
            images_enemyhoppermkii_2325_11_8[1] = get_internal_image(180);
            images_enemyhoppermkii_2325_11_8[2] = get_internal_image(180);
            images_enemyhoppermkii_2325_11_8[3] = get_internal_image(180);
            images_enemyhoppermkii_2325_11_8[4] = get_internal_image(180);
            images_enemyhoppermkii_2325_11_8[5] = get_internal_image(180);
            images_enemyhoppermkii_2325_11_16[0] = get_internal_image(11575);
            images_enemyhoppermkii_2325_11_16[1] = get_internal_image(12181);
            images_enemyhoppermkii_2325_11_16[2] = get_internal_image(11575);
            images_enemyhoppermkii_2325_11_16[3] = get_internal_image(11574);
            images_enemyhoppermkii_2325_11_16[4] = get_internal_image(11572);
            images_enemyhoppermkii_2325_11_16[5] = get_internal_image(11571);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 20);
        alterables->values.set(7, -1);
        alterables->values.set(8, 2);
    }
};
FrameObject * create_enemyhoppermkii_2325(int x, int y)
{
    return new (Active::pool.create()) EnemyHopperMkII_2325(x, y);
}
static Image* images_enemyaxleturret_2326_0_0[1];
static Direction direction_enemyaxleturret_2326_0_0 = {0, 90, 90, 0, -1, images_enemyaxleturret_2326_0_0, 1};
static Animation anim_enemyaxleturret_2326_0 = {&direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, NULL, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0, &direction_enemyaxleturret_2326_0_0};
static Image* images_enemyaxleturret_2326_8_0[1];
static Direction direction_enemyaxleturret_2326_8_0 = {0, 50, 50, 0, -1, images_enemyaxleturret_2326_8_0, 1};
static Animation anim_enemyaxleturret_2326_8 = {&direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, NULL, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0, &direction_enemyaxleturret_2326_8_0};
static Image* images_enemyaxleturret_2326_10_0[11];
static Direction direction_enemyaxleturret_2326_10_0 = {0, 25, 25, 0, 1, images_enemyaxleturret_2326_10_0, 11};
static Animation anim_enemyaxleturret_2326_10 = {&direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, NULL, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0, &direction_enemyaxleturret_2326_10_0};
static Animation * anim_array_enemyaxleturret_2326[11] = {&anim_enemyaxleturret_2326_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyaxleturret_2326_8, NULL, &anim_enemyaxleturret_2326_10};
static Animations anim_enemyaxleturret_2326 = {11, &anim_array_enemyaxleturret_2326[0]};
static bool anim_enemyaxleturret_2326_initialized;
class EnemyAxleTurret_2326 : public Active
{
public:
    EnemyAxleTurret_2326(int x, int y) : Active(x, y, EnemyAxleTurret_2326_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_AxleTurret", 16);
#endif
        this->animations = &anim_enemyaxleturret_2326;
        if (!anim_enemyaxleturret_2326_initialized) {
            anim_enemyaxleturret_2326_initialized = true;
            images_enemyaxleturret_2326_0_0[0] = get_internal_image(9177);
            images_enemyaxleturret_2326_8_0[0] = get_internal_image(9183);
            images_enemyaxleturret_2326_10_0[0] = get_internal_image(9177);
            images_enemyaxleturret_2326_10_0[1] = get_internal_image(9166);
            images_enemyaxleturret_2326_10_0[2] = get_internal_image(9189);
            images_enemyaxleturret_2326_10_0[3] = get_internal_image(9166);
            images_enemyaxleturret_2326_10_0[4] = get_internal_image(9189);
            images_enemyaxleturret_2326_10_0[5] = get_internal_image(9166);
            images_enemyaxleturret_2326_10_0[6] = get_internal_image(9189);
            images_enemyaxleturret_2326_10_0[7] = get_internal_image(9166);
            images_enemyaxleturret_2326_10_0[8] = get_internal_image(9187);
            images_enemyaxleturret_2326_10_0[9] = get_internal_image(9187);
            images_enemyaxleturret_2326_10_0[10] = get_internal_image(9187);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
    }
};
FrameObject * create_enemyaxleturret_2326(int x, int y)
{
    return new (Active::pool.create()) EnemyAxleTurret_2326(x, y);
}
static Image* images_enemyaxleturret2_2327_0_0[1];
static Direction direction_enemyaxleturret2_2327_0_0 = {0, 90, 90, 0, -1, images_enemyaxleturret2_2327_0_0, 1};
static Animation anim_enemyaxleturret2_2327_0 = {&direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, NULL, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0, &direction_enemyaxleturret2_2327_0_0};
static Image* images_enemyaxleturret2_2327_8_0[1];
static Direction direction_enemyaxleturret2_2327_8_0 = {0, 50, 50, 0, -1, images_enemyaxleturret2_2327_8_0, 1};
static Animation anim_enemyaxleturret2_2327_8 = {&direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, NULL, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0, &direction_enemyaxleturret2_2327_8_0};
static Animation * anim_array_enemyaxleturret2_2327[9] = {&anim_enemyaxleturret2_2327_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyaxleturret2_2327_8};
static Animations anim_enemyaxleturret2_2327 = {9, &anim_array_enemyaxleturret2_2327[0]};
static bool anim_enemyaxleturret2_2327_initialized;
class EnemyAxleTurret2_2327 : public Active
{
public:
    EnemyAxleTurret2_2327(int x, int y) : Active(x, y, EnemyAxleTurret2_2327_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_AxleTurret 2", 18);
#endif
        this->animations = &anim_enemyaxleturret2_2327;
        if (!anim_enemyaxleturret2_2327_initialized) {
            anim_enemyaxleturret2_2327_initialized = true;
            images_enemyaxleturret2_2327_0_0[0] = get_internal_image(2768);
            images_enemyaxleturret2_2327_8_0[0] = get_internal_image(9182);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 999);
    }
};
FrameObject * create_enemyaxleturret2_2327(int x, int y)
{
    return new (Active::pool.create()) EnemyAxleTurret2_2327(x, y);
}
