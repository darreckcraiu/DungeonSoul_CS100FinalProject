#ifndef ARMOR_H
#define ARMOR_H
#include "../header/Item.hpp"
#include <vector>
#include <string>
#include <utility>
using namespace std;

class Armor : public Item {
private:
    vector<pair<string, int>> statValuePairs;

public:
    Armor(vector<pair<string, int>> statValuePairs, string name, string description, int count);

};

#endif // ARMOR_H