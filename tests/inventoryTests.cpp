#include "gtest/gtest.h"
#include "../header/Inventory.hpp"
#include "../header/Item.hpp"
#include "../header/Armor.h"
#include "../header/player.h"
#include "../header/Accessory.h"
using namespace std;

// ----------------------------------------
// AddItem Tests
// ----------------------------------------
TEST(InventoryTests, AddItem_Success) {

    Inventory inv(3);
    Item item("item", "description", 1);

    EXPECT_TRUE(inv.addItem(&item));
    EXPECT_TRUE(inv.hasItem("item"));
}

TEST(InventoryTests, AddItem_FullInventoryFails) {
    Inventory inv(1);
    Item item1("item1", "desc", 1);
    Item item2("item2", "desc", 1);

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
    Item a("a", "desc", 1);
    Item b("b", "desc", 1);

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
    Item item("item", "desc", 1);

    inv.addItem(&item);

    EXPECT_TRUE(inv.hasItem("item"));
    EXPECT_TRUE(inv.removeItem(&item));
    EXPECT_FALSE(inv.hasItem("item"));
}

TEST(InventoryTests, RemoveItem_NotPresentFails) {
    Inventory inv(3);
    Item item1("item1", "desc", 1);
    Item item2("item2", "desc", 1);

    inv.addItem(&item1);

    EXPECT_FALSE(inv.removeItem(&item2));  // removing something not in inventory
    EXPECT_TRUE(inv.hasItem("item1"));
}

// ----------------------------------------
// getItem Tests
// ----------------------------------------
TEST(InventoryTests, GetItem_ReturnsCorrectPointer) {
    Inventory inv(3);
    Item item("item", "desc", 1);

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
    Item item("apple", "fruit", 1);

    inv.addItem(&item);
    EXPECT_TRUE(inv.hasItem("apple"));
}

TEST(InventoryTests, HasItem_FalseWhenNotPresent) {
    Inventory inv(3);
    EXPECT_FALSE(inv.hasItem("nothing"));
}

TEST(InventoryTests, PlayerPicksUpItem) {
    Player player;
    Inventory inv(1);
    player.setInventory(inv);

    Item item1("item1", "desc", 1);
    player.pickupItem(&item1);
    
    EXPECT_TRUE(player.getInventory().hasItem("item1"));
}

TEST(InventoryTests, PlayerPicksUpItemAndItStacks) {
    Player player;
    Inventory inv(2);
    player.setInventory(inv);

    Item item1("item1", "desc", 7);
    Item item2("item1", "desc", 4);
    player.pickupItem(&item1);
    player.pickupItem(&item2);
    
    EXPECT_EQ(player.getInventory().getItem("item1")->getCount(), 11);
}

TEST(InventoryTests, PlayerPicksUpItemAndItStacksWhileInventoryFull) {
    Player player;
    Inventory inv(1);
    player.setInventory(inv);

    Item item1("item1", "desc", 7);
    Item item2("item1", "desc", 4);
    player.pickupItem(&item1);
    player.pickupItem(&item2);
    
    EXPECT_EQ(player.getInventory().getItem("item1")->getCount(), 11);
}

TEST(InventoryTests, PlayerPickupItemFailsIfInventoryFull) {
    Player player;
    Inventory inv(1);
    player.setInventory(inv);

    Item item1("item1", "desc", 7);
    Item item2("item2", "desc", 4);
    player.pickupItem(&item1);
    player.pickupItem(&item2);
    
    EXPECT_FALSE(player.getInventory().hasItem("item2"));
}


TEST(InventoryTests, ManualPrintCheck) {
    Player player;
    Inventory inv(10, 5);
    Item a("Sword", "Sharp blade", 1);
    Item b("Apple", "Crunchy fruit", 2);
    Item c("Apple", "Crunchy fruit", 20);
    Item d("Apple", "Crunchy fruit", 4);
    Armor helm(Armor::ArmorType::HELM, {{"poisonResistance", 5}}, "Iron Helm", "Sturdy headgear", 1);
    Accessory accessory({}, "Silver Ring", "A shiny ring", 1);
    Weapon sword({{"currHealth", -15}}, "Short Sword", "A basic short sword", 1);

    inv.addItem(&helm);
    inv.addItem(&a);
    inv.addItem(&b);
    inv.addItem(&c);
    inv.addItem(&d);
    inv.addItem(&accessory);
    inv.addItem(&sword);


    player.setInventory(inv);
    player.equipAccessory(&accessory);
    player.equipArmor(&helm);
    player.equipWeapon(&sword);

    cout << "\n--- Manual Inventory Output Below ---\n";
    player.getInventory().printInventory();
    cout << "\n--- Manual Empty Items Output Below ---\n";
    player.setInventory(Inventory(10, 5));
    player.getInventory().printInventory();
    cout << "------------------------------------\n";
}

// ----------------------------------------
// GoogleTest Main
// ----------------------------------------
int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
