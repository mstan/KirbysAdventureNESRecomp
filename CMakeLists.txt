cmake_minimum_required(VERSION 3.20)
project(KirbysAdventureRecomp C CXX)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)

set(NESRECOMP_ROOT "${CMAKE_SOURCE_DIR}/nesrecomp" CACHE PATH "NESRecomp engine checkout")

# nesrecomp/ and recomp-ui/ are git submodules (see .gitmodules); the pinned
# commits are the gitlinks recorded in this repo. Clone with --recursive, or run
# `git submodule update --init --recursive` after cloning.

# The engine generates the game's C into the build directory at configure time.
set(NESRECOMP_ROM "" CACHE FILEPATH "Original Kirby USA ROM, not distributed")
set(NESRECOMP_HOST_COMPILER "" CACHE FILEPATH "Optional prebuilt compiler")
find_package(Python3 3.11 REQUIRED COMPONENTS Interpreter)
set(_kirby_ram_view "${CMAKE_CURRENT_BINARY_DIR}/kirby-ram-view.txt")
execute_process(COMMAND "${Python3_EXECUTABLE}" "${CMAKE_CURRENT_SOURCE_DIR}/tools/prepare_ram_view.py"
    --rom "${NESRECOMP_ROM}" --out "${_kirby_ram_view}" RESULT_VARIABLE _kirby_view_result)
if(NOT _kirby_view_result EQUAL 0)
    message(FATAL_ERROR "Could not prepare Kirby USA's guarded RAM-code view")
endif()
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/tools/prepare_ram_view.py" "${NESRECOMP_ROM}")
include("${NESRECOMP_ROOT}/runner/cyc/project.cmake")
nesrecomp_add_cycle_game(KirbysAdventureRecomp
    ROM "${NESRECOMP_ROM}" GAME_CONFIG "${CMAKE_CURRENT_SOURCE_DIR}/game-cycle.toml"
    RECOMPILER "${NESRECOMP_HOST_COMPILER}" SEED_FILE "${CMAKE_CURRENT_SOURCE_DIR}/cyc_seeds.txt"
    CAPTURE_FILE "${_kirby_ram_view}"
    GAME_ID "kirbys-adventure-usa" PLAYERS 1 REGION NTSC
    WIDESCREEN WIDESCREEN_OPTIONS "${CMAKE_CURRENT_SOURCE_DIR}/mods/widescreen_options.toml"
    BOXART "${CMAKE_CURRENT_SOURCE_DIR}/boxart.tga"
    HOST_EXTRAS cycle_extras.c cycle_bridge.c kirby_widescreen.c kirby_ws_actors.c
        mods/widescreen_plugin.c)
nesrecomp_add_cycle_components(KirbysAdventureRecomp presentation)
target_include_directories(KirbysAdventureRecomp PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}")
target_compile_definitions(KirbysAdventureRecomp PRIVATE KIRBY_CYCLE)
