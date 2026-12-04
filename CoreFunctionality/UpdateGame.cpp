//UpdateGame.ccp

#include "../GameStorage.h"
#include "../ExternalFiles/csvController.h"
#include <iostream>
#include <string>
using namespace std;


//Procedure used to update a name in the csv file, passes the user inputs to the csv controller
void GameStorage::updateGame() {

    //Variable for the previous game name to update
    string previous;

    //Variable for the value to update the previous game name with
    string updated;

    //User Interface
    cout << R"(
========================================
Updating a game…
========================================
Please enter the previous name of the game you want to update:
)";

        //Prevents the getline from reading the \n from the previous input
        cin.ignore(); 

        //Gets user input and assigns it to previous 
        getline(cin,previous);

        //User Interface
        cout << "Please enter the name you want to replace it with: \n";

        //Gets user input and assigns it to updated
        getline(cin,updated);

        //Passes these variables to updateGame in csvController
        csvController::updateGame(previous,updated);
}