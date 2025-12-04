#include <iostream>
#include "../header/dungeon.h"
#include "../header/Inventory.hpp"
#include "../header/CharacterStats.h"
#include "../header/Enemy.h"
#include "../header/AIController.h"
#include <ctime>
#include <cstdlib>
// bring std names (cout, endl) into the global namespace
using namespace std;

void gameOverLoss(){
    cout << "------------------------------------------------------" << endl;
    cout << "Game Over" << endl;
    cout << "You fall in the depths of the Dungeon." << endl;
    cout << "------------------------------------------------------" << endl;
    cout << "Restart Game to Start again" << endl;
    cout << "------------------------------------------------------" << endl;

}
void trapScreen(CharacterStats& playerSSIn){
    int rC = (rand() % 100) + 1; // 1 - 100
    rC += playerSSIn.getAgility();

    if(rC <= 50){
        cout << "------------------------------------------------------" << endl; 
        cout << "Trap Tile: Bad Output" << endl;
        cout << "------------------------------------------------------" << endl;
       
    }
    else if(rC <= 75){
        cout << "------------------------------------------------------" << endl;
        cout << "Trap Tile: okay Output" << endl;
        cout << "------------------------------------------------------" << endl;
    }
    else if(rC <= 100){
        cout << "------------------------------------------------------" << endl;
        cout << "Trap Tile: Good output" << endl;
        cout << "------------------------------------------------------" << endl;
    }else{
        cout << "------------------------------------------------------" << endl;
        cout << "Trap Tile: AMAZING output" << endl;
        cout << "------------------------------------------------------" << endl;
        
    }
    cout << " 0) Continue" << endl;
    cout << "------------------------------------------------------" << endl;
    cout << " Input: ";
    char wait;
    cin >> wait;

}

