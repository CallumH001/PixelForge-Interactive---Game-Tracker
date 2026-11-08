//Main.cpp

#include "GameStorage.h"

int main(){
    
    GameStorage Library1; //Creates a Library to store games
    while (true) { 
    int selection = Library1.displayMenu();

    //End Program
    if (selection == 0) { 
        return false;
    }
    //Add Game
    if (selection == 1) {
        Library1.addGame();
    }
    //View Games
    else if (selection == 2) {
        Library1.viewGames();
    }
    //Search Games
    else if (selection == 3) {
        Library1.searchGame();
    }
    //Update Game
    else if (selection == 4) {
        Library1.updateGame();
    }
    //Remove Game
    else if (selection == 5) {
        Library1.removeGame();
    }
    

}
return 0;
}
