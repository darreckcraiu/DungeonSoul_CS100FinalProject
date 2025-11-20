    #ifndef INVENTORY_HPP
    #define INVENTORY_HPP

    #include <string>
    #include <vector>
    using namespace std;

    class Item; //forward declarations
    class Accessory;

    class Inventory {
    private:
        vector<Item*> items;
        vector<Accessory*> accessories;
        int itemsSize; //number of items the inventory can hold
        int accessoriesSize; //number of items the inventory can hold

    public:
        Inventory();
        Inventory(int sizeForItems);
        Inventory(int sizeForItems, int sizeForAccessories);

        bool itemsAreFull() const;
        bool accessoriesAreFull() const;
        bool addItem(Item* item);
        bool addAccessory(Accessory* accessory);
        bool removeItem(Item* item);
        bool removeAccessory(Accessory* accessory);
        void printInventory() const;
        Item* getItem(const string& name);
        Accessory* getAccessory(const string& name);
        bool hasItem(const string& name) const;
        bool hasAccessory(const string& name) const;

        int getItemsSize() const;
        int getAccessoriesSize() const;

        void setItemsSize(int size);
        void setAccessoriesSize(int size);
    };

    #endif // INVENTORY_HPP