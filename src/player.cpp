#include <string>
#include <vector>
#include "../header/player.h"
#include "../header/Item.hpp"
using namespace std;

Player::Player() : playerInventory(0) {
    int level = 0;
    int EXP = 0;
    int EXPToNextLevel = 0;
    // vector<int> growthRate;
    int X = 0;
    int Y = 0;
    int maxAccesorySlots = 0;
    string name = "";
    string playerClass = "";
    string classSchool = "";
}

void Player::setPosition(int x, int y){
    this->X = x;
    this->Y = y;
}

int Player::getX(){
    return X;
}

int Player::getY(){
    return Y;
}

void Player::useItem(Item* item) {
    item->use();
}
