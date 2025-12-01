CMAKE_MINIMUM_REQUIRED(VERSION 3.0)
project(dungeon_soul)

ADD_SUBDIRECTORY(external/googletest)

ADD_EXECUTABLE(game_exec
    src/main.cpp
    src/Actor.cpp
    src/Character.cpp
    src/Enemy.cpp
    src/floorTIle.cpp
    src/floor.cpp
    src/dungeon.cpp
    src/player.cpp
    src/Item.cpp
    src/Inventory.cpp
    src/Potion.cpp
    src/CharacterStats.cpp
    src/Accessory.cpp
    src/Armor.cpp
    src/Weapon.cpp
)

add_library(enemyTest STATIC tests/enemyTest.cpp)

ADD_EXECUTABLE(enemyTester
    tests/enemyTest.cpp
    src/Actor.cpp
    src/Character.cpp
    src/Enemy.cpp
)

add_library(enemyTileTest STATIC tests/enemyTileTest.cpp)

ADD_EXECUTABLE(enemyTileTester
    tests/enemyTileTest.cpp
    src/Actor.cpp
    src/Character.cpp
    src/Enemy.cpp
    src/floorTIle.cpp
)

ADD_EXECUTABLE(gtesting
    tests/inventoryTests.cpp
    tests/potionTests.cpp
    tests/accessoryTest.cpp
    tests/armorTest.cpp
    tests/weaponTest.cpp
    src/Actor.cpp
    src/Character.cpp
    src/Enemy.cpp
    src/floorTIle.cpp
    src/floor.cpp
    src/dungeon.cpp
    src/player.cpp
    src/Item.cpp
    src/Inventory.cpp
    src/Potion.cpp
    src/CharacterStats.cpp
    src/Accessory.cpp
    src/Armor.cpp
    src/Weapon.cpp
)

ADD_EXECUTABLE(playerTester
    tests/playerTest.cpp
    src/Actor.cpp
    src/Character.cpp
    src/Enemy.cpp
    src/floorTIle.cpp
    src/floor.cpp
    src/dungeon.cpp
    src/player.cpp
    src/Item.cpp
    src/Inventory.cpp
    src/Potion.cpp
    src/CharacterStats.cpp
    src/Accessory.cpp
    src/Armor.cpp
    src/Weapon.cpp
)

ADD_EXECUTABLE(tileTester
    tests/tileTest.cpp
    src/dungeon.cpp
    src/floor.cpp
    src/floorTIle.cpp
    src/Enemy.cpp
    src/player.cpp
    src/Character.cpp
    src/Inventory.cpp
    src/Item.cpp
    src/Actor.cpp
    src/CharacterStats.cpp
    src/Weapon.cpp
)

ADD_EXECUTABLE(combatTester
    tests/combatTest.cpp
    src/Enemy.cpp
    src/player.cpp
    src/Character.cpp
    src/Inventory.cpp
    src/Item.cpp
    src/Actor.cpp
    src/CharacterStats.cpp
    src/Weapon.cpp
    src/AIController.cpp
    src/CombatSystem.cpp
    src/Potion.cpp
)

ADD_EXECUTABLE(enemyDropTester
    tests/enemyDropsTest.cpp
    src/Enemy.cpp
    src/player.cpp
    src/Character.cpp
    src/Inventory.cpp
    src/Item.cpp
    src/Actor.cpp
    src/CharacterStats.cpp
    src/Weapon.cpp
    src/AIController.cpp
    src/CombatSystem.cpp
    src/Potion.cpp
)

TARGET_LINK_LIBRARIES(tileTester gtest gtest_main)

TARGET_LINK_LIBRARIES(gtesting gtest)
TARGET_COMPILE_DEFINITIONS(gtesting PRIVATE gtest_disable_pthreads=ON)