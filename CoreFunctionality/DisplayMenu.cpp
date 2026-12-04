//DisplayMenu.cpp

#include "../GameStorage.h"
#include <iostream>
#include <string>
using namespace std;

//Display menu presents the user with options allowing them to select what they want to do with the game tracker.
int GameStorage::displayMenu() {

    //Variable to store the user selection
    int selection = 0;

    //User interface
    cout << R"(
=================================================================
PixelForge Interactive - Game Collection Tracker
=================================================================
0. End Program
1. Add a new game
2. View game library
3. Search for a game
4. Update game information
5. Remove a game from the collection

Please enter your selection:
)";

//Assignes the user input to selection
cin >> selection; 

    //Returns what the user has selected
    return selection;
}