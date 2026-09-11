cmake_minimum_required(VERSION 3.20)
project(KirbysAdventureRecomp C CXX)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)

set(NESRECOMP_ROOT "${CMAKE_SOURCE_DIR}/nesrecomp" CACHE PATH "NESRecomp engine checkout")
set(NESRECOMP_ENABLE_MODS ON CACHE BOOL "Enable Kirby package mods" FORCE)

# nesrecomp/ and recomp-ui/ are git submodules (see .gitmodules); the pinned
# commit is the gitlink recorded in this repo. After cloning run setup.sh/.bat
# (git submodule update --init) to fetch them at the recorded commits.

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
include(${CMAKE_SOURCE_DIR}/recomp-ui/recomp_ui.cmake)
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
