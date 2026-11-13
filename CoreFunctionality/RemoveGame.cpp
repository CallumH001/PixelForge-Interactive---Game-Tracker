#include "../GameStorage.h"
#include "../ExternalFiles/csvController.h"
#include <iostream>
#include <string>
using namespace std;

void GameStorage::removeGame() {
    string wantedGame;

    cout << R"(
========================================
Removing a game…
========================================
Please enter the name of the game you want to remove:
)";
    cin.ignore(); //Prevents the getline from reading the \n from the previous input
    getline(cin,wantedGame);
    csvController::updateGame(wantedGame, "");//Calls the csv controller to remove the wanted game
}