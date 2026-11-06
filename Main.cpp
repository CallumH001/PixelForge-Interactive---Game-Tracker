//Main.cpp

#include "GameStorage.h"

int main(){
    
    GameStorage Library1; //Creates a Library to store games
    while (true) { 
    int selection = Library1.displayMenu();
    if (selection == 1) {
        Library1.addGame();
    }
    else if (selection == 2) {
        Library1.viewGames();
    }
    else if (selection == 3) {
        Library1.searchGame();
    }
    else if (selection == 4) {
        Library1.updateGame();
    }
    else if (selection == 5) {
        Library1.removeGame();
    }
    
}

}
