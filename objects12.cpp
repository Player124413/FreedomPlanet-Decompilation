#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_switchcolumnback2_1224_0_0[1];
static Direction direction_switchcolumnback2_1224_0_0 = {0, 50, 50, 0, 1, images_switchcolumnback2_1224_0_0, 1};
static Animation anim_switchcolumnback2_1224_0 = {&direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, NULL, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0, &direction_switchcolumnback2_1224_0_0};
static Animation * anim_array_switchcolumnback2_1224[1] = {&anim_switchcolumnback2_1224_0};
static Animations anim_switchcolumnback2_1224 = {1, &anim_array_switchcolumnback2_1224[0]};
static bool anim_switchcolumnback2_1224_initialized;
class SwitchColumnBack2_1224 : public Active
{
public:
    SwitchColumnBack2_1224(int x, int y) : Active(x, y, SwitchColumnBack2_1224_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_ColumnBack 2", 19);
#endif
        this->animations = &anim_switchcolumnback2_1224;
        if (!anim_switchcolumnback2_1224_initialized) {
            anim_switchcolumnback2_1224_initialized = true;
            images_switchcolumnback2_1224_0_0[0] = get_internal_image(2250);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_switchcolumnback2_1224(int x, int y)
{
    return new (Active::pool.create()) SwitchColumnBack2_1224(x, y);
}
static Image* images_enemyspark_1225_0_0[6];
static Direction direction_enemyspark_1225_0_0 = {0, 100, 100, 0, -1, images_enemyspark_1225_0_0, 6};
static Image* images_enemyspark_1225_0_16[6];
static Direction direction_enemyspark_1225_0_16 = {16, 100, 100, 0, -1, images_enemyspark_1225_0_16, 6};
static Image* images_enemyspark_1225_0_24[6];
static Direction direction_enemyspark_1225_0_24 = {24, 100, 100, 0, -1, images_enemyspark_1225_0_24, 6};
static Animation anim_enemyspark_1225_0 = {&direction_enemyspark_1225_0_0, &direction_enemyspark_1225_0_0, &direction_enemyspark_1225_0_0, &direction_enemyspark_1225_0_0, &direction_enemyspark_1225_0_0, &direction_enemyspark_1225_0_0, &direction_enemyspark_1225_0_0, &direction_enemyspark_1225_0_0, NULL, &direction_enemyspark_1225_0_16, &direction_enemyspark_1225_0_16, &direction_enemyspark_1225_0_16, &direction_enemyspark_1225_0_16, &direction_enemyspark_1225_0_16, &direction_enemyspark_1225_0_16, &direction_enemyspark_1225_0_16, &direction_enemyspark_1225_0_16, &direction_enemyspark_1225_0_16, &direction_enemyspark_1225_0_16, &direction_enemyspark_1225_0_16, NULL, &direction_enemyspark_1225_0_24, &direction_enemyspark_1225_0_24, &direction_enemyspark_1225_0_24, &direction_enemyspark_1225_0_24, &direction_enemyspark_1225_0_24, &direction_enemyspark_1225_0_24, &direction_enemyspark_1225_0_24, NULL, &direction_enemyspark_1225_0_0, &direction_enemyspark_1225_0_0, &direction_enemyspark_1225_0_0};
static Animation * anim_array_enemyspark_1225[1] = {&anim_enemyspark_1225_0};
static Animations anim_enemyspark_1225 = {1, &anim_array_enemyspark_1225[0]};
static bool anim_enemyspark_1225_initialized;
class EnemySpark_1225 : public Active
{
public:
    EnemySpark_1225(int x, int y) : Active(x, y, EnemySpark_1225_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Spark", 11);
#endif
        this->animations = &anim_enemyspark_1225;
        if (!anim_enemyspark_1225_initialized) {
            anim_enemyspark_1225_initialized = true;
            images_enemyspark_1225_0_0[0] = get_internal_image(3204);
            images_enemyspark_1225_0_0[1] = get_internal_image(3202);
            images_enemyspark_1225_0_0[2] = get_internal_image(3205);
            images_enemyspark_1225_0_0[3] = get_internal_image(3206);
            images_enemyspark_1225_0_0[4] = get_internal_image(3208);
            images_enemyspark_1225_0_0[5] = get_internal_image(3207);
            images_enemyspark_1225_0_16[0] = get_internal_image(3204);
            images_enemyspark_1225_0_16[1] = get_internal_image(3202);
            images_enemyspark_1225_0_16[2] = get_internal_image(3205);
            images_enemyspark_1225_0_16[3] = get_internal_image(3206);
            images_enemyspark_1225_0_16[4] = get_internal_image(3208);
            images_enemyspark_1225_0_16[5] = get_internal_image(3207);
            images_enemyspark_1225_0_24[0] = get_internal_image(3193);
            images_enemyspark_1225_0_24[1] = get_internal_image(3196);
            images_enemyspark_1225_0_24[2] = get_internal_image(3195);
            images_enemyspark_1225_0_24[3] = get_internal_image(3210);
            images_enemyspark_1225_0_24[4] = get_internal_image(3194);
            images_enemyspark_1225_0_24[5] = get_internal_image(3209);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        movements[0] = new StaticMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_enemyspark_1225(int x, int y)
{
    return new (Active::pool.create()) EnemySpark_1225(x, y);
}
static Image* images_breakableruinspiece_1226_0_0[1];
static Direction direction_breakableruinspiece_1226_0_0 = {0, 50, 50, 0, 1, images_breakableruinspiece_1226_0_0, 1};
static Animation anim_breakableruinspiece_1226_0 = {&direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, NULL, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0, &direction_breakableruinspiece_1226_0_0};
static Animation * anim_array_breakableruinspiece_1226[1] = {&anim_breakableruinspiece_1226_0};
static Animations anim_breakableruinspiece_1226 = {1, &anim_array_breakableruinspiece_1226[0]};
static bool anim_breakableruinspiece_1226_initialized;
class BreakableRuinsPiece_1226 : public Active
{
public:
    BreakableRuinsPiece_1226(int x, int y) : Active(x, y, BreakableRuinsPiece_1226_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableRuins_piece", 20);
#endif
        this->animations = &anim_breakableruinspiece_1226;
        if (!anim_breakableruinspiece_1226_initialized) {
            anim_breakableruinspiece_1226_initialized = true;
            images_breakableruinspiece_1226_0_0[0] = get_internal_image(3288);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakableruinspiece_1226(int x, int y)
{
    return new (Active::pool.create()) BreakableRuinsPiece_1226(x, y);
}
class RMBrick24_1227 : public Backdrop
{
public:
    RMBrick24_1227(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick24", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK24
        manager.frame->back_instances[BACK_ID_RM_BRICK24].push_back(this);
#endif
        image = get_internal_image(2052);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrick24_1227(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick24_1227(x, y);
}
class RMBrick21_1228 : public Backdrop
{
public:
    RMBrick21_1228(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick21", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK21
        manager.frame->back_instances[BACK_ID_RM_BRICK21].push_back(this);
#endif
        image = get_internal_image(12390);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrick21_1228(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick21_1228(x, y);
}
class RMBrick20_1229 : public Backdrop
{
public:
    RMBrick20_1229(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick20", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK20
        manager.frame->back_instances[BACK_ID_RM_BRICK20].push_back(this);
#endif
        image = get_internal_image(12387);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrick20_1229(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick20_1229(x, y);
}
class RMBrick26_1230 : public Backdrop
{
public:
    RMBrick26_1230(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick26", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK26
        manager.frame->back_instances[BACK_ID_RM_BRICK26].push_back(this);
#endif
        image = get_internal_image(12389);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrick26_1230(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick26_1230(x, y);
}
class RMBrick25_1231 : public Backdrop
{
public:
    RMBrick25_1231(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick25", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK25
        manager.frame->back_instances[BACK_ID_RM_BRICK25].push_back(this);
#endif
        image = get_internal_image(12388);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrick25_1231(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick25_1231(x, y);
}
class RMBrick2_1232 : public Backdrop
{
public:
    RMBrick2_1232(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK2
        manager.frame->back_instances[BACK_ID_RM_BRICK2].push_back(this);
#endif
        image = get_internal_image(7205);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmbrick2_1232(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick2_1232(x, y);
}
class RMColumn2_1233 : public Backdrop
{
public:
    RMColumn2_1233(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Column2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_COLUMN2
        manager.frame->back_instances[BACK_ID_RM_COLUMN2].push_back(this);
#endif
        image = get_internal_image(6338);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmcolumn2_1233(int x, int y)
{
    return new (Backdrop::pool.create()) RMColumn2_1233(x, y);
}
class RMUpSign_1234 : public Backdrop
{
public:
    RMUpSign_1234(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_UpSign", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_UPSIGN
        manager.frame->back_instances[BACK_ID_RM_UPSIGN].push_back(this);
#endif
        image = get_internal_image(7826);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmupsign_1234(int x, int y)
{
    return new (Backdrop::pool.create()) RMUpSign_1234(x, y);
}
class RMEntrywayRight_1235 : public Backdrop
{
public:
    RMEntrywayRight_1235(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntrywayRight", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYWAYRIGHT
        manager.frame->back_instances[BACK_ID_RM_ENTRYWAYRIGHT].push_back(this);
#endif
        image = get_internal_image(8552);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmentrywayright_1235(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntrywayRight_1235(x, y);
}
class RMEntrywayRight2_1236 : public Backdrop
{
public:
    RMEntrywayRight2_1236(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntrywayRight2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYWAYRIGHT2
        manager.frame->back_instances[BACK_ID_RM_ENTRYWAYRIGHT2].push_back(this);
#endif
        image = get_internal_image(9564);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmentrywayright2_1236(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntrywayRight2_1236(x, y);
}
class RMColumn1_1237 : public Backdrop
{
public:
    RMColumn1_1237(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Column1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_COLUMN1
        manager.frame->back_instances[BACK_ID_RM_COLUMN1].push_back(this);
#endif
        image = get_internal_image(2119);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmcolumn1_1237(int x, int y)
{
    return new (Backdrop::pool.create()) RMColumn1_1237(x, y);
}
class RMColumn3_1238 : public Backdrop
{
public:
    RMColumn3_1238(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Column3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_COLUMN3
        manager.frame->back_instances[BACK_ID_RM_COLUMN3].push_back(this);
#endif
        image = get_internal_image(2117);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmcolumn3_1238(int x, int y)
{
    return new (Backdrop::pool.create()) RMColumn3_1238(x, y);
}
class RMBush3_1239 : public Backdrop
{
public:
    RMBush3_1239(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Bush3", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BUSH3
        manager.frame->back_instances[BACK_ID_RM_BUSH3].push_back(this);
#endif
        image = get_internal_image(12404);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbush3_1239(int x, int y)
{
    return new (Backdrop::pool.create()) RMBush3_1239(x, y);
}
class RMBrick13_1240 : public Backdrop
{
public:
    RMBrick13_1240(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick13", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK13
        manager.frame->back_instances[BACK_ID_RM_BRICK13].push_back(this);
#endif
        image = get_internal_image(6967);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmbrick13_1240(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick13_1240(x, y);
}
class RMColumn4_1241 : public Backdrop
{
public:
    RMColumn4_1241(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Column4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_COLUMN4
        manager.frame->back_instances[BACK_ID_RM_COLUMN4].push_back(this);
#endif
        image = get_internal_image(7819);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmcolumn4_1241(int x, int y)
{
    return new (Backdrop::pool.create()) RMColumn4_1241(x, y);
}
class RMBush2_1242 : public Backdrop
{
public:
    RMBush2_1242(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Bush2", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BUSH2
        manager.frame->back_instances[BACK_ID_RM_BUSH2].push_back(this);
#endif
        image = get_internal_image(12402);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbush2_1242(int x, int y)
{
    return new (Backdrop::pool.create()) RMBush2_1242(x, y);
}
class RMBush1_1243 : public Backdrop
{
public:
    RMBush1_1243(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Bush1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BUSH1
        manager.frame->back_instances[BACK_ID_RM_BUSH1].push_back(this);
#endif
        image = get_internal_image(12403);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbush1_1243(int x, int y)
{
    return new (Backdrop::pool.create()) RMBush1_1243(x, y);
}
class Soil1_1244 : public Backdrop
{
public:
    Soil1_1244(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 1", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_1
        manager.frame->back_instances[BACK_ID_SOIL_1].push_back(this);
#endif
        image = get_internal_image(2449);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soil1_1244(int x, int y)
{
    return new (Backdrop::pool.create()) Soil1_1244(x, y);
}
class RMBrick1_1245 : public Backdrop
{
public:
    RMBrick1_1245(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK1
        manager.frame->back_instances[BACK_ID_RM_BRICK1].push_back(this);
#endif
        image = get_internal_image(7203);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmbrick1_1245(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick1_1245(x, y);
}
class RMBrick16_1246 : public Backdrop
{
public:
    RMBrick16_1246(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick16", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK16
        manager.frame->back_instances[BACK_ID_RM_BRICK16].push_back(this);
#endif
        image = get_internal_image(12392);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrick16_1246(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick16_1246(x, y);
}
class RMBrick17_1247 : public Backdrop
{
public:
    RMBrick17_1247(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick17", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK17
        manager.frame->back_instances[BACK_ID_RM_BRICK17].push_back(this);
#endif
        image = get_internal_image(12393);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrick17_1247(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick17_1247(x, y);
}
class RMBrickArch_1248 : public Backdrop
{
public:
    RMBrickArch_1248(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BrickArch", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICKARCH
        manager.frame->back_instances[BACK_ID_RM_BRICKARCH].push_back(this);
#endif
        image = get_internal_image(12400);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrickarch_1248(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrickArch_1248(x, y);
}
class RMBrick4_1249 : public Backdrop
{
public:
    RMBrick4_1249(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK4
        manager.frame->back_instances[BACK_ID_RM_BRICK4].push_back(this);
#endif
        image = get_internal_image(6721);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmbrick4_1249(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick4_1249(x, y);
}
class Soil5_1250 : public Backdrop
{
public:
    Soil5_1250(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 5", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_5
        manager.frame->back_instances[BACK_ID_SOIL_5].push_back(this);
#endif
        image = get_internal_image(3180);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soil5_1250(int x, int y)
{
    return new (Backdrop::pool.create()) Soil5_1250(x, y);
}
class RMBrick18_1251 : public Backdrop
{
public:
    RMBrick18_1251(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick18", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK18
        manager.frame->back_instances[BACK_ID_RM_BRICK18].push_back(this);
#endif
        image = get_internal_image(12394);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrick18_1251(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick18_1251(x, y);
}
class RMBrick14_1252 : public Backdrop
{
public:
    RMBrick14_1252(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick14", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK14
        manager.frame->back_instances[BACK_ID_RM_BRICK14].push_back(this);
#endif
        image = get_internal_image(6781);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmbrick14_1252(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick14_1252(x, y);
}
class RMBrick6_1253 : public Backdrop
{
public:
    RMBrick6_1253(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK6
        manager.frame->back_instances[BACK_ID_RM_BRICK6].push_back(this);
#endif
        image = get_internal_image(6402);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmbrick6_1253(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick6_1253(x, y);
}
class RMBrick7_1254 : public Backdrop
{
public:
    RMBrick7_1254(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick7", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK7
        manager.frame->back_instances[BACK_ID_RM_BRICK7].push_back(this);
#endif
        image = get_internal_image(6579);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmbrick7_1254(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick7_1254(x, y);
}
class RMBrick3_1255 : public Backdrop
{
public:
    RMBrick3_1255(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK3
        manager.frame->back_instances[BACK_ID_RM_BRICK3].push_back(this);
#endif
        image = get_internal_image(6780);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmbrick3_1255(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick3_1255(x, y);
}
class RMGrass1_1256 : public Backdrop
{
public:
    RMGrass1_1256(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS1
        manager.frame->back_instances[BACK_ID_RM_GRASS1].push_back(this);
#endif
        image = get_internal_image(4053);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmgrass1_1256(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass1_1256(x, y);
}
class Soil6_1257 : public Backdrop
{
public:
    Soil6_1257(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 6", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_6
        manager.frame->back_instances[BACK_ID_SOIL_6].push_back(this);
#endif
        image = get_internal_image(2463);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_soil6_1257(int x, int y)
{
    return new (Backdrop::pool.create()) Soil6_1257(x, y);
}
class RMBrickArch2_1258 : public Backdrop
{
public:
    RMBrickArch2_1258(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BrickArch2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICKARCH2
        manager.frame->back_instances[BACK_ID_RM_BRICKARCH2].push_back(this);
#endif
        image = get_internal_image(12401);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrickarch2_1258(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrickArch2_1258(x, y);
}
class RMBrick8_1259 : public Backdrop
{
public:
    RMBrick8_1259(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick8", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK8
        manager.frame->back_instances[BACK_ID_RM_BRICK8].push_back(this);
#endif
        image = get_internal_image(3261);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmbrick8_1259(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick8_1259(x, y);
}
class RMBrick5_1260 : public Backdrop
{
public:
    RMBrick5_1260(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK5
        manager.frame->back_instances[BACK_ID_RM_BRICK5].push_back(this);
#endif
        image = get_internal_image(1972);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmbrick5_1260(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick5_1260(x, y);
}
class RMBrick10_1261 : public Backdrop
{
public:
    RMBrick10_1261(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick10", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK10
        manager.frame->back_instances[BACK_ID_RM_BRICK10].push_back(this);
#endif
        image = get_internal_image(7213);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmbrick10_1261(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick10_1261(x, y);
}
class RMBrick9_1262 : public Backdrop
{
public:
    RMBrick9_1262(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick9", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK9
        manager.frame->back_instances[BACK_ID_RM_BRICK9].push_back(this);
#endif
        image = get_internal_image(7214);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmbrick9_1262(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick9_1262(x, y);
}
class RMPlant1_1263 : public Backdrop
{
public:
    RMPlant1_1263(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Plant1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_PLANT1
        manager.frame->back_instances[BACK_ID_RM_PLANT1].push_back(this);
#endif
        image = get_internal_image(2120);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmplant1_1263(int x, int y)
{
    return new (Backdrop::pool.create()) RMPlant1_1263(x, y);
}
class Soil2_1264 : public Backdrop
{
public:
    Soil2_1264(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 2", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_2
        manager.frame->back_instances[BACK_ID_SOIL_2].push_back(this);
#endif
        image = get_internal_image(12377);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soil2_1264(int x, int y)
{
    return new (Backdrop::pool.create()) Soil2_1264(x, y);
}
class Soil3_1265 : public Backdrop
{
public:
    Soil3_1265(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 3", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_3
        manager.frame->back_instances[BACK_ID_SOIL_3].push_back(this);
#endif
        image = get_internal_image(2464);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soil3_1265(int x, int y)
{
    return new (Backdrop::pool.create()) Soil3_1265(x, y);
}
class RMGrass4_1266 : public Backdrop
{
public:
    RMGrass4_1266(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS4
        manager.frame->back_instances[BACK_ID_RM_GRASS4].push_back(this);
#endif
        image = get_internal_image(4168);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmgrass4_1266(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass4_1266(x, y);
}
class Soil8_1267 : public Backdrop
{
public:
    Soil8_1267(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 8", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_8
        manager.frame->back_instances[BACK_ID_SOIL_8].push_back(this);
#endif
        image = get_internal_image(3182);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soil8_1267(int x, int y)
{
    return new (Backdrop::pool.create()) Soil8_1267(x, y);
}
class RMGrass3_1268 : public Backdrop
{
public:
    RMGrass3_1268(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS3
        manager.frame->back_instances[BACK_ID_RM_GRASS3].push_back(this);
#endif
        image = get_internal_image(4095);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmgrass3_1268(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass3_1268(x, y);
}
class RMGrass2_1269 : public Backdrop
{
public:
    RMGrass2_1269(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS2
        manager.frame->back_instances[BACK_ID_RM_GRASS2].push_back(this);
#endif
        image = get_internal_image(4054);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmgrass2_1269(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass2_1269(x, y);
}
class RMGrass5_1270 : public Backdrop
{
public:
    RMGrass5_1270(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS5
        manager.frame->back_instances[BACK_ID_RM_GRASS5].push_back(this);
#endif
        image = get_internal_image(4169);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmgrass5_1270(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass5_1270(x, y);
}
class RMGrass6_1271 : public Backdrop
{
public:
    RMGrass6_1271(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS6
        manager.frame->back_instances[BACK_ID_RM_GRASS6].push_back(this);
#endif
        image = get_internal_image(5172);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmgrass6_1271(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass6_1271(x, y);
}
class Soil4_1272 : public Backdrop
{
public:
    Soil4_1272(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 4", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_4
        manager.frame->back_instances[BACK_ID_SOIL_4].push_back(this);
#endif
        image = get_internal_image(2462);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_soil4_1272(int x, int y)
{
    return new (Backdrop::pool.create()) Soil4_1272(x, y);
}
class RMGrass7_1273 : public Backdrop
{
public:
    RMGrass7_1273(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass7", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS7
        manager.frame->back_instances[BACK_ID_RM_GRASS7].push_back(this);
#endif
        image = get_internal_image(5192);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmgrass7_1273(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass7_1273(x, y);
}
class RMGrass8_1274 : public Backdrop
{
public:
    RMGrass8_1274(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass8", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS8
        manager.frame->back_instances[BACK_ID_RM_GRASS8].push_back(this);
#endif
        image = get_internal_image(5199);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmgrass8_1274(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass8_1274(x, y);
}
class RMGrass9_1275 : public Backdrop
{
public:
    RMGrass9_1275(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass9", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS9
        manager.frame->back_instances[BACK_ID_RM_GRASS9].push_back(this);
#endif
        image = get_internal_image(5954);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmgrass9_1275(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass9_1275(x, y);
}
class RMLadder_1276 : public Backdrop
{
public:
    RMLadder_1276(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Ladder", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_LADDER
        manager.frame->back_instances[BACK_ID_RM_LADDER].push_back(this);
#endif
        image = get_internal_image(2134);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_rmladder_1276(int x, int y)
{
    return new (Backdrop::pool.create()) RMLadder_1276(x, y);
}
class SwitchBase_1277 : public Backdrop
{
public:
    SwitchBase_1277(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_Base", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_BASE
        manager.frame->back_instances[BACK_ID_SWITCH_BASE].push_back(this);
#endif
        image = get_internal_image(2514);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchbase_1277(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchBase_1277(x, y);
}
class RMBrick15_1278 : public Backdrop
{
public:
    RMBrick15_1278(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick15", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK15
        manager.frame->back_instances[BACK_ID_RM_BRICK15].push_back(this);
#endif
        image = get_internal_image(6960);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmbrick15_1278(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick15_1278(x, y);
}
class SwitchWallBase_1279 : public Backdrop
{
public:
    SwitchWallBase_1279(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_WallBase", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_WALLBASE
        manager.frame->back_instances[BACK_ID_SWITCH_WALLBASE].push_back(this);
#endif
        image = get_internal_image(2124);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchwallbase_1279(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchWallBase_1279(x, y);
}
class Soil9_1280 : public Backdrop
{
public:
    Soil9_1280(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 9", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_9
        manager.frame->back_instances[BACK_ID_SOIL_9].push_back(this);
#endif
        image = get_internal_image(2140);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soil9_1280(int x, int y)
{
    return new (Backdrop::pool.create()) Soil9_1280(x, y);
}
class Soil11_1281 : public Backdrop
{
public:
    Soil11_1281(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 11", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_11
        manager.frame->back_instances[BACK_ID_SOIL_11].push_back(this);
#endif
        image = get_internal_image(12375);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_soil11_1281(int x, int y)
{
    return new (Backdrop::pool.create()) Soil11_1281(x, y);
}
class RMUCurve_1282 : public Backdrop
{
public:
    RMUCurve_1282(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_UCurve", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_UCURVE
        manager.frame->back_instances[BACK_ID_RM_UCURVE].push_back(this);
#endif
        image = get_internal_image(622);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmucurve_1282(int x, int y)
{
    return new (Backdrop::pool.create()) RMUCurve_1282(x, y);
}
class Soil10_1283 : public Backdrop
{
public:
    Soil10_1283(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 10", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_10
        manager.frame->back_instances[BACK_ID_SOIL_10].push_back(this);
#endif
        image = get_internal_image(3184);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soil10_1283(int x, int y)
{
    return new (Backdrop::pool.create()) Soil10_1283(x, y);
}
class Soil12_1284 : public Backdrop
{
public:
    Soil12_1284(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 12", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_12
        manager.frame->back_instances[BACK_ID_SOIL_12].push_back(this);
#endif
        image = get_internal_image(3178);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soil12_1284(int x, int y)
{
    return new (Backdrop::pool.create()) Soil12_1284(x, y);
}
class RMBrick19_1285 : public Backdrop
{
public:
    RMBrick19_1285(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick19", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK19
        manager.frame->back_instances[BACK_ID_RM_BRICK19].push_back(this);
#endif
        image = get_internal_image(7210);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmbrick19_1285(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick19_1285(x, y);
}
class RMGateSign_1286 : public Backdrop
{
public:
    RMGateSign_1286(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_GateSign", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GATESIGN
        manager.frame->back_instances[BACK_ID_RM_GATESIGN].push_back(this);
#endif
        image = get_internal_image(7827);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmgatesign_1286(int x, int y)
{
    return new (Backdrop::pool.create()) RMGateSign_1286(x, y);
}
class RMColumn9_1287 : public Backdrop
{
public:
    RMColumn9_1287(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Column9", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_COLUMN9
        manager.frame->back_instances[BACK_ID_RM_COLUMN9].push_back(this);
#endif
        image = get_internal_image(2116);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmcolumn9_1287(int x, int y)
{
    return new (Backdrop::pool.create()) RMColumn9_1287(x, y);
}
class RMHandlebar_1288 : public Backdrop
{
public:
    RMHandlebar_1288(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Handlebar", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_HANDLEBAR
        manager.frame->back_instances[BACK_ID_RM_HANDLEBAR].push_back(this);
#endif
        image = get_internal_image(5120);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmhandlebar_1288(int x, int y)
{
    return new (Backdrop::pool.create()) RMHandlebar_1288(x, y);
}
static Image* images_minibossrailing2_1289_0_0[1];
static Direction direction_minibossrailing2_1289_0_0 = {0, 50, 50, 0, 1, images_minibossrailing2_1289_0_0, 1};
static Animation anim_minibossrailing2_1289_0 = {&direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, NULL, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0, &direction_minibossrailing2_1289_0_0};
static Image* images_minibossrailing2_1289_4_0[6];
static Direction direction_minibossrailing2_1289_4_0 = {0, 50, 50, 0, 1, images_minibossrailing2_1289_4_0, 6};
static Animation anim_minibossrailing2_1289_4 = {&direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, NULL, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0, &direction_minibossrailing2_1289_4_0};
static Animation * anim_array_minibossrailing2_1289[5] = {&anim_minibossrailing2_1289_0, NULL, NULL, NULL, &anim_minibossrailing2_1289_4};
static Animations anim_minibossrailing2_1289 = {5, &anim_array_minibossrailing2_1289[0]};
static bool anim_minibossrailing2_1289_initialized;
class MinibossRailing2_1289 : public Active
{
public:
    MinibossRailing2_1289(int x, int y) : Active(x, y, MinibossRailing2_1289_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_Railing 2", 18);
#endif
        this->animations = &anim_minibossrailing2_1289;
        if (!anim_minibossrailing2_1289_initialized) {
            anim_minibossrailing2_1289_initialized = true;
            images_minibossrailing2_1289_0_0[0] = get_internal_image(1491);
            images_minibossrailing2_1289_4_0[0] = get_internal_image(215);
            images_minibossrailing2_1289_4_0[1] = get_internal_image(2059);
            images_minibossrailing2_1289_4_0[2] = get_internal_image(215);
            images_minibossrailing2_1289_4_0[3] = get_internal_image(269);
            images_minibossrailing2_1289_4_0[4] = get_internal_image(270);
            images_minibossrailing2_1289_4_0[5] = get_internal_image(274);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossrailing2_1289(int x, int y)
{
    return new (Active::pool.create()) MinibossRailing2_1289(x, y);
}
static Image* images_gimmickfireballturretback_1290_0_0[1];
static Direction direction_gimmickfireballturretback_1290_0_0 = {0, 50, 50, 0, 1, images_gimmickfireballturretback_1290_0_0, 1};
static Animation anim_gimmickfireballturretback_1290_0 = {&direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, NULL, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0, &direction_gimmickfireballturretback_1290_0_0};
static Image* images_gimmickfireballturretback_1290_6_0[4];
static Direction direction_gimmickfireballturretback_1290_6_0 = {0, 25, 25, 0, 1, images_gimmickfireballturretback_1290_6_0, 4};
static Image* images_gimmickfireballturretback_1290_6_16[4];
static Direction direction_gimmickfireballturretback_1290_6_16 = {16, 25, 25, 0, 1, images_gimmickfireballturretback_1290_6_16, 4};
static Animation anim_gimmickfireballturretback_1290_6 = {&direction_gimmickfireballturretback_1290_6_0, &direction_gimmickfireballturretback_1290_6_0, &direction_gimmickfireballturretback_1290_6_0, &direction_gimmickfireballturretback_1290_6_0, &direction_gimmickfireballturretback_1290_6_0, &direction_gimmickfireballturretback_1290_6_0, &direction_gimmickfireballturretback_1290_6_0, &direction_gimmickfireballturretback_1290_6_0, NULL, &direction_gimmickfireballturretback_1290_6_16, &direction_gimmickfireballturretback_1290_6_16, &direction_gimmickfireballturretback_1290_6_16, &direction_gimmickfireballturretback_1290_6_16, &direction_gimmickfireballturretback_1290_6_16, &direction_gimmickfireballturretback_1290_6_16, &direction_gimmickfireballturretback_1290_6_16, &direction_gimmickfireballturretback_1290_6_16, &direction_gimmickfireballturretback_1290_6_16, &direction_gimmickfireballturretback_1290_6_16, &direction_gimmickfireballturretback_1290_6_16, &direction_gimmickfireballturretback_1290_6_16, &direction_gimmickfireballturretback_1290_6_16, &direction_gimmickfireballturretback_1290_6_16, &direction_gimmickfireballturretback_1290_6_16, NULL, &direction_gimmickfireballturretback_1290_6_0, &direction_gimmickfireballturretback_1290_6_0, &direction_gimmickfireballturretback_1290_6_0, &direction_gimmickfireballturretback_1290_6_0, &direction_gimmickfireballturretback_1290_6_0, &direction_gimmickfireballturretback_1290_6_0, &direction_gimmickfireballturretback_1290_6_0};
static Image* images_gimmickfireballturretback_1290_10_0[5];
static Direction direction_gimmickfireballturretback_1290_10_0 = {0, 25, 25, 4, 3, images_gimmickfireballturretback_1290_10_0, 5};
static Image* images_gimmickfireballturretback_1290_10_16[5];
static Direction direction_gimmickfireballturretback_1290_10_16 = {16, 25, 25, 4, 3, images_gimmickfireballturretback_1290_10_16, 5};
static Animation anim_gimmickfireballturretback_1290_10 = {&direction_gimmickfireballturretback_1290_10_0, &direction_gimmickfireballturretback_1290_10_0, &direction_gimmickfireballturretback_1290_10_0, &direction_gimmickfireballturretback_1290_10_0, &direction_gimmickfireballturretback_1290_10_0, &direction_gimmickfireballturretback_1290_10_0, &direction_gimmickfireballturretback_1290_10_0, &direction_gimmickfireballturretback_1290_10_0, NULL, &direction_gimmickfireballturretback_1290_10_16, &direction_gimmickfireballturretback_1290_10_16, &direction_gimmickfireballturretback_1290_10_16, &direction_gimmickfireballturretback_1290_10_16, &direction_gimmickfireballturretback_1290_10_16, &direction_gimmickfireballturretback_1290_10_16, &direction_gimmickfireballturretback_1290_10_16, &direction_gimmickfireballturretback_1290_10_16, &direction_gimmickfireballturretback_1290_10_16, &direction_gimmickfireballturretback_1290_10_16, &direction_gimmickfireballturretback_1290_10_16, &direction_gimmickfireballturretback_1290_10_16, &direction_gimmickfireballturretback_1290_10_16, &direction_gimmickfireballturretback_1290_10_16, &direction_gimmickfireballturretback_1290_10_16, NULL, &direction_gimmickfireballturretback_1290_10_0, &direction_gimmickfireballturretback_1290_10_0, &direction_gimmickfireballturretback_1290_10_0, &direction_gimmickfireballturretback_1290_10_0, &direction_gimmickfireballturretback_1290_10_0, &direction_gimmickfireballturretback_1290_10_0, &direction_gimmickfireballturretback_1290_10_0};
static Image* images_gimmickfireballturretback_1290_11_0[5];
static Direction direction_gimmickfireballturretback_1290_11_0 = {0, 25, 25, 4, 1, images_gimmickfireballturretback_1290_11_0, 5};
static Animation anim_gimmickfireballturretback_1290_11 = {&direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, NULL, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0, &direction_gimmickfireballturretback_1290_11_0};
static Animation * anim_array_gimmickfireballturretback_1290[12] = {&anim_gimmickfireballturretback_1290_0, NULL, NULL, NULL, NULL, NULL, &anim_gimmickfireballturretback_1290_6, NULL, NULL, NULL, &anim_gimmickfireballturretback_1290_10, &anim_gimmickfireballturretback_1290_11};
static Animations anim_gimmickfireballturretback_1290 = {12, &anim_array_gimmickfireballturretback_1290[0]};
static bool anim_gimmickfireballturretback_1290_initialized;
class GimmickFireballTurretBack_1290 : public Active
{
public:
    GimmickFireballTurretBack_1290(int x, int y) : Active(x, y, GimmickFireballTurretBack_1290_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_FireballTurretBack", 26);
#endif
        this->animations = &anim_gimmickfireballturretback_1290;
        if (!anim_gimmickfireballturretback_1290_initialized) {
            anim_gimmickfireballturretback_1290_initialized = true;
            images_gimmickfireballturretback_1290_0_0[0] = get_internal_image(9099);
            images_gimmickfireballturretback_1290_6_0[0] = get_internal_image(9327);
            images_gimmickfireballturretback_1290_6_0[1] = get_internal_image(9352);
            images_gimmickfireballturretback_1290_6_0[2] = get_internal_image(9353);
            images_gimmickfireballturretback_1290_6_0[3] = get_internal_image(9355);
            images_gimmickfireballturretback_1290_6_16[0] = get_internal_image(9357);
            images_gimmickfireballturretback_1290_6_16[1] = get_internal_image(9360);
            images_gimmickfireballturretback_1290_6_16[2] = get_internal_image(9361);
            images_gimmickfireballturretback_1290_6_16[3] = get_internal_image(9362);
            images_gimmickfireballturretback_1290_10_0[0] = get_internal_image(9099);
            images_gimmickfireballturretback_1290_10_0[1] = get_internal_image(9100);
            images_gimmickfireballturretback_1290_10_0[2] = get_internal_image(8949);
            images_gimmickfireballturretback_1290_10_0[3] = get_internal_image(9102);
            images_gimmickfireballturretback_1290_10_0[4] = get_internal_image(9101);
            images_gimmickfireballturretback_1290_10_16[0] = get_internal_image(9103);
            images_gimmickfireballturretback_1290_10_16[1] = get_internal_image(9104);
            images_gimmickfireballturretback_1290_10_16[2] = get_internal_image(9105);
            images_gimmickfireballturretback_1290_10_16[3] = get_internal_image(9106);
            images_gimmickfireballturretback_1290_10_16[4] = get_internal_image(9169);
            images_gimmickfireballturretback_1290_11_0[0] = get_internal_image(9101);
            images_gimmickfireballturretback_1290_11_0[1] = get_internal_image(9102);
            images_gimmickfireballturretback_1290_11_0[2] = get_internal_image(8949);
            images_gimmickfireballturretback_1290_11_0[3] = get_internal_image(9100);
            images_gimmickfireballturretback_1290_11_0[4] = get_internal_image(9099);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(16);
        create_alterables();
    }
};
FrameObject * create_gimmickfireballturretback_1290(int x, int y)
{
    return new (Active::pool.create()) GimmickFireballTurretBack_1290(x, y);
}
static Image* images_switchwallplate_1291_0_0[1];
static Direction direction_switchwallplate_1291_0_0 = {0, 50, 50, 0, 1, images_switchwallplate_1291_0_0, 1};
static Animation anim_switchwallplate_1291_0 = {&direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, NULL, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0, &direction_switchwallplate_1291_0_0};
static Animation * anim_array_switchwallplate_1291[1] = {&anim_switchwallplate_1291_0};
static Animations anim_switchwallplate_1291 = {1, &anim_array_switchwallplate_1291[0]};
static bool anim_switchwallplate_1291_initialized;
class SwitchWallPlate_1291 : public Active
{
public:
    SwitchWallPlate_1291(int x, int y) : Active(x, y, SwitchWallPlate_1291_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_WallPlate", 16);
#endif
        this->animations = &anim_switchwallplate_1291;
        if (!anim_switchwallplate_1291_initialized) {
            anim_switchwallplate_1291_initialized = true;
            images_switchwallplate_1291_0_0[0] = get_internal_image(2139);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchwallplate_1291(int x, int y)
{
    return new (Active::pool.create()) SwitchWallPlate_1291(x, y);
}
static Image* images_enemyhopper_1292_0_0[13];
static Direction direction_enemyhopper_1292_0_0 = {0, 20, 20, 8, -1, images_enemyhopper_1292_0_0, 13};
static Image* images_enemyhopper_1292_0_7[13];
static Direction direction_enemyhopper_1292_0_7 = {7, 35, 35, 0, 1, images_enemyhopper_1292_0_7, 13};
static Image* images_enemyhopper_1292_0_8[13];
static Direction direction_enemyhopper_1292_0_8 = {8, 50, 50, 0, 1, images_enemyhopper_1292_0_8, 13};
static Image* images_enemyhopper_1292_0_9[13];
static Direction direction_enemyhopper_1292_0_9 = {9, 35, 35, 0, 1, images_enemyhopper_1292_0_9, 13};
static Image* images_enemyhopper_1292_0_10[13];
static Direction direction_enemyhopper_1292_0_10 = {10, 50, 50, 0, 1, images_enemyhopper_1292_0_10, 13};
static Image* images_enemyhopper_1292_0_16[13];
static Direction direction_enemyhopper_1292_0_16 = {16, 20, 20, 8, -1, images_enemyhopper_1292_0_16, 13};
static Animation anim_enemyhopper_1292_0 = {&direction_enemyhopper_1292_0_0, &direction_enemyhopper_1292_0_0, &direction_enemyhopper_1292_0_0, &direction_enemyhopper_1292_0_0, &direction_enemyhopper_1292_0_7, &direction_enemyhopper_1292_0_7, &direction_enemyhopper_1292_0_7, &direction_enemyhopper_1292_0_7, &direction_enemyhopper_1292_0_8, &direction_enemyhopper_1292_0_9, &direction_enemyhopper_1292_0_10, &direction_enemyhopper_1292_0_10, &direction_enemyhopper_1292_0_10, NULL, &direction_enemyhopper_1292_0_16, &direction_enemyhopper_1292_0_16, &direction_enemyhopper_1292_0_16, &direction_enemyhopper_1292_0_16, &direction_enemyhopper_1292_0_16, &direction_enemyhopper_1292_0_16, &direction_enemyhopper_1292_0_16, &direction_enemyhopper_1292_0_16, &direction_enemyhopper_1292_0_16, &direction_enemyhopper_1292_0_16, NULL, &direction_enemyhopper_1292_0_0, &direction_enemyhopper_1292_0_0, &direction_enemyhopper_1292_0_0, &direction_enemyhopper_1292_0_0, &direction_enemyhopper_1292_0_0, &direction_enemyhopper_1292_0_0, &direction_enemyhopper_1292_0_0};
static Image* images_enemyhopper_1292_7_0[10];
static Direction direction_enemyhopper_1292_7_0 = {0, 40, 40, 9, 1, images_enemyhopper_1292_7_0, 10};
static Image* images_enemyhopper_1292_7_7[10];
static Direction direction_enemyhopper_1292_7_7 = {7, 35, 35, 0, 1, images_enemyhopper_1292_7_7, 10};
static Image* images_enemyhopper_1292_7_8[10];
static Direction direction_enemyhopper_1292_7_8 = {8, 50, 50, 0, 1, images_enemyhopper_1292_7_8, 10};
static Image* images_enemyhopper_1292_7_9[10];
static Direction direction_enemyhopper_1292_7_9 = {9, 35, 35, 0, 1, images_enemyhopper_1292_7_9, 10};
static Image* images_enemyhopper_1292_7_16[10];
static Direction direction_enemyhopper_1292_7_16 = {16, 40, 40, 9, 1, images_enemyhopper_1292_7_16, 10};
static Animation anim_enemyhopper_1292_7 = {&direction_enemyhopper_1292_7_0, &direction_enemyhopper_1292_7_0, &direction_enemyhopper_1292_7_0, &direction_enemyhopper_1292_7_0, &direction_enemyhopper_1292_7_7, &direction_enemyhopper_1292_7_7, &direction_enemyhopper_1292_7_7, &direction_enemyhopper_1292_7_7, &direction_enemyhopper_1292_7_8, &direction_enemyhopper_1292_7_9, &direction_enemyhopper_1292_7_9, &direction_enemyhopper_1292_7_9, &direction_enemyhopper_1292_7_9, &direction_enemyhopper_1292_7_16, &direction_enemyhopper_1292_7_16, &direction_enemyhopper_1292_7_16, &direction_enemyhopper_1292_7_16, &direction_enemyhopper_1292_7_16, &direction_enemyhopper_1292_7_16, &direction_enemyhopper_1292_7_16, &direction_enemyhopper_1292_7_16, &direction_enemyhopper_1292_7_16, &direction_enemyhopper_1292_7_16, &direction_enemyhopper_1292_7_16, NULL, &direction_enemyhopper_1292_7_0, &direction_enemyhopper_1292_7_0, &direction_enemyhopper_1292_7_0, &direction_enemyhopper_1292_7_0, &direction_enemyhopper_1292_7_0, &direction_enemyhopper_1292_7_0, &direction_enemyhopper_1292_7_0};
static Image* images_enemyhopper_1292_8_0[13];
static Direction direction_enemyhopper_1292_8_0 = {0, 30, 30, 12, -1, images_enemyhopper_1292_8_0, 13};
static Image* images_enemyhopper_1292_8_7[13];
static Direction direction_enemyhopper_1292_8_7 = {7, 35, 35, 0, 1, images_enemyhopper_1292_8_7, 13};
static Image* images_enemyhopper_1292_8_8[13];
static Direction direction_enemyhopper_1292_8_8 = {8, 50, 50, 0, 1, images_enemyhopper_1292_8_8, 13};
static Image* images_enemyhopper_1292_8_9[13];
static Direction direction_enemyhopper_1292_8_9 = {9, 35, 35, 0, 1, images_enemyhopper_1292_8_9, 13};
static Image* images_enemyhopper_1292_8_16[13];
static Direction direction_enemyhopper_1292_8_16 = {16, 30, 30, 12, -1, images_enemyhopper_1292_8_16, 13};
static Animation anim_enemyhopper_1292_8 = {&direction_enemyhopper_1292_8_0, &direction_enemyhopper_1292_8_0, &direction_enemyhopper_1292_8_0, &direction_enemyhopper_1292_8_0, &direction_enemyhopper_1292_8_7, &direction_enemyhopper_1292_8_7, &direction_enemyhopper_1292_8_7, &direction_enemyhopper_1292_8_7, &direction_enemyhopper_1292_8_8, &direction_enemyhopper_1292_8_9, &direction_enemyhopper_1292_8_9, &direction_enemyhopper_1292_8_9, &direction_enemyhopper_1292_8_9, &direction_enemyhopper_1292_8_16, &direction_enemyhopper_1292_8_16, &direction_enemyhopper_1292_8_16, &direction_enemyhopper_1292_8_16, &direction_enemyhopper_1292_8_16, &direction_enemyhopper_1292_8_16, &direction_enemyhopper_1292_8_16, &direction_enemyhopper_1292_8_16, &direction_enemyhopper_1292_8_16, &direction_enemyhopper_1292_8_16, &direction_enemyhopper_1292_8_16, NULL, &direction_enemyhopper_1292_8_0, &direction_enemyhopper_1292_8_0, &direction_enemyhopper_1292_8_0, &direction_enemyhopper_1292_8_0, &direction_enemyhopper_1292_8_0, &direction_enemyhopper_1292_8_0, &direction_enemyhopper_1292_8_0};
static Image* images_enemyhopper_1292_9_0[1];
static Direction direction_enemyhopper_1292_9_0 = {0, 50, 50, 0, -1, images_enemyhopper_1292_9_0, 1};
static Image* images_enemyhopper_1292_9_16[1];
static Direction direction_enemyhopper_1292_9_16 = {16, 50, 50, 0, -1, images_enemyhopper_1292_9_16, 1};
static Animation anim_enemyhopper_1292_9 = {&direction_enemyhopper_1292_9_0, &direction_enemyhopper_1292_9_0, &direction_enemyhopper_1292_9_0, &direction_enemyhopper_1292_9_0, &direction_enemyhopper_1292_9_0, &direction_enemyhopper_1292_9_0, &direction_enemyhopper_1292_9_0, &direction_enemyhopper_1292_9_0, NULL, &direction_enemyhopper_1292_9_16, &direction_enemyhopper_1292_9_16, &direction_enemyhopper_1292_9_16, &direction_enemyhopper_1292_9_16, &direction_enemyhopper_1292_9_16, &direction_enemyhopper_1292_9_16, &direction_enemyhopper_1292_9_16, &direction_enemyhopper_1292_9_16, &direction_enemyhopper_1292_9_16, &direction_enemyhopper_1292_9_16, &direction_enemyhopper_1292_9_16, &direction_enemyhopper_1292_9_16, &direction_enemyhopper_1292_9_16, &direction_enemyhopper_1292_9_16, &direction_enemyhopper_1292_9_16, NULL, &direction_enemyhopper_1292_9_0, &direction_enemyhopper_1292_9_0, &direction_enemyhopper_1292_9_0, &direction_enemyhopper_1292_9_0, &direction_enemyhopper_1292_9_0, &direction_enemyhopper_1292_9_0, &direction_enemyhopper_1292_9_0};
static Image* images_enemyhopper_1292_10_0[7];
static Direction direction_enemyhopper_1292_10_0 = {0, 40, 40, 6, 1, images_enemyhopper_1292_10_0, 7};
static Image* images_enemyhopper_1292_10_7[7];
static Direction direction_enemyhopper_1292_10_7 = {7, 50, 50, 0, 1, images_enemyhopper_1292_10_7, 7};
static Image* images_enemyhopper_1292_10_8[7];
static Direction direction_enemyhopper_1292_10_8 = {8, 50, 50, 0, 1, images_enemyhopper_1292_10_8, 7};
static Image* images_enemyhopper_1292_10_9[7];
static Direction direction_enemyhopper_1292_10_9 = {9, 35, 35, 0, -1, images_enemyhopper_1292_10_9, 7};
static Image* images_enemyhopper_1292_10_16[7];
static Direction direction_enemyhopper_1292_10_16 = {16, 40, 40, 6, 1, images_enemyhopper_1292_10_16, 7};
static Animation anim_enemyhopper_1292_10 = {&direction_enemyhopper_1292_10_0, &direction_enemyhopper_1292_10_0, &direction_enemyhopper_1292_10_0, &direction_enemyhopper_1292_10_0, &direction_enemyhopper_1292_10_7, &direction_enemyhopper_1292_10_7, &direction_enemyhopper_1292_10_7, &direction_enemyhopper_1292_10_7, &direction_enemyhopper_1292_10_8, &direction_enemyhopper_1292_10_9, &direction_enemyhopper_1292_10_9, &direction_enemyhopper_1292_10_9, &direction_enemyhopper_1292_10_9, &direction_enemyhopper_1292_10_16, &direction_enemyhopper_1292_10_16, &direction_enemyhopper_1292_10_16, &direction_enemyhopper_1292_10_16, &direction_enemyhopper_1292_10_16, &direction_enemyhopper_1292_10_16, &direction_enemyhopper_1292_10_16, &direction_enemyhopper_1292_10_16, &direction_enemyhopper_1292_10_16, &direction_enemyhopper_1292_10_16, &direction_enemyhopper_1292_10_16, NULL, &direction_enemyhopper_1292_10_0, &direction_enemyhopper_1292_10_0, &direction_enemyhopper_1292_10_0, &direction_enemyhopper_1292_10_0, &direction_enemyhopper_1292_10_0, &direction_enemyhopper_1292_10_0, &direction_enemyhopper_1292_10_0};
static Animation * anim_array_enemyhopper_1292[11] = {&anim_enemyhopper_1292_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyhopper_1292_7, &anim_enemyhopper_1292_8, &anim_enemyhopper_1292_9, &anim_enemyhopper_1292_10};
static Animations anim_enemyhopper_1292 = {11, &anim_array_enemyhopper_1292[0]};
static bool anim_enemyhopper_1292_initialized;
class EnemyHopper_1292 : public Active
{
public:
    EnemyHopper_1292(int x, int y) : Active(x, y, EnemyHopper_1292_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Hopper", 12);
#endif
        this->animations = &anim_enemyhopper_1292;
        if (!anim_enemyhopper_1292_initialized) {
            anim_enemyhopper_1292_initialized = true;
            images_enemyhopper_1292_0_0[0] = get_internal_image(893);
            images_enemyhopper_1292_0_0[1] = get_internal_image(6057);
            images_enemyhopper_1292_0_0[2] = get_internal_image(6136);
            images_enemyhopper_1292_0_0[3] = get_internal_image(6135);
            images_enemyhopper_1292_0_0[4] = get_internal_image(6048);
            images_enemyhopper_1292_0_0[5] = get_internal_image(6042);
            images_enemyhopper_1292_0_0[6] = get_internal_image(6049);
            images_enemyhopper_1292_0_0[7] = get_internal_image(168);
            images_enemyhopper_1292_0_0[8] = get_internal_image(6180);
            images_enemyhopper_1292_0_0[9] = get_internal_image(6041);
            images_enemyhopper_1292_0_0[10] = get_internal_image(893);
            images_enemyhopper_1292_0_0[11] = get_internal_image(886);
            images_enemyhopper_1292_0_0[12] = get_internal_image(896);
            images_enemyhopper_1292_0_7[0] = get_internal_image(2152);
            images_enemyhopper_1292_0_7[1] = get_internal_image(2152);
            images_enemyhopper_1292_0_7[2] = get_internal_image(2152);
            images_enemyhopper_1292_0_7[3] = get_internal_image(2152);
            images_enemyhopper_1292_0_7[4] = get_internal_image(2152);
            images_enemyhopper_1292_0_7[5] = get_internal_image(2152);
            images_enemyhopper_1292_0_7[6] = get_internal_image(2152);
            images_enemyhopper_1292_0_7[7] = get_internal_image(2152);
            images_enemyhopper_1292_0_7[8] = get_internal_image(2152);
            images_enemyhopper_1292_0_7[9] = get_internal_image(2152);
            images_enemyhopper_1292_0_7[10] = get_internal_image(2152);
            images_enemyhopper_1292_0_7[11] = get_internal_image(2152);
            images_enemyhopper_1292_0_7[12] = get_internal_image(2152);
            images_enemyhopper_1292_0_8[0] = get_internal_image(2143);
            images_enemyhopper_1292_0_8[1] = get_internal_image(2143);
            images_enemyhopper_1292_0_8[2] = get_internal_image(2143);
            images_enemyhopper_1292_0_8[3] = get_internal_image(2143);
            images_enemyhopper_1292_0_8[4] = get_internal_image(2143);
            images_enemyhopper_1292_0_8[5] = get_internal_image(2143);
            images_enemyhopper_1292_0_8[6] = get_internal_image(2143);
            images_enemyhopper_1292_0_8[7] = get_internal_image(2143);
            images_enemyhopper_1292_0_8[8] = get_internal_image(2143);
            images_enemyhopper_1292_0_8[9] = get_internal_image(2143);
            images_enemyhopper_1292_0_8[10] = get_internal_image(2143);
            images_enemyhopper_1292_0_8[11] = get_internal_image(2143);
            images_enemyhopper_1292_0_8[12] = get_internal_image(2143);
            images_enemyhopper_1292_0_9[0] = get_internal_image(2149);
            images_enemyhopper_1292_0_9[1] = get_internal_image(2149);
            images_enemyhopper_1292_0_9[2] = get_internal_image(2149);
            images_enemyhopper_1292_0_9[3] = get_internal_image(2149);
            images_enemyhopper_1292_0_9[4] = get_internal_image(2149);
            images_enemyhopper_1292_0_9[5] = get_internal_image(2149);
            images_enemyhopper_1292_0_9[6] = get_internal_image(2149);
            images_enemyhopper_1292_0_9[7] = get_internal_image(2149);
            images_enemyhopper_1292_0_9[8] = get_internal_image(2149);
            images_enemyhopper_1292_0_9[9] = get_internal_image(2149);
            images_enemyhopper_1292_0_9[10] = get_internal_image(2149);
            images_enemyhopper_1292_0_9[11] = get_internal_image(2149);
            images_enemyhopper_1292_0_9[12] = get_internal_image(2149);
            images_enemyhopper_1292_0_10[0] = get_internal_image(2154);
            images_enemyhopper_1292_0_10[1] = get_internal_image(2154);
            images_enemyhopper_1292_0_10[2] = get_internal_image(2154);
            images_enemyhopper_1292_0_10[3] = get_internal_image(2154);
            images_enemyhopper_1292_0_10[4] = get_internal_image(2154);
            images_enemyhopper_1292_0_10[5] = get_internal_image(2154);
            images_enemyhopper_1292_0_10[6] = get_internal_image(2154);
            images_enemyhopper_1292_0_10[7] = get_internal_image(2154);
            images_enemyhopper_1292_0_10[8] = get_internal_image(2154);
            images_enemyhopper_1292_0_10[9] = get_internal_image(2154);
            images_enemyhopper_1292_0_10[10] = get_internal_image(2154);
            images_enemyhopper_1292_0_10[11] = get_internal_image(2154);
            images_enemyhopper_1292_0_10[12] = get_internal_image(2154);
            images_enemyhopper_1292_0_16[0] = get_internal_image(6056);
            images_enemyhopper_1292_0_16[1] = get_internal_image(6181);
            images_enemyhopper_1292_0_16[2] = get_internal_image(6182);
            images_enemyhopper_1292_0_16[3] = get_internal_image(6183);
            images_enemyhopper_1292_0_16[4] = get_internal_image(6185);
            images_enemyhopper_1292_0_16[5] = get_internal_image(6186);
            images_enemyhopper_1292_0_16[6] = get_internal_image(6187);
            images_enemyhopper_1292_0_16[7] = get_internal_image(6188);
            images_enemyhopper_1292_0_16[8] = get_internal_image(6189);
            images_enemyhopper_1292_0_16[9] = get_internal_image(6190);
            images_enemyhopper_1292_0_16[10] = get_internal_image(6056);
            images_enemyhopper_1292_0_16[11] = get_internal_image(6191);
            images_enemyhopper_1292_0_16[12] = get_internal_image(6192);
            images_enemyhopper_1292_7_0[0] = get_internal_image(6195);
            images_enemyhopper_1292_7_0[1] = get_internal_image(6196);
            images_enemyhopper_1292_7_0[2] = get_internal_image(6198);
            images_enemyhopper_1292_7_0[3] = get_internal_image(6203);
            images_enemyhopper_1292_7_0[4] = get_internal_image(6202);
            images_enemyhopper_1292_7_0[5] = get_internal_image(6204);
            images_enemyhopper_1292_7_0[6] = get_internal_image(6200);
            images_enemyhopper_1292_7_0[7] = get_internal_image(6204);
            images_enemyhopper_1292_7_0[8] = get_internal_image(6203);
            images_enemyhopper_1292_7_0[9] = get_internal_image(6195);
            images_enemyhopper_1292_7_7[0] = get_internal_image(2152);
            images_enemyhopper_1292_7_7[1] = get_internal_image(2152);
            images_enemyhopper_1292_7_7[2] = get_internal_image(2152);
            images_enemyhopper_1292_7_7[3] = get_internal_image(2152);
            images_enemyhopper_1292_7_7[4] = get_internal_image(2152);
            images_enemyhopper_1292_7_7[5] = get_internal_image(2152);
            images_enemyhopper_1292_7_7[6] = get_internal_image(2152);
            images_enemyhopper_1292_7_7[7] = get_internal_image(2152);
            images_enemyhopper_1292_7_7[8] = get_internal_image(2152);
            images_enemyhopper_1292_7_7[9] = get_internal_image(2152);
            images_enemyhopper_1292_7_8[0] = get_internal_image(2143);
            images_enemyhopper_1292_7_8[1] = get_internal_image(2143);
            images_enemyhopper_1292_7_8[2] = get_internal_image(2143);
            images_enemyhopper_1292_7_8[3] = get_internal_image(2143);
            images_enemyhopper_1292_7_8[4] = get_internal_image(2143);
            images_enemyhopper_1292_7_8[5] = get_internal_image(2143);
            images_enemyhopper_1292_7_8[6] = get_internal_image(2143);
            images_enemyhopper_1292_7_8[7] = get_internal_image(2143);
            images_enemyhopper_1292_7_8[8] = get_internal_image(2143);
            images_enemyhopper_1292_7_8[9] = get_internal_image(2143);
            images_enemyhopper_1292_7_9[0] = get_internal_image(2149);
            images_enemyhopper_1292_7_9[1] = get_internal_image(2149);
            images_enemyhopper_1292_7_9[2] = get_internal_image(2149);
            images_enemyhopper_1292_7_9[3] = get_internal_image(2149);
            images_enemyhopper_1292_7_9[4] = get_internal_image(2149);
            images_enemyhopper_1292_7_9[5] = get_internal_image(2149);
            images_enemyhopper_1292_7_9[6] = get_internal_image(2149);
            images_enemyhopper_1292_7_9[7] = get_internal_image(2149);
            images_enemyhopper_1292_7_9[8] = get_internal_image(2149);
            images_enemyhopper_1292_7_9[9] = get_internal_image(2149);
            images_enemyhopper_1292_7_16[0] = get_internal_image(6212);
            images_enemyhopper_1292_7_16[1] = get_internal_image(6211);
            images_enemyhopper_1292_7_16[2] = get_internal_image(6208);
            images_enemyhopper_1292_7_16[3] = get_internal_image(6209);
            images_enemyhopper_1292_7_16[4] = get_internal_image(6210);
            images_enemyhopper_1292_7_16[5] = get_internal_image(6219);
            images_enemyhopper_1292_7_16[6] = get_internal_image(6220);
            images_enemyhopper_1292_7_16[7] = get_internal_image(6219);
            images_enemyhopper_1292_7_16[8] = get_internal_image(6209);
            images_enemyhopper_1292_7_16[9] = get_internal_image(6212);
            images_enemyhopper_1292_8_0[0] = get_internal_image(6195);
            images_enemyhopper_1292_8_0[1] = get_internal_image(6197);
            images_enemyhopper_1292_8_0[2] = get_internal_image(6199);
            images_enemyhopper_1292_8_0[3] = get_internal_image(6201);
            images_enemyhopper_1292_8_0[4] = get_internal_image(6205);
            images_enemyhopper_1292_8_0[5] = get_internal_image(6206);
            images_enemyhopper_1292_8_0[6] = get_internal_image(6207);
            images_enemyhopper_1292_8_0[7] = get_internal_image(6206);
            images_enemyhopper_1292_8_0[8] = get_internal_image(6205);
            images_enemyhopper_1292_8_0[9] = get_internal_image(6201);
            images_enemyhopper_1292_8_0[10] = get_internal_image(6199);
            images_enemyhopper_1292_8_0[11] = get_internal_image(6197);
            images_enemyhopper_1292_8_0[12] = get_internal_image(6195);
            images_enemyhopper_1292_8_7[0] = get_internal_image(2152);
            images_enemyhopper_1292_8_7[1] = get_internal_image(2152);
            images_enemyhopper_1292_8_7[2] = get_internal_image(2152);
            images_enemyhopper_1292_8_7[3] = get_internal_image(2152);
            images_enemyhopper_1292_8_7[4] = get_internal_image(2152);
            images_enemyhopper_1292_8_7[5] = get_internal_image(2152);
            images_enemyhopper_1292_8_7[6] = get_internal_image(2152);
            images_enemyhopper_1292_8_7[7] = get_internal_image(2152);
            images_enemyhopper_1292_8_7[8] = get_internal_image(2152);
            images_enemyhopper_1292_8_7[9] = get_internal_image(2152);
            images_enemyhopper_1292_8_7[10] = get_internal_image(2152);
            images_enemyhopper_1292_8_7[11] = get_internal_image(2152);
            images_enemyhopper_1292_8_7[12] = get_internal_image(2152);
            images_enemyhopper_1292_8_8[0] = get_internal_image(2143);
            images_enemyhopper_1292_8_8[1] = get_internal_image(2143);
            images_enemyhopper_1292_8_8[2] = get_internal_image(2143);
            images_enemyhopper_1292_8_8[3] = get_internal_image(2143);
            images_enemyhopper_1292_8_8[4] = get_internal_image(2143);
            images_enemyhopper_1292_8_8[5] = get_internal_image(2143);
            images_enemyhopper_1292_8_8[6] = get_internal_image(2143);
            images_enemyhopper_1292_8_8[7] = get_internal_image(2143);
            images_enemyhopper_1292_8_8[8] = get_internal_image(2143);
            images_enemyhopper_1292_8_8[9] = get_internal_image(2143);
            images_enemyhopper_1292_8_8[10] = get_internal_image(2143);
            images_enemyhopper_1292_8_8[11] = get_internal_image(2143);
            images_enemyhopper_1292_8_8[12] = get_internal_image(2143);
            images_enemyhopper_1292_8_9[0] = get_internal_image(2149);
            images_enemyhopper_1292_8_9[1] = get_internal_image(2149);
            images_enemyhopper_1292_8_9[2] = get_internal_image(2149);
            images_enemyhopper_1292_8_9[3] = get_internal_image(2149);
            images_enemyhopper_1292_8_9[4] = get_internal_image(2149);
            images_enemyhopper_1292_8_9[5] = get_internal_image(2149);
            images_enemyhopper_1292_8_9[6] = get_internal_image(2149);
            images_enemyhopper_1292_8_9[7] = get_internal_image(2149);
            images_enemyhopper_1292_8_9[8] = get_internal_image(2149);
            images_enemyhopper_1292_8_9[9] = get_internal_image(2149);
            images_enemyhopper_1292_8_9[10] = get_internal_image(2149);
            images_enemyhopper_1292_8_9[11] = get_internal_image(2149);
            images_enemyhopper_1292_8_9[12] = get_internal_image(2149);
            images_enemyhopper_1292_8_16[0] = get_internal_image(6212);
            images_enemyhopper_1292_8_16[1] = get_internal_image(6213);
            images_enemyhopper_1292_8_16[2] = get_internal_image(6214);
            images_enemyhopper_1292_8_16[3] = get_internal_image(6215);
            images_enemyhopper_1292_8_16[4] = get_internal_image(6216);
            images_enemyhopper_1292_8_16[5] = get_internal_image(6217);
            images_enemyhopper_1292_8_16[6] = get_internal_image(6218);
            images_enemyhopper_1292_8_16[7] = get_internal_image(6217);
            images_enemyhopper_1292_8_16[8] = get_internal_image(6216);
            images_enemyhopper_1292_8_16[9] = get_internal_image(6215);
            images_enemyhopper_1292_8_16[10] = get_internal_image(6214);
            images_enemyhopper_1292_8_16[11] = get_internal_image(6213);
            images_enemyhopper_1292_8_16[12] = get_internal_image(6212);
            images_enemyhopper_1292_9_0[0] = get_internal_image(6193);
            images_enemyhopper_1292_9_16[0] = get_internal_image(6194);
            images_enemyhopper_1292_10_0[0] = get_internal_image(6198);
            images_enemyhopper_1292_10_0[1] = get_internal_image(6203);
            images_enemyhopper_1292_10_0[2] = get_internal_image(6202);
            images_enemyhopper_1292_10_0[3] = get_internal_image(6203);
            images_enemyhopper_1292_10_0[4] = get_internal_image(6198);
            images_enemyhopper_1292_10_0[5] = get_internal_image(6196);
            images_enemyhopper_1292_10_0[6] = get_internal_image(6195);
            images_enemyhopper_1292_10_7[0] = get_internal_image(2152);
            images_enemyhopper_1292_10_7[1] = get_internal_image(2152);
            images_enemyhopper_1292_10_7[2] = get_internal_image(2152);
            images_enemyhopper_1292_10_7[3] = get_internal_image(2152);
            images_enemyhopper_1292_10_7[4] = get_internal_image(2152);
            images_enemyhopper_1292_10_7[5] = get_internal_image(2152);
            images_enemyhopper_1292_10_7[6] = get_internal_image(2152);
            images_enemyhopper_1292_10_8[0] = get_internal_image(2143);
            images_enemyhopper_1292_10_8[1] = get_internal_image(2143);
            images_enemyhopper_1292_10_8[2] = get_internal_image(2143);
            images_enemyhopper_1292_10_8[3] = get_internal_image(2143);
            images_enemyhopper_1292_10_8[4] = get_internal_image(2143);
            images_enemyhopper_1292_10_8[5] = get_internal_image(2143);
            images_enemyhopper_1292_10_8[6] = get_internal_image(2143);
            images_enemyhopper_1292_10_9[0] = get_internal_image(2149);
            images_enemyhopper_1292_10_9[1] = get_internal_image(2149);
            images_enemyhopper_1292_10_9[2] = get_internal_image(2149);
            images_enemyhopper_1292_10_9[3] = get_internal_image(2149);
            images_enemyhopper_1292_10_9[4] = get_internal_image(2149);
            images_enemyhopper_1292_10_9[5] = get_internal_image(2149);
            images_enemyhopper_1292_10_9[6] = get_internal_image(2149);
            images_enemyhopper_1292_10_16[0] = get_internal_image(6208);
            images_enemyhopper_1292_10_16[1] = get_internal_image(6209);
            images_enemyhopper_1292_10_16[2] = get_internal_image(6210);
            images_enemyhopper_1292_10_16[3] = get_internal_image(6209);
            images_enemyhopper_1292_10_16[4] = get_internal_image(6208);
            images_enemyhopper_1292_10_16[5] = get_internal_image(6211);
            images_enemyhopper_1292_10_16[6] = get_internal_image(6212);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(14);
        create_alterables();
        alterables->values.set(0, 15);
    }
};
FrameObject * create_enemyhopper_1292(int x, int y)
{
    return new (Active::pool.create()) EnemyHopper_1292(x, y);
}
static Image* images_switchcolumnfront1_1293_0_0[1];
static Direction direction_switchcolumnfront1_1293_0_0 = {0, 50, 50, 0, 1, images_switchcolumnfront1_1293_0_0, 1};
static Animation anim_switchcolumnfront1_1293_0 = {&direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, NULL, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0, &direction_switchcolumnfront1_1293_0_0};
static Animation * anim_array_switchcolumnfront1_1293[1] = {&anim_switchcolumnfront1_1293_0};
static Animations anim_switchcolumnfront1_1293 = {1, &anim_array_switchcolumnfront1_1293[0]};
static bool anim_switchcolumnfront1_1293_initialized;
class SwitchColumnFront1_1293 : public Active
{
public:
    SwitchColumnFront1_1293(int x, int y) : Active(x, y, SwitchColumnFront1_1293_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Switch_ColumnFront 1", 20);
#endif
        set_visible(false);
        this->animations = &anim_switchcolumnfront1_1293;
        if (!anim_switchcolumnfront1_1293_initialized) {
            anim_switchcolumnfront1_1293_initialized = true;
            images_switchcolumnfront1_1293_0_0[0] = get_internal_image(42);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_switchcolumnfront1_1293(int x, int y)
{
    return new (Active::pool.create()) SwitchColumnFront1_1293(x, y);
}
static Image* images_gimmickrollingplatform2_1294_0_0[1];
static Direction direction_gimmickrollingplatform2_1294_0_0 = {0, 50, 50, 0, 1, images_gimmickrollingplatform2_1294_0_0, 1};
static Animation anim_gimmickrollingplatform2_1294_0 = {&direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, NULL, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0, &direction_gimmickrollingplatform2_1294_0_0};
static Animation * anim_array_gimmickrollingplatform2_1294[1] = {&anim_gimmickrollingplatform2_1294_0};
static Animations anim_gimmickrollingplatform2_1294 = {1, &anim_array_gimmickrollingplatform2_1294[0]};
static bool anim_gimmickrollingplatform2_1294_initialized;
class GimmickRollingPlatform2_1294 : public Active
{
public:
    GimmickRollingPlatform2_1294(int x, int y) : Active(x, y, GimmickRollingPlatform2_1294_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RollingPlatform 2", 25);
#endif
        this->animations = &anim_gimmickrollingplatform2_1294;
        if (!anim_gimmickrollingplatform2_1294_initialized) {
            anim_gimmickrollingplatform2_1294_initialized = true;
            images_gimmickrollingplatform2_1294_0_0[0] = get_internal_image(7806);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrollingplatform2_1294(int x, int y)
{
    return new (Active::pool.create()) GimmickRollingPlatform2_1294(x, y);
}
static Image* images_gimmickrollingplatform_1295_0_0[1];
static Direction direction_gimmickrollingplatform_1295_0_0 = {0, 50, 50, 0, 1, images_gimmickrollingplatform_1295_0_0, 1};
static Animation anim_gimmickrollingplatform_1295_0 = {&direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, NULL, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0, &direction_gimmickrollingplatform_1295_0_0};
static Animation * anim_array_gimmickrollingplatform_1295[1] = {&anim_gimmickrollingplatform_1295_0};
static Animations anim_gimmickrollingplatform_1295 = {1, &anim_array_gimmickrollingplatform_1295[0]};
static bool anim_gimmickrollingplatform_1295_initialized;
class GimmickRollingPlatform_1295 : public Active
{
public:
    GimmickRollingPlatform_1295(int x, int y) : Active(x, y, GimmickRollingPlatform_1295_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Gimmick_RollingPlatform", 23);
#endif
        this->animations = &anim_gimmickrollingplatform_1295;
        if (!anim_gimmickrollingplatform_1295_initialized) {
            anim_gimmickrollingplatform_1295_initialized = true;
            images_gimmickrollingplatform_1295_0_0[0] = get_internal_image(7217);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 180);
        alterables->values.set(2, 192);
        alterables->values.set(4, 180);
        alterables->values.set(6, -192);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickrollingplatform_1295(int x, int y)
{
    return new (Active::pool.create()) GimmickRollingPlatform_1295(x, y);
}
static Image* images_hazardspikesup_1296_0_0[1];
static Direction direction_hazardspikesup_1296_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup_1296_0_0, 1};
static Animation anim_hazardspikesup_1296_0 = {&direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, NULL, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0, &direction_hazardspikesup_1296_0_0};
static Animation * anim_array_hazardspikesup_1296[1] = {&anim_hazardspikesup_1296_0};
static Animations anim_hazardspikesup_1296 = {1, &anim_array_hazardspikesup_1296[0]};
static bool anim_hazardspikesup_1296_initialized;
class HazardSpikesUp_1296 : public Active
{
public:
    HazardSpikesUp_1296(int x, int y) : Active(x, y, HazardSpikesUp_1296_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up", 16);
#endif
        this->animations = &anim_hazardspikesup_1296;
        if (!anim_hazardspikesup_1296_initialized) {
            anim_hazardspikesup_1296_initialized = true;
            images_hazardspikesup_1296_0_0[0] = get_internal_image(7151);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup_1296(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp_1296(x, y);
}
static Image* images_gimmickhangingmovingbar_1297_0_0[4];
static Direction direction_gimmickhangingmovingbar_1297_0_0 = {0, 100, 100, 0, -1, images_gimmickhangingmovingbar_1297_0_0, 4};
static Animation anim_gimmickhangingmovingbar_1297_0 = {&direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, NULL, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0, &direction_gimmickhangingmovingbar_1297_0_0};
static Animation * anim_array_gimmickhangingmovingbar_1297[1] = {&anim_gimmickhangingmovingbar_1297_0};
static Animations anim_gimmickhangingmovingbar_1297 = {1, &anim_array_gimmickhangingmovingbar_1297[0]};
static bool anim_gimmickhangingmovingbar_1297_initialized;
class GimmickHangingMovingBar_1297 : public Active
{
public:
    GimmickHangingMovingBar_1297(int x, int y) : Active(x, y, GimmickHangingMovingBar_1297_type)
    {
        // qualifiers: 20
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Bar", 25);
#endif
        this->animations = &anim_gimmickhangingmovingbar_1297;
        if (!anim_gimmickhangingmovingbar_1297_initialized) {
            anim_gimmickhangingmovingbar_1297_initialized = true;
            images_gimmickhangingmovingbar_1297_0_0[0] = get_internal_image(2110);
            images_gimmickhangingmovingbar_1297_0_0[1] = get_internal_image(3252);
            images_gimmickhangingmovingbar_1297_0_0[2] = get_internal_image(12411);
            images_gimmickhangingmovingbar_1297_0_0[3] = get_internal_image(12421);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
        alterables->values.set(2, 100);
        alterables->values.set(5, 1);
        alterables->values.set(6, 150);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickhangingmovingbar_1297(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingBar_1297(x, y);
}
static Image* images_gimmickhangingmovingsensor_1298_0_0[1];
static Direction direction_gimmickhangingmovingsensor_1298_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingmovingsensor_1298_0_0, 1};
static Animation anim_gimmickhangingmovingsensor_1298_0 = {&direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, NULL, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0, &direction_gimmickhangingmovingsensor_1298_0_0};
static Animation * anim_array_gimmickhangingmovingsensor_1298[1] = {&anim_gimmickhangingmovingsensor_1298_0};
static Animations anim_gimmickhangingmovingsensor_1298 = {1, &anim_array_gimmickhangingmovingsensor_1298[0]};
static bool anim_gimmickhangingmovingsensor_1298_initialized;
class GimmickHangingMovingSensor_1298 : public Active
{
public:
    GimmickHangingMovingSensor_1298(int x, int y) : Active(x, y, GimmickHangingMovingSensor_1298_type)
    {
        // qualifiers: 20, 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Sensor", 28);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingmovingsensor_1298;
        if (!anim_gimmickhangingmovingsensor_1298_initialized) {
            anim_gimmickhangingmovingsensor_1298_initialized = true;
            images_gimmickhangingmovingsensor_1298_0_0[0] = get_internal_image(615);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 1);
        alterables->values.set(2, 100);
        alterables->values.set(5, 1);
        alterables->values.set(6, 150);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickhangingmovingsensor_1298(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingSensor_1298(x, y);
}
static Image* images_gimmickspinball_1299_0_0[1];
static Direction direction_gimmickspinball_1299_0_0 = {0, 50, 50, 0, 1, images_gimmickspinball_1299_0_0, 1};
static Animation anim_gimmickspinball_1299_0 = {&direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, NULL, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0, &direction_gimmickspinball_1299_0_0};
static Animation * anim_array_gimmickspinball_1299[1] = {&anim_gimmickspinball_1299_0};
static Animations anim_gimmickspinball_1299 = {1, &anim_array_gimmickspinball_1299[0]};
static bool anim_gimmickspinball_1299_initialized;
class GimmickSpinball_1299 : public Active
{
public:
    GimmickSpinball_1299(int x, int y) : Active(x, y, GimmickSpinball_1299_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Spinball", 16);
#endif
        this->animations = &anim_gimmickspinball_1299;
        if (!anim_gimmickspinball_1299_initialized) {
            anim_gimmickspinball_1299_initialized = true;
            images_gimmickspinball_1299_0_0[0] = get_internal_image(13076);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(4, 100);
    }
};
FrameObject * create_gimmickspinball_1299(int x, int y)
{
    return new (Active::pool.create()) GimmickSpinball_1299(x, y);
}
static Image* images_enemyextractorbase_1300_0_0[12];
static Direction direction_enemyextractorbase_1300_0_0 = {0, 25, 25, 0, -1, images_enemyextractorbase_1300_0_0, 12};
static Animation anim_enemyextractorbase_1300_0 = {&direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, NULL, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0, &direction_enemyextractorbase_1300_0_0};
static Image* images_enemyextractorbase_1300_6_0[4];
static Direction direction_enemyextractorbase_1300_6_0 = {0, 50, 50, 3, 4, images_enemyextractorbase_1300_6_0, 4};
static Image* images_enemyextractorbase_1300_6_16[7];
static Direction direction_enemyextractorbase_1300_6_16 = {16, 50, 50, 0, 1, images_enemyextractorbase_1300_6_16, 7};
static Animation anim_enemyextractorbase_1300_6 = {&direction_enemyextractorbase_1300_6_0, &direction_enemyextractorbase_1300_6_0, &direction_enemyextractorbase_1300_6_0, &direction_enemyextractorbase_1300_6_0, &direction_enemyextractorbase_1300_6_0, &direction_enemyextractorbase_1300_6_0, &direction_enemyextractorbase_1300_6_0, &direction_enemyextractorbase_1300_6_0, NULL, &direction_enemyextractorbase_1300_6_16, &direction_enemyextractorbase_1300_6_16, &direction_enemyextractorbase_1300_6_16, &direction_enemyextractorbase_1300_6_16, &direction_enemyextractorbase_1300_6_16, &direction_enemyextractorbase_1300_6_16, &direction_enemyextractorbase_1300_6_16, &direction_enemyextractorbase_1300_6_16, &direction_enemyextractorbase_1300_6_16, &direction_enemyextractorbase_1300_6_16, &direction_enemyextractorbase_1300_6_16, &direction_enemyextractorbase_1300_6_16, &direction_enemyextractorbase_1300_6_16, &direction_enemyextractorbase_1300_6_16, &direction_enemyextractorbase_1300_6_16, NULL, &direction_enemyextractorbase_1300_6_0, &direction_enemyextractorbase_1300_6_0, &direction_enemyextractorbase_1300_6_0, &direction_enemyextractorbase_1300_6_0, &direction_enemyextractorbase_1300_6_0, &direction_enemyextractorbase_1300_6_0, &direction_enemyextractorbase_1300_6_0};
static Image* images_enemyextractorbase_1300_7_0[3];
static Direction direction_enemyextractorbase_1300_7_0 = {0, 100, 100, 0, -1, images_enemyextractorbase_1300_7_0, 3};
static Image* images_enemyextractorbase_1300_7_16[7];
static Direction direction_enemyextractorbase_1300_7_16 = {16, 50, 50, 5, -1, images_enemyextractorbase_1300_7_16, 7};
static Animation anim_enemyextractorbase_1300_7 = {&direction_enemyextractorbase_1300_7_0, &direction_enemyextractorbase_1300_7_0, &direction_enemyextractorbase_1300_7_0, &direction_enemyextractorbase_1300_7_0, &direction_enemyextractorbase_1300_7_0, &direction_enemyextractorbase_1300_7_0, &direction_enemyextractorbase_1300_7_0, &direction_enemyextractorbase_1300_7_0, NULL, &direction_enemyextractorbase_1300_7_16, &direction_enemyextractorbase_1300_7_16, &direction_enemyextractorbase_1300_7_16, &direction_enemyextractorbase_1300_7_16, &direction_enemyextractorbase_1300_7_16, &direction_enemyextractorbase_1300_7_16, &direction_enemyextractorbase_1300_7_16, &direction_enemyextractorbase_1300_7_16, &direction_enemyextractorbase_1300_7_16, &direction_enemyextractorbase_1300_7_16, &direction_enemyextractorbase_1300_7_16, &direction_enemyextractorbase_1300_7_16, &direction_enemyextractorbase_1300_7_16, &direction_enemyextractorbase_1300_7_16, &direction_enemyextractorbase_1300_7_16, NULL, &direction_enemyextractorbase_1300_7_0, &direction_enemyextractorbase_1300_7_0, &direction_enemyextractorbase_1300_7_0, &direction_enemyextractorbase_1300_7_0, &direction_enemyextractorbase_1300_7_0, &direction_enemyextractorbase_1300_7_0, &direction_enemyextractorbase_1300_7_0};
static Image* images_enemyextractorbase_1300_8_0[7];
static Direction direction_enemyextractorbase_1300_8_0 = {0, 25, 25, 6, -1, images_enemyextractorbase_1300_8_0, 7};
static Animation anim_enemyextractorbase_1300_8 = {&direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, NULL, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0, &direction_enemyextractorbase_1300_8_0};
static Image* images_enemyextractorbase_1300_9_0[3];
static Direction direction_enemyextractorbase_1300_9_0 = {0, 50, 50, 0, 1, images_enemyextractorbase_1300_9_0, 3};
static Animation anim_enemyextractorbase_1300_9 = {&direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, NULL, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0, &direction_enemyextractorbase_1300_9_0};
static Image* images_enemyextractorbase_1300_10_0[21];
static Direction direction_enemyextractorbase_1300_10_0 = {0, 50, 50, 17, -1, images_enemyextractorbase_1300_10_0, 21};
static Animation anim_enemyextractorbase_1300_10 = {&direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, NULL, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0, &direction_enemyextractorbase_1300_10_0};
static Image* images_enemyextractorbase_1300_11_0[5];
static Direction direction_enemyextractorbase_1300_11_0 = {0, 25, 25, 0, 1, images_enemyextractorbase_1300_11_0, 5};
static Animation anim_enemyextractorbase_1300_11 = {&direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, NULL, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0, &direction_enemyextractorbase_1300_11_0};
static Animation * anim_array_enemyextractorbase_1300[12] = {&anim_enemyextractorbase_1300_0, NULL, NULL, NULL, NULL, NULL, &anim_enemyextractorbase_1300_6, &anim_enemyextractorbase_1300_7, &anim_enemyextractorbase_1300_8, &anim_enemyextractorbase_1300_9, &anim_enemyextractorbase_1300_10, &anim_enemyextractorbase_1300_11};
static Animations anim_enemyextractorbase_1300 = {12, &anim_array_enemyextractorbase_1300[0]};
static bool anim_enemyextractorbase_1300_initialized;
class EnemyExtractorBase_1300 : public Active
{
public:
    EnemyExtractorBase_1300(int x, int y) : Active(x, y, EnemyExtractorBase_1300_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_ExtractorBase", 19);
#endif
        this->animations = &anim_enemyextractorbase_1300;
        if (!anim_enemyextractorbase_1300_initialized) {
            anim_enemyextractorbase_1300_initialized = true;
            images_enemyextractorbase_1300_0_0[0] = get_internal_image(6032);
            images_enemyextractorbase_1300_0_0[1] = get_internal_image(2234);
            images_enemyextractorbase_1300_0_0[2] = get_internal_image(2218);
            images_enemyextractorbase_1300_0_0[3] = get_internal_image(2214);
            images_enemyextractorbase_1300_0_0[4] = get_internal_image(6032);
            images_enemyextractorbase_1300_0_0[5] = get_internal_image(2233);
            images_enemyextractorbase_1300_0_0[6] = get_internal_image(2227);
            images_enemyextractorbase_1300_0_0[7] = get_internal_image(2228);
            images_enemyextractorbase_1300_0_0[8] = get_internal_image(2226);
            images_enemyextractorbase_1300_0_0[9] = get_internal_image(2229);
            images_enemyextractorbase_1300_0_0[10] = get_internal_image(2230);
            images_enemyextractorbase_1300_0_0[11] = get_internal_image(2232);
            images_enemyextractorbase_1300_6_0[0] = get_internal_image(2225);
            images_enemyextractorbase_1300_6_0[1] = get_internal_image(2225);
            images_enemyextractorbase_1300_6_0[2] = get_internal_image(2215);
            images_enemyextractorbase_1300_6_0[3] = get_internal_image(6032);
            images_enemyextractorbase_1300_6_16[0] = get_internal_image(2240);
            images_enemyextractorbase_1300_6_16[1] = get_internal_image(2240);
            images_enemyextractorbase_1300_6_16[2] = get_internal_image(2239);
            images_enemyextractorbase_1300_6_16[3] = get_internal_image(2238);
            images_enemyextractorbase_1300_6_16[4] = get_internal_image(2237);
            images_enemyextractorbase_1300_6_16[5] = get_internal_image(2217);
            images_enemyextractorbase_1300_6_16[6] = get_internal_image(2241);
            images_enemyextractorbase_1300_7_0[0] = get_internal_image(2261);
            images_enemyextractorbase_1300_7_0[1] = get_internal_image(2236);
            images_enemyextractorbase_1300_7_0[2] = get_internal_image(2235);
            images_enemyextractorbase_1300_7_16[0] = get_internal_image(2242);
            images_enemyextractorbase_1300_7_16[1] = get_internal_image(2241);
            images_enemyextractorbase_1300_7_16[2] = get_internal_image(2217);
            images_enemyextractorbase_1300_7_16[3] = get_internal_image(2237);
            images_enemyextractorbase_1300_7_16[4] = get_internal_image(2245);
            images_enemyextractorbase_1300_7_16[5] = get_internal_image(2243);
            images_enemyextractorbase_1300_7_16[6] = get_internal_image(2238);
            images_enemyextractorbase_1300_8_0[0] = get_internal_image(12490);
            images_enemyextractorbase_1300_8_0[1] = get_internal_image(12490);
            images_enemyextractorbase_1300_8_0[2] = get_internal_image(3203);
            images_enemyextractorbase_1300_8_0[3] = get_internal_image(3197);
            images_enemyextractorbase_1300_8_0[4] = get_internal_image(2270);
            images_enemyextractorbase_1300_8_0[5] = get_internal_image(2271);
            images_enemyextractorbase_1300_8_0[6] = get_internal_image(2270);
            images_enemyextractorbase_1300_9_0[0] = get_internal_image(2289);
            images_enemyextractorbase_1300_9_0[1] = get_internal_image(5337);
            images_enemyextractorbase_1300_9_0[2] = get_internal_image(6032);
            images_enemyextractorbase_1300_10_0[0] = get_internal_image(6032);
            images_enemyextractorbase_1300_10_0[1] = get_internal_image(6032);
            images_enemyextractorbase_1300_10_0[2] = get_internal_image(2231);
            images_enemyextractorbase_1300_10_0[3] = get_internal_image(12494);
            images_enemyextractorbase_1300_10_0[4] = get_internal_image(3203);
            images_enemyextractorbase_1300_10_0[5] = get_internal_image(12495);
            images_enemyextractorbase_1300_10_0[6] = get_internal_image(12490);
            images_enemyextractorbase_1300_10_0[7] = get_internal_image(12496);
            images_enemyextractorbase_1300_10_0[8] = get_internal_image(12491);
            images_enemyextractorbase_1300_10_0[9] = get_internal_image(12491);
            images_enemyextractorbase_1300_10_0[10] = get_internal_image(12491);
            images_enemyextractorbase_1300_10_0[11] = get_internal_image(12491);
            images_enemyextractorbase_1300_10_0[12] = get_internal_image(12490);
            images_enemyextractorbase_1300_10_0[13] = get_internal_image(3203);
            images_enemyextractorbase_1300_10_0[14] = get_internal_image(2231);
            images_enemyextractorbase_1300_10_0[15] = get_internal_image(2267);
            images_enemyextractorbase_1300_10_0[16] = get_internal_image(2263);
            images_enemyextractorbase_1300_10_0[17] = get_internal_image(2268);
            images_enemyextractorbase_1300_10_0[18] = get_internal_image(2262);
            images_enemyextractorbase_1300_10_0[19] = get_internal_image(2265);
            images_enemyextractorbase_1300_10_0[20] = get_internal_image(2262);
            images_enemyextractorbase_1300_11_0[0] = get_internal_image(2270);
            images_enemyextractorbase_1300_11_0[1] = get_internal_image(2271);
            images_enemyextractorbase_1300_11_0[2] = get_internal_image(12498);
            images_enemyextractorbase_1300_11_0[3] = get_internal_image(3197);
            images_enemyextractorbase_1300_11_0[4] = get_internal_image(2231);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 40);
    }
};
FrameObject * create_enemyextractorbase_1300(int x, int y)
{
    return new (Active::pool.create()) EnemyExtractorBase_1300(x, y);
}
static Image* images_enemyextractorhead_1301_0_0[12];
static Direction direction_enemyextractorhead_1301_0_0 = {0, 25, 25, 0, -1, images_enemyextractorhead_1301_0_0, 12};
static Animation anim_enemyextractorhead_1301_0 = {&direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, NULL, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0, &direction_enemyextractorhead_1301_0_0};
static Image* images_enemyextractorhead_1301_6_0[4];
static Direction direction_enemyextractorhead_1301_6_0 = {0, 50, 50, 3, 4, images_enemyextractorhead_1301_6_0, 4};
static Image* images_enemyextractorhead_1301_6_16[7];
static Direction direction_enemyextractorhead_1301_6_16 = {16, 50, 50, 0, 1, images_enemyextractorhead_1301_6_16, 7};
static Animation anim_enemyextractorhead_1301_6 = {&direction_enemyextractorhead_1301_6_0, &direction_enemyextractorhead_1301_6_0, &direction_enemyextractorhead_1301_6_0, &direction_enemyextractorhead_1301_6_0, &direction_enemyextractorhead_1301_6_0, &direction_enemyextractorhead_1301_6_0, &direction_enemyextractorhead_1301_6_0, &direction_enemyextractorhead_1301_6_0, NULL, &direction_enemyextractorhead_1301_6_16, &direction_enemyextractorhead_1301_6_16, &direction_enemyextractorhead_1301_6_16, &direction_enemyextractorhead_1301_6_16, &direction_enemyextractorhead_1301_6_16, &direction_enemyextractorhead_1301_6_16, &direction_enemyextractorhead_1301_6_16, &direction_enemyextractorhead_1301_6_16, &direction_enemyextractorhead_1301_6_16, &direction_enemyextractorhead_1301_6_16, &direction_enemyextractorhead_1301_6_16, &direction_enemyextractorhead_1301_6_16, &direction_enemyextractorhead_1301_6_16, &direction_enemyextractorhead_1301_6_16, &direction_enemyextractorhead_1301_6_16, NULL, &direction_enemyextractorhead_1301_6_0, &direction_enemyextractorhead_1301_6_0, &direction_enemyextractorhead_1301_6_0, &direction_enemyextractorhead_1301_6_0, &direction_enemyextractorhead_1301_6_0, &direction_enemyextractorhead_1301_6_0, &direction_enemyextractorhead_1301_6_0};
static Image* images_enemyextractorhead_1301_7_0[3];
static Direction direction_enemyextractorhead_1301_7_0 = {0, 100, 100, 0, -1, images_enemyextractorhead_1301_7_0, 3};
static Image* images_enemyextractorhead_1301_7_16[7];
static Direction direction_enemyextractorhead_1301_7_16 = {16, 50, 50, 5, -1, images_enemyextractorhead_1301_7_16, 7};
static Animation anim_enemyextractorhead_1301_7 = {&direction_enemyextractorhead_1301_7_0, &direction_enemyextractorhead_1301_7_0, &direction_enemyextractorhead_1301_7_0, &direction_enemyextractorhead_1301_7_0, &direction_enemyextractorhead_1301_7_0, &direction_enemyextractorhead_1301_7_0, &direction_enemyextractorhead_1301_7_0, &direction_enemyextractorhead_1301_7_0, NULL, &direction_enemyextractorhead_1301_7_16, &direction_enemyextractorhead_1301_7_16, &direction_enemyextractorhead_1301_7_16, &direction_enemyextractorhead_1301_7_16, &direction_enemyextractorhead_1301_7_16, &direction_enemyextractorhead_1301_7_16, &direction_enemyextractorhead_1301_7_16, &direction_enemyextractorhead_1301_7_16, &direction_enemyextractorhead_1301_7_16, &direction_enemyextractorhead_1301_7_16, &direction_enemyextractorhead_1301_7_16, &direction_enemyextractorhead_1301_7_16, &direction_enemyextractorhead_1301_7_16, &direction_enemyextractorhead_1301_7_16, &direction_enemyextractorhead_1301_7_16, NULL, &direction_enemyextractorhead_1301_7_0, &direction_enemyextractorhead_1301_7_0, &direction_enemyextractorhead_1301_7_0, &direction_enemyextractorhead_1301_7_0, &direction_enemyextractorhead_1301_7_0, &direction_enemyextractorhead_1301_7_0, &direction_enemyextractorhead_1301_7_0};
static Image* images_enemyextractorhead_1301_8_0[7];
static Direction direction_enemyextractorhead_1301_8_0 = {0, 25, 25, 6, -1, images_enemyextractorhead_1301_8_0, 7};
static Animation anim_enemyextractorhead_1301_8 = {&direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, NULL, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0, &direction_enemyextractorhead_1301_8_0};
static Image* images_enemyextractorhead_1301_10_0[21];
static Direction direction_enemyextractorhead_1301_10_0 = {0, 50, 50, 17, -1, images_enemyextractorhead_1301_10_0, 21};
static Animation anim_enemyextractorhead_1301_10 = {&direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, NULL, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0, &direction_enemyextractorhead_1301_10_0};
static Image* images_enemyextractorhead_1301_11_0[5];
static Direction direction_enemyextractorhead_1301_11_0 = {0, 25, 25, 0, 1, images_enemyextractorhead_1301_11_0, 5};
static Animation anim_enemyextractorhead_1301_11 = {&direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, NULL, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0, &direction_enemyextractorhead_1301_11_0};
static Animation * anim_array_enemyextractorhead_1301[12] = {&anim_enemyextractorhead_1301_0, NULL, NULL, NULL, NULL, NULL, &anim_enemyextractorhead_1301_6, &anim_enemyextractorhead_1301_7, &anim_enemyextractorhead_1301_8, NULL, &anim_enemyextractorhead_1301_10, &anim_enemyextractorhead_1301_11};
static Animations anim_enemyextractorhead_1301 = {12, &anim_array_enemyextractorhead_1301[0]};
static bool anim_enemyextractorhead_1301_initialized;
class EnemyExtractorHead_1301 : public Active
{
public:
    EnemyExtractorHead_1301(int x, int y) : Active(x, y, EnemyExtractorHead_1301_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_ExtractorHead", 19);
#endif
        this->animations = &anim_enemyextractorhead_1301;
        if (!anim_enemyextractorhead_1301_initialized) {
            anim_enemyextractorhead_1301_initialized = true;
            images_enemyextractorhead_1301_0_0[0] = get_internal_image(3414);
            images_enemyextractorhead_1301_0_0[1] = get_internal_image(8041);
            images_enemyextractorhead_1301_0_0[2] = get_internal_image(8042);
            images_enemyextractorhead_1301_0_0[3] = get_internal_image(8043);
            images_enemyextractorhead_1301_0_0[4] = get_internal_image(8042);
            images_enemyextractorhead_1301_0_0[5] = get_internal_image(8041);
            images_enemyextractorhead_1301_0_0[6] = get_internal_image(3414);
            images_enemyextractorhead_1301_0_0[7] = get_internal_image(8041);
            images_enemyextractorhead_1301_0_0[8] = get_internal_image(8042);
            images_enemyextractorhead_1301_0_0[9] = get_internal_image(8043);
            images_enemyextractorhead_1301_0_0[10] = get_internal_image(8042);
            images_enemyextractorhead_1301_0_0[11] = get_internal_image(8041);
            images_enemyextractorhead_1301_6_0[0] = get_internal_image(8044);
            images_enemyextractorhead_1301_6_0[1] = get_internal_image(8044);
            images_enemyextractorhead_1301_6_0[2] = get_internal_image(8045);
            images_enemyextractorhead_1301_6_0[3] = get_internal_image(8046);
            images_enemyextractorhead_1301_6_16[0] = get_internal_image(5683);
            images_enemyextractorhead_1301_6_16[1] = get_internal_image(5683);
            images_enemyextractorhead_1301_6_16[2] = get_internal_image(6650);
            images_enemyextractorhead_1301_6_16[3] = get_internal_image(12614);
            images_enemyextractorhead_1301_6_16[4] = get_internal_image(12614);
            images_enemyextractorhead_1301_6_16[5] = get_internal_image(12614);
            images_enemyextractorhead_1301_6_16[6] = get_internal_image(12614);
            images_enemyextractorhead_1301_7_0[0] = get_internal_image(8046);
            images_enemyextractorhead_1301_7_0[1] = get_internal_image(8046);
            images_enemyextractorhead_1301_7_0[2] = get_internal_image(8046);
            images_enemyextractorhead_1301_7_16[0] = get_internal_image(12614);
            images_enemyextractorhead_1301_7_16[1] = get_internal_image(12614);
            images_enemyextractorhead_1301_7_16[2] = get_internal_image(12614);
            images_enemyextractorhead_1301_7_16[3] = get_internal_image(12614);
            images_enemyextractorhead_1301_7_16[4] = get_internal_image(12614);
            images_enemyextractorhead_1301_7_16[5] = get_internal_image(12614);
            images_enemyextractorhead_1301_7_16[6] = get_internal_image(12614);
            images_enemyextractorhead_1301_8_0[0] = get_internal_image(3414);
            images_enemyextractorhead_1301_8_0[1] = get_internal_image(3414);
            images_enemyextractorhead_1301_8_0[2] = get_internal_image(3414);
            images_enemyextractorhead_1301_8_0[3] = get_internal_image(3414);
            images_enemyextractorhead_1301_8_0[4] = get_internal_image(3414);
            images_enemyextractorhead_1301_8_0[5] = get_internal_image(3414);
            images_enemyextractorhead_1301_8_0[6] = get_internal_image(3414);
            images_enemyextractorhead_1301_10_0[0] = get_internal_image(3414);
            images_enemyextractorhead_1301_10_0[1] = get_internal_image(3414);
            images_enemyextractorhead_1301_10_0[2] = get_internal_image(8047);
            images_enemyextractorhead_1301_10_0[3] = get_internal_image(8048);
            images_enemyextractorhead_1301_10_0[4] = get_internal_image(8060);
            images_enemyextractorhead_1301_10_0[5] = get_internal_image(11449);
            images_enemyextractorhead_1301_10_0[6] = get_internal_image(12432);
            images_enemyextractorhead_1301_10_0[7] = get_internal_image(12449);
            images_enemyextractorhead_1301_10_0[8] = get_internal_image(12474);
            images_enemyextractorhead_1301_10_0[9] = get_internal_image(12476);
            images_enemyextractorhead_1301_10_0[10] = get_internal_image(12479);
            images_enemyextractorhead_1301_10_0[11] = get_internal_image(12476);
            images_enemyextractorhead_1301_10_0[12] = get_internal_image(12480);
            images_enemyextractorhead_1301_10_0[13] = get_internal_image(11449);
            images_enemyextractorhead_1301_10_0[14] = get_internal_image(12483);
            images_enemyextractorhead_1301_10_0[15] = get_internal_image(12478);
            images_enemyextractorhead_1301_10_0[16] = get_internal_image(12484);
            images_enemyextractorhead_1301_10_0[17] = get_internal_image(12486);
            images_enemyextractorhead_1301_10_0[18] = get_internal_image(12485);
            images_enemyextractorhead_1301_10_0[19] = get_internal_image(12486);
            images_enemyextractorhead_1301_10_0[20] = get_internal_image(12485);
            images_enemyextractorhead_1301_11_0[0] = get_internal_image(12487);
            images_enemyextractorhead_1301_11_0[1] = get_internal_image(12489);
            images_enemyextractorhead_1301_11_0[2] = get_internal_image(12488);
            images_enemyextractorhead_1301_11_0[3] = get_internal_image(12478);
            images_enemyextractorhead_1301_11_0[4] = get_internal_image(12483);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 25);
        alterables->values.set(18, 10);
    }
};
FrameObject * create_enemyextractorhead_1301(int x, int y)
{
    return new (Active::pool.create()) EnemyExtractorHead_1301(x, y);
}
static Image* images_gimmickrelicpanel_1302_0_0[5];
static Direction direction_gimmickrelicpanel_1302_0_0 = {0, 0, 0, 0, -1, images_gimmickrelicpanel_1302_0_0, 5};
static Image* images_gimmickrelicpanel_1302_0_1[5];
static Direction direction_gimmickrelicpanel_1302_0_1 = {1, 0, 0, 0, -1, images_gimmickrelicpanel_1302_0_1, 5};
static Image* images_gimmickrelicpanel_1302_0_2[5];
static Direction direction_gimmickrelicpanel_1302_0_2 = {2, 0, 0, 0, -1, images_gimmickrelicpanel_1302_0_2, 5};
static Image* images_gimmickrelicpanel_1302_0_3[5];
static Direction direction_gimmickrelicpanel_1302_0_3 = {3, 0, 0, 0, -1, images_gimmickrelicpanel_1302_0_3, 5};
static Animation anim_gimmickrelicpanel_1302_0 = {&direction_gimmickrelicpanel_1302_0_0, &direction_gimmickrelicpanel_1302_0_1, &direction_gimmickrelicpanel_1302_0_2, &direction_gimmickrelicpanel_1302_0_3, &direction_gimmickrelicpanel_1302_0_3, &direction_gimmickrelicpanel_1302_0_3, &direction_gimmickrelicpanel_1302_0_3, &direction_gimmickrelicpanel_1302_0_3, &direction_gimmickrelicpanel_1302_0_3, &direction_gimmickrelicpanel_1302_0_3, &direction_gimmickrelicpanel_1302_0_3, &direction_gimmickrelicpanel_1302_0_3, &direction_gimmickrelicpanel_1302_0_3, &direction_gimmickrelicpanel_1302_0_3, &direction_gimmickrelicpanel_1302_0_3, &direction_gimmickrelicpanel_1302_0_3, &direction_gimmickrelicpanel_1302_0_3, &direction_gimmickrelicpanel_1302_0_3, &direction_gimmickrelicpanel_1302_0_0, &direction_gimmickrelicpanel_1302_0_0, &direction_gimmickrelicpanel_1302_0_0, &direction_gimmickrelicpanel_1302_0_0, &direction_gimmickrelicpanel_1302_0_0, &direction_gimmickrelicpanel_1302_0_0, &direction_gimmickrelicpanel_1302_0_0, &direction_gimmickrelicpanel_1302_0_0, &direction_gimmickrelicpanel_1302_0_0, &direction_gimmickrelicpanel_1302_0_0, &direction_gimmickrelicpanel_1302_0_0, &direction_gimmickrelicpanel_1302_0_0, &direction_gimmickrelicpanel_1302_0_0, &direction_gimmickrelicpanel_1302_0_0};
static Animation * anim_array_gimmickrelicpanel_1302[1] = {&anim_gimmickrelicpanel_1302_0};
static Animations anim_gimmickrelicpanel_1302 = {1, &anim_array_gimmickrelicpanel_1302[0]};
static bool anim_gimmickrelicpanel_1302_initialized;
class GimmickRelicPanel_1302 : public Active
{
public:
    GimmickRelicPanel_1302(int x, int y) : Active(x, y, GimmickRelicPanel_1302_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_RelicPanel", 18);
#endif
        this->animations = &anim_gimmickrelicpanel_1302;
        if (!anim_gimmickrelicpanel_1302_initialized) {
            anim_gimmickrelicpanel_1302_initialized = true;
            images_gimmickrelicpanel_1302_0_0[0] = get_internal_image(577);
            images_gimmickrelicpanel_1302_0_0[1] = get_internal_image(1245);
            images_gimmickrelicpanel_1302_0_0[2] = get_internal_image(2219);
            images_gimmickrelicpanel_1302_0_0[3] = get_internal_image(3242);
            images_gimmickrelicpanel_1302_0_0[4] = get_internal_image(3244);
            images_gimmickrelicpanel_1302_0_1[0] = get_internal_image(3287);
            images_gimmickrelicpanel_1302_0_1[1] = get_internal_image(7198);
            images_gimmickrelicpanel_1302_0_1[2] = get_internal_image(7808);
            images_gimmickrelicpanel_1302_0_1[3] = get_internal_image(7821);
            images_gimmickrelicpanel_1302_0_1[4] = get_internal_image(7809);
            images_gimmickrelicpanel_1302_0_2[0] = get_internal_image(3336);
            images_gimmickrelicpanel_1302_0_2[1] = get_internal_image(7807);
            images_gimmickrelicpanel_1302_0_2[2] = get_internal_image(7812);
            images_gimmickrelicpanel_1302_0_2[3] = get_internal_image(7834);
            images_gimmickrelicpanel_1302_0_2[4] = get_internal_image(8131);
            images_gimmickrelicpanel_1302_0_3[0] = get_internal_image(7202);
            images_gimmickrelicpanel_1302_0_3[1] = get_internal_image(8247);
            images_gimmickrelicpanel_1302_0_3[2] = get_internal_image(8153);
            images_gimmickrelicpanel_1302_0_3[3] = get_internal_image(8164);
            images_gimmickrelicpanel_1302_0_3[4] = get_internal_image(8252);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(3);
        create_alterables();
    }
};
FrameObject * create_gimmickrelicpanel_1302(int x, int y)
{
    return new (Active::pool.create()) GimmickRelicPanel_1302(x, y);
}
static Image* images_gimmickfireballspawner_1303_0_0[1];
static Direction direction_gimmickfireballspawner_1303_0_0 = {0, 50, 50, 0, 1, images_gimmickfireballspawner_1303_0_0, 1};
static Animation anim_gimmickfireballspawner_1303_0 = {&direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, NULL, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0, &direction_gimmickfireballspawner_1303_0_0};
static Image* images_gimmickfireballspawner_1303_6_0[9];
static Direction direction_gimmickfireballspawner_1303_6_0 = {0, 25, 25, 0, 1, images_gimmickfireballspawner_1303_6_0, 9};
static Animation anim_gimmickfireballspawner_1303_6 = {&direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, NULL, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0, &direction_gimmickfireballspawner_1303_6_0};
static Animation * anim_array_gimmickfireballspawner_1303[7] = {&anim_gimmickfireballspawner_1303_0, NULL, NULL, NULL, NULL, NULL, &anim_gimmickfireballspawner_1303_6};
static Animations anim_gimmickfireballspawner_1303 = {7, &anim_array_gimmickfireballspawner_1303[0]};
static bool anim_gimmickfireballspawner_1303_initialized;
class GimmickFireballSpawner_1303 : public Active
{
public:
    GimmickFireballSpawner_1303(int x, int y) : Active(x, y, GimmickFireballSpawner_1303_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_FireballSpawner", 23);
#endif
        this->animations = &anim_gimmickfireballspawner_1303;
        if (!anim_gimmickfireballspawner_1303_initialized) {
            anim_gimmickfireballspawner_1303_initialized = true;
            images_gimmickfireballspawner_1303_0_0[0] = get_internal_image(8898);
            images_gimmickfireballspawner_1303_6_0[0] = get_internal_image(8899);
            images_gimmickfireballspawner_1303_6_0[1] = get_internal_image(8901);
            images_gimmickfireballspawner_1303_6_0[2] = get_internal_image(8903);
            images_gimmickfireballspawner_1303_6_0[3] = get_internal_image(8923);
            images_gimmickfireballspawner_1303_6_0[4] = get_internal_image(8903);
            images_gimmickfireballspawner_1303_6_0[5] = get_internal_image(8934);
            images_gimmickfireballspawner_1303_6_0[6] = get_internal_image(8926);
            images_gimmickfireballspawner_1303_6_0[7] = get_internal_image(8924);
            images_gimmickfireballspawner_1303_6_0[8] = get_internal_image(8902);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickfireballspawner_1303(int x, int y)
{
    return new (Active::pool.create()) GimmickFireballSpawner_1303(x, y);
}
static Image* images_gimmickfireballturret1_1304_0_0[1];
static Direction direction_gimmickfireballturret1_1304_0_0 = {0, 50, 50, 0, 1, images_gimmickfireballturret1_1304_0_0, 1};
static Animation anim_gimmickfireballturret1_1304_0 = {&direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, NULL, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0, &direction_gimmickfireballturret1_1304_0_0};
static Animation * anim_array_gimmickfireballturret1_1304[1] = {&anim_gimmickfireballturret1_1304_0};
static Animations anim_gimmickfireballturret1_1304 = {1, &anim_array_gimmickfireballturret1_1304[0]};
static bool anim_gimmickfireballturret1_1304_initialized;
class GimmickFireballTurret1_1304 : public Active
{
public:
    GimmickFireballTurret1_1304(int x, int y) : Active(x, y, GimmickFireballTurret1_1304_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_FireballTurret 1", 24);
#endif
        this->animations = &anim_gimmickfireballturret1_1304;
        if (!anim_gimmickfireballturret1_1304_initialized) {
            anim_gimmickfireballturret1_1304_initialized = true;
            images_gimmickfireballturret1_1304_0_0[0] = get_internal_image(8939);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickfireballturret1_1304(int x, int y)
{
    return new (Active::pool.create()) GimmickFireballTurret1_1304(x, y);
}
static Image* images_gimmickfireballturret2_1305_0_0[1];
static Direction direction_gimmickfireballturret2_1305_0_0 = {0, 50, 50, 0, 1, images_gimmickfireballturret2_1305_0_0, 1};
static Animation anim_gimmickfireballturret2_1305_0 = {&direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, NULL, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0, &direction_gimmickfireballturret2_1305_0_0};
static Animation * anim_array_gimmickfireballturret2_1305[1] = {&anim_gimmickfireballturret2_1305_0};
static Animations anim_gimmickfireballturret2_1305 = {1, &anim_array_gimmickfireballturret2_1305[0]};
static bool anim_gimmickfireballturret2_1305_initialized;
class GimmickFireballTurret2_1305 : public Active
{
public:
    GimmickFireballTurret2_1305(int x, int y) : Active(x, y, GimmickFireballTurret2_1305_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_FireballTurret 2", 24);
#endif
        this->animations = &anim_gimmickfireballturret2_1305;
        if (!anim_gimmickfireballturret2_1305_initialized) {
            anim_gimmickfireballturret2_1305_initialized = true;
            images_gimmickfireballturret2_1305_0_0[0] = get_internal_image(8925);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickfireballturret2_1305(int x, int y)
{
    return new (Active::pool.create()) GimmickFireballTurret2_1305(x, y);
}
static Image* images_enemyslug_1306_0_0[1];
static Direction direction_enemyslug_1306_0_0 = {0, 50, 50, 0, 1, images_enemyslug_1306_0_0, 1};
static Image* images_enemyslug_1306_0_8[1];
static Direction direction_enemyslug_1306_0_8 = {8, 50, 50, 0, 1, images_enemyslug_1306_0_8, 1};
static Image* images_enemyslug_1306_0_16[1];
static Direction direction_enemyslug_1306_0_16 = {16, 50, 50, 0, 1, images_enemyslug_1306_0_16, 1};
static Animation anim_enemyslug_1306_0 = {&direction_enemyslug_1306_0_0, &direction_enemyslug_1306_0_0, &direction_enemyslug_1306_0_0, &direction_enemyslug_1306_0_0, NULL, &direction_enemyslug_1306_0_8, &direction_enemyslug_1306_0_8, &direction_enemyslug_1306_0_8, &direction_enemyslug_1306_0_8, &direction_enemyslug_1306_0_8, &direction_enemyslug_1306_0_8, &direction_enemyslug_1306_0_8, NULL, &direction_enemyslug_1306_0_16, &direction_enemyslug_1306_0_16, &direction_enemyslug_1306_0_16, &direction_enemyslug_1306_0_16, &direction_enemyslug_1306_0_16, &direction_enemyslug_1306_0_16, &direction_enemyslug_1306_0_16, &direction_enemyslug_1306_0_16, &direction_enemyslug_1306_0_16, &direction_enemyslug_1306_0_16, &direction_enemyslug_1306_0_16, NULL, &direction_enemyslug_1306_0_0, &direction_enemyslug_1306_0_0, &direction_enemyslug_1306_0_0, &direction_enemyslug_1306_0_0, &direction_enemyslug_1306_0_0, &direction_enemyslug_1306_0_0, &direction_enemyslug_1306_0_0};
static Image* images_enemyslug_1306_1_0[7];
static Direction direction_enemyslug_1306_1_0 = {0, 18, 18, 0, -1, images_enemyslug_1306_1_0, 7};
static Image* images_enemyslug_1306_1_8[7];
static Direction direction_enemyslug_1306_1_8 = {8, 50, 50, 0, 1, images_enemyslug_1306_1_8, 7};
static Image* images_enemyslug_1306_1_16[7];
static Direction direction_enemyslug_1306_1_16 = {16, 18, 18, 0, -1, images_enemyslug_1306_1_16, 7};
static Animation anim_enemyslug_1306_1 = {&direction_enemyslug_1306_1_0, &direction_enemyslug_1306_1_0, &direction_enemyslug_1306_1_0, &direction_enemyslug_1306_1_0, NULL, &direction_enemyslug_1306_1_8, &direction_enemyslug_1306_1_8, &direction_enemyslug_1306_1_8, &direction_enemyslug_1306_1_8, &direction_enemyslug_1306_1_8, &direction_enemyslug_1306_1_8, &direction_enemyslug_1306_1_8, NULL, &direction_enemyslug_1306_1_16, &direction_enemyslug_1306_1_16, &direction_enemyslug_1306_1_16, &direction_enemyslug_1306_1_16, &direction_enemyslug_1306_1_16, &direction_enemyslug_1306_1_16, &direction_enemyslug_1306_1_16, &direction_enemyslug_1306_1_16, &direction_enemyslug_1306_1_16, &direction_enemyslug_1306_1_16, &direction_enemyslug_1306_1_16, NULL, &direction_enemyslug_1306_1_0, &direction_enemyslug_1306_1_0, &direction_enemyslug_1306_1_0, &direction_enemyslug_1306_1_0, &direction_enemyslug_1306_1_0, &direction_enemyslug_1306_1_0, &direction_enemyslug_1306_1_0};
static Image* images_enemyslug_1306_8_0[1];
static Direction direction_enemyslug_1306_8_0 = {0, 50, 50, 0, -1, images_enemyslug_1306_8_0, 1};
static Image* images_enemyslug_1306_8_16[1];
static Direction direction_enemyslug_1306_8_16 = {16, 50, 50, 0, -1, images_enemyslug_1306_8_16, 1};
static Animation anim_enemyslug_1306_8 = {&direction_enemyslug_1306_8_0, &direction_enemyslug_1306_8_0, &direction_enemyslug_1306_8_0, &direction_enemyslug_1306_8_0, &direction_enemyslug_1306_8_0, &direction_enemyslug_1306_8_0, &direction_enemyslug_1306_8_0, &direction_enemyslug_1306_8_0, NULL, &direction_enemyslug_1306_8_16, &direction_enemyslug_1306_8_16, &direction_enemyslug_1306_8_16, &direction_enemyslug_1306_8_16, &direction_enemyslug_1306_8_16, &direction_enemyslug_1306_8_16, &direction_enemyslug_1306_8_16, &direction_enemyslug_1306_8_16, &direction_enemyslug_1306_8_16, &direction_enemyslug_1306_8_16, &direction_enemyslug_1306_8_16, &direction_enemyslug_1306_8_16, &direction_enemyslug_1306_8_16, &direction_enemyslug_1306_8_16, &direction_enemyslug_1306_8_16, NULL, &direction_enemyslug_1306_8_0, &direction_enemyslug_1306_8_0, &direction_enemyslug_1306_8_0, &direction_enemyslug_1306_8_0, &direction_enemyslug_1306_8_0, &direction_enemyslug_1306_8_0, &direction_enemyslug_1306_8_0};
static Image* images_enemyslug_1306_10_0[16];
static Direction direction_enemyslug_1306_10_0 = {0, 40, 40, 2, 1, images_enemyslug_1306_10_0, 16};
static Image* images_enemyslug_1306_10_8[16];
static Direction direction_enemyslug_1306_10_8 = {8, 50, 50, 0, 1, images_enemyslug_1306_10_8, 16};
static Image* images_enemyslug_1306_10_16[16];
static Direction direction_enemyslug_1306_10_16 = {16, 40, 40, 2, 1, images_enemyslug_1306_10_16, 16};
static Animation anim_enemyslug_1306_10 = {&direction_enemyslug_1306_10_0, &direction_enemyslug_1306_10_0, &direction_enemyslug_1306_10_0, &direction_enemyslug_1306_10_0, NULL, &direction_enemyslug_1306_10_8, &direction_enemyslug_1306_10_8, &direction_enemyslug_1306_10_8, &direction_enemyslug_1306_10_8, &direction_enemyslug_1306_10_8, &direction_enemyslug_1306_10_8, &direction_enemyslug_1306_10_8, NULL, &direction_enemyslug_1306_10_16, &direction_enemyslug_1306_10_16, &direction_enemyslug_1306_10_16, &direction_enemyslug_1306_10_16, &direction_enemyslug_1306_10_16, &direction_enemyslug_1306_10_16, &direction_enemyslug_1306_10_16, &direction_enemyslug_1306_10_16, &direction_enemyslug_1306_10_16, &direction_enemyslug_1306_10_16, &direction_enemyslug_1306_10_16, NULL, &direction_enemyslug_1306_10_0, &direction_enemyslug_1306_10_0, &direction_enemyslug_1306_10_0, &direction_enemyslug_1306_10_0, &direction_enemyslug_1306_10_0, &direction_enemyslug_1306_10_0, &direction_enemyslug_1306_10_0};
static Animation * anim_array_enemyslug_1306[11] = {&anim_enemyslug_1306_0, &anim_enemyslug_1306_1, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyslug_1306_8, NULL, &anim_enemyslug_1306_10};
static Animations anim_enemyslug_1306 = {11, &anim_array_enemyslug_1306[0]};
static bool anim_enemyslug_1306_initialized;
class EnemySlug_1306 : public Active
{
public:
    EnemySlug_1306(int x, int y) : Active(x, y, EnemySlug_1306_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Slug", 10);
#endif
        this->animations = &anim_enemyslug_1306;
        if (!anim_enemyslug_1306_initialized) {
            anim_enemyslug_1306_initialized = true;
            images_enemyslug_1306_0_0[0] = get_internal_image(2224);
            images_enemyslug_1306_0_8[0] = get_internal_image(2499);
            images_enemyslug_1306_0_16[0] = get_internal_image(2440);
            images_enemyslug_1306_1_0[0] = get_internal_image(2224);
            images_enemyslug_1306_1_0[1] = get_internal_image(2444);
            images_enemyslug_1306_1_0[2] = get_internal_image(2475);
            images_enemyslug_1306_1_0[3] = get_internal_image(2476);
            images_enemyslug_1306_1_0[4] = get_internal_image(2477);
            images_enemyslug_1306_1_0[5] = get_internal_image(2478);
            images_enemyslug_1306_1_0[6] = get_internal_image(2479);
            images_enemyslug_1306_1_8[0] = get_internal_image(2499);
            images_enemyslug_1306_1_8[1] = get_internal_image(2499);
            images_enemyslug_1306_1_8[2] = get_internal_image(2499);
            images_enemyslug_1306_1_8[3] = get_internal_image(2499);
            images_enemyslug_1306_1_8[4] = get_internal_image(2499);
            images_enemyslug_1306_1_8[5] = get_internal_image(2499);
            images_enemyslug_1306_1_8[6] = get_internal_image(2499);
            images_enemyslug_1306_1_16[0] = get_internal_image(2440);
            images_enemyslug_1306_1_16[1] = get_internal_image(2480);
            images_enemyslug_1306_1_16[2] = get_internal_image(2481);
            images_enemyslug_1306_1_16[3] = get_internal_image(2482);
            images_enemyslug_1306_1_16[4] = get_internal_image(2483);
            images_enemyslug_1306_1_16[5] = get_internal_image(2484);
            images_enemyslug_1306_1_16[6] = get_internal_image(2485);
            images_enemyslug_1306_8_0[0] = get_internal_image(2498);
            images_enemyslug_1306_8_16[0] = get_internal_image(2500);
            images_enemyslug_1306_10_0[0] = get_internal_image(2224);
            images_enemyslug_1306_10_0[1] = get_internal_image(2224);
            images_enemyslug_1306_10_0[2] = get_internal_image(2486);
            images_enemyslug_1306_10_0[3] = get_internal_image(2486);
            images_enemyslug_1306_10_0[4] = get_internal_image(2487);
            images_enemyslug_1306_10_0[5] = get_internal_image(2488);
            images_enemyslug_1306_10_0[6] = get_internal_image(2489);
            images_enemyslug_1306_10_0[7] = get_internal_image(2490);
            images_enemyslug_1306_10_0[8] = get_internal_image(2487);
            images_enemyslug_1306_10_0[9] = get_internal_image(2488);
            images_enemyslug_1306_10_0[10] = get_internal_image(2489);
            images_enemyslug_1306_10_0[11] = get_internal_image(2490);
            images_enemyslug_1306_10_0[12] = get_internal_image(2486);
            images_enemyslug_1306_10_0[13] = get_internal_image(2486);
            images_enemyslug_1306_10_0[14] = get_internal_image(2224);
            images_enemyslug_1306_10_0[15] = get_internal_image(2224);
            images_enemyslug_1306_10_8[0] = get_internal_image(2499);
            images_enemyslug_1306_10_8[1] = get_internal_image(2499);
            images_enemyslug_1306_10_8[2] = get_internal_image(2499);
            images_enemyslug_1306_10_8[3] = get_internal_image(2499);
            images_enemyslug_1306_10_8[4] = get_internal_image(2499);
            images_enemyslug_1306_10_8[5] = get_internal_image(2499);
            images_enemyslug_1306_10_8[6] = get_internal_image(2499);
            images_enemyslug_1306_10_8[7] = get_internal_image(2499);
            images_enemyslug_1306_10_8[8] = get_internal_image(2499);
            images_enemyslug_1306_10_8[9] = get_internal_image(2499);
            images_enemyslug_1306_10_8[10] = get_internal_image(2499);
            images_enemyslug_1306_10_8[11] = get_internal_image(2499);
            images_enemyslug_1306_10_8[12] = get_internal_image(2499);
            images_enemyslug_1306_10_8[13] = get_internal_image(2499);
            images_enemyslug_1306_10_8[14] = get_internal_image(2499);
            images_enemyslug_1306_10_8[15] = get_internal_image(2499);
            images_enemyslug_1306_10_16[0] = get_internal_image(2440);
            images_enemyslug_1306_10_16[1] = get_internal_image(2440);
            images_enemyslug_1306_10_16[2] = get_internal_image(2491);
            images_enemyslug_1306_10_16[3] = get_internal_image(2491);
            images_enemyslug_1306_10_16[4] = get_internal_image(2492);
            images_enemyslug_1306_10_16[5] = get_internal_image(2493);
            images_enemyslug_1306_10_16[6] = get_internal_image(2494);
            images_enemyslug_1306_10_16[7] = get_internal_image(2495);
            images_enemyslug_1306_10_16[8] = get_internal_image(2492);
            images_enemyslug_1306_10_16[9] = get_internal_image(2493);
            images_enemyslug_1306_10_16[10] = get_internal_image(2494);
            images_enemyslug_1306_10_16[11] = get_internal_image(2495);
            images_enemyslug_1306_10_16[12] = get_internal_image(2491);
            images_enemyslug_1306_10_16[13] = get_internal_image(2491);
            images_enemyslug_1306_10_16[14] = get_internal_image(2440);
            images_enemyslug_1306_10_16[15] = get_internal_image(2440);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
    }
};
FrameObject * create_enemyslug_1306(int x, int y)
{
    return new (Active::pool.create()) EnemySlug_1306(x, y);
}
static Image* images_enemyiris_1307_0_0[1];
static Direction direction_enemyiris_1307_0_0 = {0, 50, 50, 0, 1, images_enemyiris_1307_0_0, 1};
static Animation anim_enemyiris_1307_0 = {&direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, NULL, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0, &direction_enemyiris_1307_0_0};
static Image* images_enemyiris_1307_1_0[8];
static Direction direction_enemyiris_1307_1_0 = {0, 35, 35, 0, -1, images_enemyiris_1307_1_0, 8};
static Animation anim_enemyiris_1307_1 = {&direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, NULL, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0, &direction_enemyiris_1307_1_0};
static Image* images_enemyiris_1307_8_0[1];
static Direction direction_enemyiris_1307_8_0 = {0, 50, 50, 0, -1, images_enemyiris_1307_8_0, 1};
static Animation anim_enemyiris_1307_8 = {&direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, NULL, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0, &direction_enemyiris_1307_8_0};
static Image* images_enemyiris_1307_9_0[4];
static Direction direction_enemyiris_1307_9_0 = {0, 40, 40, 0, 2, images_enemyiris_1307_9_0, 4};
static Animation anim_enemyiris_1307_9 = {&direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, NULL, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0, &direction_enemyiris_1307_9_0};
static Image* images_enemyiris_1307_10_0[7];
static Direction direction_enemyiris_1307_10_0 = {0, 25, 25, 6, -1, images_enemyiris_1307_10_0, 7};
static Animation anim_enemyiris_1307_10 = {&direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, NULL, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0, &direction_enemyiris_1307_10_0};
static Image* images_enemyiris_1307_11_0[7];
static Direction direction_enemyiris_1307_11_0 = {0, 25, 25, 0, 1, images_enemyiris_1307_11_0, 7};
static Animation anim_enemyiris_1307_11 = {&direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, NULL, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0, &direction_enemyiris_1307_11_0};
static Animation * anim_array_enemyiris_1307[12] = {&anim_enemyiris_1307_0, &anim_enemyiris_1307_1, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyiris_1307_8, &anim_enemyiris_1307_9, &anim_enemyiris_1307_10, &anim_enemyiris_1307_11};
static Animations anim_enemyiris_1307 = {12, &anim_array_enemyiris_1307[0]};
static bool anim_enemyiris_1307_initialized;
class EnemyIris_1307 : public Active
{
public:
    EnemyIris_1307(int x, int y) : Active(x, y, EnemyIris_1307_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Iris", 10);
#endif
        this->animations = &anim_enemyiris_1307;
        if (!anim_enemyiris_1307_initialized) {
            anim_enemyiris_1307_initialized = true;
            images_enemyiris_1307_0_0[0] = get_internal_image(2801);
            images_enemyiris_1307_1_0[0] = get_internal_image(2804);
            images_enemyiris_1307_1_0[1] = get_internal_image(2802);
            images_enemyiris_1307_1_0[2] = get_internal_image(2803);
            images_enemyiris_1307_1_0[3] = get_internal_image(2805);
            images_enemyiris_1307_1_0[4] = get_internal_image(2803);
            images_enemyiris_1307_1_0[5] = get_internal_image(2802);
            images_enemyiris_1307_1_0[6] = get_internal_image(2804);
            images_enemyiris_1307_1_0[7] = get_internal_image(2806);
            images_enemyiris_1307_8_0[0] = get_internal_image(3408);
            images_enemyiris_1307_9_0[0] = get_internal_image(2801);
            images_enemyiris_1307_9_0[1] = get_internal_image(518);
            images_enemyiris_1307_9_0[2] = get_internal_image(2503);
            images_enemyiris_1307_9_0[3] = get_internal_image(2504);
            images_enemyiris_1307_10_0[0] = get_internal_image(2806);
            images_enemyiris_1307_10_0[1] = get_internal_image(2804);
            images_enemyiris_1307_10_0[2] = get_internal_image(2806);
            images_enemyiris_1307_10_0[3] = get_internal_image(2804);
            images_enemyiris_1307_10_0[4] = get_internal_image(2807);
            images_enemyiris_1307_10_0[5] = get_internal_image(2809);
            images_enemyiris_1307_10_0[6] = get_internal_image(2810);
            images_enemyiris_1307_11_0[0] = get_internal_image(2810);
            images_enemyiris_1307_11_0[1] = get_internal_image(2809);
            images_enemyiris_1307_11_0[2] = get_internal_image(2807);
            images_enemyiris_1307_11_0[3] = get_internal_image(2804);
            images_enemyiris_1307_11_0[4] = get_internal_image(2806);
            images_enemyiris_1307_11_0[5] = get_internal_image(2804);
            images_enemyiris_1307_11_0[6] = get_internal_image(2806);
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
        alterables->values.set(0, 1);
    }
};
FrameObject * create_enemyiris_1307(int x, int y)
{
    return new (Active::pool.create()) EnemyIris_1307(x, y);
}
static Image* images_breakableruins_1308_0_0[1];
static Direction direction_breakableruins_1308_0_0 = {0, 50, 50, 0, 1, images_breakableruins_1308_0_0, 1};
static Animation anim_breakableruins_1308_0 = {&direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, NULL, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0, &direction_breakableruins_1308_0_0};
static Animation * anim_array_breakableruins_1308[1] = {&anim_breakableruins_1308_0};
static Animations anim_breakableruins_1308 = {1, &anim_array_breakableruins_1308[0]};
static bool anim_breakableruins_1308_initialized;
class BreakableRuins_1308 : public Active
{
public:
    BreakableRuins_1308(int x, int y) : Active(x, y, BreakableRuins_1308_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableRuins", 14);
#endif
        this->animations = &anim_breakableruins_1308;
        if (!anim_breakableruins_1308_initialized) {
            anim_breakableruins_1308_initialized = true;
            images_breakableruins_1308_0_0[0] = get_internal_image(2253);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakableruins_1308(int x, int y)
{
    return new (Active::pool.create()) BreakableRuins_1308(x, y);
}
static Image* images_objectpot_1309_0_0[1];
static Direction direction_objectpot_1309_0_0 = {0, 50, 50, 0, -1, images_objectpot_1309_0_0, 1};
static Image* images_objectpot_1309_0_8[1];
static Direction direction_objectpot_1309_0_8 = {8, 50, 50, 0, -1, images_objectpot_1309_0_8, 1};
static Animation anim_objectpot_1309_0 = {&direction_objectpot_1309_0_0, &direction_objectpot_1309_0_0, &direction_objectpot_1309_0_0, &direction_objectpot_1309_0_0, NULL, &direction_objectpot_1309_0_8, &direction_objectpot_1309_0_8, &direction_objectpot_1309_0_8, &direction_objectpot_1309_0_8, &direction_objectpot_1309_0_8, &direction_objectpot_1309_0_8, &direction_objectpot_1309_0_8, &direction_objectpot_1309_0_8, &direction_objectpot_1309_0_8, &direction_objectpot_1309_0_8, &direction_objectpot_1309_0_8, &direction_objectpot_1309_0_8, &direction_objectpot_1309_0_8, &direction_objectpot_1309_0_8, &direction_objectpot_1309_0_8, NULL, &direction_objectpot_1309_0_0, &direction_objectpot_1309_0_0, &direction_objectpot_1309_0_0, &direction_objectpot_1309_0_0, &direction_objectpot_1309_0_0, &direction_objectpot_1309_0_0, &direction_objectpot_1309_0_0, &direction_objectpot_1309_0_0, &direction_objectpot_1309_0_0, &direction_objectpot_1309_0_0, &direction_objectpot_1309_0_0};
static Animation * anim_array_objectpot_1309[1] = {&anim_objectpot_1309_0};
static Animations anim_objectpot_1309 = {1, &anim_array_objectpot_1309[0]};
static bool anim_objectpot_1309_initialized;
class ObjectPot_1309 : public Active
{
public:
    ObjectPot_1309(int x, int y) : Active(x, y, ObjectPot_1309_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Object_Pot", 10);
#endif
        this->animations = &anim_objectpot_1309;
        if (!anim_objectpot_1309_initialized) {
            anim_objectpot_1309_initialized = true;
            images_objectpot_1309_0_0[0] = get_internal_image(2840);
            images_objectpot_1309_0_8[0] = get_internal_image(2850);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_objectpot_1309(int x, int y)
{
    return new (Active::pool.create()) ObjectPot_1309(x, y);
}
static Image* images_digspothole_1310_0_0[1];
static Direction direction_digspothole_1310_0_0 = {0, 50, 50, 0, 1, images_digspothole_1310_0_0, 1};
static Image* images_digspothole_1310_0_8[1];
static Direction direction_digspothole_1310_0_8 = {8, 50, 50, 0, 1, images_digspothole_1310_0_8, 1};
static Animation anim_digspothole_1310_0 = {&direction_digspothole_1310_0_0, &direction_digspothole_1310_0_0, &direction_digspothole_1310_0_0, &direction_digspothole_1310_0_0, NULL, &direction_digspothole_1310_0_8, &direction_digspothole_1310_0_8, &direction_digspothole_1310_0_8, &direction_digspothole_1310_0_8, &direction_digspothole_1310_0_8, &direction_digspothole_1310_0_8, &direction_digspothole_1310_0_8, &direction_digspothole_1310_0_8, &direction_digspothole_1310_0_8, &direction_digspothole_1310_0_8, &direction_digspothole_1310_0_8, &direction_digspothole_1310_0_8, &direction_digspothole_1310_0_8, &direction_digspothole_1310_0_8, &direction_digspothole_1310_0_8, NULL, &direction_digspothole_1310_0_0, &direction_digspothole_1310_0_0, &direction_digspothole_1310_0_0, &direction_digspothole_1310_0_0, &direction_digspothole_1310_0_0, &direction_digspothole_1310_0_0, &direction_digspothole_1310_0_0, &direction_digspothole_1310_0_0, &direction_digspothole_1310_0_0, &direction_digspothole_1310_0_0, &direction_digspothole_1310_0_0};
static Animation * anim_array_digspothole_1310[1] = {&anim_digspothole_1310_0};
static Animations anim_digspothole_1310 = {1, &anim_array_digspothole_1310[0]};
static bool anim_digspothole_1310_initialized;
class DigSpotHole_1310 : public Active
{
public:
    DigSpotHole_1310(int x, int y) : Active(x, y, DigSpotHole_1310_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("DigSpot_Hole", 12);
#endif
        this->animations = &anim_digspothole_1310;
        if (!anim_digspothole_1310_initialized) {
            anim_digspothole_1310_initialized = true;
            images_digspothole_1310_0_0[0] = get_internal_image(4053);
            images_digspothole_1310_0_8[0] = get_internal_image(5961);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_digspothole_1310(int x, int y)
{
    return new (Active::pool.create()) DigSpotHole_1310(x, y);
}
class RMEntrywayRight3_1311 : public Backdrop
{
public:
    RMEntrywayRight3_1311(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntrywayRight3", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYWAYRIGHT3
        manager.frame->back_instances[BACK_ID_RM_ENTRYWAYRIGHT3].push_back(this);
#endif
        image = get_internal_image(9565);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmentrywayright3_1311(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntrywayRight3_1311(x, y);
}
class RMEntryPurple_1312 : public Backdrop
{
public:
    RMEntryPurple_1312(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntryPurple", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYPURPLE
        manager.frame->back_instances[BACK_ID_RM_ENTRYPURPLE].push_back(this);
#endif
        image = get_internal_image(7215);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmentrypurple_1312(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntryPurple_1312(x, y);
}
class RMEntryYellow_1313 : public Backdrop
{
public:
    RMEntryYellow_1313(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntryYellow", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYYELLOW
        manager.frame->back_instances[BACK_ID_RM_ENTRYYELLOW].push_back(this);
#endif
        image = get_internal_image(7216);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmentryyellow_1313(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntryYellow_1313(x, y);
}
class RMPlant2_1314 : public Backdrop
{
public:
    RMPlant2_1314(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Plant2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_PLANT2
        manager.frame->back_instances[BACK_ID_RM_PLANT2].push_back(this);
#endif
        image = get_internal_image(2252);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmplant2_1314(int x, int y)
{
    return new (Backdrop::pool.create()) RMPlant2_1314(x, y);
}
class RMSoilCeiling_1315 : public Backdrop
{
public:
    RMSoilCeiling_1315(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_SoilCeiling", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_SOILCEILING
        manager.frame->back_instances[BACK_ID_RM_SOILCEILING].push_back(this);
#endif
        image = get_internal_image(3183);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmsoilceiling_1315(int x, int y)
{
    return new (Backdrop::pool.create()) RMSoilCeiling_1315(x, y);
}
static Image* images_hazardspikesdown_1316_0_0[1];
static Direction direction_hazardspikesdown_1316_0_0 = {0, 50, 50, 0, 1, images_hazardspikesdown_1316_0_0, 1};
static Animation anim_hazardspikesdown_1316_0 = {&direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, NULL, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0, &direction_hazardspikesdown_1316_0_0};
static Animation * anim_array_hazardspikesdown_1316[1] = {&anim_hazardspikesdown_1316_0};
static Animations anim_hazardspikesdown_1316 = {1, &anim_array_hazardspikesdown_1316[0]};
static bool anim_hazardspikesdown_1316_initialized;
class HazardSpikesDown_1316 : public Active
{
public:
    HazardSpikesDown_1316(int x, int y) : Active(x, y, HazardSpikesDown_1316_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Down", 18);
#endif
        this->animations = &anim_hazardspikesdown_1316;
        if (!anim_hazardspikesdown_1316_initialized) {
            anim_hazardspikesdown_1316_initialized = true;
            images_hazardspikesdown_1316_0_0[0] = get_internal_image(7823);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesdown_1316(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesDown_1316(x, y);
}
static Image* images_hazardspikesleft_1317_0_0[1];
static Direction direction_hazardspikesleft_1317_0_0 = {0, 50, 50, 0, 1, images_hazardspikesleft_1317_0_0, 1};
static Animation anim_hazardspikesleft_1317_0 = {&direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, NULL, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0, &direction_hazardspikesleft_1317_0_0};
static Animation * anim_array_hazardspikesleft_1317[1] = {&anim_hazardspikesleft_1317_0};
static Animations anim_hazardspikesleft_1317 = {1, &anim_array_hazardspikesleft_1317[0]};
static bool anim_hazardspikesleft_1317_initialized;
class HazardSpikesLeft_1317 : public Active
{
public:
    HazardSpikesLeft_1317(int x, int y) : Active(x, y, HazardSpikesLeft_1317_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Left", 18);
#endif
        this->animations = &anim_hazardspikesleft_1317;
        if (!anim_hazardspikesleft_1317_initialized) {
            anim_hazardspikesleft_1317_initialized = true;
            images_hazardspikesleft_1317_0_0[0] = get_internal_image(7824);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesleft_1317(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesLeft_1317(x, y);
}
static Image* images_hazardspikesright_1318_0_0[1];
static Direction direction_hazardspikesright_1318_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright_1318_0_0, 1};
static Animation anim_hazardspikesright_1318_0 = {&direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, NULL, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0, &direction_hazardspikesright_1318_0_0};
static Animation * anim_array_hazardspikesright_1318[1] = {&anim_hazardspikesright_1318_0};
static Animations anim_hazardspikesright_1318 = {1, &anim_array_hazardspikesright_1318[0]};
static bool anim_hazardspikesright_1318_initialized;
class HazardSpikesRight_1318 : public Active
{
public:
    HazardSpikesRight_1318(int x, int y) : Active(x, y, HazardSpikesRight_1318_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right", 19);
#endif
        this->animations = &anim_hazardspikesright_1318;
        if (!anim_hazardspikesright_1318_initialized) {
            anim_hazardspikesright_1318_initialized = true;
            images_hazardspikesright_1318_0_0[0] = get_internal_image(7825);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright_1318(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight_1318(x, y);
}
class LevelParallaxPiece3r_1319 : public SystemBox
{
public:
    LevelParallaxPiece3r_1319(int x, int y) : SystemBox(x, y, LevelParallaxPiece3r_1319_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3r", 23);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 446;
        image = get_internal_image(2248);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3r_1319(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3r_1319(x, y);
}
class LevelParallaxPiece4r_1320 : public SystemBox
{
public:
    LevelParallaxPiece4r_1320(int x, int y) : SystemBox(x, y, LevelParallaxPiece4r_1320_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 4r", 23);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 175;
        image = get_internal_image(3333);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece4r_1320(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece4r_1320(x, y);
}
static Image* images_badnikgolemshot_1321_0_0[1];
static Direction direction_badnikgolemshot_1321_0_0 = {0, 50, 50, 0, -1, images_badnikgolemshot_1321_0_0, 1};
static Animation anim_badnikgolemshot_1321_0 = {&direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, NULL, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0, &direction_badnikgolemshot_1321_0_0};
static Image* images_badnikgolemshot_1321_4_0[5];
static Direction direction_badnikgolemshot_1321_4_0 = {0, 50, 50, 0, 1, images_badnikgolemshot_1321_4_0, 5};
static Animation anim_badnikgolemshot_1321_4 = {&direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, NULL, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0, &direction_badnikgolemshot_1321_4_0};
static Animation * anim_array_badnikgolemshot_1321[5] = {&anim_badnikgolemshot_1321_0, NULL, NULL, NULL, &anim_badnikgolemshot_1321_4};
static Animations anim_badnikgolemshot_1321 = {5, &anim_array_badnikgolemshot_1321[0]};
static bool anim_badnikgolemshot_1321_initialized;
class BadnikGolemShot_1321 : public Active
{
public:
    BadnikGolemShot_1321(int x, int y) : Active(x, y, BadnikGolemShot_1321_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Badnik_GolemShot", 16);
#endif
        this->animations = &anim_badnikgolemshot_1321;
        if (!anim_badnikgolemshot_1321_initialized) {
            anim_badnikgolemshot_1321_initialized = true;
            images_badnikgolemshot_1321_0_0[0] = get_internal_image(1082);
            images_badnikgolemshot_1321_4_0[0] = get_internal_image(3260);
            images_badnikgolemshot_1321_4_0[1] = get_internal_image(1084);
            images_badnikgolemshot_1321_4_0[2] = get_internal_image(1072);
            images_badnikgolemshot_1321_4_0[3] = get_internal_image(1099);
            images_badnikgolemshot_1321_4_0[4] = get_internal_image(3262);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        movements[0] = new StaticMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_badnikgolemshot_1321(int x, int y)
{
    return new (Active::pool.create()) BadnikGolemShot_1321(x, y);
}
static Image* images_badnikgolemshot2_1322_0_0[1];
static Direction direction_badnikgolemshot2_1322_0_0 = {0, 50, 50, 0, -1, images_badnikgolemshot2_1322_0_0, 1};
static Animation anim_badnikgolemshot2_1322_0 = {&direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, NULL, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0, &direction_badnikgolemshot2_1322_0_0};
static Animation * anim_array_badnikgolemshot2_1322[1] = {&anim_badnikgolemshot2_1322_0};
static Animations anim_badnikgolemshot2_1322 = {1, &anim_array_badnikgolemshot2_1322[0]};
static bool anim_badnikgolemshot2_1322_initialized;
class BadnikGolemShot2_1322 : public Active
{
public:
    BadnikGolemShot2_1322(int x, int y) : Active(x, y, BadnikGolemShot2_1322_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Badnik_GolemShot 2", 18);
#endif
        this->animations = &anim_badnikgolemshot2_1322;
        if (!anim_badnikgolemshot2_1322_initialized) {
            anim_badnikgolemshot2_1322_initialized = true;
            images_badnikgolemshot2_1322_0_0[0] = get_internal_image(250);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(pick_random(12, 2, 3, 4, 5, 6, 7, 9, 10, 11, 12, 13, 14));
        set_direction(pick_random(12, 2, 3, 4, 5, 6, 7, 9, 10, 11, 12, 13, 14));
        movements[0] = new PinballMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movements[0])->set_max_speed(50);
        ((PinballMovement*)movements[0])->set_deceleration(0);
        ((PinballMovement*)movements[0])->set_gravity(25);
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_badnikgolemshot2_1322(int x, int y)
{
    return new (Active::pool.create()) BadnikGolemShot2_1322(x, y);
}
static Image* images_minibossflame_1323_4_0[10];
static Direction direction_minibossflame_1323_4_0 = {0, 50, 50, 0, 1, images_minibossflame_1323_4_0, 10};
static Animation anim_minibossflame_1323_4 = {&direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, NULL, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0, &direction_minibossflame_1323_4_0};
static Animation * anim_array_minibossflame_1323[5] = {NULL, NULL, NULL, NULL, &anim_minibossflame_1323_4};
static Animations anim_minibossflame_1323 = {5, &anim_array_minibossflame_1323[0]};
static bool anim_minibossflame_1323_initialized;
class MinibossFlame_1323 : public Active
{
public:
    MinibossFlame_1323(int x, int y) : Active(x, y, MinibossFlame_1323_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_Flame", 14);
#endif
        this->animations = &anim_minibossflame_1323;
        if (!anim_minibossflame_1323_initialized) {
            anim_minibossflame_1323_initialized = true;
            images_minibossflame_1323_4_0[0] = get_internal_image(3273);
            images_minibossflame_1323_4_0[1] = get_internal_image(3266);
            images_minibossflame_1323_4_0[2] = get_internal_image(3267);
            images_minibossflame_1323_4_0[3] = get_internal_image(3268);
            images_minibossflame_1323_4_0[4] = get_internal_image(3264);
            images_minibossflame_1323_4_0[5] = get_internal_image(3269);
            images_minibossflame_1323_4_0[6] = get_internal_image(3274);
            images_minibossflame_1323_4_0[7] = get_internal_image(3270);
            images_minibossflame_1323_4_0[8] = get_internal_image(3275);
            images_minibossflame_1323_4_0[9] = get_internal_image(3276);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossflame_1323(int x, int y)
{
    return new (Active::pool.create()) MinibossFlame_1323(x, y);
}
