//GameStorage.h
//This header file is used to declare the GameStorage class and its methods to be used in Main.cpp
#include <string>

class GameStorage {
    //Public methods allow for these methods to be accessed from anywhere in the program
public:
    int displayMenu();
    std::string addGame();
    void viewGames();
    void searchGame();
    void updateGame();
    void removeGame();
};