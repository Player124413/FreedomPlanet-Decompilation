#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class FileDeaths_109 : public Counter
{
public:
    FileDeaths_109(int x, int y) : Counter(x, y, FileDeaths_109_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_Deaths", 11);
#endif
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
FrameObject * create_filedeaths_109(int x, int y)
{
    return new (Counter::pool.create()) FileDeaths_109(x, y);
}
class FileCrystals_110 : public Counter
{
public:
    FileCrystals_110(int x, int y) : Counter(x, y, FileCrystals_110_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_Crystals", 13);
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
FrameObject * create_filecrystals_110(int x, int y)
{
    return new (Counter::pool.create()) FileCrystals_110(x, y);
}
static Image* images_filelabel_111_0_0[2];
static Direction direction_filelabel_111_0_0 = {0, 0, 0, 0, 1, images_filelabel_111_0_0, 2};
static Animation anim_filelabel_111_0 = {&direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, NULL, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0, &direction_filelabel_111_0_0};
static Animation * anim_array_filelabel_111[1] = {&anim_filelabel_111_0};
static Animations anim_filelabel_111 = {1, &anim_array_filelabel_111[0]};
static bool anim_filelabel_111_initialized;
class FileLabel_111 : public Active
{
public:
    FileLabel_111(int x, int y) : Active(x, y, FileLabel_111_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_Label", 10);
#endif
        this->animations = &anim_filelabel_111;
        if (!anim_filelabel_111_initialized) {
            anim_filelabel_111_initialized = true;
            images_filelabel_111_0_0[0] = get_internal_image(6019);
            images_filelabel_111_0_0[1] = get_internal_image(3812);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_filelabel_111(int x, int y)
{
    return new (Active::pool.create()) FileLabel_111(x, y);
}
static Image* images_filelabel2_112_0_0[1];
static Direction direction_filelabel2_112_0_0 = {0, 50, 50, 0, 1, images_filelabel2_112_0_0, 1};
static Animation anim_filelabel2_112_0 = {&direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, NULL, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0, &direction_filelabel2_112_0_0};
static Animation * anim_array_filelabel2_112[1] = {&anim_filelabel2_112_0};
static Animations anim_filelabel2_112 = {1, &anim_array_filelabel2_112[0]};
static bool anim_filelabel2_112_initialized;
class FileLabel2_112 : public Active
{
public:
    FileLabel2_112(int x, int y) : Active(x, y, FileLabel2_112_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_Label2", 11);
#endif
        this->animations = &anim_filelabel2_112;
        if (!anim_filelabel2_112_initialized) {
            anim_filelabel2_112_initialized = true;
            images_filelabel2_112_0_0[0] = get_internal_image(2345);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_filelabel2_112(int x, int y)
{
    return new (Active::pool.create()) FileLabel2_112(x, y);
}
class FileTimeS_113 : public Counter
{
public:
    FileTimeS_113(int x, int y) : Counter(x, y, FileTimeS_113_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_Time_S", 11);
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
FrameObject * create_filetimes_113(int x, int y)
{
    return new (Counter::pool.create()) FileTimeS_113(x, y);
}
class FileTimeM_114 : public Counter
{
public:
    FileTimeM_114(int x, int y) : Counter(x, y, FileTimeM_114_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_Time_M", 11);
#endif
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
            counter_images[10] = get_internal_image(3578);
            counter_images[11] = get_internal_image(1548);
            counter_images[12] = get_internal_image(3951);
            counter_images[13] = get_internal_image(210);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 999;
        set(0);
    }
};
FrameObject * create_filetimem_114(int x, int y)
{
    return new (Counter::pool.create()) FileTimeM_114(x, y);
}
static Image* images_filesaveslot_115_0_0[1];
static Direction direction_filesaveslot_115_0_0 = {0, 50, 50, 0, 1, images_filesaveslot_115_0_0, 1};
static Image* images_filesaveslot_115_0_1[1];
static Direction direction_filesaveslot_115_0_1 = {1, 50, 50, 0, -1, images_filesaveslot_115_0_1, 1};
static Animation anim_filesaveslot_115_0 = {&direction_filesaveslot_115_0_0, &direction_filesaveslot_115_0_1, &direction_filesaveslot_115_0_1, &direction_filesaveslot_115_0_1, &direction_filesaveslot_115_0_1, &direction_filesaveslot_115_0_1, &direction_filesaveslot_115_0_1, &direction_filesaveslot_115_0_1, &direction_filesaveslot_115_0_1, &direction_filesaveslot_115_0_1, &direction_filesaveslot_115_0_1, &direction_filesaveslot_115_0_1, &direction_filesaveslot_115_0_1, &direction_filesaveslot_115_0_1, &direction_filesaveslot_115_0_1, &direction_filesaveslot_115_0_1, &direction_filesaveslot_115_0_1, &direction_filesaveslot_115_0_0, &direction_filesaveslot_115_0_0, &direction_filesaveslot_115_0_0, &direction_filesaveslot_115_0_0, &direction_filesaveslot_115_0_0, &direction_filesaveslot_115_0_0, &direction_filesaveslot_115_0_0, &direction_filesaveslot_115_0_0, &direction_filesaveslot_115_0_0, &direction_filesaveslot_115_0_0, &direction_filesaveslot_115_0_0, &direction_filesaveslot_115_0_0, &direction_filesaveslot_115_0_0, &direction_filesaveslot_115_0_0, &direction_filesaveslot_115_0_0};
static Animation * anim_array_filesaveslot_115[1] = {&anim_filesaveslot_115_0};
static Animations anim_filesaveslot_115 = {1, &anim_array_filesaveslot_115[0]};
static bool anim_filesaveslot_115_initialized;
class FileSaveSlot_115 : public Active
{
public:
    FileSaveSlot_115(int x, int y) : Active(x, y, FileSaveSlot_115_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_SaveSlot", 13);
#endif
        this->animations = &anim_filesaveslot_115;
        if (!anim_filesaveslot_115_initialized) {
            anim_filesaveslot_115_initialized = true;
            images_filesaveslot_115_0_0[0] = get_internal_image(2135);
            images_filesaveslot_115_0_1[0] = get_internal_image(10596);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_filesaveslot_115(int x, int y)
{
    return new (Active::pool.create()) FileSaveSlot_115(x, y);
}
class FileID_116 : public Counter
{
public:
    FileID_116(int x, int y) : Counter(x, y, FileID_116_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("File_ID", 7);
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
        minimum = 1;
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
FrameObject * create_fileid_116(int x, int y)
{
    return new (Counter::pool.create()) FileID_116(x, y);
}
static Image* images_filesaveslotcharacter_117_0_0[1];
static Direction direction_filesaveslotcharacter_117_0_0 = {0, 0, 0, 0, 1, images_filesaveslotcharacter_117_0_0, 1};
static Image* images_filesaveslotcharacter_117_0_1[4];
static Direction direction_filesaveslotcharacter_117_0_1 = {1, 0, 0, 0, 1, images_filesaveslotcharacter_117_0_1, 4};
static Image* images_filesaveslotcharacter_117_0_3[4];
static Direction direction_filesaveslotcharacter_117_0_3 = {3, 0, 0, 0, 1, images_filesaveslotcharacter_117_0_3, 4};
static Image* images_filesaveslotcharacter_117_0_5[4];
static Direction direction_filesaveslotcharacter_117_0_5 = {5, 0, 0, 0, 1, images_filesaveslotcharacter_117_0_5, 4};
static Animation anim_filesaveslotcharacter_117_0 = {&direction_filesaveslotcharacter_117_0_0, &direction_filesaveslotcharacter_117_0_1, NULL, &direction_filesaveslotcharacter_117_0_3, NULL, &direction_filesaveslotcharacter_117_0_5, &direction_filesaveslotcharacter_117_0_5, &direction_filesaveslotcharacter_117_0_5, &direction_filesaveslotcharacter_117_0_5, &direction_filesaveslotcharacter_117_0_5, &direction_filesaveslotcharacter_117_0_5, &direction_filesaveslotcharacter_117_0_5, &direction_filesaveslotcharacter_117_0_5, &direction_filesaveslotcharacter_117_0_5, &direction_filesaveslotcharacter_117_0_5, &direction_filesaveslotcharacter_117_0_5, &direction_filesaveslotcharacter_117_0_5, &direction_filesaveslotcharacter_117_0_5, &direction_filesaveslotcharacter_117_0_5, &direction_filesaveslotcharacter_117_0_0, &direction_filesaveslotcharacter_117_0_0, &direction_filesaveslotcharacter_117_0_0, &direction_filesaveslotcharacter_117_0_0, &direction_filesaveslotcharacter_117_0_0, &direction_filesaveslotcharacter_117_0_0, &direction_filesaveslotcharacter_117_0_0, &direction_filesaveslotcharacter_117_0_0, &direction_filesaveslotcharacter_117_0_0, &direction_filesaveslotcharacter_117_0_0, &direction_filesaveslotcharacter_117_0_0, &direction_filesaveslotcharacter_117_0_0, &direction_filesaveslotcharacter_117_0_0};
static Animation * anim_array_filesaveslotcharacter_117[1] = {&anim_filesaveslotcharacter_117_0};
static Animations anim_filesaveslotcharacter_117 = {1, &anim_array_filesaveslotcharacter_117[0]};
static bool anim_filesaveslotcharacter_117_initialized;
class FileSaveSlotCharacter_117 : public Active
{
public:
    FileSaveSlotCharacter_117(int x, int y) : Active(x, y, FileSaveSlotCharacter_117_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_SaveSlotCharacter", 22);
#endif
        this->animations = &anim_filesaveslotcharacter_117;
        if (!anim_filesaveslotcharacter_117_initialized) {
            anim_filesaveslotcharacter_117_initialized = true;
            images_filesaveslotcharacter_117_0_0[0] = get_internal_image(10598);
            images_filesaveslotcharacter_117_0_1[0] = get_internal_image(3769);
            images_filesaveslotcharacter_117_0_1[1] = get_internal_image(3958);
            images_filesaveslotcharacter_117_0_1[2] = get_internal_image(4411);
            images_filesaveslotcharacter_117_0_1[3] = get_internal_image(4555);
            images_filesaveslotcharacter_117_0_3[0] = get_internal_image(4646);
            images_filesaveslotcharacter_117_0_3[1] = get_internal_image(4648);
            images_filesaveslotcharacter_117_0_3[2] = get_internal_image(4553);
            images_filesaveslotcharacter_117_0_3[3] = get_internal_image(4783);
            images_filesaveslotcharacter_117_0_5[0] = get_internal_image(4784);
            images_filesaveslotcharacter_117_0_5[1] = get_internal_image(4782);
            images_filesaveslotcharacter_117_0_5[2] = get_internal_image(4786);
            images_filesaveslotcharacter_117_0_5[3] = get_internal_image(4788);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_filesaveslotcharacter_117(int x, int y)
{
    return new (Active::pool.create()) FileSaveSlotCharacter_117(x, y);
}
static Image* images_return_118_0_0[1];
static Direction direction_return_118_0_0 = {0, 50, 50, 0, 1, images_return_118_0_0, 1};
static Image* images_return_118_0_8[1];
static Direction direction_return_118_0_8 = {8, 50, 50, 0, 1, images_return_118_0_8, 1};
static Animation anim_return_118_0 = {&direction_return_118_0_0, &direction_return_118_0_0, &direction_return_118_0_0, &direction_return_118_0_0, NULL, &direction_return_118_0_8, &direction_return_118_0_8, &direction_return_118_0_8, &direction_return_118_0_8, &direction_return_118_0_8, &direction_return_118_0_8, &direction_return_118_0_8, &direction_return_118_0_8, &direction_return_118_0_8, &direction_return_118_0_8, &direction_return_118_0_8, &direction_return_118_0_8, &direction_return_118_0_8, &direction_return_118_0_8, &direction_return_118_0_8, NULL, &direction_return_118_0_0, &direction_return_118_0_0, &direction_return_118_0_0, &direction_return_118_0_0, &direction_return_118_0_0, &direction_return_118_0_0, &direction_return_118_0_0, &direction_return_118_0_0, &direction_return_118_0_0, &direction_return_118_0_0, &direction_return_118_0_0};
static Animation * anim_array_return_118[1] = {&anim_return_118_0};
static Animations anim_return_118 = {1, &anim_array_return_118[0]};
static bool anim_return_118_initialized;
class Return_118 : public Active
{
public:
    Return_118(int x, int y) : Active(x, y, Return_118_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Return", 6);
#endif
        this->animations = &anim_return_118;
        if (!anim_return_118_initialized) {
            anim_return_118_initialized = true;
            images_return_118_0_0[0] = get_internal_image(2389);
            images_return_118_0_8[0] = get_internal_image(2391);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_return_118(int x, int y)
{
    return new (Active::pool.create()) Return_118(x, y);
}
static Image* images_copy_119_0_0[2];
static Direction direction_copy_119_0_0 = {0, 0, 0, 0, 1, images_copy_119_0_0, 2};
static Image* images_copy_119_0_8[1];
static Direction direction_copy_119_0_8 = {8, 50, 50, 0, 1, images_copy_119_0_8, 1};
static Animation anim_copy_119_0 = {&direction_copy_119_0_0, &direction_copy_119_0_0, &direction_copy_119_0_0, &direction_copy_119_0_0, NULL, &direction_copy_119_0_8, &direction_copy_119_0_8, &direction_copy_119_0_8, &direction_copy_119_0_8, &direction_copy_119_0_8, &direction_copy_119_0_8, &direction_copy_119_0_8, &direction_copy_119_0_8, &direction_copy_119_0_8, &direction_copy_119_0_8, &direction_copy_119_0_8, &direction_copy_119_0_8, &direction_copy_119_0_8, &direction_copy_119_0_8, &direction_copy_119_0_8, NULL, &direction_copy_119_0_0, &direction_copy_119_0_0, &direction_copy_119_0_0, &direction_copy_119_0_0, &direction_copy_119_0_0, &direction_copy_119_0_0, &direction_copy_119_0_0, &direction_copy_119_0_0, &direction_copy_119_0_0, &direction_copy_119_0_0, &direction_copy_119_0_0};
static Animation * anim_array_copy_119[1] = {&anim_copy_119_0};
static Animations anim_copy_119 = {1, &anim_array_copy_119[0]};
static bool anim_copy_119_initialized;
class Copy_119 : public Active
{
public:
    Copy_119(int x, int y) : Active(x, y, Copy_119_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Copy", 4);
#endif
        this->animations = &anim_copy_119;
        if (!anim_copy_119_initialized) {
            anim_copy_119_initialized = true;
            images_copy_119_0_0[0] = get_internal_image(10691);
            images_copy_119_0_0[1] = get_internal_image(7880);
            images_copy_119_0_8[0] = get_internal_image(3478);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_copy_119(int x, int y)
{
    return new (Active::pool.create()) Copy_119(x, y);
}
static Image* images_start_120_0_0[2];
static Direction direction_start_120_0_0 = {0, 0, 0, 0, 1, images_start_120_0_0, 2};
static Animation anim_start_120_0 = {&direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, NULL, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0, &direction_start_120_0_0};
static Animation * anim_array_start_120[1] = {&anim_start_120_0};
static Animations anim_start_120 = {1, &anim_array_start_120[0]};
static bool anim_start_120_initialized;
class Start_120 : public Active
{
public:
    Start_120(int x, int y) : Active(x, y, Start_120_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Start", 5);
#endif
        this->animations = &anim_start_120;
        if (!anim_start_120_initialized) {
            anim_start_120_initialized = true;
            images_start_120_0_0[0] = get_internal_image(124);
            images_start_120_0_0[1] = get_internal_image(4482);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_start_120(int x, int y)
{
    return new (Active::pool.create()) Start_120(x, y);
}
static Image* images_filetext_121_0_0[1];
static Direction direction_filetext_121_0_0 = {0, 50, 50, 0, 1, images_filetext_121_0_0, 1};
static Image* images_filetext_121_0_8[1];
static Direction direction_filetext_121_0_8 = {8, 50, 50, 0, 1, images_filetext_121_0_8, 1};
static Animation anim_filetext_121_0 = {&direction_filetext_121_0_0, &direction_filetext_121_0_0, &direction_filetext_121_0_0, &direction_filetext_121_0_0, NULL, &direction_filetext_121_0_8, &direction_filetext_121_0_8, &direction_filetext_121_0_8, &direction_filetext_121_0_8, &direction_filetext_121_0_8, &direction_filetext_121_0_8, &direction_filetext_121_0_8, &direction_filetext_121_0_8, &direction_filetext_121_0_8, &direction_filetext_121_0_8, &direction_filetext_121_0_8, &direction_filetext_121_0_8, &direction_filetext_121_0_8, &direction_filetext_121_0_8, &direction_filetext_121_0_8, NULL, &direction_filetext_121_0_0, &direction_filetext_121_0_0, &direction_filetext_121_0_0, &direction_filetext_121_0_0, &direction_filetext_121_0_0, &direction_filetext_121_0_0, &direction_filetext_121_0_0, &direction_filetext_121_0_0, &direction_filetext_121_0_0, &direction_filetext_121_0_0, &direction_filetext_121_0_0};
static Animation * anim_array_filetext_121[1] = {&anim_filetext_121_0};
static Animations anim_filetext_121 = {1, &anim_array_filetext_121[0]};
static bool anim_filetext_121_initialized;
class FileText_121 : public Active
{
public:
    FileText_121(int x, int y) : Active(x, y, FileText_121_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("File Text", 9);
#endif
        this->animations = &anim_filetext_121;
        if (!anim_filetext_121_initialized) {
            anim_filetext_121_initialized = true;
            images_filetext_121_0_0[0] = get_internal_image(3011);
            images_filetext_121_0_8[0] = get_internal_image(2391);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_filetext_121(int x, int y)
{
    return new (Active::pool.create()) FileText_121(x, y);
}
static Image* images_yes_122_0_0[1];
static Direction direction_yes_122_0_0 = {0, 50, 50, 0, 1, images_yes_122_0_0, 1};
static Animation anim_yes_122_0 = {&direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, NULL, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0, &direction_yes_122_0_0};
static Animation * anim_array_yes_122[1] = {&anim_yes_122_0};
static Animations anim_yes_122 = {1, &anim_array_yes_122[0]};
static bool anim_yes_122_initialized;
class Yes_122 : public Active
{
public:
    Yes_122(int x, int y) : Active(x, y, Yes_122_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Yes", 3);
#endif
        this->animations = &anim_yes_122;
        if (!anim_yes_122_initialized) {
            anim_yes_122_initialized = true;
            images_yes_122_0_0[0] = get_internal_image(3410);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_yes_122(int x, int y)
{
    return new (Active::pool.create()) Yes_122(x, y);
}
static Image* images_filesaveslotcopy_123_0_0[1];
static Direction direction_filesaveslotcopy_123_0_0 = {0, 50, 50, 0, -1, images_filesaveslotcopy_123_0_0, 1};
static Animation anim_filesaveslotcopy_123_0 = {&direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, NULL, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0, &direction_filesaveslotcopy_123_0_0};
static Animation * anim_array_filesaveslotcopy_123[1] = {&anim_filesaveslotcopy_123_0};
static Animations anim_filesaveslotcopy_123 = {1, &anim_array_filesaveslotcopy_123[0]};
static bool anim_filesaveslotcopy_123_initialized;
class FileSaveSlotCopy_123 : public Active
{
public:
    FileSaveSlotCopy_123(int x, int y) : Active(x, y, FileSaveSlotCopy_123_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_SaveSlotCopy", 17);
#endif
        set_visible(false);
        this->animations = &anim_filesaveslotcopy_123;
        if (!anim_filesaveslotcopy_123_initialized) {
            anim_filesaveslotcopy_123_initialized = true;
            images_filesaveslotcopy_123_0_0[0] = get_internal_image(10596);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_filesaveslotcopy_123(int x, int y)
{
    return new (Active::pool.create()) FileSaveSlotCopy_123(x, y);
}
class FileMessage_124 : public TextBlitter
{
public:
    FileMessage_124(int x, int y) : TextBlitter(x, y, FileMessage_124_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File Message", 12);
#endif
        width = 224;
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
        set_text(std::string("Press START to begin a new game.", 32));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_filemessage_124(int x, int y)
{
    return new (TextBlitter::pool.create()) FileMessage_124(x, y);
}
class WarningMessage_125 : public TextBlitter
{
public:
    WarningMessage_125(int x, int y) : TextBlitter(x, y, WarningMessage_125_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Warning Message", 15);
#endif
        width = 245;
        height = 80;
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
        set_text(std::string("Looking for controllers...", 26));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_warningmessage_125(int x, int y)
{
    return new (TextBlitter::pool.create()) WarningMessage_125(x, y);
}
static Image* images_filesaveslotcharactercopy_126_0_0[1];
static Direction direction_filesaveslotcharactercopy_126_0_0 = {0, 0, 0, 0, 1, images_filesaveslotcharactercopy_126_0_0, 1};
static Image* images_filesaveslotcharactercopy_126_0_1[4];
static Direction direction_filesaveslotcharactercopy_126_0_1 = {1, 0, 0, 0, 1, images_filesaveslotcharactercopy_126_0_1, 4};
static Image* images_filesaveslotcharactercopy_126_0_3[4];
static Direction direction_filesaveslotcharactercopy_126_0_3 = {3, 0, 0, 0, 1, images_filesaveslotcharactercopy_126_0_3, 4};
static Image* images_filesaveslotcharactercopy_126_0_5[1];
static Direction direction_filesaveslotcharactercopy_126_0_5 = {5, 0, 0, 0, 1, images_filesaveslotcharactercopy_126_0_5, 1};
static Animation anim_filesaveslotcharactercopy_126_0 = {&direction_filesaveslotcharactercopy_126_0_0, &direction_filesaveslotcharactercopy_126_0_1, NULL, &direction_filesaveslotcharactercopy_126_0_3, NULL, &direction_filesaveslotcharactercopy_126_0_5, &direction_filesaveslotcharactercopy_126_0_5, &direction_filesaveslotcharactercopy_126_0_5, &direction_filesaveslotcharactercopy_126_0_5, &direction_filesaveslotcharactercopy_126_0_5, &direction_filesaveslotcharactercopy_126_0_5, &direction_filesaveslotcharactercopy_126_0_5, &direction_filesaveslotcharactercopy_126_0_5, &direction_filesaveslotcharactercopy_126_0_5, &direction_filesaveslotcharactercopy_126_0_5, &direction_filesaveslotcharactercopy_126_0_5, &direction_filesaveslotcharactercopy_126_0_5, &direction_filesaveslotcharactercopy_126_0_5, &direction_filesaveslotcharactercopy_126_0_5, &direction_filesaveslotcharactercopy_126_0_0, &direction_filesaveslotcharactercopy_126_0_0, &direction_filesaveslotcharactercopy_126_0_0, &direction_filesaveslotcharactercopy_126_0_0, &direction_filesaveslotcharactercopy_126_0_0, &direction_filesaveslotcharactercopy_126_0_0, &direction_filesaveslotcharactercopy_126_0_0, &direction_filesaveslotcharactercopy_126_0_0, &direction_filesaveslotcharactercopy_126_0_0, &direction_filesaveslotcharactercopy_126_0_0, &direction_filesaveslotcharactercopy_126_0_0, &direction_filesaveslotcharactercopy_126_0_0, &direction_filesaveslotcharactercopy_126_0_0};
static Animation * anim_array_filesaveslotcharactercopy_126[1] = {&anim_filesaveslotcharactercopy_126_0};
static Animations anim_filesaveslotcharactercopy_126 = {1, &anim_array_filesaveslotcharactercopy_126[0]};
static bool anim_filesaveslotcharactercopy_126_initialized;
class FileSaveSlotCharacterCopy_126 : public Active
{
public:
    FileSaveSlotCharacterCopy_126(int x, int y) : Active(x, y, FileSaveSlotCharacterCopy_126_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_SaveSlotCharacterCopy", 26);
#endif
        set_visible(false);
        this->animations = &anim_filesaveslotcharactercopy_126;
        if (!anim_filesaveslotcharactercopy_126_initialized) {
            anim_filesaveslotcharactercopy_126_initialized = true;
            images_filesaveslotcharactercopy_126_0_0[0] = get_internal_image(10598);
            images_filesaveslotcharactercopy_126_0_1[0] = get_internal_image(4947);
            images_filesaveslotcharactercopy_126_0_1[1] = get_internal_image(2940);
            images_filesaveslotcharactercopy_126_0_1[2] = get_internal_image(10588);
            images_filesaveslotcharactercopy_126_0_1[3] = get_internal_image(4975);
            images_filesaveslotcharactercopy_126_0_3[0] = get_internal_image(10594);
            images_filesaveslotcharactercopy_126_0_3[1] = get_internal_image(10591);
            images_filesaveslotcharactercopy_126_0_3[2] = get_internal_image(10592);
            images_filesaveslotcharactercopy_126_0_3[3] = get_internal_image(4220);
            images_filesaveslotcharactercopy_126_0_5[0] = get_internal_image(10595);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_filesaveslotcharactercopy_126(int x, int y)
{
    return new (Active::pool.create()) FileSaveSlotCharacterCopy_126(x, y);
}
static Image* images_copyarrow_127_0_0[1];
static Direction direction_copyarrow_127_0_0 = {0, 50, 50, 0, 1, images_copyarrow_127_0_0, 1};
static Animation anim_copyarrow_127_0 = {&direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, NULL, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0, &direction_copyarrow_127_0_0};
static Animation * anim_array_copyarrow_127[1] = {&anim_copyarrow_127_0};
static Animations anim_copyarrow_127 = {1, &anim_array_copyarrow_127[0]};
static bool anim_copyarrow_127_initialized;
class CopyArrow_127 : public Active
{
public:
    CopyArrow_127(int x, int y) : Active(x, y, CopyArrow_127_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("_CopyArrow", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_copyarrow_127;
        if (!anim_copyarrow_127_initialized) {
            anim_copyarrow_127_initialized = true;
            images_copyarrow_127_0_0[0] = get_internal_image(4864);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_copyarrow_127(int x, int y)
{
    return new (Active::pool.create()) CopyArrow_127(x, y);
}
class GUICrystal_128 : public Counter
{
public:
    GUICrystal_128(int x, int y) : Counter(x, y, GUICrystal_128_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Crystal", 11);
#endif
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        zero_pad = 3;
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
        maximum = 999;
        if (global_data_7_gui_crystal.init)
            set(global_data_7_gui_crystal.value);
        else
            set(999);
    }
    ~GUICrystal_128()
    {
        global_data_7_gui_crystal.init = true;
        global_data_7_gui_crystal.value = value;
    }
    void dealloc()
    {
        this->GUICrystal_128::~GUICrystal_128();
        Counter::pool.destroy(this);
    }
};
FrameObject * create_guicrystal_128(int x, int y)
{
    return new (Counter::pool.create()) GUICrystal_128(x, y);
}
class GUIRings_130 : public Counter
{
public:
    GUIRings_130(int x, int y) : Counter(x, y, GUIRings_130_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Rings", 9);
#endif
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        type = ANIMATION_COUNTER;
        static Image * counter_images[15];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(725);
            counter_images[1] = get_internal_image(1529);
            counter_images[2] = get_internal_image(1341);
            counter_images[3] = get_internal_image(3579);
            counter_images[4] = get_internal_image(2890);
            counter_images[5] = get_internal_image(3574);
            counter_images[6] = get_internal_image(2526);
            counter_images[7] = get_internal_image(2527);
            counter_images[8] = get_internal_image(1812);
            counter_images[9] = get_internal_image(2055);
            counter_images[10] = get_internal_image(1505);
            counter_images[11] = get_internal_image(1543);
            counter_images[12] = get_internal_image(478);
            counter_images[13] = get_internal_image(1479);
            counter_images[14] = get_internal_image(1363);
        }
        images = (Image**)&counter_images;
        image_count = 15;
        minimum = 0;
        maximum = 14;
        if (global_data_9_gui_rings.init)
            set(global_data_9_gui_rings.value);
        else
            set(14);
    }
    ~GUIRings_130()
    {
        global_data_9_gui_rings.init = true;
        global_data_9_gui_rings.value = value;
    }
    void dealloc()
    {
        this->GUIRings_130::~GUIRings_130();
        Counter::pool.destroy(this);
    }
};
FrameObject * create_guirings_130(int x, int y)
{
    return new (Counter::pool.create()) GUIRings_130(x, y);
}
static Image* images_playerothers_131_0_0[1];
static Direction direction_playerothers_131_0_0 = {0, 50, 50, 0, 1, images_playerothers_131_0_0, 1};
static Animation anim_playerothers_131_0 = {&direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, NULL, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0, &direction_playerothers_131_0_0};
static Animation * anim_array_playerothers_131[1] = {&anim_playerothers_131_0};
static Animations anim_playerothers_131 = {1, &anim_array_playerothers_131[0]};
static bool anim_playerothers_131_initialized;
class PlayerOthers_131 : public Active
{
public:
    PlayerOthers_131(int x, int y) : Active(x, y, PlayerOthers_131_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Others", 13);
#endif
        set_visible(false);
        this->animations = &anim_playerothers_131;
        if (!anim_playerothers_131_initialized) {
            anim_playerothers_131_initialized = true;
            images_playerothers_131_0_0[0] = get_internal_image(195);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        flags |= GLOBAL;
        alterables = &global_data_10_player_others.value;
        if (!global_data_10_player_others.init) {
            global_data_10_player_others.init = true;
        }
    }
};
FrameObject * create_playerothers_131(int x, int y)
{
    return new (Active::pool.create()) PlayerOthers_131(x, y);
}
static Image* images_guienergy_132_0_0[1];
static Direction direction_guienergy_132_0_0 = {0, 50, 50, 0, 1, images_guienergy_132_0_0, 1};
static Animation anim_guienergy_132_0 = {&direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, NULL, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0, &direction_guienergy_132_0_0};
static Image* images_guienergy_132_1_0[20];
static Direction direction_guienergy_132_1_0 = {0, 50, 50, 0, -1, images_guienergy_132_1_0, 20};
static Animation anim_guienergy_132_1 = {&direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, NULL, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0, &direction_guienergy_132_1_0};
static Image* images_guienergy_132_7_0[13];
static Direction direction_guienergy_132_7_0 = {0, 50, 50, 0, 1, images_guienergy_132_7_0, 13};
static Animation anim_guienergy_132_7 = {&direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, NULL, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0, &direction_guienergy_132_7_0};
static Image* images_guienergy_132_8_0[2];
static Direction direction_guienergy_132_8_0 = {0, 50, 50, 0, 1, images_guienergy_132_8_0, 2};
static Animation anim_guienergy_132_8 = {&direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, NULL, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0, &direction_guienergy_132_8_0};
static Image* images_guienergy_132_11_0[5];
static Direction direction_guienergy_132_11_0 = {0, 50, 50, 0, -1, images_guienergy_132_11_0, 5};
static Animation anim_guienergy_132_11 = {&direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, NULL, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0, &direction_guienergy_132_11_0};
static Animation * anim_array_guienergy_132[12] = {&anim_guienergy_132_0, &anim_guienergy_132_1, NULL, NULL, NULL, NULL, NULL, &anim_guienergy_132_7, &anim_guienergy_132_8, NULL, NULL, &anim_guienergy_132_11};
static Animations anim_guienergy_132 = {12, &anim_array_guienergy_132[0]};
static bool anim_guienergy_132_initialized;
class GUIEnergy_132 : public Active
{
public:
    GUIEnergy_132(int x, int y) : Active(x, y, GUIEnergy_132_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Energy", 10);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_guienergy_132;
        if (!anim_guienergy_132_initialized) {
            anim_guienergy_132_initialized = true;
            images_guienergy_132_0_0[0] = get_internal_image(7438);
            images_guienergy_132_1_0[0] = get_internal_image(7438);
            images_guienergy_132_1_0[1] = get_internal_image(7438);
            images_guienergy_132_1_0[2] = get_internal_image(7438);
            images_guienergy_132_1_0[3] = get_internal_image(7438);
            images_guienergy_132_1_0[4] = get_internal_image(7438);
            images_guienergy_132_1_0[5] = get_internal_image(7438);
            images_guienergy_132_1_0[6] = get_internal_image(7438);
            images_guienergy_132_1_0[7] = get_internal_image(7438);
            images_guienergy_132_1_0[8] = get_internal_image(7438);
            images_guienergy_132_1_0[9] = get_internal_image(7438);
            images_guienergy_132_1_0[10] = get_internal_image(7438);
            images_guienergy_132_1_0[11] = get_internal_image(7994);
            images_guienergy_132_1_0[12] = get_internal_image(7995);
            images_guienergy_132_1_0[13] = get_internal_image(7997);
            images_guienergy_132_1_0[14] = get_internal_image(7998);
            images_guienergy_132_1_0[15] = get_internal_image(7999);
            images_guienergy_132_1_0[16] = get_internal_image(8001);
            images_guienergy_132_1_0[17] = get_internal_image(7996);
            images_guienergy_132_1_0[18] = get_internal_image(8002);
            images_guienergy_132_1_0[19] = get_internal_image(7438);
            images_guienergy_132_7_0[0] = get_internal_image(391);
            images_guienergy_132_7_0[1] = get_internal_image(7438);
            images_guienergy_132_7_0[2] = get_internal_image(391);
            images_guienergy_132_7_0[3] = get_internal_image(8003);
            images_guienergy_132_7_0[4] = get_internal_image(7994);
            images_guienergy_132_7_0[5] = get_internal_image(7995);
            images_guienergy_132_7_0[6] = get_internal_image(7997);
            images_guienergy_132_7_0[7] = get_internal_image(7998);
            images_guienergy_132_7_0[8] = get_internal_image(7999);
            images_guienergy_132_7_0[9] = get_internal_image(8001);
            images_guienergy_132_7_0[10] = get_internal_image(7996);
            images_guienergy_132_7_0[11] = get_internal_image(8002);
            images_guienergy_132_7_0[12] = get_internal_image(7438);
            images_guienergy_132_8_0[0] = get_internal_image(391);
            images_guienergy_132_8_0[1] = get_internal_image(8003);
            images_guienergy_132_11_0[0] = get_internal_image(7438);
            images_guienergy_132_11_0[1] = get_internal_image(391);
            images_guienergy_132_11_0[2] = get_internal_image(8003);
            images_guienergy_132_11_0[3] = get_internal_image(7438);
            images_guienergy_132_11_0[4] = get_internal_image(12765);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        flags |= GLOBAL;
        alterables = &global_data_11_gui_energy.value;
        if (!global_data_11_gui_energy.init) {
            global_data_11_gui_energy.init = true;
        }
    }
};
FrameObject * create_guienergy_132(int x, int y)
{
    return new (Active::pool.create()) GUIEnergy_132(x, y);
}
static Image* images_guilifebasemeter_133_0_0[2];
static Direction direction_guilifebasemeter_133_0_0 = {0, 0, 0, 0, 1, images_guilifebasemeter_133_0_0, 2};
static Animation anim_guilifebasemeter_133_0 = {&direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, NULL, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0, &direction_guilifebasemeter_133_0_0};
static Image* images_guilifebasemeter_133_7_0[3];
static Direction direction_guilifebasemeter_133_7_0 = {0, 25, 25, 0, 1, images_guilifebasemeter_133_7_0, 3};
static Animation anim_guilifebasemeter_133_7 = {&direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, NULL, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0, &direction_guilifebasemeter_133_7_0};
static Animation * anim_array_guilifebasemeter_133[8] = {&anim_guilifebasemeter_133_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_guilifebasemeter_133_7};
static Animations anim_guilifebasemeter_133 = {8, &anim_array_guilifebasemeter_133[0]};
static bool anim_guilifebasemeter_133_initialized;
class GUILifeBaseMeter_133 : public Active
{
public:
    GUILifeBaseMeter_133(int x, int y) : Active(x, y, GUILifeBaseMeter_133_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Life_BaseMeter", 18);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_guilifebasemeter_133;
        if (!anim_guilifebasemeter_133_initialized) {
            anim_guilifebasemeter_133_initialized = true;
            images_guilifebasemeter_133_0_0[0] = get_internal_image(114);
            images_guilifebasemeter_133_0_0[1] = get_internal_image(82);
            images_guilifebasemeter_133_7_0[0] = get_internal_image(148);
            images_guilifebasemeter_133_7_0[1] = get_internal_image(82);
            images_guilifebasemeter_133_7_0[2] = get_internal_image(114);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 50);
    }
};
FrameObject * create_guilifebasemeter_133(int x, int y)
{
    return new (Active::pool.create()) GUILifeBaseMeter_133(x, y);
}
class FileMessageList_134 : public Text
{
public:
    FileMessageList_134(int x, int y) : Text(x, y, FileMessageList_134_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File message list", 17);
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
        add_line(std::string("Press START to begin a new game.", 32));
        add_line(std::string("This file will be deleted when you select RETURN. Press START to cancel.", 72));
        add_line(std::string("ADVENTURE MODE mixes story and gameplay.", 40));
        add_line(std::string("CLASSIC MODE plays every stage in order.", 40));
        add_line(std::string("Select RETURN to pick another file slot.", 40));
        add_line(std::string("Press LEFT or RIGHT to adjust the DIFFICULTY.", 45));
        create_alterables();
    }
};
FrameObject * create_filemessagelist_134(int x, int y)
{
    return new (Text::pool.create()) FileMessageList_134(x, y);
}
class StageIDList_135 : public Text
{
public:
    StageIDList_135(int x, int y) : Text(x, y, StageIDList_135_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Stage ID List", 13);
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
        add_line(std::string("11", 2));
        add_line(std::string("3", 1));
        add_line(std::string("7", 1));
        add_line(std::string("16", 2));
        add_line(std::string("17", 2));
        add_line(std::string("25", 2));
        add_line(std::string("31", 2));
        add_line(std::string("37", 2));
        add_line(std::string("40", 2));
        add_line(std::string("47", 2));
        add_line(std::string("49", 2));
        add_line(std::string("51", 2));
        add_line(std::string("53", 2));
        add_line(std::string("55", 2));
        add_line(std::string("99", 2));
        create_alterables();
    }
};
FrameObject * create_stageidlist_135(int x, int y)
{
    return new (Text::pool.create()) StageIDList_135(x, y);
}
static Image* images_controllermusic_136_0_0[1];
static Direction direction_controllermusic_136_0_0 = {0, 50, 50, 0, 1, images_controllermusic_136_0_0, 1};
static Animation anim_controllermusic_136_0 = {&direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, NULL, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0, &direction_controllermusic_136_0_0};
static Animation * anim_array_controllermusic_136[1] = {&anim_controllermusic_136_0};
static Animations anim_controllermusic_136 = {1, &anim_array_controllermusic_136[0]};
static bool anim_controllermusic_136_initialized;
class ControllerMusic_136 : public Active
{
public:
    ControllerMusic_136(int x, int y) : Active(x, y, ControllerMusic_136_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Controller.Music", 16);
#endif
        set_visible(false);
        this->animations = &anim_controllermusic_136;
        if (!anim_controllermusic_136_initialized) {
            anim_controllermusic_136_initialized = true;
            images_controllermusic_136_0_0[0] = get_internal_image(1045);
        }
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        flags |= GLOBAL;
        alterables = &global_data_12_controller_music.value;
        if (!global_data_12_controller_music.init) {
            alterables->values.set(3, -1);
            alterables->values.set(7, 3);
            alterables->values.set(12, 1);
            global_data_12_controller_music.init = true;
        }
    }
};
FrameObject * create_controllermusic_136(int x, int y)
{
    return new (Active::pool.create()) ControllerMusic_136(x, y);
}
class MapDataTemporary_137 : public ArrayObject
{
public:
    MapDataTemporary_137(int x, int y) : ArrayObject(x, y, MapDataTemporary_137_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("MapData_Temporary", 17);
#endif
        initialize(true, 0, 12, 6, 2);
    }
};
FrameObject * create_mapdatatemporary_137(int x, int y)
{
    return new (ArrayObject::pool.create()) MapDataTemporary_137(x, y);
}
class MapDataTemporary2_138 : public ArrayObject
{
public:
    MapDataTemporary2_138(int x, int y) : ArrayObject(x, y, MapDataTemporary2_138_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("MapData_Temporary 2", 19);
#endif
        initialize(true, 0, 12, 6, 2);
    }
};
FrameObject * create_mapdatatemporary2_138(int x, int y)
{
    return new (ArrayObject::pool.create()) MapDataTemporary2_138(x, y);
}
class QuickBackdrop_139 : public QuickBackdrop
{
public:
    QuickBackdrop_139(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 320;
        height = 240;
        color = Color(0, 0, 0);
        gradient_type = NONE_GRADIENT;
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_139(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_139(x, y);
}
class CheckerPattern_140 : public SystemBox
{
public:
    CheckerPattern_140(int x, int y) : SystemBox(x, y, CheckerPattern_140_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Checker pattern", 15);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 320;
        image = get_internal_image(1269);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_checkerpattern_140(int x, int y)
{
    return new (SystemBox::pool.create()) CheckerPattern_140(x, y);
}
static Image* images_characterslot_141_0_0[3];
static Direction direction_characterslot_141_0_0 = {0, 50, 50, 0, 1, images_characterslot_141_0_0, 3};
static Image* images_characterslot_141_0_1[3];
static Direction direction_characterslot_141_0_1 = {1, 50, 50, 0, -1, images_characterslot_141_0_1, 3};
static Image* images_characterslot_141_0_2[2];
static Direction direction_characterslot_141_0_2 = {2, 50, 50, 0, -1, images_characterslot_141_0_2, 2};
static Animation anim_characterslot_141_0 = {&direction_characterslot_141_0_0, &direction_characterslot_141_0_1, &direction_characterslot_141_0_2, &direction_characterslot_141_0_2, &direction_characterslot_141_0_2, &direction_characterslot_141_0_2, &direction_characterslot_141_0_2, &direction_characterslot_141_0_2, &direction_characterslot_141_0_2, &direction_characterslot_141_0_2, &direction_characterslot_141_0_2, &direction_characterslot_141_0_2, &direction_characterslot_141_0_2, &direction_characterslot_141_0_2, &direction_characterslot_141_0_2, &direction_characterslot_141_0_2, &direction_characterslot_141_0_2, NULL, &direction_characterslot_141_0_0, &direction_characterslot_141_0_0, &direction_characterslot_141_0_0, &direction_characterslot_141_0_0, &direction_characterslot_141_0_0, &direction_characterslot_141_0_0, &direction_characterslot_141_0_0, &direction_characterslot_141_0_0, &direction_characterslot_141_0_0, &direction_characterslot_141_0_0, &direction_characterslot_141_0_0, &direction_characterslot_141_0_0, &direction_characterslot_141_0_0, &direction_characterslot_141_0_0};
static Image* images_characterslot_141_10_0[2];
static Direction direction_characterslot_141_10_0 = {0, 50, 50, 0, -1, images_characterslot_141_10_0, 2};
static Image* images_characterslot_141_10_1[2];
static Direction direction_characterslot_141_10_1 = {1, 50, 50, 0, -1, images_characterslot_141_10_1, 2};
static Animation anim_characterslot_141_10 = {&direction_characterslot_141_10_0, &direction_characterslot_141_10_1, &direction_characterslot_141_10_1, &direction_characterslot_141_10_1, &direction_characterslot_141_10_1, &direction_characterslot_141_10_1, &direction_characterslot_141_10_1, &direction_characterslot_141_10_1, &direction_characterslot_141_10_1, &direction_characterslot_141_10_1, &direction_characterslot_141_10_1, &direction_characterslot_141_10_1, &direction_characterslot_141_10_1, &direction_characterslot_141_10_1, &direction_characterslot_141_10_1, &direction_characterslot_141_10_1, &direction_characterslot_141_10_1, &direction_characterslot_141_10_0, &direction_characterslot_141_10_0, &direction_characterslot_141_10_0, &direction_characterslot_141_10_0, &direction_characterslot_141_10_0, &direction_characterslot_141_10_0, &direction_characterslot_141_10_0, &direction_characterslot_141_10_0, &direction_characterslot_141_10_0, &direction_characterslot_141_10_0, &direction_characterslot_141_10_0, &direction_characterslot_141_10_0, &direction_characterslot_141_10_0, &direction_characterslot_141_10_0, &direction_characterslot_141_10_0};
static Animation * anim_array_characterslot_141[11] = {&anim_characterslot_141_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_characterslot_141_10};
static Animations anim_characterslot_141 = {11, &anim_array_characterslot_141[0]};
static bool anim_characterslot_141_initialized;
class CharacterSlot_141 : public Active
{
public:
    CharacterSlot_141(int x, int y) : Active(x, y, CharacterSlot_141_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Character slot", 14);
#endif
        this->animations = &anim_characterslot_141;
        if (!anim_characterslot_141_initialized) {
            anim_characterslot_141_initialized = true;
            images_characterslot_141_0_0[0] = get_internal_image(8559);
            images_characterslot_141_0_0[1] = get_internal_image(8559);
            images_characterslot_141_0_0[2] = get_internal_image(8559);
            images_characterslot_141_0_1[0] = get_internal_image(8556);
            images_characterslot_141_0_1[1] = get_internal_image(8560);
            images_characterslot_141_0_1[2] = get_internal_image(8558);
            images_characterslot_141_0_2[0] = get_internal_image(8551);
            images_characterslot_141_0_2[1] = get_internal_image(8555);
            images_characterslot_141_10_0[0] = get_internal_image(708);
            images_characterslot_141_10_0[1] = get_internal_image(708);
            images_characterslot_141_10_1[0] = get_internal_image(953);
            images_characterslot_141_10_1[1] = get_internal_image(668);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_characterslot_141(int x, int y)
{
    return new (Active::pool.create()) CharacterSlot_141(x, y);
}
static Image* images_active3_142_0_0[1];
static Direction direction_active3_142_0_0 = {0, 50, 50, 0, 1, images_active3_142_0_0, 1};
static Image* images_active3_142_0_8[1];
static Direction direction_active3_142_0_8 = {8, 50, 50, 0, 1, images_active3_142_0_8, 1};
static Animation anim_active3_142_0 = {&direction_active3_142_0_0, &direction_active3_142_0_0, &direction_active3_142_0_0, &direction_active3_142_0_0, NULL, &direction_active3_142_0_8, &direction_active3_142_0_8, &direction_active3_142_0_8, &direction_active3_142_0_8, &direction_active3_142_0_8, &direction_active3_142_0_8, &direction_active3_142_0_8, &direction_active3_142_0_8, &direction_active3_142_0_8, &direction_active3_142_0_8, &direction_active3_142_0_8, &direction_active3_142_0_8, &direction_active3_142_0_8, &direction_active3_142_0_8, &direction_active3_142_0_8, NULL, &direction_active3_142_0_0, &direction_active3_142_0_0, &direction_active3_142_0_0, &direction_active3_142_0_0, &direction_active3_142_0_0, &direction_active3_142_0_0, &direction_active3_142_0_0, &direction_active3_142_0_0, &direction_active3_142_0_0, &direction_active3_142_0_0, &direction_active3_142_0_0};
static Animation * anim_array_active3_142[1] = {&anim_active3_142_0};
static Animations anim_active3_142 = {1, &anim_array_active3_142[0]};
static bool anim_active3_142_initialized;
class Active3_142 : public Active
{
public:
    Active3_142(int x, int y) : Active(x, y, Active3_142_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 3", 8);
#endif
        this->animations = &anim_active3_142;
        if (!anim_active3_142_initialized) {
            anim_active3_142_initialized = true;
            images_active3_142_0_0[0] = get_internal_image(4946);
            images_active3_142_0_8[0] = get_internal_image(322);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active3_142(int x, int y)
{
    return new (Active::pool.create()) Active3_142(x, y);
}
static Image* images_char5_143_0_0[1];
static Direction direction_char5_143_0_0 = {0, 0, 0, 0, 1, images_char5_143_0_0, 1};
static Image* images_char5_143_0_16[1];
static Direction direction_char5_143_0_16 = {16, 0, 0, 0, 1, images_char5_143_0_16, 1};
static Animation anim_char5_143_0 = {&direction_char5_143_0_0, &direction_char5_143_0_0, &direction_char5_143_0_0, &direction_char5_143_0_0, &direction_char5_143_0_0, &direction_char5_143_0_0, &direction_char5_143_0_0, &direction_char5_143_0_0, NULL, &direction_char5_143_0_16, &direction_char5_143_0_16, &direction_char5_143_0_16, &direction_char5_143_0_16, &direction_char5_143_0_16, &direction_char5_143_0_16, &direction_char5_143_0_16, &direction_char5_143_0_16, &direction_char5_143_0_16, &direction_char5_143_0_16, &direction_char5_143_0_16, &direction_char5_143_0_16, &direction_char5_143_0_16, &direction_char5_143_0_16, &direction_char5_143_0_16, NULL, &direction_char5_143_0_0, &direction_char5_143_0_0, &direction_char5_143_0_0, &direction_char5_143_0_0, &direction_char5_143_0_0, &direction_char5_143_0_0, &direction_char5_143_0_0};
static Animation * anim_array_char5_143[1] = {&anim_char5_143_0};
static Animations anim_char5_143 = {1, &anim_array_char5_143[0]};
static bool anim_char5_143_initialized;
class Char5_143 : public Active
{
public:
    Char5_143(int x, int y) : Active(x, y, Char5_143_type)
    {
        // qualifiers: 0
#ifndef NDEBUG
        name = std::string("Char 5", 6);
#endif
        this->animations = &anim_char5_143;
        if (!anim_char5_143_initialized) {
            anim_char5_143_initialized = true;
            images_char5_143_0_0[0] = get_internal_image(8553);
            images_char5_143_0_16[0] = get_internal_image(8566);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
    }
};
FrameObject * create_char5_143(int x, int y)
{
    return new (Active::pool.create()) Char5_143(x, y);
}
static Image* images_char4_144_0_0[5];
static Direction direction_char4_144_0_0 = {0, 0, 0, 0, 1, images_char4_144_0_0, 5};
static Image* images_char4_144_0_16[5];
static Direction direction_char4_144_0_16 = {16, 0, 0, 0, 1, images_char4_144_0_16, 5};
static Animation anim_char4_144_0 = {&direction_char4_144_0_0, &direction_char4_144_0_0, &direction_char4_144_0_0, &direction_char4_144_0_0, &direction_char4_144_0_0, &direction_char4_144_0_0, &direction_char4_144_0_0, &direction_char4_144_0_0, NULL, &direction_char4_144_0_16, &direction_char4_144_0_16, &direction_char4_144_0_16, &direction_char4_144_0_16, &direction_char4_144_0_16, &direction_char4_144_0_16, &direction_char4_144_0_16, &direction_char4_144_0_16, &direction_char4_144_0_16, &direction_char4_144_0_16, &direction_char4_144_0_16, &direction_char4_144_0_16, &direction_char4_144_0_16, &direction_char4_144_0_16, &direction_char4_144_0_16, NULL, &direction_char4_144_0_0, &direction_char4_144_0_0, &direction_char4_144_0_0, &direction_char4_144_0_0, &direction_char4_144_0_0, &direction_char4_144_0_0, &direction_char4_144_0_0};
static Animation * anim_array_char4_144[1] = {&anim_char4_144_0};
static Animations anim_char4_144 = {1, &anim_array_char4_144[0]};
static bool anim_char4_144_initialized;
class Char4_144 : public Active
{
public:
    Char4_144(int x, int y) : Active(x, y, Char4_144_type)
    {
        // qualifiers: 0
#ifndef NDEBUG
        name = std::string("Char 4", 6);
#endif
        this->animations = &anim_char4_144;
        if (!anim_char4_144_initialized) {
            anim_char4_144_initialized = true;
            images_char4_144_0_0[0] = get_internal_image(99);
            images_char4_144_0_0[1] = get_internal_image(281);
            images_char4_144_0_0[2] = get_internal_image(343);
            images_char4_144_0_0[3] = get_internal_image(382);
            images_char4_144_0_0[4] = get_internal_image(383);
            images_char4_144_0_16[0] = get_internal_image(1054);
            images_char4_144_0_16[1] = get_internal_image(5407);
            images_char4_144_0_16[2] = get_internal_image(6287);
            images_char4_144_0_16[3] = get_internal_image(6616);
            images_char4_144_0_16[4] = get_internal_image(6713);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 2);
    }
};
FrameObject * create_char4_144(int x, int y)
{
    return new (Active::pool.create()) Char4_144(x, y);
}
static Image* images_char3_145_0_0[5];
static Direction direction_char3_145_0_0 = {0, 0, 0, 0, 1, images_char3_145_0_0, 5};
static Image* images_char3_145_0_8[5];
static Direction direction_char3_145_0_8 = {8, 0, 0, 0, 1, images_char3_145_0_8, 5};
static Image* images_char3_145_0_16[5];
static Direction direction_char3_145_0_16 = {16, 0, 0, 0, 1, images_char3_145_0_16, 5};
static Animation anim_char3_145_0 = {&direction_char3_145_0_0, &direction_char3_145_0_0, &direction_char3_145_0_0, &direction_char3_145_0_0, NULL, &direction_char3_145_0_8, &direction_char3_145_0_8, &direction_char3_145_0_8, &direction_char3_145_0_8, &direction_char3_145_0_8, &direction_char3_145_0_8, &direction_char3_145_0_8, NULL, &direction_char3_145_0_16, &direction_char3_145_0_16, &direction_char3_145_0_16, &direction_char3_145_0_16, &direction_char3_145_0_16, &direction_char3_145_0_16, &direction_char3_145_0_16, &direction_char3_145_0_16, &direction_char3_145_0_16, &direction_char3_145_0_16, &direction_char3_145_0_16, NULL, &direction_char3_145_0_0, &direction_char3_145_0_0, &direction_char3_145_0_0, &direction_char3_145_0_0, &direction_char3_145_0_0, &direction_char3_145_0_0, &direction_char3_145_0_0};
static Animation * anim_array_char3_145[1] = {&anim_char3_145_0};
static Animations anim_char3_145 = {1, &anim_array_char3_145[0]};
static bool anim_char3_145_initialized;
class Char3_145 : public Active
{
public:
    Char3_145(int x, int y) : Active(x, y, Char3_145_type)
    {
        // qualifiers: 0
#ifndef NDEBUG
        name = std::string("Char 3", 6);
#endif
        this->animations = &anim_char3_145;
        if (!anim_char3_145_initialized) {
            anim_char3_145_initialized = true;
            images_char3_145_0_0[0] = get_internal_image(90);
            images_char3_145_0_0[1] = get_internal_image(146);
            images_char3_145_0_0[2] = get_internal_image(7270);
            images_char3_145_0_0[3] = get_internal_image(7271);
            images_char3_145_0_0[4] = get_internal_image(7272);
            images_char3_145_0_8[0] = get_internal_image(8004);
            images_char3_145_0_8[1] = get_internal_image(8095);
            images_char3_145_0_8[2] = get_internal_image(8144);
            images_char3_145_0_8[3] = get_internal_image(8152);
            images_char3_145_0_8[4] = get_internal_image(8233);
            images_char3_145_0_16[0] = get_internal_image(7303);
            images_char3_145_0_16[1] = get_internal_image(7326);
            images_char3_145_0_16[2] = get_internal_image(7408);
            images_char3_145_0_16[3] = get_internal_image(7556);
            images_char3_145_0_16[4] = get_internal_image(7611);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_char3_145(int x, int y)
{
    return new (Active::pool.create()) Char3_145(x, y);
}
static Image* images_char2_146_0_0[1];
static Direction direction_char2_146_0_0 = {0, 0, 0, 0, 1, images_char2_146_0_0, 1};
static Image* images_char2_146_0_16[1];
static Direction direction_char2_146_0_16 = {16, 50, 50, 0, 1, images_char2_146_0_16, 1};
static Animation anim_char2_146_0 = {&direction_char2_146_0_0, &direction_char2_146_0_0, &direction_char2_146_0_0, &direction_char2_146_0_0, &direction_char2_146_0_0, &direction_char2_146_0_0, &direction_char2_146_0_0, &direction_char2_146_0_0, NULL, &direction_char2_146_0_16, &direction_char2_146_0_16, &direction_char2_146_0_16, &direction_char2_146_0_16, &direction_char2_146_0_16, &direction_char2_146_0_16, &direction_char2_146_0_16, &direction_char2_146_0_16, &direction_char2_146_0_16, &direction_char2_146_0_16, &direction_char2_146_0_16, &direction_char2_146_0_16, &direction_char2_146_0_16, &direction_char2_146_0_16, &direction_char2_146_0_16, NULL, &direction_char2_146_0_0, &direction_char2_146_0_0, &direction_char2_146_0_0, &direction_char2_146_0_0, &direction_char2_146_0_0, &direction_char2_146_0_0, &direction_char2_146_0_0};
static Animation * anim_array_char2_146[1] = {&anim_char2_146_0};
static Animations anim_char2_146 = {1, &anim_array_char2_146[0]};
static bool anim_char2_146_initialized;
class Char2_146 : public Active
{
public:
    Char2_146(int x, int y) : Active(x, y, Char2_146_type)
    {
        // qualifiers: 0
#ifndef NDEBUG
        name = std::string("Char 2", 6);
#endif
        this->animations = &anim_char2_146;
        if (!anim_char2_146_initialized) {
            anim_char2_146_initialized = true;
            images_char2_146_0_0[0] = get_internal_image(760);
            images_char2_146_0_16[0] = get_internal_image(764);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 3);
    }
};
FrameObject * create_char2_146(int x, int y)
{
    return new (Active::pool.create()) Char2_146(x, y);
}
static Image* images_ringsparkle_147_4_0[7];
static Direction direction_ringsparkle_147_4_0 = {0, 25, 25, 0, 1, images_ringsparkle_147_4_0, 7};
static Animation anim_ringsparkle_147_4 = {&direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, NULL, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0, &direction_ringsparkle_147_4_0};
static Animation * anim_array_ringsparkle_147[5] = {NULL, NULL, NULL, NULL, &anim_ringsparkle_147_4};
static Animations anim_ringsparkle_147 = {5, &anim_array_ringsparkle_147[0]};
static bool anim_ringsparkle_147_initialized;
class RingSparkle_147 : public Active
{
public:
    RingSparkle_147(int x, int y) : Active(x, y, RingSparkle_147_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Ring Sparkle", 12);
#endif
        this->animations = &anim_ringsparkle_147;
        if (!anim_ringsparkle_147_initialized) {
            anim_ringsparkle_147_initialized = true;
            images_ringsparkle_147_4_0[0] = get_internal_image(1062);
            images_ringsparkle_147_4_0[1] = get_internal_image(1063);
            images_ringsparkle_147_4_0[2] = get_internal_image(1064);
            images_ringsparkle_147_4_0[3] = get_internal_image(1065);
            images_ringsparkle_147_4_0[4] = get_internal_image(1066);
            images_ringsparkle_147_4_0[5] = get_internal_image(1067);
            images_ringsparkle_147_4_0[6] = get_internal_image(381);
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
FrameObject * create_ringsparkle_147(int x, int y)
{
    return new (Active::pool.create()) RingSparkle_147(x, y);
}
static Image* images_crystalcursor_148_0_0[7];
static Direction direction_crystalcursor_148_0_0 = {0, 18, 18, 0, -1, images_crystalcursor_148_0_0, 7};
static Image* images_crystalcursor_148_0_8[7];
static Direction direction_crystalcursor_148_0_8 = {8, 18, 18, 0, -1, images_crystalcursor_148_0_8, 7};
static Animation anim_crystalcursor_148_0 = {&direction_crystalcursor_148_0_0, &direction_crystalcursor_148_0_0, &direction_crystalcursor_148_0_0, &direction_crystalcursor_148_0_0, NULL, &direction_crystalcursor_148_0_8, &direction_crystalcursor_148_0_8, &direction_crystalcursor_148_0_8, &direction_crystalcursor_148_0_8, &direction_crystalcursor_148_0_8, &direction_crystalcursor_148_0_8, &direction_crystalcursor_148_0_8, &direction_crystalcursor_148_0_8, &direction_crystalcursor_148_0_8, &direction_crystalcursor_148_0_8, &direction_crystalcursor_148_0_8, &direction_crystalcursor_148_0_8, &direction_crystalcursor_148_0_8, &direction_crystalcursor_148_0_8, &direction_crystalcursor_148_0_8, NULL, &direction_crystalcursor_148_0_0, &direction_crystalcursor_148_0_0, &direction_crystalcursor_148_0_0, &direction_crystalcursor_148_0_0, &direction_crystalcursor_148_0_0, &direction_crystalcursor_148_0_0, &direction_crystalcursor_148_0_0, &direction_crystalcursor_148_0_0, &direction_crystalcursor_148_0_0, &direction_crystalcursor_148_0_0, &direction_crystalcursor_148_0_0};
static Animation * anim_array_crystalcursor_148[1] = {&anim_crystalcursor_148_0};
static Animations anim_crystalcursor_148 = {1, &anim_array_crystalcursor_148[0]};
static bool anim_crystalcursor_148_initialized;
class CrystalCursor_148 : public Active
{
public:
    CrystalCursor_148(int x, int y) : Active(x, y, CrystalCursor_148_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Crystal cursor", 14);
#endif
        set_visible(false);
        this->animations = &anim_crystalcursor_148;
        if (!anim_crystalcursor_148_initialized) {
            anim_crystalcursor_148_initialized = true;
            images_crystalcursor_148_0_0[0] = get_internal_image(5296);
            images_crystalcursor_148_0_0[1] = get_internal_image(5982);
            images_crystalcursor_148_0_0[2] = get_internal_image(6088);
            images_crystalcursor_148_0_0[3] = get_internal_image(6083);
            images_crystalcursor_148_0_0[4] = get_internal_image(6084);
            images_crystalcursor_148_0_0[5] = get_internal_image(6085);
            images_crystalcursor_148_0_0[6] = get_internal_image(6086);
            images_crystalcursor_148_0_8[0] = get_internal_image(11978);
            images_crystalcursor_148_0_8[1] = get_internal_image(11979);
            images_crystalcursor_148_0_8[2] = get_internal_image(6090);
            images_crystalcursor_148_0_8[3] = get_internal_image(6223);
            images_crystalcursor_148_0_8[4] = get_internal_image(9316);
            images_crystalcursor_148_0_8[5] = get_internal_image(11976);
            images_crystalcursor_148_0_8[6] = get_internal_image(11977);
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
FrameObject * create_crystalcursor_148(int x, int y)
{
    return new (Active::pool.create()) CrystalCursor_148(x, y);
}
static Image* images_char1_149_0_0[5];
static Direction direction_char1_149_0_0 = {0, 0, 0, 0, 1, images_char1_149_0_0, 5};
static Image* images_char1_149_0_8[1];
static Direction direction_char1_149_0_8 = {8, 0, 0, 0, 1, images_char1_149_0_8, 1};
static Image* images_char1_149_0_16[5];
static Direction direction_char1_149_0_16 = {16, 0, 0, 0, 1, images_char1_149_0_16, 5};
static Animation anim_char1_149_0 = {&direction_char1_149_0_0, &direction_char1_149_0_0, &direction_char1_149_0_0, &direction_char1_149_0_0, NULL, &direction_char1_149_0_8, &direction_char1_149_0_8, &direction_char1_149_0_8, &direction_char1_149_0_8, &direction_char1_149_0_8, &direction_char1_149_0_8, &direction_char1_149_0_8, NULL, &direction_char1_149_0_16, &direction_char1_149_0_16, &direction_char1_149_0_16, &direction_char1_149_0_16, &direction_char1_149_0_16, &direction_char1_149_0_16, &direction_char1_149_0_16, &direction_char1_149_0_16, &direction_char1_149_0_16, &direction_char1_149_0_16, &direction_char1_149_0_16, NULL, &direction_char1_149_0_0, &direction_char1_149_0_0, &direction_char1_149_0_0, &direction_char1_149_0_0, &direction_char1_149_0_0, &direction_char1_149_0_0, &direction_char1_149_0_0};
static Animation * anim_array_char1_149[1] = {&anim_char1_149_0};
static Animations anim_char1_149 = {1, &anim_array_char1_149[0]};
static bool anim_char1_149_initialized;
class Char1_149 : public Active
{
public:
    Char1_149(int x, int y) : Active(x, y, Char1_149_type)
    {
        // qualifiers: 0
#ifndef NDEBUG
        name = std::string("Char 1", 6);
#endif
        this->animations = &anim_char1_149;
        if (!anim_char1_149_initialized) {
            anim_char1_149_initialized = true;
            images_char1_149_0_0[0] = get_internal_image(339);
            images_char1_149_0_0[1] = get_internal_image(1720);
            images_char1_149_0_0[2] = get_internal_image(1768);
            images_char1_149_0_0[3] = get_internal_image(2573);
            images_char1_149_0_0[4] = get_internal_image(2905);
            images_char1_149_0_8[0] = get_internal_image(5383);
            images_char1_149_0_16[0] = get_internal_image(3917);
            images_char1_149_0_16[1] = get_internal_image(4166);
            images_char1_149_0_16[2] = get_internal_image(4412);
            images_char1_149_0_16[3] = get_internal_image(4869);
            images_char1_149_0_16[4] = get_internal_image(5382);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_char1_149(int x, int y)
{
    return new (Active::pool.create()) Char1_149(x, y);
}
static Image* images_charname1_150_0_0[5];
static Direction direction_charname1_150_0_0 = {0, 0, 0, 0, 1, images_charname1_150_0_0, 5};
static Animation anim_charname1_150_0 = {&direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, NULL, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0, &direction_charname1_150_0_0};
static Animation * anim_array_charname1_150[1] = {&anim_charname1_150_0};
static Animations anim_charname1_150 = {1, &anim_array_charname1_150[0]};
static bool anim_charname1_150_initialized;
class CharName1_150 : public Active
{
public:
    CharName1_150(int x, int y) : Active(x, y, CharName1_150_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Char name 1", 11);
#endif
        this->animations = &anim_charname1_150;
        if (!anim_charname1_150_initialized) {
            anim_charname1_150_initialized = true;
            images_charname1_150_0_0[0] = get_internal_image(4949);
            images_charname1_150_0_0[1] = get_internal_image(4941);
            images_charname1_150_0_0[2] = get_internal_image(8536);
            images_charname1_150_0_0[3] = get_internal_image(136);
            images_charname1_150_0_0[4] = get_internal_image(8539);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_charname1_150(int x, int y)
{
    return new (Active::pool.create()) CharName1_150(x, y);
}
static Image* images_colorbox1_151_0_0[5];
static Direction direction_colorbox1_151_0_0 = {0, 0, 0, 0, 1, images_colorbox1_151_0_0, 5};
static Image* images_colorbox1_151_0_1[5];
static Direction direction_colorbox1_151_0_1 = {1, 0, 0, 0, 1, images_colorbox1_151_0_1, 5};
static Animation anim_colorbox1_151_0 = {&direction_colorbox1_151_0_0, &direction_colorbox1_151_0_1, &direction_colorbox1_151_0_1, &direction_colorbox1_151_0_1, &direction_colorbox1_151_0_1, &direction_colorbox1_151_0_1, &direction_colorbox1_151_0_1, &direction_colorbox1_151_0_1, &direction_colorbox1_151_0_1, &direction_colorbox1_151_0_1, &direction_colorbox1_151_0_1, &direction_colorbox1_151_0_1, &direction_colorbox1_151_0_1, &direction_colorbox1_151_0_1, &direction_colorbox1_151_0_1, &direction_colorbox1_151_0_1, &direction_colorbox1_151_0_1, &direction_colorbox1_151_0_0, &direction_colorbox1_151_0_0, &direction_colorbox1_151_0_0, &direction_colorbox1_151_0_0, &direction_colorbox1_151_0_0, &direction_colorbox1_151_0_0, &direction_colorbox1_151_0_0, &direction_colorbox1_151_0_0, &direction_colorbox1_151_0_0, &direction_colorbox1_151_0_0, &direction_colorbox1_151_0_0, &direction_colorbox1_151_0_0, &direction_colorbox1_151_0_0, &direction_colorbox1_151_0_0, &direction_colorbox1_151_0_0};
static Animation * anim_array_colorbox1_151[1] = {&anim_colorbox1_151_0};
static Animations anim_colorbox1_151 = {1, &anim_array_colorbox1_151[0]};
static bool anim_colorbox1_151_initialized;
class ColorBox1_151 : public Active
{
public:
    ColorBox1_151(int x, int y) : Active(x, y, ColorBox1_151_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ColorBox 1", 10);
#endif
        this->animations = &anim_colorbox1_151;
        if (!anim_colorbox1_151_initialized) {
            anim_colorbox1_151_initialized = true;
            images_colorbox1_151_0_0[0] = get_internal_image(4552);
            images_colorbox1_151_0_0[1] = get_internal_image(5375);
            images_colorbox1_151_0_0[2] = get_internal_image(5376);
            images_colorbox1_151_0_0[3] = get_internal_image(5377);
            images_colorbox1_151_0_0[4] = get_internal_image(7274);
            images_colorbox1_151_0_1[0] = get_internal_image(3174);
            images_colorbox1_151_0_1[1] = get_internal_image(4228);
            images_colorbox1_151_0_1[2] = get_internal_image(4229);
            images_colorbox1_151_0_1[3] = get_internal_image(4233);
            images_colorbox1_151_0_1[4] = get_internal_image(4235);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_colorbox1_151(int x, int y)
{
    return new (Active::pool.create()) ColorBox1_151(x, y);
}
static Image* images_colorbox3_152_0_0[5];
static Direction direction_colorbox3_152_0_0 = {0, 0, 0, 0, 1, images_colorbox3_152_0_0, 5};
static Image* images_colorbox3_152_0_1[5];
static Direction direction_colorbox3_152_0_1 = {1, 0, 0, 0, 1, images_colorbox3_152_0_1, 5};
static Animation anim_colorbox3_152_0 = {&direction_colorbox3_152_0_0, &direction_colorbox3_152_0_1, &direction_colorbox3_152_0_1, &direction_colorbox3_152_0_1, &direction_colorbox3_152_0_1, &direction_colorbox3_152_0_1, &direction_colorbox3_152_0_1, &direction_colorbox3_152_0_1, &direction_colorbox3_152_0_1, &direction_colorbox3_152_0_1, &direction_colorbox3_152_0_1, &direction_colorbox3_152_0_1, &direction_colorbox3_152_0_1, &direction_colorbox3_152_0_1, &direction_colorbox3_152_0_1, &direction_colorbox3_152_0_1, &direction_colorbox3_152_0_1, &direction_colorbox3_152_0_0, &direction_colorbox3_152_0_0, &direction_colorbox3_152_0_0, &direction_colorbox3_152_0_0, &direction_colorbox3_152_0_0, &direction_colorbox3_152_0_0, &direction_colorbox3_152_0_0, &direction_colorbox3_152_0_0, &direction_colorbox3_152_0_0, &direction_colorbox3_152_0_0, &direction_colorbox3_152_0_0, &direction_colorbox3_152_0_0, &direction_colorbox3_152_0_0, &direction_colorbox3_152_0_0, &direction_colorbox3_152_0_0};
static Animation * anim_array_colorbox3_152[1] = {&anim_colorbox3_152_0};
static Animations anim_colorbox3_152 = {1, &anim_array_colorbox3_152[0]};
static bool anim_colorbox3_152_initialized;
class ColorBox3_152 : public Active
{
public:
    ColorBox3_152(int x, int y) : Active(x, y, ColorBox3_152_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ColorBox 3", 10);
#endif
        this->animations = &anim_colorbox3_152;
        if (!anim_colorbox3_152_initialized) {
            anim_colorbox3_152_initialized = true;
            images_colorbox3_152_0_0[0] = get_internal_image(342);
            images_colorbox3_152_0_0[1] = get_internal_image(7135);
            images_colorbox3_152_0_0[2] = get_internal_image(7146);
            images_colorbox3_152_0_0[3] = get_internal_image(7268);
            images_colorbox3_152_0_0[4] = get_internal_image(7269);
            images_colorbox3_152_0_1[0] = get_internal_image(6763);
            images_colorbox3_152_0_1[1] = get_internal_image(6779);
            images_colorbox3_152_0_1[2] = get_internal_image(7086);
            images_colorbox3_152_0_1[3] = get_internal_image(7121);
            images_colorbox3_152_0_1[4] = get_internal_image(7125);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_colorbox3_152(int x, int y)
{
    return new (Active::pool.create()) ColorBox3_152(x, y);
}
static Image* images_colorbox2_153_0_0[5];
static Direction direction_colorbox2_153_0_0 = {0, 0, 0, 0, 1, images_colorbox2_153_0_0, 5};
static Image* images_colorbox2_153_0_1[5];
static Direction direction_colorbox2_153_0_1 = {1, 0, 0, 0, 1, images_colorbox2_153_0_1, 5};
static Animation anim_colorbox2_153_0 = {&direction_colorbox2_153_0_0, &direction_colorbox2_153_0_1, &direction_colorbox2_153_0_1, &direction_colorbox2_153_0_1, &direction_colorbox2_153_0_1, &direction_colorbox2_153_0_1, &direction_colorbox2_153_0_1, &direction_colorbox2_153_0_1, &direction_colorbox2_153_0_1, &direction_colorbox2_153_0_1, &direction_colorbox2_153_0_1, &direction_colorbox2_153_0_1, &direction_colorbox2_153_0_1, &direction_colorbox2_153_0_1, &direction_colorbox2_153_0_1, &direction_colorbox2_153_0_1, &direction_colorbox2_153_0_1, &direction_colorbox2_153_0_0, &direction_colorbox2_153_0_0, &direction_colorbox2_153_0_0, &direction_colorbox2_153_0_0, &direction_colorbox2_153_0_0, &direction_colorbox2_153_0_0, &direction_colorbox2_153_0_0, &direction_colorbox2_153_0_0, &direction_colorbox2_153_0_0, &direction_colorbox2_153_0_0, &direction_colorbox2_153_0_0, &direction_colorbox2_153_0_0, &direction_colorbox2_153_0_0, &direction_colorbox2_153_0_0, &direction_colorbox2_153_0_0};
static Animation * anim_array_colorbox2_153[1] = {&anim_colorbox2_153_0};
static Animations anim_colorbox2_153 = {1, &anim_array_colorbox2_153[0]};
static bool anim_colorbox2_153_initialized;
class ColorBox2_153 : public Active
{
public:
    ColorBox2_153(int x, int y) : Active(x, y, ColorBox2_153_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ColorBox 2", 10);
#endif
        this->animations = &anim_colorbox2_153;
        if (!anim_colorbox2_153_initialized) {
            anim_colorbox2_153_initialized = true;
            images_colorbox2_153_0_0[0] = get_internal_image(5105);
            images_colorbox2_153_0_0[1] = get_internal_image(5253);
            images_colorbox2_153_0_0[2] = get_internal_image(5295);
            images_colorbox2_153_0_0[3] = get_internal_image(5373);
            images_colorbox2_153_0_0[4] = get_internal_image(4042);
            images_colorbox2_153_0_1[0] = get_internal_image(4547);
            images_colorbox2_153_0_1[1] = get_internal_image(4548);
            images_colorbox2_153_0_1[2] = get_internal_image(4549);
            images_colorbox2_153_0_1[3] = get_internal_image(4550);
            images_colorbox2_153_0_1[4] = get_internal_image(4551);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_colorbox2_153(int x, int y)
{
    return new (Active::pool.create()) ColorBox2_153(x, y);
}
class BackgroundSystemBox_154 : public SystemBox
{
public:
    BackgroundSystemBox_154(int x, int y) : SystemBox(x, y, BackgroundSystemBox_154_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Background System Box", 21);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 240;
        image = get_internal_image(2409);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_backgroundsystembox_154(int x, int y)
{
    return new (SystemBox::pool.create()) BackgroundSystemBox_154(x, y);
}
class Backdrop_155 : public Backdrop
{
public:
    Backdrop_155(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(1360);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_155(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_155(x, y);
}
class HelpMessage_156 : public TextBlitter
{
public:
    HelpMessage_156(int x, int y) : TextBlitter(x, y, HelpMessage_156_type)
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
        set_text(std::string("A: Select character    B: Return    C: Change color", 51));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_helpmessage_156(int x, int y)
{
    return new (TextBlitter::pool.create()) HelpMessage_156(x, y);
}
static Image* images_fadein_157_0_0[1];
static Direction direction_fadein_157_0_0 = {0, 100, 100, 0, 1, images_fadein_157_0_0, 1};
static Animation anim_fadein_157_0 = {&direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, NULL, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0, &direction_fadein_157_0_0};
static Image* images_fadein_157_4_0[6];
static Direction direction_fadein_157_4_0 = {0, 100, 100, 0, 1, images_fadein_157_4_0, 6};
static Animation anim_fadein_157_4 = {&direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, NULL, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0, &direction_fadein_157_4_0};
static Animation * anim_array_fadein_157[5] = {&anim_fadein_157_0, NULL, NULL, NULL, &anim_fadein_157_4};
static Animations anim_fadein_157 = {5, &anim_array_fadein_157[0]};
static bool anim_fadein_157_initialized;
class FadeIn_157 : public Active
{
public:
    FadeIn_157(int x, int y) : Active(x, y, FadeIn_157_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Fade in", 7);
#endif
        this->animations = &anim_fadein_157;
        if (!anim_fadein_157_initialized) {
            anim_fadein_157_initialized = true;
            images_fadein_157_0_0[0] = get_internal_image(2409);
            images_fadein_157_4_0[0] = get_internal_image(2409);
            images_fadein_157_4_0[1] = get_internal_image(655);
            images_fadein_157_4_0[2] = get_internal_image(2729);
            images_fadein_157_4_0[3] = get_internal_image(2731);
            images_fadein_157_4_0[4] = get_internal_image(2564);
            images_fadein_157_4_0[5] = get_internal_image(2784);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fadein_157(int x, int y)
{
    return new (Active::pool.create()) FadeIn_157(x, y);
}
class LockedBack_158 : public Backdrop
{
public:
    LockedBack_158(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("LockedBack", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOCKEDBACK
        manager.frame->back_instances[BACK_ID_LOCKEDBACK].push_back(this);
#endif
        image = get_internal_image(10571);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_lockedback_158(int x, int y)
{
    return new (Backdrop::pool.create()) LockedBack_158(x, y);
}
class BG1Layer1_159 : public SystemBox
{
public:
    BG1Layer1_159(int x, int y) : SystemBox(x, y, BG1Layer1_159_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG1_Layer1", 10);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 48;
        image = get_internal_image(4143);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg1layer1_159(int x, int y)
{
    return new (SystemBox::pool.create()) BG1Layer1_159(x, y);
}
class BG1Layer2_160 : public SystemBox
{
public:
    BG1Layer2_160(int x, int y) : SystemBox(x, y, BG1Layer2_160_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG1_Layer2", 10);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 48;
        image = get_internal_image(4653);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg1layer2_160(int x, int y)
{
    return new (SystemBox::pool.create()) BG1Layer2_160(x, y);
}
class BG1Layer3_161 : public SystemBox
{
public:
    BG1Layer3_161(int x, int y) : SystemBox(x, y, BG1Layer3_161_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG1_Layer3", 10);
#endif
        flags |= BACKGROUND;
        width = 256;
        height = 48;
        image = get_internal_image(4654);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg1layer3_161(int x, int y)
{
    return new (SystemBox::pool.create()) BG1Layer3_161(x, y);
}
class BG1Layer4_162 : public SystemBox
{
public:
    BG1Layer4_162(int x, int y) : SystemBox(x, y, BG1Layer4_162_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG1_Layer4", 10);
#endif
        flags |= BACKGROUND;
        width = 368;
        height = 48;
        image = get_internal_image(5161);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg1layer4_162(int x, int y)
{
    return new (SystemBox::pool.create()) BG1Layer4_162(x, y);
}
class BG2Layer1_163 : public SystemBox
{
public:
    BG2Layer1_163(int x, int y) : SystemBox(x, y, BG2Layer1_163_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG2_Layer1", 10);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 48;
        image = get_internal_image(5154);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg2layer1_163(int x, int y)
{
    return new (SystemBox::pool.create()) BG2Layer1_163(x, y);
}
class BG2Layer2_164 : public SystemBox
{
public:
    BG2Layer2_164(int x, int y) : SystemBox(x, y, BG2Layer2_164_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG2_Layer2", 10);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 48;
        image = get_internal_image(5158);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg2layer2_164(int x, int y)
{
    return new (SystemBox::pool.create()) BG2Layer2_164(x, y);
}
class BG2Layer3_165 : public SystemBox
{
public:
    BG2Layer3_165(int x, int y) : SystemBox(x, y, BG2Layer3_165_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG2_Layer3", 10);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 48;
        image = get_internal_image(5263);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg2layer3_165(int x, int y)
{
    return new (SystemBox::pool.create()) BG2Layer3_165(x, y);
}
class BG2Layer4_166 : public SystemBox
{
public:
    BG2Layer4_166(int x, int y) : SystemBox(x, y, BG2Layer4_166_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG2_Layer4", 10);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 48;
        image = get_internal_image(5461);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg2layer4_166(int x, int y)
{
    return new (SystemBox::pool.create()) BG2Layer4_166(x, y);
}
class BG3Layer1_167 : public SystemBox
{
public:
    BG3Layer1_167(int x, int y) : SystemBox(x, y, BG3Layer1_167_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG3_Layer1", 10);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 48;
        image = get_internal_image(5345);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg3layer1_167(int x, int y)
{
    return new (SystemBox::pool.create()) BG3Layer1_167(x, y);
}
class BG3Layer2_168 : public SystemBox
{
public:
    BG3Layer2_168(int x, int y) : SystemBox(x, y, BG3Layer2_168_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG3_Layer2", 10);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 48;
        image = get_internal_image(5724);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg3layer2_168(int x, int y)
{
    return new (SystemBox::pool.create()) BG3Layer2_168(x, y);
}
class BG3Layer3_169 : public SystemBox
{
public:
    BG3Layer3_169(int x, int y) : SystemBox(x, y, BG3Layer3_169_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG3_Layer3", 10);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 48;
        image = get_internal_image(5739);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg3layer3_169(int x, int y)
{
    return new (SystemBox::pool.create()) BG3Layer3_169(x, y);
}
class BG3Layer4_170 : public SystemBox
{
public:
    BG3Layer4_170(int x, int y) : SystemBox(x, y, BG3Layer4_170_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG3_Layer4", 10);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 48;
        image = get_internal_image(5796);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg3layer4_170(int x, int y)
{
    return new (SystemBox::pool.create()) BG3Layer4_170(x, y);
}
class BG4Layer1_171 : public SystemBox
{
public:
    BG4Layer1_171(int x, int y) : SystemBox(x, y, BG4Layer1_171_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG4_Layer1", 10);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 48;
        image = get_internal_image(5708);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg4layer1_171(int x, int y)
{
    return new (SystemBox::pool.create()) BG4Layer1_171(x, y);
}
class BG4Layer2_172 : public SystemBox
{
public:
    BG4Layer2_172(int x, int y) : SystemBox(x, y, BG4Layer2_172_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG4_Layer2", 10);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 48;
        image = get_internal_image(5806);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg4layer2_172(int x, int y)
{
    return new (SystemBox::pool.create()) BG4Layer2_172(x, y);
}
class BG4Layer3_173 : public SystemBox
{
public:
    BG4Layer3_173(int x, int y) : SystemBox(x, y, BG4Layer3_173_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG4_Layer3", 10);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 48;
        image = get_internal_image(5983);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg4layer3_173(int x, int y)
{
    return new (SystemBox::pool.create()) BG4Layer3_173(x, y);
}
class BG4Layer4_174 : public SystemBox
{
public:
    BG4Layer4_174(int x, int y) : SystemBox(x, y, BG4Layer4_174_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG4_Layer4", 10);
#endif
        flags |= BACKGROUND;
        width = 600;
        height = 48;
        image = get_internal_image(5741);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg4layer4_174(int x, int y)
{
    return new (SystemBox::pool.create()) BG4Layer4_174(x, y);
}
class BG5Layer1_175 : public SystemBox
{
public:
    BG5Layer1_175(int x, int y) : SystemBox(x, y, BG5Layer1_175_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG5_Layer1", 10);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 48;
        image = get_internal_image(4974);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg5layer1_175(int x, int y)
{
    return new (SystemBox::pool.create()) BG5Layer1_175(x, y);
}
class BG5Layer2_176 : public SystemBox
{
public:
    BG5Layer2_176(int x, int y) : SystemBox(x, y, BG5Layer2_176_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG5_Layer2", 10);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 48;
        image = get_internal_image(16147);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg5layer2_176(int x, int y)
{
    return new (SystemBox::pool.create()) BG5Layer2_176(x, y);
}
class BG5Layer3_177 : public SystemBox
{
public:
    BG5Layer3_177(int x, int y) : SystemBox(x, y, BG5Layer3_177_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG5_Layer3", 10);
#endif
        flags |= BACKGROUND;
        width = 600;
        height = 48;
        image = get_internal_image(8401);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg5layer3_177(int x, int y)
{
    return new (SystemBox::pool.create()) BG5Layer3_177(x, y);
}
class BG5Layer4_178 : public SystemBox
{
public:
    BG5Layer4_178(int x, int y) : SystemBox(x, y, BG5Layer4_178_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG5_Layer4", 10);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 48;
        image = get_internal_image(7407);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg5layer4_178(int x, int y)
{
    return new (SystemBox::pool.create()) BG5Layer4_178(x, y);
}
class BG6Layer1_179 : public SystemBox
{
public:
    BG6Layer1_179(int x, int y) : SystemBox(x, y, BG6Layer1_179_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG6_Layer1", 10);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 48;
        image = get_internal_image(5965);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg6layer1_179(int x, int y)
{
    return new (SystemBox::pool.create()) BG6Layer1_179(x, y);
}
class BG6Layer2_180 : public SystemBox
{
public:
    BG6Layer2_180(int x, int y) : SystemBox(x, y, BG6Layer2_180_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG6_Layer2", 10);
#endif
        flags |= BACKGROUND;
        width = 454;
        height = 48;
        image = get_internal_image(6226);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg6layer2_180(int x, int y)
{
    return new (SystemBox::pool.create()) BG6Layer2_180(x, y);
}
class BG6Layer3_181 : public SystemBox
{
public:
    BG6Layer3_181(int x, int y) : SystemBox(x, y, BG6Layer3_181_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG6_Layer3", 10);
#endif
        flags |= BACKGROUND;
        width = 280;
        height = 48;
        image = get_internal_image(6691);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg6layer3_181(int x, int y)
{
    return new (SystemBox::pool.create()) BG6Layer3_181(x, y);
}
class BG6Layer4_182 : public SystemBox
{
public:
    BG6Layer4_182(int x, int y) : SystemBox(x, y, BG6Layer4_182_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG6_Layer4", 10);
#endif
        flags |= BACKGROUND;
        width = 454;
        height = 48;
        image = get_internal_image(5663);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg6layer4_182(int x, int y)
{
    return new (SystemBox::pool.create()) BG6Layer4_182(x, y);
}
class BG7Layer1_183 : public SystemBox
{
public:
    BG7Layer1_183(int x, int y) : SystemBox(x, y, BG7Layer1_183_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG7_Layer1", 10);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 48;
        image = get_internal_image(11736);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg7layer1_183(int x, int y)
{
    return new (SystemBox::pool.create()) BG7Layer1_183(x, y);
}
class BG7Layer2_184 : public SystemBox
{
public:
    BG7Layer2_184(int x, int y) : SystemBox(x, y, BG7Layer2_184_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG7_Layer2", 10);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 48;
        image = get_internal_image(12572);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg7layer2_184(int x, int y)
{
    return new (SystemBox::pool.create()) BG7Layer2_184(x, y);
}
class BG7Layer3_185 : public SystemBox
{
public:
    BG7Layer3_185(int x, int y) : SystemBox(x, y, BG7Layer3_185_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG7_Layer3", 10);
#endif
        flags |= BACKGROUND;
        width = 560;
        height = 48;
        image = get_internal_image(5904);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg7layer3_185(int x, int y)
{
    return new (SystemBox::pool.create()) BG7Layer3_185(x, y);
}
class BGALayer1_186 : public SystemBox
{
public:
    BGALayer1_186(int x, int y) : SystemBox(x, y, BGALayer1_186_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BGA_Layer1", 10);
#endif
        flags |= BACKGROUND;
        width = 300;
        height = 48;
        image = get_internal_image(8265);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bgalayer1_186(int x, int y)
{
    return new (SystemBox::pool.create()) BGALayer1_186(x, y);
}
class BGALayer2_187 : public SystemBox
{
public:
    BGALayer2_187(int x, int y) : SystemBox(x, y, BGALayer2_187_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BGA_Layer2", 10);
#endif
        flags |= BACKGROUND;
        width = 240;
        height = 48;
        image = get_internal_image(8264);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bgalayer2_187(int x, int y)
{
    return new (SystemBox::pool.create()) BGALayer2_187(x, y);
}
class BGALayer3_188 : public SystemBox
{
public:
    BGALayer3_188(int x, int y) : SystemBox(x, y, BGALayer3_188_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BGA_Layer3", 10);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 48;
        image = get_internal_image(8266);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bgalayer3_188(int x, int y)
{
    return new (SystemBox::pool.create()) BGALayer3_188(x, y);
}
class BG8Layer1_189 : public SystemBox
{
public:
    BG8Layer1_189(int x, int y) : SystemBox(x, y, BG8Layer1_189_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG8_Layer1", 10);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 48;
        image = get_internal_image(13016);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg8layer1_189(int x, int y)
{
    return new (SystemBox::pool.create()) BG8Layer1_189(x, y);
}
class BG8Layer2_190 : public SystemBox
{
public:
    BG8Layer2_190(int x, int y) : SystemBox(x, y, BG8Layer2_190_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG8_Layer2", 10);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 48;
        image = get_internal_image(13019);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg8layer2_190(int x, int y)
{
    return new (SystemBox::pool.create()) BG8Layer2_190(x, y);
}
class BG8Layer3_191 : public SystemBox
{
public:
    BG8Layer3_191(int x, int y) : SystemBox(x, y, BG8Layer3_191_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG8_Layer3", 10);
#endif
        flags |= BACKGROUND;
        width = 432;
        height = 48;
        image = get_internal_image(6063);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg8layer3_191(int x, int y)
{
    return new (SystemBox::pool.create()) BG8Layer3_191(x, y);
}
class BG9Layer1_192 : public SystemBox
{
public:
    BG9Layer1_192(int x, int y) : SystemBox(x, y, BG9Layer1_192_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG9_Layer 1", 11);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 48;
        image = get_internal_image(2866);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg9layer1_192(int x, int y)
{
    return new (SystemBox::pool.create()) BG9Layer1_192(x, y);
}
class BG9Layer2_193 : public SystemBox
{
public:
    BG9Layer2_193(int x, int y) : SystemBox(x, y, BG9Layer2_193_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG9_Layer 2", 11);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 48;
        image = get_internal_image(2903);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg9layer2_193(int x, int y)
{
    return new (SystemBox::pool.create()) BG9Layer2_193(x, y);
}
class BG9Layer3_194 : public SystemBox
{
public:
    BG9Layer3_194(int x, int y) : SystemBox(x, y, BG9Layer3_194_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG9_Layer 3", 11);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 48;
        image = get_internal_image(6690);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg9layer3_194(int x, int y)
{
    return new (SystemBox::pool.create()) BG9Layer3_194(x, y);
}
class BG10Layer1_195 : public SystemBox
{
public:
    BG10Layer1_195(int x, int y) : SystemBox(x, y, BG10Layer1_195_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG10_Layer1", 11);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 48;
        image = get_internal_image(6711);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg10layer1_195(int x, int y)
{
    return new (SystemBox::pool.create()) BG10Layer1_195(x, y);
}
class BG10Layer2_196 : public SystemBox
{
public:
    BG10Layer2_196(int x, int y) : SystemBox(x, y, BG10Layer2_196_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG10_Layer 2", 12);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 48;
        image = get_internal_image(7209);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg10layer2_196(int x, int y)
{
    return new (SystemBox::pool.create()) BG10Layer2_196(x, y);
}
class BG10Layer3_197 : public SystemBox
{
public:
    BG10Layer3_197(int x, int y) : SystemBox(x, y, BG10Layer3_197_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG10_Layer 3", 12);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 48;
        image = get_internal_image(7676);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg10layer3_197(int x, int y)
{
    return new (SystemBox::pool.create()) BG10Layer3_197(x, y);
}
class BG10Layer4_198 : public SystemBox
{
public:
    BG10Layer4_198(int x, int y) : SystemBox(x, y, BG10Layer4_198_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG10_Layer 4", 12);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 48;
        image = get_internal_image(14167);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg10layer4_198(int x, int y)
{
    return new (SystemBox::pool.create()) BG10Layer4_198(x, y);
}
class BG11Layer1_199 : public SystemBox
{
public:
    BG11Layer1_199(int x, int y) : SystemBox(x, y, BG11Layer1_199_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG11_Layer1", 11);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 48;
        image = get_internal_image(15166);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg11layer1_199(int x, int y)
{
    return new (SystemBox::pool.create()) BG11Layer1_199(x, y);
}
class BG11Layer2_200 : public SystemBox
{
public:
    BG11Layer2_200(int x, int y) : SystemBox(x, y, BG11Layer2_200_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG11_Layer 2", 12);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 48;
        image = get_internal_image(15208);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg11layer2_200(int x, int y)
{
    return new (SystemBox::pool.create()) BG11Layer2_200(x, y);
}
class BG11Layer3_201 : public SystemBox
{
public:
    BG11Layer3_201(int x, int y) : SystemBox(x, y, BG11Layer3_201_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG11_Layer 3", 12);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 48;
        image = get_internal_image(15210);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg11layer3_201(int x, int y)
{
    return new (SystemBox::pool.create()) BG11Layer3_201(x, y);
}
class BG11Layer4_202 : public SystemBox
{
public:
    BG11Layer4_202(int x, int y) : SystemBox(x, y, BG11Layer4_202_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG11_Layer 4", 12);
#endif
        flags |= BACKGROUND;
        width = 568;
        height = 48;
        image = get_internal_image(15211);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg11layer4_202(int x, int y)
{
    return new (SystemBox::pool.create()) BG11Layer4_202(x, y);
}
class BG14Layer1_203 : public SystemBox
{
public:
    BG14Layer1_203(int x, int y) : SystemBox(x, y, BG14Layer1_203_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG14_Layer1", 11);
#endif
        flags |= BACKGROUND;
        width = 272;
        height = 48;
        image = get_internal_image(4557);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg14layer1_203(int x, int y)
{
    return new (SystemBox::pool.create()) BG14Layer1_203(x, y);
}
class BG12Layer1_204 : public SystemBox
{
public:
    BG12Layer1_204(int x, int y) : SystemBox(x, y, BG12Layer1_204_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG12_Layer1", 11);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 48;
        image = get_internal_image(15218);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg12layer1_204(int x, int y)
{
    return new (SystemBox::pool.create()) BG12Layer1_204(x, y);
}
class BG12Layer2_205 : public SystemBox
{
public:
    BG12Layer2_205(int x, int y) : SystemBox(x, y, BG12Layer2_205_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG12_Layer 2", 12);
#endif
        flags |= BACKGROUND;
        width = 360;
        height = 48;
        image = get_internal_image(993);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg12layer2_205(int x, int y)
{
    return new (SystemBox::pool.create()) BG12Layer2_205(x, y);
}
class BG12Layer3_206 : public SystemBox
{
public:
    BG12Layer3_206(int x, int y) : SystemBox(x, y, BG12Layer3_206_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG12_Layer 3", 12);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 48;
        image = get_internal_image(1020);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg12layer3_206(int x, int y)
{
    return new (SystemBox::pool.create()) BG12Layer3_206(x, y);
}
class BG13Layer1_207 : public SystemBox
{
public:
    BG13Layer1_207(int x, int y) : SystemBox(x, y, BG13Layer1_207_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG13_Layer1", 11);
#endif
        flags |= BACKGROUND;
        width = 2048;
        height = 48;
        image = get_internal_image(15213);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg13layer1_207(int x, int y)
{
    return new (SystemBox::pool.create()) BG13Layer1_207(x, y);
}
class BG13Layer2_208 : public SystemBox
{
public:
    BG13Layer2_208(int x, int y) : SystemBox(x, y, BG13Layer2_208_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG13_Layer 2", 12);
#endif
        flags |= BACKGROUND;
        width = 272;
        height = 48;
        image = get_internal_image(15217);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg13layer2_208(int x, int y)
{
    return new (SystemBox::pool.create()) BG13Layer2_208(x, y);
}
class BG12Layer4_209 : public SystemBox
{
public:
    BG12Layer4_209(int x, int y) : SystemBox(x, y, BG12Layer4_209_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG12_Layer 4", 12);
#endif
        flags |= BACKGROUND;
        width = 448;
        height = 48;
        image = get_internal_image(15212);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg12layer4_209(int x, int y)
{
    return new (SystemBox::pool.create()) BG12Layer4_209(x, y);
}
