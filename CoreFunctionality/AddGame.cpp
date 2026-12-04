//AddGame.cpp
#include "../GameStorage.h"
#include "../ExternalFiles/csvController.h"
#include <iostream>
#include <string>
using namespace std;

//This function outputs the Add game screen and then takes a user input, this user input is then passed onto the csv controller
string GameStorage::addGame() {

        //Variable to store user input
        string gameName = "";

        //User Interface
        cout << R"(
========================================
Adding new game…
========================================
Please enter the name of the game to add:
)";
        //Prevents the getline from reading the previous output as an input
        cin.ignore(); 

        //Condition for the while loop
        bool length = true;

        //Loop to repeatedly ask the user for an input untill the input is less than 30 characters
        while (length){
                //Getline takes text currently on the latest terminal line and assigns it to gameName
                getline(cin,gameName); 

                if (gameName.length() <= 30){
                        //End the loop
                        length = false;
                }
                else{
                        //Print error message
                        cout << "Name too long, it must be under 30 characters. Please try again:";
                }
        }        
        //DEBUG cout << gameName;

        //Pass user input to the csv controller
        csvController::write(gameName); 

        //User Interface
        cout << "======================================== \n";
        cout << gameName << " Added.\n";
        cout << "========================================\n";

        return gameName;
}