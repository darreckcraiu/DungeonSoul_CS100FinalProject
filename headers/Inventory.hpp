#ifndef INVENTORY_HPP
#define INVENTORY_HPP

#include <string>
#include <vector>
using namespace std;

class Item; //forward declaration

class Inventory {
private:
    vector<Item> items;
    int size; //how many items are currently in the inventory
    int capacity; //how many items the inventory could hold

public:
    Inventory(int size, int capacity);

    bool isFull() const;
    bool addItem(const Item& item);
    bool removeItem(const Item& item);

    Item* getItem(const string& name);
    bool hasItem(const string& name) const;

    int getSize() const;
    int getCapacity() const;

    void setSize(int size);
    void setCapacity(int size);
};

#endif // INVENTORY_HPP