//csvController.h

#ifndef CSVCONTROLLER_H
#define CSVCONTROLLER_H

#include <string>

namespace csvController {
    void write(std::string value);
    void printGames();
    void searchGame(std::string value);
    void updateGame(std::string previous, std::string updated);
}

#endif