CMAKE_MINIMUM_REQUIRED(VERSION 3.0)
project(dungeon_soul)

ADD_EXECUTABLE(game_exec
    src/main.cpp
)

add_library(enemyTest STATIC tests/enemyTest.cpp)

ADD_EXECUTABLE(enemyTester
    tests/enemyTest.cpp
    src/Actor.cpp
    src/Character.cpp
    src/Enemy.cpp
)