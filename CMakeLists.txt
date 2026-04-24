cmake_minimum_required(VERSION 3.16)
project(RunningGun CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(SFML 2.5 COMPONENTS graphics window system REQUIRED)

set(SOURCES
    src/core/main.cpp
    src/core/Animation.cpp
    src/core/AnimationListener.cpp
    src/core/Component.cpp
    src/core/Entity.cpp
    src/core/Game.cpp
    src/core/ObjectPool.cpp
    src/core/sEnvironment.cpp
    src/core/State.cpp
    src/core/World.cpp
    src/BullComponent.cpp
    src/BullStates.cpp
    src/DustComponent.cpp
    src/PatrolAIComponent.cpp
    src/PhysicsComponent.cpp
    src/PlayerComponent.cpp
    src/PlayerStates.cpp
    src/ProjectileComponent.cpp
    src/sLocator.cpp
    src/sPhysics.cpp
    src/sPrefabs.cpp
)

add_executable(RunningGun ${SOURCES})

target_include_directories(RunningGun PRIVATE include)

target_link_libraries(RunningGun PRIVATE sfml-graphics sfml-window sfml-system)

target_compile_options(RunningGun PRIVATE
    $<$<CXX_COMPILER_ID:GNU,Clang>:-Wall -Wextra>
    $<$<CXX_COMPILER_ID:MSVC>:/W3>
)

# Copy assets next to the binary so relative paths (sprites/, arial.ttf) resolve
add_custom_command(TARGET RunningGun POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_directory
        ${CMAKE_SOURCE_DIR}/sprites $<TARGET_FILE_DIR:RunningGun>/sprites
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        ${CMAKE_SOURCE_DIR}/arial.ttf $<TARGET_FILE_DIR:RunningGun>/arial.ttf
)
