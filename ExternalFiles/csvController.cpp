//csvController.cpp
//Holds all the methods that will be used to read/write information to and from the csv file

#include "csvController.h"
#include <fstream>
#include <iostream>

using namespace std;

namespace csvController {

    //The write method takes the value to append to the database via paramter, then opens the file and appends the value to the 
    //end of the csv file on a new line
    void write(string value) {
        ofstream file("games.csv", ios::app); //append

        file << value << "\n";
        //cout << "Added"; - Debug

        file.close();

    }
    //The printGames method reads the csv file and outputs the entire contents of the file, seperating each game with a comma.
    void printGames() {
        ifstream file("games.csv");
        string line;

        while(getline(file,line)) {
            cout << line << ", ";
        }
        file.close();
    }

    //The search game method uses a while loop to search through every line of te csv file and compare it to the wanted value 
    //requested by the user. If the value is found its index is returned along with a successfull message. If not an invalid message is given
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

         bool changeMade = false;
        /*The while loop loops through the old file copying the previous line into the new file, 
        when the wanted line is reached instead of adding the old value to "newSave",
        the "updatedText" is added instead, removing the "oldText" from the csv file
        */
         while(getline(file,line)) { 
            if (line == oldText){ //Changes the old game name to the new game name
                if (updatedText != ""){//Used for the RemoveGame method as if the updatedText is blank it shouldnt be included
                    newSave = newSave + updatedText + "\n";
                    changeMade = true;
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
            if (changeMade == true) { //Ensures the user is aware if a change was successful or not
                cout << oldText << " has now been updated to " << updatedText << ".";
            }
            else {
                cout << oldText << " could not be found and so no changes were made.";
            }
            
        }
        else { //This will run when an item is being deleted
            if (changeMade == true) { //Ensures the user is aware if a change was successful or not
                cout << oldText << " has now been deleted.";
            }
            else {
                cout << oldText << " could not be found, no changes have been made.";
            }
            
        }
            

    }
}