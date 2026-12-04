#include "assetfile.h"
#include "chowconfig.h"
#include "datastream.h"
#include "packfiles.cpp"
#include "path.h"
#include <iostream>
#include <stdlib.h>

static bool assets_initialized = false;

static unsigned int image_offsets[IMAGE_ARRAY_SIZE];
static unsigned int sound_offsets[SOUND_ARRAY_SIZE];
static unsigned int font_offsets[FONT_ARRAY_SIZE];
static unsigned int shader_offsets[SHADER_ARRAY_SIZE];
static unsigned int file_offsets[FILE_ARRAY_SIZE];

static unsigned int * asset_offsets[] = {
    image_offsets,
    sound_offsets,
    font_offsets,
    shader_offsets,
    file_offsets
};

void read_offsets(FileStream & stream, int count, unsigned int * array)
{
    for (int i = 0; i < count; i++) {
        array[i] = stream.read_uint32();
    }
}

void init_assets(FSFile & fp)
{
    assets_initialized = true;

    std::cout << "assets: " << fp.get_size() << " bytes ("
              << IMAGE_COUNT << " images, " << SOUND_COUNT << " sounds, "
              << SHADER_COUNT << " shaders, " << FILE_COUNT << " files)"
              << std::endl;

    FileStream stream(fp);

    // skip image preload
    fp.seek(IMAGE_COUNT * 2, SEEK_CUR);

    read_offsets(stream, IMAGE_COUNT, image_offsets);
    read_offsets(stream, SOUND_COUNT, sound_offsets);
    read_offsets(stream, FONT_COUNT, font_offsets);
    read_offsets(stream, SHADER_COUNT, shader_offsets);
    read_offsets(stream, FILE_COUNT, file_offsets);
}

// AssetFile

AssetFile::AssetFile()
: FSFile()
{
}

void AssetFile::open()
{
    FSFile::open("./Assets.dat", "r");
    if (!is_open()) {
        // Without the generated asset pack there is nothing to render or play,
        // and continuing only leads to a confusing crash inside the loaders.
        std::cout << "Could not open ./Assets.dat" << std::endl;
        std::cout << "The asset pack is generated from your own copy of Freedom "
                     "Planet (see BUILDING.md); it is not part of this "
                     "repository." << std::endl;
        exit(EXIT_FAILURE);
    }
}

void AssetFile::set_item(int index, AssetType type)
{
    if (!assets_initialized) {
        init_assets(*this);
    }

    seek(asset_offsets[type][index]);
}

// temp files

TempPath create_temp_file(const std::string & path)
{
    return TempPath(get_file_id(get_path_filename(path)));
}

void TempPath::read(std::string & data)
{
    AssetFile fp;
    fp.open();
    fp.set_item(id, AssetFile::FILE_DATA);
    FileStream stream(fp);
    unsigned int size = stream.read_uint32();
    stream.read_string(data, size);
}
