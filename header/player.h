#ifndef PLAYER_H
#define PLAYER_H
#include <string>
#include <vector>
#include "../header/Inventory.hpp"
using namespace std;

class Player{
private:
    int level;
    int EXP;
    int EXPToNextLevel;
    //vector<int> growthRate;
    int X;
    int Y;
    int maxInventorySlots;
    int maxAccesorySlots;
    string name;
    string playerClass;
    string classSchool;
    Inventory playerInventory;

    // implement CharacterStats, Accessory, and Armor
    //stats: CharacterStats
    //equippedWeapon: Armor
    //headArmor: Armor
    //chestArmor: Armor
    //legArmor: Armor
    //feetArmor: Armor
    //equippedAccessories: vector<Accessory>
public:
    Player();
    void processInput (const string&);
    void setPosition(int x, int y);
    int getX();
    int getY();
    void setLevel(int);
    void levelUp(int);
    int getLevel();
    void setEXP(int);
    void setEXPToNextLevel(int);
    void gainEXP(int);
    int getEXP();
    int getEXPToNextLevel();
    void setClass(string);
    string getClass();
    void setClassSchool(string);
    string getClassSchool();
    void setGrowthRate(vector<int>);
    void adjustStatsForLevel();
    vector<int> getGrowthRate();
    void setName(string name);
    string getName();
    void printStats();
    void setMaxInventorySlots(int);
    void setMaxAccessorySlots(int);
    int getMaxInventorySlots();
    int getMaxAccessorySlots();

    // implement Inventory, CharacterStats, Accessory, Item, Weapon, and Armor
    //setStats(CharacterStats)
    //getStats(): CharacterStats
    //equipArmor(Armor)
    //equipWeapon(Weapon)
    //equipAccessory(Accessory)
    //useItem(Item)
};

#endif