void battleEncScr(CharacterStats& playerSSIn, Enemy& enemyIn, Player& playerIn, CharacterStats& enemySSIn){
    char wait;
    bool battleOver = false;
    std::vector<Enemy*> enemyList; 
    AIController goblinAI(&enemyIn, &playerIn, enemyList);

    cout << "------------------------------------------------------" << endl;
    cout << " Encounter!" << endl;
    cout << " An Enemy ambushes you! (Humanoid family)" << endl;
    //cout << " Traits: High Agility; average defenses." << endl;
    cout << "" << endl;
    cout << " What will you do?" << endl;
    cout << "------------------------------------------------------" << endl;
    cout << " 1) Fight" << endl;
    cout << " 2) Attempt to Flee (Agility check)" << endl;
    cout << " 3) Use Item" << endl;
    cout << "------------------------------------------------------" << endl;
    cout << " Input: ";
    cin >> wait;
    
    if(wait == '2'){
        int rC = (rand() % 100) + 1; // 1 - 100
        rC += playerSSIn.getAgility();
        if(rC >= 50){
            cout << "------------------------------------------------------" << endl;
            cout << "You were able to flee Let's go" << endl;
            cout << "------------------------------------------------------" << endl;
            cout << " 0) Continue" << endl;
            cout << "------------------------------------------------------" << endl;
            cout << " Input: ";
            cin >> wait;
            return;
        }
        

    }else if(wait == '3'){
        cout << "------------------------------------------------------" << endl;
        cout << " 3) Use Item Screen In progress" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " 0) Continue" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " Input: ";
        //ask about how items work
        cin >> wait;

    }
    cout << "------------------------------------------------------" << endl;
    cout << "so we fighting" << endl;
    cout << "------------------------------------------------------" << endl;
    cout << " 0) Continue" << endl;
    cout << "------------------------------------------------------" << endl;
    cout << " Input: ";
    cin >> wait;

    while(!battleOver){

        int basePlayerDmg = playerSSIn.getStrength();
        int enemyDefPart  = enemySSIn.getPhysicalDef() / 3;
        int playerDamage  = basePlayerDmg - enemyDefPart;

        if (playerDamage < 1) {
            playerDamage = 1;
        }

        int baseEnemyDmg = enemySSIn.getStrength();
        int enemyDamage  = baseEnemyDmg - playerSSIn.getPhysicalDef();
        bool playerFirst = (playerSSIn.getSpeed()  >= enemySSIn.getSpeed());
        
        if (enemyDamage < 1) {
            enemyDamage = 1;
        }
//-----------------------------------------------------------------------------------
            //enemyStats.setCurrHealth(enemyStats.getCurrHealth() - playerDamage);
        
        
         auto playerTurn = [&]() {
            cout << "------------------------------------------------------" << endl;
            cout << "Battle" << endl;
            cout << "Enemy: " << enemyIn.getEnemyType() << " HP: " << enemySSIn.getCurrHealth() << " Family: " << enemyIn.getFamily() << endl;
            cout << "You: " << playerIn.getClass() << "/" << playerIn.getClassSchool()  << " (LV "<< playerIn.getLevel() << ") " << " HP: " << playerSSIn.getCurrHealth() <<  "/" << playerSSIn.getMaxHealth() << endl;
            cout << "Actions:" << endl;
            cout << "1) Attack (Slash)     2) Skill (Need to implement)     3) Defend (+PhysDef)" << endl << "4) Special (Crit Focus)" << endl << endl;
            
            cout << "Notes: Crit chance from Dex; damage = base + mods − resistances." << endl;
            cout << "NOT BEING CARFUL MEANS FAILURE" << endl;
            cout << "------------------------------------------------------" << endl;
            cout << "Input: ";
            cin >> wait;

            if(wait == '1'){
            enemySSIn.setCurrHealth(enemySSIn.getCurrHealth() - playerDamage);
            cout << "------------------------------------------------------" << endl;
            cout << "You attack the " << enemyIn.getEnemyType()
                 << " for " << playerDamage << " damage!" << endl;
            }else if(wait == '2'){

            }
            else if(wait == '3'){
                int increasePhys = rand() % 5 + 1;
                playerSSIn.setPhysicalDef(playerSSIn.getPhysicalDef() + increasePhys); 
                 cout << "------------------------------------------------------" << endl;
                cout << "You increase phys defences by  " << increasePhys << endl;
            }
            else if(wait == '4'){

            }

            if (enemySSIn.getCurrHealth() <= 0) {
                enemySSIn.setCurrHealth(0);
                cout << "The " << enemyIn.getEnemyType() << " was defeated!" << endl;
                cout << "You gained " << enemyIn.getEXPDrop() * 15 << " EXP." << endl;
                //cout << "You Leveled UP" << endl;
                playerIn.gainEXP(enemyIn.getEXPDrop() * 15, playerSSIn);

                //Need to give the player xp
                cout << "------------------------------------------------------" << endl;
                cout << " 0) Continue" << endl;
                cout << "------------------------------------------------------" << endl;
                cout << " Input: ";
                cin >> wait;
                battleOver = true;     // enemy died
                return;
                }
        };
        auto enemyTurn = [&]() {
            if (enemySSIn.getCurrHealth() <= 0) return;  // already dead

            playerSSIn.setCurrHealth(playerSSIn.getCurrHealth() - enemyDamage);
              cout << "------------------------------------------------------" << endl;
            cout << "Enemy attacks you for " << enemyDamage << " damage!" << endl;
            if (playerSSIn.getCurrHealth() <= 0) {
                playerSSIn.setCurrHealth(0);
                gameOverLoss();
                exit(0);
            }
        };

        if (playerFirst) {
            do{
            playerTurn();
            if (battleOver) {
                continue; // player died
            }
            enemyTurn();
            if (battleOver) {
                continue; // player died
            }
            }while(playerSSIn.getCurrHealth() > 0 && enemySSIn.getCurrHealth() > 0);
        } else {
            cout << "(The enemy is faster and moves first!)" << endl;
            do{
            enemyTurn();
            if (battleOver) {
                continue; // player died
            }
            
            playerTurn();
            if (battleOver) {
                continue; // player died
            }
             }while(playerSSIn.getCurrHealth() > 0 && enemySSIn.getCurrHealth() > 0);

        }















    }

}

