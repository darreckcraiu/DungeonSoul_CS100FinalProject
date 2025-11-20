#ifndef PLAYER_H
#define PLAYER_H
#include <iostream>
#include <string>
#include <stdexcept>
#include <vector>
#include "Inventory.hpp"
#include "CharacterStats.h"
#include "Accessory.h"
using namespace std;

class Player{
private:
    int X;
    int Y;
    int level;
    int previousLevel;
    int EXP;
    int EXPToNextLevel;
    string playerClass;
    string classSchool;
    vector<int> growthRate;
    string name;
    int maxAccesorySlots;
    Inventory playerInventory;
    int maxInventorySlots;
    CharacterStats stats;

    // implement CharacterStats, Accessory, and Armor
    //equippedWeapon: Armor
    //headArmor: Armor
    //chestArmor: Armor
    //legArmor: Armor
    //feetArmor: Armor
    //equippedAccessories: vector<Accessory>
public:
    Player();
    Player(int, int, int, int, string, string, vector<int>, string, int, Inventory, int, CharacterStats);

    void processInput (const string&);
    void levelUp(int);
    void gainEXP(int);
    void adjustStatsForLevel();
    void printStats();
    void openInventory();
    void printEquipment();  // TO BE DEVELOPED

    int getX();
    int getY();
    int getLevel();
    int getEXP();
    int getEXPToNextLevel();
    string getClass();
    string getClassSchool();
    vector<int> getGrowthRate();
    string getName();
    int getMaxAccessorySlots();

    void useItem(Item* item);
    void equipAccessory(Accessory* accessory);
    

    // implement Inventory, CharacterStats, Accessory, Weapon, and Armor
    //setStats(CharacterStats)
    //getStats(): CharacterStats
    Inventory& getInventory();
    int getMaxInventorySlots();
    CharacterStats& getPlayerStats();

    void setPosition(int x, int y);
    void setLevel(int);
    void setEXP(int);
    void setEXPToNextLevel(int);
    void setClass(string);
    void setClassSchool(string);
    void setGrowthRate(vector<int>);
    void setName(string);
    void setMaxAccessorySlots(int);
    void setInventory(Inventory);
    void setMaxInventorySlots(int);
    void setStats(CharacterStats);

    // implement Item, Weapon, and Armor
    //equipArmor(Armor)
    //equipWeapon(Weapon)
};

#endif