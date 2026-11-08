#include "../GameStorage.h"
#include "../ExternalFiles/csvController.h"
#include <iostream>
#include <string>
using namespace std;


void GameStorage::viewGames(){
    cout << R"(
    ========================================
    Printing Games Saved…
    ========================================
    Games Saved:
    )";
    csvController::printGames();
    cout << "\n";
    }