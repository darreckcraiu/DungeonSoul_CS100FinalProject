#include "../header/CombatSystem.h"

CombatSystem::CombatSystem(vector<Enemy*> enemyList, Player* playerCharacter): enemyList(enemyList), playerCharacter(playerCharacter) {}

vector<int> CombatSystem::determineTurnOrder() {
    vector<int> turnOrder;
    vector<SpeedEntry> speeds;
    SpeedEntry input;
    input.speed = playerCharacter->getPlayerStats().speed;  // fills speed vector with player and enemy information
    input.id = -1;
    speeds.push_back(input);
    for (int i = 0; i < enemyList.size(); i++) {
        input.speed = enemyList.at(i)->getEnemyStats().speed;
        input.id = i;
        speeds.push_back(input);
    }
    for (int i = 0; i < speeds.size() - 1; i++) {  // sorts the speed vector in descending order
        int maxIndex = i;
        for (int j = i + 1; j < speeds.size(); j++) {
            if (speeds.at(j).speed > speeds.at(maxIndex).speed) {
                maxIndex = j;
            }
        }
        SpeedEntry temp = speeds.at(i);
        speeds.at(i) = speeds.at(maxIndex);
        speeds.at(maxIndex) = temp;
    }
    for(int i = 0; i < speeds.size(); i++) {
        turnOrder.push_back(speeds.at(i).id);
    }
    return turnOrder;
}
