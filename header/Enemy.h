#ifndef ENEMY_H
#define ENEMY_H

#include "Character.h"
#include <string>

class Enemy : public Character {  // Enemy keeps track of specific information important to enemies like family, drops, etc.
    // NOTE: ITEMS HAVE NOT BEEN IMPLEMENTED AS OF THE TIME OF MAKING THIS
    public:
        Enemy();
        Enemy(std::string, int, std::string, bool, bool);  // uses basic Character()
        Enemy(std::string, int, std::string, bool, bool, int, std::vector<int>, CharacterStats);  // uses parameterized Character(int, vector<int>, CharacterStats)
        Enemy(std::string, int, std::string, bool, bool, int, std::vector<int>, CharacterStats, int, int);  // uses fully parameterized Character(int, vector<int>, CharacterStats, int, int)
        /* void dropDeathLoot(); */  // to be implemented
        /* void setMaterialDrop(Item); */  // to be implemented
        /* Item getMaterialDrop(); */  // to be implemented
        void setEnemyState(bool, bool);  // is the enemy a miniBoss or boss
        bool getIsMiniBoss() const;
        bool getIsBoss() const;
        void setEnemyType(std::string);
        std::string getEnemyType() const;
        void setEXPDrop(int);
        int getEXPDrop() const;
        void setFamily(std::string);
        std::string getFamily() const;
    private:
        std::string family;  // enemies of the same family wont attack eachother, but might attack other enemies from different families
        int EXPDrop;
        /* Item materialDrop */  // to be implemented
        std::string enemyType;  // the specific enemy that is fought (goblin, orc, ogre, etc)
        bool isMiniBoss;
        bool isBoss; 
};

#endif