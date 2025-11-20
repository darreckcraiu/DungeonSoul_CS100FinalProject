#include <iostream>
#include "../header/dungeon.h"

// bring std names (cout, endl) into the global namespace
using namespace std;








int main() {

//Welcome Screen Text
    int begin = 1;
    int classSchoolDone = 1;
    int userInput;
    int classChoice;
    int schoolChoice;
    Player player = Player();
    //Player player;
    player.setClass("Null");
    player.setClassSchool("Null");
   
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
        do{
            classSchoolDone = 1;
            cout << "------------------------------------------------------" << endl;
            cout << " Choose Your Character" << endl;
            cout << endl;
            cout << " Select your Class:" << endl;
            cout << " 1) Swordsman - Strong single hits; balanced gear." << endl;
            cout << " 2) Mage      - Elemental casting; varied resistances." << endl;
            cout << " 3) Assassin  - Speed, crits, and status focus." << endl;
            cout << " 4) Tank      - High defenses, frontline control." << endl;
            cout << endl;
            cout << " (You will pick a School next.)" << endl;
            cout << "------------------------------------------------------" << endl;
            cout << " 0) Back" << endl;
            cout << "------------------------------------------------------" << endl;
            cout << " Input: ";
            cin >> classChoice;
            if(classChoice == 0){
                classSchoolDone = 0;
            }
            else if(classChoice == 1){
                player.setClass("Swordsman");
                cout << "------------------------------------------------------" << endl;
                cout << " 1) School of Strength - Big single-hit damage (high Vigor)." << endl;
                cout << " 2) School of Agility  - Multi-hit strings (high Agility)." << endl;
                cout << " 3) School of Balance  - Mix of power and speed." << endl;
                cout << "------------------------------------------------------" << endl;
                cout << " 0) Back" << endl;
                cout << "------------------------------------------------------" << endl;
                cout << " Input: ";
                cin >> schoolChoice;
                if(schoolChoice == 0){

                }
                else if(schoolChoice == 1){
                    //Player.setSchool("Strength");
                    player.setClassSchool("Strength");
                    classSchoolDone = 0;
                    
                }
                else if(schoolChoice == 2){
                    //Player.setSchool("Agility");
                    player.setClassSchool("Agility");
                    classSchoolDone = 0;
                }
                else if(schoolChoice == 3){
                    //Player.setSchool("Balance");
                    player.setClassSchool("Balance");
                    classSchoolDone = 0;
                }
            }
            else if(classChoice == 2){
                //Player.setClass("Mage");
                player.setClass("Mage");
                cout << "------------------------------------------------------" << endl;
                cout << " 1) Red & Purple  - Fire + Lightning." << endl;
                cout << " 2) Blue & Brown  - Water + Earth." << endl;
                cout << " 3) Change        - Wind + status/healing." << endl;
                cout << "------------------------------------------------------" << endl;
                cout << " 0) Back" << endl;
                cout << "------------------------------------------------------" << endl;
                cout << " Input: ";
                cin >> schoolChoice;
                if(schoolChoice == 0){

                }
                else if(schoolChoice == 1){
                    //Player.setSchool("redAndPurple");
                    player.setClassSchool("redAndPurple");
                    classSchoolDone = 0;
                    
                }
                else if(schoolChoice == 2){
                    //Player.setSchool("blueAndBrown");
                    player.setClassSchool("blueAndBrown");
                    classSchoolDone = 0;
                }
                else if(schoolChoice == 3){
                    //Player.setSchool("change");
                    player.setClassSchool("change");
                    classSchoolDone = 0;
                }
            }
            else if(classChoice == 3){
                //Player.setClass("Assassin");
                player.setClass("Assassin");
                cout << "------------------------------------------------------" << endl;
                cout << " 1) Unseen   - Extreme speed, early turn order." << endl;
                cout << " 2) Unwanted - Status application specialist." << endl;
                cout << " 3) Hatred   - High Dex: crit and dodge focus." << endl;
                cout << "------------------------------------------------------" << endl;
                cout << " 0) Back" << endl;
                cout << "------------------------------------------------------" << endl;
                cout << " Input: ";
                cin >> schoolChoice;
                if(schoolChoice == 0){

                }
                else if(schoolChoice == 1){
                    //Player.setSchool("Unseen");
                    player.setClassSchool("Unseen");
                    classSchoolDone = 0;
                    
                }
                else if(schoolChoice == 2){
                    //Player.setSchool("Unwanted");
                    player.setClassSchool("Unwanted");
                    classSchoolDone = 0;
                }
                else if(schoolChoice == 3){
                    //Player.setSchool("Hatred");
                    player.setClassSchool("Hatred");
                    classSchoolDone = 0;
                }
            }
            else if(classChoice == 4){
                //Player.setClass("Tank");
                player.setClass("Tank");
                cout << "------------------------------------------------------" << endl;
                cout << " 1) Wall      - Physical defense specialist." << endl;
                cout << " 2) Mysteries - Elemental defense specialist." << endl;
                cout << " 3) Protector - Balanced defenses." << endl;
                cout << "------------------------------------------------------" << endl;
                cout << " 0) Back" << endl;
                cout << "------------------------------------------------------" << endl;
                cout << " Input: ";
                cin >> schoolChoice;
                if(schoolChoice == 0){
                    
                }
                else if(schoolChoice == 1){
                    //Player.setSchool("Wall");
                    player.setClassSchool("Wall");
                    classSchoolDone = 0;
                    
                }
                else if(schoolChoice == 2){
                    //Player.setSchool("Mysteries");
                    player.setClassSchool("Mysteries");
                    classSchoolDone = 0;
                }
                else if(schoolChoice == 3){
                    //Player.setSchool("Protector");
                    player.setClassSchool("Protector");
                    classSchoolDone = 0;
                }
            }else{
                cout << "invalid input" << endl;
            }


        }while(classSchoolDone != 0);
        //Have the confirm screen here / or go back
        //cout << "test / complete" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " Confirm Entry to the Dungeon" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " You have chosen:" << endl;
        cout << "   Class : " << player.getClass() << endl;
        cout << "   School: " << player.getClassSchool() << endl;
        cout << endl;
        cout << " Enter the dungeon?" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " 0) Yes, begin Floor 1" << endl;
        cout << " 1) No, change my choices" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " Input: ";
        cin >> begin;
    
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
        begin = 0;
    }else{
        cout << "invalid input" << endl;
        
    }
    } while(begin != 0);
    cout << endl;
    
    //Here we are going to do a bunch of if else's to set the stats of the user
    if(player.getClass() == "Swordsman"){
        if(player.getClassSchool() == "Strength"){

        }
        else if(player.getClassSchool() == "Agility"){

        }
        else if(player.getClassSchool() == "Balance"){

        }
    }else if(player.getClass() == "Mage"){
        if(player.getClassSchool() == "redAndPurple"){

        }
        else if(player.getClassSchool() == "blueAndBrown"){

        }
        else if(player.getClassSchool() == "change"){

        }
        


    }else if(player.getClass() == "Assassin"){
        if(player.getClassSchool() == "Unseen"){

        }
        else if(player.getClassSchool() == "Unwanted"){

        }
        else if(player.getClassSchool() == "Hatred"){

        }
    }else if(player.getClass() == "Tank"){
        if(player.getClassSchool() == "Wall"){

        }
        else if(player.getClassSchool() == "Mysteries"){

        }
        else if(player.getClassSchool() == "Protector"){

        }
    }



    //Next screen View the Dungeon screen (in which the user can select where they want to go then do a do while loop to make sure we check to see if we had beaten the dungeon)
    
    bool dungeonWon = 0;
    Dungeon dungeon = Dungeon(1); // 1 floor for now
    dungeon.generateDungeon(3,3,player); // 3x3 for now
    
    //implement a battle prompt screen / entry if a screen
    do{
        dungeon.printFloor(player);
        cin >> userInput;

    }while(dungeonWon = 0);
    




    /*
    //NOW WE WILL DO THE BEGIN GAME PART
    Player player = Player();
    Dungeon dungeon = Dungeon(1); // 1 floor for now
    dungeon.generateDungeon(3,3,player); // 3x3 for now
    //Assuming that minibosses are on treasure tiles and bosses are on portal tiles
    dungeon.printFloor(player);
    */

    return 0; 
}