void screenImp(Dungeon& dungeonIn, int colIn, int rowIn, CharacterStats& playerStatIn, Player& playerIn, Enemy& enemyIn, CharacterStats& enemyStatIn){
    FloorTile* tile = dungeonIn.getCurrentFloor().getTileAt(rowIn, colIn);
    char currSymbol = tile->getSymbol();
    char wait;
    if(currSymbol == 'T'){
        //cout << "Trap Tile" << endl;
        trapScreen(playerStatIn);
    }
    else if(currSymbol == 'X'){
        //cout << "Enemy Tile" << endl;
        battleEncScr(playerStatIn, enemyIn, playerIn, enemyStatIn);
        //nOW IMPLEMENT A battle scene here 

        
    }
    else if(currSymbol == 'M'){
        cout << "TreasureTile" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " 0) Continue" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " Input: ";
        cin >> wait;
        // Now implement a trasure tile here
    }
    else if(currSymbol == 'N'){
        cout << "NPCTile" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " 0) Continue" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " Input: ";
        //need an npc to be implemented first
        cin >> wait;
    }
    else if(currSymbol == 'B'){
        cout << "PortalTile" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " 0) Continue" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " Input: ";
        cin >> wait;
        if(!dungeonIn.isLastFloor()){
            cout << "go to next floor" << endl;
            dungeonIn.goToNextFloor();
        }else{
            // go to win screen
            cout << "Last Floor" << endl;
        }
    }
    else if(currSymbol == 'O'){
        //emptyTile
        cout << "------------------------------------------------------" << endl;
        cout << "You Just found a whole lot of nothing." << endl;
        cout << "Hint: get better at the game" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " 0) Continue" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " Input: ";
        cin >> wait;
    }
    else{
         cout << "------------------------------------------------------" << endl;
        cout << "You Just found a whole lot of nothing." << endl;
        cout << "Hint: get better at the game" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " 0) Continue" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " Input: ";
        cin >> wait;
    }
    

}



