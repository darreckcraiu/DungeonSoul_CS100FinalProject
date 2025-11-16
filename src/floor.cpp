#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <stdexcept>
#include <iostream>
#include "../header/floorTile.h"
#include "../header/floor.h"
#include "../header/player.h"
using namespace std;

Floor::Floor(int row, int column, Player player){
    this->height = row;
    this->width = column;
    grid.resize(height, std::vector<FloorTile>(width));
    generateLevel();
    placePlayerStart(player);
    placePortal();
}

void Floor::generateLevel(){
    srand(static_cast<unsigned int>(time(nullptr)));
    for(int i = 0; i < height; i++){
        for(int j = 0; j < width; j++){
            randomizeTileContent(i, j);
        }
    }
}

FloorTile& Floor::getTileAt(int row, int column){
    return grid.at(row).at(column);
}

void Floor::randomizeTileContent(int row, int column){
    int random_number = rand() % 5 + 1;
    int trapDamage = rand() % 3 + 1;
    if(random_number == 1){
        grid.at(row).at(column).setTileType("enemy");
        grid.at(row).at(column).setHasTrap(false);
        grid.at(row).at(column).setTrapDamage(0);
        grid.at(row).at(column).setHasTreasure(false);
        grid.at(row).at(column).setHasPortal(false);
        grid.at(row).at(column).setIsWalkable(true);
        //add more when enemies, npcs, and treasures are available
    }else if(random_number == 2){
        grid.at(row).at(column).setTileType("trap");
        grid.at(row).at(column).setHasTrap(true);
        grid.at(row).at(column).setTrapDamage(trapDamage);
        grid.at(row).at(column).setHasTreasure(false);
        grid.at(row).at(column).setHasPortal(false);
        grid.at(row).at(column).setIsWalkable(true);
        //add more when enemies, npcs, and treasures are available
    }else if(random_number == 3){
        grid.at(row).at(column).setTileType("treasure");
        grid.at(row).at(column).setHasTrap(false);
        grid.at(row).at(column).setTrapDamage(0);
        grid.at(row).at(column).setHasTreasure(true);
        grid.at(row).at(column).setHasPortal(false);
        grid.at(row).at(column).setIsWalkable(true);
        //add more when enemies, npcs, and treasures are available
    }else if(random_number == 4){
        grid.at(row).at(column).setTileType("empty");
        grid.at(row).at(column).setHasTrap(false);
        grid.at(row).at(column).setTrapDamage(0);
        grid.at(row).at(column).setHasTreasure(false);
        grid.at(row).at(column).setHasPortal(false);
        grid.at(row).at(column).setIsWalkable(true);
        //add more when enemies, npcs, and treasures are available
    }else if(random_number == 5){
        grid.at(row).at(column).setTileType("npc");
        grid.at(row).at(column).setHasTrap(false);
        grid.at(row).at(column).setTrapDamage(0);
        grid.at(row).at(column).setHasTreasure(false);
        grid.at(row).at(column).setHasPortal(false);
        grid.at(row).at(column).setIsWalkable(true);
        //add more when enemies, npcs, and treasures are available
    }
}

void Floor::placePlayerStart(Player player){ // seting to 0,0 for now, will update with maps
    player.setPosition(0,0);
}

void Floor::placePortal(){ // place at a undetermined place, using 0,1 for now
    grid.at(0).at(1).setTileType("portal");
    grid.at(0).at(1).setHasTrap(false);
    grid.at(0).at(1).setTrapDamage(0);
    grid.at(0).at(1).setHasTreasure(false);
    grid.at(0).at(1).setHasPortal(true);
    grid.at(0).at(1).setIsWalkable(true);
}

bool Floor::isValidTile(int tileX, int tileY){
    if(tileX >= width || tileY >= height)return false;
    return grid.at(tileX).at(tileY).getIsWalkable();
}

void Floor::printGrid(Player player){
    for(int i = 0; i < height; i++){
        if(i == 0){
            cout << "│   x→   0 ";
            for(int k = 1; k < width; k++){
                cout << k << " ";
            }
            cout << endl << "│ y=0   ";
        }else{
            cout << endl << "│ y=" << i << "   ";
        }
        for(int j = 0; j < width; j++){
            if(player.getX() == i && player.getY() == j){
                cout << "@ ";
            }else{
                getTileAt(i,j).printTile();
            }
        }
    }
}