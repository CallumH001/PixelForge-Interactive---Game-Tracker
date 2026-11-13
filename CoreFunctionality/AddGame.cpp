//AddGame.cpp
//This function outputs the Add game screen and then takes a user input, this user input is then passed onto the csv controller

#include "../GameStorage.h"
#include "../ExternalFiles/csvController.h"
#include <iostream>
#include <string>
using namespace std;

string GameStorage::addGame() {

        string gameName = "";
        cout << R"(
========================================
Adding new game…
========================================
Please enter the name of the game to add:
)";
        cin.ignore(); //Prevents the getline from reading the \n from the previous input and ensures the user input is read correctly
        getline(cin,gameName);

        csvController::write(gameName); //Pass user input to the csv controller
        cout << "======================================== \n";
        cout << gameName << " Added.\n";
        cout << "========================================\n";

        return gameName;
}