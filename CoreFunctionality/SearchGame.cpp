//SearchGame.cpp

#include "../GameStorage.h"
#include "../ExternalFiles/csvController.h"
#include <iostream>
#include <string>
using namespace std;

//Procedure used to start the search for a name in the csv file, passes the user input to the csv controller
void GameStorage::searchGame() {

    string searchItem; //Variable to store user input

    //User interface
            cout << R"(
========================================
Searching for a game…
========================================
Please enter the name for game to search for:
)";
        cin.ignore(); //Prevents the getline from reading the \n from the previous input

        getline(cin,searchItem); //Gets the user input

csvController::searchGame(searchItem);//Passes the userinput to seachGame() in the csv controller

}