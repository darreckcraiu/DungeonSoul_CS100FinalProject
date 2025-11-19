#include <string>
#include <vector>
#include "../header/player.h"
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

void Player::setPosition(int x, int y) {
    this->X = x;
    this->Y = y;
}
void Player::setLevel(int level) {
    this->level = level;
}
void Player::setEXP(int XP) {
    EXP = XP;
}
void Player::setEXPToNextLevel(int XP) {
    EXPToNextLevel = XP;
}
void Player::setClass(string playerClass) {
    this->playerClass = playerClass;
}
void Player::setClassSchool(string school) {
    classSchool = school;
}
void Player::setGrowthRate(vector<int> growthRate) {
    this->growthRate = growthRate;
}
void Player::setName(string name) {
    this->name = name;
}
void Player::setMaxAccessorySlots(int MaxAccSlots) {
    maxAccesorySlots = MaxAccSlots;
}
void Player::setInventory(Inventory playerInventory) {
    playerInventory = playerInventory;
}
void Player::setMaxInventorySlots(int MaxInvSlots) {
    maxInventorySlots = MaxInvSlots;
}
void Player::setStats(CharacterStats stats) {
    this->stats = stats;
}

int Player::getX() {
    return X;
}
int Player::getY() {
    return Y;
}
int Player::getLevel() {
    return level;
}
int Player::getEXP() {
    return EXP;
}
int Player::getEXPToNextLevel() {
    return EXPToNextLevel;
}
string Player::getClass() {
    return playerClass;
}
string Player::getClassSchool() {
    return classSchool;
}
vector<int> Player::getGrowthRate() {
    return growthRate;
}
string Player::getName() {
    return name;
}
int Player::getMaxAccessorySlots() {
    return maxAccesorySlots;
}
Inventory Player::getInventory() {
    return playerInventory;
}
int Player::getMaxInventorySlots() {
    return maxInventorySlots;
}
CharacterStats Player::getPlayerStats() {
    return stats;
}