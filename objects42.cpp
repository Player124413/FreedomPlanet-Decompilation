#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_bosskujackerpilot_4247_0_0[1];
static Direction direction_bosskujackerpilot_4247_0_0 = {0, 0, 0, 0, 1, images_bosskujackerpilot_4247_0_0, 1};
static Animation anim_bosskujackerpilot_4247_0 = {&direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, NULL, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0, &direction_bosskujackerpilot_4247_0_0};
static Image* images_bosskujackerpilot_4247_7_0[1];
static Direction direction_bosskujackerpilot_4247_7_0 = {0, 50, 50, 0, -1, images_bosskujackerpilot_4247_7_0, 1};
static Image* images_bosskujackerpilot_4247_7_16[1];
static Direction direction_bosskujackerpilot_4247_7_16 = {16, 50, 50, 0, -1, images_bosskujackerpilot_4247_7_16, 1};
static Animation anim_bosskujackerpilot_4247_7 = {&direction_bosskujackerpilot_4247_7_0, &direction_bosskujackerpilot_4247_7_0, &direction_bosskujackerpilot_4247_7_0, &direction_bosskujackerpilot_4247_7_0, &direction_bosskujackerpilot_4247_7_0, &direction_bosskujackerpilot_4247_7_0, &direction_bosskujackerpilot_4247_7_0, &direction_bosskujackerpilot_4247_7_0, NULL, &direction_bosskujackerpilot_4247_7_16, &direction_bosskujackerpilot_4247_7_16, &direction_bosskujackerpilot_4247_7_16, &direction_bosskujackerpilot_4247_7_16, &direction_bosskujackerpilot_4247_7_16, &direction_bosskujackerpilot_4247_7_16, &direction_bosskujackerpilot_4247_7_16, &direction_bosskujackerpilot_4247_7_16, &direction_bosskujackerpilot_4247_7_16, &direction_bosskujackerpilot_4247_7_16, &direction_bosskujackerpilot_4247_7_16, &direction_bosskujackerpilot_4247_7_16, &direction_bosskujackerpilot_4247_7_16, &direction_bosskujackerpilot_4247_7_16, &direction_bosskujackerpilot_4247_7_16, NULL, &direction_bosskujackerpilot_4247_7_0, &direction_bosskujackerpilot_4247_7_0, &direction_bosskujackerpilot_4247_7_0, &direction_bosskujackerpilot_4247_7_0, &direction_bosskujackerpilot_4247_7_0, &direction_bosskujackerpilot_4247_7_0, &direction_bosskujackerpilot_4247_7_0};
static Animation * anim_array_bosskujackerpilot_4247[8] = {&anim_bosskujackerpilot_4247_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackerpilot_4247_7};
static Animations anim_bosskujackerpilot_4247 = {8, &anim_array_bosskujackerpilot_4247[0]};
static bool anim_bosskujackerpilot_4247_initialized;
class BossKujackerPilot_4247 : public Active
{
public:
    BossKujackerPilot_4247(int x, int y) : Active(x, y, BossKujackerPilot_4247_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_KujackerPilot", 18);
#endif
        this->animations = &anim_bosskujackerpilot_4247;
        if (!anim_bosskujackerpilot_4247_initialized) {
            anim_bosskujackerpilot_4247_initialized = true;
            images_bosskujackerpilot_4247_0_0[0] = get_internal_image(4973);
            images_bosskujackerpilot_4247_7_0[0] = get_internal_image(6065);
            images_bosskujackerpilot_4247_7_16[0] = get_internal_image(6066);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 60);
    }
};
FrameObject * create_bosskujackerpilot_4247(int x, int y)
{
    return new (Active::pool.create()) BossKujackerPilot_4247(x, y);
}
static Image* images_npcdinnerlilac_4248_0_0[21];
static Direction direction_npcdinnerlilac_4248_0_0 = {0, 0, 0, 0, 1, images_npcdinnerlilac_4248_0_0, 21};
static Image* images_npcdinnerlilac_4248_0_2[14];
static Direction direction_npcdinnerlilac_4248_0_2 = {2, 20, 20, 0, -1, images_npcdinnerlilac_4248_0_2, 14};
static Image* images_npcdinnerlilac_4248_0_3[5];
static Direction direction_npcdinnerlilac_4248_0_3 = {3, 20, 20, 4, -1, images_npcdinnerlilac_4248_0_3, 5};
static Image* images_npcdinnerlilac_4248_0_4[2];
static Direction direction_npcdinnerlilac_4248_0_4 = {4, 12, 12, 0, -1, images_npcdinnerlilac_4248_0_4, 2};
static Image* images_npcdinnerlilac_4248_0_5[3];
static Direction direction_npcdinnerlilac_4248_0_5 = {5, 35, 35, 0, -1, images_npcdinnerlilac_4248_0_5, 3};
static Animation anim_npcdinnerlilac_4248_0 = {&direction_npcdinnerlilac_4248_0_0, NULL, &direction_npcdinnerlilac_4248_0_2, &direction_npcdinnerlilac_4248_0_3, &direction_npcdinnerlilac_4248_0_4, &direction_npcdinnerlilac_4248_0_5, &direction_npcdinnerlilac_4248_0_5, &direction_npcdinnerlilac_4248_0_5, &direction_npcdinnerlilac_4248_0_5, &direction_npcdinnerlilac_4248_0_5, &direction_npcdinnerlilac_4248_0_5, &direction_npcdinnerlilac_4248_0_5, &direction_npcdinnerlilac_4248_0_5, &direction_npcdinnerlilac_4248_0_5, &direction_npcdinnerlilac_4248_0_5, &direction_npcdinnerlilac_4248_0_5, &direction_npcdinnerlilac_4248_0_5, &direction_npcdinnerlilac_4248_0_5, &direction_npcdinnerlilac_4248_0_5, &direction_npcdinnerlilac_4248_0_0, &direction_npcdinnerlilac_4248_0_0, &direction_npcdinnerlilac_4248_0_0, &direction_npcdinnerlilac_4248_0_0, &direction_npcdinnerlilac_4248_0_0, &direction_npcdinnerlilac_4248_0_0, &direction_npcdinnerlilac_4248_0_0, &direction_npcdinnerlilac_4248_0_0, &direction_npcdinnerlilac_4248_0_0, &direction_npcdinnerlilac_4248_0_0, &direction_npcdinnerlilac_4248_0_0, &direction_npcdinnerlilac_4248_0_0, &direction_npcdinnerlilac_4248_0_0};
static Animation * anim_array_npcdinnerlilac_4248[1] = {&anim_npcdinnerlilac_4248_0};
static Animations anim_npcdinnerlilac_4248 = {1, &anim_array_npcdinnerlilac_4248[0]};
static bool anim_npcdinnerlilac_4248_initialized;
class NPCDinnerLilac_4248 : public Active
{
public:
    NPCDinnerLilac_4248(int x, int y) : Active(x, y, NPCDinnerLilac_4248_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_DinnerLilac", 15);
#endif
        this->animations = &anim_npcdinnerlilac_4248;
        if (!anim_npcdinnerlilac_4248_initialized) {
            anim_npcdinnerlilac_4248_initialized = true;
            images_npcdinnerlilac_4248_0_0[0] = get_internal_image(11331);
            images_npcdinnerlilac_4248_0_0[1] = get_internal_image(11331);
            images_npcdinnerlilac_4248_0_0[2] = get_internal_image(11331);
            images_npcdinnerlilac_4248_0_0[3] = get_internal_image(15855);
            images_npcdinnerlilac_4248_0_0[4] = get_internal_image(15856);
            images_npcdinnerlilac_4248_0_0[5] = get_internal_image(15857);
            images_npcdinnerlilac_4248_0_0[6] = get_internal_image(15647);
            images_npcdinnerlilac_4248_0_0[7] = get_internal_image(15841);
            images_npcdinnerlilac_4248_0_0[8] = get_internal_image(15842);
            images_npcdinnerlilac_4248_0_0[9] = get_internal_image(15843);
            images_npcdinnerlilac_4248_0_0[10] = get_internal_image(15845);
            images_npcdinnerlilac_4248_0_0[11] = get_internal_image(15846);
            images_npcdinnerlilac_4248_0_0[12] = get_internal_image(15847);
            images_npcdinnerlilac_4248_0_0[13] = get_internal_image(15851);
            images_npcdinnerlilac_4248_0_0[14] = get_internal_image(15846);
            images_npcdinnerlilac_4248_0_0[15] = get_internal_image(15844);
            images_npcdinnerlilac_4248_0_0[16] = get_internal_image(15848);
            images_npcdinnerlilac_4248_0_0[17] = get_internal_image(15849);
            images_npcdinnerlilac_4248_0_0[18] = get_internal_image(15852);
            images_npcdinnerlilac_4248_0_0[19] = get_internal_image(15853);
            images_npcdinnerlilac_4248_0_0[20] = get_internal_image(15854);
            images_npcdinnerlilac_4248_0_2[0] = get_internal_image(15884);
            images_npcdinnerlilac_4248_0_2[1] = get_internal_image(15884);
            images_npcdinnerlilac_4248_0_2[2] = get_internal_image(15880);
            images_npcdinnerlilac_4248_0_2[3] = get_internal_image(15885);
            images_npcdinnerlilac_4248_0_2[4] = get_internal_image(15892);
            images_npcdinnerlilac_4248_0_2[5] = get_internal_image(15891);
            images_npcdinnerlilac_4248_0_2[6] = get_internal_image(15889);
            images_npcdinnerlilac_4248_0_2[7] = get_internal_image(15886);
            images_npcdinnerlilac_4248_0_2[8] = get_internal_image(15888);
            images_npcdinnerlilac_4248_0_2[9] = get_internal_image(15886);
            images_npcdinnerlilac_4248_0_2[10] = get_internal_image(15887);
            images_npcdinnerlilac_4248_0_2[11] = get_internal_image(15886);
            images_npcdinnerlilac_4248_0_2[12] = get_internal_image(15888);
            images_npcdinnerlilac_4248_0_2[13] = get_internal_image(15886);
            images_npcdinnerlilac_4248_0_3[0] = get_internal_image(7886);
            images_npcdinnerlilac_4248_0_3[1] = get_internal_image(7883);
            images_npcdinnerlilac_4248_0_3[2] = get_internal_image(7884);
            images_npcdinnerlilac_4248_0_3[3] = get_internal_image(7882);
            images_npcdinnerlilac_4248_0_3[4] = get_internal_image(7885);
            images_npcdinnerlilac_4248_0_4[0] = get_internal_image(15140);
            images_npcdinnerlilac_4248_0_4[1] = get_internal_image(15883);
            images_npcdinnerlilac_4248_0_5[0] = get_internal_image(14206);
            images_npcdinnerlilac_4248_0_5[1] = get_internal_image(15139);
            images_npcdinnerlilac_4248_0_5[2] = get_internal_image(15141);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcdinnerlilac_4248(int x, int y)
{
    return new (Active::pool.create()) NPCDinnerLilac_4248(x, y);
}
static Image* images_npcdinnerlilac2_4249_0_0[1];
static Direction direction_npcdinnerlilac2_4249_0_0 = {0, 0, 0, 0, 1, images_npcdinnerlilac2_4249_0_0, 1};
static Image* images_npcdinnerlilac2_4249_0_2[8];
static Direction direction_npcdinnerlilac2_4249_0_2 = {2, 0, 0, 0, 1, images_npcdinnerlilac2_4249_0_2, 8};
static Animation anim_npcdinnerlilac2_4249_0 = {&direction_npcdinnerlilac2_4249_0_0, NULL, &direction_npcdinnerlilac2_4249_0_2, &direction_npcdinnerlilac2_4249_0_2, &direction_npcdinnerlilac2_4249_0_2, &direction_npcdinnerlilac2_4249_0_2, &direction_npcdinnerlilac2_4249_0_2, &direction_npcdinnerlilac2_4249_0_2, &direction_npcdinnerlilac2_4249_0_2, &direction_npcdinnerlilac2_4249_0_2, &direction_npcdinnerlilac2_4249_0_2, &direction_npcdinnerlilac2_4249_0_2, &direction_npcdinnerlilac2_4249_0_2, &direction_npcdinnerlilac2_4249_0_2, &direction_npcdinnerlilac2_4249_0_2, &direction_npcdinnerlilac2_4249_0_2, &direction_npcdinnerlilac2_4249_0_2, NULL, &direction_npcdinnerlilac2_4249_0_0, &direction_npcdinnerlilac2_4249_0_0, &direction_npcdinnerlilac2_4249_0_0, &direction_npcdinnerlilac2_4249_0_0, &direction_npcdinnerlilac2_4249_0_0, &direction_npcdinnerlilac2_4249_0_0, &direction_npcdinnerlilac2_4249_0_0, &direction_npcdinnerlilac2_4249_0_0, &direction_npcdinnerlilac2_4249_0_0, &direction_npcdinnerlilac2_4249_0_0, &direction_npcdinnerlilac2_4249_0_0, &direction_npcdinnerlilac2_4249_0_0, &direction_npcdinnerlilac2_4249_0_0, &direction_npcdinnerlilac2_4249_0_0};
static Animation * anim_array_npcdinnerlilac2_4249[1] = {&anim_npcdinnerlilac2_4249_0};
static Animations anim_npcdinnerlilac2_4249 = {1, &anim_array_npcdinnerlilac2_4249[0]};
static bool anim_npcdinnerlilac2_4249_initialized;
class NPCDinnerLilac2_4249 : public Active
{
public:
    NPCDinnerLilac2_4249(int x, int y) : Active(x, y, NPCDinnerLilac2_4249_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_DinnerLilac 2", 17);
#endif
        this->animations = &anim_npcdinnerlilac2_4249;
        if (!anim_npcdinnerlilac2_4249_initialized) {
            anim_npcdinnerlilac2_4249_initialized = true;
            images_npcdinnerlilac2_4249_0_0[0] = get_internal_image(15897);
            images_npcdinnerlilac2_4249_0_2[0] = get_internal_image(15896);
            images_npcdinnerlilac2_4249_0_2[1] = get_internal_image(15896);
            images_npcdinnerlilac2_4249_0_2[2] = get_internal_image(15896);
            images_npcdinnerlilac2_4249_0_2[3] = get_internal_image(15896);
            images_npcdinnerlilac2_4249_0_2[4] = get_internal_image(15898);
            images_npcdinnerlilac2_4249_0_2[5] = get_internal_image(15898);
            images_npcdinnerlilac2_4249_0_2[6] = get_internal_image(15898);
            images_npcdinnerlilac2_4249_0_2[7] = get_internal_image(15897);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcdinnerlilac2_4249(int x, int y)
{
    return new (Active::pool.create()) NPCDinnerLilac2_4249(x, y);
}
static Image* images_npcdinnercarol2_4250_0_0[1];
static Direction direction_npcdinnercarol2_4250_0_0 = {0, 0, 0, 0, 1, images_npcdinnercarol2_4250_0_0, 1};
static Image* images_npcdinnercarol2_4250_0_2[6];
static Direction direction_npcdinnercarol2_4250_0_2 = {2, 0, 0, 0, 1, images_npcdinnercarol2_4250_0_2, 6};
static Animation anim_npcdinnercarol2_4250_0 = {&direction_npcdinnercarol2_4250_0_0, NULL, &direction_npcdinnercarol2_4250_0_2, &direction_npcdinnercarol2_4250_0_2, &direction_npcdinnercarol2_4250_0_2, &direction_npcdinnercarol2_4250_0_2, &direction_npcdinnercarol2_4250_0_2, &direction_npcdinnercarol2_4250_0_2, &direction_npcdinnercarol2_4250_0_2, &direction_npcdinnercarol2_4250_0_2, &direction_npcdinnercarol2_4250_0_2, &direction_npcdinnercarol2_4250_0_2, &direction_npcdinnercarol2_4250_0_2, &direction_npcdinnercarol2_4250_0_2, &direction_npcdinnercarol2_4250_0_2, &direction_npcdinnercarol2_4250_0_2, &direction_npcdinnercarol2_4250_0_2, NULL, &direction_npcdinnercarol2_4250_0_0, &direction_npcdinnercarol2_4250_0_0, &direction_npcdinnercarol2_4250_0_0, &direction_npcdinnercarol2_4250_0_0, &direction_npcdinnercarol2_4250_0_0, &direction_npcdinnercarol2_4250_0_0, &direction_npcdinnercarol2_4250_0_0, &direction_npcdinnercarol2_4250_0_0, &direction_npcdinnercarol2_4250_0_0, &direction_npcdinnercarol2_4250_0_0, &direction_npcdinnercarol2_4250_0_0, &direction_npcdinnercarol2_4250_0_0, &direction_npcdinnercarol2_4250_0_0, &direction_npcdinnercarol2_4250_0_0};
static Animation * anim_array_npcdinnercarol2_4250[1] = {&anim_npcdinnercarol2_4250_0};
static Animations anim_npcdinnercarol2_4250 = {1, &anim_array_npcdinnercarol2_4250[0]};
static bool anim_npcdinnercarol2_4250_initialized;
class NPCDinnerCarol2_4250 : public Active
{
public:
    NPCDinnerCarol2_4250(int x, int y) : Active(x, y, NPCDinnerCarol2_4250_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_DinnerCarol 2", 17);
#endif
        this->animations = &anim_npcdinnercarol2_4250;
        if (!anim_npcdinnercarol2_4250_initialized) {
            anim_npcdinnercarol2_4250_initialized = true;
            images_npcdinnercarol2_4250_0_0[0] = get_internal_image(4479);
            images_npcdinnercarol2_4250_0_2[0] = get_internal_image(4477);
            images_npcdinnercarol2_4250_0_2[1] = get_internal_image(4477);
            images_npcdinnercarol2_4250_0_2[2] = get_internal_image(4477);
            images_npcdinnercarol2_4250_0_2[3] = get_internal_image(8102);
            images_npcdinnercarol2_4250_0_2[4] = get_internal_image(8102);
            images_npcdinnercarol2_4250_0_2[5] = get_internal_image(4479);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcdinnercarol2_4250(int x, int y)
{
    return new (Active::pool.create()) NPCDinnerCarol2_4250(x, y);
}
static Image* images_npcdinnermilla_4251_0_0[10];
static Direction direction_npcdinnermilla_4251_0_0 = {0, 0, 0, 0, 1, images_npcdinnermilla_4251_0_0, 10};
static Image* images_npcdinnermilla_4251_0_1[5];
static Direction direction_npcdinnermilla_4251_0_1 = {1, 90, 90, 0, -1, images_npcdinnermilla_4251_0_1, 5};
static Image* images_npcdinnermilla_4251_0_2[9];
static Direction direction_npcdinnermilla_4251_0_2 = {2, 20, 20, 0, -1, images_npcdinnermilla_4251_0_2, 9};
static Image* images_npcdinnermilla_4251_0_4[2];
static Direction direction_npcdinnermilla_4251_0_4 = {4, 12, 12, 0, -1, images_npcdinnermilla_4251_0_4, 2};
static Animation anim_npcdinnermilla_4251_0 = {&direction_npcdinnermilla_4251_0_0, &direction_npcdinnermilla_4251_0_1, &direction_npcdinnermilla_4251_0_2, NULL, &direction_npcdinnermilla_4251_0_4, &direction_npcdinnermilla_4251_0_4, &direction_npcdinnermilla_4251_0_4, &direction_npcdinnermilla_4251_0_4, &direction_npcdinnermilla_4251_0_4, &direction_npcdinnermilla_4251_0_4, &direction_npcdinnermilla_4251_0_4, &direction_npcdinnermilla_4251_0_4, &direction_npcdinnermilla_4251_0_4, &direction_npcdinnermilla_4251_0_4, &direction_npcdinnermilla_4251_0_4, &direction_npcdinnermilla_4251_0_4, &direction_npcdinnermilla_4251_0_4, &direction_npcdinnermilla_4251_0_4, NULL, &direction_npcdinnermilla_4251_0_0, &direction_npcdinnermilla_4251_0_0, &direction_npcdinnermilla_4251_0_0, &direction_npcdinnermilla_4251_0_0, &direction_npcdinnermilla_4251_0_0, &direction_npcdinnermilla_4251_0_0, &direction_npcdinnermilla_4251_0_0, &direction_npcdinnermilla_4251_0_0, &direction_npcdinnermilla_4251_0_0, &direction_npcdinnermilla_4251_0_0, &direction_npcdinnermilla_4251_0_0, &direction_npcdinnermilla_4251_0_0, &direction_npcdinnermilla_4251_0_0};
static Animation * anim_array_npcdinnermilla_4251[1] = {&anim_npcdinnermilla_4251_0};
static Animations anim_npcdinnermilla_4251 = {1, &anim_array_npcdinnermilla_4251[0]};
static bool anim_npcdinnermilla_4251_initialized;
class NPCDinnerMilla_4251 : public Active
{
public:
    NPCDinnerMilla_4251(int x, int y) : Active(x, y, NPCDinnerMilla_4251_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_DinnerMilla", 15);
#endif
        this->animations = &anim_npcdinnermilla_4251;
        if (!anim_npcdinnermilla_4251_initialized) {
            anim_npcdinnermilla_4251_initialized = true;
            images_npcdinnermilla_4251_0_0[0] = get_internal_image(15863);
            images_npcdinnermilla_4251_0_0[1] = get_internal_image(15865);
            images_npcdinnermilla_4251_0_0[2] = get_internal_image(15866);
            images_npcdinnermilla_4251_0_0[3] = get_internal_image(15864);
            images_npcdinnermilla_4251_0_0[4] = get_internal_image(15861);
            images_npcdinnermilla_4251_0_0[5] = get_internal_image(15860);
            images_npcdinnermilla_4251_0_0[6] = get_internal_image(15867);
            images_npcdinnermilla_4251_0_0[7] = get_internal_image(15868);
            images_npcdinnermilla_4251_0_0[8] = get_internal_image(15869);
            images_npcdinnermilla_4251_0_0[9] = get_internal_image(15731);
            images_npcdinnermilla_4251_0_1[0] = get_internal_image(15161);
            images_npcdinnermilla_4251_0_1[1] = get_internal_image(15163);
            images_npcdinnermilla_4251_0_1[2] = get_internal_image(15905);
            images_npcdinnermilla_4251_0_1[3] = get_internal_image(15906);
            images_npcdinnermilla_4251_0_1[4] = get_internal_image(15907);
            images_npcdinnermilla_4251_0_2[0] = get_internal_image(15862);
            images_npcdinnermilla_4251_0_2[1] = get_internal_image(15876);
            images_npcdinnermilla_4251_0_2[2] = get_internal_image(15878);
            images_npcdinnermilla_4251_0_2[3] = get_internal_image(15877);
            images_npcdinnermilla_4251_0_2[4] = get_internal_image(15873);
            images_npcdinnermilla_4251_0_2[5] = get_internal_image(15879);
            images_npcdinnermilla_4251_0_2[6] = get_internal_image(15881);
            images_npcdinnermilla_4251_0_2[7] = get_internal_image(15882);
            images_npcdinnermilla_4251_0_2[8] = get_internal_image(15881);
            images_npcdinnermilla_4251_0_4[0] = get_internal_image(15859);
            images_npcdinnermilla_4251_0_4[1] = get_internal_image(15858);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcdinnermilla_4251(int x, int y)
{
    return new (Active::pool.create()) NPCDinnerMilla_4251(x, y);
}
class Message2_4252 : public TextBlitter
{
public:
    Message2_4252(int x, int y) : TextBlitter(x, y, Message2_4252_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Message 2", 9);
#endif
        width = 362;
        height = 444;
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
        set_text(std::string("An opportunity has fallen to our world. We now realize that the Kingdom Stone was never fading, but changing in ways that were transparent to us in our lust for power and prestige. The wind carries its eternal glow to the furthest reaches of our lands, and former enemies extend their hands to one another, acknowledging the error of their ways.\r\n\r\nCreatures both mutant and metal still ravage the landscape, and it will be some time before we can dispose of them once and for all. Perhaps most troubling of all is that Lord Brevon \226 the monster who threw our world into chaos \226 is nowhere to be found.\r\n\r\nThere is still much work to be done. We are not completely out of danger, but my people and I will rest easy tonight, knowing that the bravery and sacrifice of a select few have given our world another chance.", 815));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_message2_4252(int x, int y)
{
    return new (TextBlitter::pool.create()) Message2_4252(x, y);
}
static Image* images_npcfallenhero_4253_0_0[9];
static Direction direction_npcfallenhero_4253_0_0 = {0, 9, 9, 0, -1, images_npcfallenhero_4253_0_0, 9};
static Image* images_npcfallenhero_4253_0_1[5];
static Direction direction_npcfallenhero_4253_0_1 = {1, 18, 18, 4, -1, images_npcfallenhero_4253_0_1, 5};
static Image* images_npcfallenhero_4253_0_2[3];
static Direction direction_npcfallenhero_4253_0_2 = {2, 50, 50, 0, 1, images_npcfallenhero_4253_0_2, 3};
static Animation anim_npcfallenhero_4253_0 = {&direction_npcfallenhero_4253_0_0, &direction_npcfallenhero_4253_0_1, &direction_npcfallenhero_4253_0_2, &direction_npcfallenhero_4253_0_2, &direction_npcfallenhero_4253_0_2, &direction_npcfallenhero_4253_0_2, &direction_npcfallenhero_4253_0_2, &direction_npcfallenhero_4253_0_2, &direction_npcfallenhero_4253_0_2, &direction_npcfallenhero_4253_0_2, &direction_npcfallenhero_4253_0_2, &direction_npcfallenhero_4253_0_2, &direction_npcfallenhero_4253_0_2, &direction_npcfallenhero_4253_0_2, &direction_npcfallenhero_4253_0_2, &direction_npcfallenhero_4253_0_2, &direction_npcfallenhero_4253_0_2, NULL, &direction_npcfallenhero_4253_0_0, &direction_npcfallenhero_4253_0_0, &direction_npcfallenhero_4253_0_0, &direction_npcfallenhero_4253_0_0, &direction_npcfallenhero_4253_0_0, &direction_npcfallenhero_4253_0_0, &direction_npcfallenhero_4253_0_0, &direction_npcfallenhero_4253_0_0, &direction_npcfallenhero_4253_0_0, &direction_npcfallenhero_4253_0_0, &direction_npcfallenhero_4253_0_0, &direction_npcfallenhero_4253_0_0, &direction_npcfallenhero_4253_0_0, &direction_npcfallenhero_4253_0_0};
static Image* images_npcfallenhero_4253_8_0[1];
static Direction direction_npcfallenhero_4253_8_0 = {0, 50, 50, 0, -1, images_npcfallenhero_4253_8_0, 1};
static Animation anim_npcfallenhero_4253_8 = {&direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, NULL, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0, &direction_npcfallenhero_4253_8_0};
static Animation * anim_array_npcfallenhero_4253[9] = {&anim_npcfallenhero_4253_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_npcfallenhero_4253_8};
static Animations anim_npcfallenhero_4253 = {9, &anim_array_npcfallenhero_4253[0]};
static bool anim_npcfallenhero_4253_initialized;
class NPCFallenHero_4253 : public Active
{
public:
    NPCFallenHero_4253(int x, int y) : Active(x, y, NPCFallenHero_4253_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_FallenHero", 14);
#endif
        set_visible(false);
        this->animations = &anim_npcfallenhero_4253;
        if (!anim_npcfallenhero_4253_initialized) {
            anim_npcfallenhero_4253_initialized = true;
            images_npcfallenhero_4253_0_0[0] = get_internal_image(15646);
            images_npcfallenhero_4253_0_0[1] = get_internal_image(15646);
            images_npcfallenhero_4253_0_0[2] = get_internal_image(15692);
            images_npcfallenhero_4253_0_0[3] = get_internal_image(15653);
            images_npcfallenhero_4253_0_0[4] = get_internal_image(15693);
            images_npcfallenhero_4253_0_0[5] = get_internal_image(15693);
            images_npcfallenhero_4253_0_0[6] = get_internal_image(15693);
            images_npcfallenhero_4253_0_0[7] = get_internal_image(15693);
            images_npcfallenhero_4253_0_0[8] = get_internal_image(15652);
            images_npcfallenhero_4253_0_1[0] = get_internal_image(15646);
            images_npcfallenhero_4253_0_1[1] = get_internal_image(15728);
            images_npcfallenhero_4253_0_1[2] = get_internal_image(15728);
            images_npcfallenhero_4253_0_1[3] = get_internal_image(15728);
            images_npcfallenhero_4253_0_1[4] = get_internal_image(15646);
            images_npcfallenhero_4253_0_2[0] = get_internal_image(15729);
            images_npcfallenhero_4253_0_2[1] = get_internal_image(15650);
            images_npcfallenhero_4253_0_2[2] = get_internal_image(15723);
            images_npcfallenhero_4253_8_0[0] = get_internal_image(15648);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcfallenhero_4253(int x, int y)
{
    return new (Active::pool.create()) NPCFallenHero_4253(x, y);
}
static Image* images_npcdinnercarol_4254_0_0[15];
static Direction direction_npcdinnercarol_4254_0_0 = {0, 0, 0, 0, 1, images_npcdinnercarol_4254_0_0, 15};
static Image* images_npcdinnercarol_4254_0_1[1];
static Direction direction_npcdinnercarol_4254_0_1 = {1, 50, 50, 0, -1, images_npcdinnercarol_4254_0_1, 1};
static Image* images_npcdinnercarol_4254_0_2[8];
static Direction direction_npcdinnercarol_4254_0_2 = {2, 20, 20, 0, -1, images_npcdinnercarol_4254_0_2, 8};
static Image* images_npcdinnercarol_4254_0_4[2];
static Direction direction_npcdinnercarol_4254_0_4 = {4, 11, 11, 0, -1, images_npcdinnercarol_4254_0_4, 2};
static Animation anim_npcdinnercarol_4254_0 = {&direction_npcdinnercarol_4254_0_0, &direction_npcdinnercarol_4254_0_1, &direction_npcdinnercarol_4254_0_2, NULL, &direction_npcdinnercarol_4254_0_4, &direction_npcdinnercarol_4254_0_4, &direction_npcdinnercarol_4254_0_4, &direction_npcdinnercarol_4254_0_4, &direction_npcdinnercarol_4254_0_4, &direction_npcdinnercarol_4254_0_4, &direction_npcdinnercarol_4254_0_4, &direction_npcdinnercarol_4254_0_4, &direction_npcdinnercarol_4254_0_4, &direction_npcdinnercarol_4254_0_4, &direction_npcdinnercarol_4254_0_4, &direction_npcdinnercarol_4254_0_4, &direction_npcdinnercarol_4254_0_4, &direction_npcdinnercarol_4254_0_4, NULL, &direction_npcdinnercarol_4254_0_0, &direction_npcdinnercarol_4254_0_0, &direction_npcdinnercarol_4254_0_0, &direction_npcdinnercarol_4254_0_0, &direction_npcdinnercarol_4254_0_0, &direction_npcdinnercarol_4254_0_0, &direction_npcdinnercarol_4254_0_0, &direction_npcdinnercarol_4254_0_0, &direction_npcdinnercarol_4254_0_0, &direction_npcdinnercarol_4254_0_0, &direction_npcdinnercarol_4254_0_0, &direction_npcdinnercarol_4254_0_0, &direction_npcdinnercarol_4254_0_0};
static Animation * anim_array_npcdinnercarol_4254[1] = {&anim_npcdinnercarol_4254_0};
static Animations anim_npcdinnercarol_4254 = {1, &anim_array_npcdinnercarol_4254[0]};
static bool anim_npcdinnercarol_4254_initialized;
class NPCDinnerCarol_4254 : public Active
{
public:
    NPCDinnerCarol_4254(int x, int y) : Active(x, y, NPCDinnerCarol_4254_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_DinnerCarol", 15);
#endif
        this->animations = &anim_npcdinnercarol_4254;
        if (!anim_npcdinnercarol_4254_initialized) {
            anim_npcdinnercarol_4254_initialized = true;
            images_npcdinnercarol_4254_0_0[0] = get_internal_image(15153);
            images_npcdinnercarol_4254_0_0[1] = get_internal_image(15153);
            images_npcdinnercarol_4254_0_0[2] = get_internal_image(15153);
            images_npcdinnercarol_4254_0_0[3] = get_internal_image(4481);
            images_npcdinnercarol_4254_0_0[4] = get_internal_image(4487);
            images_npcdinnercarol_4254_0_0[5] = get_internal_image(4489);
            images_npcdinnercarol_4254_0_0[6] = get_internal_image(4480);
            images_npcdinnercarol_4254_0_0[7] = get_internal_image(4491);
            images_npcdinnercarol_4254_0_0[8] = get_internal_image(4494);
            images_npcdinnercarol_4254_0_0[9] = get_internal_image(15162);
            images_npcdinnercarol_4254_0_0[10] = get_internal_image(15160);
            images_npcdinnercarol_4254_0_0[11] = get_internal_image(4484);
            images_npcdinnercarol_4254_0_0[12] = get_internal_image(4572);
            images_npcdinnercarol_4254_0_0[13] = get_internal_image(15156);
            images_npcdinnercarol_4254_0_0[14] = get_internal_image(15158);
            images_npcdinnercarol_4254_0_1[0] = get_internal_image(7888);
            images_npcdinnercarol_4254_0_2[0] = get_internal_image(4486);
            images_npcdinnercarol_4254_0_2[1] = get_internal_image(3445);
            images_npcdinnercarol_4254_0_2[2] = get_internal_image(4983);
            images_npcdinnercarol_4254_0_2[3] = get_internal_image(7879);
            images_npcdinnercarol_4254_0_2[4] = get_internal_image(7879);
            images_npcdinnercarol_4254_0_2[5] = get_internal_image(11330);
            images_npcdinnercarol_4254_0_2[6] = get_internal_image(7878);
            images_npcdinnercarol_4254_0_2[7] = get_internal_image(4486);
            images_npcdinnercarol_4254_0_4[0] = get_internal_image(15159);
            images_npcdinnercarol_4254_0_4[1] = get_internal_image(15890);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcdinnercarol_4254(int x, int y)
{
    return new (Active::pool.create()) NPCDinnerCarol_4254(x, y);
}
static Image* images_npcdinnertorque_4255_0_0[6];
static Direction direction_npcdinnertorque_4255_0_0 = {0, 0, 0, 0, 1, images_npcdinnertorque_4255_0_0, 6};
static Animation anim_npcdinnertorque_4255_0 = {&direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, NULL, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0, &direction_npcdinnertorque_4255_0_0};
static Animation * anim_array_npcdinnertorque_4255[1] = {&anim_npcdinnertorque_4255_0};
static Animations anim_npcdinnertorque_4255 = {1, &anim_array_npcdinnertorque_4255[0]};
static bool anim_npcdinnertorque_4255_initialized;
class NPCDinnerTorque_4255 : public Active
{
public:
    NPCDinnerTorque_4255(int x, int y) : Active(x, y, NPCDinnerTorque_4255_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_DinnerTorque", 16);
#endif
        this->animations = &anim_npcdinnertorque_4255;
        if (!anim_npcdinnertorque_4255_initialized) {
            anim_npcdinnertorque_4255_initialized = true;
            images_npcdinnertorque_4255_0_0[0] = get_internal_image(15634);
            images_npcdinnertorque_4255_0_0[1] = get_internal_image(1115);
            images_npcdinnertorque_4255_0_0[2] = get_internal_image(4978);
            images_npcdinnertorque_4255_0_0[3] = get_internal_image(4986);
            images_npcdinnertorque_4255_0_0[4] = get_internal_image(5008);
            images_npcdinnertorque_4255_0_0[5] = get_internal_image(7132);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcdinnertorque_4255(int x, int y)
{
    return new (Active::pool.create()) NPCDinnerTorque_4255(x, y);
}
static Image* images_placeholdercharactertail_4256_0_0[8];
static Direction direction_placeholdercharactertail_4256_0_0 = {0, 10, 10, 0, -1, images_placeholdercharactertail_4256_0_0, 8};
static Animation anim_placeholdercharactertail_4256_0 = {&direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, NULL, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0, &direction_placeholdercharactertail_4256_0_0};
static Animation * anim_array_placeholdercharactertail_4256[1] = {&anim_placeholdercharactertail_4256_0};
static Animations anim_placeholdercharactertail_4256 = {1, &anim_array_placeholdercharactertail_4256[0]};
static bool anim_placeholdercharactertail_4256_initialized;
class PlaceholderCharacterTail_4256 : public Active
{
public:
    PlaceholderCharacterTail_4256(int x, int y) : Active(x, y, PlaceholderCharacterTail_4256_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("PlaceholderCharacter_Tail", 25);
#endif
        this->animations = &anim_placeholdercharactertail_4256;
        if (!anim_placeholdercharactertail_4256_initialized) {
            anim_placeholdercharactertail_4256_initialized = true;
            images_placeholdercharactertail_4256_0_0[0] = get_internal_image(7483);
            images_placeholdercharactertail_4256_0_0[1] = get_internal_image(7486);
            images_placeholdercharactertail_4256_0_0[2] = get_internal_image(7487);
            images_placeholdercharactertail_4256_0_0[3] = get_internal_image(7488);
            images_placeholdercharactertail_4256_0_0[4] = get_internal_image(7489);
            images_placeholdercharactertail_4256_0_0[5] = get_internal_image(7490);
            images_placeholdercharactertail_4256_0_0[6] = get_internal_image(7491);
            images_placeholdercharactertail_4256_0_0[7] = get_internal_image(7492);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_placeholdercharactertail_4256(int x, int y)
{
    return new (Active::pool.create()) PlaceholderCharacterTail_4256(x, y);
}
static Image* images_placeholdercharacter_4257_0_0[1];
static Direction direction_placeholdercharacter_4257_0_0 = {0, 0, 0, 0, 1, images_placeholdercharacter_4257_0_0, 1};
static Animation anim_placeholdercharacter_4257_0 = {&direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, NULL, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0, &direction_placeholdercharacter_4257_0_0};
static Animation * anim_array_placeholdercharacter_4257[1] = {&anim_placeholdercharacter_4257_0};
static Animations anim_placeholdercharacter_4257 = {1, &anim_array_placeholdercharacter_4257[0]};
static bool anim_placeholdercharacter_4257_initialized;
class PlaceholderCharacter_4257 : public Active
{
public:
    PlaceholderCharacter_4257(int x, int y) : Active(x, y, PlaceholderCharacter_4257_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("PlaceholderCharacter", 20);
#endif
        this->animations = &anim_placeholdercharacter_4257;
        if (!anim_placeholdercharacter_4257_initialized) {
            anim_placeholdercharacter_4257_initialized = true;
            images_placeholdercharacter_4257_0_0[0] = get_internal_image(7353);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_placeholdercharacter_4257(int x, int y)
{
    return new (Active::pool.create()) PlaceholderCharacter_4257(x, y);
}
static Image* images_npclilacbath_4258_0_0[13];
static Direction direction_npclilacbath_4258_0_0 = {0, 0, 0, 0, 1, images_npclilacbath_4258_0_0, 13};
static Animation anim_npclilacbath_4258_0 = {&direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, NULL, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0, &direction_npclilacbath_4258_0_0};
static Animation * anim_array_npclilacbath_4258[1] = {&anim_npclilacbath_4258_0};
static Animations anim_npclilacbath_4258 = {1, &anim_array_npclilacbath_4258[0]};
static bool anim_npclilacbath_4258_initialized;
class NPCLilacBath_4258 : public Active
{
public:
    NPCLilacBath_4258(int x, int y) : Active(x, y, NPCLilacBath_4258_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_LilacBath", 13);
#endif
        this->animations = &anim_npclilacbath_4258;
        if (!anim_npclilacbath_4258_initialized) {
            anim_npclilacbath_4258_initialized = true;
            images_npclilacbath_4258_0_0[0] = get_internal_image(11413);
            images_npclilacbath_4258_0_0[1] = get_internal_image(11427);
            images_npclilacbath_4258_0_0[2] = get_internal_image(11426);
            images_npclilacbath_4258_0_0[3] = get_internal_image(11412);
            images_npclilacbath_4258_0_0[4] = get_internal_image(11412);
            images_npclilacbath_4258_0_0[5] = get_internal_image(11412);
            images_npclilacbath_4258_0_0[6] = get_internal_image(11415);
            images_npclilacbath_4258_0_0[7] = get_internal_image(11414);
            images_npclilacbath_4258_0_0[8] = get_internal_image(11414);
            images_npclilacbath_4258_0_0[9] = get_internal_image(11414);
            images_npclilacbath_4258_0_0[10] = get_internal_image(11428);
            images_npclilacbath_4258_0_0[11] = get_internal_image(11429);
            images_npclilacbath_4258_0_0[12] = get_internal_image(11403);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npclilacbath_4258(int x, int y)
{
    return new (Active::pool.create()) NPCLilacBath_4258(x, y);
}
static Image* images_floorcandle2_4259_0_0[3];
static Direction direction_floorcandle2_4259_0_0 = {0, 14, 14, 0, -1, images_floorcandle2_4259_0_0, 3};
static Animation anim_floorcandle2_4259_0 = {&direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, NULL, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0, &direction_floorcandle2_4259_0_0};
static Animation * anim_array_floorcandle2_4259[1] = {&anim_floorcandle2_4259_0};
static Animations anim_floorcandle2_4259 = {1, &anim_array_floorcandle2_4259[0]};
static bool anim_floorcandle2_4259_initialized;
class FloorCandle2_4259 : public Active
{
public:
    FloorCandle2_4259(int x, int y) : Active(x, y, FloorCandle2_4259_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("floor candle 2", 14);
#endif
        this->animations = &anim_floorcandle2_4259;
        if (!anim_floorcandle2_4259_initialized) {
            anim_floorcandle2_4259_initialized = true;
            images_floorcandle2_4259_0_0[0] = get_internal_image(13294);
            images_floorcandle2_4259_0_0[1] = get_internal_image(13296);
            images_floorcandle2_4259_0_0[2] = get_internal_image(13295);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_floorcandle2_4259(int x, int y)
{
    return new (Active::pool.create()) FloorCandle2_4259(x, y);
}
static Image* images_bathfiller_4260_0_0[4];
static Direction direction_bathfiller_4260_0_0 = {0, 25, 25, 0, -1, images_bathfiller_4260_0_0, 4};
static Animation anim_bathfiller_4260_0 = {&direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, NULL, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0, &direction_bathfiller_4260_0_0};
static Animation * anim_array_bathfiller_4260[1] = {&anim_bathfiller_4260_0};
static Animations anim_bathfiller_4260 = {1, &anim_array_bathfiller_4260[0]};
static bool anim_bathfiller_4260_initialized;
class BathFiller_4260 : public Active
{
public:
    BathFiller_4260(int x, int y) : Active(x, y, BathFiller_4260_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BathFiller", 10);
#endif
        this->animations = &anim_bathfiller_4260;
        if (!anim_bathfiller_4260_initialized) {
            anim_bathfiller_4260_initialized = true;
            images_bathfiller_4260_0_0[0] = get_internal_image(12806);
            images_bathfiller_4260_0_0[1] = get_internal_image(13282);
            images_bathfiller_4260_0_0[2] = get_internal_image(12808);
            images_bathfiller_4260_0_0[3] = get_internal_image(13283);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bathfiller_4260(int x, int y)
{
    return new (Active::pool.create()) BathFiller_4260(x, y);
}
static Image* images_npcdinnerneera_4261_0_0[1];
static Direction direction_npcdinnerneera_4261_0_0 = {0, 0, 0, 0, 1, images_npcdinnerneera_4261_0_0, 1};
static Animation anim_npcdinnerneera_4261_0 = {&direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, NULL, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0, &direction_npcdinnerneera_4261_0_0};
static Animation * anim_array_npcdinnerneera_4261[1] = {&anim_npcdinnerneera_4261_0};
static Animations anim_npcdinnerneera_4261 = {1, &anim_array_npcdinnerneera_4261[0]};
static bool anim_npcdinnerneera_4261_initialized;
class NPCDinnerNeera_4261 : public Active
{
public:
    NPCDinnerNeera_4261(int x, int y) : Active(x, y, NPCDinnerNeera_4261_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_DinnerNeera", 15);
#endif
        set_visible(false);
        this->animations = &anim_npcdinnerneera_4261;
        if (!anim_npcdinnerneera_4261_initialized) {
            anim_npcdinnerneera_4261_initialized = true;
            images_npcdinnerneera_4261_0_0[0] = get_internal_image(480);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcdinnerneera_4261(int x, int y)
{
    return new (Active::pool.create()) NPCDinnerNeera_4261(x, y);
}
class Podium1_4262 : public Backdrop
{
public:
    Podium1_4262(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Podium 1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PODIUM_1
        manager.frame->back_instances[BACK_ID_PODIUM_1].push_back(this);
#endif
        image = get_internal_image(14526);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_podium1_4262(int x, int y)
{
    return new (Backdrop::pool.create()) Podium1_4262(x, y);
}
class Podium3_4263 : public Backdrop
{
public:
    Podium3_4263(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Podium 3", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PODIUM_3
        manager.frame->back_instances[BACK_ID_PODIUM_3].push_back(this);
#endif
        image = get_internal_image(14554);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_podium3_4263(int x, int y)
{
    return new (Backdrop::pool.create()) Podium3_4263(x, y);
}
class Podium2_4264 : public Backdrop
{
public:
    Podium2_4264(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Podium 2", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PODIUM_2
        manager.frame->back_instances[BACK_ID_PODIUM_2].push_back(this);
#endif
        image = get_internal_image(14527);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_podium2_4264(int x, int y)
{
    return new (Backdrop::pool.create()) Podium2_4264(x, y);
}
class Backdrop22_4265 : public Backdrop
{
public:
    Backdrop22_4265(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 22", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_22
        manager.frame->back_instances[BACK_ID_BACKDROP_22].push_back(this);
#endif
        image = get_internal_image(612);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop22_4265(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop22_4265(x, y);
}
class Backdrop23_4266 : public Backdrop
{
public:
    Backdrop23_4266(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 23", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_23
        manager.frame->back_instances[BACK_ID_BACKDROP_23].push_back(this);
#endif
        image = get_internal_image(2109);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop23_4266(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop23_4266(x, y);
}
class Backdrop26_4267 : public Backdrop
{
public:
    Backdrop26_4267(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 26", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_26
        manager.frame->back_instances[BACK_ID_BACKDROP_26].push_back(this);
#endif
        image = get_internal_image(613);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop26_4267(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop26_4267(x, y);
}
class Bath_4268 : public Backdrop
{
public:
    Bath_4268(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Bath", 4);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BATH
        manager.frame->back_instances[BACK_ID_BATH].push_back(this);
#endif
        image = get_internal_image(11391);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bath_4268(int x, int y)
{
    return new (Backdrop::pool.create()) Bath_4268(x, y);
}
class PLStonewallFloor_4269 : public Backdrop
{
public:
    PLStonewallFloor_4269(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_StonewallFloor", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALLFLOOR
        manager.frame->back_instances[BACK_ID_PL_STONEWALLFLOOR].push_back(this);
#endif
        image = get_internal_image(8740);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewallfloor_4269(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewallFloor_4269(x, y);
}
static Image* images_food5_4270_0_0[1];
static Direction direction_food5_4270_0_0 = {0, 50, 50, 0, 1, images_food5_4270_0_0, 1};
static Animation anim_food5_4270_0 = {&direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, NULL, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0, &direction_food5_4270_0_0};
static Animation * anim_array_food5_4270[1] = {&anim_food5_4270_0};
static Animations anim_food5_4270 = {1, &anim_array_food5_4270[0]};
static bool anim_food5_4270_initialized;
class Food5_4270 : public Active
{
public:
    Food5_4270(int x, int y) : Active(x, y, Food5_4270_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Food 5", 6);
#endif
        this->animations = &anim_food5_4270;
        if (!anim_food5_4270_initialized) {
            anim_food5_4270_initialized = true;
            images_food5_4270_0_0[0] = get_internal_image(8929);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_food5_4270(int x, int y)
{
    return new (Active::pool.create()) Food5_4270(x, y);
}
static Image* images_crowd_4271_0_0[8];
static Direction direction_crowd_4271_0_0 = {0, 0, 0, 0, -1, images_crowd_4271_0_0, 8};
static Animation anim_crowd_4271_0 = {&direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, NULL, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0, &direction_crowd_4271_0_0};
static Animation * anim_array_crowd_4271[1] = {&anim_crowd_4271_0};
static Animations anim_crowd_4271 = {1, &anim_array_crowd_4271[0]};
static bool anim_crowd_4271_initialized;
class Crowd_4271 : public Active
{
public:
    Crowd_4271(int x, int y) : Active(x, y, Crowd_4271_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Crowd", 5);
#endif
        this->animations = &anim_crowd_4271;
        if (!anim_crowd_4271_initialized) {
            anim_crowd_4271_initialized = true;
            images_crowd_4271_0_0[0] = get_internal_image(14777);
            images_crowd_4271_0_0[1] = get_internal_image(14783);
            images_crowd_4271_0_0[2] = get_internal_image(14784);
            images_crowd_4271_0_0[3] = get_internal_image(14785);
            images_crowd_4271_0_0[4] = get_internal_image(14777);
            images_crowd_4271_0_0[5] = get_internal_image(14786);
            images_crowd_4271_0_0[6] = get_internal_image(14787);
            images_crowd_4271_0_0[7] = get_internal_image(14788);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_crowd_4271(int x, int y)
{
    return new (Active::pool.create()) Crowd_4271(x, y);
}
static Image* images_food1_4272_0_0[1];
static Direction direction_food1_4272_0_0 = {0, 50, 50, 0, 1, images_food1_4272_0_0, 1};
static Animation anim_food1_4272_0 = {&direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, NULL, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0, &direction_food1_4272_0_0};
static Animation * anim_array_food1_4272[1] = {&anim_food1_4272_0};
static Animations anim_food1_4272 = {1, &anim_array_food1_4272[0]};
static bool anim_food1_4272_initialized;
class Food1_4272 : public Active
{
public:
    Food1_4272(int x, int y) : Active(x, y, Food1_4272_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Food 1", 6);
#endif
        this->animations = &anim_food1_4272;
        if (!anim_food1_4272_initialized) {
            anim_food1_4272_initialized = true;
            images_food1_4272_0_0[0] = get_internal_image(8699);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_food1_4272(int x, int y)
{
    return new (Active::pool.create()) Food1_4272(x, y);
}
static Image* images_food6_4273_0_0[1];
static Direction direction_food6_4273_0_0 = {0, 50, 50, 0, 1, images_food6_4273_0_0, 1};
static Animation anim_food6_4273_0 = {&direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, NULL, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0, &direction_food6_4273_0_0};
static Animation * anim_array_food6_4273[1] = {&anim_food6_4273_0};
static Animations anim_food6_4273 = {1, &anim_array_food6_4273[0]};
static bool anim_food6_4273_initialized;
class Food6_4273 : public Active
{
public:
    Food6_4273(int x, int y) : Active(x, y, Food6_4273_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Food 6", 6);
#endif
        this->animations = &anim_food6_4273;
        if (!anim_food6_4273_initialized) {
            anim_food6_4273_initialized = true;
            images_food6_4273_0_0[0] = get_internal_image(2395);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_food6_4273(int x, int y)
{
    return new (Active::pool.create()) Food6_4273(x, y);
}
static Image* images_food3_4274_0_0[1];
static Direction direction_food3_4274_0_0 = {0, 50, 50, 0, 1, images_food3_4274_0_0, 1};
static Animation anim_food3_4274_0 = {&direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, NULL, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0, &direction_food3_4274_0_0};
static Animation * anim_array_food3_4274[1] = {&anim_food3_4274_0};
static Animations anim_food3_4274 = {1, &anim_array_food3_4274[0]};
static bool anim_food3_4274_initialized;
class Food3_4274 : public Active
{
public:
    Food3_4274(int x, int y) : Active(x, y, Food3_4274_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Food 3", 6);
#endif
        this->animations = &anim_food3_4274;
        if (!anim_food3_4274_initialized) {
            anim_food3_4274_initialized = true;
            images_food3_4274_0_0[0] = get_internal_image(8697);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_food3_4274(int x, int y)
{
    return new (Active::pool.create()) Food3_4274(x, y);
}
static Image* images_food7_4275_0_0[1];
static Direction direction_food7_4275_0_0 = {0, 50, 50, 0, 1, images_food7_4275_0_0, 1};
static Animation anim_food7_4275_0 = {&direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, NULL, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0, &direction_food7_4275_0_0};
static Animation * anim_array_food7_4275[1] = {&anim_food7_4275_0};
static Animations anim_food7_4275 = {1, &anim_array_food7_4275[0]};
static bool anim_food7_4275_initialized;
class Food7_4275 : public Active
{
public:
    Food7_4275(int x, int y) : Active(x, y, Food7_4275_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Food 7", 6);
#endif
        this->animations = &anim_food7_4275;
        if (!anim_food7_4275_initialized) {
            anim_food7_4275_initialized = true;
            images_food7_4275_0_0[0] = get_internal_image(8700);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_food7_4275(int x, int y)
{
    return new (Active::pool.create()) Food7_4275(x, y);
}
static Image* images_food4_4276_0_0[1];
static Direction direction_food4_4276_0_0 = {0, 50, 50, 0, 1, images_food4_4276_0_0, 1};
static Animation anim_food4_4276_0 = {&direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, NULL, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0, &direction_food4_4276_0_0};
static Animation * anim_array_food4_4276[1] = {&anim_food4_4276_0};
static Animations anim_food4_4276 = {1, &anim_array_food4_4276[0]};
static bool anim_food4_4276_initialized;
class Food4_4276 : public Active
{
public:
    Food4_4276(int x, int y) : Active(x, y, Food4_4276_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Food 4", 6);
#endif
        this->animations = &anim_food4_4276;
        if (!anim_food4_4276_initialized) {
            anim_food4_4276_initialized = true;
            images_food4_4276_0_0[0] = get_internal_image(6115);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_food4_4276(int x, int y)
{
    return new (Active::pool.create()) Food4_4276(x, y);
}
static Image* images_food8_4277_0_0[1];
static Direction direction_food8_4277_0_0 = {0, 50, 50, 0, 1, images_food8_4277_0_0, 1};
static Animation anim_food8_4277_0 = {&direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, NULL, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0, &direction_food8_4277_0_0};
static Animation * anim_array_food8_4277[1] = {&anim_food8_4277_0};
static Animations anim_food8_4277 = {1, &anim_array_food8_4277[0]};
static bool anim_food8_4277_initialized;
class Food8_4277 : public Active
{
public:
    Food8_4277(int x, int y) : Active(x, y, Food8_4277_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Food 8", 6);
#endif
        this->animations = &anim_food8_4277;
        if (!anim_food8_4277_initialized) {
            anim_food8_4277_initialized = true;
            images_food8_4277_0_0[0] = get_internal_image(3121);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_food8_4277(int x, int y)
{
    return new (Active::pool.create()) Food8_4277(x, y);
}
static Image* images_food2_4278_0_0[2];
static Direction direction_food2_4278_0_0 = {0, 0, 0, 0, 1, images_food2_4278_0_0, 2};
static Animation anim_food2_4278_0 = {&direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, NULL, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0, &direction_food2_4278_0_0};
static Animation * anim_array_food2_4278[1] = {&anim_food2_4278_0};
static Animations anim_food2_4278 = {1, &anim_array_food2_4278[0]};
static bool anim_food2_4278_initialized;
class Food2_4278 : public Active
{
public:
    Food2_4278(int x, int y) : Active(x, y, Food2_4278_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Food 2", 6);
#endif
        this->animations = &anim_food2_4278;
        if (!anim_food2_4278_initialized) {
            anim_food2_4278_initialized = true;
            images_food2_4278_0_0[0] = get_internal_image(3436);
            images_food2_4278_0_0[1] = get_internal_image(8696);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, -4);
        alterables->values.set(2, 3512);
    }
};
FrameObject * create_food2_4278(int x, int y)
{
    return new (Active::pool.create()) Food2_4278(x, y);
}
static Image* images_npcdisgruntledservant_4279_0_0[4];
static Direction direction_npcdisgruntledservant_4279_0_0 = {0, 50, 50, 0, -1, images_npcdisgruntledservant_4279_0_0, 4};
static Image* images_npcdisgruntledservant_4279_0_1[1];
static Direction direction_npcdisgruntledservant_4279_0_1 = {1, 50, 50, 0, 1, images_npcdisgruntledservant_4279_0_1, 1};
static Animation anim_npcdisgruntledservant_4279_0 = {&direction_npcdisgruntledservant_4279_0_0, &direction_npcdisgruntledservant_4279_0_1, &direction_npcdisgruntledservant_4279_0_1, &direction_npcdisgruntledservant_4279_0_1, &direction_npcdisgruntledservant_4279_0_1, &direction_npcdisgruntledservant_4279_0_1, &direction_npcdisgruntledservant_4279_0_1, &direction_npcdisgruntledservant_4279_0_1, &direction_npcdisgruntledservant_4279_0_1, &direction_npcdisgruntledservant_4279_0_1, &direction_npcdisgruntledservant_4279_0_1, &direction_npcdisgruntledservant_4279_0_1, &direction_npcdisgruntledservant_4279_0_1, &direction_npcdisgruntledservant_4279_0_1, &direction_npcdisgruntledservant_4279_0_1, &direction_npcdisgruntledservant_4279_0_1, &direction_npcdisgruntledservant_4279_0_1, &direction_npcdisgruntledservant_4279_0_0, &direction_npcdisgruntledservant_4279_0_0, &direction_npcdisgruntledservant_4279_0_0, &direction_npcdisgruntledservant_4279_0_0, &direction_npcdisgruntledservant_4279_0_0, &direction_npcdisgruntledservant_4279_0_0, &direction_npcdisgruntledservant_4279_0_0, &direction_npcdisgruntledservant_4279_0_0, &direction_npcdisgruntledservant_4279_0_0, &direction_npcdisgruntledservant_4279_0_0, &direction_npcdisgruntledservant_4279_0_0, &direction_npcdisgruntledservant_4279_0_0, &direction_npcdisgruntledservant_4279_0_0, &direction_npcdisgruntledservant_4279_0_0, &direction_npcdisgruntledservant_4279_0_0};
static Animation * anim_array_npcdisgruntledservant_4279[1] = {&anim_npcdisgruntledservant_4279_0};
static Animations anim_npcdisgruntledservant_4279 = {1, &anim_array_npcdisgruntledservant_4279[0]};
static bool anim_npcdisgruntledservant_4279_initialized;
class NPCDisgruntledServant_4279 : public Active
{
public:
    NPCDisgruntledServant_4279(int x, int y) : Active(x, y, NPCDisgruntledServant_4279_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_DisgruntledServant", 22);
#endif
        this->animations = &anim_npcdisgruntledservant_4279;
        if (!anim_npcdisgruntledservant_4279_initialized) {
            anim_npcdisgruntledservant_4279_initialized = true;
            images_npcdisgruntledservant_4279_0_0[0] = get_internal_image(3571);
            images_npcdisgruntledservant_4279_0_0[1] = get_internal_image(1249);
            images_npcdisgruntledservant_4279_0_0[2] = get_internal_image(3237);
            images_npcdisgruntledservant_4279_0_0[3] = get_internal_image(3441);
            images_npcdisgruntledservant_4279_0_1[0] = get_internal_image(15154);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcdisgruntledservant_4279(int x, int y)
{
    return new (Active::pool.create()) NPCDisgruntledServant_4279(x, y);
}
static Image* images_gate_4280_0_0[8];
static Direction direction_gate_4280_0_0 = {0, 0, 0, 0, 1, images_gate_4280_0_0, 8};
static Animation anim_gate_4280_0 = {&direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, NULL, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0, &direction_gate_4280_0_0};
static Animation * anim_array_gate_4280[1] = {&anim_gate_4280_0};
static Animations anim_gate_4280 = {1, &anim_array_gate_4280[0]};
static bool anim_gate_4280_initialized;
class Gate_4280 : public Active
{
public:
    Gate_4280(int x, int y) : Active(x, y, Gate_4280_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gate", 4);
#endif
        this->animations = &anim_gate_4280;
        if (!anim_gate_4280_initialized) {
            anim_gate_4280_initialized = true;
            images_gate_4280_0_0[0] = get_internal_image(9290);
            images_gate_4280_0_0[1] = get_internal_image(11635);
            images_gate_4280_0_0[2] = get_internal_image(11636);
            images_gate_4280_0_0[3] = get_internal_image(11637);
            images_gate_4280_0_0[4] = get_internal_image(11638);
            images_gate_4280_0_0[5] = get_internal_image(11639);
            images_gate_4280_0_0[6] = get_internal_image(11645);
            images_gate_4280_0_0[7] = get_internal_image(15927);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gate_4280(int x, int y)
{
    return new (Active::pool.create()) Gate_4280(x, y);
}
static Image* images_acidfloor_4281_0_0[2];
static Direction direction_acidfloor_4281_0_0 = {0, 0, 0, 0, 1, images_acidfloor_4281_0_0, 2};
static Animation anim_acidfloor_4281_0 = {&direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, NULL, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0, &direction_acidfloor_4281_0_0};
static Animation * anim_array_acidfloor_4281[1] = {&anim_acidfloor_4281_0};
static Animations anim_acidfloor_4281 = {1, &anim_array_acidfloor_4281[0]};
static bool anim_acidfloor_4281_initialized;
class AcidFloor_4281 : public Active
{
public:
    AcidFloor_4281(int x, int y) : Active(x, y, AcidFloor_4281_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("AcidFloor", 9);
#endif
        set_visible(false);
        this->animations = &anim_acidfloor_4281;
        if (!anim_acidfloor_4281_initialized) {
            anim_acidfloor_4281_initialized = true;
            images_acidfloor_4281_0_0[0] = get_internal_image(14765);
            images_acidfloor_4281_0_0[1] = get_internal_image(14768);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_acidfloor_4281(int x, int y)
{
    return new (Active::pool.create()) AcidFloor_4281(x, y);
}
static Image* images_acidfloorglow_4282_0_0[4];
static Direction direction_acidfloorglow_4282_0_0 = {0, 12, 12, 0, -1, images_acidfloorglow_4282_0_0, 4};
static Animation anim_acidfloorglow_4282_0 = {&direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, NULL, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0, &direction_acidfloorglow_4282_0_0};
static Animation * anim_array_acidfloorglow_4282[1] = {&anim_acidfloorglow_4282_0};
static Animations anim_acidfloorglow_4282 = {1, &anim_array_acidfloorglow_4282[0]};
static bool anim_acidfloorglow_4282_initialized;
class AcidFloorGlow_4282 : public Active
{
public:
    AcidFloorGlow_4282(int x, int y) : Active(x, y, AcidFloorGlow_4282_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("AcidFloor_Glow", 14);
#endif
        set_visible(false);
        this->animations = &anim_acidfloorglow_4282;
        if (!anim_acidfloorglow_4282_initialized) {
            anim_acidfloorglow_4282_initialized = true;
            images_acidfloorglow_4282_0_0[0] = get_internal_image(14793);
            images_acidfloorglow_4282_0_0[1] = get_internal_image(14792);
            images_acidfloorglow_4282_0_0[2] = get_internal_image(14795);
            images_acidfloorglow_4282_0_0[3] = get_internal_image(14794);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_acidfloorglow_4282(int x, int y)
{
    return new (Active::pool.create()) AcidFloorGlow_4282(x, y);
}
class DialogData_4283 : public Text
{
public:
    DialogData_4283(int x, int y) : Text(x, y, DialogData_4283_type)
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
        add_line(std::string("07 09 go_02_01 The Kingdom Stone has been taken!", 48));
        add_line(std::string("07 09 go_02_02 Your Excellency!", 31));
        add_line(std::string("09 01 ma_01_01 By who\?!", 23));
        add_line(std::string("07 09 go_02_03 Mayor Zao. His pilgrimage to the temple was a coverup!", 69));
        add_line(std::string("09 03 ma_01_02 This is troubling. Zao may be a buffoon, but I never believed he was capable of this.", 100));
        add_line(std::string("07 00 go_02_04 A pair of youngsters warned us about the attack. I... refused to listen.", 87));
        add_line(std::string("07 12 go_02_05 I have failed you, Magister.", 43));
        add_line(std::string("09 04 ma_01_03 Don't be so hard on yourself, General. I would have been just as skeptical.", 90));
        add_line(std::string("09 00 ma_01_04 Tell me... Who was it that issued this warning\?", 62));
        add_line(std::string("08 03 ne_02_01 Something doesn't smell right...", 47));
        add_line(std::string("07 06 go_02_06 Well sorrrrry.", 29));
        add_line(std::string("08 06 ne_02_02 You never smell right. I'm referring to those kids.", 66));
        add_line(std::string("08 09 ne_02_03 They know something about this. We have to find them.", 68));
        add_line(std::string("13 00 sx_01_01 GOOD EVENING, SIR.", 33));
        add_line(std::string("13 00 sx_01_02 IT MAY INTEREST YOU TO KNOW THAT THE LOCATION OF THE ARTIFACT HAS SHIFTED.", 89));
        add_line(std::string("12 16 br_02_01 Where\?", 21));
        add_line(std::string("13 00 sx_01_03 IT'S MOVING TOWARD A DENSELY POPULATED REGION TO THE EAST.", 73));
        add_line(std::string("12 16 br_02_02 This could work to our advantage... Get me the king's son.", 73));
        add_line(std::string("12 16 br_02_03 Where do your duties lie, Prince\?", 48));
        add_line(std::string("11 03 da_02_01 It is my duty to protect my father's kingdom.", 60));
        add_line(std::string("12 04 br_02_04 You would sacrifice your very life for the good of this kingdom, wouldn't you\?", 93));
        add_line(std::string("11 03 da_02_02 Yes.", 19));
        add_line(std::string("12 04 br_02_05 And you would crush all those who threaten its safety.", 69));
        add_line(std::string("11 03 da_02_03 We must protect it at all costs.", 47));
        add_line(std::string("12 12 br_02_06 Exactly.", 23));
        add_line(std::string("12 00 br_02_07 The one you call Zao has taken something very precious... Something that could put your kingdom at risk.", 119));
        add_line(std::string("12 12 br_02_08 You're not going to let him keep it, are you\?", 60));
        add_line(std::string("11 06 da_03_01 Revenge is upon us, my fellow kin. We have confirmed who is responsible for the death of our king.", 113));
        add_line(std::string("11 09 da_03_02 Zao of Shang Mu!", 31));
        add_line(std::string("11 09 da_03_03 His plans to steal our Kingdom Stone must be stopped!", 68));
        add_line(std::string("11 12 da_03_04 Deploy our Sky Battalion!", 40));
        add_line(std::string("14 00 ki_01_01 How did this happen\?! Our walls are impenetrable!", 64));
        add_line(std::string("12 12 br_01_02 Your floor isn't.", 32));
        add_line(std::string("14 00 ki_01_02 Well then... If death is what you seek, then I will gladly provide it!", 85));
        add_line(std::string("12 20 br_01_03 There is not reason to be hostile, your majesty. In fact, you should be proud. Your son is moments away from inheriting the throne.", 146));
        add_line(std::string("14 09 ki_01_03 DAIL!", 20));
        add_line(std::string("11 15 da_01_01 I tried, father!", 31));
        add_line(std::string("14 09 ki_01_04 What... do you WANT WITH US\?!", 44));
        add_line(std::string("12 24 br_01_04 How shall I explain this... I'm gifting your son with my knowledge.", 82));
        add_line(std::string("12 20 br_01_05 It will make him the most powerful ruler your world has ever known... and he will answer to no one but me.", 121));
        add_line(std::string("11 18 da_01_03 MURDERER!", 24));
        add_line(std::string("12 16 br_01_06 Prepare the snatcher.", 36));
        add_line(std::string("09 00 ma_00_01 A crisis has befallen our world. For centuries, we have depended on the Kingdom Stone... but its strength is fading.", 131));
        add_line(std::string("09 00 ma_00_02 It cannot keep up with our growing demand for energy.", 68));
        add_line(std::string("09 00 ma_00_03 The prince of Shuigang, poisoned with madness over the death of his father, has spread machines across the land to steal energy from other kingdoms.", 163));
        add_line(std::string("09 00 ma_00_04 Tensions are growing, and I fear that war may be inevitable.", 75));
        add_line(std::string("10 24 za_02_01 Don't worry about taking turns! I'm sure you must be hungry, so have at it!", 90));
        add_line(std::string("01 03 li_13_01 SUSHI!", 21));
        add_line(std::string("03 03 mi_09_03 I love sushi!", 28));
        add_line(std::string("02 06 ca_13_03 Me too!", 22));
        add_line(std::string("01 15 li_13_02 Whoawhoawhoawhoawhoa, you both like something\? Is this the end of the world\?", 91));
        add_line(std::string("05 03 to_08_01 So, what's that giant head on the wall over there\?", 65));
        add_line(std::string("10 24 za_02_02 That's the pride of my collection! An ancient statue modeled after the dragons of the Before Time.", 113));
        add_line(std::string("05 00 to_08_02 What's special about them compared to, y'know, someone like Lilac\?", 81));
        add_line(std::string("10 27 za_02_03 What's special\? Hah! Did you come from another planet or something\?", 82));
        add_line(std::string("01 12 li_13_05 Sorry.", 21));
        add_line(std::string("10 27 za_02_04 Long ago, a magnificant creature soared across Avalice in a ball of fire.", 88));
        add_line(std::string("10 27 za_02_05 When it landed, our ancestors were so captivated by its power and beauty that they built three kingdoms in its honor.", 132));
        add_line(std::string("05 00 to_08_03 Shang Mu, Shang Tu and Shuigang\?", 47));
        add_line(std::string("10 24 za_02_06 Bingo! And when the cities were built, the dragon transformed into the legendary Kingdom Stone we know and love today.", 133));
        add_line(std::string("10 21 za_02_07 The same stone that was heartlessly yanked away from me!", 71));
        add_line(std::string("02 09 ca_13_04 You took it first!", 33));
        add_line(std::string("01 18 li_13_06 Carol! Manners.", 30));
        add_line(std::string("02 09 ca_13_05 Sorry...", 23));
        add_line(std::string("01 12 li_13_07 Why did you take it\? Why now\?", 44));
        add_line(std::string("10 15 za_02_08 Shang Mu is on the brink of an energy crisis. With the Stone in our hands, we could have solved it overnight!", 124));
        add_line(std::string("02 12 ca_13_06 Well that worked out well...", 43));
        add_line(std::string("05 00 to_08_04 I don't think this \"energy crisis\" of yours is an accident. I think it's deliberate, and I think we know who is responsible.", 139));
        add_line(std::string("12 16 br_03_01 Don't bore me with your lectures. I've heard them a thousand times from a thousand self-righteous warriors.", 122));
        add_line(std::string("12 16 br_03_02 Unless you have something useful to say, the only thing that matters to me is how quickly I can cast you", 119));
        add_line(std::string("12 16 br_xx_xx aside. I really have a lot of work to do.", 56));
        add_line(std::string("00 00 wa_01_01 You'll fail. Men like you always fail.", 53));
        add_line(std::string("12 20 br_03_03 Interesting theory.", 34));
        add_line(std::string("13 00 sx_02_01 HELLO SIR. HAVE YOU BEHEADED THE INTRUDERS YET\?", 62));
        add_line(std::string("12 08 br_03_05 What is it\?", 26));
        add_line(std::string("13 00 sx_02_02 THERE IS AN INCOMING TRANSMISSION FROM GENERAL SERPENTINE.", 73));
        add_line(std::string("06 00 se_05_01 The full moon is out! Not a cloud in the sky!", 60));
        add_line(std::string("12 16 br_03_06 Don't relax just yet! Upload the scans and get back here immediately.", 84));
        add_line(std::string("06 18 se_05_02 Of course, my Lord!", 34));
        add_line(std::string("12 16 br_03_07 Contact the crash site and tell them to refit our warp drive. I want the artifact to fit like a glove.", 117));
        add_line(std::string("13 00 sx_02_03 AS YOU WISH, SIR.", 32));
        add_line(std::string("12 00 br_03_08 We're getting off this rock.", 43));
        add_line(std::string("10 00 za_03_01 An alliance with Shang Tu\? What a lovely idea! \"Oh hey Magister! Sorry about ambushing your soldiers and", 119));
        add_line(std::string("10 30 za_xx_xx desecrating your temple! Let's go frolicking in the woods together with our makeup and pretty dresses!\"", 118));
        add_line(std::string("01 00 li_14_01 Your excellency, we're a neutral party. Send us to speak on your behalf.", 87));
        add_line(std::string("10 00 za_03_02 If he won't listen to the greatest ruler in all of Avalice, why would he listen to a bunch of kids\?", 114));
        add_line(std::string("03 21 mi_10_01 Can we try\? Pretty please\?", 41));
        add_line(std::string("01 30 li_14_02 Just imagine how much people are going to love you for reuniting the three kingdoms against a common enemy. You'll be a hero!", 140));
        add_line(std::string("10 00 za_03_03 Me, a war hero\?", 30));
        add_line(std::string("10 33 za_03_04 Now that you mention it, I could use a few extra hands...", 72));
        add_line(std::string("05 00 to_09_01 So you'll help us, then\?", 39));
        add_line(std::string("10 09 za_03_05 Ah, what the heck\? It's worth a shot!", 52));
        add_line(std::string("10 09 za_03_06 To the airship!", 30));
        add_line(std::string("01 27 li_14_03 Good job, Milla!", 31));
        add_line(std::string("03 03 mi_10_03 Thanks!", 22));
        add_line(std::string("02 03 ca_16_01 What's going on\?!", 32));
        add_line(std::string("05 33 to_11_02 Shoot! We've gotta disable those ships or we're toast!", 69));
        add_line(std::string("07 03 go_04_01 My friends! How did the negotiations fare\?", 57));
        add_line(std::string("01 42 li_21_01 Prince Dail took the stone.", 42));
        add_line(std::string("05 00 to_15_01 We need to speak to the Magister immediately.", 60));
        add_line(std::string("07 00 go_04_02 I see... Very well, then. He deserves to know.", 61));
        add_line(std::string("05 24 to_16_01 A thousand good greetings to you, Magister.", 58));
        add_line(std::string("09 00 ma_02_01 It's my understanding that Shuigang is now in possession of the Kingdom Stone.", 93));
        add_line(std::string("05 00 to_16_02 Not exactly, Your Greatness. Someone else has it.", 64));
        add_line(std::string("09 00 ma_02_02 ...Explain.", 26));
        add_line(std::string("05 00 to_16_03 It's been taken by a warlord named Brevon. He has been manipulating the three kingdoms into waging war.", 118));
        add_line(std::string("09 05 ma_02_03 And you have proof of this\?", 42));
        add_line(std::string("05 00 to_16_04 This is a fragment of one of Brevon's machines.", 62));
        add_line(std::string("05 00 to_16_05 Have your scientists examine it. You'll find that its mineral composition doesn't match anything that's built on your world.", 139));
        add_line(std::string("08 06 ne_03_01 Wait! Don't touch it.", 36));
        add_line(std::string("08 09 ne_03_02 This theory you have of a man from another world sounds highly suspicious, at best.", 98));
        add_line(std::string("08 15 ne_03_03 If you will allow me to explain, Magister, I have a different theory in mind.", 92));
        add_line(std::string("09 00 ma_02_04 Proceed.", 23));
        add_line(std::string("08 09 ne_03_04 This is nothing but an attempt from Mayor Zao to cover up the atrocity he committed against our Kingdom Stone.", 125));
        add_line(std::string("08 09 ne_03_05 He must have offered you a generous reward to come here and make up this ridiculous story.", 105));
        add_line(std::string("08 09 ne_03_06 Afterall, you can't resist money, Sash Lilac and Carol Tea.", 74));
        add_line(std::string("01 33 li_22_01 And you know our names because...\?", 49));
        add_line(std::string("08 12 ne_03_07 You were quite the fortune teller yesterday, so I couldn't resist doing a little background check.", 113));
        add_line(std::string("08 12 ne_03_08 Not only have the two of you been stealing crystal shards, you've been working for the same group that", 117));
        add_line(std::string("08 12 ne_xx_xx claimed responsibility for the stone's theft...", 62));
        add_line(std::string("08 18 ne_03_09 The Red Scarves.", 31));
        add_line(std::string("02 09 ca_19_01 Hey, look Lilac! It's our identical twin sisters!", 64));
        add_line(std::string("08 09 ne_03_10 They're criminals and spies, your Excellency.", 60));
        add_line(std::string("09 00 ma_02_05 Is this true\?", 28));
        add_line(std::string("02 00 ca_19_02 We were just-", 28));
        add_line(std::string("01 00 li_22_02 Wait.", 20));
        add_line(std::string("01 00 li_22_03 Magister, we're no longer members of the Scarves. It was a long time ago.", 88));
        add_line(std::string("01 00 li_22_04 We did what we had to do to survive.", 51));
        add_line(std::string("09 04 ma_02_06 Detain them until further notice. Make sure the Commander and his \"evidence\" are properly quarantined.", 117));
        add_line(std::string("05 21 to_16_06 Heyheyheyhey! Easy!", 34));
        add_line(std::string("01 09 li_22_05 Magister, please! We don't have time for this!", 61));
        add_line(std::string("09 00 ma_02_07 You're right. Take them away immediately.", 56));
        add_line(std::string("05 21 to_16_07 Examine the fragment! Examine it!", 48));
        add_line(std::string("02 27 ca_20_01 That stupid panda girl!", 38));
        add_line(std::string("01 60 li_23_01 Come closer. We can't let the guards hear us.", 60));
        add_line(std::string("01 03 li_23_02 Now let's try and figure this out. We gotta bust out of here, but we can't leave without Torque.", 111));
        add_line(std::string("02 15 ca_20_02 You got any bright ideas, Ms. Heropants\?", 55));
        add_line(std::string("01 03 li_23_03 It's not gonna be easy. He's been quarantined.", 61));
        add_line(std::string("02 24 ca_20_03 What if we bribed the guards\?", 44));
        add_line(std::string("01 33 li_23_04 Uh, Carol, we don't have any of our belongings.", 62));
        add_line(std::string("02 48 ca_20_04 Ooh, ooh! I'll pretend that I have to pee really bad, and when they open the gate we'll make a break for it!", 123));
        add_line(std::string("01 00 li_23_05 I told you, we can't leave without Torque.", 57));
        add_line(std::string("02 00 ca_20_05 Ah, right...", 27));
        add_line(std::string("02 36 ca_20_06 Hmm... Oh, I got it now! First, we'll both switch clothes, and then I'll switch with Milla, and then when th-", 124));
        add_line(std::string("03 12 mi_14_01 This way!", 24));
        add_line(std::string("03 12 mi_14_02 I can dig through here!", 38));
        add_line(std::string("02 21 ca_20_08 Well that makes it easy. Let's go!", 49));
        add_line(std::string("01 00 li_23_07 Actually, only one of us should go. We don't want the guards to suspect anything.", 96));
        add_line(std::string("03 21 mi_14_03 I'll go! For the team!", 37));
        add_line(std::string("01 27 li_23_08 The sooner you find Torque, the sooner we can get out of here.", 77));
        add_line(std::string("03 00 mi_15_01 What are you gonna do to me\?", 43));
        add_line(std::string("08 00 ne_04_01 Relax. It is dishonorable to hurt small children.", 64));
        add_line(std::string("08 00 ne_04_02 Follow me.", 25));
        add_line(std::string("08 09 ne_05_01 Nice try.", 24));
        add_line(std::string("02 06 ca_21_01 Well there goes that plan...", 43));
        add_line(std::string("03 24 mi_15_02 I'm sorry...", 27));
        add_line(std::string("01 09 li_24_01 Wait!", 20));
        add_line(std::string("01 00 li_24_02 Tell the Magister I want to confess!", 51));
        add_line(std::string("02 03 ca_21_02 What\?!", 21));
        add_line(std::string("08 15 ne_05_02 Very well.", 25));
        add_line(std::string("01 00 li_24_03 It's okay. I have an idea.", 41));
        add_line(std::string("01 00 li_25_01 So Torque has nothing to do with this. We forced him to help us against his will.", 96));
        add_line(std::string("09 00 ma_03_01 I see.", 21));
        add_line(std::string("09 00 ma_03_02 Since you have displayed integrity in revealing this farce, I will release your friend... but this does not change your own fate.", 144));
        add_line(std::string("09 05 ma_03_03 You and your companions have lied to us, and in doing so have wasted our time and resources.", 107));
        add_line(std::string("09 05 ma_03_04 You will remain imprisoned until I deem otherwise.", 65));
        add_line(std::string("01 36 li_25_02 If I may make one last request... I want to say goodbye to him, and apologize for the trouble I've caused.", 121));
        add_line(std::string("09 00 ma_03_05 Very well. Make it quick.", 40));
        add_line(std::string("05 00 to_17_01 I don't know what to say... We needed Shang Tu's support.", 72));
        add_line(std::string("01 39 li_25_03 I know... but we can't do anything while we're all sitting behind bars. We need more evidence.", 109));
        add_line(std::string("05 00 to_17_02 But what about you guys\?", 39));
        add_line(std::string("01 00 li_25_04 We'll catch up with you. Busting out of here will be a piece of crab cake.", 89));
        add_line(std::string("09 00 ma_03b02 We shall establish a timtams currency exchange program.", 70));
        add_line(std::string("01 33 li_05_12 Huh\?", 19));
        add_line(std::string("09 05 ma_03b03 WE SHALL ESTABLISH. A TIMTAMS. CURRENCY EXCHANGE PROGRAM.", 72));
        add_line(std::string("01 00 li_05_13 No, no, it's okay. I was just surprised, is all. Go ahead.", 73));
        add_line(std::string("12 52 br_04_01 It has come to my attention that there are still Chasers among us. We must neutralize them.", 106));
        add_line(std::string("13 00 sx_03_01 ACCORDING TO OUR INTELLIGENCE REPORTS, DIRECT INFILTRATION OF THE CITY WILL BE IMPOSSIBLE WITHOUT EXPOSING OUR OPERATIONS.", 137));
        add_line(std::string("12 16 br_04_04 As soon as they leave, I want them dragged to our remote base. Do whatever it takes to bring them under our control.", 131));
        add_line(std::string("02 72 ca_23_01 Maybe we're not cut out for this... We should go home.", 69));
        add_line(std::string("01 66 li_27_01 So that's it\? We just leave and let Torque die\?", 62));
        add_line(std::string("02 42 ca_23_02 What are we supposed to do\? I like Torque, but... This is so much bigger than us. We're just kids.", 113));
        add_line(std::string("01 66 li_27_02 That doesn't mean anything.", 42));
        add_line(std::string("02 00 ca_23_03 Doesn't mean anything\?! Look at what they did to me! To us! Sometimes I feel like you're trying to get us killed!", 128));
        add_line(std::string("01 66 li_27_03 How can you say that\? I put myself out there on the front lines so you don't have to!", 100));
        add_line(std::string("02 75 ca_23_04 Yeah, and I always have to bail you out!", 55));
        add_line(std::string("01 66 li_27_04 What's the problem with that\? We're helping each other do the right thing!", 89));
        add_line(std::string("02 75 ca_23_05 But I don't want to do the right thing! I just wanna spend time with my best friend!", 99));
        add_line(std::string("02 75 ca_23_06 If the only way I can do that is by risking my life... maybe we shouldn't be friends anymore.", 108));
        add_line(std::string("01 42 li_27_05 Carol...", 23));
        add_line(std::string("02 75 ca_23_07 DON'T... Just don't. I'm done.", 45));
        add_line(std::string("01 60 li_48_03 It's okay.", 25));
        add_line(std::string("01 00 li_27_06 I'm going after him. Alone.", 42));
        add_line(std::string("03 00 mi_17_01 Let me come with you!", 36));
        add_line(std::string("01 39 li_27_07 No. Carol's right. Friends shouldn't let each other get hurt.", 76));
        add_line(std::string("01 39 li_27_08 You should stay behind with her.", 47));
        add_line(std::string("01 24 li_27_09 Milla, stay here.", 32));
        add_line(std::string("03 24 mi_17_02 I won't leave you...", 35));
        add_line(std::string("03 57 mi_17_03 Lilac!", 21));
        add_line(std::string("03 00 mi_17_05 She's gone!", 26));
        add_line(std::string("02 72 ca_24_01 She actually went through with it. Big surprise.", 63));
        add_line(std::string("03 00 mi_17_06 Are you mad at her\?", 34));
        add_line(std::string("02 00 ca_24_02 I'll get over it, I guess. But we're gonna do things my way now.", 79));
        add_line(std::string("03 00 mi_18_01 What is this place\?", 34));
        add_line(std::string("02 00 ca_25_01 The Red Scarves are down here. They've still got all of my ninja stuff.", 86));
        add_line(std::string("03 00 mi_18_02 You were a ninja\?", 32));
        add_line(std::string("02 00 ca_25_02 Eh, not really. I mean, it's a long story, so, I'll tell you someday if you're good.", 99));
        add_line(std::string("02 60 ca_25_03 C'mon, let's show Ms. Heropants how it's done.", 61));
        add_line(std::string("04 00 sp_xx_xx I'm not doing the buddy-buddy thing with you. As soon as we're in, I'm flying solo.", 98));
        add_line(std::string("02 00 ca_27_01 Whatever you say, pal.", 37));
        add_line(std::string("01 93 li_31_01 No! NO!!", 23));
        add_line(std::string("08 09 ne_06_01 Stand down!", 26));
        add_line(std::string("01 93 li_31_02 I have to find them!!", 36));
        add_line(std::string("08 09 ne_06_02 There are two ways we can do this, dragon! And you're only conscious in one of them!", 99));
        add_line(std::string("01 93 li_31_03 Do what you have to do.", 38));
        add_line(std::string("08 06 ne_06_03 Contact the Magister.", 36));
        add_line(std::string("08 03 ne_06_04 We have a problem.", 33));
        add_line(std::string("09 03 ma_04_01 Once again, you have deceived us. Do you realize what this means\?", 80));
        add_line(std::string("01 93 li_32_01 If it makes any difference, your excellency... I'm deeply sorry.", 79));
        add_line(std::string("09 03 ma_04_02 It means that I have been foolish.", 49));
        add_line(std::string("09 00 ma_04_03 We examined the fragment your Commander gave us.", 63));
        add_line(std::string("01 96 li_32_02 Does that mean that you'll help\?", 47));
        add_line(std::string("09 00 ma_04_04 There is something you must do for us first. A mission, if you will.", 83));
        add_line(std::string("09 00 ma_04_05 Accept and we will restore your strength. Succeed and we will restore your honor.", 96));
        add_line(std::string("01 96 li_32_03 Th... Thank you, your Excellency.", 48));
        add_line(std::string("08 03 ne_07_01 The fragment your Commander gave us is indeed crafted from a rare mineral.", 89));
        add_line(std::string("08 03 ne_07_02 But we've discovered it before. In one other location.", 69));
        add_line(std::string("01 00 li_32_04 Why haven't you dug it up by now\?", 48));
        add_line(std::string("08 03 ne_07_03 We feared that it was radioactive. Now that we've studied it in person, we know that it is safe enough to investigate.", 133));
        add_line(std::string("09 04 ma_04_06 This could provide the answers we seek... Why the invaders know of our world, and more importantly, how to defeat them.", 134));
        add_line(std::string("08 09 ne_07_04 Get in there, find what you can, and leave. Do it as quickly as possible.", 88));
        add_line(std::string("01 36 li_32_05 I won't fail you.", 32));
        add_line(std::string("01 96 li_32b02 Does that mean y-that you'll help\?", 49));
        add_line(std::string("00 00 sc_01_01 This is our final message... A message that we leave for the future.", 83));
        add_line(std::string("00 00 sc_01_02 Although we will respect the wishes of your people and allow our influence to pass into legend, there", 116));
        add_line(std::string("00 00 sc_xx_xx will come a time in your history when you must learn the truth.", 78));
        add_line(std::string("00 00 sc_01_03 When we were stranded here, we sought desperately to return to our world. We wasted countless years", 114));
        add_line(std::string("00 00 sc_xx_xx trying to find a way home, but we are no closer to an answer than when we started.", 97));
        add_line(std::string("00 00 sc_01_05 We decided that helping your civilization survive and prosper was a more efficient use of our technology.", 120));
        add_line(std::string("00 00 sc_01_06 We have condensed our energy reserves into a physical relic of extraordinary power. With proper", 110));
        add_line(std::string("00 00 sc_xx_xx care, you may one day use it to travel to the stars... to find the answers that we alone could never find.", 121));
        add_line(std::string("00 00 sc_01_07 If you wish to know more, you'll have to access our internal database. I pray that it is still intact by the time you receive this message.", 154));
        add_line(std::string("00 04 sc_01_08 May the winds of time carry you for eternity.", 60));
        add_line(std::string("09 03 ma_05_01 The implications of this are powerful...", 55));
        add_line(std::string("01 00 li_34_01 Do you believe it, your excellency\?", 50));
        add_line(std::string("09 00 ma_05_02 It's difficult to say... But if it's true, then the Kingdom Stone is more important to our future than we realise.", 129));
        add_line(std::string("09 00 ma_05_03 It must be returned to its resting place before the energy within is lost forever.", 97));
        add_line(std::string("09 04 ma_05_04 Something terrible has happened in your absence. Zao has sent his army to attack Shuigang.", 105));
        add_line(std::string("01 09 li_34_02 What\?! But they're innocent!", 43));
        add_line(std::string("09 00 ma_05_05 Not as far as Zao is concerned. I have sent soldiers of our own to hold them off, but I fear that it will not be for long.", 137));
        add_line(std::string("01 09 li_34_03 What are we gonna do\?!", 37));
        add_line(std::string("09 00 ma_05_06 As ironic as it may seem, you are the only dragonblood worthy of our trust. You can stop this war before it begins.", 130));
        add_line(std::string("01 24 li_34_04 Tell me what to do.", 34));
        add_line(std::string("09 00 ma_05_07 Our ships will take you as far as they can. When you land, ride the northern winds to the snowfields.", 116));
        add_line(std::string("01 24 li_07_22 Understood.", 26));
        add_line(std::string("09 00 ma_05_08 We are counting on you, dragonblood. Safe winds.", 63));
        add_line(std::string("13 00 sx_07_01 THE ALIEN ARMY HAS COMMENCED ITS ATTACK.", 55));
        add_line(std::string("12 00 br_18_01 Give the order to your troops.", 45));
        add_line(std::string("11 00 da_05_00 It will be done.", 31));
        add_line(std::string("12 00 br_18_02 Find the Commander and his pets and tear them to shreds. And leave their brains intact if possible. I might use them for something.", 146));
        add_line(std::string("02 00 ca_28_05 Lilac!", 21));
        add_line(std::string("05 00 to_20_00 Can you sense where she is, Milla\?", 49));
        add_line(std::string("03 48 mi_21_01 Something's coming! Something very very big is coming!", 69));
        add_line(std::string("05 15 to_20_01 Stay behind me.", 30));
        add_line(std::string("07 18 go_05_01 Halt! I SAID HALT!", 33));
        add_line(std::string("07 06 go_05_02 Well look what we have here.", 43));
        add_line(std::string("03 00 mi_21_02 Have you seen Lilac\?", 35));
        add_line(std::string("07 06 go_05_03 The dragon girl\? Afraid not.", 43));
        add_line(std::string("02 36 ca_29_01 Well, what's with the army\?", 42));
        add_line(std::string("07 00 go_05_04 Zao and his goons are about to attack Shuigang. I'm not about to let that happen.", 96));
        add_line(std::string("05 21 to_20_02 Zao is going to war\?!", 36));
        add_line(std::string("02 18 ca_29_02 Not if we reach him. All he needs is a little bit of persuasion, if you know what I'm talkin' about.", 115));
        add_line(std::string("03 00 mi_21_03 We're friends with him. Maybe we can ask him to stop!", 68));
        add_line(std::string("07 06 go_05_05 Yeah, like that's gonna w... Hey, wait a minute... I think you might be on to something! Hop in!", 111));
        add_line(std::string("06 15 se_05_03 TSSSHAH! I'll get you, commander!", 48));
        create_alterables();
    }
};
FrameObject * create_dialogdata_4283(int x, int y)
{
    return new (Text::pool.create()) DialogData_4283(x, y);
}
class SubtitleData_4284 : public Text
{
public:
    SubtitleData_4284(int x, int y) : Text(x, y, SubtitleData_4284_type)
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
        add_line(std::string("How did this happen\?! Our walls are impenetrable!", 49));
        add_line(std::string("Your floor isn't.", 17));
        add_line(std::string("Well then... If death is what you seek, then I will gladly provide it!", 70));
        add_line(std::string("There is no reason to be hostile, your majesty. In fact, you should be proud.", 77));
        add_line(std::string("Your son is moments away from inheriting the throne.", 52));
        add_line(std::string("Dail!", 5));
        add_line(std::string("I tried, father!", 16));
        add_line(std::string("What do you want with us\?!", 26));
        add_line(std::string("How shall I explain this... I'm gifting your son with my knowledge.", 67));
        add_line(std::string("It will make him the most powerful ruler your world has ever known... and he will answer to no one but me.", 106));
        add_line(std::string("MURDERER!", 9));
        add_line(std::string("Prepare the snatcher.", 21));
        add_line(std::string("An opportunity has fallen to our world.", 39));
        add_line(std::string("We now realize that the Kingdom Stone was never fading, but changing in ways that were transparent to us in our lust for power and prestige.", 140));
        add_line(std::string("The wind carries its eternal glow to the furthest reaches of our lands, and former enemies extend their hands to one another, acknowledging the error of their ways.", 164));
        add_line(std::string("Creatures both mutant and metal still ravage the landscape, and it will be some time before we can dispose of them once and for all.", 132));
        add_line(std::string("Perhaps most troubling of all is that Lord Brevon, the monster who threw our world into chaos, is nowhere to be found.", 118));
        add_line(std::string("There is still much work to be done. We are not completely out of danger, but my people and I will rest easy tonight,", 117));
        add_line(std::string("knowing that the bravery and sacrifice of a select few have given our world another chance.", 91));
        create_alterables();
    }
};
FrameObject * create_subtitledata_4284(int x, int y)
{
    return new (Text::pool.create()) SubtitleData_4284(x, y);
}
class QuickBackdrop3_4285 : public QuickBackdrop
{
public:
    QuickBackdrop3_4285(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 426;
        height = 240;
        image = get_internal_image(11039);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop3_4285(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop3_4285(x, y);
}
static Image* images_titlestar_4286_0_0[21];
static Direction direction_titlestar_4286_0_0 = {0, 25, 25, 0, -1, images_titlestar_4286_0_0, 21};
static Animation anim_titlestar_4286_0 = {&direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, NULL, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0, &direction_titlestar_4286_0_0};
static Animation * anim_array_titlestar_4286[1] = {&anim_titlestar_4286_0};
static Animations anim_titlestar_4286 = {1, &anim_array_titlestar_4286[0]};
static bool anim_titlestar_4286_initialized;
class TitleStar_4286 : public Active
{
public:
    TitleStar_4286(int x, int y) : Active(x, y, TitleStar_4286_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TitleStar", 9);
#endif
        this->animations = &anim_titlestar_4286;
        if (!anim_titlestar_4286_initialized) {
            anim_titlestar_4286_initialized = true;
            images_titlestar_4286_0_0[0] = get_internal_image(3730);
            images_titlestar_4286_0_0[1] = get_internal_image(3731);
            images_titlestar_4286_0_0[2] = get_internal_image(3730);
            images_titlestar_4286_0_0[3] = get_internal_image(381);
            images_titlestar_4286_0_0[4] = get_internal_image(3171);
            images_titlestar_4286_0_0[5] = get_internal_image(3522);
            images_titlestar_4286_0_0[6] = get_internal_image(3177);
            images_titlestar_4286_0_0[7] = get_internal_image(3706);
            images_titlestar_4286_0_0[8] = get_internal_image(3707);
            images_titlestar_4286_0_0[9] = get_internal_image(3708);
            images_titlestar_4286_0_0[10] = get_internal_image(3727);
            images_titlestar_4286_0_0[11] = get_internal_image(3728);
            images_titlestar_4286_0_0[12] = get_internal_image(3728);
            images_titlestar_4286_0_0[13] = get_internal_image(3727);
            images_titlestar_4286_0_0[14] = get_internal_image(3708);
            images_titlestar_4286_0_0[15] = get_internal_image(3707);
            images_titlestar_4286_0_0[16] = get_internal_image(3706);
            images_titlestar_4286_0_0[17] = get_internal_image(3177);
            images_titlestar_4286_0_0[18] = get_internal_image(3522);
            images_titlestar_4286_0_0[19] = get_internal_image(3171);
            images_titlestar_4286_0_0[20] = get_internal_image(381);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_titlestar_4286(int x, int y)
{
    return new (Active::pool.create()) TitleStar_4286(x, y);
}
static Image* images_spacedebris_4287_0_0[3];
static Direction direction_spacedebris_4287_0_0 = {0, 0, 0, 0, 1, images_spacedebris_4287_0_0, 3};
static Animation anim_spacedebris_4287_0 = {&direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, NULL, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0, &direction_spacedebris_4287_0_0};
static Animation * anim_array_spacedebris_4287[1] = {&anim_spacedebris_4287_0};
static Animations anim_spacedebris_4287 = {1, &anim_array_spacedebris_4287[0]};
static bool anim_spacedebris_4287_initialized;
class SpaceDebris_4287 : public Active
{
public:
    SpaceDebris_4287(int x, int y) : Active(x, y, SpaceDebris_4287_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Space_Debris", 12);
#endif
        this->animations = &anim_spacedebris_4287;
        if (!anim_spacedebris_4287_initialized) {
            anim_spacedebris_4287_initialized = true;
            images_spacedebris_4287_0_0[0] = get_internal_image(7907);
            images_spacedebris_4287_0_0[1] = get_internal_image(7951);
            images_spacedebris_4287_0_0[2] = get_internal_image(7913);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(pick_random(2, 17, 31));
        set_direction(pick_random(2, 17, 31));
        movement = new PinballMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movement)->set_max_speed(20);
        ((PinballMovement*)movement)->set_deceleration(0);
        ((PinballMovement*)movement)->set_gravity(4);
        ((PinballMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_spacedebris_4287(int x, int y)
{
    return new (Active::pool.create()) SpaceDebris_4287(x, y);
}
static Image* images_active_4288_0_0[22];
static Direction direction_active_4288_0_0 = {0, 50, 50, 0, -1, images_active_4288_0_0, 22};
static Animation anim_active_4288_0 = {&direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, NULL, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0, &direction_active_4288_0_0};
static Animation * anim_array_active_4288[1] = {&anim_active_4288_0};
static Animations anim_active_4288 = {1, &anim_array_active_4288[0]};
static bool anim_active_4288_initialized;
class Active_4288 : public Active
{
public:
    Active_4288(int x, int y) : Active(x, y, Active_4288_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        this->animations = &anim_active_4288;
        if (!anim_active_4288_initialized) {
            anim_active_4288_initialized = true;
            images_active_4288_0_0[0] = get_internal_image(7954);
            images_active_4288_0_0[1] = get_internal_image(3730);
            images_active_4288_0_0[2] = get_internal_image(3731);
            images_active_4288_0_0[3] = get_internal_image(3730);
            images_active_4288_0_0[4] = get_internal_image(381);
            images_active_4288_0_0[5] = get_internal_image(3171);
            images_active_4288_0_0[6] = get_internal_image(3522);
            images_active_4288_0_0[7] = get_internal_image(3177);
            images_active_4288_0_0[8] = get_internal_image(3706);
            images_active_4288_0_0[9] = get_internal_image(3707);
            images_active_4288_0_0[10] = get_internal_image(3708);
            images_active_4288_0_0[11] = get_internal_image(3727);
            images_active_4288_0_0[12] = get_internal_image(3728);
            images_active_4288_0_0[13] = get_internal_image(3728);
            images_active_4288_0_0[14] = get_internal_image(3727);
            images_active_4288_0_0[15] = get_internal_image(3708);
            images_active_4288_0_0[16] = get_internal_image(3707);
            images_active_4288_0_0[17] = get_internal_image(3706);
            images_active_4288_0_0[18] = get_internal_image(3177);
            images_active_4288_0_0[19] = get_internal_image(3522);
            images_active_4288_0_0[20] = get_internal_image(3171);
            images_active_4288_0_0[21] = get_internal_image(381);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(4, 10);
    }
};
FrameObject * create_active_4288(int x, int y)
{
    return new (Active::pool.create()) Active_4288(x, y);
}
class Space_4289 : public SystemBox
{
public:
    Space_4289(int x, int y) : SystemBox(x, y, Space_4289_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Space", 5);
#endif
        flags |= BACKGROUND;
        width = 452;
        height = 320;
        image = get_internal_image(7905);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_space_4289(int x, int y)
{
    return new (SystemBox::pool.create()) Space_4289(x, y);
}
static Image* images_spacebrevonmech_4290_0_0[3];
static Direction direction_spacebrevonmech_4290_0_0 = {0, 50, 50, 0, -1, images_spacebrevonmech_4290_0_0, 3};
static Animation anim_spacebrevonmech_4290_0 = {&direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, NULL, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0, &direction_spacebrevonmech_4290_0_0};
static Animation * anim_array_spacebrevonmech_4290[1] = {&anim_spacebrevonmech_4290_0};
static Animations anim_spacebrevonmech_4290 = {1, &anim_array_spacebrevonmech_4290[0]};
static bool anim_spacebrevonmech_4290_initialized;
class SpaceBrevonMech_4290 : public Active
{
public:
    SpaceBrevonMech_4290(int x, int y) : Active(x, y, SpaceBrevonMech_4290_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Space_BrevonMech", 16);
#endif
        this->animations = &anim_spacebrevonmech_4290;
        if (!anim_spacebrevonmech_4290_initialized) {
            anim_spacebrevonmech_4290_initialized = true;
            images_spacebrevonmech_4290_0_0[0] = get_internal_image(7923);
            images_spacebrevonmech_4290_0_0[1] = get_internal_image(7931);
            images_spacebrevonmech_4290_0_0[2] = get_internal_image(7932);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_spacebrevonmech_4290(int x, int y)
{
    return new (Active::pool.create()) SpaceBrevonMech_4290(x, y);
}
static Image* images_spacedreadnought_4291_0_0[4];
static Direction direction_spacedreadnought_4291_0_0 = {0, 0, 0, 0, 1, images_spacedreadnought_4291_0_0, 4};
static Image* images_spacedreadnought_4291_0_1[4];
static Direction direction_spacedreadnought_4291_0_1 = {1, 0, 0, 0, 1, images_spacedreadnought_4291_0_1, 4};
static Image* images_spacedreadnought_4291_0_2[4];
static Direction direction_spacedreadnought_4291_0_2 = {2, 0, 0, 0, 1, images_spacedreadnought_4291_0_2, 4};
static Animation anim_spacedreadnought_4291_0 = {&direction_spacedreadnought_4291_0_0, &direction_spacedreadnought_4291_0_1, &direction_spacedreadnought_4291_0_2, &direction_spacedreadnought_4291_0_2, &direction_spacedreadnought_4291_0_2, &direction_spacedreadnought_4291_0_2, &direction_spacedreadnought_4291_0_2, &direction_spacedreadnought_4291_0_2, &direction_spacedreadnought_4291_0_2, &direction_spacedreadnought_4291_0_2, &direction_spacedreadnought_4291_0_2, &direction_spacedreadnought_4291_0_2, &direction_spacedreadnought_4291_0_2, &direction_spacedreadnought_4291_0_2, &direction_spacedreadnought_4291_0_2, &direction_spacedreadnought_4291_0_2, &direction_spacedreadnought_4291_0_2, NULL, &direction_spacedreadnought_4291_0_0, &direction_spacedreadnought_4291_0_0, &direction_spacedreadnought_4291_0_0, &direction_spacedreadnought_4291_0_0, &direction_spacedreadnought_4291_0_0, &direction_spacedreadnought_4291_0_0, &direction_spacedreadnought_4291_0_0, &direction_spacedreadnought_4291_0_0, &direction_spacedreadnought_4291_0_0, &direction_spacedreadnought_4291_0_0, &direction_spacedreadnought_4291_0_0, &direction_spacedreadnought_4291_0_0, &direction_spacedreadnought_4291_0_0, &direction_spacedreadnought_4291_0_0};
static Animation * anim_array_spacedreadnought_4291[1] = {&anim_spacedreadnought_4291_0};
static Animations anim_spacedreadnought_4291 = {1, &anim_array_spacedreadnought_4291[0]};
static bool anim_spacedreadnought_4291_initialized;
class SpaceDreadnought_4291 : public Active
{
public:
    SpaceDreadnought_4291(int x, int y) : Active(x, y, SpaceDreadnought_4291_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Space_Dreadnought", 17);
#endif
        this->animations = &anim_spacedreadnought_4291;
        if (!anim_spacedreadnought_4291_initialized) {
            anim_spacedreadnought_4291_initialized = true;
            images_spacedreadnought_4291_0_0[0] = get_internal_image(7919);
            images_spacedreadnought_4291_0_0[1] = get_internal_image(7910);
            images_spacedreadnought_4291_0_0[2] = get_internal_image(7912);
            images_spacedreadnought_4291_0_0[3] = get_internal_image(7909);
            images_spacedreadnought_4291_0_1[0] = get_internal_image(7920);
            images_spacedreadnought_4291_0_1[1] = get_internal_image(7922);
            images_spacedreadnought_4291_0_1[2] = get_internal_image(7933);
            images_spacedreadnought_4291_0_1[3] = get_internal_image(7949);
            images_spacedreadnought_4291_0_2[0] = get_internal_image(7904);
            images_spacedreadnought_4291_0_2[1] = get_internal_image(7906);
            images_spacedreadnought_4291_0_2[2] = get_internal_image(7908);
            images_spacedreadnought_4291_0_2[3] = get_internal_image(7911);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_spacedreadnought_4291(int x, int y)
{
    return new (Active::pool.create()) SpaceDreadnought_4291(x, y);
}
static Image* images_liftoffjet_4292_0_0[2];
static Direction direction_liftoffjet_4292_0_0 = {0, 50, 50, 0, -1, images_liftoffjet_4292_0_0, 2};
static Animation anim_liftoffjet_4292_0 = {&direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, NULL, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0, &direction_liftoffjet_4292_0_0};
static Animation * anim_array_liftoffjet_4292[1] = {&anim_liftoffjet_4292_0};
static Animations anim_liftoffjet_4292 = {1, &anim_array_liftoffjet_4292[0]};
static bool anim_liftoffjet_4292_initialized;
class LiftoffJet_4292 : public Active
{
public:
    LiftoffJet_4292(int x, int y) : Active(x, y, LiftoffJet_4292_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LiftoffJet", 10);
#endif
        this->animations = &anim_liftoffjet_4292;
        if (!anim_liftoffjet_4292_initialized) {
            anim_liftoffjet_4292_initialized = true;
            images_liftoffjet_4292_0_0[0] = get_internal_image(7957);
            images_liftoffjet_4292_0_0[1] = get_internal_image(8052);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_liftoffjet_4292(int x, int y)
{
    return new (Active::pool.create()) LiftoffJet_4292(x, y);
}
static Image* images_shockwave_4293_0_0[1];
static Direction direction_shockwave_4293_0_0 = {0, 50, 50, 0, -1, images_shockwave_4293_0_0, 1};
static Image* images_shockwave_4293_0_8[18];
static Direction direction_shockwave_4293_0_8 = {8, 70, 70, 17, -1, images_shockwave_4293_0_8, 18};
static Animation anim_shockwave_4293_0 = {&direction_shockwave_4293_0_0, &direction_shockwave_4293_0_0, &direction_shockwave_4293_0_0, &direction_shockwave_4293_0_0, NULL, &direction_shockwave_4293_0_8, &direction_shockwave_4293_0_8, &direction_shockwave_4293_0_8, &direction_shockwave_4293_0_8, &direction_shockwave_4293_0_8, &direction_shockwave_4293_0_8, &direction_shockwave_4293_0_8, &direction_shockwave_4293_0_8, &direction_shockwave_4293_0_8, &direction_shockwave_4293_0_8, &direction_shockwave_4293_0_8, &direction_shockwave_4293_0_8, &direction_shockwave_4293_0_8, &direction_shockwave_4293_0_8, &direction_shockwave_4293_0_8, NULL, &direction_shockwave_4293_0_0, &direction_shockwave_4293_0_0, &direction_shockwave_4293_0_0, &direction_shockwave_4293_0_0, &direction_shockwave_4293_0_0, &direction_shockwave_4293_0_0, &direction_shockwave_4293_0_0, &direction_shockwave_4293_0_0, &direction_shockwave_4293_0_0, &direction_shockwave_4293_0_0, &direction_shockwave_4293_0_0};
static Animation * anim_array_shockwave_4293[1] = {&anim_shockwave_4293_0};
static Animations anim_shockwave_4293 = {1, &anim_array_shockwave_4293[0]};
static bool anim_shockwave_4293_initialized;
class Shockwave_4293 : public Active
{
public:
    Shockwave_4293(int x, int y) : Active(x, y, Shockwave_4293_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Shockwave", 9);
#endif
        set_visible(false);
        this->animations = &anim_shockwave_4293;
        if (!anim_shockwave_4293_initialized) {
            anim_shockwave_4293_initialized = true;
            images_shockwave_4293_0_0[0] = get_internal_image(7778);
            images_shockwave_4293_0_8[0] = get_internal_image(7778);
            images_shockwave_4293_0_8[1] = get_internal_image(7779);
            images_shockwave_4293_0_8[2] = get_internal_image(7782);
            images_shockwave_4293_0_8[3] = get_internal_image(7783);
            images_shockwave_4293_0_8[4] = get_internal_image(7784);
            images_shockwave_4293_0_8[5] = get_internal_image(7785);
            images_shockwave_4293_0_8[6] = get_internal_image(8106);
            images_shockwave_4293_0_8[7] = get_internal_image(8146);
            images_shockwave_4293_0_8[8] = get_internal_image(8151);
            images_shockwave_4293_0_8[9] = get_internal_image(8160);
            images_shockwave_4293_0_8[10] = get_internal_image(8166);
            images_shockwave_4293_0_8[11] = get_internal_image(8167);
            images_shockwave_4293_0_8[12] = get_internal_image(8231);
            images_shockwave_4293_0_8[13] = get_internal_image(8735);
            images_shockwave_4293_0_8[14] = get_internal_image(8736);
            images_shockwave_4293_0_8[15] = get_internal_image(8737);
            images_shockwave_4293_0_8[16] = get_internal_image(8738);
            images_shockwave_4293_0_8[17] = get_internal_image(11405);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_shockwave_4293(int x, int y)
{
    return new (Active::pool.create()) Shockwave_4293(x, y);
}
static Image* images_enemyorb_4294_0_0[1];
static Direction direction_enemyorb_4294_0_0 = {0, 50, 50, 0, 1, images_enemyorb_4294_0_0, 1};
static Animation anim_enemyorb_4294_0 = {&direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, NULL, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0, &direction_enemyorb_4294_0_0};
static Animation * anim_array_enemyorb_4294[1] = {&anim_enemyorb_4294_0};
static Animations anim_enemyorb_4294 = {1, &anim_array_enemyorb_4294[0]};
static bool anim_enemyorb_4294_initialized;
class EnemyOrb_4294 : public Active
{
public:
    EnemyOrb_4294(int x, int y) : Active(x, y, EnemyOrb_4294_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Orb", 9);
#endif
        this->animations = &anim_enemyorb_4294;
        if (!anim_enemyorb_4294_initialized) {
            anim_enemyorb_4294_initialized = true;
            images_enemyorb_4294_0_0[0] = get_internal_image(13406);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_enemyorb_4294(int x, int y)
{
    return new (Active::pool.create()) EnemyOrb_4294(x, y);
}
static Image* images_enemythundercarrier_4295_0_0[3];
static Direction direction_enemythundercarrier_4295_0_0 = {0, 50, 50, 0, -1, images_enemythundercarrier_4295_0_0, 3};
static Image* images_enemythundercarrier_4295_0_8[12];
static Direction direction_enemythundercarrier_4295_0_8 = {8, 90, 90, 0, -1, images_enemythundercarrier_4295_0_8, 12};
static Animation anim_enemythundercarrier_4295_0 = {&direction_enemythundercarrier_4295_0_0, &direction_enemythundercarrier_4295_0_0, &direction_enemythundercarrier_4295_0_0, &direction_enemythundercarrier_4295_0_0, NULL, &direction_enemythundercarrier_4295_0_8, &direction_enemythundercarrier_4295_0_8, &direction_enemythundercarrier_4295_0_8, &direction_enemythundercarrier_4295_0_8, &direction_enemythundercarrier_4295_0_8, &direction_enemythundercarrier_4295_0_8, &direction_enemythundercarrier_4295_0_8, &direction_enemythundercarrier_4295_0_8, &direction_enemythundercarrier_4295_0_8, &direction_enemythundercarrier_4295_0_8, &direction_enemythundercarrier_4295_0_8, &direction_enemythundercarrier_4295_0_8, &direction_enemythundercarrier_4295_0_8, &direction_enemythundercarrier_4295_0_8, &direction_enemythundercarrier_4295_0_8, NULL, &direction_enemythundercarrier_4295_0_0, &direction_enemythundercarrier_4295_0_0, &direction_enemythundercarrier_4295_0_0, &direction_enemythundercarrier_4295_0_0, &direction_enemythundercarrier_4295_0_0, &direction_enemythundercarrier_4295_0_0, &direction_enemythundercarrier_4295_0_0, &direction_enemythundercarrier_4295_0_0, &direction_enemythundercarrier_4295_0_0, &direction_enemythundercarrier_4295_0_0, &direction_enemythundercarrier_4295_0_0};
static Animation * anim_array_enemythundercarrier_4295[1] = {&anim_enemythundercarrier_4295_0};
static Animations anim_enemythundercarrier_4295 = {1, &anim_array_enemythundercarrier_4295[0]};
static bool anim_enemythundercarrier_4295_initialized;
class EnemyThunderCarrier_4295 : public Active
{
public:
    EnemyThunderCarrier_4295(int x, int y) : Active(x, y, EnemyThunderCarrier_4295_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_ThunderCarrier", 20);
#endif
        this->animations = &anim_enemythundercarrier_4295;
        if (!anim_enemythundercarrier_4295_initialized) {
            anim_enemythundercarrier_4295_initialized = true;
            images_enemythundercarrier_4295_0_0[0] = get_internal_image(13495);
            images_enemythundercarrier_4295_0_0[1] = get_internal_image(13496);
            images_enemythundercarrier_4295_0_0[2] = get_internal_image(13497);
            images_enemythundercarrier_4295_0_8[0] = get_internal_image(13435);
            images_enemythundercarrier_4295_0_8[1] = get_internal_image(13442);
            images_enemythundercarrier_4295_0_8[2] = get_internal_image(11936);
            images_enemythundercarrier_4295_0_8[3] = get_internal_image(13443);
            images_enemythundercarrier_4295_0_8[4] = get_internal_image(13446);
            images_enemythundercarrier_4295_0_8[5] = get_internal_image(13445);
            images_enemythundercarrier_4295_0_8[6] = get_internal_image(13447);
            images_enemythundercarrier_4295_0_8[7] = get_internal_image(13448);
            images_enemythundercarrier_4295_0_8[8] = get_internal_image(13449);
            images_enemythundercarrier_4295_0_8[9] = get_internal_image(13450);
            images_enemythundercarrier_4295_0_8[10] = get_internal_image(13451);
            images_enemythundercarrier_4295_0_8[11] = get_internal_image(13452);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
        alterables->values.set(7, -4);
    }
};
FrameObject * create_enemythundercarrier_4295(int x, int y)
{
    return new (Active::pool.create()) EnemyThunderCarrier_4295(x, y);
}
static Image* images_enemythundercarrierarm_4296_0_0[9];
static Direction direction_enemythundercarrierarm_4296_0_0 = {0, 0, 0, 0, 1, images_enemythundercarrierarm_4296_0_0, 9};
static Animation anim_enemythundercarrierarm_4296_0 = {&direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, NULL, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0, &direction_enemythundercarrierarm_4296_0_0};
static Animation * anim_array_enemythundercarrierarm_4296[1] = {&anim_enemythundercarrierarm_4296_0};
static Animations anim_enemythundercarrierarm_4296 = {1, &anim_array_enemythundercarrierarm_4296[0]};
static bool anim_enemythundercarrierarm_4296_initialized;
class EnemyThunderCarrierArm_4296 : public Active
{
public:
    EnemyThunderCarrierArm_4296(int x, int y) : Active(x, y, EnemyThunderCarrierArm_4296_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_ThunderCarrierArm", 23);
#endif
        this->animations = &anim_enemythundercarrierarm_4296;
        if (!anim_enemythundercarrierarm_4296_initialized) {
            anim_enemythundercarrierarm_4296_initialized = true;
            images_enemythundercarrierarm_4296_0_0[0] = get_internal_image(13437);
            images_enemythundercarrierarm_4296_0_0[1] = get_internal_image(13436);
            images_enemythundercarrierarm_4296_0_0[2] = get_internal_image(13431);
            images_enemythundercarrierarm_4296_0_0[3] = get_internal_image(13438);
            images_enemythundercarrierarm_4296_0_0[4] = get_internal_image(13416);
            images_enemythundercarrierarm_4296_0_0[5] = get_internal_image(13438);
            images_enemythundercarrierarm_4296_0_0[6] = get_internal_image(13416);
            images_enemythundercarrierarm_4296_0_0[7] = get_internal_image(13439);
            images_enemythundercarrierarm_4296_0_0[8] = get_internal_image(13416);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemythundercarrierarm_4296(int x, int y)
{
    return new (Active::pool.create()) EnemyThunderCarrierArm_4296(x, y);
}
static Image* images_playerfireball_4297_0_0[8];
static Direction direction_playerfireball_4297_0_0 = {0, 40, 40, 0, -1, images_playerfireball_4297_0_0, 8};
static Image* images_playerfireball_4297_0_1[4];
static Direction direction_playerfireball_4297_0_1 = {1, 50, 50, 0, -1, images_playerfireball_4297_0_1, 4};
static Image* images_playerfireball_4297_0_8[8];
static Direction direction_playerfireball_4297_0_8 = {8, 50, 50, 0, -1, images_playerfireball_4297_0_8, 8};
static Animation anim_playerfireball_4297_0 = {&direction_playerfireball_4297_0_0, &direction_playerfireball_4297_0_1, &direction_playerfireball_4297_0_1, &direction_playerfireball_4297_0_1, &direction_playerfireball_4297_0_1, &direction_playerfireball_4297_0_8, &direction_playerfireball_4297_0_8, &direction_playerfireball_4297_0_8, &direction_playerfireball_4297_0_8, &direction_playerfireball_4297_0_8, &direction_playerfireball_4297_0_8, &direction_playerfireball_4297_0_8, &direction_playerfireball_4297_0_8, &direction_playerfireball_4297_0_8, &direction_playerfireball_4297_0_8, &direction_playerfireball_4297_0_8, &direction_playerfireball_4297_0_8, &direction_playerfireball_4297_0_8, &direction_playerfireball_4297_0_8, &direction_playerfireball_4297_0_8, NULL, &direction_playerfireball_4297_0_0, &direction_playerfireball_4297_0_0, &direction_playerfireball_4297_0_0, &direction_playerfireball_4297_0_0, &direction_playerfireball_4297_0_0, &direction_playerfireball_4297_0_0, &direction_playerfireball_4297_0_0, &direction_playerfireball_4297_0_0, &direction_playerfireball_4297_0_0, &direction_playerfireball_4297_0_0, &direction_playerfireball_4297_0_0};
static Animation * anim_array_playerfireball_4297[1] = {&anim_playerfireball_4297_0};
static Animations anim_playerfireball_4297 = {1, &anim_array_playerfireball_4297[0]};
static bool anim_playerfireball_4297_initialized;
class PlayerFireball_4297 : public Active
{
public:
    PlayerFireball_4297(int x, int y) : Active(x, y, PlayerFireball_4297_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Fireball", 15);
#endif
        this->animations = &anim_playerfireball_4297;
        if (!anim_playerfireball_4297_initialized) {
            anim_playerfireball_4297_initialized = true;
            images_playerfireball_4297_0_0[0] = get_internal_image(13515);
            images_playerfireball_4297_0_0[1] = get_internal_image(13516);
            images_playerfireball_4297_0_0[2] = get_internal_image(13517);
            images_playerfireball_4297_0_0[3] = get_internal_image(13518);
            images_playerfireball_4297_0_0[4] = get_internal_image(13519);
            images_playerfireball_4297_0_0[5] = get_internal_image(13520);
            images_playerfireball_4297_0_0[6] = get_internal_image(13521);
            images_playerfireball_4297_0_0[7] = get_internal_image(13522);
            images_playerfireball_4297_0_1[0] = get_internal_image(1995);
            images_playerfireball_4297_0_1[1] = get_internal_image(3016);
            images_playerfireball_4297_0_1[2] = get_internal_image(3181);
            images_playerfireball_4297_0_1[3] = get_internal_image(3016);
            images_playerfireball_4297_0_8[0] = get_internal_image(13499);
            images_playerfireball_4297_0_8[1] = get_internal_image(13500);
            images_playerfireball_4297_0_8[2] = get_internal_image(13501);
            images_playerfireball_4297_0_8[3] = get_internal_image(13502);
            images_playerfireball_4297_0_8[4] = get_internal_image(13503);
            images_playerfireball_4297_0_8[5] = get_internal_image(13504);
            images_playerfireball_4297_0_8[6] = get_internal_image(13505);
            images_playerfireball_4297_0_8[7] = get_internal_image(13506);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 8);
    }
};
FrameObject * create_playerfireball_4297(int x, int y)
{
    return new (Active::pool.create()) PlayerFireball_4297(x, y);
}
static Image* images_enemyufo_4298_0_0[6];
static Direction direction_enemyufo_4298_0_0 = {0, 90, 90, 0, -1, images_enemyufo_4298_0_0, 6};
static Image* images_enemyufo_4298_0_8[2];
static Direction direction_enemyufo_4298_0_8 = {8, 50, 50, 0, 1, images_enemyufo_4298_0_8, 2};
static Animation anim_enemyufo_4298_0 = {&direction_enemyufo_4298_0_0, &direction_enemyufo_4298_0_0, &direction_enemyufo_4298_0_0, &direction_enemyufo_4298_0_0, NULL, &direction_enemyufo_4298_0_8, &direction_enemyufo_4298_0_8, &direction_enemyufo_4298_0_8, &direction_enemyufo_4298_0_8, &direction_enemyufo_4298_0_8, &direction_enemyufo_4298_0_8, &direction_enemyufo_4298_0_8, &direction_enemyufo_4298_0_8, &direction_enemyufo_4298_0_8, &direction_enemyufo_4298_0_8, &direction_enemyufo_4298_0_8, &direction_enemyufo_4298_0_8, &direction_enemyufo_4298_0_8, &direction_enemyufo_4298_0_8, &direction_enemyufo_4298_0_8, NULL, &direction_enemyufo_4298_0_0, &direction_enemyufo_4298_0_0, &direction_enemyufo_4298_0_0, &direction_enemyufo_4298_0_0, &direction_enemyufo_4298_0_0, &direction_enemyufo_4298_0_0, &direction_enemyufo_4298_0_0, &direction_enemyufo_4298_0_0, &direction_enemyufo_4298_0_0, &direction_enemyufo_4298_0_0, &direction_enemyufo_4298_0_0};
static Image* images_enemyufo_4298_7_0[3];
static Direction direction_enemyufo_4298_7_0 = {0, 50, 50, 0, -1, images_enemyufo_4298_7_0, 3};
static Animation anim_enemyufo_4298_7 = {&direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, NULL, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0, &direction_enemyufo_4298_7_0};
static Animation * anim_array_enemyufo_4298[8] = {&anim_enemyufo_4298_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyufo_4298_7};
static Animations anim_enemyufo_4298 = {8, &anim_array_enemyufo_4298[0]};
static bool anim_enemyufo_4298_initialized;
class EnemyUFO_4298 : public Active
{
public:
    EnemyUFO_4298(int x, int y) : Active(x, y, EnemyUFO_4298_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_UFO", 9);
#endif
        this->animations = &anim_enemyufo_4298;
        if (!anim_enemyufo_4298_initialized) {
            anim_enemyufo_4298_initialized = true;
            images_enemyufo_4298_0_0[0] = get_internal_image(7208);
            images_enemyufo_4298_0_0[1] = get_internal_image(13453);
            images_enemyufo_4298_0_0[2] = get_internal_image(13458);
            images_enemyufo_4298_0_0[3] = get_internal_image(13440);
            images_enemyufo_4298_0_0[4] = get_internal_image(13461);
            images_enemyufo_4298_0_0[5] = get_internal_image(13455);
            images_enemyufo_4298_0_8[0] = get_internal_image(13410);
            images_enemyufo_4298_0_8[1] = get_internal_image(13454);
            images_enemyufo_4298_7_0[0] = get_internal_image(13460);
            images_enemyufo_4298_7_0[1] = get_internal_image(13459);
            images_enemyufo_4298_7_0[2] = get_internal_image(13457);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
        alterables->values.set(5, -3);
    }
};
FrameObject * create_enemyufo_4298(int x, int y)
{
    return new (Active::pool.create()) EnemyUFO_4298(x, y);
}
static Image* images_effectparticleabsorb_4299_0_0[3];
static Direction direction_effectparticleabsorb_4299_0_0 = {0, 50, 50, 0, -1, images_effectparticleabsorb_4299_0_0, 3};
static Animation anim_effectparticleabsorb_4299_0 = {&direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, NULL, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0, &direction_effectparticleabsorb_4299_0_0};
static Animation * anim_array_effectparticleabsorb_4299[1] = {&anim_effectparticleabsorb_4299_0};
static Animations anim_effectparticleabsorb_4299 = {1, &anim_array_effectparticleabsorb_4299[0]};
static bool anim_effectparticleabsorb_4299_initialized;
class EffectParticleAbsorb_4299 : public Active
{
public:
    EffectParticleAbsorb_4299(int x, int y) : Active(x, y, EffectParticleAbsorb_4299_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_ParticleAbsorb", 21);
#endif
        this->animations = &anim_effectparticleabsorb_4299;
        if (!anim_effectparticleabsorb_4299_initialized) {
            anim_effectparticleabsorb_4299_initialized = true;
            images_effectparticleabsorb_4299_0_0[0] = get_internal_image(13417);
            images_effectparticleabsorb_4299_0_0[1] = get_internal_image(13444);
            images_effectparticleabsorb_4299_0_0[2] = get_internal_image(13441);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectparticleabsorb_4299(int x, int y)
{
    return new (Active::pool.create()) EffectParticleAbsorb_4299(x, y);
}
static Image* images_bosscancerforcelaser_4300_0_0[3];
static Direction direction_bosscancerforcelaser_4300_0_0 = {0, 90, 90, 0, -1, images_bosscancerforcelaser_4300_0_0, 3};
static Image* images_bosscancerforcelaser_4300_0_8[1];
static Direction direction_bosscancerforcelaser_4300_0_8 = {8, 50, 50, 0, 1, images_bosscancerforcelaser_4300_0_8, 1};
static Animation anim_bosscancerforcelaser_4300_0 = {&direction_bosscancerforcelaser_4300_0_0, &direction_bosscancerforcelaser_4300_0_0, &direction_bosscancerforcelaser_4300_0_0, &direction_bosscancerforcelaser_4300_0_0, NULL, &direction_bosscancerforcelaser_4300_0_8, &direction_bosscancerforcelaser_4300_0_8, &direction_bosscancerforcelaser_4300_0_8, &direction_bosscancerforcelaser_4300_0_8, &direction_bosscancerforcelaser_4300_0_8, &direction_bosscancerforcelaser_4300_0_8, &direction_bosscancerforcelaser_4300_0_8, &direction_bosscancerforcelaser_4300_0_8, &direction_bosscancerforcelaser_4300_0_8, &direction_bosscancerforcelaser_4300_0_8, &direction_bosscancerforcelaser_4300_0_8, &direction_bosscancerforcelaser_4300_0_8, &direction_bosscancerforcelaser_4300_0_8, &direction_bosscancerforcelaser_4300_0_8, &direction_bosscancerforcelaser_4300_0_8, NULL, &direction_bosscancerforcelaser_4300_0_0, &direction_bosscancerforcelaser_4300_0_0, &direction_bosscancerforcelaser_4300_0_0, &direction_bosscancerforcelaser_4300_0_0, &direction_bosscancerforcelaser_4300_0_0, &direction_bosscancerforcelaser_4300_0_0, &direction_bosscancerforcelaser_4300_0_0, &direction_bosscancerforcelaser_4300_0_0, &direction_bosscancerforcelaser_4300_0_0, &direction_bosscancerforcelaser_4300_0_0, &direction_bosscancerforcelaser_4300_0_0};
static Animation * anim_array_bosscancerforcelaser_4300[1] = {&anim_bosscancerforcelaser_4300_0};
static Animations anim_bosscancerforcelaser_4300 = {1, &anim_array_bosscancerforcelaser_4300[0]};
static bool anim_bosscancerforcelaser_4300_initialized;
class BossCancerForceLaser_4300 : public Active
{
public:
    BossCancerForceLaser_4300(int x, int y) : Active(x, y, BossCancerForceLaser_4300_type)
    {
        // qualifiers: 6
#ifndef NDEBUG
        name = std::string("Boss_CancerForceLaser", 21);
#endif
        this->animations = &anim_bosscancerforcelaser_4300;
        if (!anim_bosscancerforcelaser_4300_initialized) {
            anim_bosscancerforcelaser_4300_initialized = true;
            images_bosscancerforcelaser_4300_0_0[0] = get_internal_image(13498);
            images_bosscancerforcelaser_4300_0_0[1] = get_internal_image(13507);
            images_bosscancerforcelaser_4300_0_0[2] = get_internal_image(13508);
            images_bosscancerforcelaser_4300_0_8[0] = get_internal_image(13509);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosscancerforcelaser_4300(int x, int y)
{
    return new (Active::pool.create()) BossCancerForceLaser_4300(x, y);
}
static Image* images_bosscancerforcedebris_4301_0_0[8];
static Direction direction_bosscancerforcedebris_4301_0_0 = {0, 0, 0, 0, 1, images_bosscancerforcedebris_4301_0_0, 8};
static Animation anim_bosscancerforcedebris_4301_0 = {&direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, NULL, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0, &direction_bosscancerforcedebris_4301_0_0};
static Animation * anim_array_bosscancerforcedebris_4301[1] = {&anim_bosscancerforcedebris_4301_0};
static Animations anim_bosscancerforcedebris_4301 = {1, &anim_array_bosscancerforcedebris_4301[0]};
static bool anim_bosscancerforcedebris_4301_initialized;
class BossCancerForceDebris_4301 : public Active
{
public:
    BossCancerForceDebris_4301(int x, int y) : Active(x, y, BossCancerForceDebris_4301_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CancerForceDebris", 22);
#endif
        this->animations = &anim_bosscancerforcedebris_4301;
        if (!anim_bosscancerforcedebris_4301_initialized) {
            anim_bosscancerforcedebris_4301_initialized = true;
            images_bosscancerforcedebris_4301_0_0[0] = get_internal_image(12652);
            images_bosscancerforcedebris_4301_0_0[1] = get_internal_image(12653);
            images_bosscancerforcedebris_4301_0_0[2] = get_internal_image(12667);
            images_bosscancerforcedebris_4301_0_0[3] = get_internal_image(12666);
            images_bosscancerforcedebris_4301_0_0[4] = get_internal_image(12669);
            images_bosscancerforcedebris_4301_0_0[5] = get_internal_image(12656);
            images_bosscancerforcedebris_4301_0_0[6] = get_internal_image(12657);
            images_bosscancerforcedebris_4301_0_0[7] = get_internal_image(12654);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(pick_random(18, 0, 1, 2, 3, 4, 5, 11, 12, 13, 14, 15, 16, 17, 18, 19, 29, 30, 31));
        set_direction(pick_random(18, 0, 1, 2, 3, 4, 5, 11, 12, 13, 14, 15, 16, 17, 18, 19, 29, 30, 31));
        movement = new PinballMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movement)->set_max_speed(40);
        ((PinballMovement*)movement)->set_deceleration(0);
        ((PinballMovement*)movement)->set_gravity(20);
        ((PinballMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_bosscancerforcedebris_4301(int x, int y)
{
    return new (Active::pool.create()) BossCancerForceDebris_4301(x, y);
}
static Image* images_playerholodragonlaser_4302_0_0[5];
static Direction direction_playerholodragonlaser_4302_0_0 = {0, 50, 50, 0, -1, images_playerholodragonlaser_4302_0_0, 5};
static Animation anim_playerholodragonlaser_4302_0 = {&direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, NULL, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0, &direction_playerholodragonlaser_4302_0_0};
static Image* images_playerholodragonlaser_4302_7_8[2];
static Direction direction_playerholodragonlaser_4302_7_8 = {8, 100, 100, 0, -1, images_playerholodragonlaser_4302_7_8, 2};
static Animation anim_playerholodragonlaser_4302_7 = {&direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, NULL, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8, &direction_playerholodragonlaser_4302_7_8};
static Animation * anim_array_playerholodragonlaser_4302[8] = {&anim_playerholodragonlaser_4302_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerholodragonlaser_4302_7};
static Animations anim_playerholodragonlaser_4302 = {8, &anim_array_playerholodragonlaser_4302[0]};
static bool anim_playerholodragonlaser_4302_initialized;
class PlayerHolodragonLaser_4302 : public Active
{
public:
    PlayerHolodragonLaser_4302(int x, int y) : Active(x, y, PlayerHolodragonLaser_4302_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_HolodragonLaser", 22);
#endif
        this->animations = &anim_playerholodragonlaser_4302;
        if (!anim_playerholodragonlaser_4302_initialized) {
            anim_playerholodragonlaser_4302_initialized = true;
            images_playerholodragonlaser_4302_0_0[0] = get_internal_image(10574);
            images_playerholodragonlaser_4302_0_0[1] = get_internal_image(10575);
            images_playerholodragonlaser_4302_0_0[2] = get_internal_image(10576);
            images_playerholodragonlaser_4302_0_0[3] = get_internal_image(10575);
            images_playerholodragonlaser_4302_0_0[4] = get_internal_image(10577);
            images_playerholodragonlaser_4302_7_8[0] = get_internal_image(10649);
            images_playerholodragonlaser_4302_7_8[1] = get_internal_image(10976);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_playerholodragonlaser_4302(int x, int y)
{
    return new (Active::pool.create()) PlayerHolodragonLaser_4302(x, y);
}
static Image* images_effectspeedline_4303_0_0[1];
static Direction direction_effectspeedline_4303_0_0 = {0, 50, 50, 0, 1, images_effectspeedline_4303_0_0, 1};
static Animation anim_effectspeedline_4303_0 = {&direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, NULL, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0, &direction_effectspeedline_4303_0_0};
static Animation * anim_array_effectspeedline_4303[1] = {&anim_effectspeedline_4303_0};
static Animations anim_effectspeedline_4303 = {1, &anim_array_effectspeedline_4303[0]};
static bool anim_effectspeedline_4303_initialized;
class EffectSpeedLine_4303 : public Active
{
public:
    EffectSpeedLine_4303(int x, int y) : Active(x, y, EffectSpeedLine_4303_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_SpeedLine", 16);
#endif
        this->animations = &anim_effectspeedline_4303;
        if (!anim_effectspeedline_4303_initialized) {
            anim_effectspeedline_4303_initialized = true;
            images_effectspeedline_4303_0_0[0] = get_internal_image(13399);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectspeedline_4303(int x, int y)
{
    return new (Active::pool.create()) EffectSpeedLine_4303(x, y);
}
static Image* images_enemyorb2_4304_0_0[1];
static Direction direction_enemyorb2_4304_0_0 = {0, 50, 50, 0, 1, images_enemyorb2_4304_0_0, 1};
static Animation anim_enemyorb2_4304_0 = {&direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, NULL, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0, &direction_enemyorb2_4304_0_0};
static Animation * anim_array_enemyorb2_4304[1] = {&anim_enemyorb2_4304_0};
static Animations anim_enemyorb2_4304 = {1, &anim_array_enemyorb2_4304[0]};
static bool anim_enemyorb2_4304_initialized;
class EnemyOrb2_4304 : public Active
{
public:
    EnemyOrb2_4304(int x, int y) : Active(x, y, EnemyOrb2_4304_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Orb 2", 11);
#endif
        this->animations = &anim_enemyorb2_4304;
        if (!anim_enemyorb2_4304_initialized) {
            anim_enemyorb2_4304_initialized = true;
            images_enemyorb2_4304_0_0[0] = get_internal_image(13401);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_enemyorb2_4304(int x, int y)
{
    return new (Active::pool.create()) EnemyOrb2_4304(x, y);
}
static Image* images_syntax_4305_0_0[2];
static Direction direction_syntax_4305_0_0 = {0, 25, 25, 0, -1, images_syntax_4305_0_0, 2};
static Animation anim_syntax_4305_0 = {&direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, NULL, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0, &direction_syntax_4305_0_0};
static Animation * anim_array_syntax_4305[1] = {&anim_syntax_4305_0};
static Animations anim_syntax_4305 = {1, &anim_array_syntax_4305[0]};
static bool anim_syntax_4305_initialized;
class Syntax_4305 : public Active
{
public:
    Syntax_4305(int x, int y) : Active(x, y, Syntax_4305_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Syntax", 6);
#endif
        this->animations = &anim_syntax_4305;
        if (!anim_syntax_4305_initialized) {
            anim_syntax_4305_initialized = true;
            images_syntax_4305_0_0[0] = get_internal_image(13405);
            images_syntax_4305_0_0[1] = get_internal_image(13408);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 9999);
        alterables->values.set(5, -4);
    }
};
FrameObject * create_syntax_4305(int x, int y)
{
    return new (Active::pool.create()) Syntax_4305(x, y);
}
static Image* images_bosscancerforcehandtop_4306_0_0[1];
static Direction direction_bosscancerforcehandtop_4306_0_0 = {0, 50, 50, 0, 1, images_bosscancerforcehandtop_4306_0_0, 1};
static Image* images_bosscancerforcehandtop_4306_0_8[4];
static Direction direction_bosscancerforcehandtop_4306_0_8 = {8, 90, 90, 0, -1, images_bosscancerforcehandtop_4306_0_8, 4};
static Animation anim_bosscancerforcehandtop_4306_0 = {&direction_bosscancerforcehandtop_4306_0_0, &direction_bosscancerforcehandtop_4306_0_0, &direction_bosscancerforcehandtop_4306_0_0, &direction_bosscancerforcehandtop_4306_0_0, NULL, &direction_bosscancerforcehandtop_4306_0_8, &direction_bosscancerforcehandtop_4306_0_8, &direction_bosscancerforcehandtop_4306_0_8, &direction_bosscancerforcehandtop_4306_0_8, &direction_bosscancerforcehandtop_4306_0_8, &direction_bosscancerforcehandtop_4306_0_8, &direction_bosscancerforcehandtop_4306_0_8, &direction_bosscancerforcehandtop_4306_0_8, &direction_bosscancerforcehandtop_4306_0_8, &direction_bosscancerforcehandtop_4306_0_8, &direction_bosscancerforcehandtop_4306_0_8, &direction_bosscancerforcehandtop_4306_0_8, &direction_bosscancerforcehandtop_4306_0_8, &direction_bosscancerforcehandtop_4306_0_8, &direction_bosscancerforcehandtop_4306_0_8, NULL, &direction_bosscancerforcehandtop_4306_0_0, &direction_bosscancerforcehandtop_4306_0_0, &direction_bosscancerforcehandtop_4306_0_0, &direction_bosscancerforcehandtop_4306_0_0, &direction_bosscancerforcehandtop_4306_0_0, &direction_bosscancerforcehandtop_4306_0_0, &direction_bosscancerforcehandtop_4306_0_0, &direction_bosscancerforcehandtop_4306_0_0, &direction_bosscancerforcehandtop_4306_0_0, &direction_bosscancerforcehandtop_4306_0_0, &direction_bosscancerforcehandtop_4306_0_0};
static Image* images_bosscancerforcehandtop_4306_7_0[2];
static Direction direction_bosscancerforcehandtop_4306_7_0 = {0, 50, 50, 0, -1, images_bosscancerforcehandtop_4306_7_0, 2};
static Animation anim_bosscancerforcehandtop_4306_7 = {&direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, NULL, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0, &direction_bosscancerforcehandtop_4306_7_0};
static Animation * anim_array_bosscancerforcehandtop_4306[8] = {&anim_bosscancerforcehandtop_4306_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosscancerforcehandtop_4306_7};
static Animations anim_bosscancerforcehandtop_4306 = {8, &anim_array_bosscancerforcehandtop_4306[0]};
static bool anim_bosscancerforcehandtop_4306_initialized;
class BossCancerForceHandTop_4306 : public Active
{
public:
    BossCancerForceHandTop_4306(int x, int y) : Active(x, y, BossCancerForceHandTop_4306_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CancerForceHandTop", 23);
#endif
        this->animations = &anim_bosscancerforcehandtop_4306;
        if (!anim_bosscancerforcehandtop_4306_initialized) {
            anim_bosscancerforcehandtop_4306_initialized = true;
            images_bosscancerforcehandtop_4306_0_0[0] = get_internal_image(13415);
            images_bosscancerforcehandtop_4306_0_8[0] = get_internal_image(13456);
            images_bosscancerforcehandtop_4306_0_8[1] = get_internal_image(13462);
            images_bosscancerforcehandtop_4306_0_8[2] = get_internal_image(13463);
            images_bosscancerforcehandtop_4306_0_8[3] = get_internal_image(13464);
            images_bosscancerforcehandtop_4306_7_0[0] = get_internal_image(13528);
            images_bosscancerforcehandtop_4306_7_0[1] = get_internal_image(13415);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 180);
    }
};
FrameObject * create_bosscancerforcehandtop_4306(int x, int y)
{
    return new (Active::pool.create()) BossCancerForceHandTop_4306(x, y);
}
static Image* images_bosscancerforcehandbottom_4307_0_0[1];
static Direction direction_bosscancerforcehandbottom_4307_0_0 = {0, 50, 50, 0, 1, images_bosscancerforcehandbottom_4307_0_0, 1};
static Image* images_bosscancerforcehandbottom_4307_0_8[4];
static Direction direction_bosscancerforcehandbottom_4307_0_8 = {8, 90, 90, 0, -1, images_bosscancerforcehandbottom_4307_0_8, 4};
static Animation anim_bosscancerforcehandbottom_4307_0 = {&direction_bosscancerforcehandbottom_4307_0_0, &direction_bosscancerforcehandbottom_4307_0_0, &direction_bosscancerforcehandbottom_4307_0_0, &direction_bosscancerforcehandbottom_4307_0_0, NULL, &direction_bosscancerforcehandbottom_4307_0_8, &direction_bosscancerforcehandbottom_4307_0_8, &direction_bosscancerforcehandbottom_4307_0_8, &direction_bosscancerforcehandbottom_4307_0_8, &direction_bosscancerforcehandbottom_4307_0_8, &direction_bosscancerforcehandbottom_4307_0_8, &direction_bosscancerforcehandbottom_4307_0_8, &direction_bosscancerforcehandbottom_4307_0_8, &direction_bosscancerforcehandbottom_4307_0_8, &direction_bosscancerforcehandbottom_4307_0_8, &direction_bosscancerforcehandbottom_4307_0_8, &direction_bosscancerforcehandbottom_4307_0_8, &direction_bosscancerforcehandbottom_4307_0_8, &direction_bosscancerforcehandbottom_4307_0_8, &direction_bosscancerforcehandbottom_4307_0_8, NULL, &direction_bosscancerforcehandbottom_4307_0_0, &direction_bosscancerforcehandbottom_4307_0_0, &direction_bosscancerforcehandbottom_4307_0_0, &direction_bosscancerforcehandbottom_4307_0_0, &direction_bosscancerforcehandbottom_4307_0_0, &direction_bosscancerforcehandbottom_4307_0_0, &direction_bosscancerforcehandbottom_4307_0_0, &direction_bosscancerforcehandbottom_4307_0_0, &direction_bosscancerforcehandbottom_4307_0_0, &direction_bosscancerforcehandbottom_4307_0_0, &direction_bosscancerforcehandbottom_4307_0_0};
static Image* images_bosscancerforcehandbottom_4307_7_0[2];
static Direction direction_bosscancerforcehandbottom_4307_7_0 = {0, 50, 50, 0, -1, images_bosscancerforcehandbottom_4307_7_0, 2};
static Animation anim_bosscancerforcehandbottom_4307_7 = {&direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, NULL, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0, &direction_bosscancerforcehandbottom_4307_7_0};
static Animation * anim_array_bosscancerforcehandbottom_4307[8] = {&anim_bosscancerforcehandbottom_4307_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosscancerforcehandbottom_4307_7};
static Animations anim_bosscancerforcehandbottom_4307 = {8, &anim_array_bosscancerforcehandbottom_4307[0]};
static bool anim_bosscancerforcehandbottom_4307_initialized;
class BossCancerForceHandBottom_4307 : public Active
{
public:
    BossCancerForceHandBottom_4307(int x, int y) : Active(x, y, BossCancerForceHandBottom_4307_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CancerForceHandBottom", 26);
#endif
        this->animations = &anim_bosscancerforcehandbottom_4307;
        if (!anim_bosscancerforcehandbottom_4307_initialized) {
            anim_bosscancerforcehandbottom_4307_initialized = true;
            images_bosscancerforcehandbottom_4307_0_0[0] = get_internal_image(13415);
            images_bosscancerforcehandbottom_4307_0_8[0] = get_internal_image(13456);
            images_bosscancerforcehandbottom_4307_0_8[1] = get_internal_image(13462);
            images_bosscancerforcehandbottom_4307_0_8[2] = get_internal_image(13463);
            images_bosscancerforcehandbottom_4307_0_8[3] = get_internal_image(13464);
            images_bosscancerforcehandbottom_4307_7_0[0] = get_internal_image(13528);
            images_bosscancerforcehandbottom_4307_7_0[1] = get_internal_image(13415);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 180);
    }
};
FrameObject * create_bosscancerforcehandbottom_4307(int x, int y)
{
    return new (Active::pool.create()) BossCancerForceHandBottom_4307(x, y);
}
static Image* images_bosscancerforceclawtop1_4308_0_0[1];
static Direction direction_bosscancerforceclawtop1_4308_0_0 = {0, 50, 50, 0, 1, images_bosscancerforceclawtop1_4308_0_0, 1};
static Animation anim_bosscancerforceclawtop1_4308_0 = {&direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, NULL, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0, &direction_bosscancerforceclawtop1_4308_0_0};
static Image* images_bosscancerforceclawtop1_4308_7_0[2];
static Direction direction_bosscancerforceclawtop1_4308_7_0 = {0, 50, 50, 0, -1, images_bosscancerforceclawtop1_4308_7_0, 2};
static Animation anim_bosscancerforceclawtop1_4308_7 = {&direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, NULL, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0, &direction_bosscancerforceclawtop1_4308_7_0};
static Animation * anim_array_bosscancerforceclawtop1_4308[8] = {&anim_bosscancerforceclawtop1_4308_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosscancerforceclawtop1_4308_7};
static Animations anim_bosscancerforceclawtop1_4308 = {8, &anim_array_bosscancerforceclawtop1_4308[0]};
static bool anim_bosscancerforceclawtop1_4308_initialized;
class BossCancerForceClawTop1_4308 : public Active
{
public:
    BossCancerForceClawTop1_4308(int x, int y) : Active(x, y, BossCancerForceClawTop1_4308_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CancerForceClawTop 1", 25);
#endif
        this->animations = &anim_bosscancerforceclawtop1_4308;
        if (!anim_bosscancerforceclawtop1_4308_initialized) {
            anim_bosscancerforceclawtop1_4308_initialized = true;
            images_bosscancerforceclawtop1_4308_0_0[0] = get_internal_image(13465);
            images_bosscancerforceclawtop1_4308_7_0[0] = get_internal_image(13527);
            images_bosscancerforceclawtop1_4308_7_0[1] = get_internal_image(13465);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosscancerforceclawtop1_4308(int x, int y)
{
    return new (Active::pool.create()) BossCancerForceClawTop1_4308(x, y);
}
static Image* images_bosscancerforceclawbottom1_4309_0_0[1];
static Direction direction_bosscancerforceclawbottom1_4309_0_0 = {0, 50, 50, 0, 1, images_bosscancerforceclawbottom1_4309_0_0, 1};
static Animation anim_bosscancerforceclawbottom1_4309_0 = {&direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, NULL, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0, &direction_bosscancerforceclawbottom1_4309_0_0};
static Image* images_bosscancerforceclawbottom1_4309_7_0[2];
static Direction direction_bosscancerforceclawbottom1_4309_7_0 = {0, 50, 50, 0, -1, images_bosscancerforceclawbottom1_4309_7_0, 2};
static Animation anim_bosscancerforceclawbottom1_4309_7 = {&direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, NULL, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0, &direction_bosscancerforceclawbottom1_4309_7_0};
static Animation * anim_array_bosscancerforceclawbottom1_4309[8] = {&anim_bosscancerforceclawbottom1_4309_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosscancerforceclawbottom1_4309_7};
static Animations anim_bosscancerforceclawbottom1_4309 = {8, &anim_array_bosscancerforceclawbottom1_4309[0]};
static bool anim_bosscancerforceclawbottom1_4309_initialized;
class BossCancerForceClawBottom1_4309 : public Active
{
public:
    BossCancerForceClawBottom1_4309(int x, int y) : Active(x, y, BossCancerForceClawBottom1_4309_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CancerForceClawBottom 1", 28);
#endif
        this->animations = &anim_bosscancerforceclawbottom1_4309;
        if (!anim_bosscancerforceclawbottom1_4309_initialized) {
            anim_bosscancerforceclawbottom1_4309_initialized = true;
            images_bosscancerforceclawbottom1_4309_0_0[0] = get_internal_image(13465);
            images_bosscancerforceclawbottom1_4309_7_0[0] = get_internal_image(13527);
            images_bosscancerforceclawbottom1_4309_7_0[1] = get_internal_image(13465);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosscancerforceclawbottom1_4309(int x, int y)
{
    return new (Active::pool.create()) BossCancerForceClawBottom1_4309(x, y);
}
static Image* images_bosscancerforceclawtop2_4310_0_0[1];
static Direction direction_bosscancerforceclawtop2_4310_0_0 = {0, 50, 50, 0, 1, images_bosscancerforceclawtop2_4310_0_0, 1};
static Animation anim_bosscancerforceclawtop2_4310_0 = {&direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, NULL, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0, &direction_bosscancerforceclawtop2_4310_0_0};
static Image* images_bosscancerforceclawtop2_4310_7_0[2];
static Direction direction_bosscancerforceclawtop2_4310_7_0 = {0, 50, 50, 0, -1, images_bosscancerforceclawtop2_4310_7_0, 2};
static Animation anim_bosscancerforceclawtop2_4310_7 = {&direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, NULL, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0, &direction_bosscancerforceclawtop2_4310_7_0};
static Animation * anim_array_bosscancerforceclawtop2_4310[8] = {&anim_bosscancerforceclawtop2_4310_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosscancerforceclawtop2_4310_7};
static Animations anim_bosscancerforceclawtop2_4310 = {8, &anim_array_bosscancerforceclawtop2_4310[0]};
static bool anim_bosscancerforceclawtop2_4310_initialized;
class BossCancerForceClawTop2_4310 : public Active
{
public:
    BossCancerForceClawTop2_4310(int x, int y) : Active(x, y, BossCancerForceClawTop2_4310_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CancerForceClawTop 2", 25);
#endif
        this->animations = &anim_bosscancerforceclawtop2_4310;
        if (!anim_bosscancerforceclawtop2_4310_initialized) {
            anim_bosscancerforceclawtop2_4310_initialized = true;
            images_bosscancerforceclawtop2_4310_0_0[0] = get_internal_image(13489);
            images_bosscancerforceclawtop2_4310_7_0[0] = get_internal_image(13513);
            images_bosscancerforceclawtop2_4310_7_0[1] = get_internal_image(13489);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosscancerforceclawtop2_4310(int x, int y)
{
    return new (Active::pool.create()) BossCancerForceClawTop2_4310(x, y);
}
static Image* images_bosscancerforceclawbottom2_4311_0_0[1];
static Direction direction_bosscancerforceclawbottom2_4311_0_0 = {0, 50, 50, 0, 1, images_bosscancerforceclawbottom2_4311_0_0, 1};
static Animation anim_bosscancerforceclawbottom2_4311_0 = {&direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, NULL, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0, &direction_bosscancerforceclawbottom2_4311_0_0};
static Image* images_bosscancerforceclawbottom2_4311_7_0[2];
static Direction direction_bosscancerforceclawbottom2_4311_7_0 = {0, 50, 50, 0, -1, images_bosscancerforceclawbottom2_4311_7_0, 2};
static Animation anim_bosscancerforceclawbottom2_4311_7 = {&direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, NULL, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0, &direction_bosscancerforceclawbottom2_4311_7_0};
static Animation * anim_array_bosscancerforceclawbottom2_4311[8] = {&anim_bosscancerforceclawbottom2_4311_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosscancerforceclawbottom2_4311_7};
static Animations anim_bosscancerforceclawbottom2_4311 = {8, &anim_array_bosscancerforceclawbottom2_4311[0]};
static bool anim_bosscancerforceclawbottom2_4311_initialized;
class BossCancerForceClawBottom2_4311 : public Active
{
public:
    BossCancerForceClawBottom2_4311(int x, int y) : Active(x, y, BossCancerForceClawBottom2_4311_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CancerForceClawBottom 2", 28);
#endif
        this->animations = &anim_bosscancerforceclawbottom2_4311;
        if (!anim_bosscancerforceclawbottom2_4311_initialized) {
            anim_bosscancerforceclawbottom2_4311_initialized = true;
            images_bosscancerforceclawbottom2_4311_0_0[0] = get_internal_image(13489);
            images_bosscancerforceclawbottom2_4311_7_0[0] = get_internal_image(13513);
            images_bosscancerforceclawbottom2_4311_7_0[1] = get_internal_image(13489);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosscancerforceclawbottom2_4311(int x, int y)
{
    return new (Active::pool.create()) BossCancerForceClawBottom2_4311(x, y);
}
static Image* images_bosscancerforcehead_4312_0_0[8];
static Direction direction_bosscancerforcehead_4312_0_0 = {0, 0, 0, 0, 1, images_bosscancerforcehead_4312_0_0, 8};
static Image* images_bosscancerforcehead_4312_0_1[8];
static Direction direction_bosscancerforcehead_4312_0_1 = {1, 0, 0, 0, 1, images_bosscancerforcehead_4312_0_1, 8};
static Animation anim_bosscancerforcehead_4312_0 = {&direction_bosscancerforcehead_4312_0_0, &direction_bosscancerforcehead_4312_0_1, &direction_bosscancerforcehead_4312_0_1, &direction_bosscancerforcehead_4312_0_1, &direction_bosscancerforcehead_4312_0_1, &direction_bosscancerforcehead_4312_0_1, &direction_bosscancerforcehead_4312_0_1, &direction_bosscancerforcehead_4312_0_1, &direction_bosscancerforcehead_4312_0_1, &direction_bosscancerforcehead_4312_0_1, &direction_bosscancerforcehead_4312_0_1, &direction_bosscancerforcehead_4312_0_1, &direction_bosscancerforcehead_4312_0_1, &direction_bosscancerforcehead_4312_0_1, &direction_bosscancerforcehead_4312_0_1, &direction_bosscancerforcehead_4312_0_1, &direction_bosscancerforcehead_4312_0_1, &direction_bosscancerforcehead_4312_0_0, &direction_bosscancerforcehead_4312_0_0, &direction_bosscancerforcehead_4312_0_0, &direction_bosscancerforcehead_4312_0_0, &direction_bosscancerforcehead_4312_0_0, &direction_bosscancerforcehead_4312_0_0, &direction_bosscancerforcehead_4312_0_0, &direction_bosscancerforcehead_4312_0_0, &direction_bosscancerforcehead_4312_0_0, &direction_bosscancerforcehead_4312_0_0, &direction_bosscancerforcehead_4312_0_0, &direction_bosscancerforcehead_4312_0_0, &direction_bosscancerforcehead_4312_0_0, &direction_bosscancerforcehead_4312_0_0, &direction_bosscancerforcehead_4312_0_0};
static Image* images_bosscancerforcehead_4312_7_0[2];
static Direction direction_bosscancerforcehead_4312_7_0 = {0, 50, 50, 0, -1, images_bosscancerforcehead_4312_7_0, 2};
static Animation anim_bosscancerforcehead_4312_7 = {&direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, NULL, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0, &direction_bosscancerforcehead_4312_7_0};
static Animation * anim_array_bosscancerforcehead_4312[8] = {&anim_bosscancerforcehead_4312_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosscancerforcehead_4312_7};
static Animations anim_bosscancerforcehead_4312 = {8, &anim_array_bosscancerforcehead_4312[0]};
static bool anim_bosscancerforcehead_4312_initialized;
class BossCancerForceHead_4312 : public Active
{
public:
    BossCancerForceHead_4312(int x, int y) : Active(x, y, BossCancerForceHead_4312_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_CancerForceHead", 20);
#endif
        this->animations = &anim_bosscancerforcehead_4312;
        if (!anim_bosscancerforcehead_4312_initialized) {
            anim_bosscancerforcehead_4312_initialized = true;
            images_bosscancerforcehead_4312_0_0[0] = get_internal_image(13526);
            images_bosscancerforcehead_4312_0_0[1] = get_internal_image(13525);
            images_bosscancerforcehead_4312_0_0[2] = get_internal_image(13524);
            images_bosscancerforcehead_4312_0_0[3] = get_internal_image(13523);
            images_bosscancerforcehead_4312_0_0[4] = get_internal_image(13514);
            images_bosscancerforcehead_4312_0_0[5] = get_internal_image(13512);
            images_bosscancerforcehead_4312_0_0[6] = get_internal_image(13511);
            images_bosscancerforcehead_4312_0_0[7] = get_internal_image(13510);
            images_bosscancerforcehead_4312_0_1[0] = get_internal_image(13490);
            images_bosscancerforcehead_4312_0_1[1] = get_internal_image(2862);
            images_bosscancerforcehead_4312_0_1[2] = get_internal_image(3320);
            images_bosscancerforcehead_4312_0_1[3] = get_internal_image(3326);
            images_bosscancerforcehead_4312_0_1[4] = get_internal_image(3327);
            images_bosscancerforcehead_4312_0_1[5] = get_internal_image(3330);
            images_bosscancerforcehead_4312_0_1[6] = get_internal_image(3332);
            images_bosscancerforcehead_4312_0_1[7] = get_internal_image(3863);
            images_bosscancerforcehead_4312_7_0[0] = get_internal_image(13490);
            images_bosscancerforcehead_4312_7_0[1] = get_internal_image(13526);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1200);
        alterables->values.set(6, 1);
        alterables->values.set(11, -60);
        alterables->values.set(12, 1200);
    }
};
FrameObject * create_bosscancerforcehead_4312(int x, int y)
{
    return new (Active::pool.create()) BossCancerForceHead_4312(x, y);
}
static Image* images_playerairplane_4313_0_0[4];
static Direction direction_playerairplane_4313_0_0 = {0, 50, 50, 0, -1, images_playerairplane_4313_0_0, 4};
static Image* images_playerairplane_4313_0_1[4];
static Direction direction_playerairplane_4313_0_1 = {1, 50, 50, 0, -1, images_playerairplane_4313_0_1, 4};
static Image* images_playerairplane_4313_0_2[4];
static Direction direction_playerairplane_4313_0_2 = {2, 50, 50, 0, -1, images_playerairplane_4313_0_2, 4};
static Image* images_playerairplane_4313_0_30[4];
static Direction direction_playerairplane_4313_0_30 = {30, 50, 50, 0, -1, images_playerairplane_4313_0_30, 4};
static Image* images_playerairplane_4313_0_31[4];
static Direction direction_playerairplane_4313_0_31 = {31, 50, 50, 0, -1, images_playerairplane_4313_0_31, 4};
static Animation anim_playerairplane_4313_0 = {&direction_playerairplane_4313_0_0, &direction_playerairplane_4313_0_1, &direction_playerairplane_4313_0_2, &direction_playerairplane_4313_0_2, &direction_playerairplane_4313_0_2, &direction_playerairplane_4313_0_2, &direction_playerairplane_4313_0_2, &direction_playerairplane_4313_0_2, &direction_playerairplane_4313_0_2, &direction_playerairplane_4313_0_2, &direction_playerairplane_4313_0_2, &direction_playerairplane_4313_0_2, &direction_playerairplane_4313_0_2, &direction_playerairplane_4313_0_2, &direction_playerairplane_4313_0_2, &direction_playerairplane_4313_0_2, NULL, &direction_playerairplane_4313_0_30, &direction_playerairplane_4313_0_30, &direction_playerairplane_4313_0_30, &direction_playerairplane_4313_0_30, &direction_playerairplane_4313_0_30, &direction_playerairplane_4313_0_30, &direction_playerairplane_4313_0_30, &direction_playerairplane_4313_0_30, &direction_playerairplane_4313_0_30, &direction_playerairplane_4313_0_30, &direction_playerairplane_4313_0_30, &direction_playerairplane_4313_0_30, &direction_playerairplane_4313_0_30, &direction_playerairplane_4313_0_30, &direction_playerairplane_4313_0_31};
static Image* images_playerairplane_4313_7_0[4];
static Direction direction_playerairplane_4313_7_0 = {0, 50, 50, 0, -1, images_playerairplane_4313_7_0, 4};
static Image* images_playerairplane_4313_7_1[4];
static Direction direction_playerairplane_4313_7_1 = {1, 50, 50, 0, -1, images_playerairplane_4313_7_1, 4};
static Image* images_playerairplane_4313_7_2[4];
static Direction direction_playerairplane_4313_7_2 = {2, 50, 50, 0, -1, images_playerairplane_4313_7_2, 4};
static Image* images_playerairplane_4313_7_24[4];
static Direction direction_playerairplane_4313_7_24 = {24, 50, 50, 0, -1, images_playerairplane_4313_7_24, 4};
static Image* images_playerairplane_4313_7_30[4];
static Direction direction_playerairplane_4313_7_30 = {30, 50, 50, 0, -1, images_playerairplane_4313_7_30, 4};
static Image* images_playerairplane_4313_7_31[4];
static Direction direction_playerairplane_4313_7_31 = {31, 50, 50, 0, -1, images_playerairplane_4313_7_31, 4};
static Animation anim_playerairplane_4313_7 = {&direction_playerairplane_4313_7_0, &direction_playerairplane_4313_7_1, &direction_playerairplane_4313_7_2, &direction_playerairplane_4313_7_2, &direction_playerairplane_4313_7_2, &direction_playerairplane_4313_7_2, &direction_playerairplane_4313_7_2, &direction_playerairplane_4313_7_2, &direction_playerairplane_4313_7_2, &direction_playerairplane_4313_7_2, &direction_playerairplane_4313_7_2, &direction_playerairplane_4313_7_2, &direction_playerairplane_4313_7_2, NULL, &direction_playerairplane_4313_7_24, &direction_playerairplane_4313_7_24, &direction_playerairplane_4313_7_24, &direction_playerairplane_4313_7_24, &direction_playerairplane_4313_7_24, &direction_playerairplane_4313_7_24, &direction_playerairplane_4313_7_24, &direction_playerairplane_4313_7_24, &direction_playerairplane_4313_7_24, &direction_playerairplane_4313_7_24, &direction_playerairplane_4313_7_24, &direction_playerairplane_4313_7_24, &direction_playerairplane_4313_7_24, NULL, &direction_playerairplane_4313_7_30, &direction_playerairplane_4313_7_30, &direction_playerairplane_4313_7_30, &direction_playerairplane_4313_7_31};
static Animation * anim_array_playerairplane_4313[8] = {&anim_playerairplane_4313_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerairplane_4313_7};
static Animations anim_playerairplane_4313 = {8, &anim_array_playerairplane_4313[0]};
static bool anim_playerairplane_4313_initialized;
class PlayerAirplane_4313 : public Active
{
public:
    PlayerAirplane_4313(int x, int y) : Active(x, y, PlayerAirplane_4313_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Airplane", 15);
#endif
        this->animations = &anim_playerairplane_4313;
        if (!anim_playerairplane_4313_initialized) {
            anim_playerairplane_4313_initialized = true;
            images_playerairplane_4313_0_0[0] = get_internal_image(6973);
            images_playerairplane_4313_0_0[1] = get_internal_image(6977);
            images_playerairplane_4313_0_0[2] = get_internal_image(8381);
            images_playerairplane_4313_0_0[3] = get_internal_image(7054);
            images_playerairplane_4313_0_1[0] = get_internal_image(8278);
            images_playerairplane_4313_0_1[1] = get_internal_image(8380);
            images_playerairplane_4313_0_1[2] = get_internal_image(8384);
            images_playerairplane_4313_0_1[3] = get_internal_image(8383);
            images_playerairplane_4313_0_2[0] = get_internal_image(8279);
            images_playerairplane_4313_0_2[1] = get_internal_image(8860);
            images_playerairplane_4313_0_2[2] = get_internal_image(8386);
            images_playerairplane_4313_0_2[3] = get_internal_image(8387);
            images_playerairplane_4313_0_30[0] = get_internal_image(7788);
            images_playerairplane_4313_0_30[1] = get_internal_image(8390);
            images_playerairplane_4313_0_30[2] = get_internal_image(8895);
            images_playerairplane_4313_0_30[3] = get_internal_image(8391);
            images_playerairplane_4313_0_31[0] = get_internal_image(8280);
            images_playerairplane_4313_0_31[1] = get_internal_image(8281);
            images_playerairplane_4313_0_31[2] = get_internal_image(8307);
            images_playerairplane_4313_0_31[3] = get_internal_image(8319);
            images_playerairplane_4313_7_0[0] = get_internal_image(6981);
            images_playerairplane_4313_7_0[1] = get_internal_image(8000);
            images_playerairplane_4313_7_0[2] = get_internal_image(8008);
            images_playerairplane_4313_7_0[3] = get_internal_image(7789);
            images_playerairplane_4313_7_1[0] = get_internal_image(6767);
            images_playerairplane_4313_7_1[1] = get_internal_image(8154);
            images_playerairplane_4313_7_1[2] = get_internal_image(8193);
            images_playerairplane_4313_7_1[3] = get_internal_image(8239);
            images_playerairplane_4313_7_2[0] = get_internal_image(6772);
            images_playerairplane_4313_7_2[1] = get_internal_image(8159);
            images_playerairplane_4313_7_2[2] = get_internal_image(8194);
            images_playerairplane_4313_7_2[3] = get_internal_image(8238);
            images_playerairplane_4313_7_24[0] = get_internal_image(6973);
            images_playerairplane_4313_7_24[1] = get_internal_image(6977);
            images_playerairplane_4313_7_24[2] = get_internal_image(7031);
            images_playerairplane_4313_7_24[3] = get_internal_image(7054);
            images_playerairplane_4313_7_30[0] = get_internal_image(7993);
            images_playerairplane_4313_7_30[1] = get_internal_image(8190);
            images_playerairplane_4313_7_30[2] = get_internal_image(8191);
            images_playerairplane_4313_7_30[3] = get_internal_image(8237);
            images_playerairplane_4313_7_31[0] = get_internal_image(6773);
            images_playerairplane_4313_7_31[1] = get_internal_image(8180);
            images_playerairplane_4313_7_31[2] = get_internal_image(8192);
            images_playerairplane_4313_7_31[3] = get_internal_image(8236);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playerairplane_4313(int x, int y)
{
    return new (Active::pool.create()) PlayerAirplane_4313(x, y);
}
class GUIDistance_4314 : public Counter
{
public:
    GUIDistance_4314(int x, int y) : Counter(x, y, GUIDistance_4314_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Distance", 12);
#endif
        flags &= ~SCROLL;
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
        set(6000);
    }
};
FrameObject * create_guidistance_4314(int x, int y)
{
    return new (Counter::pool.create()) GUIDistance_4314(x, y);
}
static Image* images_guimeters_4315_0_0[1];
static Direction direction_guimeters_4315_0_0 = {0, 50, 50, 0, 1, images_guimeters_4315_0_0, 1};
static Image* images_guimeters_4315_0_8[1];
static Direction direction_guimeters_4315_0_8 = {8, 50, 50, 0, 1, images_guimeters_4315_0_8, 1};
static Animation anim_guimeters_4315_0 = {&direction_guimeters_4315_0_0, &direction_guimeters_4315_0_0, &direction_guimeters_4315_0_0, &direction_guimeters_4315_0_0, NULL, &direction_guimeters_4315_0_8, &direction_guimeters_4315_0_8, &direction_guimeters_4315_0_8, &direction_guimeters_4315_0_8, &direction_guimeters_4315_0_8, &direction_guimeters_4315_0_8, &direction_guimeters_4315_0_8, &direction_guimeters_4315_0_8, &direction_guimeters_4315_0_8, &direction_guimeters_4315_0_8, &direction_guimeters_4315_0_8, &direction_guimeters_4315_0_8, &direction_guimeters_4315_0_8, &direction_guimeters_4315_0_8, &direction_guimeters_4315_0_8, NULL, &direction_guimeters_4315_0_0, &direction_guimeters_4315_0_0, &direction_guimeters_4315_0_0, &direction_guimeters_4315_0_0, &direction_guimeters_4315_0_0, &direction_guimeters_4315_0_0, &direction_guimeters_4315_0_0, &direction_guimeters_4315_0_0, &direction_guimeters_4315_0_0, &direction_guimeters_4315_0_0, &direction_guimeters_4315_0_0};
static Animation * anim_array_guimeters_4315[1] = {&anim_guimeters_4315_0};
static Animations anim_guimeters_4315 = {1, &anim_array_guimeters_4315[0]};
static bool anim_guimeters_4315_initialized;
class GUIMeters_4315 : public Active
{
public:
    GUIMeters_4315(int x, int y) : Active(x, y, GUIMeters_4315_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Meters", 10);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_guimeters_4315;
        if (!anim_guimeters_4315_initialized) {
            anim_guimeters_4315_initialized = true;
            images_guimeters_4315_0_0[0] = get_internal_image(13404);
            images_guimeters_4315_0_8[0] = get_internal_image(11918);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 5920);
        alterables->values.set(1, 5500);
        alterables->values.set(2, 3800);
        alterables->values.set(3, 4200);
        alterables->values.set(4, 2000);
        alterables->values.set(5, 1025);
    }
};
FrameObject * create_guimeters_4315(int x, int y)
{
    return new (Active::pool.create()) GUIMeters_4315(x, y);
}
class SubtitleData_4316 : public Text
{
public:
    SubtitleData_4316(int x, int y) : Text(x, y, SubtitleData_4316_type)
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
        add_line(std::string("ZAO: Alright. While you're driving my tank, I only have two rules...", 68));
        add_line(std::string("ZAO: Aim... and fire!", 21));
        create_alterables();
    }
};
FrameObject * create_subtitledata_4316(int x, int y)
{
    return new (Text::pool.create()) SubtitleData_4316(x, y);
}
class QuickBackdrop_4317 : public QuickBackdrop
{
public:
    QuickBackdrop_4317(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 640;
        height = 855;
        image = get_internal_image(4803);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_4317(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_4317(x, y);
}
class QuickBackdrop2_4318 : public QuickBackdrop
{
public:
    QuickBackdrop2_4318(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 640;
        height = 240;
        image = get_internal_image(6811);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop2_4318(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop2_4318(x, y);
}
class QuickBackdrop3_4319 : public QuickBackdrop
{
public:
    QuickBackdrop3_4319(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 640;
        height = 480;
        image = get_internal_image(11039);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop3_4319(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop3_4319(x, y);
}
class IntroSky_4320 : public Backdrop
{
public:
    IntroSky_4320(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("IntroSky", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_INTROSKY
        manager.frame->back_instances[BACK_ID_INTROSKY].push_back(this);
#endif
        image = get_internal_image(7537);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_introsky_4320(int x, int y)
{
    return new (Backdrop::pool.create()) IntroSky_4320(x, y);
}
class CreditsClouds2_4322 : public SystemBox
{
public:
    CreditsClouds2_4322(int x, int y) : SystemBox(x, y, CreditsClouds2_4322_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Credits_Clouds 2", 16);
#endif
        flags |= BACKGROUND;
        width = 192;
        height = 297;
        image = get_internal_image(6810);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_creditsclouds2_4322(int x, int y)
{
    return new (SystemBox::pool.create()) CreditsClouds2_4322(x, y);
}
class CreditsClouds4_4323 : public SystemBox
{
public:
    CreditsClouds4_4323(int x, int y) : SystemBox(x, y, CreditsClouds4_4323_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Credits_Clouds 4", 16);
#endif
        flags |= BACKGROUND;
        width = 192;
        height = 297;
        image = get_internal_image(6813);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_creditsclouds4_4323(int x, int y)
{
    return new (SystemBox::pool.create()) CreditsClouds4_4323(x, y);
}
class CreditsClouds1_4324 : public SystemBox
{
public:
    CreditsClouds1_4324(int x, int y) : SystemBox(x, y, CreditsClouds1_4324_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Credits_Clouds 1", 16);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 594;
        image = get_internal_image(6757);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_creditsclouds1_4324(int x, int y)
{
    return new (SystemBox::pool.create()) CreditsClouds1_4324(x, y);
}
class CreditsClouds3_4325 : public SystemBox
{
public:
    CreditsClouds3_4325(int x, int y) : SystemBox(x, y, CreditsClouds3_4325_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Credits_Clouds 3", 16);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 594;
        image = get_internal_image(6812);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_creditsclouds3_4325(int x, int y)
{
    return new (SystemBox::pool.create()) CreditsClouds3_4325(x, y);
}
static Image* images_active_4326_0_0[1];
static Direction direction_active_4326_0_0 = {0, 50, 50, 0, 1, images_active_4326_0_0, 1};
static Animation anim_active_4326_0 = {&direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, NULL, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0, &direction_active_4326_0_0};
static Animation * anim_array_active_4326[1] = {&anim_active_4326_0};
static Animations anim_active_4326 = {1, &anim_array_active_4326[0]};
static bool anim_active_4326_initialized;
class Active_4326 : public Active
{
public:
    Active_4326(int x, int y) : Active(x, y, Active_4326_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_active_4326;
        if (!anim_active_4326_initialized) {
            anim_active_4326_initialized = true;
            images_active_4326_0_0[0] = get_internal_image(862);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active_4326(int x, int y)
{
    return new (Active::pool.create()) Active_4326(x, y);
}
class CreditsList_4327 : public Text
{
public:
    CreditsList_4327(int x, int y) : Text(x, y, CreditsList_4327_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Credits_List", 12);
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
        add_line(std::string("                   CAST\r\n          (in order of appearance)\r\n\r\n\r\n\r\n\r\n\r\nLord Brevon             Alexander Barriga\r\n\r\n\r\n\r\n\r\nKing of Shuigang        Jason Lord\r\n\r\n\r\n\r\n\r\nPrince Dail             Sean Chiplock\r\n\r\n\r\n\r\n\r\nThe Royal Magister      Edwyn Tiong\r\n\r\n\r\n\r\n\r\nLilac                   Dawn Michelle Bennett\r\n\r\n\r\n\r\n\r\nCarol                   Amanda Lott\r\n\r\n\r\n\r\n\r\nSerpentine              Jason Lord\r\n\r\n\r\n\r\n\r\nTorque                  Patrick Seymour\r\n\r\n\r\n\r\n\r\nGeneral Gong            Jason Lord\r\n\r\n\r\n\r\n\r\nNeera Li                Ashlyn Selich\r\n\r\n\r\n\r\n\r\nSpade                   Sean Chiplock\r\n\r\n\r\n\r\n\r\nMilla                   Aimee Smith\r\n\r\n\r\n\r\n\r\nBird Officer            Stephen DiDuro\r\n\r\n\r\n\r\n\r\nSyntax                  Victoria Vitti\r\n\r\n\r\n\r\n\r\nMayor Zao               Alejandro Saab\r\n\r\n\r\n\r\n\r\nRogue Warrior           Patrick Seymour\r\n\r\n\r\n\r\n\r\nScientist               Edwyn Tiong\r\n\r\n\r\n                 PIXEL ART\r\n                Carl Douglas\r\n               Matthew Weekes\r\n               PicsAndPixels\r\n               Stephen DiDuro\r\n\r\n\r\n            ADDITIONAL ARTWORK\r\n               Arnaud Tegny\r\n              Estela Gonzalez\r\n               Gashi-Gashi\r\n               Jordan Lange\r\n\r\n\r\n                   MUSIC\r\n       Leila Wilson, a.k.a. \"Woofle\"\r\n     Shane Ellis, a.k.a. \"Blue Warrior\"\r\n             Stephen DiDuro\r\n featuring vocals by Dawn Michelle Bennett\r\n\r\n\r\n               SOUND DESIGN\r\n               Akash Thakkar\r\n               Jordan Lange\r\n\r\n\r\n                 PHYSICS\r\n                 Damizean\r\n                 LarkSS\r\n                 MCKaosu\r\n\r\n\r\n          ADDITIONAL PROGRAMMING\r\n            Sara Jessica Leen", 1620));
        add_line(std::string("                 TESTING\r\nAdam C. Rauh            Adrian \"HDL\" Perez\r\nAlexander Killengray    Alexandre Peres\r\nAlexcee                 April Summers\r\nAzurestarline           Azurexdragon\r\nBeau Worth              Bloodknight\r\nBluecaterpillar         Buster918\r\nBrian Minner            Briand Christophe\r\nCandescence             Chris \"Chizu\" Green\r\nChristopher Lee         Cyphir\r\nDahel                   Daniel Herrera\r\nDarian Gonzalez         Darkdetective\r\nDouhneill               GalufBlackMage\r\nGearbox                 Gratisaritor\r\nHilmir Orn Hilmisson    Huw Adams\r\nHuzal                   J5\r\nJared Langlois          Joe Tennent\r\nJose A.\"Ren\" Ruiz       Kabopple\r\nKatie Anderson          Korv3k\r\nLoleriz                 Lupusam\r\nMabmoro                 Mark Sargent\r\nMCKaosu                 Merkules\r\nMetaltyrant             Michael Gonzales\r\nMichael James Pedroso   Nathan Lindstrom\r\nn00neimp0rtant          Odongdong\r\nOlivia Martin           Paulus1000\r\nPhantom Hammertoes      QuinnEbert\r\nRarefoil                Reika154\r\nRobert Altoft           Rodolfo Arizmendi\r\nRodrigopio              R.S. McClain\r\nSagi Abutbul            Sara Jessica Leen\r\nScialytic               Sean Willis\r\nSharkbait               Shiva\r\nSlyshishigami           SouthernCross\r\nSparks                  Stickman27\r\nSykodiamond             Talaan99\r\nTechokami               TheAncientWolf\r\nThe Butter Dragon       Theodore Trevor\r\nThiago C. \"maxi\"        Thomas Igoe\r\nThrasher08              Tiller\r\nTristan Turner          Tsonux\r\nVanyalosswen            Vauche\r\nVexusversion            VizardJeffhog\r\nWaffletiger             William Copley\r\nWilliam Heileman        Zero211\r\n\r\n\r\n      And an extra big Thank You to all\r\n      1,105 of our Kickstarter backers!\r\n\r\n\r\n               SPECIAL THANKS\r\n                 Clickteam\r\n               Celestial Tien\r\n               Falk Au Yeong\r\n                Aimee Smith\r\n                KaggyFilms\r\n             Alexander Normandy\r\n           Dawn Michelle Bennett\r\n                 Jason Lord\r\n              Patrick Seymour\r\n               Sean Chiplock\r\n               Victoria Vitti\r\n                Leila Wilson\r\n             Sara Jessica Leen\r\n               Jordan Lange\r\n                 MegaGWolf\r\n                Pause/Break\r\n                Gigaboots\r\n                  Sparks\r\n                 Kiwiggle\r\n                Ziyo Ling\r\n               Sonic Retro\r\n                  SFGHQ\r\n                TIGSource\r\n                 IndieDB\r\n             Florida Supercon\r\n              Indie Game Mag\r\n                  Valve\r\n\r\n\r\n               ...AND YOU!", 2592));
        create_alterables();
    }
};
FrameObject * create_creditslist_4327(int x, int y)
{
    return new (Text::pool.create()) CreditsList_4327(x, y);
}
class Message_4328 : public TextBlitter
{
public:
    Message_4328(int x, int y) : TextBlitter(x, y, Message_4328_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Message", 7);
#endif
        width = 360;
        height = 2500;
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
        set_text(std::string("                   CAST\r\n          (in order of appearance)\r\n\r\n\r\n\r\n\r\n\r\nLord Brevon             Alexander Normandy\r\n\r\n\r\n\r\n\r\nKing of Shuigang        Jason Lord\r\n\r\n\r\n\r\n\r\nPrince Dail             Sean Chiplock\r\n\r\n\r\n\r\n\r\nThe Royal Magister      Edwyn Tiong\r\n\r\n\r\n\r\n\r\nLilac                   Dawn Michelle Bennett\r\n\r\n\r\n\r\n\r\nCarol                   Amanda Lott\r\n\r\n\r\n\r\n\r\nSerpentine              Jason Lord\r\n\r\n\r\n\r\n\r\nTorque                  Patrick Seymour\r\n\r\n\r\n\r\n\r\nGeneral Gong            Jason Lord\r\n\r\n\r\n\r\n\r\nNeera Li                Ashlyn Selich\r\n\r\n\r\n\r\n\r\nSpade                   Sean Chiplock\r\n\r\n\r\n\r\n\r\nBird Officer            Stephen DiDuro\r\n\r\n\r\n\r\n\r\nMilla                   Aimee Smith\r\n\r\n\r\n\r\n\r\nSyntax                  Victoria Vitti\r\n\r\n\r\n\r\n\r\nMayor Zao               Alejandro Saab\r\n\r\n\r\n\r\n\r\nRogue Warrior           Patrick Seymour\r\n\r\n\r\n\r\n\r\nScientist               Edwyn Tiong", 863));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_message_4328(int x, int y)
{
    return new (TextBlitter::pool.create()) Message_4328(x, y);
}
class Message2_4329 : public TextBlitter
{
public:
    Message2_4329(int x, int y) : TextBlitter(x, y, Message2_4329_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Message 2", 9);
#endif
        width = 360;
        height = 1700;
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
        set_text(std::string());
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_message2_4329(int x, int y)
{
    return new (TextBlitter::pool.create()) Message2_4329(x, y);
}
class Statistics_4330 : public TextBlitter
{
public:
    Statistics_4330(int x, int y) : TextBlitter(x, y, Statistics_4330_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Statistics", 10);
#endif
        width = 360;
        height = 1720;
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
        set_text(std::string());
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_statistics_4330(int x, int y)
{
    return new (TextBlitter::pool.create()) Statistics_4330(x, y);
}
static Image* images_serpentinechestplate_4331_0_0[1];
static Direction direction_serpentinechestplate_4331_0_0 = {0, 50, 50, 0, 1, images_serpentinechestplate_4331_0_0, 1};
static Animation anim_serpentinechestplate_4331_0 = {&direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, NULL, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0, &direction_serpentinechestplate_4331_0_0};
static Animation * anim_array_serpentinechestplate_4331[1] = {&anim_serpentinechestplate_4331_0};
static Animations anim_serpentinechestplate_4331 = {1, &anim_array_serpentinechestplate_4331[0]};
static bool anim_serpentinechestplate_4331_initialized;
class SerpentineChestplate_4331 : public Active
{
public:
    SerpentineChestplate_4331(int x, int y) : Active(x, y, SerpentineChestplate_4331_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SerpentineChestplate", 20);
#endif
        this->animations = &anim_serpentinechestplate_4331;
        if (!anim_serpentinechestplate_4331_initialized) {
            anim_serpentinechestplate_4331_initialized = true;
            images_serpentinechestplate_4331_0_0[0] = get_internal_image(6814);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_serpentinechestplate_4331(int x, int y)
{
    return new (Active::pool.create()) SerpentineChestplate_4331(x, y);
}
class CreditsStageNames_4332 : public Text
{
public:
    CreditsStageNames_4332(int x, int y) : Text(x, y, CreditsStageNames_4332_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Credits_StageNames", 18);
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
        add_line(std::string("                AQUA TUNNEL", 27));
        add_line(std::string("               DRAGON VALLEY", 28));
        add_line(std::string("                RELIC MAZE", 26));
        add_line(std::string("               FORTUNE NIGHT", 28));
        add_line(std::string("               SKY BATTALION", 28));
        add_line(std::string("                JADE CREEK", 26));
        add_line(std::string("               THERMAL BASE", 27));
        add_line(std::string("               PANGU LAGOON", 27));
        add_line(std::string("               TRAP HIDEOUT", 27));
        add_line(std::string("              BATTLE GLACIER", 28));
        add_line(std::string("           FINAL DREADNOUGHT 1", 30));
        add_line(std::string("           FINAL DREADNOUGHT 2", 30));
        add_line(std::string("           FINAL DREADNOUGHT 3", 30));
        add_line(std::string("           FINAL DREADNOUGHT 4", 30));
        create_alterables();
    }
};
FrameObject * create_creditsstagenames_4332(int x, int y)
{
    return new (Text::pool.create()) CreditsStageNames_4332(x, y);
}
FRAMEOBJECT_IMPL(QuickBackdrop)
FRAMEOBJECT_IMPL(SystemBox)
FRAMEOBJECT_IMPL(SteamObject)
FRAMEOBJECT_IMPL(Text)
FRAMEOBJECT_IMPL(Counter)
FRAMEOBJECT_IMPL(AdvancedDirection)
FRAMEOBJECT_IMPL(FrameObject)
FRAMEOBJECT_IMPL(TextBlitter)
FRAMEOBJECT_IMPL(StringParser)
FRAMEOBJECT_IMPL(LayerObject)
FRAMEOBJECT_IMPL(WindowControl)
FRAMEOBJECT_IMPL(Active)
FRAMEOBJECT_IMPL(ArrayObject)
FRAMEOBJECT_IMPL(Backdrop)
FRAMEOBJECT_IMPL(INI)
SavedAlterables global_data_0_globalinputdata;
ArrayObject::SavedArray global_data_1_savedata;
ArrayObject::SavedArray global_data_2_mapdata;
ArrayObject::SavedArray global_data_3_mapdata_2;
ArrayObject::SavedArray global_data_4_recorddata;
SavedAlterables global_data_5_master_level;
SavedAlterables global_data_6_gui_crystal;
Counter::SavedCounter global_data_7_gui_crystal;
SavedAlterables global_data_8_gui_rings;
Counter::SavedCounter global_data_9_gui_rings;
SavedAlterables global_data_10_player_others;
SavedAlterables global_data_11_gui_energy;
SavedAlterables global_data_12_controller_music;
ArrayObject::SavedArray global_data_13_function_music;
ArrayObject::SavedArray global_data_14_queue_music;
SavedAlterables global_data_15_gui_scoretimerings;
SavedAlterables global_data_16_gui_powercard;
SavedAlterables global_data_17_gui_air;
Counter::SavedCounter global_data_18_gui_air;
