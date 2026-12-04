cmake_minimum_required(VERSION 3.20)
project(FireRedLeafGreenRecomp VERSION 0.0.9 LANGUAGES C CXX)
set(GBARECOMP_ROOT "${CMAKE_CURRENT_SOURCE_DIR}/gbarecomp" CACHE PATH "Shared engine")
include("${GBARECOMP_ROOT}/cmake/GbaGame.cmake")
include("${GBARECOMP_ROOT}/cmake/GbaGen3View.cmake")
set(GBA_GAME_VARIANT firered CACHE STRING "Supported cartridge variant")
set_property(CACHE GBA_GAME_VARIANT PROPERTY STRINGS firered leafgreen)
if(GBA_GAME_VARIANT STREQUAL "firered")
    gbarecomp_add_game(FireRedRecomp
        CONFIG variants/firered/game.toml DEBUG_PORT 19852 WINDOW_TITLE "FireRedRecomp"
        STACK 268435456
        BOXART variants/firered/launcher/boxart.tga
        CONFIG_OVERLAYS variants/firered/symbols/BPRE_symbols.toml
        SYMBOLS variants/firered/symbols/imported_symbols.tsv DATA_SYMBOLS variants/firered/symbols/imported_data_symbols.tsv
        DEFINITIONS "GBARECOMP_BUILTIN_NAME=\"Pokemon FireRed (USA)\""
            "GBARECOMP_BUILTIN_SHA1=\"41cb23d8dccc8ebd7c649cd8fbb58eeace6e2fdc\""
            GBARECOMP_BUILTIN_CRC32=0xDD88761C "GBARECOMP_BUILTIN_REGION=\"USA\""
            "GBARECOMP_MOD_GAME_ID=\"pokemon-firered-us\""
            "GBARECOMP_BOXART=\"assets/img/boxart.tga\""
        SOURCES src/main.cpp)
    gbarecomp_target_gen3_view(FireRedRecomp PROFILE src/gen3_profile.cpp)
    target_compile_definitions(FireRedRecomp PRIVATE GEN3_VARIANT_FIRERED=1)
elseif(GBA_GAME_VARIANT STREQUAL "leafgreen")
    gbarecomp_add_game(LeafGreenRecomp
        CONFIG variants/leafgreen/game.toml DEBUG_PORT 19862 WINDOW_TITLE "LeafGreenRecomp"
        STACK 268435456
        BOXART variants/leafgreen/launcher/boxart.tga
        CONFIG_OVERLAYS variants/leafgreen/symbols/BPGE_symbols.toml variants/leafgreen/symbols/BPGE_reviewed_seeds.toml
        SYMBOLS variants/leafgreen/symbols/imported_symbols.tsv DATA_SYMBOLS variants/leafgreen/symbols/imported_data_symbols.tsv
        DEFINITIONS "GBARECOMP_BUILTIN_NAME=\"Pokemon LeafGreen (USA)\""
            "GBARECOMP_BUILTIN_SHA1=\"574fa542ffebb14be69902d1d36f1ec0a4afd71e\""
            GBARECOMP_BUILTIN_CRC32=0xD69C96CC "GBARECOMP_BUILTIN_REGION=\"USA\""
            "GBARECOMP_MOD_GAME_ID=\"pokemon-leafgreen-us\""
            "GBARECOMP_BOXART=\"assets/img/boxart.tga\""
        SOURCES src/main.cpp)
    gbarecomp_target_gen3_view(LeafGreenRecomp PROFILE src/gen3_profile.cpp)
    target_compile_definitions(LeafGreenRecomp PRIVATE GEN3_VARIANT_LEAFGREEN=1)
else()
    message(FATAL_ERROR "Unsupported cartridge variant: ${GBA_GAME_VARIANT}")
endif()
