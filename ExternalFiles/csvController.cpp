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
        //cout <<"DEBUG Search Started";
        
        ifstream file("games.csv");
        int index = -1;
        bool found = false;
        string line;

        while(getline(file,line)) {
            if (line == value) {
                index = index + 1;
                found = true;
                cout << value << " has been found at index " << index << ".";
            }
            else{
                index = index + 1;
            }
        }
        if (found == false) {
            cout << value << " was not found.";
        }

        file.close();
    }

    void updateGame(string oldText, string updatedText){
        ifstream file("games.csv");  //Opens in read mode

         string line;
         string newSave = ""; //Variable to store the new contents of the csv file

        /*Loops through the old file copying everything from the old file, 
        when the wanted line is reached instead of adding the old value to "newSave",
        the "updatedText" is added istead, removing the "oldText" from the csv file
        */
         while(getline(file,line)) { 
            if (line == oldText){ //Changes the old game name to the new game name
                if (updatedText != ""){//Used for the RemoveGame method as if the updatedText is blank it shouldnt be included
                    newSave = newSave + updatedText + "\n";
                }
            }
            else{ //Keeps the game the same
                newSave = newSave + line + "\n";
            }
        }
        file.close();

        ofstream newFile("games.csv"); //Open document in write mode
        newFile << newSave; // Overwrites everything currently in the file with "newSave"
        newFile.close();
        if (updatedText != ""){
            cout << oldText << " has now been updated to " << updatedText << ".";
        }
        else {
            cout << oldText << " has now been deleted.";
        }
            

    }
}