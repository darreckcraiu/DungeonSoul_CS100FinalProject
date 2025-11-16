#include <iostream>
#include "../header/dungeon.h"

// bring std names (cout, endl) into the global namespace
using namespace std;








int main() {

//Welcome Screen Text
    int begin = 1;
    int userInput;
    do{
    cout << "------------------------------------------------------" << endl;
    cout << "Welcome to Dungeon Soul." << endl << endl;

    cout << "Enter 0 to begin your journey." << endl << endl;
 
    cout << "How to play (summary): " << endl;
    cout <<" - Turn-based battles; explore floors to reach the throne room. " << endl;
    cout <<" - Classes + Schools define your style (physical, magic, stealth…). " << endl;
    cout <<" - Manage stats, resistances, and items; prepare for bosses. " << endl << endl;
 
    cout << "Press [1] for full “How to Play” or choose another option below. " << endl;
    cout << "------------------------------------------------------" << endl;
    cout << " 0) Begin " << endl;
    cout << " 1) How to Play (detailed) " << endl;
    cout << " 2) Lore (prologue) " << endl;
    cout << " 3) Quit " << endl;
    cout << "------------------------------------------------------" << endl;
    cout << " Input: ";
    cin >> userInput;
    if(userInput == 0){
        begin = 0;
    }
    else if(userInput == 1){
        cout << "------------------------------------------------------" << endl;
        cout << " How to Play (Detailed)" << endl;
        cout << " - Stats: Health, Physical Def, Vigor, Magical Def, Magic Power," << endl;
        cout << "   Immunity, Agility." << endl;
        cout << " - Specific stats feed main stats (e.g., Strength+Stamina = Vigor)." << endl;
        cout << " - Damage = Base + Modifiers − Resistances." << endl;
        cout << " - Crits: chance from Dexterity; crit doubles post-calc damage." << endl;
        cout << " - Dodge: Full (Dex+Speed) small cap; Partial reduces damage by 20%." << endl;
        cout << " - Status (Poison/Paralysis/Sleep/Stat↓) and healing are fixed power." << endl;
        cout << " - Movement: choose directions; reach portals; fight bosses." << endl;
        cout << " - Inventory: limited slots; equip armor/weapons/accessory(ies)." << endl;
        cout << "" << endl;
        cout << " Tip: Schools specialize your tools (e.g., fire/lightning vs water…)." << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " 0) Back to Start" << endl;
        cout << "" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " Input: ";
        cin >> userInput;
        if(userInput == 0){

        }else{
            cout << "Doesn't Matter We are still going back HAHHAHA" << endl;
        }
    }
    else if(userInput == 2){
        cout << "------------------------------------------------------" << endl;
        cout << "Lore (Prologue)" << endl;
        cout << " [Story text… paginated if long.]" << endl;
        cout << "" << endl;
        cout << " “Five floors divide the path to the throne. Families rival, yet all" << endl;
        cout << " will heed the King’s call…”" << endl;
        cout << "" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " 0) Back to Start" << endl;
        cout << "" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " Input: ";
        cin >> userInput;
        if(userInput == 0){

        }else{
            cout << "Doesn't Matter We are still going back HAHHAHA" << endl;
        }
    }
    else if(userInput == 3){
        return 0;
    }else{
        cout << "WELL WELL WELL WRONG INPUT WILL MEAN WE JUMPING STRAIGHT INTO THE GAME" << endl;
        begin = 0;
    }
    } while(begin != 0);
    cout << endl;
    
    //NOW WE WILL DO THE BEGIN GAME PART
    Player player = Player();
    Dungeon dungeon = Dungeon(1); // 1 floor for now
    dungeon.generateDungeon(3,3,player); // 3x3 for now
    //Assuming that minibosses are on treasure tiles and bosses are on portal tiles
    dungeon.printFloor(player);
    

    return 0; 
}

