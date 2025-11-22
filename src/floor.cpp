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
    grid.resize(height, std::vector<FloorTile*>(width));
    generateLevel();
    placePlayerStart(player);
    placePortal();
}

Floor::~Floor(){
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            delete grid.at(i).at(j);
        }
    }
}

void Floor::generateLevel(){
    srand(static_cast<unsigned int>(time(nullptr)));
    for(int i = 0; i < height; i++){
        for(int j = 0; j < width; j++){
            randomizeTileContent(i, j);
        }
    }
}

FloorTile* Floor::getTileAt(int row, int column){
    return grid.at(row).at(column);
}

void Floor::randomizeTileContent(int row, int column){
    int random_number = rand() % 5 + 1;
    int trapDamage = rand() % 3 + 1;
    if(random_number == 1){
        grid.at(row).at(column) = new EnemyTile;
    }else if(random_number == 2){
        grid.at(row).at(column) = new TrapTile;
    }else if(random_number == 3){
        grid.at(row).at(column) = new TreasureTile;
    }else if(random_number == 4){
        grid.at(row).at(column) = new EmptyTile;
    }else if(random_number == 5){
        grid.at(row).at(column) = new NPCTile;
    }
}

void Floor::placePlayerStart(Player player){ // seting to 0,0 for now, will update with maps
    player.setPosition(0,0);
}

void Floor::placePortal(){ // place at a undetermined place, using 0,1 for now
    delete grid.at(0).at(1);
    grid.at(0).at(1) = new PortalTile;
}

bool Floor::isValidTile(int tileX, int tileY){
    if(tileX >= width || tileY >= height)return false;
    return grid.at(tileX).at(tileY)->isWalkable();
}

void Floor::printGrid(Player player){ // will be deleted when renderer is made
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
                cout << getTileAt(i,j)->getSymbol() << " ";
            }
        }
    }
}