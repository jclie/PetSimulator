/* 
    Class Implementation File
    Author: Julie Tong
    Date: 09/20/25
*/

#include "PetSim.h"
#include <iostream>

using namespace std;

// constructor
PetSim::PetSim(int hunger, int boredom, const string& name) {
    setHunger(hunger);
    setBoredom(boredom);
    setName(name);

    cout << "Pet was created! \n Name:" << name << 
    "\n Hunger: " << hungerLvl << 
    "\n Boredom: " << boredomLvl << endl;
}

// setters
void PetSim::setHunger(int hunger) {
    if(hunger < 0) {
        hungerLvl = 0;
    } else if(hunger > 100) {
        hungerLvl = 100;
    } else {
        hungerLvl = hunger;
    }
}

void PetSim::setBoredom(int boredom) {
    if(boredom < 0) {
        boredomLvl = 0;
    } else if(boredom > 100) {
        boredomLvl = 100;
    } else {
        boredomLvl = boredom;
    }
}

void PetSim::setName(const string& name) {
    petName = name;
}

// getters
int PetSim::getHunger() const {
    return hungerLvl;
}

int PetSim::getBoredom() const {
    return boredomLvl;
}

string PetSim::getName() const {
    return petName;
}

// private functions
int PetSim::PetMood() const {
    return hungerLvl + boredomLvl;
}

void PetSim::PassTime(int delta) {
    hungerLvl += delta;
    boredomLvl += delta;

    if(hungerLvl > 100) {
        hungerLvl = 100;
    }

    if(boredomLvl > 100) {
        boredomLvl = 100;
    }
}

// public functions
void PetSim::Talk() {
    cout << petName << "says: ";
    
    int mood = PetMood();
    if (mood < 7) {
        cout << "I'm feeling happy!" << endl;
    } else if (mood < 16) {
        cout << "I'm doing okay." << endl;
    } else if (mood <= 21) {
        cout << "I'm feeling fustrated" << endl;
    } else {
        cout << "I'm MAD!" << endl;
    }

    DisplayPetBehavior();
    PassTime();
}

void PetSim::FeedPet(int food) {
    if (food > 4) {
        food = 4;
    }
    hungerLvl -= food;
    if (hungerLvl < 0) {
        hungerLvl = 0;
    }

    cout << "You fed " << petName << ". Hunger level decreased!" << endl;

    DisplayPetBehavior();
    PassTime();
}

void PetSim::Play(int play) {
    if(play > 4) {
        play = 4;
    }
    boredomLvl -= play;
    if(boredomLvl < 0) {
        boredomLvl = 0;
    }

    cout << "\nYou played with " << petName << ". Boredom level decreased!" << endl;

    DisplayPetBehavior();
    PassTime();
}

void PetSim::DisplayPetBehavior() {
    cout << "Current Stats: \nHunger: " << hungerLvl
         << "\nBoredom: " << boredomLvl << endl;

    // Hunger analysis
    if (hungerLvl < 3) {
        cout << petName << " is not hungry." << endl;
    } else if (hungerLvl <= 11) {
        cout << petName << " is moderately hungry." << endl;
    } else {
        cout << petName << " is VERY hungry!" << endl;
    }

    // Boredom analysis
    if (boredomLvl < 3) {
        cout << petName << " is not bored." << endl;
    } else if (boredomLvl <= 11) {
        cout << petName << " is slightly bored." << endl;
    } else {
        cout << petName << " is very bored!" << endl;
    }
}

void PetSim::Menu() {
    enum Choices {TALK = 1, FEED, PLAY, QUIT};
    int choice = 0;

    do {
        cout << "\nPET SIMULATOR MENU" << endl;
        cout << "\n1. Listent to pet" << endl;
        cout << "\n2. Feed pet" << endl;
        cout << "\n3. Play with pet" << endl;
        cout << "\n4. Quit" << endl;
        cout << "\nEnter your choice: (1, 2, 3, 4)" << endl;
        cin >> choice;

        if (!cin) { // input wasn’t a number -> clear and retry loop
            cin.clear();
            cout << "Invalid input. Please enter 1, 2, 3, or 4.\n";
            choice = 0; // keep looping
            continue;
        }

        switch (choice)
        {
        case TALK:
            Talk();
            break;
        case FEED:
            FeedPet();
            break;
        case PLAY:
            Play();
            break;
        case QUIT:
            cout << petName << "says goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice. Try again." << endl;
            break;
        }
    } while (choice != QUIT);
}