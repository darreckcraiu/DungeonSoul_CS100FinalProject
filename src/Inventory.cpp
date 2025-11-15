#include "../headers/Inventory.hpp"
#include "../headers/Item.hpp"

Inventory::Inventory(int size) {
    this->size = size;
}

bool Inventory::isFull() const {
    return size >= items.size();
}

bool Inventory::addItem(const Item& item) {
    if (isFull())
        return false;
    items.push_back(item);
    return true;
}

bool Inventory::removeItem(const Item& item) {
    auto it = items.begin(); //iterator for the items vector
    for (it; it != items.end(); it++) {
        if (item == *it) {
            int count = it->getCount();
            if (count > 1) {
                it->setCount(count - 1);
            }
            else {
                items.erase(it);
            }
            return true;
        }
    }
    return false;
}

Item* Inventory::getItem(const std::string& name) {
    auto it = items.begin(); //iterator for the items vector
    for (it; it != items.end(); it++) {
        if (name == it->getName()) {
            return &(*it);
        }
    }
    return nullptr;
}

bool Inventory::hasItem(const std::string& name) const {
    auto it = items.begin(); //iterator for the items vector
    for (it; it != items.end(); it++) {
        if (name == it->getName())
            return true;
    }
    return false;
}

int Inventory::getSize() const { return this->size; }
void Inventory::setSize(int size) { this->size = size; }