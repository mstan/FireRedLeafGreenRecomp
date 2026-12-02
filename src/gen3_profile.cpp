#include "profile.h"

namespace gen3 {
const Profile& game_profile() {
#if defined(GEN3_VARIANT_FIRERED)
    // firered USA rev0: variants/firered/symbols/imported*_symbols.tsv.
    // Map-group pointer independently checked in the ROM lookup literal.
    static constexpr Profile profile{
        .name = "firered",
        .map_layout = {28, 24, 20, 4, 29, 640, 3},
        .main = 0x030030F0,
        .overworld = 0x080565B4,
        .map_header = 0x02036DFC,
        .backup_map = 0x03005040,
        .save_block = 0x03005008,
        .camera = 0x03000E90,
        .map_groups = 0x083526A8,
        .indirect_save = true,
        .objects = 0x02036E38,
        .sprites = 0x0202063C,
        .offset_x = 0x02021BC8,
        .offset_y = 0x02021BCA,
        .windows = 0x020204B4,
        .doors = 0x0835B5D8,
        .door_count = 33,
        .graphics = 0x0839FDB0,
        .facing = 0x0839FD5D,
        .face_anims = 0x083A640C,
        .priorities = 0x083A707C,
        .palette_sets = 0x083A5330,
        .reflection_type = 0x02037098,
        .special_palette = 0x0203709A,
        .graphics_count = 152,
        .movement_count = 81,
        .templates_offset = 0x8E0,
        .flags_offset = 0xEE0,
        .vars_offset = 0x1000,
        .flag_count = 0x900,
        .special_flags = 0x020370E0,
        .standard_frame = 0,
        .dialogue_frame = 0,
        .cursor_sprites = 0,
        .subsprite_stride = 4,
        .door_tall_type = 1,
        .mod_package = "pokemon-gen3.enhancement.widescreen",
        .activation_plugins = {"pokemon-gen3.widescreen.v1"},
    };
#elif defined(GEN3_VARIANT_LEAFGREEN)
    // leafgreen USA rev0: variants/leafgreen/symbols/imported*_symbols.tsv.
    // Map-group pointer independently checked in the ROM lookup literal.
    static constexpr Profile profile{
        .name = "leafgreen",
        .map_layout = {28, 24, 20, 4, 29, 640, 3},
        .main = 0x030030F0,
        .overworld = 0x080565B4,
        .map_header = 0x02036DFC,
        .backup_map = 0x03005040,
        .save_block = 0x03005008,
        .camera = 0x03000E90,
        .map_groups = 0x08352688,
        .indirect_save = true,
        .objects = 0x02036E38,
        .sprites = 0x0202063C,
        .offset_x = 0x02021BC8,
        .offset_y = 0x02021BCA,
        .windows = 0x020204B4,
        .doors = 0x0835B5B8,
        .door_count = 33,
        .graphics = 0x0839FD90,
        .facing = 0x0839FD3D,
        .face_anims = 0x083A63EC,
        .priorities = 0x083A705C,
        .palette_sets = 0x083A5310,
        .reflection_type = 0x02037098,
        .special_palette = 0x0203709A,
        .graphics_count = 152,
        .movement_count = 81,
        .templates_offset = 0x8E0,
        .flags_offset = 0xEE0,
        .vars_offset = 0x1000,
        .flag_count = 0x900,
        .special_flags = 0x020370E0,
        .standard_frame = 0,
        .dialogue_frame = 0,
        .cursor_sprites = 0,
        .subsprite_stride = 4,
        .door_tall_type = 1,
        .mod_package = "pokemon-gen3.enhancement.widescreen",
        .activation_plugins = {"pokemon-gen3.widescreen.v1"},
    };
#else
#error Select a reviewed Gen III ROM profile
#endif
    return profile;
}
}
