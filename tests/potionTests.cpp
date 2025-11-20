#include "gtest/gtest.h"
#include "../header/Potion.h"
#include "../header/player.h"
using namespace std;

//Constructor
TEST(ConstructorTests, ConstructorHealAmount) {
    cout<<"\n\n----------------------\n\n";
    cout << "Potion Tests";
    cout<<"\n\n----------------------\n\n";

    Potion potion(50, 1);

    EXPECT_EQ(potion.getHealAmount(), 50);
}

TEST(ConstructorTests, ConstructorCount) {
    Potion potion(50, 4);

    EXPECT_EQ(potion.getCount(), 4);
}

TEST(UseTests, PotionIncreasesHealth) {
    Player player;
    player.getInventory().setItemsSize(1);
    player.getPlayerStats().maxHealth= 50;
    player.getPlayerStats().currHealth= 10;
    
    Potion potion(30, 1);
    player.getInventory().addItem(&potion);
    player.useItem(&potion);
    EXPECT_EQ(player.getPlayerStats().currHealth, 40);
}

TEST(UseTests, PotionDoesNotOverheatl) {
    Player player;
    player.getInventory().setItemsSize(1);
    player.getPlayerStats().maxHealth= 50;
    player.getPlayerStats().currHealth= 50;
    
    Potion potion(30, 1);
    player.getInventory().addItem(&potion);
    player.useItem(&potion);
    EXPECT_EQ(player.getPlayerStats().currHealth, 50);
}

TEST(UseTests, PotionCountDecreasesAfterUse) {
    Player player;
    player.getInventory().setItemsSize(1);
    
    Potion potion(30, 1);
    player.getInventory().addItem(&potion);
    player.useItem(&potion);

    EXPECT_EQ(potion.getCount(), 0);
}

TEST(PotionTests, ManualPrintCheck) {
    cout << "\n--- Manual Potion Use Output Below ---\n";
    cout << "------------------------------------\n";
    
    Player player;
    player.getInventory().setItemsSize(1);
    
    Potion potion(100, 3);
    player.getInventory().addItem(&potion);
    player.useItem(&potion);
    player.useItem(&potion);
    player.useItem(&potion);

    cout << "------------------------------------\n";
}