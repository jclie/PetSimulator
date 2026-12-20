/* 
    Class Declaration File
    Author: Julie Tong
    Date: 09/20/25
*/

#ifndef PETSIM_H // prevents multiple inclusions of header file
#define PETSIM_H

#include <string> // enables string class

class PetSim {
    private:
    int hungerLvl; // hunger level
    int boredomLvl; // boredom level
    std::string petName; // pet name    

    // calculates mood based on hunger and boredom levels
    int PetMood() const;

    // simulates time by increasing hunger and bordeom
    void PassTime(int t = 1);

    public:
    // constructor initializing variables
    PetSim(int hunger, int boredom, const std::string& petName);

    // setters
    void setHunger(int hunger);
    void setBoredom(int boredom);
    void setName(const std::string& name);

    // getters
    int getHunger() const;
    int getBoredom() const;
    std::string getName() const;
    
    // lets the pet express its mood
    void Talk();

    // feeds the pet to reduce hunger
    void FeedPet(int food = 4);

    // lets the pet play to reduce boredom
    void Play(int fun = 4);

    // displays current pet behavior based on stats
    void DisplayPetBehavior();

    // main game loop
    void Menu();
};
#endif