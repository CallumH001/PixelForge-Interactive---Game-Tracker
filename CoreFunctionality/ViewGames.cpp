//ViewGames.ccp

#include "../GameStorage.h"
#include "../ExternalFiles/csvController.h"
#include <iostream>
#include <string>
using namespace std;

//Procedure used to print all game names in the csv file
void GameStorage::viewGames(){

    //User Interface
    cout << R"(
    ========================================
    Printing Games Saved…
    ========================================
    Games Saved:
    )";
    
    //Calls the csv controller printGames method
    csvController::printGames(); 

    //Starts a new line
    cout << "\n";
    }