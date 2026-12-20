/* 
    Main Class File
    Author: Julie Tong
    Date: 09/20/25
*/

#include "PetSim.h"
#include <iostream>

using namespace std;

int main() {
    std::string petName;
    int hunger, boredom;

    cout << "-----Welcome to Pet Simulator!-----" << endl;

    // get pet name
    cout << "\nEnter a name for your pet: " << endl;
    cin >> petName;

    // get starting hunger
    cout << "\nEnter starting hunger level (0 - 100): ";
    cin >> hunger;

    // get starting boredom
    cout << "\nEnter starting boredom level (0 - 100): ";
    cin >> boredom;

    // Create a PetSim object with given values
    PetSim myPet(hunger, boredom, petName);

    // Start the game menu
    myPet.Menu();

    return 0;
}