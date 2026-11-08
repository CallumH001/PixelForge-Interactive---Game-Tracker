#include "../GameStorage.h"
#include "../ExternalFiles/csvController.h"
#include <iostream>
#include <string>
using namespace std;

void GameStorage::updateGame() {
    string previous;
    string updated;

    cout << R"(
========================================
Updating a game…
========================================
Please enter the previous name of the game you want to update:
)";
        cin.ignore(); //Prevents the getline from reading the \n from the previous input
        getline(cin,previous);
        cout << "Please enter the name you want to replace it with: \n"; 
        getline(cin,updated);

        csvController::updateGame(previous,updated);
}