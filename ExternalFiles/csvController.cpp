//csvController.cpp

#include "csvController.h"
#include <fstream>
#include <iostream>

using namespace std;

namespace csvController {
    void write(string value) {
        ofstream file("games.csv", ios::app); //append

        file << value << "\n";
        //cout << "Added"; - Debug

        file.close();

    }
}