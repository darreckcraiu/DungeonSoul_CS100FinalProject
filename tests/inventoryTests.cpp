#include "gtest/gtest.h"
#include "../header/Inventory.hpp"
#include "../header/Item.hpp"
using namespace std;

class TestItem : public Item {
public:
    TestItem(std::string name, std::string description, int count)
        : Item(name, description, count) {
        }
    };

// ----------------------------------------
// AddItem Tests
// ----------------------------------------
TEST(InventoryTests, AddItem_Success) {
    cout<<"\n\n----------------------\n\n";
    cout << "Inventory Tests";
    cout<<"\n\n----------------------\n\n";

    Inventory inv(3);
    TestItem item("item", "description", 1);

    EXPECT_TRUE(inv.addItem(&item));
    EXPECT_TRUE(inv.hasItem("item"));
}

TEST(InventoryTests, AddItem_FullInventoryFails) {
    Inventory inv(1);
    TestItem item1("item1", "desc", 1);
    TestItem item2("item2", "desc", 1);

    EXPECT_TRUE(inv.addItem(&item1));   // first fits
    EXPECT_TRUE(inv.itemsAreFull());
    EXPECT_FALSE(inv.addItem(&item2));  // second fails
}

// ----------------------------------------
// itemsAreFull Tests
// ----------------------------------------
TEST(InventoryTests, itemsAreFull_EmptyNotFull) {
    Inventory inv(2);
    EXPECT_FALSE(inv.itemsAreFull());
}

TEST(InventoryTests, itemsAreFull_FillsCorrectly) {
    Inventory inv(2);
    TestItem a("a", "desc", 1);
    TestItem b("b", "desc", 1);

    inv.addItem(&a);
    EXPECT_FALSE(inv.itemsAreFull());

    inv.addItem(&b);
    EXPECT_TRUE(inv.itemsAreFull());
}

// ----------------------------------------
// removeItem Tests
// ----------------------------------------
TEST(InventoryTests, RemoveItem_Success) {
    Inventory inv(3);
    TestItem item("item", "desc", 1);

    inv.addItem(&item);

    EXPECT_TRUE(inv.hasItem("item"));
    EXPECT_TRUE(inv.removeItem(&item));
    EXPECT_FALSE(inv.hasItem("item"));
}

TEST(InventoryTests, RemoveItem_NotPresentFails) {
    Inventory inv(3);
    TestItem item1("item1", "desc", 1);
    TestItem item2("item2", "desc", 1);

    inv.addItem(&item1);

    EXPECT_FALSE(inv.removeItem(&item2));  // removing something not in inventory
    EXPECT_TRUE(inv.hasItem("item1"));
}

// ----------------------------------------
// getItem Tests
// ----------------------------------------
TEST(InventoryTests, GetItem_ReturnsCorrectPointer) {
    Inventory inv(3);
    TestItem item("item", "desc", 1);

    inv.addItem(&item);

    Item* fetched = inv.getItem("item");
    ASSERT_NE(fetched, nullptr);
    EXPECT_EQ(fetched->getName(), "item");
}

TEST(InventoryTests, GetItem_ReturnsNullIfMissing) {
    Inventory inv(3);
    EXPECT_EQ(inv.getItem("missing"), nullptr);
}

// ----------------------------------------
// hasItem Tests
// ----------------------------------------
TEST(InventoryTests, HasItem_TrueWhenPresent) {
    Inventory inv(3);
    TestItem item("apple", "fruit", 1);

    inv.addItem(&item);
    EXPECT_TRUE(inv.hasItem("apple"));
}

TEST(InventoryTests, HasItem_FalseWhenNotPresent) {
    Inventory inv(3);
    EXPECT_FALSE(inv.hasItem("nothing"));
}


TEST(InventoryTests, ManualPrintCheck) {
    Inventory inv(3);
    TestItem a("Sword", "Sharp blade", 1);
    TestItem b("Apple", "Crunchy fruit", 2);

    inv.addItem(&a);
    inv.addItem(&b);

    cout << "\n--- Manual Inventory Output Below ---\n";
    inv.printInventory();
    cout << "\n--- Manual Empty Inventory Output Below ---\n";
    inv.removeItem(&a);
    inv.removeItem(&b);
    inv.printInventory();
    cout << "------------------------------------\n";
}

// ----------------------------------------
// GoogleTest Main
// ----------------------------------------
int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
