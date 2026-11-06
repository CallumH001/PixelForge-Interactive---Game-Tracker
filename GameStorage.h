//GameStorage.h

#pragma once //Prevents the file being used multiple times during comilation

#include <string>

class GameStorage {
private:
    std::string games[5];

public:
    int displayMenu();
    std::string addGame();
    void viewGames();
    void removeGame();
    void searchGame();
    void updateGame();
};