int main() {

//Welcome Screen Text
    srand(time(0));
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
    
    //Player Base stats without school input and class input
        player.setLevel(1);
        player.setEXP(0);
        player.setEXPToNextLevel(100); // adjust later if needed
        CharacterStats& playerStatStruct = player.getPlayerStats();
        playerStatStruct.setMaxHealth(5);
        playerStatStruct.setCurrHealth(5);

        playerStatStruct.setStrength(4);
        playerStatStruct.setStamina(5);

        playerStatStruct.setPierceResistance(3);
        playerStatStruct.setBluntResistance(3);
        playerStatStruct.setSlashResistance(3);

        playerStatStruct.setFireResistance(3);
        playerStatStruct.setEarthResistance(5);
        playerStatStruct.setWaterResistance(3);
        playerStatStruct.setWindResistance(3);
        playerStatStruct.setLightningResistance(2);

        playerStatStruct.setFireAffinity(0);
        playerStatStruct.setEarthAffinity(0);
        playerStatStruct.setWaterAffinity(0);
        playerStatStruct.setWindAffinity(0);
        playerStatStruct.setLightningAffinity(0);

        playerStatStruct.setPoisonResistance(3);
        playerStatStruct.setSleepResistance(3);
        playerStatStruct.setParalysisResistance(3);
        playerStatStruct.setStatResistance(3);

        playerStatStruct.setMagicalPower(3);
        playerStatStruct.setMagicalDef(3);
        playerStatStruct.setImmunity(3);
        playerStatStruct.setAgility(3);
        playerStatStruct.setDexterity(3);
        playerStatStruct.setSpeed(3);

    if(player.getClass() == "Swordsman"){
        if(player.getClassSchool() == "Strength"){
            // +15: 2 HP, 5 STR, 2 STA, 2 pierce, 2 blunt, 2 slash
            playerStatStruct.setMaxHealth(playerStatStruct.getMaxHealth() + 2);
            playerStatStruct.setCurrHealth(playerStatStruct.getMaxHealth());

            playerStatStruct.setStrength(playerStatStruct.getStrength() + 5);
            playerStatStruct.setStamina(playerStatStruct.getStamina() + 2);

            playerStatStruct.setPierceResistance(playerStatStruct.getPierceResistance() + 2);
            playerStatStruct.setBluntResistance(playerStatStruct.getBluntResistance() + 2);
            playerStatStruct.setSlashResistance(playerStatStruct.getSlashResistance() + 2);


        }
        else if(player.getClassSchool() == "Agility"){
            // +15: 1 HP, 1 STR, 3 STA, 3 SPD, 3 DEX, 2 slash, 2 wind
            playerStatStruct.setMaxHealth(playerStatStruct.getMaxHealth() + 1);
            playerStatStruct.setCurrHealth(playerStatStruct.getMaxHealth());

            playerStatStruct.setStrength(playerStatStruct.getStrength() + 1);
            playerStatStruct.setStamina(playerStatStruct.getStamina() + 3);

            playerStatStruct.setSpeed(playerStatStruct.getSpeed() + 3);
            playerStatStruct.setDexterity(playerStatStruct.getDexterity() + 3);

            playerStatStruct.setSlashResistance(playerStatStruct.getSlashResistance() + 2);
            playerStatStruct.setWindResistance(playerStatStruct.getWindResistance() + 2);   
        }
        else if(player.getClassSchool() == "Balance"){
            // +15: 1 HP, 2 STR, 2 STA, +1 to each phys resist (3), +2 DEX, +2 SPD, +2 earth, +1 water
            playerStatStruct.setMaxHealth(playerStatStruct.getMaxHealth() + 1);
            playerStatStruct.setCurrHealth(playerStatStruct.getMaxHealth());

            playerStatStruct.setStrength(playerStatStruct.getStrength() + 2);
            playerStatStruct.setStamina(playerStatStruct.getStamina() + 2);

            playerStatStruct.setPierceResistance(playerStatStruct.getPierceResistance() + 1);
            playerStatStruct.setBluntResistance(playerStatStruct.getBluntResistance() + 1);
            playerStatStruct.setSlashResistance(playerStatStruct.getSlashResistance() + 1);

            playerStatStruct.setSpeed(playerStatStruct.getSpeed() + 2);
            playerStatStruct.setDexterity(playerStatStruct.getDexterity() + 2);

            playerStatStruct.setEarthResistance(playerStatStruct.getEarthResistance() + 2);
            playerStatStruct.setWaterResistance(playerStatStruct.getWaterResistance() + 1);   
        }
    }else if(player.getClass() == "Mage"){
        if(player.getClassSchool() == "redAndPurple"){
            // +15: 4 FireAff, 4 LightningAff, 2 FireRes, 2 LightningRes, 2 SPD, 1 DEX
            playerStatStruct.setFireAffinity(playerStatStruct.getFireAffinity() + 4);
            playerStatStruct.setLightningAffinity(playerStatStruct.getLightningAffinity() + 4);

            playerStatStruct.setFireResistance(playerStatStruct.getFireResistance() + 2);
            playerStatStruct.setLightningResistance(playerStatStruct.getLightningResistance() + 2);   

            playerStatStruct.setSpeed(playerStatStruct.getSpeed() + 2);
            playerStatStruct.setDexterity(playerStatStruct.getDexterity() + 1);
        }
        else if(player.getClassSchool() == "blueAndBrown"){
            // +15: 4 EarthAff, 4 WaterAff, 2 EarthRes, 2 WaterRes, 2 STA, 1 HP

            playerStatStruct.setEarthAffinity(playerStatStruct.getEarthAffinity() + 4);
            playerStatStruct.setWaterAffinity(playerStatStruct.getWaterAffinity() + 4);

            playerStatStruct.setEarthResistance(playerStatStruct.getEarthResistance() + 2);
            playerStatStruct.setWaterResistance(playerStatStruct.getWaterResistance() + 2);   

            playerStatStruct.setMaxHealth(playerStatStruct.getMaxHealth() + 1);
            playerStatStruct.setCurrHealth(playerStatStruct.getMaxHealth());

            
            playerStatStruct.setStamina(playerStatStruct.getStamina() + 2);

        }
        else if(player.getClassSchool() == "change"){
            // +15: 4 WindAff, 3 WindRes, 2 PoisonRes  2 DEX, 2 SPD, 2 STA, 

            playerStatStruct.setWindAffinity(playerStatStruct.getWindAffinity() + 4);

            playerStatStruct.setWindResistance(playerStatStruct.getWindResistance() + 3);
            playerStatStruct.setPoisonResistance(playerStatStruct.getPoisonResistance() + 2);   

            playerStatStruct.setDexterity(playerStatStruct.getDexterity() + 2);
            playerStatStruct.setSpeed(playerStatStruct.getSpeed() + 2);    
            playerStatStruct.setStamina(playerStatStruct.getStamina() + 2);
        }
        


    }else if(player.getClass() == "Assassin"){
        if(player.getClassSchool() == "Unseen"){
            // +15: 1 STR, 3 STA, 4 SPD, 4 DEX, 3 PierceRe
            
            

             playerStatStruct.setStrength(playerStatStruct.getStrength() + 1);
             playerStatStruct.setStamina(playerStatStruct.getStamina() + 3);
             playerStatStruct.setSpeed(playerStatStruct.getSpeed() + 4);  
             playerStatStruct.setDexterity(playerStatStruct.getDexterity() + 4);
             playerStatStruct.setPierceResistance(playerStatStruct.getPierceResistance() + 3);




        }
        else if(player.getClassSchool() == "Unwanted"){
            // +15: 2 STA, 3 PoisonRes, 3 SleepRes, 3 ParalysisRes, 2 StatRes, 2 DEX

            playerStatStruct.setStamina(playerStatStruct.getStamina() + 2);
            playerStatStruct.setPoisonResistance(playerStatStruct.getPoisonResistance() + 3);
            playerStatStruct.setSleepResistance(playerStatStruct.getSleepResistance() + 3);
            playerStatStruct.setParalysisResistance(playerStatStruct.getParalysisResistance() + 3);
            playerStatStruct.setStatResistance(playerStatStruct.getStatResistance() + 2);
            playerStatStruct.setDexterity(playerStatStruct.getDexterity() + 2);

        }   
        else if(player.getClassSchool() == "Hatred"){
            // +15: 3 STR, 2 STA, 4 DEX, 3 SPD, 3 SlashRes
            playerStatStruct.setStrength(playerStatStruct.getStrength() + 3);
            playerStatStruct.setStamina(playerStatStruct.getStamina() + 2);
            playerStatStruct.setDexterity(playerStatStruct.getDexterity() + 4);
            playerStatStruct.setSpeed(playerStatStruct.getSpeed() + 3);  
            playerStatStruct.setSlashResistance(playerStatStruct.getSlashResistance() + 3);
           


        }




    }else if(player.getClass() == "Tank"){
        if(player.getClassSchool() == "Wall"){
            // +15: 4 HP, 3 STA, 2 STR, 2 pierce, 2 blunt, 2 slash
            playerStatStruct.setMaxHealth(playerStatStruct.getMaxHealth() + 4);
            playerStatStruct.setCurrHealth(playerStatStruct.getMaxHealth());

            playerStatStruct.setStrength(playerStatStruct.getStrength() + 2);
            playerStatStruct.setStamina(playerStatStruct.getStamina() + 3);

            playerStatStruct.setPierceResistance(playerStatStruct.getPierceResistance() + 2);
            playerStatStruct.setBluntResistance(playerStatStruct.getBluntResistance() + 2);
            playerStatStruct.setSlashResistance(playerStatStruct.getSlashResistance() + 2);
        }
        else if(player.getClassSchool() == "Mysteries"){
            // +15: 2 HP, 2 STA, 3 FireRes, 3 EarthRes, 3 WaterRes, 2 LightningRes
            playerStatStruct.setMaxHealth(playerStatStruct.getMaxHealth() + 2);
            playerStatStruct.setCurrHealth(playerStatStruct.getMaxHealth());

            playerStatStruct.setEarthResistance(playerStatStruct.getEarthResistance() + 3);
            playerStatStruct.setWaterResistance(playerStatStruct.getWaterResistance() + 3);   
            playerStatStruct.setFireResistance(playerStatStruct.getFireResistance() + 3);
            playerStatStruct.setLightningResistance(playerStatStruct.getLightningResistance() + 2);  

            playerStatStruct.setStamina(playerStatStruct.getStamina() + 2);
        }
        else if(player.getClassSchool() == "Protector"){
            // +15: 3 HP, 2 STR, 2 STA, 2 pierce, 2 slash, 2 earth, 2 water
            playerStatStruct.setMaxHealth(playerStatStruct.getMaxHealth() + 3);
            playerStatStruct.setCurrHealth(playerStatStruct.getMaxHealth());

            playerStatStruct.setStrength(playerStatStruct.getStrength() + 2);
            playerStatStruct.setStamina(playerStatStruct.getStamina() + 2);

            playerStatStruct.setPierceResistance(playerStatStruct.getPierceResistance() + 2);
            playerStatStruct.setSlashResistance(playerStatStruct.getSlashResistance() + 2);

            playerStatStruct.setWaterResistance(playerStatStruct.getWaterResistance() + 2);   
        }
    }
    //Make sure those combined stats are proper
        playerStatStruct.setVigor(playerStatStruct.getStrength() + playerStatStruct.getStamina());
        playerStatStruct.setPhysicalDef(playerStatStruct.getPierceResistance() + playerStatStruct.getBluntResistance() + playerStatStruct.getSlashResistance());
        int tempSum = playerStatStruct.getFireResistance() + playerStatStruct.getEarthResistance() + playerStatStruct.getWaterResistance() + playerStatStruct.getWindResistance() + playerStatStruct.getLightningResistance();
        playerStatStruct.setMagicalDef(tempSum / 5);
        tempSum = playerStatStruct.getPoisonResistance() + playerStatStruct.getSleepResistance() + playerStatStruct.getParalysisResistance() + playerStatStruct.getStatResistance();
        playerStatStruct.setImmunity(tempSum / 4);
        playerStatStruct.setAgility((playerStatStruct.getDexterity() + playerStatStruct.getSpeed() ) / 2);
        tempSum = playerStatStruct.getFireAffinity() + playerStatStruct.getEarthAffinity() + playerStatStruct.getWaterAffinity() + playerStatStruct.getWindAffinity() + playerStatStruct.getLightningAffinity();
        playerStatStruct.setMagicalPower(tempSum / 2);
    

    //Next screen View the Dungeon screen (in which the user can select where they want to go then do a do while loop to make sure we check to see if we had beaten the dungeon)
    
    bool dungeonWon = 0;
    
    Dungeon dungeon = Dungeon(5);
    dungeon.generateDungeon(9,9,player);
    Inventory playerInventory = (3,3);
    
    char userInChar;
    
    //Goblin enemy stats
    CharacterStats goblinStats;
    goblinStats.setMaxHealth(8);
    goblinStats.setCurrHealth(8);
    goblinStats.setPhysicalDef(4);
    goblinStats.setVigor(4);
    goblinStats.setMagicalDef(3);
    goblinStats.setMagicalPower(2);
    goblinStats.setImmunity(2);
    goblinStats.setAgility(7);
    goblinStats.setStrength(5);
    goblinStats.setStamina(2);
    goblinStats.setSpeed(30);

    std::vector<int> goblinGrowth(29,0);
    Enemy goblin("Humanoid", 10, "Goblin", false, false, 1, goblinGrowth, goblinStats);

    



    do{
        //dungeon.printFloor(player);
        cout << "------------------------------------------------------" << endl;
        cout << "Floor " << dungeon.getCurrentFloorIndex() << ": " << endl;
        cout << "" << endl;
        cout << " Mini-Map (9x13) — @=You, X=Battle, M=Mini-boss, B=Boss" << endl;
        cout << " O=Empty, N=NPC, T=Trap, #=Wall" << endl;
        cout << "" << endl;
        for(int i = 0; i < dungeon.getCurrentFloor().getHeight(); i++){
            if(i == 0){
                cout << "│   x→   0 ";
                for(int k = 1; k < dungeon.getCurrentFloor().getWidth(); k++){
                    cout << k << " ";
                }
                cout << endl << "│ y=0    ";
            }else{
                cout << endl << "│ y=" << i << "    ";
            }
            for(int j = 0; j < dungeon.getCurrentFloor().getWidth(); j++){
                if(player.getX() == j && player.getY() == i){
                    cout << "@ ";
                }else{
                    cout << dungeon.getCurrentFloor().getTileAt(i,j)->getSymbol() << " ";
                }
            }
        }
        cout << endl;
        cout << "" << endl;
        //cout << " Status: HP " << "" << " | Vigor " << "" << " | PhysDef " << 8 << " | MagDef " << " | Agility"  << "" << endl;
        //cout << "         Immunity "<< ""<< " | Magic " << "" << " | Inventory: " << "" << endl;
        cout << " ------------------------------------------------------" << endl;
        cout << " Movement:" << endl;
        cout << "  w) Up   s) Down   a) Left   d) Right" << endl;
        cout << "" << endl;
        cout << "  E) Open Inventory         Q) View Character            P) Pause/Save             L) Leave Game" << endl;
        cout << "------------------------------------------------------" << endl;
        cout << " Input: ";

        cin >> userInChar;
        userInChar = toupper(userInChar);
        if(userInChar == 'E'){
            //E) Open Inventory
            playerInventory.printInventory();
            cin >> userInChar;
            if(userInChar == 'a'){
                //implement Use Item Screen
                cout << "Not Implemented yet Use Item Screen place holder" << endl;
            }else if(userInChar == 'b'){
                 //implement Use Equip/Unequip Armor Screen
                 cout << "Not Implemented yet Use Equip/Unequip Armor Screen place holder" << endl;

            }else{

            }

            


            

        }else if(userInChar == 'Q'){
            //Q) View Character
            
            cout << "------------------------------------------------------" << endl;
            cout << " Character Sheet (Detailed)" << endl;
            cout << " Class/School: " << player.getClass() << "/" << player.getClassSchool() << " Level: " << player.getLevel() << endl;
            cout << " Main Stats:" << endl;
            cout << " - Health: " << playerStatStruct.getCurrHealth() << "/" << playerStatStruct.getMaxHealth() << endl;
            cout << " - Physical Def: " << playerStatStruct.getPhysicalDef() << " (Pierce " << playerStatStruct.getPierceResistance() << " | Blunt " << playerStatStruct.getBluntResistance()  << " | Slash " << playerStatStruct.getSlashResistance() << ")" << endl;
            cout << " - Vigor: " << playerStatStruct.getVigor() << " (Strength " << playerStatStruct.getStrength() << " | Stamina " << playerStatStruct.getStamina() << ")" << endl;
            cout << " - Magical Def: " << playerStatStruct.getMagicalDef() << " (Fire " << playerStatStruct.getFireResistance() << " | Water " << playerStatStruct.getWaterResistance() << " | Earth " << playerStatStruct.getEarthResistance() << " | Wind " << playerStatStruct.getWindResistance() << " | Lightning " << playerStatStruct.getLightningResistance() << ")"<< endl; 
            cout << " - Magical Power: " << playerStatStruct.getMagicalPower() << " (FireAff " << playerStatStruct.getFireAffinity() << " | WaterAff " << playerStatStruct.getWaterAffinity() << " | EarthAff " << playerStatStruct.getEarthAffinity() << " | WindAff " << playerStatStruct.getWindAffinity() << " | LightningAff " << playerStatStruct.getLightningAffinity() << ")"<< endl; 
            cout << " - Immunity: " << playerStatStruct.getImmunity() << " (Poison " << playerStatStruct.getPoisonResistance() << " | Paralysis " << playerStatStruct.getParalysisResistance() << " | Sleep " << playerStatStruct.getSleepResistance() << " | StatRes " << playerStatStruct.getStatResistance() << ")"<< endl;
            cout << " - Agility: " << playerStatStruct.getAgility() << " (Dex " << playerStatStruct.getDexterity() << " | Speed " << playerStatStruct.getSpeed() << ")" << endl;

            cout << " Crit chance = ceil(Dex/10)%" << endl;
            cout << " Full Dodge = ceil((Dex+Speed)/100)%" << endl;
            cout << " Partial Dodge = ceil((Dex + Speed/2)/10)%" << endl;
            cout << "" << endl;
            cout << "------------------------------------------------------" << endl;
            cout << " 0) Back" << endl;
            cout << "" << endl;
            cout << "------------------------------------------------------" << endl;
            cout << " Input: ";

            cin >> userInChar;
            

            


        }
        else if(userInChar == 'P'){
            //P) Pause/Save
            cout << "------------------------------------------------------" << endl;
            cout << "               Game Paused" << endl;
            cout << "   Enter Any Key to get back to the fun" << endl;
            cout << "------------------------------------------------------" << endl;
            cout << " Input: ";
            cin >> userInChar;

        }else if(userInChar == 'L'){
            dungeonWon = 1;
        }else if(userInChar == 'W'){
            if(dungeon.getCurrentFloor().isValidTile(player.getX(),player.getY() - 1)){
                if(dungeon.getCurrentFloor().getTileAt(player.getX(),player.getY() - 1)->isWalkable()){
                    player.setPosition(player.getX(),player.getY() - 1);


                    screenImp(dungeon, player.getX(), player.getY(), playerStatStruct, player, goblin, goblinStats);
                    screenImp(dungeon, player.getX(), player.getY(), playerStatStruct, player);
                    if(dungeon.getCurrentFloor().getTileAt(player.getY(), player.getX())->getSymbol() != 'B'){
                    dungeon.getCurrentFloor().setTileEmpty(player.getX(),player.getY());
                    }
                }else{
                    cout << "Can't go there" << endl;
                }
            }else{
                cout << "Invalid Tile" << endl;
            }
        }else if(userInChar == 'A'){
            if(dungeon.getCurrentFloor().isValidTile(player.getX() - 1,player.getY())){
                if(dungeon.getCurrentFloor().getTileAt(player.getX() - 1,player.getY())->isWalkable()){
                    player.setPosition(player.getX() - 1,player.getY());

                    screenImp(dungeon, player.getX(), player.getY(), playerStatStruct, player, goblin, goblinStats);
                    screenImp(dungeon, player.getX(), player.getY(), playerStatStruct, player);
                    if(dungeon.getCurrentFloor().getTileAt(player.getY(), player.getX())->getSymbol() != 'B'){
                    dungeon.getCurrentFloor().setTileEmpty(player.getX(),player.getY());
                    }
                }else{
                    cout << "Can't go there" << endl;
                }
            }else{
                cout << "Invalid Tile" << endl;
            }
        }else if(userInChar == 'S'){
            if(dungeon.getCurrentFloor().isValidTile(player.getX(),player.getY() + 1)){
                if(dungeon.getCurrentFloor().getTileAt(player.getX(),player.getY() + 1)->isWalkable()){
                    player.setPosition(player.getX(),player.getY() + 1);


                    screenImp(dungeon, player.getX(), player.getY(), playerStatStruct, player, goblin, goblinStats);
                    screenImp(dungeon, player.getX(), player.getY(), playerStatStruct, player);
                    if(dungeon.getCurrentFloor().getTileAt(player.getY(), player.getX())->getSymbol() != 'B'){
                    dungeon.getCurrentFloor().setTileEmpty(player.getX(),player.getY());
                    }
                }else{
                    cout << "Can't go there" << endl;
                }
            }else{
                cout << "Invalid Tile" << endl;
            }
        }else if(userInChar == 'D'){
            if(dungeon.getCurrentFloor().isValidTile(player.getX() + 1,player.getY())){
                if(dungeon.getCurrentFloor().getTileAt(player.getX() + 1,player.getY())->isWalkable()){
                    player.setPosition(player.getX() + 1,player.getY());


                    screenImp(dungeon, player.getX(), player.getY(), playerStatStruct, player, goblin, goblinStats);
                    screenImp(dungeon, player.getX(), player.getY(), playerStatStruct, player);

                    if(dungeon.getCurrentFloor().getTileAt(player.getY(), player.getX())->getSymbol() != 'B'){
                    dungeon.getCurrentFloor().setTileEmpty(player.getX(),player.getY());
                    }
                    
                }else{
                    cout << "Can't go there" << endl;
                }
            }else{
                cout << "Invalid Tile" << endl;
            }
        }else{
            cout << "Invalid Input" << endl;
        }
    }while(dungeonWon == 0);
    
//Need to figure out how to check to see if the userInput would result in which square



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