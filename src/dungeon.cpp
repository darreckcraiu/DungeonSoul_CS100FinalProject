#include <string>
#include <vector>
#include <iostream>
#include "../header/floorTile.h"
#include "../header/floor.h"
#include "../header/dungeon.h"
#include "../header/player.h"
using namespace std;

Dungeon::Dungeon(int totalFloors){
    this->totalFloors = totalFloors;
    this->currFloorIndex = 0;
}

void Dungeon::generateDungeon(int width, int height, Player& player){
    for(int i = 0; i < totalFloors; i++){
        //floors.push_back(Floor(height, width, player));
        floors.emplace_back(height, width, player);
    }
}

Floor& Dungeon::getCurrentFloor(){
    return floors.at(currFloorIndex);
}

int Dungeon::getCurrentFloorIndex(){
    return currFloorIndex;
}

void Dungeon::goToNextFloor(){
    if(isLastFloor()) return;
    currFloorIndex++;
}

bool Dungeon::isLastFloor(){
    if(currFloorIndex == totalFloors - 1) return true;
    return false;
}

// void Dungeon::printFloor(Player player){ // update when CharacterStats are made
//     cout << "------------------------------------------------------" << endl;
//     cout << " Floor 1: Cave" << endl;
//     //cout << " Seen Exits: N (Main Path), E (Side Path A), W (Side Path B)" << endl;
//     cout << "" << endl;
//     cout << " Mini-Map (9x13) — @=You, X=Battle, M=Mini-boss, B=Boss" << endl;
//     cout << " O=Empty, N=NPC, T=Trap, #=Wall" << endl;
//     cout << "" << endl;
//     if(floors.empty()) return;
//     floors.at(currFloorIndex).printGrid(player);
//     cout << endl;
//     cout << "" << endl;
//     cout << " Status: HP 100 | Vigor 12 | PhysDef 8 | MagDef 6 | Agility 9" << endl;
//     cout << "         Immunity 7 | Magic 5 | Inventory: 3/5" << endl;
//     cout << " ------------------------------------------------------" << endl;
//     cout << " Movement:" << endl;
//     cout << "  w) Up   s) Down   a) Left   d) Right" << endl;
//     cout << "" << endl;
//     cout << "  E) Open Inventory         Q) View Character         P) Pause/Save" << endl;
//     cout << "------------------------------------------------------" << endl;
//     cout << " Input: ";
//     cout << "------------------------------------------------------" << endl;
// }