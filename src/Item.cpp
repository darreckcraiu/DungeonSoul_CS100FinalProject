#include "../headers/Item.hpp"

Item::Item(string name, string description, int count) {
    this->name = name;
    this->description = description;
    this->count = count;
}

string Item::getName() const { return this->name; }
string Item::getDescription() const { return this->description; }
int Item::getCount() const { return this->count; }

void Item::setName(const string& name) { this->name = name; }
void Item::setDescription(const string& description) { this->description = description; }
void Item::setCount(int count) { this->count = count; }