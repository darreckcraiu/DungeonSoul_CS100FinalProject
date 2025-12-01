#ifndef AICONTROLLER_H
#define AICONTROLLER_H

#include "Enemy.h"
#include "player.h"

class AIController {
    public:
        AIController(Enemy*);
        int chooseTarget(vector<Enemy*>, Player*);
        void attackTarget(vector<Enemy*>, Player*);
    private:
        Enemy* controlledEnemy;
};

#endif