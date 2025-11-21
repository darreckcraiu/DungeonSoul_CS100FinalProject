#include "../header/Armor.h"

Armor::Armor(vector<pair<string, int>> statValuePairs, string name, string description, int count)
    : Item(name, description, count), statValuePairs(statValuePairs) {
        this->statValuePairs = statValuePairs;
}