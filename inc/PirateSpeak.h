#ifndef PIRATESPEAK_H
#define PIRATESPEAK_H

#include <iostream>
#include <sstream>
#include <fstream>
#include <string>

using namespace std;

class Pirate {
    public:
        string translateWord(string word){
            //TODO: Enter the path to the text file in the double quotes
            ifstream fin("/Users/emilywhitehead/Documents/CS 1410 Spring 2026/WhiteheadHW12-PirateSpeak/files/pirate.csv", ios::in);
            string english, pirate;
            while(!fin.eof()) {
                getline(fin, english, ',');
                getline(fin, pirate, '\n');
                if (english == word){
                    fin.close();
                    return pirate;
                }
            }
            fin.close();
            return word;
            //TODO: The way that an ifstream works is that it reads everything in the 
            //      csv file. 
            //      1) Create a while loop that does not terminate until the file
            //         has been read fully
            //      2) using getline(), read the english word
            //      3) using getline(), read the pirate word
            //      4) if the english word equals the word that is being passed,
            //         then close the file and return the pirate word
            //      5) otherwise, close the file and just return the word being passed
        }

        void addToFile(string english, string pirate){
            ofstream fin("/Users/emilywhitehead/Documents/CS 1410 Spring 2026/WhiteheadHW12-PirateSpeak/files/pirate.csv", ios::app);
            while(!fin.is_open()){
                cout << "File didn't open.\n";
            }
            fin << english << ", " << pirate << endl;
            fin.close();
            //TODO: append the passed words to the csv file and close the file
            //      remember to delimit the words with a comma
        }
};
#endif
