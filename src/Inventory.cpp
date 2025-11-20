#include "../header/Inventory.hpp"
#include "../header/Item.hpp"
#include <iostream>
#include <iomanip>
using namespace std;

Inventory::Inventory() {
    this->itemsSize = 0;
    this->accessoriesSize = 0;
}

Inventory::Inventory(int itemsSize) {
    this->itemsSize = itemsSize;
    this->accessoriesSize = 0;
}

Inventory::Inventory(int itemsSize, int accessoriesSize) {
    this->itemsSize = itemsSize;
    this->accessoriesSize = accessoriesSize;
}

bool Inventory::itemsAreFull() const {
    return items.size() >= itemsSize;
}

bool Inventory::addItem(Item* item) {
    if (itemsAreFull())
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

void Inventory::printInventory() const {
    if (items.size() <= 0) {
        cout << "Inventory is empty\n";
        return;
    }
    for (const auto& item : items) {
        cout << item->getName() << "\tx" << item->getCount() << '\n';
    }
};





int Inventory::getItemsSize() const { return this->itemsSize; }
int Inventory::getAccessoriesSize() const { return this->accessoriesSize; }


void Inventory::setItemsSize(int size) { this->itemsSize = size; }
void Inventory::setAccessoriesSize(int size) { this->accessoriesSize = size; }