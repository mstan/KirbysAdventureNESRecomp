cmake_minimum_required(VERSION 3.20)
project(KirbysAdventureRecomp C CXX)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)

set(NESRECOMP_ROOT "${CMAKE_SOURCE_DIR}/nesrecomp" CACHE PATH "NESRecomp engine checkout")
set(NESRECOMP_ENABLE_MODS ON CACHE BOOL "Enable Kirby package mods" FORCE)

# nesrecomp/ and recomp-ui/ are git submodules (see .gitmodules); the pinned
# commit is the gitlink recorded in this repo. After cloning run setup.sh/.bat
# (git submodule update --init) to fetch them at the recorded commits.

set(NESRECOMP_BACKEND "cycle" CACHE STRING "CPU backend: cycle or legacy")
set_property(CACHE NESRECOMP_BACKEND PROPERTY STRINGS cycle legacy)
if(NESRECOMP_BACKEND STREQUAL "cycle")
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
        MODS GAME_ID "kirbys-adventure-usa" PLAYERS 1 REGION NTSC
        BOXART "${CMAKE_CURRENT_SOURCE_DIR}/boxart.tga"
        HOST_EXTRAS cycle_extras.c cycle_bridge.c kirby_widescreen.c kirby_ws_actors.c
            mods/widescreen_plugin.c "${NESRECOMP_ROOT}/runner/cyc/cyc_presentation.c")
    target_include_directories(KirbysAdventureRecomp PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}")
    target_compile_definitions(KirbysAdventureRecomp PRIVATE KIRBY_CYCLE NESRECOMP_CYCLE_PRESENTATION)
    add_custom_command(TARGET KirbysAdventureRecomp POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_directory
            "${CMAKE_CURRENT_SOURCE_DIR}/mods/preloaded" "$<TARGET_FILE_DIR:KirbysAdventureRecomp>/mods")
    return()
elseif(NOT NESRECOMP_BACKEND STREQUAL "legacy")
    message(FATAL_ERROR "NESRECOMP_BACKEND must be cycle or legacy")
endif()

include(${NESRECOMP_ROOT}/runner/runner.cmake)

list(APPEND CMAKE_PREFIX_PATH "${NESRECOMP_ROOT}/runner/external/SDL2/cmake")
find_package(SDL2 REQUIRED)

file(GLOB KIRBY_GENERATED_BANK_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_SOURCE_DIR}/generated/kirbys-adventure_full_bank*.c"
)

add_executable(KirbysAdventureRecomp
    ${NESRECOMP_RUNNER_SOURCES}
    extras.c
    kirby_widescreen.c
    kirby_ws_actors.c
    mods/widescreen_plugin.c
    generated/kirbys-adventure_full.c
    generated/kirbys-adventure_dispatch.c
    ${KIRBY_GENERATED_BANK_SOURCES}
)

target_include_directories(KirbysAdventureRecomp PRIVATE
    ${NESRECOMP_RUNNER_INCLUDE_DIRS}
    ${CMAKE_SOURCE_DIR}
    ${SDL2_INCLUDE_DIRS}
)

target_link_libraries(KirbysAdventureRecomp PRIVATE ${SDL2_LIBRARIES})

if(WIN32)
    target_link_libraries(KirbysAdventureRecomp PRIVATE ws2_32 dbghelp)
    add_custom_command(TARGET KirbysAdventureRecomp POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_if_different
            "${NESRECOMP_ROOT}/runner/external/SDL2/lib/x64/SDL2.dll"
            "$<TARGET_FILE_DIR:KirbysAdventureRecomp>"
    )
endif()

if(MSVC)
    target_compile_options(KirbysAdventureRecomp PRIVATE /W3 /WX-)
    target_compile_options(KirbysAdventureRecomp PRIVATE /wd4102)
endif()

# ---- Pre-boot GUI launcher (recomp-ui / Dear ImGui) ----
# recomp-ui/ is the pinned shared launcher submodule.
set(NESRECOMP_RECOMP_UI "${CMAKE_SOURCE_DIR}/recomp-ui" CACHE PATH "recomp-ui checkout")
include("${NESRECOMP_RECOMP_UI}/recomp_ui.cmake")
recomp_target_launcher_ui(KirbysAdventureRecomp CONSOLE nes BOXART ${CMAKE_SOURCE_DIR}/boxart.tga)
target_compile_definitions(KirbysAdventureRecomp PRIVATE
    NESRECOMP_GAME_ID="kirbys-adventure-usa" NESRECOMP_GAME_ROM_CRC32="d7794afc")
add_custom_command(TARGET KirbysAdventureRecomp POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_directory
        "${CMAKE_SOURCE_DIR}/mods/preloaded"
        "$<TARGET_FILE_DIR:KirbysAdventureRecomp>/mods")
target_compile_definitions(KirbysAdventureRecomp PRIVATE NESRECOMP_GAME_BATTERY)
target_compile_definitions(KirbysAdventureRecomp PRIVATE
    NESRECOMP_SPLIT_PARTS_EXTERNAL
    NESRECOMP_VISIBLE_FRAME_START_DEFAULT=1
    $<$<OR:$<CONFIG:Debug>,$<CONFIG:RelWithDebInfo>>:RECOMP_STACK_TRACKING>
)

# Single-player (one controller) — hide the launcher's Player 2 card.
target_compile_definitions(KirbysAdventureRecomp PRIVATE NESRECOMP_GAME_PLAYERS=1)
