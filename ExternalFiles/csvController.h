//csvController.h
//This is the header file for csvController containing the class and its methods

//include guards - prevents the header file from being included more than once when the program is compiled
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