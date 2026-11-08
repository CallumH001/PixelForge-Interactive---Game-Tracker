#include "../GameStorage.h"
#include "../ExternalFiles/csvController.h"
#include <iostream>
#include <string>
using namespace std;

void GameStorage::searchGame() {

    string searchItem;
            cout << R"(
========================================
Searching for a game…
========================================
Please enter the name for game to search for:
)";
        cin.ignore(); //Prevents the getline from reading the \n from the previous input
        getline(cin,searchItem);
csvController::searchGame(searchItem);

}