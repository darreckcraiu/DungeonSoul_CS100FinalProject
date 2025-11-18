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
    vector<Item*> treasureItems;


    //commented out due to NPCs not being implemented yet
    //NPC* tileNPC;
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
    void setTreasureItems(const vector<Item*>& treasureItems);
    vector<Item*>& getTreasureItems() const;

    //commented out due to enemies,NPCs not being implemented yet
    //setTileNPC(NPC) 
    //getTileNPC(): NPC
};

#endif