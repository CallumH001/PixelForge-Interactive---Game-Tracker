//GameStorage.h

#pragma once //Prevents the file being used multiple times during comilation

#include <string>

class GameStorage {
public:
    int displayMenu();
    std::string addGame();
    void viewGames();
    void searchGame();
    void updateGame();
    void removeGame();
};