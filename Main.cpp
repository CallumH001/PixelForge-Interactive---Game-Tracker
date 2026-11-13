//Main.cpp
//This is the main file the initially triggers the rest of the program to run
#include "GameStorage.h"

int main(){
    GameStorage Library1; //Creates an object allowing for all methods to be called from one palce.

    //While statement ensures that the user is continuously prompted after making a change to make another change untill 0 is selected
    while (true) { 
    int selection = Library1.displayMenu(); //Shows the initial menu screen

    //If the user enters "0" the program will end
    if (selection == 0) { 
        break;
    }
    //If the user enters "1" they will be taken to the add screen
    if (selection == 1) {
        Library1.addGame();
    }

    //If the user enters "2" they will be presented with the games currently stored
    else if (selection == 2) {
        Library1.viewGames();
    }
    //If the user enters "3" they will be taken to the search screen
    else if (selection == 3) {
        Library1.searchGame();
    }
    //If the user enters "4" they will be taken to the update screen
    else if (selection == 4) {
        Library1.updateGame();
    }
    //If the user enters "5" they will be taken to the remove screen
    else if (selection == 5) {
        Library1.removeGame();
    }

}
return 0;
}
