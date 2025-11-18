#include <string>
#include <vector>
#include <iostream>
#include "../header/floorTile.h"
#include "../header/Item.h"
using namespace std;

FloorTile::FloorTile(){
    tileType = "";
    hasTrap = false;
    trapDamage = 0;
    hasTreasure = false;
    hasPortal = false;
    isWalkable = false;
}

void FloorTile::setTileType(string tileType){
    this->tileType = tileType;
}

string FloorTile::getTileType(){
    return tileType;
}

void FloorTile::setHasTrap(bool hasTrap){
    this->hasTrap = hasTrap;
}

bool FloorTile::getHasTrap(){
    return hasTrap;
}

void FloorTile::setTrapDamage(int trapDamage){
    this->trapDamage = trapDamage;
}

int FloorTile::getTrapDamage(){
    return trapDamage;
}

void FloorTile::setHasTreasure(bool hasTreasure){
    this->hasTreasure = hasTreasure;
}

bool FloorTile::getHasTreasure(){
    return hasTreasure;
}

void FloorTile::setHasPortal(bool hasPortal){
    this->hasPortal = hasPortal;
}

bool FloorTile::getHasPortal(){
    return hasPortal;
}

void FloorTile::setIsWalkable (bool isWalkable){
    this->isWalkable = isWalkable;
}

bool FloorTile::getIsWalkable(){
    return isWalkable;
}

void FloorTile::printTile(){
    if(tileType == "empty"){
        cout << "O "; 
    }else if(tileType == "enemy"){
        cout << "X ";
    }else if(tileType == "trap"){
        cout << "T ";
    }else if(tileType == "treasure"){
        cout << "M ";
    }else if(tileType == "npc"){
        cout << "N ";
    }else if(tileType == "portal"){
        cout << "B ";
    }else if(tileType == "unwalkable"){
        cout << "# ";
    }
}

void FloorTile::setTileEnemies(const vector<Enemy*>& tileEnemies) {
    this->tileEnemies = tileEnemies;
}
vector<Enemy*> FloorTile::getTileEnemies() {
    return tileEnemies;
}

void FloorTile::setTreasureItems(const vector<Item*>& treasureItems) {
    this->treasureItems = treasureItems;
}

vector<Item*>& FloorTile::getTreasureItems() const {
    return this->treasureItems;
}
