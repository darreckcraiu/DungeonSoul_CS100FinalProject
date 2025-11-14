
#include <iostream>

// bring std names (cout, endl) into the global namespace
using namespace std;

struct PlayerStats{

    string userClass = "";
    string userSchool = "";
   
    int health = 0; //Health - (the only main stat not made up of specific stats, it is a basic health stat)

    int pierceRes = 0; //Pierce resistance -  how much a character resists pierce damage makes up Physical defense        
    int bluntRes = 0; //Blunt resistance - how much a character resists blunt damage makes up Physical defense
    int slashRes = 0; //Slash resistance - how much a character resists slash damage makes up Physical defense
        
    int strength = 0; //Strength - physical damage modifier makes up Vigor    
    int stamina = 0; //Stamina - determines how many actions a character can take makes up Vigor
    
        
    int fireRes = 0; //Fire resistance - how much a character resists fire damage makes up Magical defence    
    int waterRes = 0; //Water resistance - how much a character resists water damage makes up Magical defence
    int earthRes = 0; //Earth resistance - how much a character resists earth damage makes up Magical defence
    int windRes = 0; //Wind resistance - how much a character resists wind damage makes up Magical defence
    int lightRes = 0; //Lightning resistance - how much a character resists lightning damage makes up Magical defence
        
    int fireAff = 0; //Fire affinity - fire damage modifier   makes up Magical power  
    int waterAff = 0; //Water affinity - water damage modifier makes up Magical power
    int earthAff = 0; //Earth affinity - earth damage modifier makes up Magical power
    int windAff = 0; //Wind affinity - wind damage modifier makes up Magical power
    int lightAff = 0; //Lightning affinity - lightning damage modifier makes up Magical power
        
    int poisonRes = 0; //Poison resistance - determines how much damage poison does and over how many turns makes up Immunity
    int paralyRes = 0; //Paralysis resistance - determines how much paralysis affects and over how many turns makes up Immunity
    int sleepRes = 0; //Sleep resistance -  determines how much sleep affects and over how many turns makes up Immunity
    int statRes = 0; //Stat resistance - determines how much stats are lowered by stat debuffs and over how many turns makes up Immunity
    
        
    int dexterity = 0; //Dexterity - determines crit chance, dodge chance and certain attack modifiers makes up agility
    int speed = 0; //Speed - determines turn order and dodge chance (higher speed means higher turn order priority and potentially multiple turns in a row) makes up agility

        
    //getters
    int getHealth() const{
        return health;
    }
    int getPhysDef() const{
        return (pierceRes + bluntRes + slashRes) / 3;
    }
    int getVigor() const{
        return (strength + stamina) / 2;
    }
    int getMagicDef() const{
        return (fireRes + waterRes + earthRes + windRes + lightRes) / 5;
    }
    int getMagicPow() const{
        return (fireAff + waterAff + earthAff + windAff + lightAff) / 5;
    }
    int getImmunity() const{
        return (poisonRes + paralyRes + sleepRes + statRes) / 4;
    }
    int getAgility() const{
        return (dexterity + speed) / 2;
    }
    string getClass() const{
        return userClass;
    }
    string getSchool() const{
        return userSchool;
    }
    
    //Setters
    void setClass(string classIn){
        userClass = classIn;
   }
    void setSchool(string schoolIn){
        userSchool = schoolIn;
   }
    void setHealth(int healthIn)  {
        health = healthIn;
    }
    void setPhysDef(int pRes, int bRes, int sRes)  {
        pierceRes = pRes;
        bluntRes = bRes;
        slashRes = sRes;
    }
    void setVigor(int strengthIn, int staminaIn)  {
        strength = strengthIn;
        stamina = staminaIn;
    }
    void setMagicDef(int fI ,int waI ,int eI ,int wI ,int lI)  {
        fireRes = fI;
        waterRes = waI;
        earthRes = eI;
        windRes = wI;
        lightRes = lI;
    }
    void setMagicPow(int fI ,int waI ,int eI ,int wI ,int lI) {
        fireAff = fI;
        waterAff = waI;
        earthAff = eI;
        windAff = wI;
        lightAff = lI;
    }
    void setImmunity(int pI, int paI, int sI, int stI)  {
        poisonRes = pI;
        paralyRes = paI;
        sleepRes = sI;
        statRes = stI;
    }
    void setAgility(int dI, int sI)  {
        dexterity = dI;
        speed = sI;
    }

       

    //Dodge:
    //Full dodge chance is determined by ((dexterity stat+speed stat)/100)% rounded up so someone with 5 speed and dexterity has 0.1% full dodge chance
    //Full dodge chance cannot be raised above 10%, any extra speed and dexterity will not impact full dodge chance
    //A full dodge sets all damage taken from an attack to 0

    double getFullDodgeChance() const {
        // ((dex + speed) / 100)%  = (dex + speed) / 10000 as fraction
        //double rate = (dexterity + speed) / 10000.0;
        //double rate = getAgility() / 10000.0;
        if ((getAgility() * 2) / 10000.0 > .10){
            return .10;
        }
        return (getAgility() * 2) / 10000.0;
    }

    //Partial dodge chance is determined by (dexterity stat + (speed stat/2))/10)%  rounded up, so someone with 5 speed and 5 dexterity would have a 0.75% partial dodge chance
    //Partial dodge chance has no cap and could theoretically be brought all the way up to 100%, however anything above 100% is set back to 100%
    //A partial dodge reduces damage taken by 20%, but has no impact on status buildup and reduces damage from the next physical attack by 10%


    // Partial dodge chance as a fraction (0.0 - 1.0)
    double getPartialDodgeChance() const {
        // ((dex + speed/2) / 10)% = (dex + speed/2) / 1000 as fraction
        //double rate = (dexterity + speed / 2.0) / 1000.0;
        // can go up to 100%, anything above is set back to 100%

       // return min((getAgility() / 2.0) / 100.0, 1.0);
    
        //double rate = (getAgility() /2.0) / 1000.0;
        if ((getAgility()) / 1000.0 > 1.0){
            return 1.0;
        }
        return (getAgility()) / 1000.0;
    }
    
    

    //get crit rate
    double getCritRate() const {
        // ((dex / 10) %)  = dex / 1000 as a fraction
        // cap at 25% (0.25)
        //double rate = dexterity / 1000.0;
        //return min((dexterity / 10.0) / 1000, 0.25);
     
         if (dexterity / 1000.0 > .25){
            return .25;
        }

        return dexterity / 1000.0;

    }


};



/*
other stat calc that does not fall under user stats

    Single type damage is determined by (base weapon/spell damage)+(modifier) - (specific resistances)
    Ex: a sword with base 10 slash damage that is swung by someone with 5 strength against someone with 10 slash resistance is (10)+(5)-(10) resulting in 5 damage taken

    Multi-type damage is determined by (base weapon/spell damage)+(modifiers) - (related resistances added together) 
    Ex: a flame-sword with base 10 slash damage and 10 fire damage swung by someone with 5 strength and 5 fire affinity against someone with 10 slash resistance and 10 fire resistance is (10+10)+(5+5)-(10+10) resulting in 10 damage taken

        Status and healing:
    Status spells and healing spells do set amounts of status and healing respectively. There is no stat that increases their potency

*/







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

    //NOW WE WILL DO THE BEGIN GAME PART



    return 0; 
}

