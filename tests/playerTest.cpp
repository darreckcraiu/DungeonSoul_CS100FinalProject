#include <iostream>
#include "../header/player.h"

using namespace std;

CharacterStats makePlayerBaseStats();

int main() {
    CharacterStats playerStats = makePlayerBaseStats();
    vector<int> playerGrowthRate(29, 1);
    Inventory playerInventory(0);
    Player tester;
    Player tester2(0, 0, 1, 0, "Swordsman", "Swift Sword", playerGrowthRate, "Adam", 0, playerInventory, 0, playerStats);
    string input = "";
    while(input != "0") {
        cout << "Input command (0 to quit, 1 to open inventory, 2 to print stats, 3 to print equipment): " << endl;
        cin >> input;
        if(input != "0") {
            cout << "tester 1: " << endl;
            tester.processInput(input);
            cout << "tester 2:" << endl;
            tester2.processInput(input);
        }
    }
}

CharacterStats makePlayerBaseStats() {
    CharacterStats playerBaseStats;
    // main stats
    playerBaseStats.setMaxHealth(3);
    playerBaseStats.setCurrHealth(3);
    playerBaseStats.setVigor(4);
    playerBaseStats.setPhysicalDef(4);
    playerBaseStats.setMagicalPower(2);
    playerBaseStats.setMagicalDef(3);
    playerBaseStats.setImmunity(2);
    playerBaseStats.setAgility(7);
    // makes up vigor
    playerBaseStats.setStrength(2);
    playerBaseStats.setStamina(6);
    // makes up physDef
    playerBaseStats.setPierceResistance(4);
    playerBaseStats.setBluntResistance(5);
    playerBaseStats.setSlashResistance(3);
    // makes up magPow
    playerBaseStats.setFireAffinity(0);
    playerBaseStats.setEarthAffinity(4);
    playerBaseStats.setWaterAffinity(2);
    playerBaseStats.setWindAffinity(4);
    playerBaseStats.setLightningAffinity(0);
    // makes up magDef
    playerBaseStats.setFireResistance(2);
    playerBaseStats.setEarthResistance(5);
    playerBaseStats.setWaterResistance(3);
    playerBaseStats.setWindResistance(3);
    playerBaseStats.setLightningResistance(2);
    // makes up immunity
    playerBaseStats.setPoisonResistance(4);
    playerBaseStats.setParalysisResistance(4);
    playerBaseStats.setSleepResistance(0);
    playerBaseStats.setStatResistance(0);
    // makes up agility
    playerBaseStats.setDexterity(6);
    playerBaseStats.setSpeed(8);

    return playerBaseStats;
}