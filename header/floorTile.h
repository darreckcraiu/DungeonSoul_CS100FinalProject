#ifndef FLOORTILE_H
#define FLOORTILE_H

#include <string>
#include <vector>
#include "../header/Enemy.h"
using namespace std;

class FloorTile{
private:
    string tileType;
    bool hasTrap;
    int trapDamage;
    bool hasTreasure;
    bool hasPortal;
    bool isWalkable;
    vector<Enemy*> tileEnemies;

    //commented out due to NPCs, and Items not being implemented yet
    //NPC* tileNPC;
    //vector<Item> treasure;

public:
    FloorTile();
    void setTileType(string); //enemy, trap, treasure, empty, npc
    string getTileType();
    void setHasTrap(bool);
    bool getHasTrap();
    void setTrapDamage(int);
    int getTrapDamage();
    void setHasTreasure(bool);
    bool getHasTreasure();
    void setHasPortal(bool);
    bool getHasPortal();
    void setIsWalkable (bool);
    bool getIsWalkable();
    void printTile();

    void setTileEnemies(const vector<Enemy*>&);
    vector<Enemy*> getTileEnemies();

    //commented out due to enemies,NPCs, and Items not being implemented yet
    //setTileNPC(NPC) 
    //getTileNPC(): NPC
    //setTreasure(vector<Items>)
    //getTreasure(): vector<Item>
};

#endif