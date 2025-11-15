#include "../headers/Inventory.hpp"
#include "../headers/Item.hpp"

Inventory::Inventory(int size, int capacity) {
    this->size = size;
    this->capacity = capacity;
}

bool Inventory::isFull() const {
    return size >= capacity;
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
        if (item.getName() == it->getName()) {
            int count = item.getCount();
            if (count > 1) {
                item.setCount(--count);
                break;
            }
            else {
                items.erase(it);
                break;
            }
        }
    }
}

Item* Inventory::getItem(const std::string& name) {

}

bool Inventory::hasItem(const std::string& name) const {

}

int Inventory::getSize() const { return this->size; }
int Inventory::getCapacity() const { return this->capacity; }

void Inventory::setSize(int size) { this->size = size; }
void Inventory::setCapacity(int capacity) { this->capacity = capacity; }