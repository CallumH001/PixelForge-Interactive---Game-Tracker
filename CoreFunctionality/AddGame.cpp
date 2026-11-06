#include "GameStorage.h"
#include <iostream>
#include <string>
using namespace std;

string GameStorage::addGame() {

        string gameName = "";
        cout << R"(
========================================
Adding new game…
========================================
Please enter the name of the game to add:
)";
        cin.ignore(); //Prevents the getline from reading the \n from the previous input
        getline(cin,gameName);

        GameStorage:games 





        return gameName;
}