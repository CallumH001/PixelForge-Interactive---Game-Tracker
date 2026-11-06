//GameStorage.cpp

#include "GameStorage.h"
#include <iostream>

int GameStorage::displayMenu() {

    int selection = 0;
    std::cout << R"(
=======================================
    PixelForge Interactive - Game Collection Tracker
=======================================
1. Add a new game
2. View game library
3. Search for a game
4. Update game information
5. Remove a game from the collection

Please enter your selection:
)";

std::cin >> selection;
    return selection;
}

void GameStorage::addGame() {
    std::cout << "1";
}

void GameStorage::viewGames(){
std::cout << "2";
}
void GameStorage::searchGame() {
    std::cout << "3";
}
void GameStorage::updateGame() {
    std::cout << "4";
}

void GameStorage::removeGame() {
    std::cout << "5";
}
