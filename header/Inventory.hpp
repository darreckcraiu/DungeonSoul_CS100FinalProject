    #ifndef INVENTORY_HPP
    #define INVENTORY_HPP

    #include <string>
    #include <vector>
    using namespace std;

    class Item; //forward declaration

    class Inventory {
    private:
        vector<Item*> items;
        int size; //number of items the inventory can hold

    public:
        Inventory(int size);

        bool isFull() const;
        bool addItem(Item* item);
        bool removeItem(Item* item);
        void printInventory() const;
        Item* getItem(const string& name);
        bool hasItem(const string& name) const;

        int getSize() const;
        void setSize(int size);
    };

    #endif // INVENTORY_HPP