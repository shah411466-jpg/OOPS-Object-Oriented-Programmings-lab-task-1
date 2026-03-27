#include <iostream>
using namespace std;

class Hero {
protected:
    string name;
    string type;
    int health;
    double power;
    int experience;

public:
    
    Hero(string name, string type, int health, double power, int experience) {
       this-> name = name;
       this-> type = type;
       this-> health = health;
       this->  power = power;
       this-> experience = experience;
    }

    void showGameMessage() {
        cout << "\n___________________________________\n";
        cout << " Welcome to the Fantasy Battle Arena!\n";
        cout << " Each hero attacks and defends uniquely.\n";
        cout << "_____________________________________\n\n";
    }


    void showBasicInfo() {
        cout << "Name: " <<name<<endl;
        cout << "Type: " <<type<<endl;
        cout << "Health: " <<health<<endl;
        cout << "Power: " <<power<<endl;
        cout << "Experience: " <<experience<<endl;
    }

    virtual double attack() = 0;
    virtual double defend() = 0;
};
class Warrior : public Hero {
private:
    string weapon;
    int armor;
    double rage;

public:
    Warrior(string name, string type, int health, double power, int experience,  string weapon, int armor, double rage)
        : Hero(name, type, health, power, experience) {
         this-> weapon = weapon;
         this-> armor = armor;
         this-> rage = rage;
    }

    void showInfo() {
        cout << "\n___ Warrior Profile ___\n";
        showBasicInfo();
        cout << "Weapon: " <<weapon<<endl;
        cout << "Armor: " <<armor<<endl;
        cout << "Rage: " <<rage<<endl;
    }

    double attack() {
        return power * rage + experience * 0.5;
    }

    double defend() {
        return armor * 1.5 + health * 0.2;
    }
};
class Mage : public Hero {
private:
    string spell;
    int mana;
    double multiplier;

public:
    Mage(string name, string type, int health, double power, int experience, string spell, int mana, double multiplier)
        : Hero(name, type, health, power, experience) {
       this->spell = spell;
       this->mana = mana;
       this->multiplier = multiplier;
    }

    void showInfo() {
        cout << "\n___ Mage Profile ___\n";
        showBasicInfo();
        cout << "Spell: " <<spell<<endl;
        cout << "Mana: " <<mana<<endl;
        cout << "Magic Multiplier: " <<multiplier<<endl;
    }

    double attack() {
        return power * multiplier + mana * 0.8;
    }

    double defend() {
        return mana * 0.5 + health * 0.3;
    }
};
class Archer : public Hero {
private:
    string bow;
    int arrows;
    double accuracy;

public:
    Archer(string name, string type, int health, double power, int experience, string bow, int arrowq, double accuracy)
        : Hero(name, type, health, power, experience) {
        this->bow = bow;
        this->arrows = arrows;
        this->accuracy = accuracy;
    }

    void showInfo() {
        cout << "\n___ Archer Profile ___\n";
        showBasicInfo();
        cout << "Bow Type: " <<bow<<endl;
        cout << "Arrows: " <<arrows<<endl;
        cout << "Accuracy: " <<accuracy<<endl;
    }

    double attack() {
        return power * accuracy + arrows * 0.3;
    }

    double defend() {
        return accuracy * 50 + health * 0.1;
    }
};
int main() {

    
    Warrior w("Thor", "warrior",120, 80, 50, "Axe", 70, 1.5);
    Mage m("Merlin","mage" ,90, 70, 60, "Fireball", 100, 2.0);
    Archer a("Legolas", "archer",100, 75, 55, "Longbow", 60, 0.9);
    
    w.showGameMessage();
    w.showInfo();
    m.showInfo();
    a.showInfo();

    double wAttack=  w.attack();
    double mAttack=m.attack();
    double aAttack=a.attack();

    cout << "\n_____ Battle Results ____\n";

    cout << "\nWarrior Attack: " << wAttack;
    cout << "\nWarrior Defense: " << w.defend() << endl;

    cout << "\nMage Attack: " << mAttack;
    cout << "\nMage Defense: " << m.defend() << endl;

    cout << "\nArcher Attack: " << aAttack;
    cout << "\nArcher Defense: " << a.defend() << endl;
    cout << "\n___Final Comparison ___\n";

    if (wAttack > mAttack && wAttack > aAttack)
        cout << "Warrior has the highest attack power!\n";
    else if (mAttack > wAttack && mAttack > aAttack)
        cout << "Mage has the highest attack power!\n";
    else
        cout << "Archer has the highest attack power!\n";

    return 0;
}
