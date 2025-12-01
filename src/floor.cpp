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

Floor::Floor(int row, int column, Player& player){
    this->height = row;
    this->width = column;
    grid.resize(height, std::vector<FloorTile*>(width,nullptr));
    generateLevel();
    placePlayerStart(player);
    placePortal();
    //cout << grid.at(0).at(0)->getSymbol() << "0,0" << endl;
    //cout << grid.at(0).at(1)->getSymbol() << "0,1" << endl;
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
    //cout << grid.at(0).at(0)->getSymbol() << "0,0" << endl;
    return grid.at(row).at(column);
}

void Floor::randomizeTileContent(int row, int column){
    int random_number = rand() % 5 + 1;
    int trapDamage = rand() % 3 + 1;
    if(random_number == 1){
        //grid.at(row).at(column) = new EnemyTile;
        EnemyTile* tile = new EnemyTile;
        grid.at(row).at(column) = tile;
        //cout << grid.at(row).at(column)->getSymbol() << endl;
    }else if(random_number == 2){
        //grid.at(row).at(column) = new TrapTile;
        TrapTile* tile = new TrapTile;
        tile->setTrapDamage(trapDamage);
        grid[row][column] = tile;
        //cout << grid.at(row).at(column)->getSymbol() << endl;
    }else if(random_number == 3){
        //grid.at(row).at(column) = new TreasureTile;
        TreasureTile* tile = new TreasureTile;
        grid.at(row).at(column) = tile;
        //cout << grid.at(row).at(column)->getSymbol() << endl;
    }else if(random_number == 4){
        //grid.at(row).at(column) = new EmptyTile;
        EmptyTile* tile = new EmptyTile;
        grid.at(row).at(column) = tile;
        //cout << grid.at(row).at(column)->getSymbol() << endl;
    }else if(random_number == 5){
        //grid.at(row).at(column) = new NPCTile;
        NPCTile* tile = new NPCTile;
        grid.at(row).at(column) = tile;
        //cout << grid.at(row).at(column)->getSymbol() << endl;
    }
}

void Floor::placePlayerStart(Player& player){ // seting to 0,0 for now, will update with maps
    player.setPosition(0,0);
}

void Floor::placePortal(){ // place at a undetermined place, using 0,1 for now
    delete grid.at(0).at(1);
    //grid.at(0).at(1) = new PortalTile;
    PortalTile* tile = new PortalTile;
    grid.at(0).at(1) = tile;
}

bool Floor::isValidTile(int row, int col){
    if(row < 0 || row >= height) return false;
    if(col < 0 || col >= width)  return false;
    return grid.at(row).at(col)->isWalkable();
}

int Floor::getWidth(){
    return width;
}

int Floor::getHeight(){
    return height;
}

// void Floor::printGrid(Player player){ // will be deleted when renderer is made
//     for(int i = 0; i < height; i++){
//         if(i == 0){
//             cout << "│   x→   0 ";
//             for(int k = 1; k < width; k++){
//                 cout << k << " ";
//             }
//             cout << endl << "│ y=0   ";
//             cout << endl;
//             cout << endl;
//             cout << endl;
//         }else{
//             cout << endl << "│ y=" << i << "   ";
//         }
//         for(int j = 0; j < width; j++){
//             if(player.getX() == i && player.getY() == j){
//                 cout << "@ ";
//             }else{
//                 cout << getTileAt(i,j)->getSymbol() << " ";
//             }
//         }
//     }
    
// }