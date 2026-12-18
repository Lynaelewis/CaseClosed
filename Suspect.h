#ifndef SUSPECT_H
#define SUSPECT_H

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Suspect {
private:
    string name;
    string occupation;
    string description;
    string alibi;
    vector<string> responses;

public:
    // Constructor
    Suspect(string n, string o, string d, string a,
            vector<string> r);

    // Display suspect information
    void displaySuspect();

    // Introduce suspect and display alibi
    void introduceSuspect();

    // Display response to player's question
    void answerQuestion(int question);

    // Return suspect's name
    string getName();
};

#endif

