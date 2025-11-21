#ifndef FLOORTILE_H
#define FLOORTILE_H

#include <string>
#include <vector>
#include "../header/Enemy.h"
using namespace std;

class FloorTile{
private:
    // string tileType;
    // bool hasTrap;
    // int trapDamage;
    // bool hasTreasure;
    // bool hasPortal;
    //bool Walkable;
    // vector<Enemy*> tileEnemies;

    //commented out due to NPCs, and Items not being implemented yet
    //NPC* tileNPC;
    //vector<Item> treasure;

public:
    bool Walkable = true;
    //~FloorTile();
    virtual bool isWalkable() = 0;
    virtual char getSymbol() = 0;
    void changeWalkable();

    // FloorTile();
    // void setTileType(string); //enemy, trap, treasure, empty, npc
    // string getTileType();
    // void setHasTrap(bool);
    // bool getHasTrap();
    // void setTrapDamage(int);
    // int getTrapDamage();
    // void setHasTreasure(bool);
    // bool getHasTreasure();
    // void setHasPortal(bool);
    // bool getHasPortal();
    // void setIsWalkable (bool);
    // bool getIsWalkable();
    // void printTile();

    // void setTileEnemies(const vector<Enemy*>&);
    // vector<Enemy*> getTileEnemies();

    //commented out due to enemies,NPCs, and Items not being implemented yet
    //setTileNPC(NPC) 
    //getTileNPC(): NPC
    //setTreasure(vector<Items>)
    //getTreasure(): vector<Item>
};

class EmptyTile: public FloorTile{
public:
    bool isWalkable() override;
    char getSymbol() override;
};

class EnemyTile: public FloorTile{
private:
    vector<Enemy*> enemies;
public:
    ~EnemyTile(){
        for(Enemy* e:enemies){
            delete e;
        }
    }
    bool isWalkable() override;
    char getSymbol() override;
    void setTileEnemies(const vector<Enemy*>&);
    vector<Enemy*> getTileEnemies();
};

class TrapTile: public FloorTile{
private:
    int trapDamage = 0;
public:
    bool isWalkable() override;
    char getSymbol() override;
    void setTrapDamage(int);
    int getTrapDamage();
};

class TreasureTile: public FloorTile{
private:
    //vector<Item> treasure;
public:
    bool isWalkable() override;
    char getSymbol() override;
    //setTreasure(vector<Items>)
    //getTreasure(): vector<Item>
};

class NPCTile: public FloorTile{
private:
    //NPC* tileNPC;
public:
    bool isWalkable() override;
    char getSymbol() override;
    //setTileNPC(NPC) 
    //getTileNPC(): NPC
};

class PortalTile: public FloorTile{
public:
    bool isWalkable() override;
    char getSymbol() override;
};

#endif