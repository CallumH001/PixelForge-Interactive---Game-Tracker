#include "../GameStorage.h"
#include "../ExternalFiles/csvController.h"
#include <iostream>
#include <string>
using namespace std;

void GameStorage::searchGame() {
            cout << R"(
    ========================================
    Searching for a game…
    ========================================
    Please enter the name for game to search for:
)";
csvController::searchGame("test");

}