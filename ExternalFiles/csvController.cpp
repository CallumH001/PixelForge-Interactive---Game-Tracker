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

    void printGames() {
        ifstream file("games.csv");

        string line;

        while(getline(file,line)) {
            cout << line << ", ";
        }
        file.close();
    }

    void searchGame(string value){
        
        ifstream file("games.csv");
        int index = -1;
        string line;

        while(getline(file,line)) {
            if (line == value) {
                index = index + 1;
                cout << value << " has been found at index " << index << ".";
            }
            else{
                index = index + 1;
            }
        }
        if (index == -1) {
            cout << value << " was not found.";
        }

        file.close();
    }

    void UpdateGames(string previous, string updated){
        
    }
}