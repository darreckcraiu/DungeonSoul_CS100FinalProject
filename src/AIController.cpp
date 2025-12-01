#include "../header/AIController.h"

AIController::AIController(Enemy* controlledEnemy): controlledEnemy(controlledEnemy) {}

int AIController::chooseTarget(vector<Enemy*> enemyTargets, Player* player) {
    int r = rand() % 100;

    if(r < 80) {
        return -1;
    } else {
        for(int i = 0; i < enemyTargets.size(); i++) {
            if(enemyTargets.at(i)->getFamily() != controlledEnemy->getFamily()) {
                return i;
            }
        }
    }
}

void AIController::attackTarget(vector<Enemy*> enemyTargets, Player* player) {
    int target = chooseTarget(enemyTargets, player);
    if(target == -1) {
        player->getPlayerStats().currHealth -= controlledEnemy->getStats().strength;
    } else {
        enemyTargets.at(target)->getEnemyStats().currHealth -= controlledEnemy->getEnemyStats().strength;
    }
}
