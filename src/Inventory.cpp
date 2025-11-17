#include "../header/Inventory.hpp"
#include "../header/Item.hpp"
#include <iostream>
#include <iomanip>
using namespace std;

Inventory::Inventory(int size) {
    this->size = size;
}

bool Inventory::isFull() const {
    return items.size() >= size;
}

bool Inventory::addItem(Item* item) {
    if (isFull())
        return false;
    items.push_back(item);
    return true;
}

bool Inventory::removeItem(Item* item) {
    auto it = items.begin(); //iterator for the items vector
    for (; it != items.end(); it++) {
        if (item == *it) {
            items.erase(it);
            return true;
        }
    }
    return false;
}

Item* Inventory::getItem(const std::string& name) {
    auto it = items.begin(); //iterator for the items vector
    for (; it != items.end(); it++) {
        if (name == (*it)->getName()) {
            return *it;
        }
    }
    return nullptr;
}

bool Inventory::hasItem(const std::string& name) const {
    auto it = items.begin(); //iterator for the items vector
    for (; it != items.end(); it++) {
        if (name == (*it)->getName())
            return true;
    }
    return false;
}

int Inventory::getSize() const { return this->size; }
void Inventory::setSize(int size) { this->size = size; }

void Inventory::printInventory() const {
    if (items.size() <= 0) {
        cout << "Inventory is empty\n";
        return;
    }
    for (const auto& item : items) {
        cout << item->getName() << "\tx" << item->getCount() << '\n';
    }
};
