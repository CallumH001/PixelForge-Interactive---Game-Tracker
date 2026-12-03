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
        cin.ignore(); //Prevents the getline from reading the previous output as an input

        bool length = true;
        while (length){
                getline(cin,gameName); // getline takes text currently on the latest terminal line and assigns it to gameName
                if (gameName.length() <= 30){
                     length = false   ;
                }
                else{
                        cout << "Name too long, it must be under 30 characters. Please try again:";
                }
        }        
        //DEBUG cout << gameName;
        csvController::write(gameName); //Pass user input to the csv controller
        cout << "======================================== \n";
        cout << gameName << " Added.\n";
        cout << "========================================\n";

        return gameName;
}