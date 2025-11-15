#include <iostream>
#include "../header/floorTile.h"

using namespace std;

CharacterStats makeGoblinBaseStats();

int main() {
    cout << "----------Adding Enemies to Tiles----------" << endl;
    // 1. Create a tile
    FloorTile tile;
    tile.setTileType("enemy");

    // 2. Create some enemies
    CharacterStats goblinStats = makeGoblinBaseStats();
    vector<int> goblinGrowthRate(29, 1);
    Enemy* e1 = new Enemy("Humanoid", 1, "Goblin", false, false);
    Enemy* e2 = new Enemy("Humanoid", 10, "Goblin", false, false, 3, goblinGrowthRate, goblinStats);

    // 3. Add them to a vector
    vector<Enemy*> enemies;
    enemies.push_back(e1);
    enemies.push_back(e2);

    // 4. Assign to the tile
    tile.setTileEnemies(enemies);

    // 5. Retrieve and print to confirm
    vector<Enemy*> result = tile.getTileEnemies();
    cout << "Enemy count: " << result.size() << endl;
    for(int i = 0; i < result.size(); i++) {
        cout << "Enemy Family: " << result.at(i)->getFamily() << endl;
        cout << "Enemy EXP Drop: " << result.at(i)->getEXPDrop() << endl;
        cout << "Enemy Type: " << result.at(i)->getEnemyType() << endl;
        if(result.at(i)->getIsMiniBoss()) {
            cout << "Enemy is a mini boss" << endl;
        } else {
            cout << "Enemy is not a mini boss" << endl;
        }
        if(result.at(i)->getIsBoss()) {
            cout << "Enemy is a boss" << endl;
        } else {
            cout << "Enemy is not a boss" << endl;
        }
        cout << "Enemy Level: " << result.at(i)->getLevel() << endl;
    }

    cout << "----------There are no Enemies in the Tile----------" << endl;
    FloorTile t;
    cout << "Number of Enemies in the tile: " << t.getTileEnemies().size() << endl; // should be 0



    return 0;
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
