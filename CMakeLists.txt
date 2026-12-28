cmake_minimum_required(VERSION 3.20)
project(estudosC++)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
        raylib
        GIT_REPOSITORY https://github.com/raysan5/raylib.git
        GIT_TAG 5.5
        GIT_SHALLOW TRUE
)

FetchContent_MakeAvailable(raylib)

add_executable(estudosC++ main.cpp
        Game/Game.cpp
        Game/Game.h
        Game/Game.h
        config/config.cpp
        Entity/Father/Actor.cpp
        Entity/Father/Actor.h
        Entity/Enum/FrameStage.h
        Entity/Player.cpp
        Entity/Player.h
        Entity/Animation/Animation.cpp
        Entity/Animation/Animation.h
        Entity/Animation/AnimClip.h
)
target_link_libraries(estudosC++ PRIVATE raylib)