//RemoveGame.cpp

#include "../GameStorage.h"
#include "../ExternalFiles/csvController.h"
#include <iostream>
#include <string>
using namespace std;

//Procedure used to remove a game from the csv file, passes the user input to the csv controller
void GameStorage::removeGame() {

    //Variable to store the game to remove from the database
    string wantedGame;

    cout << R"(
========================================
Removing a game…
========================================
Please enter the name of the game you want to remove:
)";
    //Prevents the getline from reading the \n from the previous input
    cin.ignore(); 

    //Gets the user input and stores it insude wantedGame
    getline(cin,wantedGame);

    //Calls the csv controller to remove the wanted game
    csvController::updateGame(wantedGame, "");
}