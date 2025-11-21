#include <iostream>
#include "../header/Enemy.h"

using namespace std;

void actorTest();
void characterTest();
void goblinTest();
CharacterStats makeGoblinBaseStats();

int main() {
    actorTest();
    characterTest();
    goblinTest();
    return 0;    
}

void actorTest() {
    cout << "----------Testing Actor----------" << endl;
    Actor a;
    Actor b(2,3);

    cout << "initialization test:" << endl;
    if(a.getX() == 0 && a.getY() == 0) {
        cout << "PASS: Non-parameterized Actor has correct position" << endl;
    } else {
        cout << "FAIL: Non-parameterized Actor is not at correct position" << endl;
    }
    if(a.getIsAlive() == true) {
        cout << "PASS: Non-parameterized Actor is correctly alive" << endl;
    } else {
        cout << "FAIL: Non-parameterized Actor is incorrectly dead" << endl;
    }

    if(b.getX() == 2 && b.getY() == 3) {
        cout << "PASS: Parameterized Actor has correct position" << endl;
    } else {
        cout << "FAIL: Parameterized Actor is not at correct position" << endl;
    }
    if(b.getIsAlive() == true) {
        cout << "PASS: Parameterized Actor is correctly alive" << endl;
    } else {
        cout << "FAIL: Non-parameterized Actor is incorrectly dead" << endl;
    }
    cout << "kill test:" << endl;
    b.kill();
    if(b.getIsAlive() == false) {
        cout << "PASS: Actor is correctly killed" << endl;
    } else {
        cout << "FAIL: Actor is not killed" << endl;
    }
    cout << endl;
}

void characterTest() {
    cout << "----------Testing Character----------" << endl;
    CharacterStats stats = makeGoblinBaseStats();
    vector<int> growth(29,1);

    Character tester(1, growth, stats);
    Character tester2(12, growth, stats, 1, 1);

    cout << "initialization test:" << endl;
    if(tester.getX() == 0 && tester.getY() == 0) {
        cout << "PASS: basic constructor is in the right position" << endl;
    } else {
        cout << "FAIL: basic constructor is not in the right position" << endl;
    }
    if(tester.getIsAlive() == true) {
        cout << "PASS: basic constructor is properly alive" << endl;
    } else {
        cout << "FAIL: basic constructor is improperly dead" << endl;
    }
    if(tester.getLevel() == 1) {
        cout << "PASS: basic constructor is correct level" << endl;
    } else {
        cout << "FAIL: basic constructor is not the correct level" << endl;
    }
    if(tester2.getX() == 1 && tester2.getY() == 1) {
        cout << "PASS: specific constructor is in the right posistion" << endl;
    } else {
        cout << "FAIL: specific constructor is not in the correct position" << endl;
    }
    if(tester2.getIsAlive() == true) {
        cout << "PASS: specific constructor is properly alive" << endl;
    } else {
        cout << "FAIL: specific constructor is improperly dead" << endl;
    }
    if(tester2.getLevel() == 12) {
        cout << "PASS: specific constructor is correct level" << endl;
    } else {
        cout << "FAIL: specific constructor is not the correct level" << endl;
    }

    cout << "level up test:" << endl;
    tester.setLevel(3);
    const CharacterStats* originalStats1 = tester.getStats();
    tester.adjustStatsForLevel();
    if(tester.getLevel() == 3) {
        cout << "PASS: level up is working properly" << endl;
    } else {
        cout << "FAIL: level up is not working properly" << endl;
    }
    if(tester.getStats()->getMaxHealth() == (originalStats1->getMaxHealth() + 2)) {
        cout << "PASS: stats are properly changed" << endl;
    } else {
        cout << "FAIL: stats are not properly changed" << endl;
    }
    cout << endl;
}

void goblinTest() {
    cout << "----------Testing Enemy----------" << endl;
    CharacterStats goblinStats = makeGoblinBaseStats();
    vector<int> goblinGrowthRate(29, 1);

    Enemy goblin("humanoid", 10, "goblin", false, false, 1, goblinGrowthRate, goblinStats);
    Enemy goblin2("humanoid", 10, "goblin", false, false, 2, goblinGrowthRate, goblinStats, 3, 3);

    cout << "initialization test:" << endl;
    if(goblin.getX() == 0 && goblin.getY() == 0) {
        cout << "PASS: basic constructor is in the right position" << endl;
    } else {
        cout << "FAIL: basic constructor is not in the right position" << endl;
    }
    if(goblin.getIsAlive() == true) {
        cout << "PASS: basic constructor is properly alive" << endl;
    } else {
        cout << "FAIL: basic constructor is improperly dead" << endl;
    }
    if(goblin.getLevel() == 1) {
        cout << "PASS: basic constructor is correct level" << endl;
    } else {
        cout << "FAIL: basic constructor is not the correct level" << endl;
    }
    if(goblin.getFamily() == "humanoid") {
        cout << "PASS: basic constructor has correct family" << endl;
    } else {
        cout << "FAIL: basic constructor has wrong family" << endl;
    }
    if(goblin.getEnemyType() == "goblin") {
        cout << "PASS: basic constructor has correct enemy type" << endl;
    } else {
        cout << "FAIL: basic constructor has incorrect enemy type" << endl;
    }
    if(goblin.getEXPDrop() == 10) {
        cout << "PASS: basic constructor has correct XP drop" << endl;
    } else {
        cout << "FAIL: basic constructor has incorrect XP drop" << endl;
    }
    if (goblin.getIsBoss() == false && goblin.getIsMiniBoss() == false) {
        cout << "PASS: basic constructor is correctly not a miniboss or main boss" << endl;
    } else {
        cout << "FAIL: basic constructor is incorrectly a miniboss or main boss" << endl;
    }
}

CharacterStats makeGoblinBaseStats() {
    CharacterStats goblinBaseStats;
    // main stats
    goblinBaseStats.setMaxHealth(3);
    goblinBaseStats.setCurrHealth(3);
    goblinBaseStats.setVigor(4);
    goblinBaseStats.setPhysicalDef(4);
    goblinBaseStats.setMagicalPower(2);
    goblinBaseStats.setMagicalDef(3);
    goblinBaseStats.setImmunity(2);
    goblinBaseStats.setAgility(7);
    // makes up vigor
    goblinBaseStats.setStrength(2);
    goblinBaseStats.setStamina(6);
    // makes up physDef
    goblinBaseStats.setPierceResistance(4);
    goblinBaseStats.setBluntResistance(5);
    goblinBaseStats.setSlashResistance(3);
    // makes up magPow
    goblinBaseStats.setFireAffinity(0);
    goblinBaseStats.setEarthAffinity(4);
    goblinBaseStats.setWaterAffinity(2);
    goblinBaseStats.setWindAffinity(4);
    goblinBaseStats.setLightningAffinity(0);
    // makes up magDef
    goblinBaseStats.setFireResistance(2);
    goblinBaseStats.setEarthResistance(5);
    goblinBaseStats.setWaterResistance(3);
    goblinBaseStats.setWindResistance(3);
    goblinBaseStats.setLightningResistance(2);
    // makes up immunity
    goblinBaseStats.setPoisonResistance(4);
    goblinBaseStats.setParalysisResistance(4);
    goblinBaseStats.setSleepResistance(0);
    goblinBaseStats.setStatResistance(0);
    // makes up agility
    goblinBaseStats.setDexterity(6);
    goblinBaseStats.setSpeed(8);

    return goblinBaseStats;
}
