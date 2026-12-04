//csvController.cpp


#include "csvController.h"
#include <fstream>
#include <iostream>
using namespace std;

//Holds all the methods that will be used to read/write information to and from the csv file
namespace csvController {

    //The write method takes the value to append to the database via paramter, then opens the file and appends the value to the 
    //end of the csv file on a new line
    void write(string value) {

        //Open the file to append mode
        ofstream file("games.csv", ios::app); 

        //Add the value to the file and start a new line

        file << value << "\n";
        //cout << "Added"; - Debug

        //close the file
        file.close();
    }

    //The printGames method reads the csv file and outputs the entire contents of the file, seperating each game with a comma.
    void printGames() {
        ifstream file("games.csv");

        //Variable for while loop iteration
        string line;

        //Loop through each line printing out the content of each line
        while(getline(file,line)) {
            cout << line << ", ";
        }

        //Close the file
        file.close();
    }

    //The search game method uses a while loop to search through every line of te csv file and compare it to the wanted value 
    //requested by the user. If the value is found its index is returned along with a successfull message. If not an invalid message is given
    void searchGame(string value){
        //cout <<"DEBUG Search Started";
        
        ifstream file("games.csv");

        //Variable to store the index of the found Game
        int index = -1;

        //Variable holding if the value has been found
        bool found = false;
        string line;

        while(getline(file,line)) {
            if (line == value) {
                //Increment the index value
                index = index + 1;

                //Assign found to true
                found = true;

                //Output to the user
                cout << value << " has been found at index " << index << ".";
            }
            else{
                //Increment the index value
                index = index + 1;
            }
        }
        if (found == false) {
            //Output to the user
            cout << value << " was not found.";
        }

        //Close the file
        file.close();
    }

    void updateGame(string oldText, string updatedText){
        //Opens in read mode
        ifstream file("games.csv");  

        //Variable to store the new contents of the csv file
        string newSave = ""; 

        string line;
        bool changeMade = false;
        /*The while loop loops through the old file copying the previous line into the new file, 
        when the wanted line is reached instead of adding the old value to "newSave",
        the "updatedText" is added instead, removing the "oldText" from the csv file
        */
         while(getline(file,line)) { 

            //Changes the old game name to the new game name
            if (line == oldText){ 

                //Used for the RemoveGame method as if the updatedText is blank it shouldnt be included
                if (updatedText != ""){
                    newSave = newSave + updatedText + "\n";
                    changeMade = true;
                }
            }

            //Keeps the game the same
            else{ 
                newSave = newSave + line + "\n";
            }
        }
        file.close();
        //Open document in write mode
        ofstream newFile("games.csv"); 

        // Overwrites everything currently in the file with "newSave"
        newFile << newSave; 

        //Close the file
        newFile.close();

        if (updatedText != ""){
            //Ensures the user is aware if a change was successful or not
            if (changeMade == true) { 
                cout << oldText << " has now been updated to " << updatedText << ".";
            }
            else {
                cout << oldText << " could not be found and so no changes were made.";
            }
        }
        //This will run when an item is being deleted
        else { 
            //Ensures the user is aware if a change was successful or not
            if (changeMade == true) { 
                cout << oldText << " has now been deleted.";
            }
            else {
                cout << oldText << " could not be found, no changes have been made.";
            }
        }
    }
}